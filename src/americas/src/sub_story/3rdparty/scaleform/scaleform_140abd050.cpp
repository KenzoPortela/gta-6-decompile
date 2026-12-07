#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140abd050.h"
#include "americas/src/sub_story/game/scene/scene_1400044d0.h"
#include "americas/src/sub_story/game/streaming/streaming_140006180.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/task/ai_14014bac0.h"
#include "americas/src/sub_story/game/scene/scene_140260530.h"
#include "americas/src/sub_story/game/renderer/renderer_140306b30.h"
#include "americas/src/sub_story/game/scene/scene_14031c540.h"
#include "americas/src/sub_story/game/audio/audio_140323580.h"
#include "americas/src/sub_story/game/stats/stats_140350610.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1403d81d0.h"
#include "americas/src/sub_story/game/camera/camera_1406046c0.h"
#include "americas/src/sub_story/game/renderer/renderer_1406e2430.h"
#include "americas/src/sub_story/game/audio/audio_1409cfa60.h"
#include "americas/src/sub_story/game/renderer/renderer_140b79060.h"
#include "americas/src/sub_story/game/audio/audio_140bec4d0.h"
#include "americas/src/sub_story/game/streaming/streaming_140c737e0.h"
#include "americas/src/sub_story/game/network/network_140e146d0.h"
#include "americas/src/sub_story/game/task/ai_140ed5560.h"
#include "americas/src/sub_story/game/task/ai_140ed58d0.h"
#include "americas/src/sub_story/game/task/ai_140ed5ec0.h"
#include "americas/src/sub_story/game/animation/animation_141100490.h"
#include "americas/src/sub_story/game/camera/camera_1414d7220.h"
#include "americas/src/sub_story/game/weapons/weapons_144211360.h"
#include "americas/src/sub_story/game/physics/physics_144b94b90.h"
#include "americas/src/sub_story/game/audio/audio_144eb9380.h"
#include "americas/src/sub_story/game/renderer/renderer_144f39050.h"
#include "americas/src/sub_story/game/audio/audio_14545bf10.h"
#include "americas/src/sub_story/game/peds/peds_1456ec090.h"
#include "americas/src/sub_story/game/peds/peds_1456ec160.h"
#include "americas/src/sub_story/game/stats/stats_145f05b50.h"

