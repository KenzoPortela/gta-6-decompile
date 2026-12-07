#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_14489d160.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/system/system_14005b720.h"
#include "americas/src/sub_story/game/renderer/renderer_1400bb520.h"
#include "americas/src/sub_story/game/SaveLoad/saveload_140118050.h"
#include "americas/src/sub_story/game/audio/audio_140178600.h"
#include "americas/src/sub_story/game/physics/physics_14026fee0.h"
#include "americas/src/sub_story/game/physics/physics_140472c10.h"
#include "americas/src/sub_story/game/frontend/frontend_1406c2730.h"
#include "americas/src/sub_story/game/physics/physics_140831c50.h"
#include "americas/src/sub_story/game/audio/audio_1409b3860.h"
#include "americas/src/sub_story/game/streaming/streaming_141130930.h"
#include "americas/src/sub_story/game/streaming/streaming_141134320.h"
#include "americas/src/sub_story/game/physics/physics_141196c30.h"
#include "americas/src/sub_story/game/physics/physics_141c47130.h"
#include "americas/src/sub_story/game/animation/animation_141c47290.h"
#include "americas/src/sub_story/game/physics/physics_1421254d0.h"
#include "americas/src/sub_story/game/physics/physics_142125510.h"
#include "americas/src/sub_story/game/physics/physics_144897d80.h"
#include "americas/src/sub_story/game/physics/physics_144897dd0.h"
#include "americas/src/sub_story/game/scene/scene_145022fb0.h"
#include "americas/src/sub_story/game/peds/peds_1450313f0.h"
#include "americas/src/sub_story/game/physics/physics_14527ebf0.h"
#include "americas/src/sub_story/game/physics/physics_14543f880.h"
#include "americas/src/sub_story/game/peds/peds_1456a5080.h"
#include "americas/src/sub_story/game/physics/physics_1456e4260.h"

void sub_14489d160(struct s_14489d160_0 *a1)
{
    uint128_t v1;

    if (__builtin_expect(!!((a1->f0x0_8 & 1) == 0), 0)) {
        *(uint128_t *)((void *)a1 + 336) = *(uint128_t *)a1->f0x160_64;
        return;
    }
    v1 = *(uint32_u *)a1->f0xe0_64;
    *(uint128_t *)((void *)a1 + 208) = v_shuffle32x4(v1, v1, 0, 0, 0, 0);
    return;
}

uint64_t sub_14489d190(struct s_14489d190_0 *a1, float a2)
{
    a1->f0xb4_32 = as_u32(a2);
    return sub_141196c30(a1);
}

uint64_t sub_14489d1a0(struct s_14489d1a0_0 *a1, void *a2)
{
    uint64_t v1;
    void *v2;
    uint128_t v3;

    v1 = a1->f0x18_64;
    v2 = (void *)a1 + 96;
    __unknown("unlifted vcvtps2ph",   -1.0f,   &v3);
    return sub_1409bca90(v2, a2, 0, v1, (uint32_t)(uint16_t)v3 | 0x10000);
}

void sub_14489d1e0(void *a1, void *a2)
{
    *(uint128_t *)a2 = *(uint128_t *)(a1 + 96);
    return;
}

void sub_14489d1f0(void *a1, void *a2)
{
    *(uint128_t *)a2 = *(uint128_t *)(a1 + 112);
    return;
}

void sub_14489d200(struct s_14489d200_0 *a1)
{
    uint8_t v1;
    uint128_t v2;

    v1 = a1->f0x0_8;
    if (v1 == 1) {
        v2 = *(uint32_u *)a1->f0xe0_64;
        *(uint128_t *)&a1->f0xd0_64 = v_shuffle32x4(v2, v2, 0, 0, 0, 0);
        return;
    }
    if (v1 != 0) {
        *(uint128_t *)((void *)a1 + 192) = *(uint128_t *)a1->f0xd0_64;
        return;
    }
    *(uint128_t *)((void *)a1 + 528) = *(uint128_t *)a1->f0x220_64;
    return;
}

void sub_14489d250(struct s_1421254d0_0 *a1, void *a2)
{
    uint128_t local_18;

    local_18 = *(uint128_t *)a2;
    sub_1421254d0(a1, &local_18);
    return;
}

