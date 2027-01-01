/*
 * Library SYSTEMTIME type testing program
 *
 * Copyright (C) 2009-2027, Joachim Metz <joachim.metz@gmail.com>
 *
 * Refer to AUTHORS for acknowledgements.
 *
 * This program is free software: you can redistribute it and/or modify
 * it under the terms of the GNU Lesser General Public License as published by
 * the Free Software Foundation, either version 3 of the License, or
 * (at your option) any later version.
 *
 * This program is distributed in the hope that it will be useful,
 * but WITHOUT ANY WARRANTY; without even the implied warranty of
 * MERCHANTABILITY or FITNESS FOR A PARTICULAR PURPOSE.  See the
 * GNU General Public License for more details.
 *
 * You should have received a copy of the GNU Lesser General Public License
 * along with this program.  If not, see <https://www.gnu.org/licenses/>.
 */

#include <common.h>
#include <file_stream.h>
#include <memory.h>
#include <narrow_string.h>
#include <types.h>

#if defined( HAVE_STDLIB_H ) || defined( WINAPI )
#include <stdlib.h>
#endif

#include "fdatetime_test_libcerror.h"
#include "fdatetime_test_libfdatetime.h"
#include "fdatetime_test_macros.h"
#include "fdatetime_test_memory.h"
#include "fdatetime_test_unused.h"

#include "../libfdatetime/libfdatetime_date_time_values.h"
#include "../libfdatetime/libfdatetime_systemtime.h"

/* Tests the libfdatetime_systemtime_initialize function
 * Returns 1 if successful or 0 if not
 */
int fdatetime_test_systemtime_initialize(
     void )
{
	libcerror_error_t *error              = NULL;
	libfdatetime_systemtime_t *systemtime = NULL;
	int result                            = 0;

#if defined( HAVE_FDATETIME_TEST_MEMORY )
	int number_of_malloc_fail_tests       = 1;
	int number_of_memset_fail_tests       = 1;
	int test_number                       = 0;
#endif

	/* Test regular cases
	 */
	result = libfdatetime_systemtime_initialize(
	          &systemtime,
	          &error );

	FDATETIME_TEST_ASSERT_EQUAL_INT(
	 "result",
	 result,
	 1 );

	FDATETIME_TEST_ASSERT_IS_NOT_NULL(
	 "systemtime",
	 systemtime );

	FDATETIME_TEST_ASSERT_IS_NULL(
	 "error",
	 error );

	result = libfdatetime_systemtime_free(
	          &systemtime,
	          &error );

	FDATETIME_TEST_ASSERT_EQUAL_INT(
	 "result",
	 result,
	 1 );

	FDATETIME_TEST_ASSERT_IS_NULL(
	 "systemtime",
	 systemtime );

	FDATETIME_TEST_ASSERT_IS_NULL(
	 "error",
	 error );

	/* Test error cases
	 */
	result = libfdatetime_systemtime_initialize(
	          NULL,
	          &error );

	FDATETIME_TEST_ASSERT_EQUAL_INT(
	 "result",
	 result,
	 -1 );

	FDATETIME_TEST_ASSERT_IS_NOT_NULL(
	 "error",
	 error );

	libcerror_error_free(
	 &error );

	systemtime = (libfdatetime_systemtime_t *) 0x12345678UL;

	result = libfdatetime_systemtime_initialize(
	          &systemtime,
	          &error );

	systemtime = NULL;

	FDATETIME_TEST_ASSERT_EQUAL_INT(
	 "result",
	 result,
	 -1 );

	FDATETIME_TEST_ASSERT_IS_NOT_NULL(
	 "error",
	 error );

	libcerror_error_free(
	 &error );

#if defined( HAVE_FDATETIME_TEST_MEMORY )

	for( test_number = 0;
	     test_number < number_of_malloc_fail_tests;
	     test_number++ )
	{
		/* Test libfdatetime_systemtime_initialize with malloc failing
		 */
		fdatetime_test_malloc_attempts_before_fail = test_number;

		result = libfdatetime_systemtime_initialize(
		          &systemtime,
		          &error );

		if( fdatetime_test_malloc_attempts_before_fail != -1 )
		{
			fdatetime_test_malloc_attempts_before_fail = -1;

			if( systemtime != NULL )
			{
				libfdatetime_systemtime_free(
				 &systemtime,
				 NULL );
			}
		}
		else
		{
			FDATETIME_TEST_ASSERT_EQUAL_INT(
			 "result",
			 result,
			 -1 );

			FDATETIME_TEST_ASSERT_IS_NULL(
			 "systemtime",
			 systemtime );

			FDATETIME_TEST_ASSERT_IS_NOT_NULL(
			 "error",
			 error );

			libcerror_error_free(
			 &error );
		}
	}
	for( test_number = 0;
	     test_number < number_of_memset_fail_tests;
	     test_number++ )
	{
		/* Test libfdatetime_systemtime_initialize with memset failing
		 */
		fdatetime_test_memset_attempts_before_fail = test_number;

		result = libfdatetime_systemtime_initialize(
		          &systemtime,
		          &error );

		if( fdatetime_test_memset_attempts_before_fail != -1 )
		{
			fdatetime_test_memset_attempts_before_fail = -1;

			if( systemtime != NULL )
			{
				libfdatetime_systemtime_free(
				 &systemtime,
				 NULL );
			}
		}
		else
		{
			FDATETIME_TEST_ASSERT_EQUAL_INT(
			 "result",
			 result,
			 -1 );

			FDATETIME_TEST_ASSERT_IS_NULL(
			 "systemtime",
			 systemtime );

			FDATETIME_TEST_ASSERT_IS_NOT_NULL(
			 "error",
			 error );

			libcerror_error_free(
			 &error );
		}
	}
#endif /* defined( HAVE_FDATETIME_TEST_MEMORY ) */

	return( 1 );

on_error:
	if( error != NULL )
	{
		libcerror_error_free(
		 &error );
	}
	if( systemtime != NULL )
	{
		libfdatetime_systemtime_free(
		 &systemtime,
		 NULL );
	}
	return( 0 );
}

/* Tests the libfdatetime_systemtime_free function
 * Returns 1 if successful or 0 if not
 */
int fdatetime_test_systemtime_free(
     void )
{
	libcerror_error_t *error = NULL;
	int result               = 0;

	/* Test error cases
	 */
	result = libfdatetime_systemtime_free(
	          NULL,
	          &error );

	FDATETIME_TEST_ASSERT_EQUAL_INT(
	 "result",
	 result,
	 -1 );

	FDATETIME_TEST_ASSERT_IS_NOT_NULL(
	 "error",
	 error );

	libcerror_error_free(
	 &error );

	return( 1 );

on_error:
	if( error != NULL )
	{
		libcerror_error_free(
		 &error );
	}
	return( 0 );
}

/* Tests the libfdatetime_systemtime_copy_from_byte_stream function
 * Returns 1 if successful or 0 if not
 */
int fdatetime_test_systemtime_copy_from_byte_stream(
     void )
{
	uint8_t byte_stream[ 16 ] = {
		0xcf, 0x07, 0x0c, 0x00, 0x05, 0x00, 0x1f, 0x00, 0x17, 0x00, 0x3b, 0x00, 0x3b, 0x00, 0x00, 0x00 };

	libfdatetime_systemtime_t *systemtime = NULL;
	libcerror_error_t *error              = NULL;
	int result                            = 0;

	/* Initialize test
	 */
	result = libfdatetime_systemtime_initialize(
	          &systemtime,
	          &error );

	FDATETIME_TEST_ASSERT_EQUAL_INT(
	 "result",
	 result,
	 1 );

	FDATETIME_TEST_ASSERT_IS_NOT_NULL(
	 "systemtime",
	 systemtime );

	FDATETIME_TEST_ASSERT_IS_NULL(
	 "error",
	 error );

	/* Test regular cases
	 */
	result = libfdatetime_systemtime_copy_from_byte_stream(
	          systemtime,
	          byte_stream,
	          16,
	          LIBFDATETIME_ENDIAN_BIG,
	          &error );

	FDATETIME_TEST_ASSERT_EQUAL_INT(
	 "result",
	 result,
	 1 );

	FDATETIME_TEST_ASSERT_IS_NULL(
	 "error",
	 error );

	result = libfdatetime_systemtime_copy_from_byte_stream(
	          systemtime,
	          byte_stream,
	          16,
	          LIBFDATETIME_ENDIAN_LITTLE,
	          &error );

	FDATETIME_TEST_ASSERT_EQUAL_INT(
	 "result",
	 result,
	 1 );

	FDATETIME_TEST_ASSERT_IS_NULL(
	 "error",
	 error );

	/* Test error cases
	 */
	result = libfdatetime_systemtime_copy_from_byte_stream(
	          NULL,
	          byte_stream,
	          16,
	          LIBFDATETIME_ENDIAN_LITTLE,
	          &error );

	FDATETIME_TEST_ASSERT_EQUAL_INT(
	 "result",
	 result,
	 -1 );

	FDATETIME_TEST_ASSERT_IS_NOT_NULL(
	 "error",
	 error );

	libcerror_error_free(
	 &error );

	result = libfdatetime_systemtime_copy_from_byte_stream(
	          systemtime,
	          NULL,
	          16,
	          LIBFDATETIME_ENDIAN_LITTLE,
	          &error );

	FDATETIME_TEST_ASSERT_EQUAL_INT(
	 "result",
	 result,
	 -1 );

	FDATETIME_TEST_ASSERT_IS_NOT_NULL(
	 "error",
	 error );

	libcerror_error_free(
	 &error );

	result = libfdatetime_systemtime_copy_from_byte_stream(
	          systemtime,
	          byte_stream,
	          8,
	          LIBFDATETIME_ENDIAN_LITTLE,
	          &error );

	FDATETIME_TEST_ASSERT_EQUAL_INT(
	 "result",
	 result,
	 -1 );

	FDATETIME_TEST_ASSERT_IS_NOT_NULL(
	 "error",
	 error );

	libcerror_error_free(
	 &error );

	result = libfdatetime_systemtime_copy_from_byte_stream(
	          systemtime,
	          byte_stream,
	          (size_t) SSIZE_MAX + 1,
	          LIBFDATETIME_ENDIAN_LITTLE,
	          &error );

	FDATETIME_TEST_ASSERT_EQUAL_INT(
	 "result",
	 result,
	 -1 );

	FDATETIME_TEST_ASSERT_IS_NOT_NULL(
	 "error",
	 error );

	libcerror_error_free(
	 &error );

	result = libfdatetime_systemtime_copy_from_byte_stream(
	          systemtime,
	          byte_stream,
	          16,
	          -1,
	          &error );

	FDATETIME_TEST_ASSERT_EQUAL_INT(
	 "result",
	 result,
	 -1 );

	FDATETIME_TEST_ASSERT_IS_NOT_NULL(
	 "error",
	 error );

	libcerror_error_free(
	 &error );

	/* Clean up
	 */
	result = libfdatetime_systemtime_free(
	          &systemtime,
	          &error );

	FDATETIME_TEST_ASSERT_EQUAL_INT(
	 "result",
	 result,
	 1 );

	FDATETIME_TEST_ASSERT_IS_NULL(
	 "systemtime",
	 systemtime );

	FDATETIME_TEST_ASSERT_IS_NULL(
	 "error",
	 error );

	return( 1 );

on_error:
	if( error != NULL )
	{
		libcerror_error_free(
		 &error );
	}
	if( systemtime != NULL )
	{
		libfdatetime_systemtime_free(
		 &systemtime,
		 NULL );
	}
	return( 0 );
}

#if defined( __GNUC__ ) && !defined( LIBFDATETIME_DLL_IMPORT )

/* Tests the libfdatetime_internal_systemtime_copy_to_date_time_values function
 * Returns 1 if successful or 0 if not
 */
