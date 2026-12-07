#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_143b0bba0.h"
#include "americas/src/sub_story/game/peds/peds_1406bbfe0.h"
#include "americas/src/sub_story/game/animation/animation_141d5ee30.h"
#include "americas/src/sub_story/game/system/system_143af9fe0.h"

void sub_143b0bba0(struct s_143b0bba0_0 *a1)
{
    struct s_143b02e80_0 *v1;
    uint64_t v2;
    uint8_t local_78[112];

    v1 = (struct s_143b02e80_0 *)a1->f0x0_64;
    *(ptr_u *)local_78 = (void *)&g_146661e20;
    *(uint32_u *)&local_78[16] = a1->f0x20_32;
    *(uint64_u *)&local_78[24] = a1->f0x28_64;
    *(uint128_t *)&local_78[32] = *(uint128_t *)((void *)a1 + 48);
    *(uint128_t *)&local_78[48] = *(uint128_t *)((void *)a1 + 64);
    *(uint128_t *)&local_78[64] = *(uint128_t *)((void *)a1 + 80);
    *(uint128_t *)&local_78[80] = *(uint128_t *)((void *)a1 + 96);
    v2 = a1->f0x70_64;
    *(uint64_u *)&local_78[96] = v2;
    *(uint8_t *)&local_78[104] = a1->f0x78_8;
    *(uint8_t *)&local_78[105] = a1->f0x79_8;
    *(uint32_u *)&local_78[108] = a1->f0x7c_32;
    sub_143b02e80(v1, local_78, (v2 & 0xffffffffffffff00) | 1, 0);
    return;
}