void sub_14489d270(struct s_142125510_0 *a1, void *a2)
{
    uint128_t local_18;

    local_18 = *(uint128_t *)a2;
    sub_142125510(a1, &local_18);
    return;
}

void sub_14489d290(void *a1, void *a2)
{
    sub_14489d1e0(a1, a2); return;
}

void sub_14489d2a0(void *a1, void *a2)
{
    sub_14489d1f0(a1, a2); return;
}

void sub_14489d2b0(uint64_t a1, struct s_14489d2b0_1 *a2, void *a3, void *a4, uint8_t a5)
{
    struct s_14489d2b0_32 *v1;
    uint8_t v2;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;

    v1 = (struct s_14489d2b0_32 *)a2->f0x20_64;
    v2 = a5;
    local_48 = *(uint128_t *)a4;
    local_58 = *(uint128_t *)a3;
    sub_1456e4260(a1, a2, v1->f0x60_64, &local_58, &local_48, v2);
    local_68 = *(uint128_t *)a4;
    local_78 = *(uint128_t *)a3;
    sub_14489d360(a1 + 592, a2, v1->f0x58_64, &local_78, &local_68, v2, 0);
    return;
}

void sub_14489d360(void *a1, struct s_14489d360_1 *a2, struct s_14489d360_2 *a3, uint64_t a4, uint64_t a5, uint8_t a6, uint8_t a7)
{
    uint128_t xmm0;
    uint128_t xmm1;
    uint32_t v1, v4, v5, v14, v15, v17, v21;
    uint8_t v2, v3, v9, v10, v29, v54, v55;
    int32_t v6, v12;
    float v7, v13;
    uint128_t v8, v16, v25, v26, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43,
        v44, v45, v46, v47, v48, v49, v50, v51;
    uint64_t v11, v20, v24, v53;
    struct s_14489d360_32 *v18, *v22;
    struct s_14489d360_33 *v19, *v27;
    struct s_14489d360_34 *v23;
    struct s_14489d360_35 *v28;
    struct s_14489d360_36 *v52;
    uint8_t local_1b4[4];
    uint8_t local_1b0[8];
    uint64_t local_1a8;
    uint64_t local_1a0;
    uint64_t local_198;
    uint64_t local_190;
    uint8_t local_188[48];
    uint8_t local_158[12];
    uint128_t local_148;
    uint8_t local_138[48];
    uint8_t local_108[32];
    uint8_t local_e8[48];

    v1 = a2->f0x54_32;
    v2 = a2->f0x18_8;
    local_198 = a4;
    local_190 = (uint64_t)a1;
    if ((v2 & 1) == 0) {
        v3 = v1 >> 16;
        v4 = v1;
        v5 = v1 >> 24;
    } else {
        v6 = v1 >> 28;
        v7 = (float)v6;
        v5 = (v6 << 4) | v6;
        v3 = ((v1 < 0x10000000) << 2) | (uint8_t)(v1 >> 16) | 8;
        __unknown("unlifted vcvtps2ph",   insert128(xmm0, as_u32(v7 / v7), 0, 32),   &v8);
        v4 = v8;
    }
    v9 = a7;
    v10 = a6;
    v11 = (a4 & 0xffffffffffffff00) | v10;
    if ((v2 & 2) != 0) {
        v12 = v1 >> 28;
        v13 = (float)v12;
        v14 = (v12 << 4) | v12;
        v15 = ((uint64_t)(uint32_t)v12 & 0xffffffffffffff00) | (uint8_t)(((v1 < 0x10000000) << 2) | (uint8_t)(v1 >> 16) | 8);
        __unknown("unlifted vcvtps2ph",   insert128(xmm1, as_u32(v13 / v13), 0, 32),   &v16);
        v17 = v16;
    } else {
        v14 = v1 >> 24;
        v15 = v1 >> 16;
        v17 = v1;
    }
    v18 = (struct s_14489d360_32 *)a2->f0x0_64;
    v19 = (struct s_14489d360_33 *)a2->f0x8_64;
    v20 = a3->f0x18_64;
    local_1a0 = a3->f0x20_64;
    if ((v9 | v10) == 0) {
        *(uint32_u *)local_1b4 = v15;
        local_1a8 = (uint64_t)v19;
        *(ptr_u *)local_1b0 = v18;
        v21 = ((uint32_t)v3 << 16) | ((uint32_t)(uint8_t)v5 << 24);
        VCALL(a3, 1)(a3, (uint16_t)v4 | v21, (uint16_t)v17 | (((uint32_t)(uint8_t)v15 << 16) | ((uint32_t)(uint8_t)v14 << 24)), v21);
        v18 = *(ptr_u *)local_1b0;
        v19 = (struct s_14489d360_33 *)local_1a8;
        v11 = (__clobbered_r9 & 0xffffffffffffff00) | a6;
        v17 = v17;
        v14 = v14;
        v15 = *(uint32_u *)local_1b4;
        v5 = v5;
        v4 = v4;
    }
    *(uint8_t *)local_1b4 = 255;
    if (__builtin_expect(!!(v18 != NULL), 1)) {
        v22 = (struct s_14489d360_32 *)a2->f0x0_64;
        if (v22 != NULL) {
            v23 = (struct s_14489d360_34 *)v22->f0x20_64;
            if (v23 != NULL) {
                if ((v23->f0x26e_8 & 2) == 0) goto L_b17;
                local_1a8 = (uint64_t)a2;
                v24 = sub_145022fb0(v23, v20);
                a2 = (struct s_14489d360_1 *)local_1a8;
                *(uint8_t *)local_1b0 = v24;
                v11 = (uint32_t)v11;
                v15 = v15;
                v14 = v14;
                v17 = v17;
                v25 = 0;
                goto L_b19;
            }
        }
        if ((uint8_t)v11 == 0 && v18->f0x156_8 == 2) {
            sub_14026fee0(local_188, v18, v20, (uint16_t)v4 | (((uint32_t)v3 << 16) | ((uint32_t)(uint8_t)v5 << 24)));
            v23 = NULL;
            v11 = (uint32_t)v11;
            v15 = v15;
            v14 = v14;
            v17 = v17;
            v25 = *(uint128_t *)local_188;
            goto L_b18;
        }
    }
    v23 = NULL;
L_b17:
    v25 = 0;
L_b18:
    *(uint8_t *)local_1b0 = 255;
L_b19:
    local_1a8 = (uint64_t)v23;
    if (v19 == NULL) {
        v26 = 0;
    } else {
        v27 = (struct s_14489d360_33 *)a2->f0x8_64;
        if (v27 != NULL) {
            v28 = (struct s_14489d360_35 *)v27->f0x20_64;
            if (v28 != NULL) {
                if ((v28->f0x26e_8 & 2) == 0) {
                    v26 = 0;
                    goto L_b28;
                }
                *(uint8_t *)local_1b4 = (uint8_t)sub_145022fb0(v28, local_1a0);
                v11 = (uint32_t)v11;
                v26 = 0;
                goto L_b28;
            }
        }
        if ((uint8_t)v11 != 0 || v19->f0x156_8 != 2) {
            v26 = 0;
        } else {
            sub_14026fee0(local_188, v19, local_1a0, (uint16_t)v17 | (((uint32_t)(uint8_t)v15 << 16) | ((uint32_t)(uint8_t)v14 << 24)));
            v26 = *(uint128_t *)local_188;
            v11 = (uint32_t)v11;
        }
    }
    v28 = NULL;
L_b28:
    v29 = a2->f0x18_8;
    *(ptr_u *)local_188 = v18;
    *(ptr_u *)&local_188[8] = v19;
    *(uint8_t *)&local_138[1] = (v29 >> 1) & 1;
    *(uint8_t *)local_138 = v29 & 1;
    sub_14527ebf0(local_108, local_188, local_138, v11);
    sub_14543f880((void *)a3 + 72, (void *)a3 + 52, local_108, (__clobbered_r9 & 0xffffffffffffff00) | *(uint8_t *)local_1b0, *(uint8_t *)local_1b4);
    if (a3->f0x50_8 != 1) {
        v30 = *(uint128_t *)((void *)a3 + 128);
        v31 = a3->f0x8c_32;
        v32 = v_shuffle32x4(v31, v31, 0, 0, 0, 0);
        v33 = v_fadd32x4(v30, v30);
        v34 = v_shuffle32x4(v30, v30, 1, 2, 4, 7);
        v35 = v_shuffle32x4(v30, v30, 2, 0, 5, 7);
        v36 = v_shuffle32x4(v33, v33, 1, 2, 4, 7);
        v37 = v_shuffle32x4(v33, v33, 2, 0, 5, 7);
        v38 = v_fmuladd32x4(v35, v33, v_fmul32x4(v36, v32));
        v39 = v_fmuladd32x4(v_fneg32x4(v32), v37, v_fmul32x4(v34, v33));
        v40 = v_fmuladd32x4(v_fneg32x4(v37), v35, v_fneg32x4(v_fmuladd32x4(v34, v36, u128(0xbf800000bf800000, 0xbf800000bf800000))));
        v41 = v_shuffle32x4(v39, v40, 0, -1, 5, -1);
        v42 = v_shuffle32x4(v_shuffle32x4(v40, v38, 0, 5, 2, 3), v_shuffle32x4(v38, v39, 0, 5, 2, 3), 0, 4, 1, 5);
        v43 = v_shuffle32x4(v42, v41, 0, 4, 1, 5);
        v44 = v_shuffle32x4(v42, v41, 2, 6, 3, 7);
        v45 = v_shuffle32x4(v_shuffle32x4(v39, v40, 2, 6, 3, 7), v_shuffle32x4(v38, 0, 2, 6, 3, 7), 0, 4, 1, 5);
        *(uint128_t *)local_188 = v43;
        *(uint128_t *)&local_188[16] = v44;
        *(uint128_t *)&local_188[32] = v45;
        v46 = *(uint128_t *)((void *)a3 + 112);
        if (__builtin_expect(!!((uint8_t)v11 == 0), 1)) {
            v47 = v_shuffle32x4(v46, v46, 3, 3, 7, 7);
            v48 = v47 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
            v49 = rcpps(v48);
            v50 = v_fsub32x4(v25, v_fadd32x4(v26, *(uint128_u *)((void *)a3 + 176)));
            v51 = (uint32_t)v50;
            v46 = v_fadd32x4(v_fcmp_une32x4(v47, 0) & v_fmul32x4(v_fmul32x4(v_fmin_x86_32x4(v_fmul32x4(u128(0x4434000044340000, 0x4434000044340000), *(uint128_u *)a5), *(uint128_u *)local_198), v_fmul32x4(v46, v_fmin_x86_32x4(v_fmax_x86_32x4(v48, u128(0xbbe56042bbe56042, 0xbbe56042bbe56042)), u128(0x3be560423be56042, 0x3be560423be56042)))), v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v49, v48, u128(0xbf800000bf800000, 0xbf800000bf800000))), v49, v49)), v_fmuladd32x4(v_fneg32x4(v45), v_shuffle32x4(v50, v50, 2, 2, 6, 6), v_fneg32x4(v_fmuladd32x4(v44, v_shuffle32x4(v50, v50, 1, 1, 5, 5), v_fmul32x4(v43, v_shuffle32x4(v51, v51, 0, 0, 0, 0))))));
        }
        v52 = (struct s_14489d360_36 *)local_190;
        v53 = local_1a8;
        v54 = *(uint8_t *)local_1b0;
        *(v256_u *)&local_138[16] = v256(0, 0, 0, 0);
        *(v256_u *)local_138 = v256(0, 0, 0, 0);
        sub_1409bde70(v52, 0, v53, v54, local_138, local_188);
        v55 = *(uint8_t *)local_1b4;
        *(uint128_t *)local_e8 = v43 ^ u128(0x8000000080000000, 0x8000000080000000);
        *(uint128_t *)&local_e8[16] = v44 ^ u128(0x8000000080000000, 0x8000000080000000);
        *(uint128_t *)&local_e8[32] = v45 ^ u128(0x8000000080000000, 0x8000000080000000);
        sub_1409bde70(v52, 1, v28, v55, local_138, local_e8);
        local_148 = v46;
        sub_1409bc790(v52, &local_148);
        v52->f0x242_8 = v52->f0x242_8 & 0xfe;
        *(uint32_u *)&local_158[8] = a3->f0x50_32;
        *(uint64_u *)local_158 = a3->f0x48_64;
        sub_1409bc7a0(v52, local_158, (void *)a3 + 96, (uint8_t)v11);
    } else {
        a2->f0x48_64 = 0;
        sub_1409b3a80(a2);
    }
    return;
}

