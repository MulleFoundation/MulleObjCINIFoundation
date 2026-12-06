/*
 *  MulleINIParser.h
 *  MulleObjCINIFoundation
 *
 *  Copyright (C) 2024 Nat!, Mulle kybernetiK
 *
 *  Redistribution and use in source and binary forms, with or without
 *  modification, are permitted provided that the following conditions are met:
 *
 *  Redistributions of source code must retain the above copyright notice, this
 *  list of conditions and the following disclaimer.
 *
 *  Redistributions in binary form must reproduce the above copyright notice,
 *  this list of conditions and the following disclaimer in the documentation
 *  and/or other materials provided with the distribution.
 *
 *  Neither the name of Mulle kybernetiK nor the names of its contributors
 *  may be used to endorse or promote products derived from this software
 *  without specific prior written permission.
 *
 *  THIS SOFTWARE IS PROVIDED BY THE COPYRIGHT HOLDERS AND CONTRIBUTORS "AS IS"
 *  AND ANY EXPRESS OR IMPLIED WARRANTIES, INCLUDING, BUT NOT LIMITED TO, THE
 *  IMPLIED WARRANTIES OF MERCHANTABILITY AND FITNESS FOR A PARTICULAR PURPOSE
 *  ARE DISCLAIMED. IN NO EVENT SHALL THE COPYRIGHT HOLDER OR CONTRIBUTORS BE
 *  LIABLE FOR ANY DIRECT, INDIRECT, INCIDENTAL, SPECIAL, EXEMPLARY, OR
 *  CONSEQUENTIAL DAMAGES (INCLUDING, BUT NOT LIMITED TO, PROCUREMENT OF
 *  SUBSTITUTE GOODS OR SERVICES; LOSS OF USE, DATA, OR PROFITS; OR BUSINESS
 *  INTERRUPTION) HOWEVER CAUSED AND ON ANY THEORY OF LIABILITY, WHETHER IN
 *  CONTRACT, STRICT LIABILITY, OR TORT (INCLUDING NEGLIGENCE OR OTHERWISE)
 *  ARISING IN ANY WAY OUT OF THE USE OF THIS SOFTWARE, EVEN IF ADVISED OF THE
 *  POSSIBILITY OF SUCH DAMAGE.
 *  All rights reserved.
 *
 *  Coded by Nat!
 */
#import "import.h"


//
// MulleINIParser parses INI/CFG config files into an
// NSDictionary of NSDictionaries (section -> key -> value, all NSString).
//
// Supported syntax:
//   [section]              - section header (trimmed, optional quotes stripped)
//   key = value            - '=' separator, whitespace trimmed around key/value
//   key : value            - ':' separator also accepted
//   ; comment              - semicolon line comment (line skipped)
//   # comment              - hash line comment (line skipped)
//   key = val ; inline     - inline ';' or '#' trim value (outside quotes)
//   key = "quoted"         - double-quoted value: strips quotes, \" and \\ escape
//   key = 'quoted'         - single-quoted value: strips quotes (no escaping)
//   "key with spaces" = v  - double-quoted key: strips quotes
//   empty_key =            - empty value -> @""
//   (keys before [section])- stored under section key @""
//   duplicate keys         - last one wins
//
// NOT supported: backslash line continuation, ${var} interpolation,
//                type coercion (all values remain NSString).
//
@interface MulleINIParser : NSObject

@property( retain) id   userInfo;
@property( retain) id   object;

- (id) parseData:(NSData *) data;
- (id) parseBytes:(void *) bytes
           length:(NSUInteger) length;

- (void) reset;

@end


@interface NSString( MulleINIParser)

// Parse the receiver as INI text; returns NSDictionary or nil on error.
- (id) mulleINI;

@end
