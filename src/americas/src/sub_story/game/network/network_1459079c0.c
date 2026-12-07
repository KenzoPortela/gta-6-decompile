#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1459079c0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_1401e8e10.h"
#include "americas/src/sub_story/game/peds/peds_141aa82f0.h"
#include "americas/src/sub_story/game/peds/peds_141aa8c20.h"
#include "americas/src/sub_story/game/stats/stats_141aa8e70.h"
#include "americas/src/sub_story/game/network/network_145908390.h"

int32_t sub_1459079c0(struct class_146522430 *a1, struct s_141aa8c20_1 *a2, struct s_1459079c0_2 *a3)
{
    uint64_t rbp;
    float v1, v4, v16;
    uint128_t v2, v14, v17;
    struct s_1459079c0_33 *v3;
    uint32_t v5, v10, v11, v12;
    uint8_t v6;
    uint64_t v7, v8;
    struct s_1459079c0_34 *v9;
    void *v13;
    struct s_1459079c0_32 *v15;

    if ((a1->f0x838_8 & 0x10) != 0) {
        v1 = a3->f0x284_f32;
        v2 = sub_141aa8c20(a1, a2, 0);
        v3 = (struct s_1459079c0_33 *)a1->f0x1d30_64;
        if (v1 > as_f32((uint32_t)v2) - v3->f0x328_f32) {
            return 0;
        }
        v4 = a3->f0x1c4_f32 - a3->f0x284_f32;
        if (0.0f > v4) {
            return 0;
        }
        v5 = a3->f0x328_32;
        v6 = a3->f0x480_8;
        v7 = (uint64_t)v5 & 0x1ffff;
        if (v7 == 0x1ffff) {
            v8 = 0;
            rbp = 0;
        } else {
            v9 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v5 >> 17) & 0x1f) << 3));
            if (v9 != NULL) {
                v10 = *(uint32_u *)(v9->f0x28_64 + (v7 << 2));
                v11 = (v10 >> 17) & 0x3ff;
                if (v11 != v5 >> 22) {
                    v8 = 0;
                    rbp = v11;
                } else {
                    v12 = v9->f0x30_32;
                    if ((v10 & v12) != v12) {
                        v8 = 0;
                        rbp = v11;
                    } else {
                        v13 = (void *)v9->f0x0_64;
                        if (v13 == NULL) {
                            v8 = 0;
                            rbp = v11;
                        } else {
                            v8 = *(uint8_t *)(v13 + (uint32_t)v7 * v9->f0x8_32 + 48) == 3;
                            rbp = v11;
                        }
                    }
                }
            } else {
                v8 = 0;
                rbp = 0;
            }
        }
        ((void (*)(FD_ANYARGS))sub_145908390)(v3, a2, v8, v6 > 63,   &v14);
        if (as_f32((uint32_t)v14) > v4) {
            return 0;
        }
    }
    v15 = (struct s_1459079c0_32 *)a1->f0x828_64;
    if (v15 != NULL) {
        if ((uint8_t)sub_141aa8e70(v15->f0x9c_32) != 0) {
            v16 = a3->f0x284_f32;
            v17 = sub_141aa8c20(a1, a2, 0);
            if (as_f32((uint32_t)v17) - *(float_u *)(a1->f0x1d30_64 + 808) > v16) {
                return 0;
            }
            rbp = 0;
        }
    }
    return (rbp & 0xffffffffffffff00) | 1;
}
