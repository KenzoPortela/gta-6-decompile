#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_144cd6540.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004ce0.h"
#include "americas/src/sub_story/game/network/network_140005030.h"
#include "americas/src/sub_story/game/audio/audio_140014c60.h"
#include "americas/src/sub_story/game/physics/physics_1400525e0.h"
#include "americas/src/sub_story/game/renderer/renderer_140102430.h"
#include "americas/src/sub_story/game/network/network_14016c040.h"
#include "americas/src/sub_story/game/vfx/vfx_1402a20c0.h"
#include "americas/src/sub_story/game/peds/peds_1402a23d0.h"
#include "americas/src/sub_story/game/vfx/vfx_1402a24d0.h"
#include "americas/src/sub_story/game/network/network_1406b1d50.h"
#include "americas/src/sub_story/game/camera/camera_140b2d0d0.h"
#include "americas/src/sub_story/game/renderer/renderer_140cb1a80.h"
#include "americas/src/sub_story/game/audio/audio_1417a1e10.h"
#include "americas/src/sub_story/game/animation/animation_1431a83f0.h"
#include "americas/src/sub_story/game/animation/animation_1431a84f0.h"
#include "americas/src/sub_story/game/animation/animation_1431a8550.h"
#include "americas/src/sub_story/game/animation/animation_1431a85a0.h"
#include "americas/src/sub_story/game/audio/audio_144787dd0.h"
#include "americas/src/sub_story/game/camera/camera_144d9e2f0.h"
#include "americas/src/sub_story/game/physics/physics_144da60a0.h"
#include "americas/src/sub_story/game/physics/physics_144db7670.h"
#include "americas/src/sub_story/game/network/network_145374360.h"
#include "americas/src/sub_story/game/network/network_1453744f0.h"
#include "americas/src/sub_story/game/network/network_145374c70.h"

void sub_144cd6540(struct s_144cd6540_0 *a1, struct s_144cd6540_1 *a2, struct s_144cd6540_2 *a3, uint32_t a4)
{
    void *v1, *v5;
    struct s_144cd6540_32 *v2;
    uint8_t v3;
    uint64_t v4, v6;
    uint64_t local_30;

    local_30 = 0;
    if (a2 == NULL) {
        v1 = (void *)a1->f0x8_64;
        v2 = (struct s_144cd6540_32 *)VCALL(v1, 1)(v1);
        a1 = (struct s_144cd6540_0 *)__clobbered_rcx;
    } else {
        v2 = (struct s_144cd6540_32 *)a2->f0x28_64;
    }
    v3 = 1;
    if (v2 == NULL) {
        v4 = 0;
        v2 = NULL;
    } else if (v2->f0x18_8 == 1 || v2->f0x10_64 == 0) {
        v4 = 0;
        v2 = NULL;
    } else {
        v4 = sub_144787e70(v2, a4, &local_30);
        v3 = local_30 == 0;
    }
    a3->f0x410_64 = 0;
    a3->f0x60_32 = 0;
    a3->f0xc8_32 = 0;
    a3->f0x130_32 = 0;
    a3->f0x198_32 = 0;
    a3->f0x200_32 = 0;
    a3->f0x268_32 = 0;
    a3->f0x2d0_32 = 0;
    a3->f0x338_32 = 0;
    a3->f0x3a0_32 = 0;
    a3->f0x408_32 = 0;
    a3->f0x418_32 = 0;
    if (v3 != 0) {
        return;
    }
    v5 = ((char *)((void *)a3)) + 936;
    if ((uint8_t)v4 == 0) {
        sub_144cd7570(a4, ((struct s_1406b1d50_2 *)(v5)), 0, 0);
        v2 = NULL;
        v6 = 1072;
    } else {
        sub_145374930(v2, a4, ((struct s_1406b1d50_2 *)(v5)), 0, 0);
        v6 = 1080;
    }
    *(ptr_u *)(((char *)((void *)a3)) + v6) = v2;
    return;
}

