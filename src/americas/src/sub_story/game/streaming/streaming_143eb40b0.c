#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_143eb40b0.h"
#include "americas/src/sub_story/game/streaming/streaming_143eb3a90.h"

void sub_143eb40b0(void *a1, void *a2, int32_t a3, uint8_t a4, uint32_t a5, uint64_t a6, uint8_t a7, uint32_t a8, uint8_t a9, uint64_t a10, uint64_t a11)
{
    uint32_t v1, v3;
    uint8_t v2, v7;
    uint128_t v4, v5, v6;
    uint8_t local_78[100];

    v1 = a8;
    v2 = a7;
    v3 = a5;
    v4 = *(uint128_t *)a6;
    v5 = *(uint128_t *)a11;
    v6 = *(uint128_t *)a10;
    *(uint128_t *)local_78 = *(uint128_t *)a1;
    v7 = a9;
    *(uint128_t *)&local_78[16] = *(uint128_t *)a2;
    *(float_u *)&local_78[36] = (float)a3;
    *(uint8_t *)&local_78[92] = a4;
    *(uint32_u *)&local_78[32] = v3;
    *(uint8_t *)&local_78[93] = v2;
    *(uint32_u *)&local_78[40] = v1;
    *(uint128_u *)&local_78[76] = v6;
    *(uint8_t *)&local_78[94] = v7;
    *(uint128_u *)&local_78[60] = v5;
    *(uint128_u *)&local_78[44] = v4;
    *(uint32_u *)&local_78[95] = 0;
    *(uint8_t *)&local_78[99] = 0;
    sub_143eb3a90(local_78);
    return;
}