int fdatetime_test_internal_systemtime_copy_to_date_time_values(
     void )
{
	uint8_t byte_stream[ 16 ] = {
		0xcf, 0x07, 0x0c, 0x00, 0x05, 0x00, 0x1f, 0x00, 0x17, 0x00, 0x3b, 0x00, 0x3b, 0x00, 0x00, 0x00 };

	libcerror_error_t *error                          = NULL;
	libfdatetime_date_time_values_t *date_time_values = NULL;
	libfdatetime_systemtime_t *systemtime             = NULL;
	int result                                        = 0;

	/* Initialize test
	 */
	result = libfdatetime_date_time_values_initialize(
	          &date_time_values,
	          &error );

	FDATETIME_TEST_ASSERT_EQUAL_INT(
	 "result",
	 result,
	 1 );

	FDATETIME_TEST_ASSERT_IS_NOT_NULL(
	 "date_time_values",
	 date_time_values );

	FDATETIME_TEST_ASSERT_IS_NULL(
	 "error",
	 error );

	result = libfdatetime_systemtime_initialize(
	          &systemtime,
	          &error );

	FDATETIME_TEST_ASSERT_EQUAL_INT(
	 "result",
	 result,
	 1 );

	FDATETIME_TEST_ASSERT_IS_NOT_NULL(
	 "systemtime",
	 systemtime );

	FDATETIME_TEST_ASSERT_IS_NULL(
	 "error",
	 error );

	result = libfdatetime_systemtime_copy_from_byte_stream(
	          systemtime,
	          byte_stream,
	          16,
	          LIBFDATETIME_ENDIAN_LITTLE,
	          &error );

	FDATETIME_TEST_ASSERT_EQUAL_INT(
	 "result",
	 result,
	 1 );

	FDATETIME_TEST_ASSERT_IS_NULL(
	 "error",
	 error );

	/* Test regular cases
	 */
	result = libfdatetime_internal_systemtime_copy_to_date_time_values(
	          (libfdatetime_internal_systemtime_t *) systemtime,
	          date_time_values,
	          &error );

	FDATETIME_TEST_ASSERT_EQUAL_INT(
	 "result",
	 result,
	 1 );

	FDATETIME_TEST_ASSERT_IS_NULL(
	 "error",
	 error );

	/* Test error cases
	 */
	result = libfdatetime_internal_systemtime_copy_to_date_time_values(
	          NULL,
	          date_time_values,
	          &error );

	FDATETIME_TEST_ASSERT_EQUAL_INT(
	 "result",
	 result,
	 -1 );

	FDATETIME_TEST_ASSERT_IS_NOT_NULL(
	 "error",
	 error );

	libcerror_error_free(
	 &error );

	result = libfdatetime_internal_systemtime_copy_to_date_time_values(
	          (libfdatetime_internal_systemtime_t *) systemtime,
	          NULL,
	          &error );

	FDATETIME_TEST_ASSERT_EQUAL_INT(
	 "result",
	 result,
	 -1 );

	FDATETIME_TEST_ASSERT_IS_NOT_NULL(
	 "error",
	 error );

	libcerror_error_free(
	 &error );

	/* Clean up
	 */
	result = libfdatetime_systemtime_free(
	          &systemtime,
	          &error );

	FDATETIME_TEST_ASSERT_EQUAL_INT(
	 "result",
	 result,
	 1 );

	FDATETIME_TEST_ASSERT_IS_NULL(
	 "systemtime",
	 systemtime );

	FDATETIME_TEST_ASSERT_IS_NULL(
	 "error",
	 error );

	result = libfdatetime_date_time_values_free(
	          &date_time_values,
	          &error );

	FDATETIME_TEST_ASSERT_EQUAL_INT(
	 "result",
	 result,
	 1 );

	FDATETIME_TEST_ASSERT_IS_NULL(
	 "date_time_values",
	 date_time_values );

	FDATETIME_TEST_ASSERT_IS_NULL(
	 "error",
	 error );

	return( 1 );

on_error:
	if( error != NULL )
	{
		libcerror_error_free(
		 &error );
	}
	if( systemtime != NULL )
	{
		libfdatetime_systemtime_free(
		 &systemtime,
		 NULL );
	}
	if( systemtime != NULL )
	{
		libfdatetime_date_time_values_free(
		 &date_time_values,
		 NULL );
	}
	return( 0 );
}

#endif /* defined( __GNUC__ ) && !defined( LIBFDATETIME_DLL_IMPORT ) */

/* Tests the libfdatetime_systemtime_get_string_size function
 * Returns 1 if successful or 0 if not
 */
int fdatetime_test_systemtime_get_string_size(
     void )
{
	uint8_t byte_stream[ 16 ] = {
		0xcf, 0x07, 0x0c, 0x00, 0x05, 0x00, 0x1f, 0x00, 0x17, 0x00, 0x3b, 0x00, 0x3b, 0x00, 0x00, 0x00 };

	libfdatetime_systemtime_t *systemtime = NULL;
	libcerror_error_t *error              = NULL;
	size_t string_size                    = 0;
	int result                            = 0;

	/* Initialize test
	 */
	result = libfdatetime_systemtime_initialize(
	          &systemtime,
	          &error );

	FDATETIME_TEST_ASSERT_EQUAL_INT(
	 "result",
	 result,
	 1 );

	FDATETIME_TEST_ASSERT_IS_NOT_NULL(
	 "systemtime",
	 systemtime );

	FDATETIME_TEST_ASSERT_IS_NULL(
	 "error",
	 error );

	/* Test regular cases
	 */
	result = libfdatetime_systemtime_copy_from_byte_stream(
	          systemtime,
	          byte_stream,
	          16,
	          LIBFDATETIME_ENDIAN_LITTLE,
	          &error );

	FDATETIME_TEST_ASSERT_EQUAL_INT(
	 "result",
	 result,
	 1 );

	FDATETIME_TEST_ASSERT_IS_NULL(
	 "error",
	 error );

	result = libfdatetime_systemtime_get_string_size(
	          systemtime,
	          &string_size,
	          LIBFDATETIME_STRING_FORMAT_TYPE_CTIME | LIBFDATETIME_STRING_FORMAT_FLAG_DATE_TIME_MILLI_SECONDS,
	          &error );

	FDATETIME_TEST_ASSERT_EQUAL_INT(
	 "result",
	 result,
	 1 );

	FDATETIME_TEST_ASSERT_EQUAL_SIZE(
	 "string_size",
	 string_size,
	 (size_t) 26 );

	FDATETIME_TEST_ASSERT_IS_NULL(
	 "error",
	 error );

	result = libfdatetime_systemtime_copy_from_byte_stream(
	          systemtime,
	          byte_stream,
	          16,
	          LIBFDATETIME_ENDIAN_BIG,
	          &error );

	FDATETIME_TEST_ASSERT_EQUAL_INT(
	 "result",
	 result,
	 1 );

	FDATETIME_TEST_ASSERT_IS_NULL(
	 "error",
	 error );

	result = libfdatetime_systemtime_get_string_size(
	          systemtime,
	          &string_size,
	          LIBFDATETIME_STRING_FORMAT_TYPE_CTIME | LIBFDATETIME_STRING_FORMAT_FLAG_DATE_TIME_MILLI_SECONDS,
	          &error );

	FDATETIME_TEST_ASSERT_EQUAL_INT(
	 "result",
	 result,
	 1 );

	FDATETIME_TEST_ASSERT_EQUAL_SIZE(
	 "string_size",
	 string_size,
	 (size_t) 58 );

	FDATETIME_TEST_ASSERT_IS_NULL(
	 "error",
	 error );

	/* Test error cases
	 */
	result = libfdatetime_systemtime_get_string_size(
	          NULL,
	          &string_size,
	          LIBFDATETIME_STRING_FORMAT_TYPE_CTIME | LIBFDATETIME_STRING_FORMAT_FLAG_DATE_TIME_MILLI_SECONDS,
	          &error );

	FDATETIME_TEST_ASSERT_EQUAL_INT(
	 "result",
	 result,
	 -1 );

	FDATETIME_TEST_ASSERT_IS_NOT_NULL(
	 "error",
	 error );

	libcerror_error_free(
	 &error );

	result = libfdatetime_systemtime_get_string_size(
	          systemtime,
	          NULL,
	          LIBFDATETIME_STRING_FORMAT_TYPE_CTIME | LIBFDATETIME_STRING_FORMAT_FLAG_DATE_TIME_MILLI_SECONDS,
	          &error );

	FDATETIME_TEST_ASSERT_EQUAL_INT(
	 "result",
	 result,
	 -1 );

	FDATETIME_TEST_ASSERT_IS_NOT_NULL(
	 "error",
	 error );

	libcerror_error_free(
	 &error );

	/* Clean up
	 */
	result = libfdatetime_systemtime_free(
	          &systemtime,
	          &error );

	FDATETIME_TEST_ASSERT_EQUAL_INT(
	 "result",
	 result,
	 1 );

	FDATETIME_TEST_ASSERT_IS_NULL(
	 "systemtime",
	 systemtime );

	FDATETIME_TEST_ASSERT_IS_NULL(
	 "error",
	 error );

	return( 1 );

on_error:
	if( error != NULL )
	{
		libcerror_error_free(
		 &error );
	}
	if( systemtime != NULL )
	{
		libfdatetime_systemtime_free(
		 &systemtime,
		 NULL );
	}
	return( 0 );
}

#if defined( __GNUC__ ) && !defined( LIBFDATETIME_DLL_IMPORT )

/* Tests the libfdatetime_internal_systemtime_copy_to_utf8_string_in_hexadecimal function
 * Returns 1 if successful or 0 if not
 */
int fdatetime_test_internal_systemtime_copy_to_utf8_string_in_hexadecimal(
     void )
{
	uint8_t expected_utf8_string[ 58 ] = {
		'(', '0', 'x', '3', '3', 'c', '1', ' ', '0', 'x', '0', '3', '0', '0', ' ', '0',
		'x', '0', '1', '4', '0', ' ', '0', 'x', '0', '7', 'c', '0', ' ', '0', 'x', '0',
		'5', 'c', '0', ' ', '0', 'x', '0', 'e', 'c', '0', ' ', '0', 'x', '0', 'e', 'c',
		'0', ' ', '0', 'x', '0', '0', '0', '0', ')', 0 };

	uint8_t utf8_string[ 64 ];

	uint8_t byte_stream[ 16 ] = {
		0xcf, 0x07, 0x0c, 0x00, 0x05, 0x00, 0x1f, 0x00, 0x17, 0x00, 0x3b, 0x00, 0x3b, 0x00, 0x00, 0x00 };

	libcerror_error_t *error              = NULL;
	libfdatetime_systemtime_t *systemtime = NULL;
	size_t string_index                   = 0;
	int result                            = 0;

	/* Initialize test
	 */
	result = libfdatetime_systemtime_initialize(
	          &systemtime,
	          &error );

	FDATETIME_TEST_ASSERT_EQUAL_INT(
	 "result",
	 result,
	 1 );

	FDATETIME_TEST_ASSERT_IS_NOT_NULL(
	 "systemtime",
	 systemtime );

	FDATETIME_TEST_ASSERT_IS_NULL(
	 "error",
	 error );

	result = libfdatetime_systemtime_copy_from_byte_stream(
	          systemtime,
	          byte_stream,
	          16,
	          LIBFDATETIME_ENDIAN_BIG,
	          &error );

	FDATETIME_TEST_ASSERT_EQUAL_INT(
	 "result",
	 result,
	 1 );

	FDATETIME_TEST_ASSERT_IS_NULL(
	 "error",
	 error );

	/* Test regular cases
	 */
	string_index = 0;

	result = libfdatetime_internal_systemtime_copy_to_utf8_string_in_hexadecimal(
	          (libfdatetime_internal_systemtime_t *) systemtime,
	          utf8_string,
	          64,
	          &string_index,
	          &error );

	FDATETIME_TEST_ASSERT_EQUAL_INT(
	 "result",
	 result,
	 1 );

	FDATETIME_TEST_ASSERT_IS_NULL(
	 "error",
	 error );

	result = memory_compare(
	          utf8_string,
	          expected_utf8_string,
	          sizeof( uint8_t ) * 58 );

	FDATETIME_TEST_ASSERT_EQUAL_INT(
	 "result",
	 result,
	 0 );

	/* Test error cases
	 */
	string_index = 0;

	result = libfdatetime_internal_systemtime_copy_to_utf8_string_in_hexadecimal(
	          NULL,
	          utf8_string,
	          64,
	          &string_index,
	          &error );

	FDATETIME_TEST_ASSERT_EQUAL_INT(
	 "result",
	 result,
	 -1 );

	FDATETIME_TEST_ASSERT_IS_NOT_NULL(
	 "error",
	 error );

	libcerror_error_free(
	 &error );

	result = libfdatetime_internal_systemtime_copy_to_utf8_string_in_hexadecimal(
	          (libfdatetime_internal_systemtime_t *) systemtime,
	          NULL,
	          64,
	          &string_index,
	          &error );

	FDATETIME_TEST_ASSERT_EQUAL_INT(
	 "result",
	 result,
	 -1 );

	FDATETIME_TEST_ASSERT_IS_NOT_NULL(
	 "error",
	 error );

	libcerror_error_free(
	 &error );

	result = libfdatetime_internal_systemtime_copy_to_utf8_string_in_hexadecimal(
	          (libfdatetime_internal_systemtime_t *) systemtime,
	          utf8_string,
	          (size_t) SSIZE_MAX + 1,
	          &string_index,
	          &error );

	FDATETIME_TEST_ASSERT_EQUAL_INT(
	 "result",
	 result,
	 -1 );

	FDATETIME_TEST_ASSERT_IS_NOT_NULL(
	 "error",
	 error );

	libcerror_error_free(
	 &error );

	result = libfdatetime_internal_systemtime_copy_to_utf8_string_in_hexadecimal(
	          (libfdatetime_internal_systemtime_t *) systemtime,
	          utf8_string,
	          57,
	          &string_index,
	          &error );

	FDATETIME_TEST_ASSERT_EQUAL_INT(
	 "result",
	 result,
	 -1 );

	FDATETIME_TEST_ASSERT_IS_NOT_NULL(
	 "error",
	 error );

	libcerror_error_free(
	 &error );

	result = libfdatetime_internal_systemtime_copy_to_utf8_string_in_hexadecimal(
	          (libfdatetime_internal_systemtime_t *) systemtime,
	          utf8_string,
	          64,
	          NULL,
	          &error );

	FDATETIME_TEST_ASSERT_EQUAL_INT(
	 "result",
	 result,
	 -1 );

	FDATETIME_TEST_ASSERT_IS_NOT_NULL(
	 "error",
	 error );

	libcerror_error_free(
	 &error );

	/* Clean up
	 */
	result = libfdatetime_systemtime_free(
	          &systemtime,
	          &error );

	FDATETIME_TEST_ASSERT_EQUAL_INT(
	 "result",
	 result,
	 1 );

	FDATETIME_TEST_ASSERT_IS_NULL(
	 "systemtime",
	 systemtime );

	FDATETIME_TEST_ASSERT_IS_NULL(
	 "error",
	 error );

	return( 1 );

on_error:
	if( error != NULL )
	{
		libcerror_error_free(
		 &error );
	}
	if( systemtime != NULL )
	{
		libfdatetime_systemtime_free(
		 &systemtime,
		 NULL );
	}
	return( 0 );
}

