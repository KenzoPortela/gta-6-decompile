#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_143eb4010.h"
#include "americas/src/sub_story/game/streaming/streaming_143eb3a90.h"

void sub_143eb4010(void *a1, void *a2, int32_t a3, uint8_t a4, uint32_t a5, uint64_t a6, uint8_t a7, uint32_t a8, uint8_t a9)
{
    uint32_t v1, v4;
    uint8_t v2, v3;
    uint128_t v5;
    uint8_t local_78[100];

    v1 = a8;
    v2 = a9;
    v3 = a7;
    v4 = a5;
    v5 = *(uint128_t *)a6;
    *(v256_u *)&local_78[60] = v256(0, 0, 0, 0);
    *(uint128_t *)local_78 = *(uint128_t *)a1;
    *(uint128_t *)&local_78[16] = *(uint128_t *)a2;
    *(float_u *)&local_78[36] = (float)a3;
    *(uint8_t *)&local_78[92] = a4;
    *(uint32_u *)&local_78[32] = v4;
    *(uint128_u *)&local_78[44] = v5;
    *(uint8_t *)&local_78[93] = v3;
    *(uint32_u *)&local_78[40] = v1;
    *(uint8_t *)&local_78[94] = v2;
    *(uint8_t *)&local_78[99] = 0;
    *(uint32_u *)&local_78[95] = 0;
    sub_143eb3a90(local_78);
    return;
}
