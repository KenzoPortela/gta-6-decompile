#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_144ed68a0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_1400175e0.h"
#include "americas/src/sub_story/game/audio/audio_1400177a0.h"
#include "americas/src/sub_story/game/audio/audio_140078fe0.h"
#include "americas/src/sub_story/game/script/script_14068bf70.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/audio/audio_144dda430.h"
#include "americas/src/sub_story/game/peds/peds_144ed7230.h"
#include "americas/src/sub_story/game/audio/audio_144f22a30.h"
#include "americas/src/sub_story/game/script/script_14520a650.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void class_1465f9850::vf21(struct s_14068c2c0_33 *a2, uint8_t a3, struct s_144ed6990_3 *a4)
{
    struct s_144ed68a0_32 *v1;
    uint16_t v2, v3;
    uint64_t v4, v5, v9, v10;
    int32_t v6, v14;
    uint32_t v7, v8;
    int64_t v11, v12, v13;

    ((struct class_1465f9120 *)((struct class_1465f9120 *)this))->vf21(a2, a3, a4);
    sub_14520a7f0(this);
    v1 = (struct s_144ed68a0_32 *)this->f0x100_64;
    if (__builtin_expect(!!(v1 == NULL), 1)) {
        return;
    }
    v2 = v1->f0x43_16;
    v3 = v1->f0x45_16;
    if (__builtin_expect(!!((v2 | v3) != 0), 0)) {
        v4 = *(uint64_u *)&g_14ab7ef38;
        v5 = (uint64_t)(uint32_t)v4 * 0x5cdcfaa7 + (v4 >> 32);
        *(uint64_u *)&g_14ab7ef38 = v5;
        v6 = v2 - (uint32_t)v3 + (uint32_t)(((uint32_t)v5 & 0x7fffffff) % (((uint64_t)v3 << 1) + 1));
        this->f0x8c_16 = ~(v6 >> 31) & v6;
    }
    v8 = v1->f0x4b_32;
    v7 = v1->f0x47_32;
    if ((v7 | v8) != 0) {
        v9 = *(uint64_u *)&g_14ab7ef38;
        v10 = (uint64_t)(uint32_t)v9 * 0x5cdcfaa7 + (v9 >> 32);
        *(uint64_u *)&g_14ab7ef38 = v10;
        v11 = (uint32_t)v10 & 0x7fffffff;
        v12 = (int32_t)(((uint64_t)v8 << 1) + 1);
        v13 = v11 / v12;
        if ((int32_t)v13 != v13) __trap("de");
        v14 = v7 - v8 + (uint32_t)(v11 % v12);
        this->f0x84_32 = (uint16_t)(~(v14 >> 31) & v14);
    }
    return;
}