void sub_144cd6660(struct s_144cd6660_0 *a1, struct s_144d9e2f0_0 *a2)
{
    uint64_t v1, v2, v3, v4, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24,
        v25, v26;
    uint32_t v5, v8, v9;
    struct s_144cd6660_32 *v6, *v7;
    int8_t v27;
    uint32_t local_20;
    uint32_t local_1c;

    a1->f0x5aa_8 = a1->f0x5aa_8 | 0x40;
    v1 = sub_1406b4c80(a2);
    a1->f0x5aa_8 = (a1->f0x5aa_8 & 0x7f) | ((uint8_t)v1 << 7);
    v2 = sub_1406b4cb0(a2);
    a1->f0x5ab_8 = (a1->f0x5ab_8 & 0xfe) | (uint8_t)v2;
    v3 = sub_1406b4ce0(a2);
    a1->f0x5ab_8 = (a1->f0x5ab_8 & 0xfd) | ((uint8_t)v3 << 1);
    v4 = sub_1406b4d10(a2);
    a1->f0x5ab_8 = (a1->f0x5ab_8 & 0xfb) | ((uint8_t)v4 << 2);
    sub_1406b5180(a2, &local_1c);
    v5 = local_1c;
    if (v5 != 0) {
        v6 = (struct s_144cd6660_32 *)sub_1402a23d0(v5, 0x6f0783f5);
        v7 = (struct s_144cd6660_32 *)a1->f0x348_64;
        if (v7 != v6) {
            if (v6 != NULL) {
                v8 = atomic_add32((uint64_t)&v6->f0x8_32, 1);
                v7 = (struct s_144cd6660_32 *)a1->f0x348_64;
            }
            if (v7 != NULL) {
                v9 = atomic_add32((uint64_t)&v7->f0x8_32, 0xffffffff);
                if (v9 == 1) {
                    VCALL(v7, 0)(v7, 1);
                }
            }
            a1->f0x348_64 = (uint64_t)v6;
        }
    }
    sub_1406b5470(a2, &local_20);
    a1->f0x350_64 = 0;
    if (local_20 != 0) {
        a1->f0x350_64 = ((struct class_146400f50 *)(*(uint64_u *)&g_14abbe958))->sub_1402a24d0(&local_20);
    }
    v10 = sub_1406b4d40(a2);
    a1->f0x5ab_8 = (a1->f0x5ab_8 & 0xdf) | ((uint8_t)v10 << 5);
    v11 = sub_1406b4d70(a2);
    a1->f0x5ac_8 = (a1->f0x5ac_8 & 0xfe) | (uint8_t)v11;
    v12 = sub_1406b4da0(a2);
    a1->f0x5ad_8 = (a1->f0x5ad_8 & 0xfc) | (uint8_t)v12;
    v13 = sub_1406b4dd0(a2);
    a1->f0x5ad_8 = (a1->f0x5ad_8 & 0xfb) | ((uint8_t)v13 << 2);
    v14 = sub_1406b4e00(a2);
    a1->f0x5ad_8 = (a1->f0x5ad_8 & 0xf7) | ((uint8_t)v14 << 3);
    v15 = sub_1406b4e30(a2);
    a1->f0x5ad_8 = (a1->f0x5ad_8 & 0xef) | ((uint8_t)v15 << 4);
    v16 = sub_1406b4e60(a2);
    a1->f0x5ad_8 = (a1->f0x5ad_8 & 0xdf) | ((uint8_t)v16 << 5);
    v17 = sub_1406b4e90(a2);
    a1->f0x5ac_8 = (a1->f0x5ac_8 & 0xfd) | ((uint8_t)v17 << 1);
    v18 = sub_1406b4ec0(a2);
    a1->f0x5ac_8 = ((uint8_t)v18 << 2) | (a1->f0x5ac_8 & 0xe3) | 0x18;
    v19 = sub_1406b4f50(a2);
    a1->f0x5ac_8 = (a1->f0x5ac_8 & 0xdf) | ((uint8_t)v19 << 5);
    v20 = sub_1406b4f80(a2);
    a1->f0x5ac_8 = (a1->f0x5ac_8 & 0x7f) | ((uint8_t)v20 << 7);
    v21 = sub_1406b4fb0(a2);
    a1->f0x5ad_8 = (a1->f0x5ad_8 & 0xbf) | ((uint8_t)v21 << 6);
    v22 = sub_1406b4fe0(a2);
    a1->f0x5ad_8 = (a1->f0x5ad_8 & 0x7f) | ((uint8_t)v22 << 7);
    v23 = sub_1406b5010(a2);
    a1->f0x5ae_8 = (a1->f0x5ae_8 & 0xfe) | (uint8_t)v23;
    v24 = sub_1406b50a0(a2);
    a1->f0x5af_8 = (a1->f0x5af_8 & 0xfe) | (uint8_t)v24;
    v25 = sub_1406b5040(a2);
    a1->f0x5af_8 = (a1->f0x5af_8 & 0xfd) | ((uint8_t)v25 << 1);
    v26 = sub_1406b5070(a2);
    a1->f0x5af_8 = (a1->f0x5af_8 & 0xfb) | ((uint8_t)v26 << 2);
    a1->f0x58c_8 = (uint8_t)sub_1406b5350(a2);
    a1->f0x5a9_8 = (uint8_t)sub_1406b53a0(a2);
    sub_144cd7b80(a1, a2);
    a1->f0x301_8 = (uint8_t)sub_1406b4920(a2, 0);
    a1->f0x302_8 = (uint8_t)sub_1406b4920(a2, 1);
    a1->f0x303_8 = (uint8_t)sub_1406b4920(a2, 2);
    a1->f0x304_8 = (uint8_t)sub_1406b4920(a2, 3);
    a1->f0x305_8 = (uint8_t)sub_1406b4920(a2, 4);
    a1->f0x306_8 = (uint8_t)sub_1406b4920(a2, 5);
    a1->f0x307_8 = (uint8_t)sub_1406b4920(a2, 6);
    a1->f0x308_8 = (uint8_t)sub_1406b4920(a2, 7);
    a1->f0x309_8 = (uint8_t)sub_1406b4920(a2, 8);
    a1->f0x30a_8 = (uint8_t)sub_1406b4920(a2, 9);
    a1->f0x30b_8 = (uint8_t)sub_1406b4920(a2, 10);
    v27 = a1->f0x5ad_8;
    if ((((v27 & 0x40) == 0) | (a1->f0x309_8 != 0)) == 0) {
        a1->f0x309_8 = 1;
    }
    if (((v27 > -1) | (a1->f0x30a_8 != 0)) == 0) {
        a1->f0x30a_8 = 1;
    }
    a1->f0x30c_8 = (uint8_t)sub_1406b4b00(a2, 0);
    a1->f0x30d_8 = (uint8_t)sub_1406b4b00(a2, 1);
    a1->f0x30e_8 = (uint8_t)sub_1406b4b00(a2, 2);
    a1->f0x313_8 = (uint8_t)sub_1406b4b70(a2, 0);
    a1->f0x314_8 = (uint8_t)sub_1406b4b70(a2, 1);
    a1->f0x315_8 = (uint8_t)sub_1406b4b70(a2, 2);
    a1->f0x5aa_8 = a1->f0x5aa_8 | 0x10;
    return;
}