void sub_14489d970(void *a1, struct s_14489d2b0_1 *a2, void *a3, void *a4)
{
    uint128_t local_28;
    uint128_t local_18;

    local_18 = *(uint128_t *)a4;
    local_28 = *(uint128_t *)a3;
    sub_14489d2b0(a1, a2, &local_28, &local_18, 0);
    return;
}

void sub_14489d9b0(void *a1, struct s_14489d2b0_1 *a2)
{
    uint128_t local_28;
    uint128_t local_18;

    local_18 = 0;
    local_28 = 0;
    sub_14489d2b0(a1, a2, &local_28, &local_18, 1);
    return;
}

void sub_14489d9e0(struct s_1400bbe10_0 *a1)
{
    sub_1456a5080(a1);
    sub_14489da10((void *)a1 + 592); return;
}

void sub_14489da10(struct s_1400bbe10_0 *a1)
{
    sub_1400bbe10(a1); return;
}

float sub_14489da20(struct s_140179240_0 *a1, uint8_t a2)
{
    uint128_t v1, v2;

    ((uint64_t (*)(FD_ANYARGS))sub_140179e80)(a1, a2,   &v1);
    ((uint64_t (*)(FD_ANYARGS))sub_140179e80)((void *)a1 + 592, a2,   &v2);
    return as_f32((uint32_t)v2) + as_f32((uint32_t)v1);
}

