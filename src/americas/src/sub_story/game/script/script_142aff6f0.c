#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_142aff6f0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/script/script_140334100.h"
#include "americas/src/sub_story/game/vfx/vfx_14040ebd0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

int8_t sub_142aff6f0(struct s_142aff6f0_0 *a1, uint64_t a2, void *a3, uint32_t a4)
{
    uint8_t v1;
    struct s_142aff6f0_33 *v2;
    uint64_t v3, v4, v9;
    struct s_142aff6f0_34 *v5, *v6;
    uint32_t v7, v8, v10, v11;

    if (a4 == 1) {
        v1 = 1;
    } else {
        v1 = ((a4 ^ 2) | (a1->f0x8_32 ^ 1)) == 0;
    }
    v2 = (struct s_142aff6f0_33 *)a1->f0x10_64;
    v2->f0x0_8 = v2->f0x0_8 & v1;
    if ((uint32_t)a2 == 13) {
        v2->f0x1_8 = 1;
    }
    if ((a1->f0xc_8 & 2) != 0) {
        if (a3 == NULL) {
            v2->f0x8_8 = v1;
        } else {
            v3 = sub_140334100(a3);
            v2 = (struct s_142aff6f0_33 *)a1->f0x10_64;
            a2 = (uint32_t)a2;
            if ((uint8_t)v3 == 0) {
                v2->f0x8_8 = v1;
            }
        }
    }
    if (v2->f0x0_8 != 0) {
        return *(uint8_t *)(a1->f0x10_64 + ((uint64_t)(a1->f0xc_32 & 2) << 2));
    }
    v2->f0xc_32 = a2;
    v2->f0x10_64 = (uint64_t)a3;
    if ((uint32_t)a2 == 7) {
        v4 = 8;
    } else {
        if ((uint32_t)a2 == 5) {
            v5 = (struct s_142aff6f0_34 *)a1->f0x0_64;
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
                v6 = (struct s_142aff6f0_34 *)a1->f0x0_64;
                v7 = v5->f0x28_32;
                v8 = v6->f0x30_32;
                v9 = (v8 != 2 ? v6->f0x18_64 + ((uint64_t)v8 << 4) + 64 : (uint64_t)&g_147bd6018) + 8;
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                }
            } else {
                v10 = v5->f0x30_32;
                v9 = (v10 != 2 ? v5->f0x18_64 + ((uint64_t)v10 << 4) + 64 : (uint64_t)&g_147bd6018) + 8;
                v7 = v5->f0x28_32;
            }
            v11 = *(uint32_u *)v9;
            if ((v7 >> 22) & 1) {
                if ((v11 & 0x400000) != 0) {
                    v4 = 10;
                    *(uint32_u *)(a1->f0x10_64 + 4) = v4;
                    return *(uint8_t *)(a1->f0x10_64 + ((uint64_t)(a1->f0xc_32 & 2) << 2));
                }
            }
            if ((v7 >> 30) & 1) {
                v4 = (uint32_t)((int32_t)(v11 << 1) >> 31) & 7;
                *(uint32_u *)(a1->f0x10_64 + 4) = v4;
                return *(uint8_t *)(a1->f0x10_64 + ((uint64_t)(a1->f0xc_32 & 2) << 2));
            }
        } else {
            if ((uint32_t)a2 == 2) {
                v4 = 9;
                *(uint32_u *)(a1->f0x10_64 + 4) = v4;
                return *(uint8_t *)(a1->f0x10_64 + ((uint64_t)(a1->f0xc_32 & 2) << 2));
            }
            if (a3 != NULL) {
                v4 = VCALL(a3, 4)(a3);
                *(uint32_u *)(a1->f0x10_64 + 4) = v4;
                return *(uint8_t *)(a1->f0x10_64 + ((uint64_t)(a1->f0xc_32 & 2) << 2));
            }
        }
        v4 = 0;
    }
    *(uint32_u *)(a1->f0x10_64 + 4) = v4;
    return *(uint8_t *)(a1->f0x10_64 + ((uint64_t)(a1->f0xc_32 & 2) << 2));
}