#endif /* defined( __GNUC__ ) && !defined( LIBFDATETIME_DLL_IMPORT ) */

/* Tests the libfdatetime_systemtime_copy_to_utf8_string function
 * Returns 1 if successful or 0 if not
 */
int fdatetime_test_systemtime_copy_to_utf8_string(
     void )
{
	uint8_t utf8_string[ 64 ];

	uint8_t byte_stream[ 16 ] = {
		0xcf, 0x07, 0x0c, 0x00, 0x05, 0x00, 0x1f, 0x00, 0x17, 0x00, 0x3b, 0x00, 0x3b, 0x00, 0x00, 0x00 };

	libfdatetime_systemtime_t *systemtime = NULL;
	libcerror_error_t *error              = NULL;
	int result                            = 0;

	/* Initialize test
	 */
	result = libfdatetime_systemtime_initialize(
	          &systemtime,
	          &error );

	FDATETIME_TEST_ASSERT_EQUAL_INT(
	 "result",
	 result,
	 1 );

	FDATETIME_TEST_ASSERT_IS_NOT_NULL(
	 "systemtime",
	 systemtime );

	FDATETIME_TEST_ASSERT_IS_NULL(
	 "error",
	 error );

	result = libfdatetime_systemtime_copy_from_byte_stream(
	          systemtime,
	          byte_stream,
	          16,
	          LIBFDATETIME_ENDIAN_LITTLE,
	          &error );

	FDATETIME_TEST_ASSERT_EQUAL_INT(
	 "result",
	 result,
	 1 );

	FDATETIME_TEST_ASSERT_IS_NULL(
	 "error",
	 error );

	/* Test regular cases
	 */
	result = libfdatetime_systemtime_copy_to_utf8_string(
	          systemtime,
	          utf8_string,
	          64,
	          LIBFDATETIME_STRING_FORMAT_TYPE_CTIME | LIBFDATETIME_STRING_FORMAT_FLAG_DATE_TIME_MILLI_SECONDS,
	          &error );

	FDATETIME_TEST_ASSERT_EQUAL_INT(
	 "result",
	 result,
	 1 );

	FDATETIME_TEST_ASSERT_IS_NULL(
	 "error",
	 error );

	/* Test error cases
	 */
	result = libfdatetime_systemtime_copy_to_utf8_string(
	          NULL,
	          utf8_string,
	          64,
	          LIBFDATETIME_STRING_FORMAT_TYPE_CTIME | LIBFDATETIME_STRING_FORMAT_FLAG_DATE_TIME_MILLI_SECONDS,
	          &error );

	FDATETIME_TEST_ASSERT_EQUAL_INT(
	 "result",
	 result,
	 -1 );

	FDATETIME_TEST_ASSERT_IS_NOT_NULL(
	 "error",
	 error );

	libcerror_error_free(
	 &error );

	/* Clean up
	 */
	result = libfdatetime_systemtime_free(
	          &systemtime,
	          &error );

	FDATETIME_TEST_ASSERT_EQUAL_INT(
	 "result",
	 result,
	 1 );

	FDATETIME_TEST_ASSERT_IS_NULL(
	 "systemtime",
	 systemtime );

	FDATETIME_TEST_ASSERT_IS_NULL(
	 "error",
	 error );

	return( 1 );

on_error:
	if( error != NULL )
	{
		libcerror_error_free(
		 &error );
	}
	if( systemtime != NULL )
	{
		libfdatetime_systemtime_free(
		 &systemtime,
		 NULL );
	}
	return( 0 );
}

/* Tests the libfdatetime_systemtime_copy_to_utf8_string_with_index function
 * Returns 1 if successful or 0 if not
 */
int fdatetime_test_systemtime_copy_to_utf8_string_with_index(
     void )
{
	uint8_t expected_utf8_string1[ 26 ] = {
		'D', 'e', 'c', ' ', '3', '1', ',', ' ', '1', '9', '9', '9', ' ', '2', '3', ':',
		'5', '9', ':', '5', '9', '.', '0', '0', '0', 0 };

	uint8_t expected_utf8_string2[ 58 ] = {
		'(', '0', 'x', '3', '3', 'c', '1', ' ', '0', 'x', '0', '3', '0', '0', ' ', '0',
		'x', '0', '1', '4', '0', ' ', '0', 'x', '0', '7', 'c', '0', ' ', '0', 'x', '0',
		'5', 'c', '0', ' ', '0', 'x', '0', 'e', 'c', '0', ' ', '0', 'x', '0', 'e', 'c',
		'0', ' ', '0', 'x', '0', '0', '0', '0', ')', 0 };

	uint8_t utf8_string[ 64 ];

	uint8_t byte_stream[ 16 ] = {
		0xcf, 0x07, 0x0c, 0x00, 0x05, 0x00, 0x1f, 0x00, 0x17, 0x00, 0x3b, 0x00, 0x3b, 0x00, 0x00, 0x00 };

	libfdatetime_systemtime_t *systemtime = NULL;
	libcerror_error_t *error              = NULL;
	size_t string_index                   = 0;
	int result                            = 0;

	/* Initialize test
	 */
	result = libfdatetime_systemtime_initialize(
	          &systemtime,
	          &error );

	FDATETIME_TEST_ASSERT_EQUAL_INT(
	 "result",
	 result,
	 1 );

	FDATETIME_TEST_ASSERT_IS_NOT_NULL(
	 "systemtime",
	 systemtime );

	FDATETIME_TEST_ASSERT_IS_NULL(
	 "error",
	 error );

	/* Test regular cases
	 */
	string_index = 0;

	result = libfdatetime_systemtime_copy_from_byte_stream(
	          systemtime,
	          byte_stream,
	          16,
	          LIBFDATETIME_ENDIAN_LITTLE,
	          &error );

	FDATETIME_TEST_ASSERT_EQUAL_INT(
	 "result",
	 result,
	 1 );

	FDATETIME_TEST_ASSERT_IS_NULL(
	 "error",
	 error );

	result = libfdatetime_systemtime_copy_to_utf8_string_with_index(
	          systemtime,
	          utf8_string,
	          64,
	          &string_index,
	          LIBFDATETIME_STRING_FORMAT_TYPE_CTIME | LIBFDATETIME_STRING_FORMAT_FLAG_DATE_TIME_MILLI_SECONDS,
	          &error );

	FDATETIME_TEST_ASSERT_EQUAL_INT(
	 "result",
	 result,
	 1 );

	FDATETIME_TEST_ASSERT_IS_NULL(
	 "error",
	 error );

	result = memory_compare(
	          utf8_string,
	          expected_utf8_string1,
	          sizeof( uint8_t ) * 26 );

	FDATETIME_TEST_ASSERT_EQUAL_INT(
	 "result",
	 result,
	 0 );

	string_index = 0;

	result = libfdatetime_systemtime_copy_from_byte_stream(
	          systemtime,
	          byte_stream,
	          16,
	          LIBFDATETIME_ENDIAN_BIG,
	          &error );

	FDATETIME_TEST_ASSERT_EQUAL_INT(
	 "result",
	 result,
	 1 );

	FDATETIME_TEST_ASSERT_IS_NULL(
	 "error",
	 error );

	result = libfdatetime_systemtime_copy_to_utf8_string_with_index(
	          systemtime,
	          utf8_string,
	          64,
	          &string_index,
	          LIBFDATETIME_STRING_FORMAT_TYPE_CTIME | LIBFDATETIME_STRING_FORMAT_FLAG_DATE_TIME_MILLI_SECONDS,
	          &error );

	FDATETIME_TEST_ASSERT_EQUAL_INT(
	 "result",
	 result,
	 1 );

	FDATETIME_TEST_ASSERT_IS_NULL(
	 "error",
	 error );

	result = memory_compare(
	          utf8_string,
	          expected_utf8_string2,
	          sizeof( uint8_t ) * 58 );

	FDATETIME_TEST_ASSERT_EQUAL_INT(
	 "result",
	 result,
	 0 );

	/* Test error cases
	 */
	string_index = 0;

	result = libfdatetime_systemtime_copy_to_utf8_string_with_index(
	          NULL,
	          utf8_string,
	          64,
	          &string_index,
	          LIBFDATETIME_STRING_FORMAT_TYPE_CTIME | LIBFDATETIME_STRING_FORMAT_FLAG_DATE_TIME_MILLI_SECONDS,
	          &error );

	FDATETIME_TEST_ASSERT_EQUAL_INT(
	 "result",
	 result,
	 -1 );

	FDATETIME_TEST_ASSERT_IS_NOT_NULL(
	 "error",
	 error );

	libcerror_error_free(
	 &error );

	result = libfdatetime_systemtime_copy_to_utf8_string_with_index(
	          systemtime,
	          utf8_string,
	          57,
	          &string_index,
	          LIBFDATETIME_STRING_FORMAT_TYPE_CTIME | LIBFDATETIME_STRING_FORMAT_FLAG_DATE_TIME_MILLI_SECONDS,
	          &error );

	FDATETIME_TEST_ASSERT_EQUAL_INT(
	 "result",
	 result,
	 -1 );

	FDATETIME_TEST_ASSERT_IS_NOT_NULL(
	 "error",
	 error );

	libcerror_error_free(
	 &error );

	/* Clean up
	 */
	result = libfdatetime_systemtime_free(
	          &systemtime,
	          &error );

	FDATETIME_TEST_ASSERT_EQUAL_INT(
	 "result",
	 result,
	 1 );

	FDATETIME_TEST_ASSERT_IS_NULL(
	 "systemtime",
	 systemtime );

	FDATETIME_TEST_ASSERT_IS_NULL(
	 "error",
	 error );

	return( 1 );

on_error:
	if( error != NULL )
	{
		libcerror_error_free(
		 &error );
	}
	if( systemtime != NULL )
	{
		libfdatetime_systemtime_free(
		 &systemtime,
		 NULL );
	}
	return( 0 );
}

#if defined( __GNUC__ ) && !defined( LIBFDATETIME_DLL_IMPORT )

/* Tests the libfdatetime_internal_systemtime_copy_to_utf16_string_in_hexadecimal function
 * Returns 1 if successful or 0 if not
 */