float sub_14489da60(struct s_141134320_0 *a1)
{
    uint128_t v1, v2;

    ((uint64_t (*)(FD_ANYARGS))sub_141131b40)(a1,   &v1);
    ((uint64_t (*)(FD_ANYARGS))sub_141131b40)((void *)a1 + 592,   &v2);
    return as_f32((uint32_t)v2) + as_f32((uint32_t)v1);
}

void sub_14489daa0(void *a1, struct s_14489daa0_1 *a2, void *a3, void *a4)
{
    uint128_t local_28;
    uint128_t local_18;

    local_18 = *(uint128_t *)a4;
    local_28 = *(uint128_t *)a3;
    sub_14489d360(a1, a2, a2->f0x20_64, &local_28, &local_18, 0, 0);
    return;
}

void sub_14489daf0(void *a1, struct s_14489daf0_1 *a2)
{
    uint128_t local_28;
    uint128_t local_18;

    local_18 = 0;
    local_28 = 0;
    sub_14489d360(a1, a2, a2->f0x20_64, &local_28, &local_18, 1, 0);
    return;
}

void sub_14489db30(struct s_14489db30_0 *a1)
{
    *(uint128_t *)((void *)a1 + 512) = *(uint128_t *)a1->f0x210_64;
    return;
}

void sub_14489db50(struct s_14489db50_0 *a1, struct s_14489db50_1 *a2)
{
    uint128_t v1, v2, v3, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21,
        v22, v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33;
    uint64_t v4;
    uint8_t local_58[16];

    v1 = *(uint128_t *)a2;
    v2 = *(uint128_t *)((void *)a2 + 16);
    v3 = *(uint128_t *)((void *)a2 + 32);
    v4 = a1->f0x20_64;
    v5 = v_shuffle32x4(v3, v_shuffle32x4(v1, v2, 0, 5, 2, 3), 4, 5, 2, 3);
    v6 = v_fadd32x4(v_shuffle32x4(v5, v5, 2, 0, 5, 6), v_shuffle32x4(v5, v5, 1, 2, 4, 5));
    v7 = v_fadd32x4(v6, v_shuffle32x4(v5, v5, 0, 1, 6, 4));
    v8 = v_fadd32x4(v_shuffle32x4(v_fsub32x4(v5, v6), v7, 0, 1, 2, 7), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v9 = rsqrtps(v8);
    v10 = v_shuffle32x4(v_shuffle32x4(v2, v3, 4, 5, 2, 3), v1, 2, 0, 5, 4);
    v11 = v_shuffle32x4(v_shuffle32x4(v1, v2, 4, 5, 2, 3), v3, 0, 5, 2, 3);
    v12 = v_shuffle32x4(v11, v11, 1, 2, 4, 4);
    v13 = v_fadd32x4(v10, v12);
    v14 = v_fsub32x4(v10, v12);
    v15 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v9, v9), v8), u128(0x3f0000003f000000, 0x3f0000003f000000)), v9, v9), u128(0x3f0000003f000000, 0x3f0000003f000000));
    v16 = a2->f0x28_32;
    v17 = v_shuffle32x4(v16, v16, 0, 0, 0, 0);
    v18 = v_shuffle32x4(v13, v14, 4, 1, 2, 3);
    v19 = v_shuffle32x4(v13, v14, 0, 5, 2, 3);
    v20 = (uint32_t)v15;
    v21 = a2->f0x0_32;
    v22 = v_shuffle32x4(v21, v21, 0, 0, 0, 0);
    v23 = a2->f0x14_32;
    v24 = v_shuffle32x4(v23, v23, 0, 0, 0, 0);
    v25 = (uint32_t)v_fcmp_olt32x4(0, v7);
    v26 = v_select32x4(v_shuffle32x4(v25, v25, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v15, v15, 3, 3, 7, 7), v_shuffle32x4(v14, v8, 0, 1, 2, 7)), v_select32x4(v_fcmp_olt32x4(v22, v17) & v_fcmp_olt32x4(v24, v17), v_fmul32x4(v_shuffle32x4(v15, v15, 2, 2, 6, 6), v_shuffle32x4(v_shuffle32x4(v13, v14, 1, 0, 6, 6), v8, 0, 1, 6, 3)), v_select32x4(v_fcmp_olt32x4(v22, v24), v_fmul32x4(v_shuffle32x4(v15, v15, 1, 1, 5, 5), v_shuffle32x4(v_shuffle64x2(v19, v19, 1, 2), v8, 0, 5, 2, 3)), v_fmul32x4(v_shuffle32x4(v20, v20, 0, 0, 0, 0), v_shuffle32x4(v_shuffle32x4(v18, v18, 0, 2, 5, 4), v8, 4, 1, 2, 3)))));
    sub_144898130(local_58, sub_140472c10(v4), v4);
    v27 = *(uint32_u *)&local_58[12];
    v28 = *(uint32_u *)local_58;
    v29 = *(uint32_u *)&local_58[4];
    v30 = *(uint32_u *)&local_58[8];
    v31 = v26 ^ u128(0x8000000080000000, 0x8000000080000000);
    v32 = v_shuffle32x4(v31, v26, 0, 5, 2, 7);
    v33 = v_shuffle32x4(v31, v26, 4, 1, 2, 7);
    *(uint128_t *)((void *)a1 + 160) = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v30, v30, 0, 0, 0, 0)), v_shuffle32x4(v33, v33, 1, 0, 7, 6), v_fneg32x4(v_fmuladd32x4(v_shuffle32x4(v29, v29, 0, 0, 0, 0), v_shuffle64x2(v26, v31, 1, 2), v_fmuladd32x4(v_shuffle32x4(v28, v28, 0, 0, 0, 0), v_shuffle32x4(v32, v32, 3, 2, 5, 4), v_fneg32x4(v_fmul32x4(v26, v_shuffle32x4(v27, v27, 0, 0, 0, 0)))))));
    return;
}

