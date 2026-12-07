#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_143eb4160.h"
#include "americas/src/sub_story/game/streaming/streaming_143eb3a90.h"

void sub_143eb4160(void *a1, void *a2, int32_t a3, uint64_t a4, uint32_t a5, uint64_t a6, uint8_t a7, uint32_t a8, uint64_t a9, uint8_t a10, uint8_t a11, uint8_t a12, uint64_t a13)
{
    uint32_t v1, v2;
    uint8_t v3, v4, v5, v9;
    uint128_t v6, v7, v8;
    uint8_t local_88[100];

    v1 = a8;
    v2 = a5;
    v3 = a7;
    v4 = a10;
    v5 = a11;
    v6 = *(uint128_t *)a6;
    v7 = *(uint128_t *)a13;
    v8 = *(uint128_t *)a9;
    *(uint128_t *)local_88 = *(uint128_t *)a1;
    v9 = a12;
    *(uint128_t *)&local_88[16] = *(uint128_t *)a2;
    *(float_u *)&local_88[36] = (float)a3;
    *(uint32_u *)&local_88[32] = v2;
    *(uint32_u *)&local_88[40] = v1;
    *(uint128_u *)&local_88[76] = v8;
    *(uint32_u *)&local_88[92] = insert128(insert128(insert128((uint128_t)(uint32_t)a4, v3, 8, 8), v4, 16, 8), v5, 24, 8);
    *(uint8_t *)&local_88[96] = v9;
    *(uint128_u *)&local_88[60] = v7;
    *(uint128_u *)&local_88[44] = v6;
    *(uint16_u *)&local_88[97] = 0;
    *(uint8_t *)&local_88[99] = 0;
    sub_143eb3a90(local_88);
    return;
}