int fdatetime_test_internal_systemtime_copy_to_utf16_string_in_hexadecimal(
     void )
{
	uint16_t expected_utf16_string[ 58 ] = {
		'(', '0', 'x', '3', '3', 'c', '1', ' ', '0', 'x', '0', '3', '0', '0', ' ', '0',
		'x', '0', '1', '4', '0', ' ', '0', 'x', '0', '7', 'c', '0', ' ', '0', 'x', '0',
		'5', 'c', '0', ' ', '0', 'x', '0', 'e', 'c', '0', ' ', '0', 'x', '0', 'e', 'c',
		'0', ' ', '0', 'x', '0', '0', '0', '0', ')', 0 };

	uint16_t utf16_string[ 64 ];

	uint8_t byte_stream[ 16 ] = {
		0xcf, 0x07, 0x0c, 0x00, 0x05, 0x00, 0x1f, 0x00, 0x17, 0x00, 0x3b, 0x00, 0x3b, 0x00, 0x00, 0x00 };

	libcerror_error_t *error              = NULL;
	libfdatetime_systemtime_t *systemtime = NULL;
	size_t string_index                   = 0;
	int result                            = 0;

	/* Initialize test
	 */
	result = libfdatetime_systemtime_initialize(
	          &systemtime,
	          &error );

	FDATETIME_TEST_ASSERT_EQUAL_INT(
	 "result",
	 result,
	 1 );

	FDATETIME_TEST_ASSERT_IS_NOT_NULL(
	 "systemtime",
	 systemtime );

	FDATETIME_TEST_ASSERT_IS_NULL(
	 "error",
	 error );

	result = libfdatetime_systemtime_copy_from_byte_stream(
	          systemtime,
	          byte_stream,
	          16,
	          LIBFDATETIME_ENDIAN_BIG,
	          &error );

	FDATETIME_TEST_ASSERT_EQUAL_INT(
	 "result",
	 result,
	 1 );

	FDATETIME_TEST_ASSERT_IS_NULL(
	 "error",
	 error );

	/* Test regular cases
	 */
	string_index = 0;

	result = libfdatetime_internal_systemtime_copy_to_utf16_string_in_hexadecimal(
	          (libfdatetime_internal_systemtime_t *) systemtime,
	          utf16_string,
	          64,
	          &string_index,
	          &error );

	FDATETIME_TEST_ASSERT_EQUAL_INT(
	 "result",
	 result,
	 1 );

	FDATETIME_TEST_ASSERT_IS_NULL(
	 "error",
	 error );

	result = memory_compare(
	          utf16_string,
	          expected_utf16_string,
	          sizeof( uint16_t ) * 58 );

	FDATETIME_TEST_ASSERT_EQUAL_INT(
	 "result",
	 result,
	 0 );

	/* Test error cases
	 */
	string_index = 0;

	result = libfdatetime_internal_systemtime_copy_to_utf16_string_in_hexadecimal(
	          NULL,
	          utf16_string,
	          64,
	          &string_index,
	          &error );

	FDATETIME_TEST_ASSERT_EQUAL_INT(
	 "result",
	 result,
	 -1 );

	FDATETIME_TEST_ASSERT_IS_NOT_NULL(
	 "error",
	 error );

	libcerror_error_free(
	 &error );

	result = libfdatetime_internal_systemtime_copy_to_utf16_string_in_hexadecimal(
	          (libfdatetime_internal_systemtime_t *) systemtime,
	          NULL,
	          64,
	          &string_index,
	          &error );

	FDATETIME_TEST_ASSERT_EQUAL_INT(
	 "result",
	 result,
	 -1 );

	FDATETIME_TEST_ASSERT_IS_NOT_NULL(
	 "error",
	 error );

	libcerror_error_free(
	 &error );

	result = libfdatetime_internal_systemtime_copy_to_utf16_string_in_hexadecimal(
	          (libfdatetime_internal_systemtime_t *) systemtime,
	          utf16_string,
	          (size_t) SSIZE_MAX + 1,
	          &string_index,
	          &error );

	FDATETIME_TEST_ASSERT_EQUAL_INT(
	 "result",
	 result,
	 -1 );

	FDATETIME_TEST_ASSERT_IS_NOT_NULL(
	 "error",
	 error );

	libcerror_error_free(
	 &error );

	result = libfdatetime_internal_systemtime_copy_to_utf16_string_in_hexadecimal(
	          (libfdatetime_internal_systemtime_t *) systemtime,
	          utf16_string,
	          57,
	          &string_index,
	          &error );

	FDATETIME_TEST_ASSERT_EQUAL_INT(
	 "result",
	 result,
	 -1 );

	FDATETIME_TEST_ASSERT_IS_NOT_NULL(
	 "error",
	 error );

	libcerror_error_free(
	 &error );

	result = libfdatetime_internal_systemtime_copy_to_utf16_string_in_hexadecimal(
	          (libfdatetime_internal_systemtime_t *) systemtime,
	          utf16_string,
	          64,
	          NULL,
	          &error );

	FDATETIME_TEST_ASSERT_EQUAL_INT(
	 "result",
	 result,
	 -1 );

	FDATETIME_TEST_ASSERT_IS_NOT_NULL(
	 "error",
	 error );

	libcerror_error_free(
	 &error );

	/* Clean up
	 */
	result = libfdatetime_systemtime_free(
	          &systemtime,
	          &error );

	FDATETIME_TEST_ASSERT_EQUAL_INT(
	 "result",
	 result,
	 1 );

	FDATETIME_TEST_ASSERT_IS_NULL(
	 "systemtime",
	 systemtime );

	FDATETIME_TEST_ASSERT_IS_NULL(
	 "error",
	 error );

	return( 1 );

on_error:
	if( error != NULL )
	{
		libcerror_error_free(
		 &error );
	}
	if( systemtime != NULL )
	{
		libfdatetime_systemtime_free(
		 &systemtime,
		 NULL );
	}
	return( 0 );
}

#endif /* defined( __GNUC__ ) && !defined( LIBFDATETIME_DLL_IMPORT ) */

/* Tests the libfdatetime_systemtime_copy_to_utf16_string function
 * Returns 1 if successful or 0 if not
 */
int fdatetime_test_systemtime_copy_to_utf16_string(
     void )
{
	uint16_t utf16_string[ 64 ];

	uint8_t byte_stream[ 16 ] = {
		0xcf, 0x07, 0x0c, 0x00, 0x05, 0x00, 0x1f, 0x00, 0x17, 0x00, 0x3b, 0x00, 0x3b, 0x00, 0x00, 0x00 };

	libfdatetime_systemtime_t *systemtime = NULL;
	libcerror_error_t *error              = NULL;
	int result                            = 0;

	/* Initialize test
	 */
	result = libfdatetime_systemtime_initialize(
	          &systemtime,
	          &error );

	FDATETIME_TEST_ASSERT_EQUAL_INT(
	 "result",
	 result,
	 1 );

	FDATETIME_TEST_ASSERT_IS_NOT_NULL(
	 "systemtime",
	 systemtime );

	FDATETIME_TEST_ASSERT_IS_NULL(
	 "error",
	 error );

	result = libfdatetime_systemtime_copy_from_byte_stream(
	          systemtime,
	          byte_stream,
	          16,
	          LIBFDATETIME_ENDIAN_LITTLE,
	          &error );

	FDATETIME_TEST_ASSERT_EQUAL_INT(
	 "result",
	 result,
	 1 );

	FDATETIME_TEST_ASSERT_IS_NULL(
	 "error",
	 error );

	/* Test regular cases
	 */
	result = libfdatetime_systemtime_copy_to_utf16_string(
	          systemtime,
	          utf16_string,
	          64,
	          LIBFDATETIME_STRING_FORMAT_TYPE_CTIME | LIBFDATETIME_STRING_FORMAT_FLAG_DATE_TIME_MILLI_SECONDS,
	          &error );

	FDATETIME_TEST_ASSERT_EQUAL_INT(
	 "result",
	 result,
	 1 );

	FDATETIME_TEST_ASSERT_IS_NULL(
	 "error",
	 error );

	/* Test error cases
	 */
	result = libfdatetime_systemtime_copy_to_utf16_string(
	          NULL,
	          utf16_string,
	          64,
	          LIBFDATETIME_STRING_FORMAT_TYPE_CTIME | LIBFDATETIME_STRING_FORMAT_FLAG_DATE_TIME_MILLI_SECONDS,
	          &error );

	FDATETIME_TEST_ASSERT_EQUAL_INT(
	 "result",
	 result,
	 -1 );

	FDATETIME_TEST_ASSERT_IS_NOT_NULL(
	 "error",
	 error );

	libcerror_error_free(
	 &error );

	/* Clean up
	 */
	result = libfdatetime_systemtime_free(
	          &systemtime,
	          &error );

	FDATETIME_TEST_ASSERT_EQUAL_INT(
	 "result",
	 result,
	 1 );

	FDATETIME_TEST_ASSERT_IS_NULL(
	 "systemtime",
	 systemtime );

	FDATETIME_TEST_ASSERT_IS_NULL(
	 "error",
	 error );

	return( 1 );

on_error:
	if( error != NULL )
	{
		libcerror_error_free(
		 &error );
	}
	if( systemtime != NULL )
	{
		libfdatetime_systemtime_free(
		 &systemtime,
		 NULL );
	}
	return( 0 );
}

/* Tests the libfdatetime_systemtime_copy_to_utf16_string_with_index function
 * Returns 1 if successful or 0 if not
 */
int fdatetime_test_systemtime_copy_to_utf16_string_with_index(
     void )
{
	uint16_t expected_utf16_string1[ 26 ] = {
		'D', 'e', 'c', ' ', '3', '1', ',', ' ', '1', '9', '9', '9', ' ', '2', '3', ':',
		'5', '9', ':', '5', '9', '.', '0', '0', '0', 0 };

	uint16_t expected_utf16_string2[ 58 ] = {
		'(', '0', 'x', '3', '3', 'c', '1', ' ', '0', 'x', '0', '3', '0', '0', ' ', '0',
		'x', '0', '1', '4', '0', ' ', '0', 'x', '0', '7', 'c', '0', ' ', '0', 'x', '0',
		'5', 'c', '0', ' ', '0', 'x', '0', 'e', 'c', '0', ' ', '0', 'x', '0', 'e', 'c',
		'0', ' ', '0', 'x', '0', '0', '0', '0', ')', 0 };

	uint16_t utf16_string[ 64 ];

	uint8_t byte_stream[ 16 ] = {
		0xcf, 0x07, 0x0c, 0x00, 0x05, 0x00, 0x1f, 0x00, 0x17, 0x00, 0x3b, 0x00, 0x3b, 0x00, 0x00, 0x00 };

	libfdatetime_systemtime_t *systemtime = NULL;
	libcerror_error_t *error              = NULL;
	size_t string_index                   = 0;
	int result                            = 0;

	/* Initialize test
	 */
	result = libfdatetime_systemtime_initialize(
	          &systemtime,
	          &error );

	FDATETIME_TEST_ASSERT_EQUAL_INT(
	 "result",
	 result,
	 1 );

	FDATETIME_TEST_ASSERT_IS_NOT_NULL(
	 "systemtime",
	 systemtime );

	FDATETIME_TEST_ASSERT_IS_NULL(
	 "error",
	 error );

	/* Test regular cases
	 */
	string_index = 0;

	result = libfdatetime_systemtime_copy_from_byte_stream(
	          systemtime,
	          byte_stream,
	          16,
	          LIBFDATETIME_ENDIAN_LITTLE,
	          &error );

	FDATETIME_TEST_ASSERT_EQUAL_INT(
	 "result",
	 result,
	 1 );

	FDATETIME_TEST_ASSERT_IS_NULL(
	 "error",
	 error );

	result = libfdatetime_systemtime_copy_to_utf16_string_with_index(
	          systemtime,
	          utf16_string,
	          64,
	          &string_index,
	          LIBFDATETIME_STRING_FORMAT_TYPE_CTIME | LIBFDATETIME_STRING_FORMAT_FLAG_DATE_TIME_MILLI_SECONDS,
	          &error );

	FDATETIME_TEST_ASSERT_EQUAL_INT(
	 "result",
	 result,
	 1 );

	FDATETIME_TEST_ASSERT_IS_NULL(
	 "error",
	 error );

	result = memory_compare(
	          utf16_string,
	          expected_utf16_string1,
	          sizeof( uint16_t ) * 26 );

	FDATETIME_TEST_ASSERT_EQUAL_INT(
	 "result",
	 result,
	 0 );

	string_index = 0;

	result = libfdatetime_systemtime_copy_from_byte_stream(
	          systemtime,
	          byte_stream,
	          16,
	          LIBFDATETIME_ENDIAN_BIG,
	          &error );

	FDATETIME_TEST_ASSERT_EQUAL_INT(
	 "result",
	 result,
	 1 );

	FDATETIME_TEST_ASSERT_IS_NULL(
	 "error",
	 error );

	result = libfdatetime_systemtime_copy_to_utf16_string_with_index(
	          systemtime,
	          utf16_string,
	          64,
	          &string_index,
	          LIBFDATETIME_STRING_FORMAT_TYPE_CTIME | LIBFDATETIME_STRING_FORMAT_FLAG_DATE_TIME_MILLI_SECONDS,
	          &error );

	FDATETIME_TEST_ASSERT_EQUAL_INT(
	 "result",
	 result,
	 1 );

	FDATETIME_TEST_ASSERT_IS_NULL(
	 "error",
	 error );

	result = memory_compare(
	          utf16_string,
	          expected_utf16_string2,
	          sizeof( uint16_t ) * 58 );

	FDATETIME_TEST_ASSERT_EQUAL_INT(
	 "result",
	 result,
	 0 );

	/* Test error cases
	 */
	string_index = 0;

	result = libfdatetime_systemtime_copy_to_utf16_string_with_index(
	          NULL,
	          utf16_string,
	          64,
	          &string_index,
	          LIBFDATETIME_STRING_FORMAT_TYPE_CTIME | LIBFDATETIME_STRING_FORMAT_FLAG_DATE_TIME_MILLI_SECONDS,
	          &error );

	FDATETIME_TEST_ASSERT_EQUAL_INT(
	 "result",
	 result,
	 -1 );

	FDATETIME_TEST_ASSERT_IS_NOT_NULL(
	 "error",
	 error );

	libcerror_error_free(
	 &error );

	result = libfdatetime_systemtime_copy_to_utf16_string_with_index(
	          systemtime,
	          utf16_string,
	          57,
	          &string_index,
	          LIBFDATETIME_STRING_FORMAT_TYPE_CTIME | LIBFDATETIME_STRING_FORMAT_FLAG_DATE_TIME_MILLI_SECONDS,
	          &error );

	FDATETIME_TEST_ASSERT_EQUAL_INT(
	 "result",
	 result,
	 -1 );

	FDATETIME_TEST_ASSERT_IS_NOT_NULL(
	 "error",
	 error );

	libcerror_error_free(
	 &error );

	/* Clean up
	 */
	result = libfdatetime_systemtime_free(
	          &systemtime,
	          &error );

	FDATETIME_TEST_ASSERT_EQUAL_INT(
	 "result",
	 result,
	 1 );

	FDATETIME_TEST_ASSERT_IS_NULL(
	 "systemtime",
	 systemtime );

	FDATETIME_TEST_ASSERT_IS_NULL(
	 "error",
	 error );

	return( 1 );

on_error:
	if( error != NULL )
	{
		libcerror_error_free(
		 &error );
	}
	if( systemtime != NULL )
	{
		libfdatetime_systemtime_free(
		 &systemtime,
		 NULL );
	}
	return( 0 );
}