void sub_14489dd30(struct s_14489dd30_0 *a1, void *a2)
{
    uint64_t v1;
    uint128_t v2, v3, v4, v5, v6, v7, v8, v9;
    uint8_t local_48[16];

    v1 = a1->f0x20_64;
    sub_144898130(local_48, sub_140472c10(v1), v1);
    v2 = *(uint128_t *)((void *)a1 + 160);
    v3 = *(uint32_u *)&local_48[12];
    v4 = *(uint32_u *)local_48;
    v5 = *(uint32_u *)&local_48[4];
    v6 = *(uint32_u *)&local_48[8];
    v7 = v2 ^ u128(0x8000000080000000, 0x8000000080000000);
    v8 = v_shuffle32x4(v7, v2, 0, 5, 2, 7);
    v9 = v_shuffle32x4(v7, v2, 4, 1, 2, 7);
    *(uint128_t *)a2 = v_fmuladd32x4(v_shuffle32x4(v6, v6, 0, 0, 0, 0), v_shuffle32x4(v9, v9, 1, 0, 7, 6), v_fmuladd32x4(v_shuffle32x4(v5, v5, 0, 0, 0, 0), v_shuffle64x2(v2, v7, 1, 2), v_fmuladd32x4(v_shuffle32x4(v4, v4, 0, 0, 0, 0), v_shuffle32x4(v8, v8, 3, 2, 5, 4), v_fmul32x4(v_shuffle32x4(v3, v3, 0, 0, 0, 0), v2))));
    return;
}

