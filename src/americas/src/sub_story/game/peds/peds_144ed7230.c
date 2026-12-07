#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_144ed7230.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003a10.h"
#include "americas/src/sub_story/game/script/script_14068bf70.h"
#include "americas/src/sub_story/game/audio/audio_144ed68a0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void *sub_144ed7230(struct s_144ed7230_0 *a1, struct s_144ed7230_1 *a2)
{
    struct s_144ed7230_0 *rsi;
    struct s_144ed7230_1 *rdi;
    uint64_t r11;
    uint64_t r10;
    int16_t v1;
    void *v2;
    uint64_t v3, v17, v18, v19, v20;
    struct s_144ed7230_33 *v4;
    uint32_t v5;
    uint8_t v6, v9, v15, v16;
    int8_t v7, v8, v10, v11, v12, v13, v14;

    a2->f0x0_8 = a1->f0x0_8;
    a2->f0x5a_8 = 0;
    a2->f0x16_32 = 0;
    v1 = a1->f0x1_16;
    if (__builtin_expect(!!(!(((uint8_t)v1 & 1) == 0)), 0)) {
        v3 = *(uint64_t __seg_gs *)0x58;
        v4 = *(ptr_u *)(v3 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
        if (v4->f0x8_8 == 0) {
            sub_1455db994();
            v5 = a1->f0x1_16;
            rdi = a2;
            rsi = a1;
            r11 = __clobbered_r11;
            r10 = __clobbered_r10;
            v3 = __clobbered_r9;
            v4 = (struct s_144ed7230_33 *)__clobbered_r8;
        } else {
            v5 = v1;
        }
        if (((uint8_t)v5 & 2) != 0) {
            v2 = (void *)a1 + 4;
            v6 = a1->f0x3_8;
        } else {
            v2 = (void *)a1 + 3;
            v6 = 0;
        }
        if (((uint8_t)v5 & 4) != 0) {
            v7 = *(uint8_t *)v2;
            v2 = v2 + 1;
        } else {
            v7 = 0;
        }
        if (((uint8_t)v5 & 8) != 0) {
            v8 = *(uint8_t *)v2;
            v2 = v2 + 1;
        } else {
            v8 = 0;
        }
        if (((uint8_t)v5 & 0x10) != 0) {
            v9 = *(uint8_t *)v2;
            v2 = v2 + 1;
        } else {
            v9 = 0;
        }
        if (((uint8_t)v5 & 0x20) != 0) {
            v10 = *(uint8_t *)v2;
            v2 = v2 + 1;
        } else {
            v10 = 0;
        }
        if (__builtin_expect(!!(((uint8_t)v5 & 0x40) != 0), 0)) {
            v11 = *(uint8_t *)v2;
            v2 = v2 + 1;
            if ((int8_t)v5 > -1) {
                v12 = 0;
            } else {
                v12 = *(uint8_t *)v2;
                v2 = v2 + 1;
            }
        } else if ((int8_t)v5 < 0) {
            v11 = 0;
            v12 = *(uint8_t *)v2;
            v2 = v2 + 1;
        } else {
            v11 = 0;
            v12 = 0;
        }
        if ((v5 & 0x100) != 0) {
            v13 = *(uint8_t *)v2;
            v2 = v2 + 1;
        } else {
            v13 = 0;
        }
        if ((v5 & 0x200) != 0) {
            v14 = *(uint8_t *)v2;
            v2 = v2 + 1;
        } else {
            v14 = 0;
        }
        if ((v5 & 0x400) != 0) {
            v15 = *(uint8_t *)v2;
            v2 = v2 + 1;
        } else {
            v15 = 0;
        }
        if ((v5 & 0x800) != 0) {
            v16 = *(uint8_t *)v2;
            v2 = v2 + 1;
        } else {
            v16 = 0;
        }
        if ((v6 & 1) != 0) {
            a2->f0xe_64 = *(uint64_u *)v2;
            v2 = v2 + 8;
        }
        if ((v6 & 2) != 0) {
            a2->f0x16_32 = *(uint32_u *)v2;
            v2 = v2 + 4;
        }
        if ((v6 & 4) != 0) {
            a2->f0x1a_16 = *(uint16_u *)v2;
            v2 = v2 + 2;
        }
        if ((v6 & 8) != 0) {
            a2->f0x1c_16 = *(uint16_u *)v2;
            v2 = v2 + 2;
        }
        if ((v6 & 0x10) != 0) {
            a2->f0x1e_16 = *(uint16_u *)v2;
            v2 = v2 + 2;
        }
        if ((v6 & 0x20) != 0) {
            a2->f0x20_16 = *(uint16_u *)v2;
            v2 = v2 + 2;
        }
        if (v6 > 63) {
            if ((v6 & 0x40) != 0) {
                a2->f0x22_16 = *(uint16_u *)v2;
                v2 = v2 + 2;
            }
            if ((int8_t)v6 <= -1) {
                a2->f0x24_16 = *(uint16_u *)v2;
                v2 = v2 + 2;
            }
        }
        if ((v7 & 1) != 0) {
            a2->f0x26_16 = *(uint16_u *)v2;
            v2 = v2 + 2;
        }
        if ((v7 & 2) != 0) {
            a2->f0x28_16 = *(uint16_u *)v2;
            v2 = v2 + 2;
        }
        if ((v7 & 4) != 0) {
            a2->f0x2a_16 = *(uint16_u *)v2;
            v2 = v2 + 2;
        }
        if ((v7 & 8) != 0) {
            a2->f0x2c_16 = *(uint16_u *)v2;
            v2 = v2 + 2;
        }
        if ((v7 & 0x10) != 0) {
            a2->f0x2e_32 = *(uint32_u *)v2;
            v2 = v2 + 4;
        }
        if ((v7 & 0x20) != 0) {
            a2->f0x32_32 = *(uint32_u *)v2;
            v2 = v2 + 4;
        }
        if ((v7 & 0x40) != 0) {
            a2->f0x36_16 = *(uint16_u *)v2;
            v2 = v2 + 2;
        }
        if (v7 < 0) {
            a2->f0x38_16 = *(uint16_u *)v2;
            v2 = v2 + 2;
        }
        if ((v8 & 1) != 0) {
            a2->f0x3a_16 = *(uint16_u *)v2;
            v2 = v2 + 2;
        }
        if ((v8 & 2) != 0) {
            a2->f0x3c_16 = *(uint16_u *)v2;
            v2 = v2 + 2;
        }
        if ((v8 & 4) != 0) {
            a2->f0x3e_32 = *(uint32_u *)v2;
            v2 = v2 + 4;
        }
        if ((v8 & 8) != 0) {
            a2->f0x42_16 = *(uint16_u *)v2;
            v2 = v2 + 2;
        }
        if ((v8 & 0x10) != 0) {
            a2->f0x44_16 = *(uint16_u *)v2;
            v2 = v2 + 2;
        }
        if ((v8 & 0x20) != 0) {
            a2->f0x46_16 = *(uint16_u *)v2;
            v2 = v2 + 2;
        }
        if ((v8 & 0x40) != 0) {
            a2->f0x48_16 = *(uint16_u *)v2;
            v2 = v2 + 2;
        }
        if (v8 < 0) {
            a2->f0x4a_8 = *(uint8_t *)v2;
            v2 = v2 + 1;
        }
        if ((v9 & 0xf9) != 0) {
            if ((v9 & 1) != 0) {
                a2->f0x4b_32 = *(uint32_u *)v2;
                v2 = v2 + 4;
            }
            if ((v9 & 2) != 0) {
                a2->f0x4f_16 = *(uint16_u *)v2;
                v2 = v2 + 2;
            }
            if ((v9 & 4) != 0) {
                a2->f0x51_8 = *(uint8_t *)v2;
                v2 = v2 + 1;
            }
            if ((v9 & 8) != 0) {
                a2->f0x52_16 = *(uint16_u *)v2;
                v2 = v2 + 2;
            }
            if ((v9 & 0x10) != 0) {
                a2->f0x54_16 = *(uint16_u *)v2;
                v2 = v2 + 2;
            }
            if ((v9 & 0x20) != 0) {
                a2->f0x56_32 = *(uint32_u *)v2;
                v2 = v2 + 4;
            }
            if ((v9 & 0x40) != 0) {
                a2->f0x5a_8 = *(uint8_t *)v2;
                v2 = v2 + 1;
            }
            if ((int8_t)v9 <= -1) {
                v17 = 91;
                *(uint8_t *)((void *)a2 + v17) = *(uint8_t *)v2;
                v2 = v2 + 1;
            }
        } else {
            if ((v9 & 2) != 0) {
                a2->f0x4f_16 = *(uint16_u *)v2;
                v2 = v2 + 2;
            }
            if (v9 > 3) {
                v18 = 81;
                *(uint8_t *)((void *)a2 + v18) = *(uint8_t *)v2;
                v2 = v2 + 1;
            }
        }
        if ((v10 & 0x7d) != 0) {
            if ((v10 & 1) != 0) {
                a2->f0x5c_8 = *(uint8_t *)v2;
                v2 = v2 + 1;
            }
            if ((v10 & 2) != 0) {
                a2->f0x5d_32 = *(uint32_u *)v2;
                v2 = v2 + 4;
            }
            if ((v10 & 4) != 0) {
                a2->f0x61_32 = *(uint32_u *)v2;
                v2 = v2 + 4;
            }
            if ((v10 & 8) != 0) {
                a2->f0x65_32 = *(uint32_u *)v2;
                v2 = v2 + 4;
            }
            if ((v10 & 0x10) != 0) {
                a2->f0x69_32 = *(uint32_u *)v2;
                v2 = v2 + 4;
            }
            if ((v10 & 0x20) != 0) {
                a2->f0x6d_32 = *(uint32_u *)v2;
                v2 = v2 + 4;
            }
            if ((v10 & 0x40) != 0) {
                a2->f0x71_32 = *(uint32_u *)v2;
                v2 = v2 + 4;
            }
        } else if ((v10 & 2) != 0) {
            a2->f0x5d_32 = *(uint32_u *)v2;
            v2 = v2 + 4;
        }
        if (v10 < 0) {
            a2->f0x75_32 = *(uint32_u *)v2;
            v2 = v2 + 4;
        }
        if (v11 != 0) {
            if ((v11 & 1) != 0) {
                a2->f0x79_32 = *(uint32_u *)v2;
                v2 = v2 + 4;
            }
            if ((v11 & 2) != 0) {
                a2->f0x7d_32 = *(uint32_u *)v2;
                v2 = v2 + 4;
            }
            if ((v11 & 4) != 0) {
                a2->f0x81_32 = *(uint32_u *)v2;
                v2 = v2 + 4;
            }
            if ((v11 & 8) != 0) {
                a2->f0x85_32 = *(uint32_u *)v2;
                v2 = v2 + 4;
            }
            if ((v11 & 0x10) != 0) {
                a2->f0x89_32 = *(uint32_u *)v2;
                v2 = v2 + 4;
            }
            if ((v11 & 0x20) != 0) {
                a2->f0x8d_32 = *(uint32_u *)v2;
                v2 = v2 + 4;
            }
            if ((v11 & 0x40) != 0) {
                a2->f0x91_32 = *(uint32_u *)v2;
                v2 = v2 + 4;
            }
            if (v11 <= -1) {
                a2->f0x95_32 = *(uint32_u *)v2;
                v2 = v2 + 4;
            }
        }
        if (v12 != 0) {
            if ((v12 & 1) != 0) {
                a2->f0x99_32 = *(uint32_u *)v2;
                v2 = v2 + 4;
            }
            if ((v12 & 2) != 0) {
                a2->f0x9d_32 = *(uint32_u *)v2;
                v2 = v2 + 4;
            }
            if ((v12 & 4) != 0) {
                a2->f0xa1_32 = *(uint32_u *)v2;
                v2 = v2 + 4;
            }
            if ((v12 & 8) != 0) {
                a2->f0xa5_32 = *(uint32_u *)v2;
                v2 = v2 + 4;
            }
            if ((v12 & 0x10) != 0) {
                a2->f0xa9_32 = *(uint32_u *)v2;
                v2 = v2 + 4;
            }
            if ((v12 & 0x20) != 0) {
                a2->f0xad_32 = *(uint32_u *)v2;
                v2 = v2 + 4;
            }
            if ((v12 & 0x40) != 0) {
                a2->f0xb1_32 = *(uint32_u *)v2;
                v2 = v2 + 4;
            }
            if (v12 <= -1) {
                a2->f0xb5_32 = *(uint32_u *)v2;
                v2 = v2 + 4;
            }
        }
        if ((v13 & 0xdf) != 0) {
            if ((v13 & 1) != 0) {
                a2->f0xb9_32 = *(uint32_u *)v2;
                v2 = v2 + 4;
            }
            if ((v13 & 2) != 0) {
                a2->f0xbd_32 = *(uint32_u *)v2;
                v2 = v2 + 4;
            }
            if ((v13 & 4) != 0) {
                a2->f0xc1_32 = *(uint32_u *)v2;
                v2 = v2 + 4;
            }
            if ((v13 & 8) != 0) {
                a2->f0xc5_32 = *(uint32_u *)v2;
                v2 = v2 + 4;
            }
            if ((v13 & 0x10) != 0) {
                a2->f0xc9_16 = *(uint16_u *)v2;
                v2 = v2 + 2;
            }
            if ((v13 & 0x20) != 0) {
                a2->f0xcb_16 = *(uint16_u *)v2;
                v2 = v2 + 2;
            }
            if ((v13 & 0x40) != 0) {
                a2->f0xcd_16 = *(uint16_u *)v2;
                v2 = v2 + 2;
            }
            if (v13 <= -1) {
                a2->f0xcf_16 = *(uint16_u *)v2;
                v2 = v2 + 2;
            }
        } else if (v13 != 0) {
            a2->f0xcb_16 = *(uint16_u *)v2;
            v2 = v2 + 2;
        }
        if ((v14 & 1) != 0) {
            a2->f0xd1_16 = *(uint16_u *)v2;
            v2 = v2 + 2;
        }
        if ((v14 & 2) != 0) {
            a2->f0xd3_16 = *(uint16_u *)v2;
            v2 = v2 + 2;
        }
        if ((v14 & 0x7c) != 0) {
            if ((v14 & 4) != 0) {
                a2->f0xd5_16 = *(uint16_u *)v2;
                v2 = v2 + 2;
            }
            if ((v14 & 8) != 0) {
                a2->f0xd7_16 = *(uint16_u *)v2;
                v2 = v2 + 2;
            }
            if ((v14 & 0x10) != 0) {
                a2->f0xd9_16 = *(uint16_u *)v2;
                v2 = v2 + 2;
            }
            if ((v14 & 0x20) != 0) {
                a2->f0xdb_8 = *(uint8_t *)v2;
                v2 = v2 + 1;
            }
            if ((v14 & 0x40) != 0) {
                a2->f0xdc_16 = *(uint16_u *)v2;
                v2 = v2 + 2;
            }
        }
        if (v14 < 0) {
            a2->f0xde_8 = *(uint8_t *)v2;
            v2 = v2 + 1;
        }
        if ((v15 & 0xb5) != 0) {
            if ((v15 & 1) != 0) {
                a2->f0xdf_16 = *(uint16_u *)v2;
                v2 = v2 + 2;
            }
            if ((v15 & 2) != 0) {
                a2->f0xe1_16 = *(uint16_u *)v2;
                v2 = v2 + 2;
            }
            if ((v15 & 4) != 0) {
                a2->f0xe3_16 = *(uint16_u *)v2;
                v2 = v2 + 2;
            }
            if ((v15 & 8) != 0) {
                a2->f0xe5_16 = *(uint16_u *)v2;
                v2 = v2 + 2;
            }
            if ((v15 & 0x10) != 0) {
                a2->f0xe7_16 = *(uint16_u *)v2;
                v2 = v2 + 2;
            }
            if ((v15 & 0x20) != 0) {
                a2->f0xe9_16 = *(uint16_u *)v2;
                v2 = v2 + 2;
            }
            if ((v15 & 0x40) != 0) {
                a2->f0xeb_16 = *(uint16_u *)v2;
                v2 = v2 + 2;
            }
            if ((int8_t)v15 <= -1) {
                v19 = 237;
                *(uint16_u *)((void *)a2 + v19) = *(uint16_u *)v2;
                v2 = v2 + 2;
            }
        } else {
            if ((v15 & 2) != 0) {
                a2->f0xe1_16 = *(uint16_u *)v2;
                v2 = v2 + 2;
            }
            if ((v15 & 8) != 0) {
                a2->f0xe5_16 = *(uint16_u *)v2;
                v2 = v2 + 2;
            }
            if (v15 > 63) {
                v20 = 235;
                *(uint16_u *)((void *)a2 + v20) = *(uint16_u *)v2;
                v2 = v2 + 2;
            }
        }
        if ((v16 & 0x3f) == 0) {
            return v2;
        }
        if ((v16 & 1) != 0) {
            a2->f0xef_16 = *(uint16_u *)v2;
            v2 = v2 + 2;
        }
        if ((v16 & 2) != 0) {
            a2->f0xf1_16 = *(uint16_u *)v2;
            v2 = v2 + 2;
        }
        if ((v16 & 4) != 0) {
            a2->f0xf3_32 = *(uint32_u *)v2;
            v2 = v2 + 4;
        }
        if ((v16 & 8) != 0) {
            a2->f0xf7_16 = *(uint16_u *)v2;
            v2 = v2 + 2;
        }
        if ((v16 & 0x10) != 0) {
            a2->f0xf9_8 = *(uint8_t *)v2;
            v2 = v2 + 1;
        }
        if ((v16 & 0x20) != 0) {
            a2->f0xfa_32 = *(uint32_u *)v2;
            v2 = v2 + 4;
        }
    } else {
        v2 = (void *)a1 + 2;
    }
    return v2;
}