int8_t class_1465b8ce0::vf3()
{
    void *v1, *v2, *v29, *v30, *v31;
    uint64_t v3;
    uint128_t v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22,
        v23, v24, v25, v26, v27, v32, v33, v39, v40, v41, v42, v43;
    struct s_140abd050_32 *v28;
    uint8_t v34;
    struct s_140abd050_33 *v35;
    uint32_t v36;
    v256_t v37, v38;
    bool v44;
    uint128_t local_198;
    uint128_t local_188;
    uint8_t local_178[269];

    v1 = ((char *)((void *)this)) + 16;
    v2 = (void *)this->f0x28_64;
    v3 = this->f0x20_64 + 16;
    *(uint128_t *)v1 = *(uint128_t *)v3;
    v4 = *(uint128_t *)(((char *)(v2)) + 16);
    v5 = *(uint128_t *)v3;
    v6 = v_shuffle32x4(v_fmul32x4(v4, v4), 0, 0, 1, 2, 7);
    v7 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
    v8 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
    v9 = rsqrtps(v8);
    v10 = v_fcmp_olt32x4(0, v8) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v9, v9), v8), u128(0x3f0000003f000000, 0x3f0000003f000000)), v9, v9), v4);
    v11 = v_shuffle32x4(v10, v10, 1, 2, 4, 7);
    v12 = v_shuffle32x4(v10, v10, 2, 0, 5, 7);
    v13 = v_select32x4(v_fcmp_olt32x4(u128(0x3f7fffef3f7fffef, 0x3f7fffef3f7fffef), v_shuffle32x4(v10, v10, 2, 2, 6, 6) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)), 0x3f800000, v_fmuladd32x4(v12, u128(0x8000000080000000, 0xbf80000080000000), v_fmul32x4(v11, 0x3f800000)));
    v14 = v_fmuladd32x4(v_fneg32x4(v11), v_shuffle32x4(v13, v13, 2, 0, 5, 7), v_fmul32x4(v_shuffle32x4(v13, v13, 1, 2, 4, 7), v12));
    v15 = v_shuffle32x4(v_fmul32x4(v14, v14), 0, 0, 1, 2, 7);
    v16 = v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7));
    v17 = v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7));
    v18 = rsqrtps(v17);
    v19 = v_fmul32x4(v14, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v18, v18), v17), u128(0x3f0000003f000000, 0x3f0000003f000000)), v18, v18));
    v20 = v_shuffle32x4(v19, v19, 2, 0, 5, 7);
    v21 = v_shuffle32x4(v19, v19, 1, 2, 4, 7);
    v22 = v_fmuladd32x4(v_fneg32x4(v21), v12, v_fmul32x4(v20, v11));
    v23 = v_shuffle32x4(v_fmul32x4(v22, v22), 0, 0, 1, 2, 7);
    v24 = v_fadd32x4(v_shuffle32x4(v23, v23, 0, 2, 4, 6), v_shuffle32x4(v23, v23, 1, 3, 5, 7));
    v25 = v_fadd32x4(v_shuffle32x4(v24, v24, 0, 2, 4, 6), v_shuffle32x4(v24, v24, 1, 3, 5, 7));
    v26 = rsqrtps(v25);
    v27 = v_fmul32x4(v22, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v26, v26), v25), u128(0x3f0000003f000000, 0x3f0000003f000000)), v26, v26));
    sub_140abd5f0(this);
    sub_140abd370(((struct class_1465b8b40 *)(this->f0x48_64)), &local_188);
    v28 = (struct s_140abd050_32 *)sub_144eb9b00();
    v29 = (void *)this->f0x40_64;
    v30 = (void *)this->f0x60_64;
    v31 = (void *)this->f0x50_64;
    v32 = *(uint128_t *)(this->f0x38_64 + 2672);
    v33 = *(uint128_t *)(((char *)(v29)) + 544);
    *(uint128_t *)local_178 = v27;
    v34 = ((int32_t)v28->f0x20_32 > 0) | ((v28->f0x24_8 & 2) >> 1);
    v35 = (struct s_140abd050_33 *)this->f0x30_64;
    v36 = v35->f0x1f0_32;
    *(uint128_t *)&local_178[16] = v_shuffle32x4(v_fmuladd32x4(v_fneg32x4(v20), v_shuffle32x4(v27, v27, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v27, v27, 2, 0, 5, 7), v21)), 0, 0, 1, 2, 7);
    *(uint128_t *)&local_178[32] = v_shuffle32x4(v19, 0, 0, 1, 2, 7);
    *(uint128_t *)&local_178[48] = v5;
    v37 = *(v256_u *)(((char *)((void *)v35)) + 48);
    *(v256_u *)&local_178[64] = *(v256_u *)(((char *)((void *)v35)) + 16);
    *(v256_u *)&local_178[96] = v37;
    v38 = *(v256_u *)(((char *)(v31)) + 48);
    *(v256_u *)&local_178[128] = *(v256_u *)(((char *)(v31)) + 16);
    *(v256_u *)&local_178[160] = v38;
    *(uint128_t *)&local_178[192] = v32;
    *(uint128_t *)&local_178[208] = *(uint128_t *)(((char *)(v29)) + 16);
    v39 = local_188;
    *(uint128_t *)&local_178[224] = v33;
    *(uint16_u *)&local_178[256] = *(uint16_u *)v30;
    *(uint128_t *)&local_178[240] = v39;
    *(uint32_u *)&local_178[260] = 0;
    *(uint32_u *)&local_178[264] = v36;
    *(uint8_t *)&local_178[268] = v34;
    v40 = *(uint128_t *)v1;
    sub_140abd500(((struct s_140350650_0 *)(this->f0x68_64)), ((struct s_1402cd330_0 *)(local_178)), ((struct s_1400044d0_16 *)(v1)));
    v41 = *(uint128_t *)v1;
    local_198 = v_sub16x8(v40, v41);
    v42 = v_shuffle32x4(v_fsub32x4(v40, v41), local_198, 0, 1, 2, 7);
    v43 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v42, v42, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v44 = (~(uint8_t)movemask32x4(v_fcmp_ole32x4(v_fmuladd32x4(v_shuffle64x2(v43, v43, 1, 3), 0x4200000042000000, v42) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x3a83126f3a83126f, 0x3a83126f3a83126f))) & 7) != 0;
    this->f0x68c_8 = (this->f0x68c_8 & 0xfe) | v44;
    return v44;
}

