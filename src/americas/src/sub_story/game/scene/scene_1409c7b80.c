#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_1409c7b80.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_14006a130.h"
#include "americas/src/sub_story/game/peds/peds_1407cae10.h"
#include "americas/src/sub_story/game/task/ai_14099ada0.h"
#include "americas/src/sub_story/game/network/network_140d5cf40.h"
#include "americas/src/sub_story/game/scene/scene_1414eda20.h"
#include "americas/src/sub_story/game/scene/scene_143c8bc50.h"
#include "americas/src/sub_story/game/scene/scene_143c8bd60.h"
#include "americas/src/sub_story/game/scene/scene_144eda0b0.h"
#include "americas/src/sub_story/game/renderer/renderer_1456e4b50.h"

void sub_1409c7b80(struct s_1409c7b80_0 *a1)
{
    a1->f0x14_32 = a1->f0x14_32 & *(uint32_u *)&g_1492dcfdc;
    sub_1409c7bb0(a1);
    sub_1409c7c00(a1); return;
}

void sub_1409c7bb0(struct s_1409c7bb0_0 *a1)
{
    uint32_t v1;
    uint8_t v2, v3;

    v1 = a1->f0x10_32;
    v2 = a1->f0xf28_8;
    v3 = (v1 >> 23) & 1 ? 8 : (uint32_t)((uint8_t)(v1 >> 21) & 8);
    a1->f0xf28_8 = (v2 & 0xf7) | v3;
    if ((v2 & 8) == 0 || v3 != 0) {
        return;
    }
    sub_140d5e940((void *)a1 + 1776); return;
}

void sub_1409c7c00(void *a1)
{
    if (__builtin_expect(!!((uint8_t)sub_1409c7c50(a1, 0) != 0), 0)) {
        sub_1409c7c90(a1 + 0xfac0);
    }
    if (__builtin_expect(!!((uint8_t)sub_1409c7c50(a1, 1) != 0), 0)) {
        sub_1409c7c90(a1 + 0x10190); return;
    }
    return;
}

int8_t sub_1409c7c50(void *a1, uint32_t a2)
{
    uint32_t v1;

    v1 = (uint32_t)sub_1409c7c80(a2);
    return (*(uint32_u *)(a1 + ((uint64_t)(v1 >> 5) << 2) + 16) >> (v1 & 0x1f)) & 1;
}

int32_t sub_1409c7c80(int32_t a1)
{
    return *(uint32_u *)(g_14653d728 + ((int64_t)a1 << 2));
}

void sub_1409c7c90(struct s_1409c7c90_0 *a1)
{
    struct s_1409c7c90_32 *v1;

    v1 = (struct s_1409c7c90_32 *)a1->f0x540_64;
    if (v1 != NULL) {
        if ((v1->f0xd0_32 & 0x7ff) == 287) {
            sub_1409c7ce0(v1, a1);
            sub_1409c7d80(v1, a1); return;
        }
    }
    return;
}

void sub_1409c7ce0(struct s_1409c7ce0_0 *a1, void *a2)
{
    struct s_1409c7ce0_32 *v1;
    float v2, v3, v4, v5;

    v1 = (struct s_1409c7ce0_32 *)a1->f0x930_64;
    v2 = v1->f0x40_f32;
    a1->f0x9a0_32 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v2), (uint128_t)as_u32(v2), (uint128_t)a1->f0x9a0_32);
    v3 = v1->f0x44_f32;
    a1->f0x98c_32 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v3), (uint128_t)as_u32(v3), (uint128_t)a1->f0x98c_32);
    v4 = v1->f0x48_f32;
    a1->f0x994_32 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v4), (uint128_t)as_u32(v4), (uint128_t)a1->f0x994_32);
    v5 = v1->f0x4c_f32;
    a1->f0x9ac_32 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v5), (uint128_t)as_u32(v5), (uint128_t)a1->f0x9ac_32);
    *(uint64_u *)(a2 + 64) = 0xbf800000bf800000;
    *(uint64_u *)(a2 + 72) = 0xbf800000bf800000;
    return;
}

