#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141f8e960.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004430.h"
#include "americas/src/sub_story/game/renderer/renderer_1401d94c0.h"
#include "americas/src/sub_story/game/renderer/renderer_140b39840.h"
#include "americas/src/sub_story/game/renderer/renderer_144d9dcb0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_141f8e960(struct s_141f8e960_0 *a1)
{
    uint64_t v1, v6, v7, v9, v10, v12, v13, v16, v17, v18;
    struct s_141f8e960_35 *v2;
    struct s_141f8e960_36 *v3;
    uint8_t v4, v5;
    uint16_t v8, v14, v15;
    uint32_t v11;

    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    v1 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776;
    v2 = *(ptr_u *)v1;
    v3 = (struct s_141f8e960_36 *)v2->f0x12748_64;
    if (__builtin_expect(!!(v3 != NULL), 0)) {
        v4 = v3->f0xa_8;
        if ((v4 & 0xf) != 0) {
            if ((v4 & 1) != 0) {
                v5 = v2->f0x12750_8;
                if (v2->f0x1236c_8 != v5) {
                    v2->f0x1236c_8 = v5;
                    v6 = v2->f0x12520_64;
                    if (__builtin_expect(!!(v2->f0x123ec_8 == v5), 0)) {
                        v7 = v6 & 0xfffffffffff7ffff;
                    } else {
                        v7 = v6 | 0x80000;
                    }
                    v2->f0x12520_64 = v7;
                }
            }
            if ((v4 & 2) != 0) {
                v8 = v2->f0x12752_16;
                if (v2->f0x1236e_16 != v8) {
                    v2->f0x1236e_16 = v8;
                    v9 = v2->f0x12520_64;
                    if (v2->f0x123ee_16 == v8) {
                        v10 = v9 & 0xffffffffffefffff;
                    } else {
                        v10 = v9 | 0x100000;
                    }
                    v2->f0x12520_64 = v10;
                }
            }
            if ((v4 & 8) != 0) {
                v11 = v2->f0x12758_32;
                if (v2->f0x12368_32 != v11) {
                    v2->f0x12368_32 = v11;
                    v12 = v2->f0x12520_64;
                    if (v2->f0x123e8_32 == v11) {
                        v13 = v12 & 0xfffffffffdffffff;
                    } else {
                        v13 = v12 | 0x2000000;
                    }
                    v2->f0x12520_64 = v13;
                }
            }
            if ((v4 & 4) != 0) {
                v14 = v2->f0x12754_16;
                if (v2->f0x12378_16 != v14) {
                    v2->f0x12378_16 = v14;
                    v2->f0x12522_8 = v2->f0x12522_8 | 0x20;
                }
            }
        }
    }
    v2->f0x12748_64 = 0;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v2 = *(ptr_u *)v1;
    }
    v15 = *(uint16_u *)&g_1476667e2;
    if (v15 != 0) {
        v16 = (uint32_t)v15 >> 2;
        v17 = *(uint64_u *)(*(uint64_u *)&g_149f361d0 + 40);
        v18 = (uint64_t)v2 + (v16 << 3) + 64;
        if (*(uint64_u *)v18 != v17) {
            *(uint64_u *)v18 = v17;
            v2->f0x20_64 = v2->f0x20_64 | ((uint64_t)1 << ((uint8_t)v15 & 3));
            sub_144d9dcb0(v2, v15, 0);
            *(uint16_u *)((void *)v2 + (v16 << 1) + 0x6200) = 0;
        }
    }
    a1->f0x20_64 = 0x3f8000003f800000;
    a1->f0x28_32 = 0x3f800000;
    a1->f0x3c_32 = 0;
    *(uint128_u *)((void *)a1 + 44) = 0;
    return;
}
