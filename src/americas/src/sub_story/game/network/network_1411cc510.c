#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1411cc510.h"

int32_t sub_1411cc510(void *a1)
{
    uint32_t v1;

    if ((uint32_t)strcmp(a1, "ascii") == 0) {
        v1 = 1;
    } else if ((uint32_t)strcmp(a1, "utf16") == 0) {
        v1 = 2;
    } else if ((uint32_t)strcmp(a1, "binary") == 0) {
        v1 = 3;
    } else if ((uint32_t)strcmp(a1, "raw_xml") == 0) {
        v1 = 4;
    } else if ((uint32_t)strcmp(a1, "int_array") == 0) {
        v1 = 5;
    } else if ((uint32_t)strcmp(a1, "char_array") == 0) {
        v1 = 6;
    } else if ((uint32_t)strcmp(a1, "short_array") == 0) {
        v1 = 7;
    } else if ((uint32_t)strcmp(a1, "float_array") == 0) {
        v1 = 8;
    } else if ((uint32_t)strcmp(a1, "vector2_array") == 0) {
        v1 = 9;
    } else if ((uint32_t)strcmp(a1, "vec2v_array") == 0) {
        v1 = 10;
    } else if ((uint32_t)strcmp(a1, "vector3_array") == 0) {
        v1 = 11;
    } else if ((uint32_t)strcmp(a1, "vec3v_array") == 0) {
        v1 = 12;
    } else if ((uint32_t)strcmp(a1, "vector4_array") == 0) {
        v1 = 13;
    } else if ((uint32_t)strcmp(a1, "vec4v_array") == 0) {
        v1 = 14;
    } else if ((uint32_t)strcmp(a1, "matrix33") == 0) {
        v1 = 15;
    } else if ((uint32_t)strcmp(a1, "matrix34") == 0) {
        v1 = 16;
    } else if ((uint32_t)strcmp(a1, "matrix43") == 0) {
        v1 = 17;
    } else if ((uint32_t)strcmp(a1, "matrix44") == 0) {
        v1 = 18;
    } else if ((uint32_t)strcmp(a1, "int64_array") == 0) {
        v1 = 19;
    } else if ((uint32_t)strcmp(a1, "double_array") == 0) {
        v1 = 20;
    } else if ((uint32_t)strcmp(a1, "pos3v_array") == 0) {
        v1 = 21;
    } else if ((uint32_t)strcmp(a1, "quatv_array") == 0) {
        v1 = 22;
    } else if ((uint32_t)strcmp(a1, "float16_array") == 0) {
        v1 = 23;
    } else {
        v1 = (uint32_t)strcmp(a1, "text") == 0;
    }
    return v1;
}
