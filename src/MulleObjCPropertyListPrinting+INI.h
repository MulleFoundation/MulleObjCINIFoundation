/*
 *  MulleObjCPropertyListPrinting+INI.h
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


/*
 * INI writer for NSDictionary.
 *
 * The receiver must be a NSDictionary whose keys are NSStrings (section names)
 * and whose values are NSDictionary<NSString *, NSString *> (key-value pairs).
 *
 * Writing rules:
 *   - The global section (key @"") is written first, without a [header].
 *   - Each other section is written as [section_name]\n.
 *   - Each key-value pair is written as key=value\n.
 *   - Keys and values that contain '=', '#', ';', or leading/trailing spaces
 *     are not quoted automatically — the format stores them as-is.
 *   - An empty NSMutableData may be passed as a simple sink.
 */
@interface NSObject( MulleObjCPropertyListPrinting_INI)

- (void) mullePrintINIToStream:(id) handle;
- (NSString *) mulleINIDescription;

@end
