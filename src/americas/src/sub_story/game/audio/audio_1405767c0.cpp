#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1405767c0.h"
#include "americas/src/sub_story/game/audio/audio_140017050.h"
#include "americas/src/sub_story/game/audio/audio_1400175e0.h"
#include "americas/src/sub_story/game/audio/audio_14003ef50.h"
#include "americas/src/sub_story/game/camera/camera_140088c70.h"
#include "americas/src/sub_story/game/audio/audio_140140740.h"
#include "americas/src/sub_story/game/audio/audio_140198950.h"
#include "americas/src/sub_story/game/audio/audio_14045f6e0.h"
#include "americas/src/sub_story/game/task/ai_1406ab8d0.h"
#include "americas/src/sub_story/game/audio/audio_144e71530.h"
#include "americas/src/sub_story/game/audio/audio_144ed3190.h"
#include "americas/src/sub_story/game/renderer/renderer_145006230.h"
#include "americas/src/sub_story/game/audio/audio_14528dc30.h"
#include "americas/src/sub_story/game/scene/scene_1453077f0.h"

int32_t class_1465f9a30::vf11(uint64_t a2, struct s_140140740_2 *a3, struct s_140140740_3 *a4, uint64_t a5)
{
    uint64_t v1, v2, v3, v6, v7, v15;
    void *v4, *v5;
    uint128_t v8, v9;
    v256_t v10, v11, v12;
    uint32_t v13, v14;

    v1 = a5;
    v2 = ((struct class_1465f9120 *)((struct class_1465f9120 *)this))->vf11(a2, a3, a4);
    if ((uint32_t)v2 != 0) {
        return v2;
    }
    v3 = this->f0x38_64;
    v4 = ((char *)((void *)this)) + 256;
    v5 = (void *)(((uint32_t)this->f0xfc_16 & 0x1ff) + this->f0x18_64);
    v6 = v3 & 0x30000000000;
    this->f0x250_8 = (v3 & 0xc000000000) == 0x4000000000;
    sub_140576920(((struct s_140576920_0 *)(v4)), this, ((struct s_140088f00_0 *)(v5)));
    if (__builtin_expect(!!(v6 == 0x10000000000), 0)) {
        sub_144e71530(((struct s_140576920_0 *)(v4)), *(uint32_u *)(g_14aa31a7c + (((uint32_t)this->f0x7f_8 & 0x1f) << 5)), __noarg, __noarg);
        v7 = ((uint64_t (*)(FD_ANYARGS))sub_14528e070)((uint8_t)*(uint32_u *)v5, this, a3, a4, v1,   &v8,   &v9);
        sub_144ed3190(((struct class_1465f9850 *)(this)), 0, ((void *)(v7)));
        if (this->f0x250_8 == 1) {
            v10 = concat256_128(v8, v9);
            v11 = v_eq32x8(v10, v10);
            v12 = xor256(v_eq16x16(v11, *(v256_u *)(((char *)((void *)this)) + 180)), v11);
            v13 = movemask8x16(((uint128_t)v_truncsats16to8x8(extract128_256(v12, 128)) << 64) | v_truncsats16to8x8(trunc128_256(v12)));
            v14 = v13 - 1;
            if ((uint16_t)(v13 ^ v14) > (uint16_t)v14) {
                sub_145006230(((struct class_1465f9850 *)(this)));
            }
        }
    } else {
        v15 = sub_14528e070((uint8_t)*(uint32_u *)v5, ((struct class_1465f9120 *)(this)), a3, a4, v1);
        sub_144ed3190(((struct class_1465f9850 *)(this)), 0, ((void *)(v15)));
    }
    return v2;
}