void class_1465f9120::vf21(struct s_14068c2c0_33 *a2, uint8_t a3, struct s_144ed6990_3 *a4)
{
    uint64_t v1;
    uint32_t v2;
    int16_t v3;

    v1 = ((uint64_t)(sub_144ed7230(a2, a4)));
    v2 = (uint32_t)v1 - this->f0x18_32;
    this->f0xf3_32 = a4->f0x16_32;
    this->f0x38_64 = a4->f0xe_64;
    this->f0xfc_16 = (this->f0xfc_32 & 0xfffffe00) | (v2 & 0x1ff);
    this->sub_144ed6e00(a4->f0x71_32, 4);
    this->sub_144ed6e00(a4->f0x75_32, 36);
    this->sub_144ed6e00(a4->f0x79_32, 38);
    this->sub_144ed6e00(a4->f0x7d_32, 23);
    this->sub_144ed6e00(a4->f0x81_32, 3);
    this->sub_144ed6e00(a4->f0x5d_32, 0);
    this->sub_144ed6e00(a4->f0x61_32, 1);
    this->sub_144ed6e00(a4->f0xad_32, 8);
    this->sub_144ed6e00(a4->f0x65_32, 2);
    this->sub_144ed6e00(a4->f0x69_32, 34);
    this->sub_144ed6e00(a4->f0x6d_32, 37);
    this->sub_144ed6e00(a4->f0x85_32, 5);
    this->sub_144ed6e00(a4->f0x8d_32, 6);
    this->sub_144ed6e00(a4->f0x89_32, 15);
    this->sub_144ed6e00(a4->f0x91_32, 16);
    this->sub_144ed6e00(a4->f0x95_32, 17);
    this->sub_144ed6e00(a4->f0xa1_32, 20);
    this->sub_144ed6e00(a4->f0x99_32, 18);
    this->sub_144ed6e00(a4->f0xa5_32, 21);
    this->sub_144ed6e00(a4->f0x9d_32, 19);
    this->sub_144ed6e00(a4->f0xa9_32, 22);
    this->sub_144ed6e00(a4->f0xb1_32, 28);
    this->sub_144ed6e00(a4->f0xb5_32, 29);
    this->sub_144ed6e00(a4->f0xb9_32, 30);
    this->sub_144ed6e00(a4->f0xbd_32, 31);
    this->sub_144ed6e00(a4->f0xc1_32, 32);
    this->sub_144ed6e00(a4->f0xc5_32, 35);
    this->sub_144ed6e00(a4->f0xfa_32, 39);
    this->f0xe2_16 = a4->f0xc9_16;
    this->f0xea_8 = a4->f0xcb_8;
    this->f0xeb_8 = a4->f0xcd_8;
    this->f0xec_8 = a4->f0xcf_8;
    this->f0xed_8 = a4->f0xd1_8;
    this->f0xd8_16 = a4->f0x52_16;
    this->f0xda_16 = a4->f0x54_16;
    this->f0xdc_16 = a4->f0xd3_16;
    this->f0xe4_16 = a4->f0xd5_16;
    this->f0xe6_16 = a4->f0xd7_16;
    this->f0xe8_16 = a4->f0xd9_16;
    this->f0xde_16 = a4->f0x3c_16;
    this->f0xf2_8 = a4->f0x4a_8;
    this->f0x9c_16 = a4->f0xdc_16;
    this->f0xee_8 = a4->f0xdb_8;
    this->f0x9a_16 = a4->f0xdf_16;
    this->f0xef_8 = a4->f0xde_8;
    this->f0xa2_16 = a4->f0xe1_16;
    this->f0xa4_16 = a4->f0xe3_16;
    this->f0xa6_16 = a4->f0xe5_16;
    this->f0xa8_16 = a4->f0xe7_16;
    this->f0xaa_16 = a4->f0xe9_16;
    this->f0xac_16 = a4->f0xeb_16;
    this->f0x5c_f32 = (float)(int32_t)(int16_t)a4->f0xed_16 * 0.01f;
    this->f0xf0_8 = a4->f0xef_8;
    this->f0xf1_8 = a4->f0xf1_8;
    this->sub_144ed6f10(((struct s_144ed6f10_1 *)(a4)));
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if (a2->f0x3_8 > 1 || a2->f0x4_64 != 0 || a2->f0xc_8 != 0 || a2->f0xd_8 != 0) {
        this->f0xfa_8 = this->f0xfa_8 | 0x40;
    }
    if (a3 != 0) {
        return;
    }
    if (this->f0x80_16 == 0xffff) {
        v3 = a4->f0x3a_16;
        if (__builtin_expect(!!(v3 > -1), 0)) {
            this->f0x80_16 = v3;
        }
    }
    if (this->f0x9e_16 == 0xffff) {
        this->f0x9e_16 = a4->f0x36_16;
    }
    if (this->f0x82_16 == 0xffff) {
        this->f0x82_16 = a4->f0x38_16;
    }
    return;
}

