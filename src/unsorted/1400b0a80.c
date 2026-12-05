#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1400b0a80.h"
#include "unsorted/140001000.h"
#include "unsorted/140004380.h"
#include "unsorted/14000aa70.h"
#include "unsorted/140057960.h"
#include "unsorted/1402e5390.h"
#include "unsorted/140b19cc0.h"
#include "unsorted/140fb9c70.h"
#include "unsorted/14246e340.h"
#include "unsorted/142533910.h"
#include "unsorted/142533cd0.h"
#include "unsorted/1435ccc30.h"
#include "unsorted/144dc06e0.h"
#include "unsorted/144e23700.h"
#include "unsorted/145162130.h"
#include "unsorted/1454f4350.h"
#include "unsorted/1455ad6e0.h"
#include "unsorted/1455c9860.h"

uint64_t sub_1400b0a80(struct s_1400b0a80_0 *a1, uint8_t a2, struct s_1400b0a80_2 *a3)
{
    uint8_t v1, v6, v12;
    struct s_1400b0a80_34 *v2;
    uint64_t v3, v11;
    uint32_t v4, v8, v14;
    void *v5, *v7;
    struct s_1400b0a80_35 *v9;
    struct s_1400b0a80_36 *v10;
    struct s_1400b0a80_37 *v13;
    uint16_t v15;
    uint8_t local_80[32];
    uint8_t local_60[5];
    uint128_t local_58;
    uint8_t local_48[16];

    v1 = a1->f0x2c_8;
    sub_1455ad6e0(a1, a2);
    v2 = (struct s_1400b0a80_34 *)sub_145162130(*(uint32_u *)(*(uint64_u *)(a1->f0x20_64 + 832) + 156));
    if (v2 == NULL) {
        return (uint64_t)v2;
    }
    if (v2->f0x2c_32 != 0 || v2->f0x3c_32 != 0) {
        sub_1454f4350(v2, a2);
        ((void (*)(FD_ANYARGS))sub_1455c9860)(v2->f0x2c_32, v2->f0x30_64,   &v3);
        v4 = v2->f0x3c_32;
        if (v4 != 0) {
            if (a3 == NULL) {
                v5 = (void *)v2->f0x40_64;
                v6 = 1;
                v7 = v5 + ((uint64_t)v4 << 3);
            } else if ((uint8_t)sub_144e238f0(a3->f0x9c_32) == 0) {
                v5 = (void *)v2->f0x40_64;
                v6 = 1;
                v7 = v5 + ((uint64_t)v4 << 3);
            } else {
                *(uint8_t *)&local_80[4] = 0;
                *(uint32_u *)local_80 = 0;
                sub_140fbaa50(a3, local_80);
                v8 = v2->f0x3c_32;
                if (v8 == 0) {
                    v3 = v8;
                    goto L_b13;
                }
                v5 = (void *)v2->f0x40_64;
                v6 = ((*(uint8_t *)&local_80[2] | *(uint8_t *)local_80) ^ 1) & a2;
                v7 = v5 + ((uint64_t)v8 << 3);
            }
            do {
                v9 = *(ptr_u *)v5;
                v10 = (struct s_1400b0a80_36 *)v9->f0x100_64;
                if (v10 == NULL) {
                    v11 = 0;
                } else {
                    v11 = (__clobbered_r8 & 0xffffffffffffff00) | (v10->f0x34_8 & 1);
                }
                ((void (*)(FD_ANYARGS))class_1462e68f0__vf60)((struct class_1462e68f0 *)v9, 4, (v11 & 0xffffffffffffff00) | ((uint8_t)v11 & v6), 0,   &v3);
                v5 = v5 + 8;
            } while (v5 != v7);
        }
    L_b13:
        v12 = a3 == NULL;
        if (((((v1 & 4) >> 2) ^ a2 ^ 1) | v12) != 0) {
            v2 = (struct s_1400b0a80_34 *)((v3 & 0xffffffffffffff00) | v12);
        } else {
            v2 = (struct s_1400b0a80_34 *)sub_144e238f0(a3->f0x9c_32);
            if ((uint8_t)(uint64_t)v2 != 0) {
                local_58 = *(uint128_t *)(*(uint64_u *)(a1->f0x20_64 + 832) + 112);
                sub_144dc3790(&local_58, local_48);
                sub_14246e340(local_48, a3, a2);
                v13 = *(ptr_u *)&g_14abb6918;
                v14 = (uint32_t)(((uint64_t)a3 - v13->f0x0_64) / v13->f0x8_32) & 0x1ffff;
                *(uint32_u *)local_60 = (*(uint32_u *)(v13->f0x28_64 + ((uint64_t)v14 << 2)) & 0xfffe0000) | v14;
                *(uint8_t *)&local_60[4] = a2;
                *(ptr_u *)local_80 = local_60;
                *(ptr_u *)&local_80[8] = (void *)sub_142533910;
                *(ptr_u *)&local_80[16] = (void *)sub_142533cd0;
                *(ptr_u *)&local_80[24] = (void *)sub_140004380;
                v2 = (struct s_1400b0a80_34 *)sub_1402e5b80(4, local_80);
            }
        }
    } else {
        v15 = v2->f0x54_16;
        if (v15 != 0xffff) {
            return sub_1435cf2d0(a2, v15);
        }
    }
    return (uint64_t)v2;
}