void sub_144cd6b00(struct s_144cd6b00_0 *a1, struct s_144cd6b00_1 *a2)
{
    struct s_144cd6b00_32 *v1;
    struct s_144cd6b00_33 *v2;
    int32_t v3;
    float v4, v6, v8, v9, v10, v11, v14;
    bool v5;
    struct s_144cd6b00_34 *v7, *v12;
    v256_t v13, v15;
    uint128_t v16;
    void *v17, *v18;
    uint8_t local_360[769];
    uint8_t local_51[9];

    v1 = (struct s_144cd6b00_32 *)a1->f0x318_64;
    v2 = (struct s_144cd6b00_33 *)a2->f0x3a8_64;
    v3 = a2->f0x408_32;
    v4 = v1->f0x48_f32;
    v5 = (void *)v1 == v2;
    v6 = f32_fma(v1->f0x4c_f32 - v4, *(float_u *)((v3 == 1 ? (uint64_t)&a2->f0x3a8_64 : (v5 ? (uint64_t)&a2->f0x3a8_64 : (uint64_t)&a2->f0x3c0_64)) + 12), v4);
    a2->f0x4dc_f32 = v6;
    if (__builtin_expect(!!(((v3 > 1) & v5) == 1), 1)) {
        v7 = (struct s_144cd6b00_34 *)a2->f0x3c0_64;
        v9 = v7->f0x48_f32;
        v8 = v2->f0x4c_f32;
        if (v8 > v9 && v7->f0x4c_f32 >= v8) {
            v10 = (v6 - v9) / (v8 - v9);
            sub_144cd77f0(a1, v1, a2->f0x3b4_32);
            if (0.0f > v10) {
                v11 = 0.0f;
            } else {
                v11 = f32_min_x86(1.0f, v10);
                if (!(1.0f > v11)) goto L_b4;
            }
            v12 = (struct s_144cd6b00_34 *)a2->f0x3c0_64;
            *(v256_u *)&local_360[704] = v256(0, 0, 0, 0);
            *(v256_u *)&local_360[672] = v256(0, 0, 0, 0);
            *(v256_u *)&local_360[640] = v256(0, 0, 0, 0);
            sub_140b2d4a0(local_51);
            sub_144cd77f0(((struct s_14016c040_0 *)(local_360)), v12, a2->f0x3cc_32);
            sub_144cd7b80(local_360, v12);
            v13 = v_shuffle32x8(zext256_32(as_u32(v11)), zext256_32(as_u32(v11)), 0, 0, 0, 0, 0, 0, 0, 0);
            v14 = 1.0f - v11;
            v15 = v_shuffle32x8(zext256_32(as_u32(v14)), zext256_32(as_u32(v14)), 0, 0, 0, 0, 0, 0, 0, 0);
            *(v256_u *)&a1->f0x13c_32 = v_fmuladd32x8(v13, *(v256_u *)&local_360[316], v_fmul32x8(v15, *(v256_u *)&a1->f0x13c_32));
            *(v256_u *)&a1->f0x15c_32 = v_fmuladd32x8(v13, *(v256_u *)&local_360[348], v_fmul32x8(v15, *(v256_u *)&a1->f0x15c_32));
            *(v256_u *)&a1->f0x17c_32 = v_fmuladd32x8(v13, *(v256_u *)&local_360[380], v_fmul32x8(v15, *(v256_u *)&a1->f0x17c_32));
            v16 = v_fmul32x4((uint128_t)a1->f0x268_64, trunc128_256(v15));
            a1->f0x19c_64 = v_fmuladd32x4(trunc128_256(v13), (uint128_t)*(uint64_u *)&local_360[412], v_fmul32x4((uint128_t)a1->f0x19c_64, trunc128_256(v15)));
            a1->f0x268_64 = v_fmuladd32x4(trunc128_256(v13), (uint128_t)*(uint64_u *)&local_360[616], v16);
            a1->f0x1a4_f32 = f32_fma(v11, *(float_u *)&local_360[420], v14 * a1->f0x1a4_f32);
            sub_144cd7c60(((char *)((void *)a1)) + 1422, ((char *)((void *)a1)) + 1228, a1->f0x2f5_8, *(uint8_t *)&local_360[757], v11);
            a1->f0x1a8_f32 = f32_fma(v11, *(float_u *)&local_360[424], v14 * a1->f0x1a8_f32);
            sub_144cd7c60(((char *)((void *)a1)) + 1424, ((char *)((void *)a1)) + 1232, a1->f0x2f6_8, *(uint8_t *)&local_360[758], v11);
            a1->f0x1ac_f32 = f32_fma(v11, *(float_u *)&local_360[428], v14 * a1->f0x1ac_f32);
            sub_144cd7c60(((char *)((void *)a1)) + 1426, ((char *)((void *)a1)) + 1236, a1->f0x2f7_8, *(uint8_t *)&local_360[759], v11);
            a1->f0x1b0_f32 = f32_fma(v11, *(float_u *)&local_360[432], v14 * a1->f0x1b0_f32);
            sub_144cd7c60(((char *)((void *)a1)) + 1428, ((char *)((void *)a1)) + 1240, a1->f0x2f8_8, *(uint8_t *)&local_360[760], v11);
            a1->f0x1b4_f32 = f32_fma(v11, *(float_u *)&local_360[436], v14 * a1->f0x1b4_f32);
            sub_144cd7c60(((char *)((void *)a1)) + 1430, ((char *)((void *)a1)) + 1244, a1->f0x2f9_8, *(uint8_t *)&local_360[761], v11);
            a1->f0x1b8_f32 = f32_fma(v11, *(float_u *)&local_360[440], v14 * a1->f0x1b8_f32);
            sub_144cd7c60(((char *)((void *)a1)) + 1432, ((char *)((void *)a1)) + 1248, a1->f0x2fa_8, *(uint8_t *)&local_360[762], v11);
            a1->f0x1bc_f32 = f32_fma(v11, *(float_u *)&local_360[444], v14 * a1->f0x1bc_f32);
            sub_144cd7c60(((char *)((void *)a1)) + 1434, ((char *)((void *)a1)) + 1252, a1->f0x2fb_8, *(uint8_t *)&local_360[763], v11);
            sub_144cd7c60(((char *)((void *)a1)) + 1440, ((char *)((void *)a1)) + 1264, a1->f0x2fd_8, *(uint8_t *)&local_360[765], v11);
            sub_144cd7c60(((char *)((void *)a1)) + 1444, ((char *)((void *)a1)) + 1272, a1->f0x2fe_8, *(uint8_t *)&local_360[766], v11);
            sub_144cd7c60(((char *)((void *)a1)) + 1442, ((char *)((void *)a1)) + 1268, a1->f0x2fc_8, *(uint8_t *)&local_360[764], v11);
            sub_144cd7c60(((char *)((void *)a1)) + 1436, ((char *)((void *)a1)) + 1256, a1->f0x2ff_8, *(uint8_t *)&local_360[767], v11);
            sub_144cd7c60(((char *)((void *)a1)) + 1438, ((char *)((void *)a1)) + 1260, a1->f0x300_8, *(uint8_t *)&local_360[768], v11);
            goto L_b5;
        }
    }
    sub_144cd77f0(a1, v1, a2->f0x3b4_32);
L_b4:
    sub_144cd7b70(((char *)((void *)a1)) + 1422, ((char *)((void *)a1)) + 1228, a1->f0x2f5_8);
    sub_144cd7b70(((char *)((void *)a1)) + 1424, ((char *)((void *)a1)) + 1232, a1->f0x2f6_8);
    sub_144cd7b70(((char *)((void *)a1)) + 1426, ((char *)((void *)a1)) + 1236, a1->f0x2f7_8);
    sub_144cd7b70(((char *)((void *)a1)) + 1428, ((char *)((void *)a1)) + 1240, a1->f0x2f8_8);
    sub_144cd7b70(((char *)((void *)a1)) + 1430, ((char *)((void *)a1)) + 1244, a1->f0x2f9_8);
    sub_144cd7b70(((char *)((void *)a1)) + 1432, ((char *)((void *)a1)) + 1248, a1->f0x2fa_8);
    sub_144cd7b70(((char *)((void *)a1)) + 1434, ((char *)((void *)a1)) + 1252, a1->f0x2fb_8);
    sub_144cd7b70(((char *)((void *)a1)) + 1440, ((char *)((void *)a1)) + 1264, a1->f0x2fd_8);
    sub_144cd7b70(((char *)((void *)a1)) + 1444, ((char *)((void *)a1)) + 1272, a1->f0x2fe_8);
    sub_144cd7b70(((char *)((void *)a1)) + 1442, ((char *)((void *)a1)) + 1268, a1->f0x2fc_8);
    sub_144cd7b70(((char *)((void *)a1)) + 1436, ((char *)((void *)a1)) + 1256, a1->f0x2ff_8);
    sub_144cd7b70(((char *)((void *)a1)) + 1438, ((char *)((void *)a1)) + 1260, a1->f0x300_8);
L_b5:
    sub_144cd7c80(((struct s_140005030_32 *)(((char *)((void *)a1)) + 892)), ((char *)((void *)a1)) + 1060, a1->f0x13c_32);
    sub_144cd7c80(((struct s_140005030_32 *)(((char *)((void *)a1)) + 900)), ((char *)((void *)a1)) + 1064, a1->f0x140_32);
    sub_144cd7c80(((struct s_140005030_32 *)(((char *)((void *)a1)) + 908)), ((char *)((void *)a1)) + 1068, a1->f0x144_32);
    sub_144cd7c80(((struct s_140005030_32 *)(((char *)((void *)a1)) + 916)), ((char *)((void *)a1)) + 1072, a1->f0x148_32);
    sub_144cd7c80(((struct s_140005030_32 *)(((char *)((void *)a1)) + 924)), ((char *)((void *)a1)) + 1076, a1->f0x14c_32);
    sub_144cd7c80(((struct s_140005030_32 *)(((char *)((void *)a1)) + 932)), ((char *)((void *)a1)) + 1080, a1->f0x150_32);
    sub_144cd7c80(((struct s_140005030_32 *)(((char *)((void *)a1)) + 940)), ((char *)((void *)a1)) + 1084, a1->f0x154_32);
    sub_144cd7c80(((struct s_140005030_32 *)(((char *)((void *)a1)) + 948)), ((char *)((void *)a1)) + 1088, a1->f0x158_32);
    sub_144cd7c80(((struct s_140005030_32 *)(((char *)((void *)a1)) + 956)), ((char *)((void *)a1)) + 1092, a1->f0x15c_32);
    sub_144cd7c80(((struct s_140005030_32 *)(((char *)((void *)a1)) + 964)), ((char *)((void *)a1)) + 1096, a1->f0x160_32);
    sub_144cd7c80(((struct s_140005030_32 *)(((char *)((void *)a1)) + 972)), ((char *)((void *)a1)) + 1100, a1->f0x164_32);
    sub_144cd7c80(((struct s_140005030_32 *)(((char *)((void *)a1)) + 980)), ((char *)((void *)a1)) + 1104, a1->f0x168_32);
    sub_144cd7c80(((struct s_140005030_32 *)(((char *)((void *)a1)) + 988)), ((char *)((void *)a1)) + 1108, a1->f0x16c_32);
    sub_144cd7c80(((struct s_140005030_32 *)(((char *)((void *)a1)) + 996)), ((char *)((void *)a1)) + 1112, a1->f0x170_32);
    sub_144cd7c80(((struct s_140005030_32 *)(((char *)((void *)a1)) + 1004)), ((char *)((void *)a1)) + 1116, a1->f0x174_32);
    sub_144cd7c80(((struct s_140005030_32 *)(((char *)((void *)a1)) + 1012)), ((char *)((void *)a1)) + 1120, a1->f0x178_32);
    sub_144cd7c80(((struct s_140005030_32 *)(((char *)((void *)a1)) + 1020)), ((char *)((void *)a1)) + 1124, a1->f0x17c_32);
    sub_144cd7c80(((struct s_140005030_32 *)(((char *)((void *)a1)) + 1028)), ((char *)((void *)a1)) + 1128, a1->f0x180_32);
    sub_144cd7c80(((struct s_140005030_32 *)(((char *)((void *)a1)) + 1036)), ((char *)((void *)a1)) + 1132, a1->f0x184_32);
    sub_144cd7c80(((struct s_140005030_32 *)(((char *)((void *)a1)) + 1044)), ((char *)((void *)a1)) + 1136, a1->f0x188_32);
    sub_144cd7c80(((struct s_140005030_32 *)(((char *)((void *)a1)) + 1052)), ((char *)((void *)a1)) + 1140, a1->f0x18c_32);
    sub_144cd7c80(((struct s_140005030_32 *)(((char *)((void *)a1)) + 1144)), ((char *)((void *)a1)) + 1200, a1->f0x1a4_32);
    sub_144cd7c80(((struct s_140005030_32 *)(((char *)((void *)a1)) + 1152)), ((char *)((void *)a1)) + 1204, a1->f0x1a8_32);
    sub_144cd7c80(((struct s_140005030_32 *)(((char *)((void *)a1)) + 1160)), ((char *)((void *)a1)) + 1208, a1->f0x1ac_32);
    sub_144cd7c80(((struct s_140005030_32 *)(((char *)((void *)a1)) + 1168)), ((char *)((void *)a1)) + 1212, a1->f0x1b0_32);
    sub_144cd7c80(((struct s_140005030_32 *)(((char *)((void *)a1)) + 1176)), ((char *)((void *)a1)) + 1216, a1->f0x1b4_32);
    sub_144cd7c80(((struct s_140005030_32 *)(((char *)((void *)a1)) + 1184)), ((char *)((void *)a1)) + 1220, a1->f0x1b8_32);
    sub_144cd7c80(((struct s_140005030_32 *)(((char *)((void *)a1)) + 1192)), ((char *)((void *)a1)) + 1224, a1->f0x1bc_32);
    sub_144cd7c80(((struct s_140005030_32 *)(((char *)((void *)a1)) + 1288)), ((char *)((void *)a1)) + 1296, a1->f0x198_32);
    v17 = ((char *)((void *)a1)) + 1352;
    v18 = ((char *)((void *)a1)) + 1336;
    sub_144cd7c80(((struct s_140005030_32 *)(((char *)((void *)a1)) + 1300)), ((char *)((void *)a1)) + 1316, a1->f0x19c_32);
    sub_144cd7c80(((struct s_140005030_32 *)(v18)), v17, a1->f0x268_32);
    sub_144cd7c80(((struct s_140005030_32 *)(((char *)((void *)a1)) + 1308)), ((char *)((void *)a1)) + 1320, a1->f0x1a0_32);
    sub_144cd7c80(((struct s_140005030_32 *)(((char *)((void *)a1)) + 1344)), ((char *)((void *)a1)) + 1356, a1->f0x26c_32);
    sub_144cd7c80(((struct s_140005030_32 *)(((char *)((void *)a1)) + 1324)), ((char *)((void *)a1)) + 1332, a1->f0x194_32);
    sub_144cd7c80(((struct s_140005030_32 *)(((char *)((void *)a1)) + 1276)), ((char *)((void *)a1)) + 1284, a1->f0x190_32);
    sub_144cd7c80(((struct s_140005030_32 *)(((char *)((void *)a1)) + 1360)), ((char *)((void *)a1)) + 1392, a1->f0x270_32);
    sub_144cd7c80(((struct s_140005030_32 *)(((char *)((void *)a1)) + 1368)), ((char *)((void *)a1)) + 1396, a1->f0x274_32);
    sub_144cd7c80(((struct s_140005030_32 *)(((char *)((void *)a1)) + 1376)), ((char *)((void *)a1)) + 1400, a1->f0x278_32);
    sub_144cd7c80(((struct s_140005030_32 *)(((char *)((void *)a1)) + 1384)), ((char *)((void *)a1)) + 1404, a1->f0x27c_32);
    return;
}

