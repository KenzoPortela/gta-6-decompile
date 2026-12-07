#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_145761c90.h"
#include "americas/src/sub_story/game/task/ai_1402b5ac0.h"

int32_t sub_145761c90(void *a1, uint128_t a2, uint128_t a3, uint64_t a4)
{
    uint128_t local_18;

    local_18 = *(uint128_t *)a1;
    return sub_145761cb0(&local_18, a2, a3, a4);
}

int32_t sub_145761cb0(void *a1, float a2, float a3, uint64_t a4)
{
    uint8_t local_2b8[688];

    *(uint32_u *)&local_2b8[648] = 0;
    *(uint32_u *)local_2b8 = 0;
    *(uint32_u *)&local_2b8[32] = 0xffffffff;
    *(uint32_u *)&local_2b8[40] = 0xbf800000;
    *(uint64_u *)&local_2b8[48] = 0xf00000000;
    *(uint8_t *)&local_2b8[60] = 0;
    *(uint64_u *)&local_2b8[84] = 0;
    *(uint128_t *)&local_2b8[64] = 0;
    *(uint32_u *)&local_2b8[79] = 0;
    *(uint64_u *)&local_2b8[112] = 0xbf80000000000000;
    *(uint64_u *)&local_2b8[128] = 0;
    *(v256_u *)&local_2b8[656] = v256(0, 0, 0, 0);
    *(uint128_t *)&local_2b8[16] = *(uint128_t *)a1;
    *(float_u *)&local_2b8[36] = a2;
    *(float_u *)&local_2b8[44] = a3;
    *(uint32_u *)&local_2b8[56] = 2;
    *(uint64_u *)&local_2b8[72] = 0x7f7fffff7f7fffff;
    *(uint16_u *)&local_2b8[81] = 257;
    *(uint128_t *)&local_2b8[96] = 0;
    *(uint64_u *)&local_2b8[120] = a4;
    return sub_1402b64e0(local_2b8);
}
