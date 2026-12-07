#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_140bb7b00.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_1400715f0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_140bb7b00(void)
{
    struct s_140bb7b00_35 *v1;
    struct s_140bb7b00_36 *v2;
    uint8_t v3, v4;
    uint64_t v5, v6, v8, v9, v11, v12, v14, v15;
    uint16_t v7, v13;
    uint32_t v10;

    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = *(ptr_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776);
    v2 = (struct s_140bb7b00_36 *)v1->f0x12748_64;
    if (__builtin_expect(!!(v2 != NULL), 0)) {
        v3 = v2->f0xa_8;
        if ((v3 & 0xf) != 0) {
            if ((v3 & 1) != 0) {
                v4 = v1->f0x12750_8;
                if (__builtin_expect(!!(v1->f0x1236c_8 != v4), 0)) {
                    v1->f0x1236c_8 = v4;
                    v5 = v1->f0x12520_64;
                    if (__builtin_expect(!!(v1->f0x123ec_8 == v4), 0)) {
                        v6 = v5 & 0xfffffffffff7ffff;
                    } else {
                        v6 = v5 | 0x80000;
                    }
                    v1->f0x12520_64 = v6;
                }
            }
            if (__builtin_expect(!!((v3 & 2) != 0), 0)) {
                v7 = v1->f0x12752_16;
                if (v1->f0x1236e_16 != v7) {
                    v1->f0x1236e_16 = v7;
                    v8 = v1->f0x12520_64;
                    if (__builtin_expect(!!(v1->f0x123ee_16 == v7), 0)) {
                        v9 = v8 & 0xffffffffffefffff;
                    } else {
                        v9 = v8 | 0x100000;
                    }
                    v1->f0x12520_64 = v9;
                }
            }
            if (__builtin_expect(!!((v3 & 8) != 0), 0)) {
                v10 = v1->f0x12758_32;
                if (__builtin_expect(!!(v1->f0x12368_32 != v10), 1)) {
                    v1->f0x12368_32 = v10;
                    v11 = v1->f0x12520_64;
                    if (__builtin_expect(!!(v1->f0x123e8_32 == v10), 0)) {
                        v12 = v11 & 0xfffffffffdffffff;
                    } else {
                        v12 = v11 | 0x2000000;
                    }
                    v1->f0x12520_64 = v12;
                }
            }
            if ((v3 & 4) != 0) {
                v13 = v1->f0x12754_16;
                if (v1->f0x12378_16 != v13) {
                    v1->f0x12378_16 = v13;
                    v1->f0x12522_8 = v1->f0x12522_8 | 0x20;
                }
            }
        }
    }
    v1->f0x12748_64 = 0;
    if (v1->f0x12330_64 == 0) {
        return;
    }
    v1->f0x12330_64 = 0;
    v14 = v1->f0x12520_64;
    if (__builtin_expect(!!(v1->f0x123b0_64 == 0), 0)) {
        v15 = v14 & 0xfffffff37f46ffff;
    } else {
        v15 = v14 | 0x480b90000;
    }
    v1->f0x12520_64 = v15;
    return;
}