void sub_144cd74e0(uint64_t a1, uint64_t a2, uint32_t a3)
{
    if (a2 != 0) {
        sub_145374360(a2, a3, 0); return;
    }
    if (a1 == 0) {
        return;
    }
    sub_144cd7510(a1, a3, 0); return;
}

void sub_144cd7510(uint64_t a1, uint32_t a2, uint8_t a3)
{
    uint8_t local_38[34];

    sub_144da60a0(((struct s_144cd75c0_0 *)(local_38)), ((void *)(a1)), 26, a2);
    if (*(uint8_t *)&local_38[33] != 0) {
        return;
    }
    if (a3 == 0) {
        for (;;) {
            sub_140cb1a80(((struct s_14020f3a0_32 *)(*(uint64_u *)&local_38[8])));
            sub_144db7670(((struct s_144cd75c0_0 *)(local_38)));
            if (*(uint8_t *)&local_38[33] == 1) {
                return;
            }
        }
    }
    sub_140cb1a80(((struct s_14020f3a0_32 *)(*(uint64_u *)&local_38[8])));
    return;
}

void sub_144cd7570(uint32_t a1, struct s_144cd75c0_1 *a2, uint8_t a3, uint64_t a4)
{
    uint8_t local_48[40];

    sub_144da60a0(((struct s_144cd75c0_0 *)(local_48)), 0, 26, a1);
    sub_144cd75c0(((struct s_144cd75c0_0 *)(local_48)), a2, a3, a4);
    sub_1453749c0(a2);
    return;
}