void sub_140abd370(struct s_140abd390_0 *a1, void *a2)
{
    uint128_t local_18;

    local_18 = *(uint128_t *)(((char *)((void *)a1)) + 16);
    sub_140abd390(a1, &local_18, a2);
    return;
}

void sub_140abd390(struct s_140abd390_0 *a1, void *a2, void *a3)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22;
    float v10, v11;

    v1 = *(uint128_t *)a2;
    v2 = *(uint128_t *)(a1->f0x20_64 + 32);
    v3 = v_shuffle32x4(v_fmul32x4(v2, v2), 0, 0, 1, 2, 7);
    v4 = v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7));
    v5 = v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7));
    v6 = rsqrtps(v5);
    v7 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v6, v6), v5), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v6, v6), v2);
    v8 = v_shuffle32x4(v_fmul32x4(v7, v1), 0, 0, 1, 2, 7);
    v9 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
    v10 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7)));
    if (__builtin_expect(!!(1e-6f > f32_max_x86(as_f32(as_u32(v10) ^ 0x80000000), v10)), 0)) {
        v11 = 1.0f;
        v12 = *(uint128_t *)(a1->f0x38_64 + 16);
    } else {
        v12 = *(uint128_t *)(a1->f0x38_64 + 16);
        v13 = *(uint128_t *)(a1->f0x28_64 + 16);
        v14 = v_shuffle32x4(v_fsub32x4(v13, v12), v_sub16x8(v13, v12), 0, 1, 2, 7);
        v15 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v14, v14, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v16 = v_shuffle32x4(v_fmul32x4(v_fmuladd32x4(v_shuffle64x2(v15, v15, 1, 3), 0x4200000042000000, v14), v7), 0, 0, 1, 2, 7);
        v17 = v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7));
        v11 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7))) / v10;
    }
    v18 = (uint128_t)as_u32(f32_max_x86(v11, 0.01f));
    v19 = v_shuffle32x4(v_fmuladd32x4(v_shuffle32x4(v18, v18, 0, 0, 0, 0), v1, v12), v12, 0, 1, 2, 7);
    v20 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
    v21 = v_fround_rtz32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v20), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v20, v20), v19));
    v22 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v21));
    *(uint128_t *)a3 = v_shuffle32x4(v_shuffle32x4(v19, v_fmuladd32x4(v_fneg32x4(v21), u128(0x4200000042000000, 0x4200000042000000), v19), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v22, v22, 0, 0, 0, 0), v19), 0, 1, 2, 7);
    return;
}

void sub_140abd500(struct s_140abd500_0 *a1, struct s_140ed6610_1 *a2, struct s_140ed5900_1 *a3)
{
    uint8_t v1, v2;
    void *v3, *v4;

    v1 = a1->f0x12e1_8;
    v2 = (v1 & 0xf7) | ((v1 >> 1) & 8);
    a1->f0x12e1_8 = v2;
    a1->f0x12e1_8 = (v2 & 0xef) | ((uint8_t)sub_140ed6170(a1->f0x1234_32, ((void *)(a1->f0x1238_64))) << 4);
    sub_1414d7220(a1);
    sub_1406e2430(a1);
    v3 = (void *)a1->f0x20_64;
    if (VCALL(v3, 4)(v3)   != 0 && (a1->f0x12e1_8 & 0x10) != 0) {
        sub_140b79060(a1);
        sub_144b94b90(a1);
        sub_140bec4d0(a1, a2);
        v4 = (void *)a1->f0x20_64;
        sub_141100490(a1, ((struct s_1400016d0_33 *)(VCALL(v4, 4)(v4))));
        sub_140350610(a1, a2, a3);
        sub_140e146d0(a1, a2);
        sub_140ed58d0(a1, a3);
        sub_140ed5ec0(a1, a2, a3, 0);
        a1->f0x12dc_32 = a1->f0x12dc_32 + 1;
    }
    return;
}

