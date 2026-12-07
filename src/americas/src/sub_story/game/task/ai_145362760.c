#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_145362760.h"
#include "americas/src/sub_story/game/renderer/bumpTexture.h"

int32_t sub_145362760(uint64_t a1, void *a2, uint64_t a3, uint32_t a4, uint8_t a5, uint64_t a6, uint64_t a7, uint64_t a8, uint64_t a9)
{
    uint64_t v1, v2, v3, v4;
    uint8_t v5;
    uint8_t local_d8[76];
    uint8_t local_80[88];

    v1 = a8;
    v2 = a7;
    v3 = a6;
    v4 = a9;
    v5 = a5;
    *(uint64_u *)&local_d8[40] = 0;
    *(uint8_t *)&local_d8[58] = 1;
    *(uint32_u *)&local_d8[60] = 0xccbebc20;
    *(uint64_u *)&local_d8[64] = 0;
    *(uint32_u *)&local_d8[72] = 0;
    *(uint128_t *)local_d8 = *(uint128_t *)a2;
    *(uint32_u *)&local_d8[16] = a4;
    *(uint64_u *)&local_d8[32] = a1;
    *(uint64_u *)&local_d8[24] = 0;
    *(uint8_t *)&local_d8[56] = v5;
    *(uint8_t *)&local_d8[57] = 1;
    *(uint64_u *)&local_d8[48] = v4;
    *(uint128_u *)&local_80[25] = 0;
    *(uint128_u *)&local_80[16] = 0;
    *(uint64_u *)&local_80[80] = 0;
    *(v256_u *)&local_80[48] = v256(0, 0, 0, 0);
    *(uint64_u *)local_80 = a3;
    *(uint64_u *)&local_80[64] = v3;
    *(uint64_u *)&local_80[8] = v2;
    *(uint64_u *)&local_80[72] = v1;
    return sub_1400b47e0(local_d8, local_80);
}