void sub_144cd75c0(struct s_144cd75c0_0 *a1, struct s_144cd75c0_1 *a2, uint8_t a3, uint64_t a4)
{
    uint64_t rbp;
    uint128_t xmm10;
    float v1, v8, v9, v10, v11, v12, v13, v14, v16;
    struct s_144cd75c0_33 *v2, *v7;
    struct s_144cd75c0_34 *v3;
    uint64_t v4;
    struct s_144cd75c0_32 *v5;
    uint32_t v6;
    uint128_t v15;
    int32_t v17;
    void *v18;

    if (a1->f0x21_8 != 0) {
        return;
    }
    v1 = as_f32((uint32_t)xmm10);
    do {
        v2 = ((struct s_1417a2ca0_33 *)(*(ptr_u *)(a1->f0x8_64 + 40)));
        v3 = (struct s_144cd75c0_34 *)sub_145374c70(((void *)(v2->f0x30_64)));
        if (v3 != NULL) {
            v4 = v3->f0x10_64;
            if (v4 != a4 && a4 != 0 && v4 != 0) goto continue_b21;
        }
        v5 = (struct s_144cd75c0_32 *)a1->f0x8_64;
        if (v5->f0xf_8 != 26) {
            v6 = 0x3f800000;
        } else {
            v7 = (struct s_144cd75c0_33 *)v5->f0x28_64;
            v8 = v5->f0x18_f32;
            v9 = v7->f0x48_f32;
            v10 = v7->f0x4c_f32;
            if (0.0f > v5->f0x1c_f32 || !(v10 >= v9)) {
                if (__builtin_expect(!!(v9 > v10), 0)) {
                    v11 = v10 + 1.0f;
                    if (!(v10 > v8)) {
                        v12 = v8;
                    } else {
                        v12 = v8 + 1.0f;
                    }
                } else {
                    v12 = v8;
                    v11 = v10;
                }
                if (v12 >= v9 && v11 >= v12) {
                    v13 = v11 - v9;
                    if (v13 != 0.0f) {
                        v1 = (v12 - v9) / v13;
                        goto L_b18;
                    }
                }
                v14 = 0.5f * (as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)!(v9 <= v10), (uint128_t)as_u32(v9), (uint128_t)as_u32(v9 + 1.0f))) + v10);
                if (__builtin_expect(!!(!(v10 >= v9)), 1)) {
                    v15 = (uint128_t)as_u32(v8);
                } else {
                    v15 = (uint128_t)as_u32(v8 + 1.0f);
                }
                v1 = as_f32((uint32_t)-(int32_t)(as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)!(v8 < v9), (uint128_t)as_u32(v8), v15)) < v14) & 0x3f800000);
            } else if (v9 > v8) {
                v1 = 0.0f;
            } else {
                v16 = v10 - v9;
                v1 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(v10 < v8), 0x3f800000, v_select32x4((uint128_t)(uint32_t)-(int32_t)(v16 == 0.0f), 0x3f800000, (uint128_t)as_u32((v8 - v9) / v16))));
            }
        L_b18:
            v6 = v5->f0x20_32;
            rbp = v5->f0x10_32;
        }
        v17 = a2->f0x60_32;
        a2->f0x60_32 = v17 + 1;
        v18 = ((char *)((void *)a2)) + (int64_t)v17 * 24;
        *(ptr_u *)v18 = v2;
        *(uint32_u *)(((char *)(v18)) + 8) = v6;
        *(float_u *)(((char *)(v18)) + 12) = v1;
        *(uint32_u *)(((char *)(v18)) + 16) = rbp;
        if (a3 != 0 || a2->f0x60_32 == 4) {
            return;
        }
    continue_b21:
        sub_144db7670(a1);
    } while (a1->f0x21_8 != 1);
    return;
}