void sub_1409c7d80(struct s_1409c7d80_0 *a1, struct s_1409c7d80_1 *a2)
{
    uint8_t v1, v2, v21, v22, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38,
        v39, v40, v41, v42, v43, v44, v45, v46, v47;
    void *v3, *v6, *v9, *v12, *v15, *v18;
    uint32_t v4, v7, v10, v13, v16, v19;
    uint64_t v5, v8, v11, v14, v17, v20;
    uint128_t v23;

    a2->f0x54_f32 = f32_max_x86(a2->f0x50_f32, 0.0f);
    a2->f0x50_32 = a1->f0x9a0_32;
    v1 = ((a1->f0xb9c_8 << 2) & 4) | a2->f0x38_8;
    a2->f0x38_8 = v1;
    a2->f0x64_32 = a1->f0x9ac_32;
    a2->f0x6c_32 = a1->f0x98c_32;
    v2 = (v1 & 0xef) | ((a1->f0xb97_8 << 2) & 0x10);
    a2->f0x38_8 = v2;
    a2->f0xb0_32 = a1->f0x95c_32;
    a2->f0x38_8 = (v2 & 0xdf) | ((a1->f0xb97_8 << 2) & 0x20);
    a2->f0xb4_32 = a1->f0x960_32;
    v3 = (void *)a1 + 2768;
    v4 = a1->f0xacc_32;
    v5 = (uint64_t)v4 << 3;
    if (__builtin_expect(!!(a2->f0xf8_32 < v4), 0)) {
        a2->f0xfc_32 = 0;
        v6 = (void *)a2 + 256;
    } else {
        v7 = a2->f0xfc_32;
        v6 = (void *)a2 + 256;
        if (__builtin_expect(!!(v7 < v4), 0)) {
            v8 = (uint64_t)v7 << 3;
            memcpy(v6, v3, v8);
            v6 = v6 + v8;
            v3 = v3 + v8;
            v5 = (v4 - (uint64_t)v7) << 3;
        }
    }
    memcpy(v6, v3, v5);
    a2->f0xfc_32 = v4;
    v9 = (void *)a1 + 2800;
    v10 = a1->f0xaec_32;
    v11 = (uint64_t)v10 << 3;
    if (__builtin_expect(!!(a2->f0x118_32 < v10), 1)) {
        a2->f0x11c_32 = 0;
        v12 = (void *)a2 + 288;
    } else {
        v13 = a2->f0x11c_32;
        v12 = (void *)a2 + 288;
        if (v13 < v10) {
            v14 = (uint64_t)v13 << 3;
            memcpy(v12, v9, v14);
            v12 = v12 + v14;
            v9 = v9 + v14;
            v11 = (v10 - (uint64_t)v13) << 3;
        }
    }
    memcpy(v12, v9, v11);
    a2->f0x11c_32 = v10;
    v15 = (void *)a1 + 2832;
    v16 = a1->f0xb0c_32;
    v17 = (uint64_t)v16 << 3;
    if (__builtin_expect(!!(a2->f0x138_32 < v16), 1)) {
        a2->f0x13c_32 = 0;
        v18 = (void *)a2 + 320;
    } else {
        v19 = a2->f0x13c_32;
        v18 = (void *)a2 + 320;
        if (v19 < v16) {
            v20 = (uint64_t)v19 << 3;
            memcpy(v18, v15, v20);
            v18 = v18 + v20;
            v15 = v15 + v20;
            v17 = (v16 - (uint64_t)v19) << 3;
        }
    }
    memcpy(v18, v15, v17);
    a2->f0x13c_32 = v16;
    v21 = a2->f0x39_8 & 0xfe;
    v22 = (a2->f0x38_8 & 0x7f) | ((a1->f0xb9a_8 << 1) & 0x80);
    a2->f0x38_8 = v22;
    v23 = a1->f0x998_64;
    a2->f0x84_64 = v_shuffle32x4(v23, v23, 1, 0, 6, 7);
    v24 = v21 | ((a1->f0xb97_8 >> 4) & 1);
    a2->f0x39_8 = v24;
    v25 = (v24 & 0xfd) | ((a1->f0xb97_8 >> 4) & 2);
    a2->f0x39_8 = v25;
    v26 = (v25 & 0xfb) | ((a1->f0xb9b_8 >> 3) & 4);
    a2->f0x39_8 = v26;
    v27 = (v26 & 0xf7) | ((a1->f0xb9b_8 >> 3) & 8);
    a2->f0x39_8 = v27;
    v28 = (v27 & 0xef) | ((a1->f0xb97_8 >> 2) & 0x10);
    a2->f0x39_8 = v28;
    v29 = (v28 & 0xdf) | ((a1->f0xb97_8 >> 2) & 0x20);
    a2->f0x39_8 = v29;
    v30 = (v29 & 0xbf) | ((a1->f0xb98_8 << 6) & 0x40);
    a2->f0x39_8 = v30;
    a2->f0x39_8 = (v30 & 0x7f) | ((a1->f0xb98_8 << 6) & 0x80);
    v31 = (a2->f0x3a_8 & 0xfe) | ((a1->f0xb98_8 >> 2) & 1);
    v32 = (v31 & 0xf7) | ((a1->f0xb98_8 >> 2) & 8);
    a2->f0x3a_8 = v31;
    v33 = (v32 & 0xef) | ((a1->f0xb98_8 >> 2) & 0x10);
    a2->f0x3a_8 = v32;
    a2->f0x3a_8 = v33;
    v34 = (v33 & 0xdf) | ((a1->f0xb98_8 >> 2) & 0x20);
    a2->f0x3a_8 = v34;
    v35 = (v34 & 0xbf) | ((a1->f0xb99_8 << 6) & 0x40);
    a2->f0x3a_8 = v35;
    v36 = (a2->f0x3b_8 & 0xfe) | ((a1->f0xb99_8 >> 1) & 1);
    a2->f0x3b_8 = v36;
    v37 = (v36 & 0xf7) | ((a1->f0xb99_8 >> 1) & 8);
    a2->f0x3b_8 = v37;
    v38 = (v37 & 0xfd) | ((a1->f0xb99_8 >> 1) & 2);
    a2->f0x3b_8 = v38;
    v39 = (v38 & 0xef) | ((a1->f0xb99_8 >> 1) & 0x10);
    a2->f0x3b_8 = v39;
    v40 = (v39 & 0xdf) | ((a1->f0xb99_8 >> 1) & 0x20);
    a2->f0x3b_8 = v40;
    v41 = (v40 & 0xbf) | ((a1->f0xb9a_8 << 3) & 0x40);
    a2->f0x3b_8 = v41;
    a2->f0x3b_8 = (v41 & 0x7f) | ((a1->f0xb9a_8 << 3) & 0x80);
    v42 = (v22 & 0xfd) | ((a1->f0xb96_8 >> 1) & 2);
    a2->f0x38_8 = v42;
    a2->f0x38_8 = (v42 & 0xf7) | (a1->f0xb96_8 & 8);
    v43 = (a2->f0x3c_8 & 0x7f) | ((a1->f0xb9c_8 << 6) & 0x80);
    v44 = (v43 & 0xfb) | ((a1->f0xb9b_8 << 2) & 4);
    a2->f0x3c_8 = v43;
    a2->f0x3c_8 = v44;
    v45 = (v44 & 0xf7) | ((a1->f0xb9b_8 << 2) & 8);
    a2->f0x3c_8 = v45;
    v46 = (a2->f0x3d_8 & 0x7f) | ((a1->f0xb9b_8 << 5) & 0x80);
    a2->f0x3d_8 = v46;
    a2->f0x3c_8 = (v45 & 0xef) | ((a1->f0xb9b_8 << 1) & 0x10);
    v47 = (a2->f0x3e_8 & 0xf7) | ((a1->f0xb96_8 >> 4) & 8);
    a2->f0x3e_8 = v47;
    a2->f0xbc_32 = a1->f0x97c_32;
    a2->f0x3a_8 = (v35 & 0x7f) | ((a1->f0xb9a_8 << 6) & 0x80);
    a2->f0x678_32 = a1->f0x980_32;
    ((void (*)(FD_ANYARGS))sub_1409c8320)(a1, v47, v46);
    sub_1409c83d0(a1);
    sub_1409c84e0(a1);
    sub_1409c82e0(a1->f0xb94_8, a1->f0xb95_8, a2);
    sub_1409c82c0(a1->f0xb94_8, a1->f0xb95_8, a2);
    sub_1409c8450(a1, a2);
    sub_1409c8370(a1); return;
}