void sub_140576920(struct s_140576920_0 *a1, struct class_1465f9a30 *a2, struct s_140576aa0_0 *a3)
{
    uint32_t v1, v2, v3, v5, v8;
    uint64_t v4, v6;
    uint16_t v7;
    void *v9, *v10;
    uint8_t local_50[28];

    a1->f0x146_8 = (a1->f0x146_8 & 0xe0) | (a2->f0x7e_8 & 0x1f);
    v1 = *(uint32_u *)&g_14ab73a88;
    a1->f0x144_16 = (a1->f0x144_32 & 0xfffff800) | ((uint32_t)(((uint64_t)a2 - *(uint64_u *)(*(uint64_u *)&g_14ab73aa0 + (uint64_t)a2->f0x7e_8 * 0x8ad0 + 0x8ab8)) / v1) & 0x7ff);
    *(uint64_u *)local_50 = 0;
    *(uint32_u *)&local_50[8] = 0;
    *(uint64_u *)&local_50[16] = 0;
    *(uint32_u *)&local_50[24] = 0;
    sub_140576aa0(a3, ((struct s_140198950_1 *)(local_50)));
    v2 = *(uint32_u *)&local_50[8];
    if (__builtin_expect(!!(v2 > 6), 0)) {
        v3 = v2 * 40;
        if (v1 < v3) {
            return;
        }
        v4 = sub_1406abbe0(v3, a2->f0x7e_8);
        if (v4 == 0) {
            return;
        }
        v5 = *(uint32_u *)&g_14ab73a88;
        v6 = *(uint64_u *)(*(uint64_u *)&g_14ab73aa0 + (uint64_t)a2->f0x7e_8 * 0x8ad0 + 0x8ab8);
        v7 = (v4 - v6) / v5;
        a1->f0x148_16 = v7;
        if (a1->f0x10_64 == 0) {
            a1->f0x10_64 = v6 + v7 * v5;
        }
        a1->f0x8_32 = v2;
    } else {
        if (a1->f0x10_64 == 0) {
            a1->f0x10_64 = (uint64_t)a1 + 48;
        }
        a1->f0x8_32 = 6;
    }
    if (a1->f0x20_64 == 0) {
        a1->f0x20_64 = (uint64_t)a1 + 288;
    }
    a1->f0x18_32 = 3;
    v8 = *(uint32_u *)&local_50[24];
    if (v8 != 0) {
        v9 = *(ptr_u *)&local_50[16];
        v10 = ((char *)(v9)) + (uint64_t)v8 * 12;
        for (;;) {
            sub_140576b00(a1, *(uint32_u *)v9, *(uint32_u *)(((char *)(v9)) + 4));
            v9 = ((char *)(v9)) + 12;
            if (v9 == v10) break;
        }
    }
    sub_140576b50(a1, ((struct s_140576b50_1 *)(*(uint64_u *)local_50)), v2); return;
}

void sub_140576aa0(struct s_140576aa0_0 *a1, struct s_140576aa0_1 *a2)
{
    void *v1, *v5;
    uint8_t v2, v4;
    uint64_t v3;
    uint32_t v6;

    a2->f0x20_64 = 4;
    v1 = ((char *)((void *)a1)) + 5;
    v2 = a1->f0x4_8;
    v3 = v2 == 0 ? (uint64_t)v1 : (uint64_t)a1 + ((uint64_t)v2 * 9 + (uint64_t)v2 * 18 + v2 + v2) + 5;
    v4 = *(uint8_t *)v3;
    a2->f0x0_64 = (uint64_t)v1;
    a2->f0x8_32 = v2;
    v5 = (void *)(v3 + 1);
    a2->f0x10_64 = (uint64_t)v5;
    v6 = *(uint8_t *)v3;
    a2->f0x18_32 = v6;
    a2->f0x28_64 = (v4 == 0 ? (uint64_t)v5 : v3 + (uint64_t)v4 * 12 + 1) - (uint64_t)a1;
    return;
}