int32_t sub_144cd77c0(void *a1, void *a2)
{
    float v1, v2;
    uint32_t v3;

    v1 = *(float_u *)(*(uint64_u *)a1 + 76);
    v2 = *(float_u *)(*(uint64_u *)a2 + 76);
    v3 = ((uint64_t)!(v2 > v1) << 1) - 1;
    return f32_unordered(v1, v2) ? v3 : (f32_lessgreater(v1, v2) ? v3 : 0);
}

void sub_144cd77f0(struct s_144cd77f0_0 *a1, struct s_144d9e2f0_0 *a2, uint128_t a3)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20,
        v21, v22, v23, v24, v25, v26, v27, v28;

    ((void (*)(FD_ANYARGS))sub_1431a83f0)(a2, 0, a3,   &v1);
    a1->f0x13c_32 = v1;
    ((void (*)(FD_ANYARGS))sub_1431a83f0)(a2, 1, a3,   &v2);
    a1->f0x140_32 = v2;
    ((void (*)(FD_ANYARGS))sub_1431a83f0)(a2, 2, a3,   &v3);
    a1->f0x144_32 = v3;
    ((void (*)(FD_ANYARGS))sub_1431a83f0)(a2, 3, a3,   &v4);
    a1->f0x148_32 = v4;
    ((void (*)(FD_ANYARGS))sub_1431a83f0)(a2, 4, a3,   &v5);
    a1->f0x14c_32 = v5;
    ((void (*)(FD_ANYARGS))sub_1431a83f0)(a2, 5, a3,   &v6);
    a1->f0x150_32 = v6;
    ((void (*)(FD_ANYARGS))sub_1431a83f0)(a2, 6, a3,   &v7);
    a1->f0x154_32 = v7;
    ((void (*)(FD_ANYARGS))sub_1431a83f0)(a2, 7, a3,   &v8);
    a1->f0x158_32 = v8;
    ((void (*)(FD_ANYARGS))sub_1431a83f0)(a2, 8, a3,   &v9);
    a1->f0x15c_32 = v9;
    ((void (*)(FD_ANYARGS))sub_1431a83f0)(a2, 9, a3,   &v10);
    a1->f0x160_32 = v10;
    ((void (*)(FD_ANYARGS))sub_1431a83f0)(a2, 10, a3,   &v11);
    a1->f0x164_32 = v11;
    ((void (*)(FD_ANYARGS))sub_1431a83f0)(a2, 11, a3,   &v12);
    a1->f0x168_32 = v12;
    ((void (*)(FD_ANYARGS))sub_1431a83f0)(a2, 12, a3,   &v13);
    a1->f0x16c_32 = v13;
    ((void (*)(FD_ANYARGS))sub_1431a83f0)(a2, 13, a3,   &v14);
    a1->f0x170_32 = v14;
    ((void (*)(FD_ANYARGS))sub_1431a83f0)(a2, 14, a3,   &v15);
    a1->f0x174_32 = v15;
    ((void (*)(FD_ANYARGS))sub_1431a83f0)(a2, 15, a3,   &v16);
    a1->f0x178_32 = v16;
    ((void (*)(FD_ANYARGS))sub_1431a83f0)(a2, 16, a3,   &v17);
    a1->f0x17c_32 = v17;
    ((void (*)(FD_ANYARGS))sub_1431a83f0)(a2, 17, a3,   &v18);
    a1->f0x180_32 = v18;
    ((void (*)(FD_ANYARGS))sub_1431a83f0)(a2, 18, a3,   &v19);
    a1->f0x184_32 = v19;
    ((void (*)(FD_ANYARGS))sub_1431a83f0)(a2, 19, a3,   &v20);
    a1->f0x188_32 = v20;
    ((void (*)(FD_ANYARGS))sub_1431a83f0)(a2, 20, a3,   &v21);
    a1->f0x18c_32 = v21;
    a1->f0x190_32 = (uint32_t)sub_1431a84f0(a2, 1, a3);
    a1->f0x194_32 = (uint32_t)sub_1431a84f0(a2, 0, a3);
    a1->f0x198_32 = (uint32_t)sub_1431a8550(a2, 0, a3);
    a1->f0x19c_32 = (uint32_t)sub_1431a8550(a2, 15, a3);
    a1->f0x1a0_32 = (uint32_t)sub_1431a8550(a2, 16, a3);
    a1->f0x268_32 = (uint32_t)sub_1431a84f0(a2, 15, a3);
    a1->f0x26c_32 = (uint32_t)sub_1431a84f0(a2, 16, a3);
    ((void (*)(FD_ANYARGS))sub_1431a85a0)(a2, 0, a3,   &v22);
    a1->f0x1a4_32 = v22;
    ((void (*)(FD_ANYARGS))sub_1431a85a0)(a2, 1, a3,   &v23);
    a1->f0x1a8_32 = v23;
    ((void (*)(FD_ANYARGS))sub_1431a85a0)(a2, 2, a3,   &v24);
    a1->f0x1ac_32 = v24;
    ((void (*)(FD_ANYARGS))sub_1431a85a0)(a2, 3, a3,   &v25);
    a1->f0x1b0_32 = v25;
    ((void (*)(FD_ANYARGS))sub_1431a85a0)(a2, 4, a3,   &v26);
    a1->f0x1b4_32 = v26;
    ((void (*)(FD_ANYARGS))sub_1431a85a0)(a2, 5, a3,   &v27);
    a1->f0x1b8_32 = v27;
    ((void (*)(FD_ANYARGS))sub_1431a85a0)(a2, 6, a3,   &v28);
    a1->f0x1bc_32 = v28;
    return;
}