void class_1465f9120::sub_144ed6e00(uint64_t a2, uint32_t a3)
{
    uint64_t v1, v2, v4, v9;
    uint32_t v3, v5, v7, v8;
    void *v6, *v10;

    if (__builtin_expect(!!((uint32_t)a2 == 0), 1)) {
        return;
    }
    v1 = (uint64_t)this->vt->vf9;
    if (__builtin_expect(!!(v1 != (uint64_t)class_1465f9120__vf9), 0)) {
        v2 = ((fn_t)v1)(this, a2, 0, 0);
    } else {
        v2 = ((uint64_t)(class_1465f9120__vf9(this, (uint32_t)a2, 0, 0)));
    }
    if (v2 == 0) {
        return;
    }
    v3 = this->f0xc_32;
    if (v3 != this->f0x8_32) {
        v4 = v3;
        v5 = a3;
        v6 = (void *)this->f0x10_64;
    } else {
        v7 = (v3 > 1 ? v3 >> 1 : 1) + v3;
        v6 = (void *)sub_144d9c140(8, ((uint64_t)v7 << 3) + ((uint64_t)v7 << 4));
        v8 = this->f0xc_32;
        if (v8 != 0) {
            memcpy(v6, ((void *)(this->f0x10_64)), ((uint64_t)v8 << 3) + ((uint64_t)v8 << 4));
        }
        v9 = this->f0x10_64;
        if (v9 != 0) {
            sub_144d9c130(v9);
        }
        this->f0x10_64 = (uint64_t)v6;
        this->f0x8_32 = v7;
        v4 = this->f0xc_32;
        v5 = a3;
    }
    this->f0xc_32 = v4 + 1;
    v10 = ((char *)(v6)) + (uint64_t)(uint32_t)v4 * 24;
    *(uint32_u *)v10 = v5;
    *(uint64_u *)(((char *)(v10)) + 8) = v2;
    *(uint8_t *)(((char *)(v10)) + 16) = 0;
    return;
}

