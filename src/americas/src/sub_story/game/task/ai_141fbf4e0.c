#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_141fbf4e0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/script/script_14021fda0.h"
#include "americas/src/sub_story/game/task/ai_1407d20b0.h"
#include "americas/src/sub_story/game/network/network_145086440.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

struct s_141fbf4e0_0 *sub_141fbf4e0(struct s_141fbf4e0_0 *a1, struct s_141fbf4e0_1 *a2)
{
    uint32_t v1, v5, v6;
    uint64_t v2, v3;
    struct s_141fbf4e0_35 *v4;
    uint8_t local_14[4];

    sub_1407d20b0(a1);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        a1->f0x14_8 = 0;
    }
    a1->f0x14_8 = a2->f0x80_8;
    a1->f0x18_64 = 0;
    *(uint128_u *)((void *)a1 + 32) = *(uint128_t *)((void *)a2 + 80);
    a1->f0x30_64 = a2->f0x1d8_64;
    v1 = a2->f0x38_32;
    v2 = (uint64_t)v1 & 0x1ffff;
    if (v2 == 0x1ffff) {
        v3 = 0;
    } else {
        v4 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3));
        if (v4 == NULL) {
            v3 = 0;
        } else {
            v5 = v4->f0x30_32;
            v6 = *(uint32_u *)(v4->f0x28_64 + (v2 << 2));
            v3 = (((v1 >> 22) ^ ((v6 >> 17) & 0x3ff)) | ((v6 & v5) ^ v5)) == 0 ? v4->f0x8_32 * (uint32_t)v2 + v4->f0x0_64 : 0;
        }
    }
    a1->f0x38_64 = v3;
    a1->f0x48_64 = a2->f0x8c_64;
    a1->f0x50_32 = a2->f0x88_32;
    a1->f0x54_64 = a2->f0xa0_64;
    a1->f0x5c_32 = a2->f0x118_32;
    a1->f0x60_32 = a2->f0x130_32;
    a1->f0x64_32 = a2->f0x154_32;
    a1->f0x6c_64 = a2->f0x180_64;
    a1->f0x74_8 = a2->f0x19a_8;
    a1->f0x75_8 = a2->f0x19b_8;
    a1->f0x76_8 = a2->f0x203_8;
    a1->f0x77_8 = a2->f0x207_8;
    a1->f0x78_8 = a2->f0x1be_8;
    a1->f0x79_8 = a2->f0x1bd_8;
    a1->f0x7a_8 = a2->f0x1cc_8;
    *(uint128_u *)a1 = *(uint128_u *)((void *)a2 + 16);
    a1->f0x10_32 = a2->f0x20_32;
    a1->f0x40_64 = sub_145086440(a2->f0x60_32, local_14, 239);
    a1->f0x68_32 = *(uint32_u *)&g_14abbef40;
    return a1;
}