void sub_140576b00(struct s_140576b00_0 *a1, uint32_t a2, float a3)
{
    void *v1, *v5;
    uint32_t v2;
    uint64_t v3, v4;

    v2 = a1->f0x1c_32;
    v1 = (void *)a1->f0x20_64;
    if (v2 != 0) {
        v3 = ((uint64_t)v2 << 2) + ((uint64_t)v2 << 3);
        v4 = 0;
        do {
            if (*(uint32_u *)(((char *)(v1)) + v4) == a2) {
                return;
            }
            v4 = v4 + 12;
        } while (v3 != v4);
    }
    v5 = ((char *)(v1)) + (uint64_t)v2 * 12;
    a1->f0x1c_32 = v2 + 1;
    *(float_u *)(((char *)(v5)) + 8) = a3;
    *(float_u *)(((char *)(v5)) + 4) = a3;
    *(uint32_u *)v5 = a2;
    return;
}

void sub_140576b50(struct s_140576b50_0 *a1, struct s_140576b50_1 *a2, uint32_t a3)
{
    uint64_t rbp;
    uint64_t v1, v7, v8, v9, v12, v13, v15, v17, v19;
    uint32_t v2, v5, v6, v10, v11, v16;
    void *v3, *v4, *v14, *v18;

    if (a3 == 0) {
        return;
    }
    v1 = 0;
    do {
        v2 = a1->f0xc_32;
        v3 = (void *)a1->f0x10_64;
        a1->f0xc_32 = v2 + 1;
        v4 = ((char *)(v3)) + (uint64_t)v2 * 40;
        *(uint32_u *)(((char *)(v4)) + 32) = a2->f0x0_8;
        v5 = a2->f0x5_32;
        if (v5 == 0) {
            v6 = a2->f0x1_32;
            *(uint32_u *)v4 = v6;
            v7 = (rbp & 0xffffffffffffff00) | 1;
        } else {
            v8 = VCALL(a1, 1)(a1, v5, 0);
            *(uint64_u *)v4 = v8;
            if (v8 == 0) {
                v9 = 0;
                v10 = 0x3f800000;
                *(uint32_u *)v4 = v10;
                v7 = (v9 & 0xffffffffffffff00) | 1;
            } else {
                v7 = 0;
            }
        }
        sub_1453077f0(a1, 1, (uint32_t)v1, (uint8_t)v7);
        v11 = a2->f0xd_32;
        if (__builtin_expect(!!(v11 == 0), 0)) {
            *(uint32_u *)(((char *)(v4)) + 8) = a2->f0x9_32;
            v12 = (v7 & 0xffffffffffffff00) | 1;
        } else {
            v13 = VCALL(a1, 1)(a1, v11, 0);
            v14 = ((char *)(v4)) + 8;
            *(uint64_u *)v14 = v13;
            if (v13 == 0) {
                *(uint32_u *)v14 = 0x3f800000;
                v15 = 0;
                v12 = (v15 & 0xffffffffffffff00) | 1;
            } else {
                v12 = 0;
            }
        }
        sub_1453077f0(a1, 2, (uint32_t)v1, (uint8_t)v12);
        v16 = a2->f0x15_32;
        if (__builtin_expect(!!(v16 != 0), 0)) {
            v17 = VCALL(a1, 1)(a1, v16, 0);
            v18 = ((char *)(v4)) + 16;
            *(uint64_u *)v18 = v17;
            if (v17 != 0) {
                rbp = 0;
                goto continue_b9;
            }
            *(uint32_u *)v18 = 0x3f800000;
            v12 = 0;
        } else {
            *(uint32_u *)(((char *)(v4)) + 16) = a2->f0x11_32;
        }
        rbp = (v12 & 0xffffffffffffff00) | 1;
    continue_b9:
        sub_1453077f0(a1, 3, (uint32_t)v1, (uint8_t)rbp);
        v19 = VCALL(a1, 1)(a1, a2->f0x19_32, 1);
        v1 = v1 + 1;
        *(uint64_u *)(((char *)(v4)) + 24) = v19;
        a2 = ((struct s_140576b50_1 *)(((char *)((void *)a2)) + 29));
    } while (a3 != v1);
    return;
}