void sub_1409c82c0(uint8_t a1, uint8_t a2, struct s_1409c82c0_2 *a3)
{
    if (__builtin_expect(!!(a2 != 0), 0)) {
        a3->f0x3c_8 = (a3->f0x3c_8 & 0xbf) | ((a1 >= a2) << 6);
        return;
    }
    a3->f0x3c_8 = a3->f0x3c_8 & 0xbf;
    return;
}

void sub_1409c82e0(uint8_t a1, uint8_t a2, struct s_1409c82e0_2 *a3)
{
    if (__builtin_expect(!!(a2 != 0), 0)) {
        a3->f0x3c_8 = (a3->f0x3c_8 & 0xdf) | (((float)(int32_t)(uint32_t)a1 / (float)(int32_t)(uint32_t)a2 > 0.5f) << 5);
        return;
    }
    a3->f0x3c_8 = a3->f0x3c_8 & 0xdf;
    return;
}

void sub_1409c8320(struct s_1409c8320_0 *a1)
{
    uint8_t v1, v3;
    struct s_143c8bc50_0 *v2;

    v1 = a1->f0xb9c_8;
    if (__builtin_expect(!!((v1 & 8) != 0), 0)) {
        v2 = (struct s_143c8bc50_0 *)sub_144eda700(*(uint32_u *)(a1->f0x10_64 + 156));
        sub_143c8bc50(v2, a1->f0x968_32);
        v3 = a1->f0xb9c_8;
    } else {
        v3 = v1;
    }
    a1->f0xb9c_8 = v3 & 0xf7;
    return;
}