void sub_140abd5f0(struct class_1465b8ce0 *a1)
{
    void *v1, *v7, *v8, *v9, *v15, *v16, *v17, *v20, *v26, *v27, *v28, *v31, *v34, *v37, *v38, *v44, *v45,
        *v46, *v47, *v55, *v56, *v57;
    struct s_140abd5f0_32 *v2, *v10, *v21, *v39, *v50;
    uint32_t v3, v4, v5, v11, v12, v13, v18, v22, v23, v24, v41, v42, v52, v53;
    uint64_t v6, v14, v25, v43, v54;
    struct class_146505670 *v19;
    float v29, v32, v35, v58;
    struct class_146505670 *v30;
    struct class_146505670 *v33;
    struct class_146505670 *v36;
    uint128_t v40, v48, v49, v51;
    struct class_146505670 *v59;
    uint128_t local_38;

    ((struct class_1465c0b30 *)((struct class_1465c0b30 *)((uint64_t)a1 + 112)))->vf10((uint64_t)(0));
    v1 = ((char *)((void *)a1)) + 240;
    ((struct class_1465bb960 *)((struct class_1465bb960 *)v1))->vf10(0);
    if (__builtin_expect(!!((uint8_t)((struct class_1465bb960 *)((struct class_1465bb960 *)v1))->vf6() != 0), 0)) {
        v2 = (struct s_140abd5f0_32 *)a1->f0x68_64;
        v3 = a1->f0x660_32;
        v4 = v2->f0x534_32;
        if (v4 == v2->f0x530_32) {
            v5 = v4 >> 1;
            sub_1456ec090(((struct s_140003fc0_0 *)(((char *)((void *)v2)) + 1328)), (v4 > 1 ? v5 : 1) + v4, (uint8_t)v5);
            v6 = v2->f0x534_32;
        } else {
            v6 = v4;
        }
        v7 = (void *)v2->f0x538_64;
        v2->f0x534_32 = v6 + 1;
        v8 = ((char *)(v7)) + (uint64_t)(uint32_t)v6 * 24;
        *(uint32_u *)(((char *)(v8)) + 8) = v3;
        *(uint8_t *)(((char *)(v8)) + 12) = 0;
        *(ptr_u *)v8 = (void *)&g_146505670;
        *(uint32_u *)(((char *)(v8)) + 16) = 0x3f800000;
    }
    v9 = ((char *)((void *)a1)) + 368;
    ((struct class_1465bb960 *)((struct class_1465bb960 *)v9))->vf10(0);
    if ((uint8_t)((struct class_1465bb960 *)((struct class_1465bb960 *)v9))->vf6() != 0) {
        v10 = (struct s_140abd5f0_32 *)a1->f0x68_64;
        v11 = a1->f0x664_32;
        v12 = v10->f0x524_32;
        if (__builtin_expect(!!(v12 == v10->f0x520_32), 0)) {
            v13 = v12 >> 1;
            sub_1456ec090(((struct s_140003fc0_0 *)(((char *)((void *)v10)) + 1312)), (v12 > 1 ? v13 : 1) + v12, (uint8_t)v13);
            v14 = v10->f0x524_32;
        } else {
            v14 = v12;
        }
        v15 = (void *)v10->f0x528_64;
        v10->f0x524_32 = v14 + 1;
        v16 = ((char *)(v15)) + (uint64_t)(uint32_t)v14 * 24;
        *(uint32_u *)(((char *)(v16)) + 8) = v11;
        *(uint8_t *)(((char *)(v16)) + 12) = 0;
        *(ptr_u *)v16 = (void *)&g_146505670;
        *(uint32_u *)(((char *)(v16)) + 16) = 0x3f800000;
    }
    v17 = ((char *)((void *)a1)) + 496;
    ((struct class_1465bb960 *)((struct class_1465bb960 *)v17))->vf10(0);
    if (__builtin_expect(!!((uint8_t)((struct class_1465bb960 *)((struct class_1465bb960 *)v17))->vf6() != 0), 0)) {
        v18 = a1->f0x668_32;
        v19 = (struct class_146505670 *)sub_145f05b50(((struct s_140003fc0_0 *)(a1->f0x68_64 + 1312)));
        v19->f0x8_32 = v18;
        v19->f0xc_8 = 1;
        v19->vt = ((struct class_146505670_vtbl *)((void *)&g_146505670));
        v19->f0x10_32 = 0x3f800000;
    }
    v20 = ((char *)((void *)a1)) + 1328;
    ((struct class_1465bb960 *)((struct class_1465bb960 *)v20))->vf10(0);
    if ((uint8_t)((struct class_1465bb960 *)((struct class_1465bb960 *)v20))->vf6() != 0) {
        v21 = (struct s_140abd5f0_32 *)a1->f0x68_64;
        v22 = a1->f0x684_32;
        v23 = v21->f0x544_32;
        if (__builtin_expect(!!(v23 == v21->f0x540_32), 0)) {
            v24 = v23 >> 1;
            sub_1456ec090(((struct s_140003fc0_0 *)(((char *)((void *)v21)) + 1344)), (v23 > 1 ? v24 : 1) + v23, (uint8_t)v24);
            v25 = v21->f0x544_32;
        } else {
            v25 = v23;
        }
        v26 = (void *)v21->f0x548_64;
        v21->f0x544_32 = v25 + 1;
        v27 = ((char *)(v26)) + (uint64_t)(uint32_t)v25 * 24;
        *(uint32_u *)(((char *)(v27)) + 8) = v22;
        *(uint8_t *)(((char *)(v27)) + 12) = 0;
        *(ptr_u *)v27 = (void *)&g_146505670;
        *(uint32_u *)(((char *)(v27)) + 16) = 0x3f800000;
    }
    v28 = ((char *)((void *)a1)) + 624;
    a1->f0x66c_32 = *(uint32_u *)(*(uint64_u *)(a1->f0x68_64 + 688) + 4);
    ((struct class_1465bb960 *)((struct class_1465bb960 *)v28))->vf10(0);
    if (__builtin_expect(!!((uint8_t)((struct class_1465bb960 *)((struct class_1465bb960 *)v28))->vf6() != 0), 0)) {
        v29 = a1->f0x670_f32;
        if (a1->f0x66c_f32 + -1e-6f >= v29) {
            v30 = (struct class_146505670 *)sub_145f05b50(((struct s_140003fc0_0 *)(a1->f0x68_64 + 712)));
            v30->f0x8_f32 = v29;
            v30->f0xc_8 = 0;
            v30->vt = ((struct class_146505670_vtbl *)((void *)&g_146505670));
            v30->f0x10_32 = 0x3f800000;
        }
    }
    v31 = ((char *)((void *)a1)) + 752;
    a1->f0x674_32 = *(uint32_u *)(*(uint64_u *)(a1->f0x68_64 + 688) + 8);
    ((struct class_1465bb960 *)((struct class_1465bb960 *)v31))->vf10(0);
    if (__builtin_expect(!!((uint8_t)((struct class_1465bb960 *)((struct class_1465bb960 *)v31))->vf6() != 0), 0)) {
        v32 = a1->f0x678_f32;
        if (a1->f0x674_f32 + -1e-6f >= v32) {
            v33 = (struct class_146505670 *)sub_145f05b50(((struct s_140003fc0_0 *)(a1->f0x68_64 + 728)));
            v33->f0x8_f32 = v32;
            v33->f0xc_8 = 0;
            v33->vt = ((struct class_146505670_vtbl *)((void *)&g_146505670));
            v33->f0x10_32 = 0x3f800000;
        }
    }
    v34 = ((char *)((void *)a1)) + 880;
    a1->f0x67c_32 = *(uint32_u *)(*(uint64_u *)(a1->f0x68_64 + 688) + 4);
    ((struct class_1465bb960 *)((struct class_1465bb960 *)v34))->vf10(0);
    if (__builtin_expect(!!((uint8_t)((struct class_1465bb960 *)((struct class_1465bb960 *)v34))->vf6() != 0), 0)) {
        v35 = a1->f0x680_f32;
        if (a1->f0x67c_f32 + -1e-6f >= v35) {
            v36 = (struct class_146505670 *)sub_145f05b50(((struct s_140003fc0_0 *)(a1->f0x68_64 + 744)));
            v36->f0x8_f32 = v35;
            v36->f0xc_8 = 0;
            v36->vt = ((struct class_146505670_vtbl *)((void *)&g_146505670));
            v36->f0x10_32 = 0x3f800000;
        }
    }
    v37 = ((char *)((void *)a1)) + 1008;
    ((struct class_1465bbd20 *)((struct class_1465bbd20 *)v37))->vf10(0);
    if ((uint8_t)sub_140c73f80(((struct class_1465bc2c0 *)(v37))) != 0) {
        v38 = ((char *)((void *)a1)) + 1616;
        if ((~(uint8_t)movemask32x4(v_fcmp_olt32x4(*(uint128_u *)v38 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7) == 0) {
            v39 = (struct s_140abd5f0_32 *)a1->f0x68_64;
            v40 = *(uint128_u *)v38;
            local_38 = v40;
            v41 = v39->f0x36c_32;
            if (v41 == v39->f0x368_32) {
                v42 = v41 >> 1;
                sub_1456ec160(((struct s_140003fc0_0 *)(((char *)((void *)v39)) + 872)), (v41 > 1 ? v42 : 1) + v41, (uint8_t)v42);
                v43 = v39->f0x36c_32;
            } else {
                v43 = v41;
            }
            v44 = (void *)v39->f0x370_64;
            v39->f0x36c_32 = v43 + 1;
            v45 = ((char *)(v44)) + ((uint64_t)(uint32_t)v43 << 6);
            *(uint128_u *)(((char *)(v45)) + 16) = v40;
            *(uint8_t *)(((char *)(v45)) + 32) = 0;
            *(ptr_u *)v45 = (void *)&g_1465c1160;
            *(uint32_u *)(((char *)(v45)) + 48) = 0x3f800000;
        }
    }
    v46 = ((char *)((void *)a1)) + 1168;
    *(uint128_t *)(((char *)((void *)a1)) + 1600) = *(uint128_t *)(a1->f0x30_64 + 64);
    ((struct class_1465bbc30 *)((struct class_1465bbc30 *)v46))->vf10(0);
    if ((uint8_t)sub_140c73f80(((struct class_1465bc2c0 *)(v46))) != 0) {
        v47 = ((char *)((void *)a1)) + 1584;
        v48 = *(uint128_t *)v47;
        v49 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v48, v48, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        if ((~(uint8_t)movemask32x4(v_fcmp_olt32x4(v_fmuladd32x4(v_shuffle64x2(v49, v49, 1, 3), 0x4200000042000000, v48) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7) == 0) {
            v50 = (struct s_140abd5f0_32 *)a1->f0x68_64;
            v51 = *(uint128_u *)v47;
            local_38 = v51;
            v52 = v50->f0x35c_32;
            if (v52 == v50->f0x358_32) {
                v53 = v52 >> 1;
                sub_1456ec160(((struct s_140003fc0_0 *)(((char *)((void *)v50)) + 856)), (v52 > 1 ? v53 : 1) + v52, (uint8_t)v53);
                v54 = v50->f0x35c_32;
            } else {
                v54 = v52;
            }
            v55 = (void *)v50->f0x360_64;
            v50->f0x35c_32 = v54 + 1;
            v56 = ((char *)(v55)) + ((uint64_t)(uint32_t)v54 << 6);
            *(uint128_u *)(((char *)(v56)) + 16) = v51;
            *(uint8_t *)(((char *)(v56)) + 32) = 0;
            *(ptr_u *)v56 = (void *)&g_1465c1160;
            *(uint32_u *)(((char *)(v56)) + 48) = 0x3f800000;
        }
    }
    ((struct class_1465c0ac0 *)((struct class_1465c0ac0 *)((uint64_t)a1 + 176)))->vf10((uint64_t)(0));
    v57 = ((char *)((void *)a1)) + 1456;
    a1->f0x688_32 = 0;
    ((struct class_1465bb960 *)((struct class_1465bb960 *)v57))->vf10(0);
    if ((uint8_t)((struct class_1465bb960 *)((struct class_1465bb960 *)v57))->vf6() != 0) {
        v58 = a1->f0x688_f32;
        if (__builtin_expect(!!(v58 > 0.0f), 0)) {
            v59 = (struct class_146505670 *)sub_145f05b50(((struct s_140003fc0_0 *)(a1->f0x68_64 + 2824)));
            v59->f0x8_f32 = v58;
            v59->f0xc_8 = 0;
            v59->vt = ((struct class_146505670_vtbl *)((void *)&g_146505670));
            v59->f0x10_32 = 0x3f800000;
        }
    }
    return;
}

int32_t class_1465bb960::vf6()
{
    struct class_1465bb960 *self = this;
    uint32_t v1, v2, v6, v8, v10;
    bool v3, v7, v12, v16;
    uint64_t v4, v5;
    int64_t v9, v11, v13, v14, v15;
    uint64_t local_40;

    v1 = self->f0x20_32;
    for (;;) {
        if ((v1 & 0x1ff0000) == 0) {
            v2 = atomic_cas32((uint64_t)&self->f0x20_32, v1, v1 + 1);
            v3 = v1 == v2;
            if (v1 == v2) {
                v4 = sub_144f39050(self->f0xc_32, ((struct s_140040480_32 *)(self->f0x38_64)));
                sub_140323580(((struct s_14002cd70_36 *)(((char *)((void *)self)) + 32)));
                return v4;
            }
            v1 = v3 ? (uint64_t)v1 : (uint64_t)v2;
        } else {
            v5 = v1;
            v6 = atomic_cas32((uint64_t)&self->f0x20_32, v1, v1 + 256);
            v7 = v1 == v6;
            if (v1 != v6) {
                v1 = v7 ? v5 : (uint64_t)v6;
                continue;
            }
            v8 = ((uint32_t)self->f0x28_64 >> 7) & 0xffffff;
            if (v8 != 0) {
                v9 = self->f0x28_64;
                v10 = v8;
                for (;;) {
                    if (__builtin_expect(!!(v9 < 4294967296), 0)) {
                        pause();
                        v9 = self->f0x28_64;
                    } else {
                        v11 = atomic_cas64((uint64_t)&self->f0x28_64, (uint64_t)v9, (uint64_t)(v9 + -4294967296));
                        v12 = v9 == v11;
                        v13 = v12 ? v9 : v11;
                        if (v9 == v13) goto L_b17;
                        v9 = v13;
                    }
                    if (v10 == 1) break;
                    v10 = v10 - 1;
                }
            }
            v14 = self->f0x28_64;
            do {
                local_40 = v14;
                for (; v14 <= 4294967295; v14 = local_40) {
                    if ((uint8_t)sub_140006180(((char *)((void *)self)) + 40, 1, &local_40) != 0) goto L_b17;
                }
                v15 = atomic_cas64((uint64_t)&self->f0x28_64, (uint64_t)v14, (uint64_t)(v14 + -4294967296));
                v16 = v14 == v15;
                v14 = v16 ? v14 : v15;
            } while (local_40 != (uint64_t)v14);
        L_b17:
            v1 = v5;
        }
    }
}

void class_1465c0b30::vf10(uint64_t x1)
{
    struct class_1465c0b30 *self = this;
    uint32_t v1, v6, v7, v10, v12, v14;
    void *v2;
    uint64_t v3, v4, v5, v9;
    bool v8, v11, v16, v20;
    int64_t v13, v15, v17, v18, v19;
    uint64_t local_40;

    v1 = self->f0xc_32;
    if (v1 != 0) {
        v2 = (void *)self->f0x10_64;
        v3 = (uint64_t)v1 << 3;
        v4 = 0;
        do {
            v5 = *(uint64_u *)(((char *)(v2)) + v4);
            if (__builtin_expect(!!(((uint8_t (*)(FD_ANYARGS))self->vt->vf5)(self, v5)   == 0), 0)) {
                self->vt->vf4(self, v5);
            }
            v4 = v4 + 8;
        } while (v3 != v4);
    }
    v6 = self->f0x20_32;
    for (;;) {
        if ((v6 & 0x1ff0000) == 0) {
            v7 = atomic_cas32((uint64_t)&self->f0x20_32, v6, v6 + 1);
            v8 = v6 == v7;
            if (v6 == v7) {
                self->sub_14545bf10();
                sub_140323580(((struct s_14002cd70_36 *)(((char *)((void *)self)) + 32))); return;
            }
            v6 = v8 ? (uint64_t)v6 : (uint64_t)v7;
        } else {
            v9 = v6;
            v10 = atomic_cas32((uint64_t)&self->f0x20_32, v6, v6 + 256);
            v11 = v6 == v10;
            if (v6 != v10) {
                v6 = v11 ? v9 : (uint64_t)v10;
                continue;
            }
            v12 = ((uint32_t)self->f0x28_64 >> 7) & 0xffffff;
            if (v12 != 0) {
                v13 = self->f0x28_64;
                v14 = v12;
                for (;;) {
                    if (__builtin_expect(!!(v13 < 4294967296), 0)) {
                        pause();
                        v13 = self->f0x28_64;
                    } else {
                        v15 = atomic_cas64((uint64_t)&self->f0x28_64, (uint64_t)v13, (uint64_t)(v13 + -4294967296));
                        v16 = v13 == v15;
                        v17 = v16 ? v13 : v15;
                        if (v13 == v17) goto L_b23;
                        v13 = v17;
                    }
                    if (v14 == 1) break;
                    v14 = v14 - 1;
                }
            }
            v18 = self->f0x28_64;
            do {
                local_40 = v18;
                for (; v18 <= 4294967295; v18 = local_40) {
                    if ((uint8_t)sub_140006180(((char *)((void *)self)) + 40, 1, &local_40) != 0) goto L_b23;
                }
                v19 = atomic_cas64((uint64_t)&self->f0x28_64, (uint64_t)v18, (uint64_t)(v18 + -4294967296));
                v20 = v18 == v19;
                v18 = v20 ? v18 : v19;
            } while (local_40 != (uint64_t)v18);
        L_b23:
            v6 = v9;
        }
    }
}

void class_1465c0ac0::vf10(uint64_t x1)
{
    struct class_1465c0ac0 *self = this;
    uint32_t v1, v6, v7, v10, v12, v14;
    void *v2;
    uint64_t v3, v4, v5, v9;
    bool v8, v11, v16, v20;
    int64_t v13, v15, v17, v18, v19;
    uint64_t local_40;

    v1 = self->f0xc_32;
    if (v1 != 0) {
        v2 = (void *)self->f0x10_64;
        v3 = (uint64_t)v1 << 3;
        v4 = 0;
        do {
            v5 = *(uint64_u *)(((char *)(v2)) + v4);
            if (__builtin_expect(!!(((uint8_t (*)(FD_ANYARGS))self->vt->vf5)(self, v5)   == 0), 0)) {
                self->vt->vf4(self, v5);
            }
            v4 = v4 + 8;
        } while (v3 != v4);
    }
    v6 = self->f0x20_32;
    for (;;) {
        if ((v6 & 0x1ff0000) == 0) {
            v7 = atomic_cas32((uint64_t)&self->f0x20_32, v6, v6 + 1);
            v8 = v6 == v7;
            if (v6 == v7) {
                self->sub_144211360();
                sub_140323580(((struct s_14002cd70_36 *)(((char *)((void *)self)) + 32))); return;
            }
            v6 = v8 ? (uint64_t)v6 : (uint64_t)v7;
        } else {
            v9 = v6;
            v10 = atomic_cas32((uint64_t)&self->f0x20_32, v6, v6 + 256);
            v11 = v6 == v10;
            if (v6 != v10) {
                v6 = v11 ? v9 : (uint64_t)v10;
                continue;
            }
            v12 = ((uint32_t)self->f0x28_64 >> 7) & 0xffffff;
            if (v12 != 0) {
                v13 = self->f0x28_64;
                v14 = v12;
                for (;;) {
                    if (__builtin_expect(!!(v13 < 4294967296), 0)) {
                        pause();
                        v13 = self->f0x28_64;
                    } else {
                        v15 = atomic_cas64((uint64_t)&self->f0x28_64, (uint64_t)v13, (uint64_t)(v13 + -4294967296));
                        v16 = v13 == v15;
                        v17 = v16 ? v13 : v15;
                        if (v13 == v17) goto L_b23;
                        v13 = v17;
                    }
                    if (v14 == 1) break;
                    v14 = v14 - 1;
                }
            }
            v18 = self->f0x28_64;
            do {
                local_40 = v18;
                for (; v18 <= 4294967295; v18 = local_40) {
                    if ((uint8_t)sub_140006180(((char *)((void *)self)) + 40, 1, &local_40) != 0) goto L_b23;
                }
                v19 = atomic_cas64((uint64_t)&self->f0x28_64, (uint64_t)v18, (uint64_t)(v18 + -4294967296));
                v20 = v18 == v19;
                v18 = v20 ? v18 : v19;
            } while (local_40 != (uint64_t)v18);
        L_b23:
            v6 = v9;
        }
    }
}