void sub_144cd7b70(void *a1, void *a2, uint8_t a3)
{
    *(uint8_t *)(((char *)(a1)) + 1) = a3;
    *(uint8_t *)a1 = a3;
    *(uint32_u *)a2 = 0x3f800000;
    return;
}

void sub_144cd7b80(void *a1, struct s_144d9e2f0_0 *a2)
{
    *(uint8_t *)(((char *)(a1)) + 757) = (uint8_t)sub_1406b48c0(a2, 0);
    *(uint8_t *)(((char *)(a1)) + 758) = (uint8_t)sub_1406b48c0(a2, 1);
    *(uint8_t *)(((char *)(a1)) + 759) = (uint8_t)sub_1406b48c0(a2, 2);
    *(uint8_t *)(((char *)(a1)) + 760) = (uint8_t)sub_1406b48c0(a2, 3);
    *(uint8_t *)(((char *)(a1)) + 761) = (uint8_t)sub_1406b48c0(a2, 4);
    *(uint8_t *)(((char *)(a1)) + 762) = (uint8_t)sub_1406b48c0(a2, 5);
    *(uint8_t *)(((char *)(a1)) + 763) = (uint8_t)sub_1406b48c0(a2, 6);
    *(uint8_t *)(((char *)(a1)) + 765) = (uint8_t)sub_1406b51c0(a2);
    *(uint8_t *)(((char *)(a1)) + 764) = (uint8_t)sub_1406b5210(a2);
    *(uint8_t *)(((char *)(a1)) + 766) = (uint8_t)sub_1406b5300(a2);
    *(uint8_t *)(((char *)(a1)) + 767) = (uint8_t)sub_1406b5260(a2);
    *(uint8_t *)(((char *)(a1)) + 768) = (uint8_t)sub_1406b52b0(a2);
    return;
}

uint128_t sub_144cd7c60(void *a1, void *a2, uint8_t a3, uint8_t a4, uint32_t a5)
{
    uint32_t v1;

    v1 = a5;
    if (a3 == a4) {
        return ((uint128_t)(((uint128_t (*)(FD_ANYARGS))sub_144cd7b70)(a1, a2, a3)));
    }
    *(uint8_t *)a1 = a3;
    *(uint8_t *)(((char *)(a1)) + 1) = a4;
    *(uint32_u *)a2 = v1;
    return   v1;
}

void sub_144cd7c80(struct s_144cd7c80_0 *a1, void *a2, float a3)
{
    a1->f0x4_32 = as_u32(a3);
    a1->f0x0_32 = as_u32(a3);
    *(uint32_u *)a2 = 0x3f800000;
    return;
}
