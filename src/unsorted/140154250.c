#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140154250.h"
#include "unsorted/140001000.h"
#include "unsorted/140007d30.h"
#include "unsorted/14000aa70.h"
#include "unsorted/14002cb00.h"
#include "unsorted/140038190.h"
#include "unsorted/141678f00.h"
#include "unsorted/144da1090.h"
#include "unsorted/144e24ee0.h"
#include "unsorted/144e341e0.h"
#include "unsorted/144eeabd0.h"
#include "unsorted/144f43dd0.h"
#include "unsorted/1455db8cc.h"

void sub_140154250(struct s_140154250_0 *a1, struct s_140154250_1 *a2, uint8_t a3)
{
    int16_t v1, v10;
    struct s_140154250_33 *v2;
    struct s_140154250_34 *v3;
    uint64_t v4, v6, v7;
    struct s_140154250_35 *v5;
    uint32_t v8, v9, v14;
    int32_t v11;
    uint8_t v12;
    struct s_140154250_36 *v13;
    uint8_t local_178[44];
    uint8_t local_14c[4];
    uint8_t local_148[128];
    uint8_t local_c8[128];

    v1 = a2->f0x92_16;
    v2 = (struct s_140154250_33 *)VCALL(a2, 20)(a2);
    if (v2 == NULL) {
        return;
    }
    v3 = (struct s_140154250_34 *)sub_144e258f0(a2);
    if (v3 == NULL) {
        return;
    }
    if ((uint8_t)sub_144e34620(v3->f0x170_64) == 0) {
        return;
    }
    if (a1->f0x20_16 <= (uint32_t)v1) {
        return;
    }
    v4 = (uint32_t)v1;
    v5 = *(ptr_u *)(a1->f0x18_64 + (v4 << 3));
    if (v5 == NULL) {
        return;
    }
    if (a3 != 0) {
        if (v5->f0x1d4_32 == v2->f0x1d4_32) {
            sub_141678f00(v5, v2);
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            v6 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192;
            v7 = *(uint64_u *)v6;
            if (v7 == 0) {
                *(v256_u *)&local_c8[96] = v256(0, 0, 0, 0);
                *(v256_u *)&local_c8[64] = v256(0, 0, 0, 0);
                *(v256_u *)&local_c8[32] = v256(0, 0, 0, 0);
                *(v256_u *)local_c8 = v256(0, 0, 0, 0);
            }
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
                v7 = *(uint64_u *)v6;
            }
            if (v7 == 0) {
                *(v256_u *)&local_148[96] = v256(0, 0, 0, 0);
                *(v256_u *)&local_148[64] = v256(0, 0, 0, 0);
                *(v256_u *)&local_148[32] = v256(0, 0, 0, 0);
                *(v256_u *)local_148 = v256(0, 0, 0, 0);
            }
            sub_144eeb550(v3, local_c8, local_148);
            if ((int32_t)v2->f0x1d4_32 >= 1) {
                v8 = 0;
                do {
                    v9 = *(uint32_u *)(sub_144da1090(v2, v8, local_14c) + 28);
                    v10 = (uint16_t)sub_140038190(v3, v9);
                    if ((*(uint32_u *)(local_178 + ((uint64_t)((uint32_t)v10 >> 5) << 2) + 48) >> ((uint32_t)(uint16_t)v10 & 0x1f)) & 1) {
                        sub_144f43dd0(v5, v8);
                    }
                    v11 = v8 + 1;
                    v8 = v11;
                } while ((int32_t)v8 < (int32_t)v2->f0x1d4_32);
            }
        }
    }
    if (a1->f0x40_16 > (uint32_t)v1) {
        v12 = a2->f0x30_8;
        v13 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v12 << 3));
        v14 = (uint32_t)(((uint64_t)a2 - v13->f0x0_64) / v13->f0x8_32) & 0x1ffff;
        *(uint32_u *)(a1->f0x38_64 + (v4 << 2)) = (((uint32_t)v12 & 0x1f) << 17) | v14 | ((*(uint32_u *)(v13->f0x28_64 + ((uint64_t)v14 << 2)) << 5) & 0xffc00000);
    }
    if (a1->f0x30_16 > (uint32_t)v1) {
        *(uint8_t *)(a1->f0x28_64 + v4) = 1;
    }
    return;
}