#if defined( __GNUC__ ) && !defined( LIBFDATETIME_DLL_IMPORT )

/* Tests the libfdatetime_internal_systemtime_copy_to_utf32_string_in_hexadecimal function
 * Returns 1 if successful or 0 if not
 */
int fdatetime_test_internal_systemtime_copy_to_utf32_string_in_hexadecimal(
     void )
{
	uint32_t expected_utf32_string[ 58 ] = {
		'(', '0', 'x', '3', '3', 'c', '1', ' ', '0', 'x', '0', '3', '0', '0', ' ', '0',
		'x', '0', '1', '4', '0', ' ', '0', 'x', '0', '7', 'c', '0', ' ', '0', 'x', '0',
		'5', 'c', '0', ' ', '0', 'x', '0', 'e', 'c', '0', ' ', '0', 'x', '0', 'e', 'c',
		'0', ' ', '0', 'x', '0', '0', '0', '0', ')', 0 };

	uint32_t utf32_string[ 64 ];

	uint8_t byte_stream[ 16 ] = {
		0xcf, 0x07, 0x0c, 0x00, 0x05, 0x00, 0x1f, 0x00, 0x17, 0x00, 0x3b, 0x00, 0x3b, 0x00, 0x00, 0x00 };

	libcerror_error_t *error              = NULL;
	libfdatetime_systemtime_t *systemtime = NULL;
	size_t string_index                   = 0;
	int result                            = 0;

	/* Initialize test
	 */
	result = libfdatetime_systemtime_initialize(
	          &systemtime,
	          &error );

	FDATETIME_TEST_ASSERT_EQUAL_INT(
	 "result",
	 result,
	 1 );

	FDATETIME_TEST_ASSERT_IS_NOT_NULL(
	 "systemtime",
	 systemtime );

	FDATETIME_TEST_ASSERT_IS_NULL(
	 "error",
	 error );

	result = libfdatetime_systemtime_copy_from_byte_stream(
	          systemtime,
	          byte_stream,
	          16,
	          LIBFDATETIME_ENDIAN_BIG,
	          &error );

	FDATETIME_TEST_ASSERT_EQUAL_INT(
	 "result",
	 result,
	 1 );

	FDATETIME_TEST_ASSERT_IS_NULL(
	 "error",
	 error );

	/* Test regular cases
	 */
	string_index = 0;

	result = libfdatetime_internal_systemtime_copy_to_utf32_string_in_hexadecimal(
	          (libfdatetime_internal_systemtime_t *) systemtime,
	          utf32_string,
	          64,
	          &string_index,
	          &error );

	FDATETIME_TEST_ASSERT_EQUAL_INT(
	 "result",
	 result,
	 1 );

	FDATETIME_TEST_ASSERT_IS_NULL(
	 "error",
	 error );

	result = memory_compare(
	          utf32_string,
	          expected_utf32_string,
	          sizeof( uint32_t ) * 58 );

	FDATETIME_TEST_ASSERT_EQUAL_INT(
	 "result",
	 result,
	 0 );

	/* Test error cases
	 */
	string_index = 0;

	result = libfdatetime_internal_systemtime_copy_to_utf32_string_in_hexadecimal(
	          NULL,
	          utf32_string,
	          64,
	          &string_index,
	          &error );

	FDATETIME_TEST_ASSERT_EQUAL_INT(
	 "result",
	 result,
	 -1 );

	FDATETIME_TEST_ASSERT_IS_NOT_NULL(
	 "error",
	 error );

	libcerror_error_free(
	 &error );

	result = libfdatetime_internal_systemtime_copy_to_utf32_string_in_hexadecimal(
	          (libfdatetime_internal_systemtime_t *) systemtime,
	          NULL,
	          64,
	          &string_index,
	          &error );

	FDATETIME_TEST_ASSERT_EQUAL_INT(
	 "result",
	 result,
	 -1 );

	FDATETIME_TEST_ASSERT_IS_NOT_NULL(
	 "error",
	 error );

	libcerror_error_free(
	 &error );

	result = libfdatetime_internal_systemtime_copy_to_utf32_string_in_hexadecimal(
	          (libfdatetime_internal_systemtime_t *) systemtime,
	          utf32_string,
	          (size_t) SSIZE_MAX + 1,
	          &string_index,
	          &error );

	FDATETIME_TEST_ASSERT_EQUAL_INT(
	 "result",
	 result,
	 -1 );

	FDATETIME_TEST_ASSERT_IS_NOT_NULL(
	 "error",
	 error );

	libcerror_error_free(
	 &error );

	result = libfdatetime_internal_systemtime_copy_to_utf32_string_in_hexadecimal(
	          (libfdatetime_internal_systemtime_t *) systemtime,
	          utf32_string,
	          57,
	          &string_index,
	          &error );

	FDATETIME_TEST_ASSERT_EQUAL_INT(
	 "result",
	 result,
	 -1 );

	FDATETIME_TEST_ASSERT_IS_NOT_NULL(
	 "error",
	 error );

	libcerror_error_free(
	 &error );

	result = libfdatetime_internal_systemtime_copy_to_utf32_string_in_hexadecimal(
	          (libfdatetime_internal_systemtime_t *) systemtime,
	          utf32_string,
	          64,
	          NULL,
	          &error );

	FDATETIME_TEST_ASSERT_EQUAL_INT(
	 "result",
	 result,
	 -1 );

	FDATETIME_TEST_ASSERT_IS_NOT_NULL(
	 "error",
	 error );

	libcerror_error_free(
	 &error );

	/* Clean up
	 */
	result = libfdatetime_systemtime_free(
	          &systemtime,
	          &error );

	FDATETIME_TEST_ASSERT_EQUAL_INT(
	 "result",
	 result,
	 1 );

	FDATETIME_TEST_ASSERT_IS_NULL(
	 "systemtime",
	 systemtime );

	FDATETIME_TEST_ASSERT_IS_NULL(
	 "error",
	 error );

	return( 1 );

on_error:
	if( error != NULL )
	{
		libcerror_error_free(
		 &error );
	}
	if( systemtime != NULL )
	{
		libfdatetime_systemtime_free(
		 &systemtime,
		 NULL );
	}
	return( 0 );
}

#endif /* defined( __GNUC__ ) && !defined( LIBFDATETIME_DLL_IMPORT ) */

/* Tests the libfdatetime_systemtime_copy_to_utf32_string function
 * Returns 1 if successful or 0 if not
 */
int fdatetime_test_systemtime_copy_to_utf32_string(
     void )
{
	uint32_t utf32_string[ 64 ];

	uint8_t byte_stream[ 16 ] = {
		0xcf, 0x07, 0x0c, 0x00, 0x05, 0x00, 0x1f, 0x00, 0x17, 0x00, 0x3b, 0x00, 0x3b, 0x00, 0x00, 0x00 };

	libfdatetime_systemtime_t *systemtime = NULL;
	libcerror_error_t *error              = NULL;
	int result                            = 0;

	/* Initialize test
	 */
	result = libfdatetime_systemtime_initialize(
	          &systemtime,
	          &error );

	FDATETIME_TEST_ASSERT_EQUAL_INT(
	 "result",
	 result,
	 1 );

	FDATETIME_TEST_ASSERT_IS_NOT_NULL(
	 "systemtime",
	 systemtime );

	FDATETIME_TEST_ASSERT_IS_NULL(
	 "error",
	 error );

	result = libfdatetime_systemtime_copy_from_byte_stream(
	          systemtime,
	          byte_stream,
	          16,
	          LIBFDATETIME_ENDIAN_LITTLE,
	          &error );

	FDATETIME_TEST_ASSERT_EQUAL_INT(
	 "result",
	 result,
	 1 );

	FDATETIME_TEST_ASSERT_IS_NULL(
	 "error",
	 error );

	/* Test regular cases
	 */
	result = libfdatetime_systemtime_copy_to_utf32_string(
	          systemtime,
	          utf32_string,
	          64,
	          LIBFDATETIME_STRING_FORMAT_TYPE_CTIME | LIBFDATETIME_STRING_FORMAT_FLAG_DATE_TIME_MILLI_SECONDS,
	          &error );

	FDATETIME_TEST_ASSERT_EQUAL_INT(
	 "result",
	 result,
	 1 );

	FDATETIME_TEST_ASSERT_IS_NULL(
	 "error",
	 error );

	/* Test error cases
	 */
	result = libfdatetime_systemtime_copy_to_utf32_string(
	          NULL,
	          utf32_string,
	          64,
	          LIBFDATETIME_STRING_FORMAT_TYPE_CTIME | LIBFDATETIME_STRING_FORMAT_FLAG_DATE_TIME_MILLI_SECONDS,
	          &error );

	FDATETIME_TEST_ASSERT_EQUAL_INT(
	 "result",
	 result,
	 -1 );

	FDATETIME_TEST_ASSERT_IS_NOT_NULL(
	 "error",
	 error );

	libcerror_error_free(
	 &error );

	/* Clean up
	 */
	result = libfdatetime_systemtime_free(
	          &systemtime,
	          &error );

	FDATETIME_TEST_ASSERT_EQUAL_INT(
	 "result",
	 result,
	 1 );

	FDATETIME_TEST_ASSERT_IS_NULL(
	 "systemtime",
	 systemtime );

	FDATETIME_TEST_ASSERT_IS_NULL(
	 "error",
	 error );

	return( 1 );

on_error:
	if( error != NULL )
	{
		libcerror_error_free(
		 &error );
	}
	if( systemtime != NULL )
	{
		libfdatetime_systemtime_free(
		 &systemtime,
		 NULL );
	}
	return( 0 );
}

/* Tests the libfdatetime_systemtime_copy_to_utf32_string_with_index function
 * Returns 1 if successful or 0 if not
 */