void class_1465f9120::sub_144ed6f10(struct s_144ed6f10_1 *a2)
{
    uint16_t v1, v5, v8, v9, v10, v15, v19, v20, v29, v33;
    uint64_t v2, v3, v6, v7, v11, v12, v16, v17, v21, v30, v34;
    float v4;
    uint16_t v13;
    uint32_t v14, v18, v22, v24, v28;
    int32_t v23, v31, v32, v35, v36;
    int64_t v25, v26, v27;

    v1 = a2->f0x1c_16;
    if (__builtin_expect(!!(v1 != 0), 0)) {
        v2 = *(uint64_u *)&g_14ab7ef38;
        v3 = (uint64_t)(uint32_t)v2 * 0x5cdcfaa7 + (v2 >> 32);
        *(uint64_u *)&g_14ab7ef38 = v3;
        v4 = (float)(int32_t)((uint32_t)(((uint32_t)v3 & 0x7fffffff) % (((uint64_t)v1 << 1) + 1)) - v1) * 0.01f;
    } else {
        v4 = 0.0f;
    }
    v5 = a2->f0x20_16;
    if (__builtin_expect(!!(v5 != 0), 0)) {
        v6 = *(uint64_u *)&g_14ab7ef38;
        v7 = (uint64_t)(uint32_t)v6 * 0x5cdcfaa7 + (v6 >> 32);
        *(uint64_u *)&g_14ab7ef38 = v7;
        v8 = (uint32_t)(((uint32_t)v7 & 0x7fffffff) % (((uint64_t)v5 << 1) + 1)) - v5;
    } else {
        v8 = 0;
    }
    this->f0x88_f32 = f32_fma((float)(int32_t)(int16_t)a2->f0x1a_16, 0.01f, v4);
    this->f0x8e_16 = v8 + a2->f0x1e_16;
    v9 = a2->f0x26_16;
    if (__builtin_expect(!!(v9 != 0xffff), 0)) {
        v10 = a2->f0x28_16;
        if (v10 != 0) {
            v11 = *(uint64_u *)&g_14ab7ef38;
            v12 = (uint64_t)(uint32_t)v11 * 0x5cdcfaa7 + (v11 >> 32);
            *(uint64_u *)&g_14ab7ef38 = v12;
            v13 = (uint32_t)(((uint32_t)v12 & 0x7fffffff) % (((uint64_t)v10 << 1) + 1)) - v10;
            if (v13 != -361) {
                v14 = (int32_t)v13 + 360;
            } else {
                v14 = 0;
            }
        } else {
            v14 = 360;
        }
        this->f0xb0_16 = v9 + v14;
        v15 = a2->f0x24_16;
        if (__builtin_expect(!!(v15 != 0), 0)) {
            v16 = *(uint64_u *)&g_14ab7ef38;
            v17 = (uint64_t)(uint32_t)v16 * 0x5cdcfaa7 + (v16 >> 32);
            *(uint64_u *)&g_14ab7ef38 = v17;
            v18 = (int16_t)((uint32_t)(((uint32_t)v17 & 0x7fffffff) % (((uint64_t)v15 << 1) + 1)) - v15);
        } else {
            v18 = 0;
        }
        v19 = f32_to_i32_trunc(as_f32((uint32_t)sub_144ddc2f0((float)(int32_t)((int16_t)a2->f0x22_16 + v18))));
    } else {
        this->f0xb0_16 = 0xffff;
        v19 = 0;
    }
    this->f0xae_16 = v19;
    v20 = a2->f0x2c_16;
    v21 = *(uint64_u *)&g_14ab7ef38;
    if (__builtin_expect(!!(v20 != 0), 0)) {
        v21 = (uint64_t)(uint32_t)v21 * 0x5cdcfaa7 + (v21 >> 32);
        v22 = (uint32_t)(((uint32_t)v21 & 0x7fffffff) % (((uint64_t)v20 << 1) + 1)) - v20;
    } else {
        v22 = 0;
    }
    v23 = a2->f0x2a_16 + v22;
    this->f0x8c_16 = ~(v23 >> 31) & v23;
    v24 = a2->f0x32_32;
    if (__builtin_expect(!!(v24 != 0), 0)) {
        v21 = (uint64_t)(uint32_t)v21 * 0x5cdcfaa7 + (v21 >> 32);
        v25 = (uint32_t)v21 & 0x7fffffff;
        v26 = (int32_t)(((uint64_t)v24 << 1) + 1);
        v27 = v25 / v26;
        if ((int32_t)v27 != v27) __trap("de");
        v28 = (uint32_t)(v25 % v26) - v24;
    } else {
        v28 = 0;
    }
    this->f0x84_32 = v28 + a2->f0x2e_32;
    v29 = a2->f0x44_16;
    v30 = (uint64_t)(uint32_t)v21 * 0x5cdcfaa7 + (v21 >> 32);
    v31 = a2->f0x42_16 + ((uint32_t)(((uint32_t)v30 & 0x7fffffff) % (((uint64_t)v29 << 1) + 1)) - v29);
    v32 = v31 < 20000 ? v31 : 20000;
    this->f0x94_16 = v32 > 100 ? v32 : 100;
    v33 = a2->f0x48_16;
    v34 = (uint64_t)(uint32_t)v30 * 0x5cdcfaa7 + (v30 >> 32);
    *(uint64_u *)&g_14ab7ef38 = v34;
    v35 = a2->f0x46_16 + ((uint32_t)(((uint32_t)v34 & 0x7fffffff) % (((uint64_t)v33 << 1) + 1)) - v33);
    v36 = v35 < 23900 ? v35 : 23900;
    this->f0x96_16 = ~(v36 >> 31) & v36;
    this->f0x90_16 = a2->f0x4f_16;
    this->f0x92_16 = a2->f0xf7_16;
    return;
}