void sub_14489dde0(struct s_14489dde0_0 *a1)
{
    if (a1->f0x0_8 == 0) {
        *(uint128_t *)((void *)a1 + 192) = *(uint128_t *)a1->f0xd0_64;
        return;
    }
    sub_141c47290((void *)a1 + 16); return;
}

void sub_14489de10(void *a1, struct s_14489de10_1 *a2, void *a3, void *a4, uint8_t a5)
{
    struct s_14489de10_32 *v1;
    uint8_t v2;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;

    v1 = (struct s_14489de10_32 *)a2->f0x20_64;
    v2 = a5;
    *(uint8_t *)a1 = v1->f0x68_64 != 0;
    local_48 = *(uint128_t *)a4;
    local_58 = *(uint128_t *)a3;
    sub_1456e4260(a1 + 16, a2, v1->f0x58_64, &local_58, &local_48, v2);
    local_68 = *(uint128_t *)a4;
    local_78 = *(uint128_t *)a3;
    sub_1409b5060(a1 + 608, a2, v1->f0x60_64, &local_78, &local_68, v2);
    if (*(uint8_t *)a1 == 1) {
        local_98 = *(uint128_t *)a3;
        local_88 = *(uint128_t *)a4;
        sub_1409b98a0(a1 + 1024, a2, v1->f0x68_64, &local_98, &local_88, v2);
    }
    return;
}