int fdatetime_test_systemtime_copy_to_utf32_string_with_index(
     void )
{
	uint32_t expected_utf32_string1[ 26 ] = {
		'D', 'e', 'c', ' ', '3', '1', ',', ' ', '1', '9', '9', '9', ' ', '2', '3', ':',
		'5', '9', ':', '5', '9', '.', '0', '0', '0', 0 };

	uint32_t expected_utf32_string2[ 58 ] = {
		'(', '0', 'x', '3', '3', 'c', '1', ' ', '0', 'x', '0', '3', '0', '0', ' ', '0',
		'x', '0', '1', '4', '0', ' ', '0', 'x', '0', '7', 'c', '0', ' ', '0', 'x', '0',
		'5', 'c', '0', ' ', '0', 'x', '0', 'e', 'c', '0', ' ', '0', 'x', '0', 'e', 'c',
		'0', ' ', '0', 'x', '0', '0', '0', '0', ')', 0 };

	uint32_t utf32_string[ 64 ];

	uint8_t byte_stream[ 16 ] = {
		0xcf, 0x07, 0x0c, 0x00, 0x05, 0x00, 0x1f, 0x00, 0x17, 0x00, 0x3b, 0x00, 0x3b, 0x00, 0x00, 0x00 };

	libfdatetime_systemtime_t *systemtime = NULL;
	libcerror_error_t *error              = NULL;
	size_t string_index                   = 0;
	int result                            = 0;

	/* Initialize test
	 */
	result = libfdatetime_systemtime_initialize(
	          &systemtime,
	          &error );

	FDATETIME_TEST_ASSERT_EQUAL_INT(
	 "result",
	 result,
	 1 );

	FDATETIME_TEST_ASSERT_IS_NOT_NULL(
	 "systemtime",
	 systemtime );

	FDATETIME_TEST_ASSERT_IS_NULL(
	 "error",
	 error );

	/* Test regular cases
	 */
	string_index = 0;

	result = libfdatetime_systemtime_copy_from_byte_stream(
	          systemtime,
	          byte_stream,
	          16,
	          LIBFDATETIME_ENDIAN_LITTLE,
	          &error );

	FDATETIME_TEST_ASSERT_EQUAL_INT(
	 "result",
	 result,
	 1 );

	FDATETIME_TEST_ASSERT_IS_NULL(
	 "error",
	 error );

	result = libfdatetime_systemtime_copy_to_utf32_string_with_index(
	          systemtime,
	          utf32_string,
	          64,
	          &string_index,
	          LIBFDATETIME_STRING_FORMAT_TYPE_CTIME | LIBFDATETIME_STRING_FORMAT_FLAG_DATE_TIME_MILLI_SECONDS,
	          &error );

	FDATETIME_TEST_ASSERT_EQUAL_INT(
	 "result",
	 result,
	 1 );

	FDATETIME_TEST_ASSERT_IS_NULL(
	 "error",
	 error );

	result = memory_compare(
	          utf32_string,
	          expected_utf32_string1,
	          sizeof( uint32_t ) * 26 );

	FDATETIME_TEST_ASSERT_EQUAL_INT(
	 "result",
	 result,
	 0 );

	string_index = 0;

	result = libfdatetime_systemtime_copy_from_byte_stream(
	          systemtime,
	          byte_stream,
	          16,
	          LIBFDATETIME_ENDIAN_BIG,
	          &error );

	FDATETIME_TEST_ASSERT_EQUAL_INT(
	 "result",
	 result,
	 1 );

	FDATETIME_TEST_ASSERT_IS_NULL(
	 "error",
	 error );

	result = libfdatetime_systemtime_copy_to_utf32_string_with_index(
	          systemtime,
	          utf32_string,
	          64,
	          &string_index,
	          LIBFDATETIME_STRING_FORMAT_TYPE_CTIME | LIBFDATETIME_STRING_FORMAT_FLAG_DATE_TIME_MILLI_SECONDS,
	          &error );

	FDATETIME_TEST_ASSERT_EQUAL_INT(
	 "result",
	 result,
	 1 );

	FDATETIME_TEST_ASSERT_IS_NULL(
	 "error",
	 error );

	result = memory_compare(
	          utf32_string,
	          expected_utf32_string2,
	          sizeof( uint32_t ) * 58 );

	FDATETIME_TEST_ASSERT_EQUAL_INT(
	 "result",
	 result,
	 0 );

	/* Test error cases
	 */
	string_index = 0;

	result = libfdatetime_systemtime_copy_to_utf32_string_with_index(
	          NULL,
	          utf32_string,
	          64,
	          &string_index,
	          LIBFDATETIME_STRING_FORMAT_TYPE_CTIME | LIBFDATETIME_STRING_FORMAT_FLAG_DATE_TIME_MILLI_SECONDS,
	          &error );

	FDATETIME_TEST_ASSERT_EQUAL_INT(
	 "result",
	 result,
	 -1 );

	FDATETIME_TEST_ASSERT_IS_NOT_NULL(
	 "error",
	 error );

	libcerror_error_free(
	 &error );

	result = libfdatetime_systemtime_copy_to_utf32_string_with_index(
	          systemtime,
	          utf32_string,
	          57,
	          &string_index,
	          LIBFDATETIME_STRING_FORMAT_TYPE_CTIME | LIBFDATETIME_STRING_FORMAT_FLAG_DATE_TIME_MILLI_SECONDS,
	          &error );

	FDATETIME_TEST_ASSERT_EQUAL_INT(
	 "result",
	 result,
	 -1 );

	FDATETIME_TEST_ASSERT_IS_NOT_NULL(
	 "error",
	 error );

	libcerror_error_free(
	 &error );

	/* Clean up
	 */
	result = libfdatetime_systemtime_free(
	          &systemtime,
	          &error );

	FDATETIME_TEST_ASSERT_EQUAL_INT(
	 "result",
	 result,
	 1 );

	FDATETIME_TEST_ASSERT_IS_NULL(
	 "systemtime",
	 systemtime );

	FDATETIME_TEST_ASSERT_IS_NULL(
	 "error",
	 error );

	return( 1 );

on_error:
	if( error != NULL )
	{
		libcerror_error_free(
		 &error );
	}
	if( systemtime != NULL )
	{
		libfdatetime_systemtime_free(
		 &systemtime,
		 NULL );
	}
	return( 0 );
}

/* Tests the conversion of specific systemtime values to a string
 * Returns 1 if successful or 0 if not
 */
int fdatetime_test_systemtime_string_values(
     void )
{
	uint8_t byte_streams[ 28 ][ 16 ] = {
		{ 0xe7, 0x07, 0x01, 0x00, 0x02, 0x00, 0x1f, 0x00, 0x0d, 0x00, 0x0e, 0x00, 0x0f, 0x00, 0x7b, 0x00 },
		{ 0xe7, 0x07, 0x02, 0x00, 0x02, 0x00, 0x1c, 0x00, 0x0d, 0x00, 0x0e, 0x00, 0x0f, 0x00, 0x7b, 0x00 },
		{ 0xe7, 0x07, 0x03, 0x00, 0x05, 0x00, 0x1f, 0x00, 0x0d, 0x00, 0x0e, 0x00, 0x0f, 0x00, 0x7b, 0x00 },
		{ 0xe7, 0x07, 0x04, 0x00, 0x00, 0x00, 0x1e, 0x00, 0x0d, 0x00, 0x0e, 0x00, 0x0f, 0x00, 0x7b, 0x00 },
		{ 0xe7, 0x07, 0x05, 0x00, 0x03, 0x00, 0x1f, 0x00, 0x0d, 0x00, 0x0e, 0x00, 0x0f, 0x00, 0x7b, 0x00 },
		{ 0xe7, 0x07, 0x06, 0x00, 0x05, 0x00, 0x1e, 0x00, 0x0d, 0x00, 0x0e, 0x00, 0x0f, 0x00, 0x7b, 0x00 },
		{ 0xe7, 0x07, 0x07, 0x00, 0x01, 0x00, 0x1f, 0x00, 0x0d, 0x00, 0x0e, 0x00, 0x0f, 0x00, 0x7b, 0x00 },
		{ 0xe7, 0x07, 0x08, 0x00, 0x04, 0x00, 0x1f, 0x00, 0x0d, 0x00, 0x0e, 0x00, 0x0f, 0x00, 0x7b, 0x00 },
		{ 0xe7, 0x07, 0x09, 0x00, 0x06, 0x00, 0x1e, 0x00, 0x0d, 0x00, 0x0e, 0x00, 0x0f, 0x00, 0x7b, 0x00 },
		{ 0xe7, 0x07, 0x0a, 0x00, 0x02, 0x00, 0x1f, 0x00, 0x0d, 0x00, 0x0e, 0x00, 0x0f, 0x00, 0x7b, 0x00 },
		{ 0xe7, 0x07, 0x0b, 0x00, 0x04, 0x00, 0x1e, 0x00, 0x0d, 0x00, 0x0e, 0x00, 0x0f, 0x00, 0x7b, 0x00 },
		{ 0xe7, 0x07, 0x0c, 0x00, 0x00, 0x00, 0x1f, 0x00, 0x0d, 0x00, 0x0e, 0x00, 0x0f, 0x00, 0x7b, 0x00 },
		{ 0xe8, 0x07, 0x01, 0x00, 0x03, 0x00, 0x1f, 0x00, 0x0d, 0x00, 0x0e, 0x00, 0x0f, 0x00, 0x7b, 0x00 },
		{ 0xe8, 0x07, 0x02, 0x00, 0x04, 0x00, 0x1d, 0x00, 0x0d, 0x00, 0x0e, 0x00, 0x0f, 0x00, 0x7b, 0x00 },
		{ 0xe8, 0x07, 0x03, 0x00, 0x00, 0x00, 0x1f, 0x00, 0x0d, 0x00, 0x0e, 0x00, 0x0f, 0x00, 0x7b, 0x00 },
		{ 0xe8, 0x07, 0x04, 0x00, 0x02, 0x00, 0x1e, 0x00, 0x0d, 0x00, 0x0e, 0x00, 0x0f, 0x00, 0x7b, 0x00 },
		{ 0xe8, 0x07, 0x05, 0x00, 0x05, 0x00, 0x1f, 0x00, 0x0d, 0x00, 0x0e, 0x00, 0x0f, 0x00, 0x7b, 0x00 },
		{ 0xe8, 0x07, 0x06, 0x00, 0x00, 0x00, 0x1e, 0x00, 0x0d, 0x00, 0x0e, 0x00, 0x0f, 0x00, 0x7b, 0x00 },
		{ 0xe8, 0x07, 0x07, 0x00, 0x03, 0x00, 0x1f, 0x00, 0x0d, 0x00, 0x0e, 0x00, 0x0f, 0x00, 0x7b, 0x00 },
		{ 0xe8, 0x07, 0x08, 0x00, 0x06, 0x00, 0x1f, 0x00, 0x0d, 0x00, 0x0e, 0x00, 0x0f, 0x00, 0x7b, 0x00 },
		{ 0xe8, 0x07, 0x09, 0x00, 0x01, 0x00, 0x1e, 0x00, 0x0d, 0x00, 0x0e, 0x00, 0x0f, 0x00, 0x7b, 0x00 },
		{ 0xe8, 0x07, 0x0a, 0x00, 0x04, 0x00, 0x1f, 0x00, 0x0d, 0x00, 0x0e, 0x00, 0x0f, 0x00, 0x7b, 0x00 },
		{ 0xe8, 0x07, 0x0b, 0x00, 0x06, 0x00, 0x1e, 0x00, 0x0d, 0x00, 0x0e, 0x00, 0x0f, 0x00, 0x7b, 0x00 },
		{ 0xe8, 0x07, 0x0c, 0x00, 0x02, 0x00, 0x1f, 0x00, 0x0d, 0x00, 0x0e, 0x00, 0x0f, 0x00, 0x7b, 0x00 },
		{ 0x41, 0x06, 0x01, 0x00, 0x01, 0x00, 0x01, 0x00, 0x17, 0x00, 0x3b, 0x00, 0x3b, 0x00, 0x7b, 0x00 },
		{ 0x6c, 0x07, 0x02, 0x00, 0x03, 0x00, 0x1c, 0x00, 0x17, 0x00, 0x3b, 0x00, 0x3b, 0x00, 0x7b, 0x00 },
		{ 0xd0, 0x07, 0x02, 0x00, 0x02, 0x00, 0x1d, 0x00, 0x17, 0x00, 0x3b, 0x00, 0x3b, 0x00, 0x7b, 0x00 },
		{ 0x0f, 0x27, 0x0c, 0x00, 0x05, 0x00, 0x1f, 0x00, 0x17, 0x00, 0x3b, 0x00, 0x3b, 0x00, 0x7b, 0x00 } };

	const char *expected_strings[ 28 ] = {
		"2023-01-31T13:14:15.123000000",
		"2023-02-28T13:14:15.123000000",
		"2023-03-31T13:14:15.123000000",
		"2023-04-30T13:14:15.123000000",
		"2023-05-31T13:14:15.123000000",
		"2023-06-30T13:14:15.123000000",
		"2023-07-31T13:14:15.123000000",
		"2023-08-31T13:14:15.123000000",
		"2023-09-30T13:14:15.123000000",
		"2023-10-31T13:14:15.123000000",
		"2023-11-30T13:14:15.123000000",
		"2023-12-31T13:14:15.123000000",
		"2024-01-31T13:14:15.123000000",
		"2024-02-29T13:14:15.123000000",
		"2024-03-31T13:14:15.123000000",
		"2024-04-30T13:14:15.123000000",
		"2024-05-31T13:14:15.123000000",
		"2024-06-30T13:14:15.123000000",
		"2024-07-31T13:14:15.123000000",
		"2024-08-31T13:14:15.123000000",
		"2024-09-30T13:14:15.123000000",
		"2024-10-31T13:14:15.123000000",
		"2024-11-30T13:14:15.123000000",
		"2024-12-31T13:14:15.123000000",
		"1601-01-01T23:59:59.123000000",
		"1900-02-28T23:59:59.123000000",
		"2000-02-29T23:59:59.123000000",
		"9999-12-31T23:59:59.123000000" };

	uint8_t string[ 64 ];

	libcerror_error_t *error              = NULL;
	libfdatetime_systemtime_t *systemtime = NULL;
	size_t expected_size                  = 0;
	size_t string_size                    = 0;
	int result                            = 0;
	int value_index                       = 0;

	/* Initialize test
	 */
	result = libfdatetime_systemtime_initialize(
	          &systemtime,
	          &error );

	FDATETIME_TEST_ASSERT_EQUAL_INT(
	 "result",
	 result,
	 1 );

	FDATETIME_TEST_ASSERT_IS_NOT_NULL(
	 "systemtime",
	 systemtime );

	FDATETIME_TEST_ASSERT_IS_NULL(
	 "error",
	 error );

	/* Test regular cases
	 */
	for( value_index = 0;
	     value_index < 28;
	     value_index++ )
	{
		result = libfdatetime_systemtime_copy_from_byte_stream(
		          systemtime,
		          byte_streams[ value_index ],
		          16,
		          LIBFDATETIME_ENDIAN_LITTLE,
		          &error );

		FDATETIME_TEST_ASSERT_EQUAL_INT(
		 "result",
		 result,
		 1 );

		FDATETIME_TEST_ASSERT_IS_NULL(
		 "error",
		 error );

		expected_size = narrow_string_length(
		                 expected_strings[ value_index ] ) + 1;

		result = libfdatetime_systemtime_get_string_size(
		          systemtime,
		          &string_size,
		          LIBFDATETIME_STRING_FORMAT_TYPE_ISO8601 | LIBFDATETIME_STRING_FORMAT_FLAG_DATE_TIME_NANO_SECONDS,
		          &error );

		FDATETIME_TEST_ASSERT_EQUAL_INT(
		 "result",
		 result,
		 1 );

		FDATETIME_TEST_ASSERT_IS_NULL(
		 "error",
		 error );

		FDATETIME_TEST_ASSERT_EQUAL_SIZE(
		 "string_size",
		 string_size,
		 expected_size );

		result = libfdatetime_systemtime_copy_to_utf8_string(
		          systemtime,
		          string,
		          64,
		          LIBFDATETIME_STRING_FORMAT_TYPE_ISO8601 | LIBFDATETIME_STRING_FORMAT_FLAG_DATE_TIME_NANO_SECONDS,
		          &error );

		FDATETIME_TEST_ASSERT_EQUAL_INT(
		 "result",
		 result,
		 1 );

		FDATETIME_TEST_ASSERT_IS_NULL(
		 "error",
		 error );

		result = memory_compare(
		          string,
		          expected_strings[ value_index ],
		          expected_size );

		FDATETIME_TEST_ASSERT_EQUAL_INT(
		 "result",
		 result,
		 0 );
	}
	/* Clean up
	 */
	result = libfdatetime_systemtime_free(
	          &systemtime,
	          &error );

	FDATETIME_TEST_ASSERT_EQUAL_INT(
	 "result",
	 result,
	 1 );

	FDATETIME_TEST_ASSERT_IS_NULL(
	 "systemtime",
	 systemtime );

	FDATETIME_TEST_ASSERT_IS_NULL(
	 "error",
	 error );

	return( 1 );

on_error:
	if( error != NULL )
	{
		libcerror_error_free(
		 &error );
	}
	if( systemtime != NULL )
	{
		libfdatetime_systemtime_free(
		 &systemtime,
		 NULL );
	}
	return( 0 );
}