void sub_1409c8370(struct s_1409c8370_0 *a1)
{
    void *v1;

    a1->f0xac8_64 = 3;
    a1->f0xae8_64 = 3;
    a1->f0xb08_64 = 3;
    a1->f0x968_32 = 0;
    a1->f0x998_32 = 0xbf800000;
    a1->f0xb9b_8 = a1->f0xb9b_8 & 0x91;
    a1->f0xb97_32 = a1->f0xb97_32 & 0x943f3833;
    v1 = (void *)a1->f0xb50_64;
    sub_1409a1a70(v1 + (~*(uint32_u *)v1 & 1) * 320 + 16); return;
}

void sub_1409c83d0(struct s_1409c83d0_0 *a1)
{
    uint8_t v1, v3;
    void *v2;

    v1 = a1->f0xb9c_8;
    if (__builtin_expect(!!((v1 & 0x10) != 0), 0)) {
        v2 = (void *)sub_144eda700(*(uint32_u *)(a1->f0x10_64 + 156));
        sub_1414eda50(v2, a1->f0x96c_32, a1->f0x958_32);
        sub_143c8bd60(v2, a1->f0xb90_32, a1->f0x958_32);
        v3 = a1->f0xb9c_8;
    } else {
        v3 = v1;
    }
    a1->f0xb9c_8 = v3 & 0xef;
    a1->f0x958_32 = 0;
    a1->f0x96c_32 = 0;
    return;
}

void sub_1409c8450(struct s_1409c8450_0 *a1, struct s_1409c8450_1 *a2)
{
    void *v1, *v3, *v4, *v5, *v6;
    uint32_t v2, v7;

    v1 = (void *)a1->f0xb50_64;
    if (v1 == NULL) {
        return;
    }
    v2 = ~*(uint32_u *)v1 & 1;
    v3 = v1 + v2 * 320;
    v4 = v3 + 16;
    if (__builtin_expect(!!(*(uint8_t *)(v3 + 48) != 0 || *(uint8_t *)v4 != 0), 0)) {
        *(v256_u *)((void *)a2 + 1600) = *(v256_u *)v4;
        v5 = (void *)a1->f0xb50_64;
        v6 = v5 + (~*(uint32_u *)v5 & 1) * 320;
        a2->f0x670_32 = *(uint32_u *)(v6 + 64);
        *(uint128_t *)((void *)a2 + 1632) = *(uint128_t *)(v6 + 48);
        v1 = (void *)a1->f0xb50_64;
        v7 = ~*(uint32_u *)v1 & 1;
    } else {
        v7 = v2;
    }
    *(uint32_u *)v1 = v7;
    return;
}

void sub_1409c84e0(struct s_1409c84e0_0 *a1)
{
    uint64_t rdx;
    struct s_1409c84e0_33 *v1;
    uint32_t v2;
    uint64_t v3;
    uint32_t v4;

    v1 = (struct s_1409c84e0_33 *)sub_144eda700(*(uint32_u *)(a1->f0x10_64 + 156));
    v2 = a1->f0x970_32;
    if (__builtin_expect(!!(v2 < -361985288), 0)) {
        if (__builtin_expect(!!(v2 == -1530260698), 0)) {
            v3 = 0;
        } else if (v2 == -1194540231) {
            v3 = (rdx & 0xffffffffffffff00) | 4;
        } else {
            if (v2 != -909968490) goto L_b8;
            v3 = (rdx & 0xffffffffffffff00) | 5;
        }
    } else if (v2 == -361985288) {
        v3 = (rdx & 0xffffffffffffff00) | 3;
    } else if (v2 == 1872971840) {
        v3 = (rdx & 0xffffffffffffff00) | 2;
    } else {
        if (v2 != 626957448) goto L_b8;
        v3 = (rdx & 0xffffffffffffff00) | 1;
    }
    sub_1456e4b50(v1, v3);
L_b8:
    v4 = a1->f0x974_32;
    v1->f0x10d28_32 = v4 != 0 ? v4 : 0xde7f5e8f;
    a1->f0x970_32 = 0;
    return;
}