void sub_14489df00(void *a1, struct s_14489de10_1 *a2, void *a3, void *a4)
{
    uint128_t local_28;
    uint128_t local_18;

    local_18 = *(uint128_t *)a4;
    local_28 = *(uint128_t *)a3;
    sub_14489de10(a1, a2, &local_28, &local_18, 0);
    return;
}

void sub_14489df40(void *a1, struct s_14489de10_1 *a2)
{
    uint128_t local_28;
    uint128_t local_18;

    local_18 = 0;
    local_28 = 0;
    sub_14489de10(a1, a2, &local_28, &local_18, 1);
    return;
}

void sub_14489df70(void *a1)
{
    sub_1456a5080(a1 + 16);
    sub_1400bb520(a1 + 608);
    if (*(uint8_t *)a1 != 1) {
        return;
    }
    sub_1400bb5b0(a1 + 1024); return;
}

float sub_14489dfb0(void *a1, uint8_t a2)
{
    uint128_t v1, v2, v5;
    float v3;
    uint32_t v4;

    ((uint64_t (*)(FD_ANYARGS))sub_140179e80)(a1 + 16, a2,   &v1);
    ((void (*)(FD_ANYARGS))sub_145031520)(a1 + 608, a2,   &v2);
    v3 = as_f32((uint32_t)v2) + as_f32((uint32_t)v1);
    if (*(uint8_t *)a1 != 1) {
        v4 = as_u32(v3);
    } else {
        ((void (*)(FD_ANYARGS))sub_140178620)(a1 + 1024, a2,   &v5);
        v4 = as_u32(as_f32((uint32_t)v5) + v3);
    }
    return as_f32(v4);
}

void sub_14489e010(void *a1)
{
    sub_14489db30(a1 + 16);
    sub_14489d160(a1 + 608);
    if (*(uint8_t *)a1 != 1) {
        return;
    }
    sub_144897d80(a1 + 1024); return;
}