/* Determines if a character fits the layout of the hexadecimal representation
 * of a systemtime: "(0x#### 0x#### 0x#### 0x#### 0x#### 0x#### 0x#### 0x####)"
 * Returns 1 if it does or 0 if not
 */
int fdatetime_test_systemtime_is_hexadecimal_layout(
     uint32_t character,
     int character_index )
{
	const char *layout = "(0x#### 0x#### 0x#### 0x#### 0x#### 0x#### 0x#### 0x####)";

	if( layout[ character_index ] != '#' )
	{
		return( character == (uint32_t) layout[ character_index ] );
	}
	return( ( ( character >= (uint32_t) '0' )
	       && ( character <= (uint32_t) '9' ) )
	     || ( ( character >= (uint32_t) 'a' )
	       && ( character <= (uint32_t) 'f' ) ) );
}

/* Tests the error cases of the systemtime string functions
 * Returns 1 if successful or 0 if not
 */
int fdatetime_test_systemtime_string_errors(
     void )
{
	uint8_t utf8_string[ 64 ];
	uint16_t utf16_string[ 64 ];
	uint32_t utf32_string[ 64 ];

	uint8_t invalid_byte_streams[ 13 ][ 16 ] = {
		{ 0xe8, 0x07, 0x01, 0x00, 0x00, 0x00, 0x01, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0xe8, 0x03 },
		{ 0xe8, 0x07, 0x01, 0x00, 0x00, 0x00, 0x01, 0x00, 0x00, 0x00, 0x00, 0x00, 0x3c, 0x00, 0x00, 0x00 },
		{ 0xe8, 0x07, 0x01, 0x00, 0x00, 0x00, 0x01, 0x00, 0x00, 0x00, 0x3c, 0x00, 0x00, 0x00, 0x00, 0x00 },
		{ 0xe8, 0x07, 0x01, 0x00, 0x00, 0x00, 0x01, 0x00, 0x18, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00 },
		{ 0x10, 0x27, 0x01, 0x00, 0x00, 0x00, 0x01, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00 },
		{ 0xe8, 0x07, 0x00, 0x00, 0x00, 0x00, 0x01, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00 },
		{ 0xe8, 0x07, 0x0d, 0x00, 0x00, 0x00, 0x01, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00 },
		{ 0xe8, 0x07, 0x01, 0x00, 0x07, 0x00, 0x01, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00 },
		{ 0xe8, 0x07, 0x01, 0x00, 0x00, 0x00, 0x20, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00 },
		{ 0xe8, 0x07, 0x04, 0x00, 0x00, 0x00, 0x1f, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00 },
		{ 0xe7, 0x07, 0x02, 0x00, 0x00, 0x00, 0x1d, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00 },
		{ 0x6c, 0x07, 0x02, 0x00, 0x00, 0x00, 0x1d, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00 },
		{ 0xe8, 0x07, 0x02, 0x00, 0x00, 0x00, 0x1e, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00 } };

	uint8_t letters_byte_stream[ 16 ] = { 0xcd, 0xab, 0xde, 0xbc, 0xef, 0xcd, 0xfa, 0xde, 0xab, 0xef, 0xbc, 0xfa, 0xcd, 0xab, 0xff, 0xff };

	uint8_t valid_byte_stream[ 16 ] = { 0xe8, 0x07, 0x02, 0x00, 0x04, 0x00, 0x1d, 0x00, 0x0d, 0x00, 0x0e, 0x00, 0x0f, 0x00, 0x7b, 0x00 };

	libcerror_error_t *error              = NULL;
	libfdatetime_systemtime_t *systemtime = NULL;
	size_t string_index                   = 0;
	size_t string_size                    = 0;
	int result                            = 0;
	int value_index                       = 0;

	/* Initialize test
	 */
	result = libfdatetime_systemtime_initialize(
	          &systemtime,
	          &error );

	FDATETIME_TEST_ASSERT_EQUAL_INT(
	 "result",
	 result,
	 1 );

	FDATETIME_TEST_ASSERT_IS_NOT_NULL(
	 "systemtime",
	 systemtime );

	FDATETIME_TEST_ASSERT_IS_NULL(
	 "error",
	 error );

	result = libfdatetime_systemtime_copy_from_byte_stream(
	          systemtime,
	          valid_byte_stream,
	          16,
	          LIBFDATETIME_ENDIAN_LITTLE,
	          &error );

	FDATETIME_TEST_ASSERT_EQUAL_INT(
	 "result",
	 result,
	 1 );

	FDATETIME_TEST_ASSERT_IS_NULL(
	 "error",
	 error );

	/* Test error cases with unsupported string format flags
	 */
	string_size = 99;

	result = libfdatetime_systemtime_get_string_size(
	          systemtime,
	          &string_size,
	          0,
	          &error );

	FDATETIME_TEST_ASSERT_EQUAL_INT(
	 "result",
	 result,
	 -1 );

	FDATETIME_TEST_ASSERT_IS_NOT_NULL(
	 "error",
	 error );

	libcerror_error_free(
	 &error );

	FDATETIME_TEST_ASSERT_EQUAL_SIZE(
	 "string_size",
	 string_size,
	 (size_t) 99 );

	result = libfdatetime_systemtime_copy_to_utf8_string_with_index(
	          systemtime,
	          utf8_string,
	          64,
	          &string_index,
	          0,
	          &error );

	FDATETIME_TEST_ASSERT_EQUAL_INT(
	 "result",
	 result,
	 -1 );

	FDATETIME_TEST_ASSERT_IS_NOT_NULL(
	 "error",
	 error );

	libcerror_error_free(
	 &error );

	FDATETIME_TEST_ASSERT_EQUAL_SIZE(
	 "string_index",
	 string_index,
	 (size_t) 0 );

	result = libfdatetime_systemtime_copy_to_utf16_string_with_index(
	          systemtime,
	          utf16_string,
	          64,
	          &string_index,
	          0,
	          &error );

	FDATETIME_TEST_ASSERT_EQUAL_INT(
	 "result",
	 result,
	 -1 );

	FDATETIME_TEST_ASSERT_IS_NOT_NULL(
	 "error",
	 error );

	libcerror_error_free(
	 &error );

	FDATETIME_TEST_ASSERT_EQUAL_SIZE(
	 "string_index",
	 string_index,
	 (size_t) 0 );

	result = libfdatetime_systemtime_copy_to_utf32_string_with_index(
	          systemtime,
	          utf32_string,
	          64,
	          &string_index,
	          0,
	          &error );

	FDATETIME_TEST_ASSERT_EQUAL_INT(
	 "result",
	 result,
	 -1 );

	FDATETIME_TEST_ASSERT_IS_NOT_NULL(
	 "error",
	 error );

	libcerror_error_free(
	 &error );

	FDATETIME_TEST_ASSERT_EQUAL_SIZE(
	 "string_index",
	 string_index,
	 (size_t) 0 );

	/* Test invalid values, which are represented in hexadecimal
	 */
	for( value_index = 0;
	     value_index < 13;
	     value_index++ )
	{
		result = libfdatetime_systemtime_copy_from_byte_stream(
		          systemtime,
		          invalid_byte_streams[ value_index ],
		          16,
		          LIBFDATETIME_ENDIAN_LITTLE,
		          &error );

		FDATETIME_TEST_ASSERT_EQUAL_INT(
		 "result",
		 result,
		 1 );

		FDATETIME_TEST_ASSERT_IS_NULL(
		 "error",
		 error );

		result = libfdatetime_systemtime_get_string_size(
		          systemtime,
		          &string_size,
		          LIBFDATETIME_STRING_FORMAT_TYPE_ISO8601 | LIBFDATETIME_STRING_FORMAT_FLAG_DATE_TIME_NANO_SECONDS,
		          &error );

		FDATETIME_TEST_ASSERT_EQUAL_INT(
		 "result",
		 result,
		 1 );

		FDATETIME_TEST_ASSERT_IS_NULL(
		 "error",
		 error );

		FDATETIME_TEST_ASSERT_EQUAL_SIZE(
		 "string_size",
		 string_size,
		 (size_t) 58 );

		result = libfdatetime_systemtime_get_string_size(
		          systemtime,
		          &string_size,
		          LIBFDATETIME_STRING_FORMAT_TYPE_ISO8601 | LIBFDATETIME_STRING_FORMAT_FLAG_DATE,
		          &error );

		FDATETIME_TEST_ASSERT_EQUAL_INT(
		 "result",
		 result,
		 1 );

		FDATETIME_TEST_ASSERT_IS_NULL(
		 "error",
		 error );

		FDATETIME_TEST_ASSERT_EQUAL_SIZE(
		 "string_size",
		 string_size,
		 (size_t) 58 );

		result = libfdatetime_systemtime_get_string_size(
		          systemtime,
		          &string_size,
		          LIBFDATETIME_STRING_FORMAT_TYPE_ISO8601 | LIBFDATETIME_STRING_FORMAT_FLAG_TIME,
		          &error );

		FDATETIME_TEST_ASSERT_EQUAL_INT(
		 "result",
		 result,
		 1 );

		FDATETIME_TEST_ASSERT_IS_NULL(
		 "error",
		 error );

		FDATETIME_TEST_ASSERT_EQUAL_SIZE(
		 "string_size",
		 string_size,
		 (size_t) 58 );

		result = libfdatetime_systemtime_copy_to_utf8_string(
		          systemtime,
		          utf8_string,
		          64,
		          LIBFDATETIME_STRING_FORMAT_TYPE_ISO8601 | LIBFDATETIME_STRING_FORMAT_FLAG_DATE_TIME_NANO_SECONDS,
		          &error );

		FDATETIME_TEST_ASSERT_EQUAL_INT(
		 "result",
		 result,
		 1 );

		FDATETIME_TEST_ASSERT_IS_NULL(
		 "error",
		 error );

		FDATETIME_TEST_ASSERT_EQUAL_UINT8(
		 "utf8_string[ 0 ]",
		 utf8_string[ 0 ],
		 (uint8_t) '(' );
	}
	/* Test error cases with a value that is represented in hexadecimal
	 */
	result = libfdatetime_systemtime_copy_to_utf8_string_with_index(
	          systemtime,
	          utf8_string,
	          57,
	          &string_index,
	          LIBFDATETIME_STRING_FORMAT_TYPE_ISO8601 | LIBFDATETIME_STRING_FORMAT_FLAG_DATE_TIME_NANO_SECONDS,
	          &error );

	FDATETIME_TEST_ASSERT_EQUAL_INT(
	 "result",
	 result,
	 -1 );

	FDATETIME_TEST_ASSERT_IS_NOT_NULL(
	 "error",
	 error );

	libcerror_error_free(
	 &error );

	FDATETIME_TEST_ASSERT_EQUAL_SIZE(
	 "string_index",
	 string_index,
	 (size_t) 0 );

	result = libfdatetime_systemtime_copy_to_utf16_string_with_index(
	          systemtime,
	          utf16_string,
	          57,
	          &string_index,
	          LIBFDATETIME_STRING_FORMAT_TYPE_ISO8601 | LIBFDATETIME_STRING_FORMAT_FLAG_DATE_TIME_NANO_SECONDS,
	          &error );

	FDATETIME_TEST_ASSERT_EQUAL_INT(
	 "result",
	 result,
	 -1 );

	FDATETIME_TEST_ASSERT_IS_NOT_NULL(
	 "error",
	 error );

	libcerror_error_free(
	 &error );

	FDATETIME_TEST_ASSERT_EQUAL_SIZE(
	 "string_index",
	 string_index,
	 (size_t) 0 );

	result = libfdatetime_systemtime_copy_to_utf32_string_with_index(
	          systemtime,
	          utf32_string,
	          57,
	          &string_index,
	          LIBFDATETIME_STRING_FORMAT_TYPE_ISO8601 | LIBFDATETIME_STRING_FORMAT_FLAG_DATE_TIME_NANO_SECONDS,
	          &error );

	FDATETIME_TEST_ASSERT_EQUAL_INT(
	 "result",
	 result,
	 -1 );

	FDATETIME_TEST_ASSERT_IS_NOT_NULL(
	 "error",
	 error );

	libcerror_error_free(
	 &error );

	FDATETIME_TEST_ASSERT_EQUAL_SIZE(
	 "string_index",
	 string_index,
	 (size_t) 0 );

	/* Test the layout of a hexadecimal representation which contains the digits a to f
	 */
	result = libfdatetime_systemtime_copy_from_byte_stream(
	          systemtime,
	          letters_byte_stream,
	          16,
	          LIBFDATETIME_ENDIAN_LITTLE,
	          &error );

	FDATETIME_TEST_ASSERT_EQUAL_INT(
	 "result",
	 result,
	 1 );

	FDATETIME_TEST_ASSERT_IS_NULL(
	 "error",
	 error );

	result = libfdatetime_systemtime_copy_to_utf8_string(
	          systemtime,
	          utf8_string,
	          64,
	          LIBFDATETIME_STRING_FORMAT_TYPE_ISO8601 | LIBFDATETIME_STRING_FORMAT_FLAG_DATE_TIME_NANO_SECONDS,
	          &error );

	FDATETIME_TEST_ASSERT_EQUAL_INT(
	 "result",
	 result,
	 1 );

	FDATETIME_TEST_ASSERT_IS_NULL(
	 "error",
	 error );

	for( value_index = 0;
	     value_index < 58;
	     value_index++ )
	{
		result = fdatetime_test_systemtime_is_hexadecimal_layout(
		          (uint32_t) utf8_string[ value_index ],
		          value_index );

		FDATETIME_TEST_ASSERT_EQUAL_INT(
		 "result",
		 result,
		 1 );
	}
	result = libfdatetime_systemtime_copy_to_utf16_string(
	          systemtime,
	          utf16_string,
	          64,
	          LIBFDATETIME_STRING_FORMAT_TYPE_ISO8601 | LIBFDATETIME_STRING_FORMAT_FLAG_DATE_TIME_NANO_SECONDS,
	          &error );

	FDATETIME_TEST_ASSERT_EQUAL_INT(
	 "result",
	 result,
	 1 );

	FDATETIME_TEST_ASSERT_IS_NULL(
	 "error",
	 error );

	for( value_index = 0;
	     value_index < 58;
	     value_index++ )
	{
		result = fdatetime_test_systemtime_is_hexadecimal_layout(
		          (uint32_t) utf16_string[ value_index ],
		          value_index );

		FDATETIME_TEST_ASSERT_EQUAL_INT(
		 "result",
		 result,
		 1 );
	}
	result = libfdatetime_systemtime_copy_to_utf32_string(
	          systemtime,
	          utf32_string,
	          64,
	          LIBFDATETIME_STRING_FORMAT_TYPE_ISO8601 | LIBFDATETIME_STRING_FORMAT_FLAG_DATE_TIME_NANO_SECONDS,
	          &error );

	FDATETIME_TEST_ASSERT_EQUAL_INT(
	 "result",
	 result,
	 1 );

	FDATETIME_TEST_ASSERT_IS_NULL(
	 "error",
	 error );

	for( value_index = 0;
	     value_index < 58;
	     value_index++ )
	{
		result = fdatetime_test_systemtime_is_hexadecimal_layout(
		          (uint32_t) utf32_string[ value_index ],
		          value_index );

		FDATETIME_TEST_ASSERT_EQUAL_INT(
		 "result",
		 result,
		 1 );
	}
	/* Clean up
	 */
	result = libfdatetime_systemtime_free(
	          &systemtime,
	          &error );

	FDATETIME_TEST_ASSERT_EQUAL_INT(
	 "result",
	 result,
	 1 );

	FDATETIME_TEST_ASSERT_IS_NULL(
	 "systemtime",
	 systemtime );

	FDATETIME_TEST_ASSERT_IS_NULL(
	 "error",
	 error );

	return( 1 );

on_error:
	if( error != NULL )
	{
		libcerror_error_free(
		 &error );
	}
	if( systemtime != NULL )
	{
		libfdatetime_systemtime_free(
		 &systemtime,
		 NULL );
	}
	return( 0 );
}

/* The main program
 */
#if defined( HAVE_WIDE_SYSTEM_CHARACTER )
int wmain(
     int argc FDATETIME_TEST_ATTRIBUTE_UNUSED,
     wchar_t * const argv[] FDATETIME_TEST_ATTRIBUTE_UNUSED )
#else
int main(
     int argc FDATETIME_TEST_ATTRIBUTE_UNUSED,
     char * const argv[] FDATETIME_TEST_ATTRIBUTE_UNUSED )
#endif
{
	FDATETIME_TEST_UNREFERENCED_PARAMETER( argc )
	FDATETIME_TEST_UNREFERENCED_PARAMETER( argv )

	FDATETIME_TEST_RUN(
	 "libfdatetime_systemtime_initialize",
	 fdatetime_test_systemtime_initialize );

	FDATETIME_TEST_RUN(
	 "libfdatetime_systemtime_free",
	 fdatetime_test_systemtime_free );

	FDATETIME_TEST_RUN(
	 "libfdatetime_systemtime_copy_from_byte_stream",
	 fdatetime_test_systemtime_copy_from_byte_stream );

#if defined( __GNUC__ ) && !defined( LIBFDATETIME_DLL_IMPORT )

	FDATETIME_TEST_RUN(
	 "libfdatetime_internal_systemtime_copy_to_date_time_values",
	 fdatetime_test_internal_systemtime_copy_to_date_time_values );

#endif /* defined( __GNUC__ ) && !defined( LIBFDATETIME_DLL_IMPORT ) */

	FDATETIME_TEST_RUN(
	 "libfdatetime_systemtime_get_string_size",
	 fdatetime_test_systemtime_get_string_size );

#if defined( __GNUC__ ) && !defined( LIBFDATETIME_DLL_IMPORT )

	FDATETIME_TEST_RUN(
	 "libfdatetime_internal_systemtime_copy_to_utf8_string_in_hexadecimal",
	 fdatetime_test_internal_systemtime_copy_to_utf8_string_in_hexadecimal );

#endif /* defined( __GNUC__ ) && !defined( LIBFDATETIME_DLL_IMPORT ) */

	FDATETIME_TEST_RUN(
	 "libfdatetime_systemtime_copy_to_utf8_string",
	 fdatetime_test_systemtime_copy_to_utf8_string );

	FDATETIME_TEST_RUN(
	 "libfdatetime_systemtime_copy_to_utf8_string_with_index",
	 fdatetime_test_systemtime_copy_to_utf8_string_with_index );

#if defined( __GNUC__ ) && !defined( LIBFDATETIME_DLL_IMPORT )

	FDATETIME_TEST_RUN(
	 "libfdatetime_internal_systemtime_copy_to_utf16_string_in_hexadecimal",
	 fdatetime_test_internal_systemtime_copy_to_utf16_string_in_hexadecimal );

#endif /* defined( __GNUC__ ) && !defined( LIBFDATETIME_DLL_IMPORT ) */

	FDATETIME_TEST_RUN(
	 "libfdatetime_systemtime_copy_to_utf16_string",
	 fdatetime_test_systemtime_copy_to_utf16_string );

	FDATETIME_TEST_RUN(
	 "libfdatetime_systemtime_copy_to_utf16_string_with_index",
	 fdatetime_test_systemtime_copy_to_utf16_string_with_index );

#if defined( __GNUC__ ) && !defined( LIBFDATETIME_DLL_IMPORT )

	FDATETIME_TEST_RUN(
	 "libfdatetime_internal_systemtime_copy_to_utf32_string_in_hexadecimal",
	 fdatetime_test_internal_systemtime_copy_to_utf32_string_in_hexadecimal );

#endif /* defined( __GNUC__ ) && !defined( LIBFDATETIME_DLL_IMPORT ) */

	FDATETIME_TEST_RUN(
	 "libfdatetime_systemtime_copy_to_utf32_string",
	 fdatetime_test_systemtime_copy_to_utf32_string );

	FDATETIME_TEST_RUN(
	 "libfdatetime_systemtime_copy_to_utf32_string_with_index",
	 fdatetime_test_systemtime_copy_to_utf32_string_with_index );

	FDATETIME_TEST_RUN(
	 "libfdatetime_systemtime_string_values",
	 fdatetime_test_systemtime_string_values );

	FDATETIME_TEST_RUN(
	 "libfdatetime_systemtime_string_errors",
	 fdatetime_test_systemtime_string_errors );

	return( EXIT_SUCCESS );

on_error:
	return( EXIT_FAILURE );
}

