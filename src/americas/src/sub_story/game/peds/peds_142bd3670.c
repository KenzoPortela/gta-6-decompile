#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_142bd3670.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003c30.h"
#include "americas/src/sub_story/game/network/network_140004ce0.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/stats/stats_140007d30.h"
#include "americas/src/sub_story/game/audio/audio_14000a040.h"
#include "americas/src/sub_story/game/renderer/renderer_140035fd0.h"
#include "americas/src/sub_story/game/scene/scene_140039c50.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/audio/audio_14005a470.h"
#include "americas/src/sub_story/game/system/system_14006c4f0.h"
#include "americas/src/sub_story/game/renderer/renderer_140096e60.h"
#include "americas/src/sub_story/game/physics/physics_1400f0e10.h"
#include "americas/src/sub_story/game/system/system_1401083f0.h"
#include "americas/src/sub_story/game/task/ai_140188d30.h"
#include "americas/src/sub_story/game/system/system_1401f4640.h"
#include "americas/src/sub_story/game/peds/peds_140229980.h"
#include "americas/src/sub_story/game/renderer/renderer_1402e6750.h"
#include "americas/src/sub_story/game/audio/audio_1403e0020.h"
#include "americas/src/sub_story/game/audio/audio_1403e0240.h"
#include "americas/src/sub_story/game/audio/audio_1403e0260.h"
#include "americas/src/sub_story/game/system/system_140471fc0.h"
#include "americas/src/sub_story/game/peds/peds_14053dce0.h"
#include "americas/src/sub_story/game/audio/audio_14060b4b0.h"
#include "americas/src/sub_story/game/renderer/renderer_140612660.h"
#include "americas/src/sub_story/game/frontend/frontend_140622ef0.h"
#include "americas/src/sub_story/game/script/script_14074aed0.h"
#include "americas/src/sub_story/game/audio/audio_14076a5c0.h"
#include "americas/src/sub_story/game/peds/peds_1407fe850.h"
#include "americas/src/sub_story/game/frontend/frontend_140874610.h"
#include "americas/src/sub_story/game/renderer/renderer_140a1f6f0.h"
#include "americas/src/sub_story/game/renderer/renderer_140a28cc0.h"
#include "americas/src/sub_story/game/renderer/renderer_140a71b20.h"
#include "americas/src/sub_story/game/control/control_140c1e8a0.h"
#include "americas/src/sub_story/game/control/control_140c1f180.h"
#include "americas/src/sub_story/game/renderer/renderer_140ccd070.h"
#include "americas/src/sub_story/game/renderer/renderer_140cd83c0.h"
#include "americas/src/sub_story/game/audio/audio_141176160.h"
#include "americas/src/sub_story/game/renderer/renderer_1413e2310.h"
#include "americas/src/sub_story/game/peds/peds_1414329a0.h"
#include "americas/src/sub_story/game/renderer/renderer_141b78840.h"
#include "americas/src/sub_story/game/peds/peds_141fcbfe0.h"
#include "americas/src/sub_story/game/script/script_1421b68d0.h"
#include "americas/src/sub_story/game/animation/AnimSceneStore.h"
#include "americas/src/sub_story/game/animation/animation_142b93a00.h"
#include "americas/src/sub_story/game/animation/animation_142b97c40.h"
#include "americas/src/sub_story/game/peds/peds_14330ded0.h"
#include "americas/src/sub_story/game/system/system_14428ba90.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/peds/peds_144da2350.h"
#include "americas/src/sub_story/game/network/network_144da42e0.h"
#include "americas/src/sub_story/game/renderer/renderer_144da8bc0.h"
#include "americas/src/sub_story/game/physics/physics_144db7910.h"
#include "americas/src/sub_story/game/physics/physics_144db7960.h"
#include "americas/src/sub_story/game/peds/peds_144e332b0.h"
#include "americas/src/sub_story/game/renderer/renderer_144e7f410.h"
#include "americas/src/sub_story/game/audio/audio_144eddd90.h"
#include "americas/src/sub_story/game/audio/audio_144f22240.h"
#include "americas/src/sub_story/game/audio/audio_144f7b6a0.h"
#include "americas/src/sub_story/game/renderer/renderer_144f9a670.h"
#include "americas/src/sub_story/game/peds/peds_144faf600.h"
#include "americas/src/sub_story/game/system/system_144faf710.h"
#include "americas/src/sub_story/game/renderer/renderer_14503ae80.h"
#include "americas/src/sub_story/game/scene/scene_14509e250.h"
#include "americas/src/sub_story/game/system/system_1451fc540.h"
#include "americas/src/sub_story/game/system/system_14523c810.h"
#include "americas/src/sub_story/game/renderer/renderer_145338000.h"
#include "americas/src/sub_story/game/camera/camera_145499d40.h"
#include "americas/src/sub_story/game/peds/peds_14556eb50.h"
#include "americas/src/sub_story/game/audio/audio_14557cd00.h"
#include "americas/src/sub_story/game/streaming/streaming_1455b5af0.h"
#include "americas/src/sub_story/game/streaming/streaming_1455b5b00.h"
#include "americas/src/sub_story/game/streaming/streaming_1455b5b10.h"
#include "americas/src/sub_story/game/streaming/streaming_1455b5b20.h"
#include "americas/src/sub_story/game/streaming/streaming_1455b5b30.h"
#include "americas/src/sub_story/game/streaming/streaming_1455b5b40.h"
#include "americas/src/sub_story/game/streaming/streaming_1455b5b50.h"
#include "americas/src/sub_story/game/streaming/streaming_1455b5b60.h"
#include "americas/src/sub_story/game/streaming/streaming_1455b5b70.h"
#include "americas/src/sub_story/game/streaming/streaming_1455b5c60.h"
#include "americas/src/sub_story/game/streaming/streaming_1455b5c80.h"
#include "americas/src/sub_story/game/streaming/streaming_1455b5ca0.h"
#include "americas/src/sub_story/game/streaming/streaming_1455b5d20.h"
#include "americas/src/sub_story/game/streaming/streaming_1455b5d50.h"
#include "americas/src/sub_story/game/streaming/streaming_1455b5d70.h"
#include "americas/src/sub_story/game/streaming/streaming_1455b5df0.h"
#include "americas/src/sub_story/game/streaming/streaming_1455b5e00.h"
#include "americas/src/sub_story/game/streaming/streaming_1455b5f00.h"
#include "americas/src/sub_story/game/scene/scene_1455cb2c0.h"
#include "americas/src/sub_story/game/audio/audio_1455cb2d0.h"
#include "americas/src/sub_story/game/audio/audio_1455cb2e0.h"
#include "americas/src/sub_story/game/audio/audio_1455cb300.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_142bd3670(struct s_142bd3670_0 *a1, uint128_t a2, uint128_t a3)
{
    uint128_t v1, v2;

    __unknown("unlifted vcvtps2ph",   a2,   &v1);
    __unknown("unlifted vcvtps2ph",   a3,   &v2);
    a1->f0x11c_16 = v1;
    a1->f0x11e_16 = v2;
    return;
}

void sub_142bd36a0(struct s_142bd36a0_0 *a1, struct s_142bd36a0_1 *a2)
{
    uint32_t v1;
    uint16_t v2;
    uint128_t v3;

    if (a2 == NULL) {
        v1 = 0;
    } else {
        v2 = a2->f0x3a_16;
        v1 = (*(uint64_u *)(a2->f0x28_64 + 24) - *(uint64_u *)&g_14a943aa8) >> 5;
        __unknown("unlifted vcvtps2ph",   insert128(0x3f800000, as_u32(1.0f / (float)(int32_t)(uint32_t)(uint16_t)(v2 + (uint32_t)(v2 == 0))), 0, 32),   &v3);
        a1->f0x92_16 = v3;
    }
    a1->f0x134_32 = v1;
    return;
}

void sub_142bd36f0(struct s_142bd36f0_0 *a1, uint8_t a2, uint8_t a3, uint8_t a4)
{
    a1->f0x94_32 = ((uint32_t)a4 << 16) | (((uint32_t)a3 << 8) | (((uint32_t)a1->f0x97_8 << 24) | a2));
    return;
}

void sub_142bd3720(struct s_142bd3720_0 *a1, uint128_t a2)
{
    uint128_t v1;

    __unknown("unlifted vcvtps2ph",   a2,   &v1);
    a1->f0x3c_16 = v1;
    return;
}

struct s_142bd3730_0 *sub_142bd3730(struct s_142bd3730_0 *a1, struct s_142bd3730_1 *a2)
{
    sub_14060bc60(a1);
    a1->f0x1ec_64 = 0;
    a1->f0x1f4_32 = 0;
    *(uint128_u *)((void *)a1 + 472) = 0;
    a1->f0x20c_8 = a1->f0x20c_8 & 0xf0;
    a1->f0x20d_8 = a1->f0x20d_8 & 0xf0;
    memcpy(a1, a2, 536);
    a2->f0x160_64 = 0;
    return a1;
}

void sub_142bd37a0(struct s_142bd37a0_0 *a1, uint8_t a2, uint8_t a3, void *a4)
{
    uint8_t v1, v2;

    a1->f0x180_64 = 0;
    v1 = a2 & 3;
    a1->f0x213_8 = (a1->f0x213_8 & 0xfc) | v1;
    *(ptr_u *)((void *)a1 + ((uint64_t)a2 << 3) + 360) = a4;
    v2 = a1->f0x213_8;
    if (a3 != 0 || *(uint64_u *)((void *)a1 + ((uint64_t)((uint32_t)v2 & 0xc) << 1) + 360) == 0) {
        a1->f0x213_8 = (v2 & 0xf3) | (v1 << 2);
    }
    return;
}

void sub_142bd3800(void *a1, uint8_t a2, uint64_t a3)
{
    uint64_t v1, v2;
    uint8_t v3;

    v1 = a2;
    v2 = (uint64_t)a1 + v1 + 526;
    v3 = atomic_add8(v2, 1);
    *(uint64_u *)(a1 + (v1 << 3) + 360) = a3;
    return;
}

void sub_142bd3820(struct s_142bd3820_0 *a1, struct s_142bd3820_1 *a2, struct s_142bd3820_2 *a3)
{
    struct s_142bd3820_32 *v1;
    struct s_142bd3820_35 *v2;
    uint32_t v3;
    struct s_142bd3820_37 *v4, *v7;
    struct s_142bd3820_38 *v5;
    uint64_t v6, v8, v53;
    uint8_t v9, v52, v55, v56;
    int8_t v10;
    struct s_142bd3820_39 *v11;
    uint16_t v12, v54;
    uint128_t v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26, v27, v28, v29, v30,
        v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43, v44, v45, v46, v47, v48, v49,
        v50;
    v256_t v51;
    uint128_t local_a8;
    uint8_t local_98[48];

    v1 = (struct s_142bd3820_32 *)sub_144db7960(a1);
    a1->f0x120_32 = (uint32_t)((*(uint64_u *)(*(uint64_u *)(v1->f0x70_64 + 40) + 24) - *(uint64_u *)&g_14a943aa0) >> 5);
    if ((int8_t)a1->f0x213_8 <= -1) {
        v2 = (struct s_142bd3820_35 *)a3->f0x8_64;
        if (v2 == NULL) {
            v3 = 0;
        } else {
            v3 = (*(uint64_u *)(v2->f0x28_64 + 24) - *(uint64_u *)&g_14a943aa8) >> 5;
        }
        a1->f0x130_32 = v3;
        sub_142bd36a0(a1, a3->f0x10_64);
        sub_142bd36f0(a1, a3->f0x2e_8, a3->f0x2f_8, a3->f0x30_8);
    }
    v4 = (struct s_142bd3820_37 *)a1->f0x158_64;
    if (v4 != NULL) {
        v5 = (struct s_142bd3820_38 *)sub_1455cb2c0(v4);
        if ((uint8_t)sub_144da4370(((uint64_t)v4 & 0xffffffffffffff00) | v5->f0xc_8) != 0) {
            local_a8 = v5->f0x4_64;
            sub_140622ef0(&local_a8, local_98);
            sub_142bd3670(a1, *(uint32_u *)local_98, *(uint32_u *)&local_98[4]);
            sub_14330dee0(v5);
            v4 = (struct s_142bd3820_37 *)a1->f0x158_64;
        }
        if ((uint8_t)sub_1455cb2e0(v4) != 0) {
            v6 = sub_14428ddd0(a1->f0x158_64);
            sub_142bd3c90(a1, (uint8_t)v6);
        }
        v7 = (struct s_142bd3820_37 *)a1->f0x158_64;
        if ((uint8_t)sub_144da4370(v7->f0x9c_32) == 0) {
            v8 = 0;
            v9 = 0;
        } else {
            v10 = v7->f0xc0_8;
            v11 = (struct s_142bd3820_39 *)sub_1455cb2d0(v7);
            v12 = v11->f0x3c_16;
            if ((uint8_t)sub_1455cb300(a1->f0x158_64) == 0) {
                __unknown("unlifted vcvtph2ps",   v12,   &v13);
                if (!(0.0001f > as_f32((uint32_t)v13)) && *(uint8_t *)&g_14abbe2e0 == 0) {
                    if ((uint8_t)sub_144f7b6a0() == 0 && *(uint8_t *)&g_14abbe2e1 == 0) {
                        if ((uint8_t)sub_14523c910() == 0) goto L_142bd3998;
                    }
                }
                v9 = 0;
                goto L_b21;
            }
        L_142bd3998:
            sub_14556eb50(a1, v11);
            v9 = 1;
            if (v10 >= 0) {
                v14 = *(uint128_t *)((void *)a3 + 112);
                v15 = *(uint128_t *)((void *)a3 + 128);
                v16 = *(uint128_t *)((void *)a3 + 144);
                v17 = v_fsub32x4(*(uint128_t *)((void *)a3 + 224), *(uint128_u *)((void *)a3 + 160));
                v18 = v_shuffle32x4(v14, v14, 1, 2, 4, 7);
                v19 = v_shuffle32x4(v15, v15, 2, 0, 5, 7);
                v20 = v_shuffle32x4(v14, v14, 2, 0, 5, 7);
                v21 = v_shuffle32x4(v15, v15, 1, 2, 4, 7);
                v22 = v_shuffle32x4(v16, v16, 1, 2, 4, 7);
                v23 = v_shuffle32x4(v16, v16, 2, 0, 5, 7);
                v24 = v_fmuladd32x4(v_fneg32x4(v21), v20, v_fmul32x4(v18, v19));
                v25 = v_fmuladd32x4(v_fneg32x4(v18), v23, v_fmul32x4(v22, v20));
                v26 = v_fmuladd32x4(v_fneg32x4(v22), v19, v_fmul32x4(v21, v23));
                v27 = v_shuffle32x4(v_fmul32x4(v24, v16), 0, 0, 1, 2, 7);
                v28 = v_fadd32x4(v_shuffle32x4(v27, v27, 0, 2, 4, 6), v_shuffle32x4(v27, v27, 1, 3, 5, 7));
                v29 = v_fadd32x4(v_shuffle32x4(v28, v28, 0, 2, 4, 6), v_shuffle32x4(v28, v28, 1, 3, 5, 7));
                v30 = rcpps(v29);
                v31 = v_shuffle32x4(v25, 0, 0, 4, 1, 5);
                v32 = v_shuffle32x4(v26, v24, 0, 4, 1, 5);
                v33 = a3->f0xb8_32;
                v34 = a3->f0xb4_32;
                v35 = a3->f0xc8_32;
                v36 = v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v29, v30, u128(0xbf800000bf800000, 0xbf800000bf800000))), v30, v30) & v_fcmp_une32x4(v29, v29 ^ u128(0x8000000080000000, 0x8000000080000000));
                v37 = a3->f0xd8_32;
                v38 = v_fmul32x4(v36, v_shuffle32x4(v32, v31, 0, 4, 1, 5));
                v39 = v_fmul32x4(v36, v_shuffle32x4(v32, v31, 2, 6, 3, 7));
                v40 = v_fmul32x4(v36, v_shuffle32x4(v_shuffle32x4(v26, v24, 2, 6, 3, 7), v_shuffle32x4(v25, 0, 2, 6, 3, 7), 0, 4, 1, 5));
                v41 = a3->f0xb0_32;
                v42 = a3->f0xc0_32;
                v43 = v_fmuladd32x4(v40, v_shuffle32x4(v33, v33, 0, 0, 0, 0), v_fmuladd32x4(v39, v_shuffle32x4(v34, v34, 0, 0, 0, 0), v_fmul32x4(v38, v_shuffle32x4(v41, v41, 0, 0, 0, 0))));
                v44 = a3->f0xc4_32;
                v45 = a3->f0xd0_32;
                v46 = v_fmuladd32x4(v40, v_shuffle32x4(v35, v35, 0, 0, 0, 0), v_fmuladd32x4(v39, v_shuffle32x4(v44, v44, 0, 0, 0, 0), v_fmul32x4(v38, v_shuffle32x4(v42, v42, 0, 0, 0, 0))));
                v47 = a3->f0xd4_32;
                v48 = (uint32_t)v17;
                v49 = v_fmuladd32x4(v40, v_shuffle32x4(v37, v37, 0, 0, 0, 0), v_fmuladd32x4(v39, v_shuffle32x4(v47, v47, 0, 0, 0, 0), v_fmul32x4(v38, v_shuffle32x4(v45, v45, 0, 0, 0, 0))));
                v50 = v_fmuladd32x4(v40, v_shuffle32x4(v17, v17, 2, 2, 6, 6), v_fmuladd32x4(v39, v_shuffle32x4(v17, v17, 1, 1, 5, 5), v_fmul32x4(v38, v_shuffle32x4(v48, v48, 0, 0, 0, 0))));
                *(uint128_u *)local_98 = v_shuffle32x4(v_shuffle32x4(v43, v46, 0, 4, 1, 5), insert128(v50, (uint64_t)v49, 64, 64), 0, 1, 6, 4);
                v51 = v_shuffle32x8(concat256_128(v_shuffle32x4(v43, v46, 2, 6, 3, 7), v_shuffle32x4(v46, v43, 5, 1, -1, -1)), concat256_128(v49, v_shuffle32x4(v49, v50, 0, 4, 1, 5)), 0, 1, 10, 11, 4, 5, 14, 15);
                *(v256_u *)&local_98[16] = v_shuffle32x8(v51, concat256_128(v_shuffle32x4(v50, v50, 0, 0, 2, 2), trunc128_256(v51)), 0, 1, 2, 3, 4, 5, 6, 15);
                sub_14509ead0(a1, local_98);
            }
        L_b21:
            v52 = a2->f0x6_8;
            v53 = (uint32_t)(((uint64_t)v11 & 0xffffffffffffff00) | v52);
            sub_1455b5b40(a1, (uint8_t)~v52);
            v8 = (v53 & 0xffffffffffffff00) | (uint8_t)(v52 != 0);
        }
        sub_1455b5c60(a1, v8);
        sub_1455b5c80(a1, v9);
        sub_144f9a670(a1, a3);
    }
    a1->f0x1ec_32 = a2->f0x0_32;
    v54 = a2->f0x4_16;
    a1->f0x20a_16 = v54;
    v55 = a1->f0x20d_8;
    a1->f0x20c_8 = v55;
    a1->f0x20d_8 = v55 & 0xf1;
    if ((v55 & 1) == 0 || (a1->f0x154_8 & 1) == 0) {
        v56 = 0;
    } else {
        v56 = (v1->f0x24_8 >> 3) & 1;
    }
    a1->f0x20c_8 = (v55 & 0xfe) | v56;
    a1->f0x13c_32 = 0xffffffff;
    sub_145338000(a1, a3->f0x28_16);
    sub_1455b5b50(a1, a3->f0x24_32);
    sub_144f9b690(a1, 128, 0); return;
}

void sub_142bd3c90(struct s_142bd3c90_0 *a1, uint8_t a2)
{
    a1->f0x20d_8 = (a2 << 3) | (a1->f0x20d_8 & 0xf3) | 4;
    return;
}

void sub_142bd3cb0(struct s_142bd3cb0_0 *a1)
{
    struct s_144fb0380_0 *v1;
    struct s_144fb0380_0 *v2;
    uint64_t v3;

    v1 = (struct s_144fb0380_0 *)a1->f0x8_64;
    if (v1 != NULL) {
        sub_144fb0380(v1);
        a1->f0x8_64 = 0;
    }
    v2 = (struct s_144fb0380_0 *)a1->f0x0_64;
    if (v2 != NULL) {
        sub_144fb0380(v2);
        a1->f0x0_64 = 0;
    }
    v3 = a1->f0x10_64;
    if (v3 != 0) {
        sub_144d9c130(v3);
    }
    a1->f0x10_64 = 0;
    *(uint128_u *)((void *)a1 + 88) = 0;
    return;
}

void sub_142bd3d10(void)
{
    uint32_t v1, v6, v7, v9, v10, v12;
    uint64_t v2, v3, v8, v11, v13, v15, v16, v17, v18;
    struct s_1403e0260_0 *v4;
    struct s_142bd3d10_32 *v5;
    bool v14;
    struct s_1421b9400_0 *v19;

    v1 = *(uint32_u *)&g_147c177a4;
    if (v1 != 0) {
        v2 = 0;
        do {
            v3 = *(uint64_u *)&g_147c177a8 + (v2 << 3);
            v4 = (struct s_1403e0260_0 *)atomic_xchg64(v3, 0);
            if (v4 == NULL) goto continue_b9;
            if ((uint8_t)sub_1403e0240(v4) == 0) {
                sub_1403e0260(v4);
                v5 = *(ptr_u *)&g_147c17538;
                v6 = ((uint64_t)v4 - v5->f0x0_64) / v5->f0x8_32;
                v7 = (*(uint32_u *)(v5->f0x28_64 + ((uint64_t)v6 << 2)) & 0xfffe0000) | v6;
                v8 = v5->f0x20_64;
                v9 = v7 < 0xfffe0000 ? v7 + 0x20000 : (v6 & 0x1ffff) | 0x20000;
                v10 = atomic_add32((uint64_t)&v5->f0x10_32, 0xffffffff);
                v11 = v9 & 0x1ffff;
                v12 = v9 & 0xfffe0000;
                for (;;) {
                    *(uint32_u *)(v5->f0x28_64 + (v11 << 2)) = ((uint32_t)v8 & 0x1ffff) | v12;
                    v13 = atomic_cas64((uint64_t)&v5->f0x20_64, v8, ((v8 & 0xffffffff00000000) | v11) + 0x100000000);
                    v14 = v8 == v13;
                    if (v8 != v13) {
                        v8 = v14 ? v8 : v13;
                    } else {
                        break;
                    }
                }
                if (v5->f0x18_64 != 0) {
                    sub_140189080(v5, v4);
                }
            } else {
                sub_142b97c40(v4);
            }
        continue_b9:
            v2 = v2 + 1;
        } while (v2 != v1);
    }
    *(uint32_u *)&g_147c17774 = 0;
    v15 = *(uint64_u *)&g_147c17778;
    if (v15 != 0) {
        sub_144d9c130(v15);
    }
    *(uint64_u *)&g_147c17778 = 0;
    *(uint32_u *)&g_147c17770 = 0;
    v16 = *(uint64_u *)&g_147c17790;
    if (v16 != 0) {
        sub_144d9c130(v16);
    }
    *(uint64_u *)&g_147c17790 = 0;
    v17 = *(uint64_u *)&g_147c17798;
    if (v17 != 0) {
        sub_144d9c130(v17);
    }
    *(uint64_u *)&g_147c17798 = 0;
    *(uint32_u *)&g_147c17780 = 0;
    *(uint32_u *)&g_147c17784 = 0;
    *(uint32_u *)&g_147c17788 = 0;
    *(uint32_u *)&g_147c177a4 = 0;
    v18 = *(uint64_u *)&g_147c177a8;
    if (v18 != 0) {
        sub_144d9c130(v18);
    }
    v19 = *(ptr_u *)&g_147c17538;
    *(uint64_u *)&g_147c177a8 = 0;
    *(uint32_u *)&g_147c177a0 = 0;
    if (v19 != NULL) {
        sub_1421b9400(v19);
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v19, 56);
    }
    *(uint64_u *)&g_147c17538 = 0;
    sub_1407ff1c0();
    sub_142bd3f50();
    sub_141b78860(*(uint64_u *)&g_147c177f8);
    sub_141b78860(*(uint64_u *)&g_147c177e8);
    sub_144faf600(*(uint64_u *)&g_147c177f0);
    sub_144faf600(*(uint64_u *)&g_147c177e0);
    *(v256_u *)&g_147c177e0 = v256(0, 0, 0, 0);
    return;
}

void sub_142bd3f50(void)
{
    sub_142bd3cb0(&g_147c175c8);
    sub_142bd3cb0(&g_147c17630);
    sub_142bd3cb0(&g_147c17698); return;
}

void *sub_142bd3f80(void)
{
    struct s_142bd3f80_32 *v1;
    uint64_t v2, v3, v4, v5, v8;
    bool v6;
    uint32_t v7;
    void *v9, *v10;

    v1 = *(ptr_u *)&g_147c17538;
    v2 = v1->f0x20_64;
    for (;;) {
        if ((uint32_t)v2 == 0x1fffe) break;
        v3 = (uint64_t)(uint32_t)v2 << 2;
        v4 = (*(uint32_u *)(v1->f0x28_64 + v3) & 0x1ffff) | (v2 & 0xffffffff00000000);
        v5 = atomic_cas64((uint64_t)&v1->f0x20_64, v2, v4);
        v6 = v2 == v5;
        if (v2 == v5) {
            v7 = atomic_add32((uint64_t)&v1->f0x10_32, 1);
            v8 = v1->f0x28_64 + v3;
            *(uint32_u *)v8 = *(uint32_u *)v8 | v1->f0x30_32;
            v9 = (void *)v1->f0x0_64;
            if (v9 == NULL) break;
            v10 = v9 + v1->f0x8_32 * (uint32_t)v2;
            if (v1->f0x18_64 != 0) {
                sub_14004c030(v1, v10);
            }
            return v10;
        }
        v2 = v6 ? v2 : v5;
    }
    __trap("bp");
}

void sub_142bd4010(struct s_142bd4010_0 *a1, uint64_t a2)
{
    uint64_t r13;
    uint32_t v1, v4, v5, v6, v11, v12, v13, v47, v50, v78, v79, v89, v96, v98, v107, v108, v114, v115,
        v116, v117, v118, v120, v122, v123, v124, v126, v127, v128, v129, v130, v131, v132, v133, v137,
        v139, v142, v144, v147, v151, v152, v171, v176, v177, v178, v182, v183, v184, v185, v189, v190,
        v191, v192, v193, v194, v195, v196, v197, v198, v199, v200, v201, v202, v203, v204, v205, v206,
        v207;
    uint64_t v2, v7, v14, v43, v44, v49, v80, v81, v82, v83, v84, v85, v101, v102, v110, v112, v135, v155,
        v157, v163, v165, v172, v179, v222, v223, v224;
    float v3, v10, v15, v58, v62, v63, v64, v88, v92, v103, v104, v105, v138;
    void *v8, *v16, *v17, *v19, *v21, *v23, *v45, *v46, *v111, *v119, *v153, *v154, *v156, *v173, *v174,
        *v180, *v181, *v186;
    struct s_142bd4010_32 *v9;
    uint128_t v18, v20, v22, v24, v26, v27, v28, v29, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40,
        v41, v42, v52, v53, v54, v55, v56, v57, v59, v60, v61, v65, v66, v67, v68, v69, v70, v71, v72,
        v73, v74, v75, v76, v77, v90, v93, v99, v149, v150, v158, v159, v160, v161, v162, v166, v167,
        v168, v169, v170, v209, v210, v211, v212, v213, v214, v215, v216, v217, v218, v219, v220;
    v256_t v25, v30;
    struct s_144db7960_0 *v48;
    struct s_144ede150_2 *v51;
    struct s_142bd4010_34 *v86;
    struct s_144f22240_2 *v87;
    struct s_142bd4010_35 *v91;
    uint8_t v94, v95, v113, v121, v125, v134, v136, v140, v141, v143, v145, v164, v175, v188;
    uint16_t v97, v148;
    int32_t v100;
    struct s_142bd3820_0 *v106;
    struct s_142bd4010_37 *v109;
    struct s_142bd4010_40 *v146;
    struct s_142bd4010_41 *v187;
    struct s_142bd4010_42 *v208;
    struct s_142bd4010_43 *v221;
    uint32_t local_2c8;
    uint8_t local_2b8;
    uint8_t local_2b0;
    uint8_t local_2a8;
    uint8_t local_2a0;
    uint64_t local_280;
    uint64_t local_278;
    uint64_t local_270;
    uint64_t local_268;
    uint64_t local_260;
    uint64_t local_258;
    uint8_t local_250;
    uint8_t local_24f;
    uint8_t local_24e[30];
    uint32_t local_22c;
    uint32_t local_228;
    uint32_t local_224;
    uint8_t local_220[28];
    uint32_t local_204;
    uint32_t local_200;
    uint8_t local_1fc[36];
    uint8_t local_1d8[240];

    v1 = a1->f0x1c_32;
    *(uint64_u *)&local_1fc[12] = a2;
    if (v1 == 0) {
        return;
    }
    *(uint32_u *)&local_24e[2] = 0;
    v2 = 0;
    v3 = 0.0f;
    v4 = 0;
    v5 = 0;
    do {
        v6 = *(uint32_u *)(a1->f0x0_64 + (v2 << 2));
        if (v6 == -1) goto continue_b5;
        v7 = (uint16_t)v6;
        if (((*(uint32_u *)(*(uint64_u *)&g_147c17778 + (v7 << 2)) ^ v6) & 0xff0000) == 0) {
            v8 = *(ptr_u *)&g_147c177a8;
            *(uint32_u *)&local_24e[2] = *(uint32_u *)&local_24e[2] | ((uint32_t)1 << ((uint32_t)v2 & 0x1f));
            v9 = *(ptr_u *)(v8 + (v7 << 3));
            sub_1455b5b70(v9, (a1->f0x30_32 >> 14) & 3);
            v4 = v4 + (uint32_t)sub_144db7910(v9);
            v3 = v3 + v9->f0x204_f32;
            v5 = v5 + 1;
        }
    continue_b5:
        v2 = v2 + 1;
    } while (v2 < a1->f0x1c_32);
    *(uint32_u *)&local_220[24] = v4;
    if (v4 == 0) {
        return;
    }
    v10 = v3 * a1->f0x4c_f32;
    v11 = atomic_add32((uint64_t)&g_147c177d8, 1);
    v12 = a1->f0x34_32;
    v13 = *(uint32_u *)&local_24e[2];
    *(uint64_u *)&local_1fc[4] = v11;
    v14 = *(uint64_u *)&g_147c177d0 + (uint64_t)v11 * 176;
    *(uint32_u *)v14 = v12;
    *(uint32_u *)(v14 + 4) = 0;
    v15 = v10 / (float)(int64_t)(uint64_t)v5;
    v16 = (void *)a1 + 80;
    *(v256_u *)(v14 + 16) = *(v256_u *)v16;
    v17 = (void *)a1 + 112;
    v18 = *(uint128_t *)v17;
    v19 = (void *)a1 + 128;
    v20 = *(uint128_t *)v19;
    v21 = (void *)a1 + 144;
    v22 = *(uint128_t *)v21;
    v23 = (void *)a1 + 160;
    v24 = *(uint128_t *)v23;
    *(float_u *)&local_220[20] = v15;
    v25 = zext256_32(a1->f0xa8_32);
    *(uint128_u *)(v14 + 48) = v_shuffle32x4(v_shuffle32x4(v18, v20, 0, 4, 1, 5), insert128(v24, (uint64_t)v22, 64, 64), 0, 1, 6, 4);
    *(v256_u *)(v14 + 64) = v_shuffle32x8(v_shuffle32x8(concat256_128(v_shuffle32x4(v18, v20, 2, 6, 3, 7), v_shuffle32x4(v20, v18, 5, 1, -1, -1)), concat256_128(v22, v_shuffle32x4(v22, v24, 0, 4, 1, 5)), 0, 1, 10, 11, 4, 5, 14, 15), v_shuffle32x8(v25, v25, 0, 0, 0, 0, 0, 0, 0, 0), 0, 1, 2, 3, 4, 5, 6, 15);
    v26 = *(uint128_t *)((void *)a1 + 176);
    v27 = *(uint128_t *)((void *)a1 + 192);
    v28 = *(uint128_t *)((void *)a1 + 208);
    v29 = *(uint128_t *)((void *)a1 + 224);
    v30 = zext256_32(a1->f0xe8_32);
    *(uint128_u *)(v14 + 96) = v_shuffle32x4(v_shuffle32x4(v26, v27, 0, 4, 1, 5), insert128(v29, (uint64_t)v28, 64, 64), 0, 1, 6, 4);
    *(v256_u *)(v14 + 112) = v_shuffle32x8(v_shuffle32x8(concat256_128(v_shuffle32x4(v26, v27, 2, 6, 3, 7), v_shuffle32x4(v27, v26, 5, 1, -1, -1)), concat256_128(v28, v_shuffle32x4(v28, v29, 0, 4, 1, 5)), 0, 1, 10, 11, 4, 5, 14, 15), v_shuffle32x8(v30, v30, 0, 0, 0, 0, 0, 0, 0, 0), 0, 1, 2, 3, 4, 5, 6, 15);
    v31 = a1->f0xf0_32;
    __unknown("unlifted vcvtps2ph",   v_shuffle32x4(v31, v31, 0, 0, 0, 0),   &v32);
    *(uint16_u *)(v14 + 144) = v32;
    v33 = a1->f0xf4_32;
    __unknown("unlifted vcvtps2ph",   v_shuffle32x4(v33, v33, 0, 0, 0, 0),   &v34);
    *(uint16_u *)(v14 + 146) = v34;
    v35 = a1->f0xf8_32;
    __unknown("unlifted vcvtps2ph",   v_shuffle32x4(v35, v35, 0, 0, 0, 0),   &v36);
    *(uint16_u *)(v14 + 148) = v36;
    v37 = a1->f0x108_32;
    __unknown("unlifted vcvtps2ph",   v_shuffle32x4(v37, v37, 0, 0, 0, 0),   &v38);
    *(uint16_u *)(v14 + 150) = v38;
    v39 = a1->f0x100_32;
    __unknown("unlifted vcvtps2ph",   v_shuffle32x4(v39, v39, 0, 0, 0, 0),   &v40);
    *(uint16_u *)(v14 + 152) = v40;
    v41 = a1->f0x104_32;
    __unknown("unlifted vcvtps2ph",   v_shuffle32x4(v41, v41, 0, 0, 0, 0),   &v42);
    *(uint16_u *)(v14 + 154) = v42;
    *(uint32_u *)(v14 + 12) = (a1->f0x30_32 >> 8) & 0x3f;
    *(uint32_u *)(v14 + 172) = a1->f0x248_32;
    *(float_u *)(v14 + 156) = v15;
    *(uint8_t *)&local_220[6] = 0;
    *(uint32_u *)local_220 = a1->f0x20_32;
    *(uint16_u *)&local_220[4] = a1->f0x2a_16;
    if (a1->f0x1c_32 == 0) {
        return;
    }
    *(ptr_u *)&local_1fc[28] = v16;
    v43 = 0;
    v44 = 526;
    do {
        if (!((v13 >> ((uint32_t)v43 & 0x1f)) & 1)) goto continue_b89;
        v46 = *(ptr_u *)&g_147c177a8;
        v45 = (void *)a1->f0x0_64;
        *(uint64_u *)&local_220[8] = v43;
        v47 = *(uint32_u *)(v45 + (v43 << 2));
        v48 = *(ptr_u *)(v46 + ((uint64_t)(uint16_t)v47 << 3));
        v49 = sub_144db7960(v48);
        v50 = a1->f0x30_32;
        v51 = (struct s_144ede150_2 *)a1->f0x220_64;
        *(uint64_u *)&local_24e[6] = v49;
        *(ptr_u *)&local_24e[22] = v48;
        sub_144eddd90(v48, local_1d8, v51, (uint8_t)(v50 >> 14) & 3, (uint8_t)((v50 >> 26) & 1));
        v53 = *(uint128_t *)&local_1d8[16];
        v52 = *(uint128_t *)local_1d8;
        v54 = v_fmul32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v_fadd32x4(v53, v52));
        v55 = v_fmul32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v_fsub32x4(v53, v52));
        v56 = (uint32_t)v54;
        v57 = v_fmuladd32x4(v_shuffle32x4(v54, v54, 2, 2, 6, 6), *(uint128_u *)v21, v_fmuladd32x4(v_shuffle32x4(v54, v54, 1, 1, 5, 5), *(uint128_u *)v19, v_fmuladd32x4(*(uint128_t *)v17, v_shuffle32x4(v56, v56, 0, 0, 0, 0), *(uint128_u *)v23)));
        v58 = f32_max_x86(f32_max_x86(as_f32((uint32_t)v55), as_f32((uint32_t)v_shuffle32x4(v55, v55, 1, 1, 3, 3))), as_f32((uint32_t)v_shuffle32x4(v55, v55, 2, 2, 6, 6))) * a1->f0x48_f32;
        v59 = v_shuffle32x4((uint128_t)as_u32(v58), (uint128_t)as_u32(v58), 0, 0, 0, 0);
        v60 = v_shuffle32x4(v_fmul32x4(v57, v57), 0, 0, 1, 2, 7);
        v61 = v_fadd32x4(v_shuffle32x4(v60, v60, 0, 2, 4, 6), v_shuffle32x4(v60, v60, 1, 3, 5, 7));
        v62 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v61, v61, 0, 2, 4, 6), v_shuffle32x4(v61, v61, 1, 3, 5, 7)));
        v63 = as_f32(rsqrtss(as_u32(v62)));
        v64 = f32_fma(v63 * v63 * v62, -0.5f, 0.5f);
        if (__builtin_expect(!!((v50 >> 18) & 1), 0)) {
            v65 = v_shuffle32x4(v57, v57, 2, 2, 6, 6);
            v66 = v_shuffle32x4(v57, v57, 1, 1, 5, 5);
            v67 = (uint32_t)v57;
            v68 = v_shuffle32x4(v67, v67, 0, 0, 0, 0);
            v69 = v59 ^ u128(0x8000000080000000, 0x8000000080000000);
            r13 = (r13 & 0xffffffffffffff00) | (uint8_t)(((v_fcmp_ugt32x4(v69, v_fmuladd32x4(v68, *(uint128_u *)((void *)a1 + 336), v_fmuladd32x4(v66, *(uint128_u *)((void *)a1 + 352), v_fmuladd32x4(v65, *(uint128_t *)((void *)a1 + 368), *(uint128_u *)((void *)a1 + 384))))) | v_fcmp_ugt32x4(v69, v_fmuladd32x4(v68, *(uint128_u *)((void *)a1 + 272), v_fmuladd32x4(v66, *(uint128_u *)((void *)a1 + 288), v_fmuladd32x4(v65, *(uint128_t *)((void *)a1 + 304), *(uint128_u *)((void *)a1 + 320)))))) & u128(0x8000000080000000, 0x8000000080000000)) == 0);
        } else {
            r13 = 0;
        }
        *(uint32_u *)&local_24e[18] = v47;
        if (__builtin_expect(!!((v50 >> 20) & 1), 0)) {
            v43 = *(uint64_u *)&local_220[8];
            v70 = v_shuffle32x4(v_fmul32x4(v57, *(uint128_u *)((void *)a1 + 528)), 0, 0, 1, 2, 7);
            v71 = v_fadd32x4(v_shuffle32x4(v70, v70, 0, 2, 4, 6), v_shuffle32x4(v70, v70, 1, 3, 5, 7));
            if (!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v71, v71, 0, 2, 4, 6), v_shuffle32x4(v71, v71, 1, 3, 5, 7))) + a1->f0x21c_f32 > 0.0f)) {
                v44 = 0;
            } else {
                v72 = v_fadd32x4(v57, *(uint128_u *)&g_147c17890);
                v73 = v59 ^ u128(0x8000000080000000, 0x8000000080000000);
                v74 = (uint32_t)v72;
                v75 = v_shuffle32x4(v74, v74, 0, 0, 0, 0);
                v76 = v_shuffle32x4(v72, v72, 1, 1, 5, 5);
                v77 = v_shuffle32x4(v72, v72, 2, 2, 6, 6);
                v44 = (v44 & 0xffffffffffffff00) | (uint8_t)(((v_fcmp_ugt32x4(v73, v_fmuladd32x4(v75, *(uint128_u *)((void *)a1 + 464), v_fmuladd32x4(v76, *(uint128_u *)((void *)a1 + 480), v_fmuladd32x4(v77, *(uint128_t *)((void *)a1 + 496), *(uint128_u *)((void *)a1 + 512))))) | v_fcmp_ugt32x4(v73, v_fmuladd32x4(v75, *(uint128_u *)((void *)a1 + 400), v_fmuladd32x4(v76, *(uint128_u *)((void *)a1 + 416), v_fmuladd32x4(v77, *(uint128_t *)((void *)a1 + 432), *(uint128_u *)((void *)a1 + 448)))))) & u128(0x8000000080000000, 0x8000000080000000)) == 0);
            }
        } else {
            v43 = *(uint64_u *)&local_220[8];
            v44 = 0;
        }
        v78 = a1->f0x30_32;
        if ((v78 >> 22) & 1) {
            r13 = (r13 & 0xffffffffffffff00) | 1;
        }
        if ((v78 >> 23) & 1) {
            v79 = (__clobbered_r10 & 0xffffffffffffff00) | ((*(uint8_t *)(*(uint64_u *)&local_24e[6] + 36) & 8) >> 3);
        } else {
            v79 = 0;
        }
        if ((uint8_t)r13 == 0) {
            v80 = 0;
        } else {
            v80 = *(uint64_u *)&g_147c178a0;
        }
        if ((v78 >> 19) & 1) {
            v81 = *(uint64_u *)&g_147c178a8;
        } else {
            v81 = 0;
        }
        if ((uint8_t)v44 == 0) {
            v82 = 0;
        } else {
            v82 = *(uint64_u *)&g_147c178b0;
        }
        if ((v78 >> 21) & 1) {
            v83 = *(uint64_u *)&g_147c178b8;
        } else {
            v83 = 0;
        }
        if (((uint8_t)v79 & 1) == 0) {
            v84 = 0;
        } else {
            v84 = *(uint64_u *)&g_147c178c0;
        }
        v85 = v81 | (v80 | v82) | v83 | v84;
        if (v85 == 0) goto continue_b89;
        v86 = *(ptr_u *)&local_24e[22];
        v87 = (struct s_144f22240_2 *)v86->f0x1b8_64;
        v88 = f32_fma(v64, v63, v63) * v62;
        v89 = -(int32_t)(1.1754944e-38f <= v62);
        v90 = sub_1455b5b60(v86->f0x208_16);
        v91 = *(ptr_u *)&local_24e[6];
        v92 = as_f32((uint32_t)v90) * *(float_u *)&local_220[20];
        v93 = insert128(v90, as_u32(v92), 0, 32);
        v94 = (uint8_t)v44 | (uint8_t)v79;
        v44 = (v44 & 0xffffffffffffff00) | v94;
        *(uint32_u *)&local_220[16] = v79;
        v13 = v13;
        local_24f = 1;
        local_250 = 1;
        v95 = ((uint8_t)r13 | v94) & 1;
        r13 = (r13 & 0xffffffffffffff00) | v95;
        v96 = *(uint32_u *)&local_220[24];
        v97 = v91->f0xea_16;
        local_2a0 = (v78 >> 22) & 1;
        local_2a8 = (v78 >> 21) & 1;
        local_2b0 = (v78 >> 19) & 1;
        local_2b8 = v95;
        v98 = v89 & as_u32(v88);
        local_2c8 = v98;
        local_258 = (uint64_t)&local_250;
        local_260 = (uint64_t)&local_24f;
        local_268 = (uint64_t)&local_22c;
        local_270 = (uint64_t)&local_204;
        local_278 = (uint64_t)local_24e;
        local_280 = (uint64_t)&local_200;
        __unknown("unlifted vcvtph2ps",   v97,   &v99);
        if ((uint8_t)sub_144f22240(v93, v58, v87, v96, local_2c8, (uint32_t)v99, local_2b8, local_2b0, local_2a8, local_2a0, &local_224, local_1fc, &local_228, local_280, local_278, local_270, local_268, local_260, local_258) != 0) {
            if ((v78 >> 22) & 1) {
                *(uint8_t *)local_24e = 0;
                local_228 = 0;
                local_22c = 0;
            }
            v100 = f32_to_i32_trunc(f32_fma((float)(int32_t)(uint32_t)a1->f0x2d_8, as_f32(local_204), 0.5f));
            v101 = sub_14557cd00((uint8_t)v100, 0);
            v102 = *(uint64_u *)&g_147c178a8;
            if ((uint8_t)v101 == 0) {
                v85 = ~(*(uint64_u *)&g_147c178b0 | *(uint64_u *)&g_147c178a0 | v102) & v85;
            }
            v103 = as_f32(local_228);
            v104 = *(float_u *)local_1fc;
            v44 = (v104 > 0.0f ? 0xffffffffffffffff : ~v102) & ((v103 > 0.0f ? 0xffffffffffffffff : ~*(uint64_u *)&g_147c178b8) & v85);
            if (v44 != 0) {
                v105 = as_f32(local_22c);
                v106 = *(ptr_u *)&local_24e[22];
                *(uint8_t *)&local_24e[1] = v101;
                *(uint8_t *)&local_220[6] = f32_to_i32_trunc(f32_fma(v105, 255.0f, 0.5f));
                sub_142bd3820(v106, local_220, a1);
                v107 = *(uint32_u *)&local_24e[18];
                *(v256_u *)&local_1d8[208] = v256(0, 0, 0, 0);
                *(v256_u *)&local_1d8[96] = v256(0, 0, 0, 0);
                *(v256_u *)&local_1d8[192] = v256(0, 0, 0, 0);
                *(v256_u *)&local_1d8[160] = v256(0, 0, 0, 0);
                *(v256_u *)&local_1d8[128] = v256(0, 0, 0, 0);
                *(v256_u *)&local_1d8[64] = v256(0, 0, 0, 0);
                *(v256_u *)&local_1d8[32] = v256(0, 0, 0, 0);
                *(v256_u *)local_1d8 = v256(0, 0, 0, 0);
                *(uint32_u *)&local_1d8[104] = v107;
                sub_1451fc540(v106, local_1d8);
                v108 = *(uint32_u *)(*(uint64_u *)&local_24e[6] + 172);
                if (v108 != 0) {
                    v109 = *(ptr_u *)&local_24e[6];
                    *(uint64_u *)&local_1fc[20] = v44;
                    v110 = ((uint64_t)v108 << 2) + ((uint64_t)v108 << 3);
                    *(uint32_u *)&local_24e[18] = v100;
                    v111 = (void *)v109->f0xb0_64;
                    v112 = 0;
                    v113 = v78;
                    v114 = 0;
                    v115 = 0;
                    v116 = 0;
                    v117 = 0;
                    v118 = 0;
                    do {
                        v119 = v111 + v112;
                        v120 = *(uint32_u *)(v119 + 4);
                        if (v120 < 0x1000000) {
                            v121 = 0;
                            v113 = 1;
                        } else {
                            v122 = (v120 >> 24) - 1;
                            v123 = ((uint32_t)1 << ((uint8_t)v122 & 0x1f)) & *(uint32_u *)(*(uint64_u *)&local_1fc[28] + ((uint64_t)(v122 >> 5) << 2));
                            v121 = (uint32_t)(v123 != 0) << 1;
                            v113 = v123 == 0;
                        }
                        v124 = v120 & 0xffffff;
                        v125 = v121 & 0x1f;
                        v126 = v114 + lshr32(v124, v125);
                        v127 = *(uint32_u *)(v119 + 8) & 0xffffff;
                        v128 = v115 + lshr32(v127, v125);
                        v129 = *(uint32_u *)v119;
                        v130 = v116 + lshr32(v129 >> 16, v125);
                        v131 = v117 + lshr32((uint32_t)(uint16_t)v129, v125);
                        v132 = v113 == 0 ? 0 : v127 + v124;
                        v112 = v112 + 12;
                        v133 = v118 + v132;
                        v114 = v126;
                        v115 = v128;
                        v116 = v130;
                        v117 = v131;
                        v118 = v133;
                    } while (v110 != v112);
                    v13 = *(uint32_u *)&local_24e[2];
                    v134 = *(uint32_u *)&local_24e[18];
                    v135 = *(uint64_u *)&local_1fc[20];
                    if (v133 == 0) {
                        r13 = v132;
                        v44 = v124;
                    } else {
                        v136 = *(uint8_t *)&local_220[16] & 1;
                        *(uint16_u *)&local_1d8[200] = v131;
                        *(uint16_u *)&local_1d8[202] = v130;
                        *(uint32_u *)&local_1d8[176] = v126;
                        *(uint32_u *)&local_1d8[180] = v128;
                        if (__builtin_expect(!!(v136 != 0), 0)) {
                            v137 = v128 + v126;
                            *(uint8_t *)&local_1d8[236] = (*(uint8_t *)&local_1d8[236] & 0xfe) | (v135 == *(uint64_u *)&g_147c178c0);
                            v138 = f32_max_x86(2.0f / (float)(int64_t)(uint64_t)(v137 < 3 ? 2 : v137), f32_max_x86(v104, v103));
                            local_224 = as_u32(v138);
                        } else {
                            v138 = as_f32(local_224);
                        }
                        v139 = local_200;
                        v140 = *(uint8_t *)local_24e;
                        *(uint32_u *)&local_1d8[64] = v98;
                        *(float_u *)&local_1d8[68] = v92;
                        *(float_u *)&local_1d8[72] = v138;
                        *(float_u *)&local_1d8[76] = v138;
                        *(float_u *)&local_1d8[80] = v104;
                        *(float_u *)&local_1d8[84] = v103;
                        v141 = local_24f << 3;
                        *(uint32_u *)&local_1d8[88] = v139;
                        *(uint8_t *)&local_1d8[230] = v140;
                        *(uint128_t *)&local_1d8[32] = v_shuffle32x4(v57, v59, 0, 1, 2, 7);
                        *(uint64_u *)&local_1d8[48] = v135;
                        *(uint8_t *)&local_1d8[228] = v134;
                        *(uint8_t *)&local_1d8[227] = a1->f0x2c_8;
                        v142 = a1->f0x30_32;
                        *(uint8_t *)&local_1d8[233] = ((uint8_t)(v142 >> 16) & 0x40) | (((uint8_t)(v142 >> 12) & 0x30) | (*(uint8_t *)&local_1d8[233] & 0x8f));
                        v143 = (local_250 << 4) | (v141 | ((*(uint8_t *)&local_1d8[234] & 0xe3) | ((uint8_t)(v142 >> 27) & 4)));
                        *(uint8_t *)&local_1d8[234] = v143;
                        if (__builtin_expect(!!((v142 >> 25) & 1), 1)) {
                            v144 = *(uint32_u *)(*(uint64_u *)&local_24e[6] + 36);
                            v145 = (uint8_t)(v144 >> 10) & 0x20;
                        } else {
                            v145 = 0;
                        }
                        *(uint8_t *)&local_1d8[234] = ((a1->f0x248_32 != -1) << 1) | v145 | (v143 & 0xdd);
                        if ((uint8_t)((uint64_t (*)(FD_ANYARGS))sub_14549a9a0)(local_1d8, __noarg)   == 0) {
                            r13 = v132;
                            v44 = v124;
                        } else {
                            *(uint32_u *)(*(uint64_u *)&local_24e[22] + 312) = 0;
                            if (__builtin_expect(!!(a1->f0x38_32 == 0 || (a1->f0x33_8 & 8) == 0), 0)) {
                                r13 = v132;
                            } else {
                                v146 = *(ptr_u *)&local_24e[6];
                                v147 = a1->f0x22c_32;
                                v148 = v146->f0xea_16;
                                v149 = *(uint128_t *)((void *)v146 + 48);
                                v150 = *(uint128_t *)((void *)v146 + 64);
                                v151 = v146->f0x24_32;
                                v152 = (v147 + 31) >> 5;
                                v153 = (void *)sub_144e333d0(v152, 6, 1, 1);
                                v154 = (void *)sub_144e333d0(v152, 6, 1, 1);
                                v155 = v152 << 2;
                                memset(v153, 0, v155);
                                memset(v154, 0, v155);
                                if (v147 == 0) {
                                    r13 = v147;
                                } else {
                                    v156 = (void *)a1->f0x238_64;
                                    if ((v151 >> 10) & 1) {
                                        v157 = a1->f0x230_64;
                                        __unknown("unlifted vcvtph2ps",   v148,   &v158);
                                        v159 = (uint32_t)v158;
                                        v160 = v_shuffle32x4(v159, v159, 0, 0, 0, 0);
                                        v161 = v_fadd32x4(v160, v150);
                                        v162 = v_fsub32x4(v149, v160);
                                        v163 = 0;
                                        v164 = 0;
                                        v165 = 0;
                                        do {
                                            v166 = *(uint128_t *)v157;
                                            v167 = v_fmul32x4(v166, v166);
                                            v168 = v_fmax_x86_32x4(0, v_fsub32x4(v_fsub32x4(v166, v_fmul32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v_fadd32x4(v161, v162))) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v_fmul32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v_fsub32x4(v161, v162))));
                                            v169 = v_shuffle32x4(v_fmul32x4(v168, v168), 0, 0, 1, 2, 7);
                                            v170 = v_fadd32x4(v_shuffle32x4(v169, v169, 0, 2, 4, 6), v_shuffle32x4(v169, v169, 1, 3, 5, 7));
                                            if ((v_fcmp_ugt32x4(v_fadd32x4(v_shuffle32x4(v170, v170, 0, 2, 4, 6), v_shuffle32x4(v170, v170, 1, 3, 5, 7)), v_shuffle32x4(v167, v167, 3, 3, 7, 7)) & u128(0x8000000080000000, 0x8000000080000000)) != 0) goto continue_b64;
                                            v171 = (uint32_t)1 << ((uint8_t)v163 & 0x1f);
                                            v164 = 1;
                                            v172 = (uint64_t)((uint32_t)v163 >> 5) << 2;
                                            v173 = v153 + v172;
                                            *(uint32_u *)v173 = *(uint32_u *)v173 | v171;
                                            if (((uint8_t)v151 & 2) != 0 && (*(uint32_u *)(v156 + v172) & v171) != 0) {
                                                v174 = v154 + v172;
                                                *(uint32_u *)v174 = *(uint32_u *)v174 | v171;
                                                v165 = (v165 & 0xffffffffffffff00) | 1;
                                            }
                                        continue_b64:
                                            v163 = v163 + 1;
                                            v157 = v157 + 16;
                                        } while (v147 != v163);
                                        if ((v164 & 1) != 0) {
                                            v175 = v165;
                                        } else {
                                            if (((uint8_t)v165 & 1) == 0) {
                                                r13 = v147;
                                                goto L_b76;
                                            }
                                            v175 = 1;
                                        }
                                    } else if (((uint8_t)v151 & 2) != 0) {
                                        v176 = 0;
                                        v165 = 0;
                                        do {
                                            v177 = (uint32_t)1 << ((uint8_t)v176 & 0x1f);
                                            v178 = v176 >> 5;
                                            v179 = v178 << 2;
                                            v180 = v153 + v179;
                                            *(uint32_u *)v180 = *(uint32_u *)v180 | v177;
                                            if ((*(uint32_u *)(v156 + v179) >> (v176 & 0x1f)) & 1) {
                                                v181 = v154 + ((uint64_t)v178 << 2);
                                                *(uint32_u *)v181 = *(uint32_u *)v181 | v177;
                                                v165 = (v165 & 0xffffffffffffff00) | 1;
                                            }
                                            v182 = v176 + 1;
                                            v176 = v182;
                                        } while (v147 != v176);
                                        v164 = 1;
                                        v175 = v165;
                                    } else {
                                        v183 = 0;
                                        do {
                                            v184 = (uint32_t)1 << ((uint8_t)v183 & 0x1f);
                                            v185 = v183 + 1;
                                            v186 = v153 + ((uint64_t)(v183 >> 5) << 2);
                                            *(uint32_u *)v186 = *(uint32_u *)v186 | v184;
                                            v183 = v185;
                                        } while (v147 != v183);
                                        v165 = 0;
                                        v164 = 1;
                                        v175 = v165;
                                    }
                                    v187 = *(ptr_u *)&local_24e[22];
                                    v188 = (*(uint8_t *)&local_1d8[234] & 0xfe) | ((uint8_t)v165 & 1);
                                    *(uint8_t *)&local_1d8[233] = (*(uint8_t *)&local_1d8[233] & 0x7f) | (v164 << 7);
                                    *(uint8_t *)&local_1d8[234] = v188;
                                    v187->f0x138_32 = (a1->f0x3c_32 << 16) | (a1->f0x38_32 & 0xfff);
                                    v187->f0x98_32 = (uint32_t)sub_144da2350(sub_144da8e10(v153));
                                    v187->f0x9c_32 = (uint32_t)sub_144da2350(sub_144da8e10(v154));
                                    if ((v175 & 1) == 0) {
                                        r13 = v147;
                                    } else {
                                        *(uint32_u *)&g_147c175b0 = 1;
                                        r13 = v147;
                                    }
                                }
                            }
                        L_b76:
                            v189 = atomic_add32((uint64_t)&g_147c17554, 1);
                            v190 = *(uint32_u *)&local_1d8[116];
                            v191 = atomic_add32((uint64_t)&g_147c17560, v190);
                            v192 = *(uint32_u *)&local_1d8[124];
                            v193 = atomic_add32((uint64_t)&g_147c1756c, v192);
                            v194 = *(uint32_u *)&local_1d8[128];
                            v195 = atomic_add32((uint64_t)&g_147c17578, v194);
                            v196 = *(uint32_u *)&local_1d8[188];
                            v197 = atomic_add32((uint64_t)&g_147c175a8, v196);
                            v198 = *(uint32_u *)&local_1d8[192];
                            v199 = atomic_add32((uint64_t)&g_147c175ac, v198);
                            v200 = *(uint32_u *)&local_1d8[12];
                            v201 = atomic_add32((uint64_t)&g_147c175bc, v200);
                            if ((*(uint8_t *)&local_1d8[232] & 2) != 0) {
                                v202 = *(uint32_u *)&local_1d8[132];
                                v203 = atomic_add32((uint64_t)&g_147c17590, v202);
                                v204 = *(uint16_u *)&local_1d8[196];
                                v205 = atomic_add32((uint64_t)&g_147c1759c, v204);
                            } else {
                                v206 = *(uint32_u *)&local_1d8[120];
                                v207 = atomic_add32((uint64_t)&g_147c17584, v206);
                            }
                            if ((*(uint8_t *)&local_1d8[234] & 2) != 0) {
                                *(uint32_u *)&g_147c175b4 = 1;
                            }
                            if ((*(uint8_t *)&local_1d8[233] & 0x40) != 0) {
                                *(uint32_u *)&g_147c175b8 = 1;
                            }
                            if (((v198 != 0) & (a1->f0x33_8 >> 4)) == 1) {
                                v208 = *(ptr_u *)&local_1fc[12];
                                v209 = v_fadd32x4(v_shuffle32x4(0, *(uint128_u *)&g_147c17890, 4, 5, 6, 3), *(uint128_u *)&local_1d8[32]);
                                if (v208->f0x10_8 == 1) {
                                    v210 = *(uint128_t *)v208;
                                    v211 = v_fsub32x4(v210, v209);
                                    v212 = v_shuffle32x4(v_fmul32x4(v211, v211), 0, 0, 1, 2, 7);
                                    v213 = v_fadd32x4(v_shuffle32x4(v212, v212, 0, 2, 4, 6), v_shuffle32x4(v212, v212, 1, 3, 5, 7));
                                    v214 = v_fadd32x4(v_shuffle32x4(v213, v213, 0, 2, 4, 6), v_shuffle32x4(v213, v213, 1, 3, 5, 7));
                                    v215 = rsqrtps(v214);
                                    v216 = v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v215, v215), v214), u128(0x3f0000003f000000, 0x3f0000003f000000)), v215, v215);
                                    v217 = v_fmul32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v_fadd32x4(v_fadd32x4(v210, v209), v_shuffle32x4(v_fmul32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v214) & v_fmul32x4(v216, v211), v_shuffle32x4(v211, v211, 3, 3, 7, 7)), v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v214) & v_fmul32x4(v216, v214), 0, 1, 2, 7)));
                                    v218 = v_fcmp_olt32x4(v217, v210);
                                    v219 = v_select32x4(v_shuffle32x4(v218, v218, 3, 3, 7, 7), v210, v217);
                                    v220 = v_fcmp_olt32x4(v219, v209);
                                    v209 = v_select32x4(v_shuffle32x4(v220, v220, 3, 3, 7, 7), v209, v219);
                                }
                                *(uint128_t *)v208 = v209;
                                v208->f0x10_8 = 1;
                            }
                            memcpy((uint64_t)v189 * 240 + *(uint64_u *)&g_147c17738, local_1d8, 240);
                            v221 = *(ptr_u *)&local_24e[22];
                            v221->f0x1e8_32 = a1->f0x18_32;
                            v221->f0x58_32 = *(uint64_u *)&local_1fc[4];
                            v222 = sub_142bd5160(v221->f0x1f0_32);
                            v223 = sub_142bd51c0(v221->f0x1f4_32);
                            v224 = sub_142bd5220(v221->f0x1c8_64, v221->f0x1f4_32, *(uint64_u *)&local_24e[6]);
                            sub_1455b5af0(v221, (uint16_t)v224);
                            sub_1455b5b00(v221, (uint8_t)v223);
                            sub_1455b5b10(v221, (uint8_t)v222);
                            sub_1455b5b20(v221, a1->f0x2c_8);
                            sub_1455b5b30(v221, *(uint8_t *)&local_24e[1]);
                            sub_144f9b690(v221, 1024, !((a1->f0x30_32 >> 26) & 1));
                            v44 = (uint32_t)v223;
                        }
                    }
                }
            }
        }
        v43 = *(uint64_u *)&local_220[8];
    continue_b89:
        v43 = v43 + 1;
    } while (v43 < a1->f0x1c_32);
    return;
}

int8_t sub_142bd5160(uint32_t a1)
{
    uint8_t v1;
    struct s_14076a5c0_0 *v2;
    struct s_14076a5c0_1 *v3;
    uint8_t local_14;

    if (a1 == 0) {
        v1 = 0;
    } else {
        v2 = (struct s_14076a5c0_0 *)sub_1455b5ca0(&g_147c175c8, (uint64_t)a1 | 0x64c97dad00000000, &local_14);
        if (v2 != NULL) {
            v3 = (struct s_14076a5c0_1 *)sub_140874610(a1);
            ((void (*)(FD_ANYARGS))sub_14076a5c0)(v2, v3 != NULL ? (uint64_t)v3 : (uint64_t)&g_147bdff08,   &v2);
        }
        v1 = local_14;
    }
    return v1;
}

int8_t sub_142bd51c0(uint32_t a1)
{
    uint8_t v1;
    struct s_14074aed0_0 *v2;
    struct s_14074aed0_1 *v3;
    uint8_t local_14;

    if (a1 == 0) {
        v1 = 0;
    } else {
        v2 = (struct s_14074aed0_0 *)sub_1455b5ca0(&g_147c17630, (uint64_t)a1 | 0x61ffdac900000000, &local_14);
        if (v2 != NULL) {
            v3 = (struct s_14074aed0_1 *)sub_14053e4c0(a1);
            ((void (*)(FD_ANYARGS))sub_14074aed0)(v2, v3 != NULL ? (uint64_t)v3 : (uint64_t)&g_147bdff58,   &v2);
        }
        v1 = local_14;
    }
    return v1;
}

int32_t sub_142bd5220(uint64_t a1, uint32_t a2, struct s_142bd5220_2 *a3)
{
    void *v1;
    struct s_141fcbfe0_1 *v2;
    uint32_t v3;
    uint16_t local_1c;

    if (__builtin_expect(!!(((a1 == 0) | (a2 == 0)) == 0), 1)) {
        v1 = (void *)sub_1455b5ca0(&g_147c17698, a1, &local_1c);
        if (v1 == NULL) {
            return (uint32_t)local_1c;
        }
        if (a3 == NULL || (a3->f0x25_8 & 2) == 0) {
            v2 = (struct s_141fcbfe0_1 *)sub_14053e4c0(a2);
            sub_141fcbfe0(v1, v2 != NULL ? (uint64_t)v2 : (uint64_t)&g_147bdff58);
        } else {
            sub_142bd52a0(v1, a3);
        }
        v3 = local_1c;
    } else {
        v3 = 0;
    }
    return v3;
}

void sub_142bd52a0(void *a1, struct s_142bd52a0_1 *a2)
{
    v256_t v1, v2, v4, v5, v6, v7;
    uint128_t v3;

    v1 = v_zext8to32x8(a2->f0x118_64);
    v2 = v_zext8to32x8(a2->f0x110_64);
    __unknown("unlifted vcvtph2ps",   a2->f0xf0_32,   &v3);
    v4 = zext256_32(as_u32(as_f32((uint32_t)v3) * 0.003921569f));
    v5 = v_shuffle32x8(v4, v4, 0, 0, 0, 0, 0, 0, 0, 0);
    v6 = v_fmin_x86_32x8(v_fmax_x86_32x8(v_fmul32x8(v5, v_sitof32x8(v2)), v256(0x358637bd358637bd, 0x358637bd358637bd, 0x358637bd358637bd, 0x358637bd358637bd)), v256(0x3cd0e5603cd0e560, 0x3cd0e5603cd0e560, 0x3cd0e5603cd0e560, 0x3cd0e5603cd0e560));
    v7 = v_fmin_x86_32x8(v_fmax_x86_32x8(v_fmul32x8(v5, v_sitof32x8(v1)), v256(0x358637bd358637bd, 0x358637bd358637bd, 0x358637bd358637bd, 0x358637bd358637bd)), v256(0x3cd0e5603cd0e560, 0x3cd0e5603cd0e560, 0x3cd0e5603cd0e560, 0x3cd0e5603cd0e560));
    *(v256_u *)a1 = v6;
    *(v256_u *)(a1 + 32) = v7;
    *(v256_u *)(a1 + 64) = v6;
    *(v256_u *)(a1 + 96) = v7;
    *(v256_u *)(a1 + 128) = v6;
    *(v256_u *)(a1 + 160) = v7;
    *(v256_u *)(a1 + 192) = v6;
    *(v256_u *)(a1 + 224) = v7;
    return;
}

void sub_142bd5340(void *a1, uint64_t a2, uint64_t a3)
{
    void *v1, *v4, *v9, *v10, *v13, *v17, *v22, *v25;
    uint64_t v2, v5, v6, v15, v18, v19, v27;
    uint32_t v3, v16;
    uint16_t v7, v11, v20, v23;
    struct s_142bd5340_32 *v8;
    struct s_142bd5340_33 *v12;
    uint8_t v14, v26;
    struct s_142bd5340_34 *v21;
    struct s_142bd5340_35 *v24;
    uint8_t local_58[24];

    if (*(uint32_u *)&g_147c17598 == 0) {
        return;
    }
    VCALL(a1, 64)(a1, *(uint64_u *)&g_147c177f0, 5);
    v1 = *(ptr_u *)&g_147c17748;
    v2 = *(uint32_u *)&g_147c17744;
    sub_142bd55e0(v1, v1 + (v2 << 1), v2);
    v3 = *(uint32_u *)&g_147c17744;
    if (v3 == 0) {
        return;
    }
    v4 = *(ptr_u *)&g_147c17738;
    v5 = (uint64_t)v3 << 1;
    *(uint64_u *)&local_58[16] = *(uint64_u *)&g_147c17748;
    v6 = 0;
    v7 = 0xffff;
    v8 = NULL;
    do {
        v9 = v4 + (uint64_t)*(uint16_u *)(*(uint64_u *)&local_58[16] + v6) * 240;
        v10 = v9 + 132;
        if (*(uint32_u *)v10 == 0) goto continue_b7;
        v11 = *(uint16_u *)(v9 + 208);
        if (v11 != v7) {
            v8 = (struct s_142bd5340_32 *)sub_142bd6420(v11);
            v12 = (struct s_142bd5340_33 *)v8->f0x0_64;
            v13 = (void *)v12->f0xc68_64;
            v14 = *(uint8_t *)(v12->f0xc70_64 + (uint64_t)((*(uint32_u *)(v13 + ((uint64_t)v8->f0xd_8 << 2)) >> 15) & 0x1ff) * 24 + 5);
            VCALL(a1, 12)(a1, *(uint64_u *)(v12->f0xc60_64 + ((uint64_t)v14 << 3)), v13, 2319);
            v7 = v11;
        }
        sub_1455b5d20(v8->f0x8_16, a1, *(uint64_u *)v9);
        v15 = sub_144e890b0(*(uint32_u *)v10);
        sub_1455b5d50(local_58, v9);
        VCALL(a1, 14)(a1, *(uint32_u *)local_58, *(uint32_u *)&local_58[4], *(uint32_u *)&local_58[8], *(uint32_u *)&local_58[12]);
        VCALL(a1, 44)(a1, (uint32_t)v15, 1, 1);
    continue_b7:
        v6 = v6 + 2;
    } while (v5 != v6);
    v16 = *(uint32_u *)&g_147c17744;
    if (v16 == 0) {
        return;
    }
    v17 = *(ptr_u *)&g_147c17738;
    v18 = (uint64_t)v16 << 1;
    *(uint64_u *)&local_58[16] = *(uint64_u *)&g_147c17748;
    v19 = 0;
    v20 = 0xffff;
    v21 = NULL;
    do {
        v22 = v17 + (uint64_t)*(uint16_u *)(*(uint64_u *)&local_58[16] + v19) * 240;
        if (*(uint32_u *)(v22 + 132) == 0) goto continue_b14;
        v23 = *(uint16_u *)(v22 + 208);
        if (v23 != v20) {
            v21 = (struct s_142bd5340_34 *)sub_142bd6420(v23);
            v24 = (struct s_142bd5340_35 *)v21->f0x0_64;
            v25 = (void *)v24->f0xc68_64;
            v26 = *(uint8_t *)(v24->f0xc70_64 + (uint64_t)((*(uint32_u *)(v25 + ((uint64_t)v21->f0xe_8 << 2)) >> 15) & 0x1ff) * 24 + 5);
            VCALL(a1, 12)(a1, *(uint64_u *)(v24->f0xc60_64 + ((uint64_t)v26 << 3)), v25, 2319);
            v20 = v23;
        }
        sub_1455b5d20(v21->f0x8_16, a1, *(uint64_u *)v22);
        v27 = sub_144e890b0(*(uint16_u *)(v22 + 196));
        sub_1455b5d50(local_58, v22);
        VCALL(a1, 14)(a1, *(uint32_u *)local_58, *(uint32_u *)&local_58[4], *(uint32_u *)&local_58[8], *(uint32_u *)&local_58[12]);
        VCALL(a1, 44)(a1, (uint32_t)v27, 1, 1);
    continue_b14:
        v19 = v19 + 2;
    } while (v18 != v19);
    return;
}

void sub_142bd55e0(void *a1, void *a2, uint64_t a3)
{
    uint64_t v1, v5, v7, v23, v33, v46, v57, v58, v65, v67, v77, v78, v84, v102, v118, v168;
    void *v2, *v4, *v11, *v12, *v13, *v14, *v18, *v20, *v28, *v29, *v30, *v31, *v35, *v36, *v37, *v41,
        *v42, *v43, *v47, *v49, *v50, *v52, *v53, *v55, *v59, *v61, *v62, *v66, *v68, *v70, *v71, *v73,
        *v75, *v80, *v81, *v85, *v86, *v88, *v89, *v91, *v92, *v94, *v95, *v98, *v99, *v103, *v105, *v106,
        *v108, *v109, *v111, *v114, *v115, *v119, *v121, *v122, *v124, *v126, *v127, *v128, *v129, *v130,
        *v131, *v132, *v133, *v134, *v136, *v137, *v142, *v144, *v145, *v149, *v153, *v158, *v159, *v160,
        *v162, *v163, *v164, *v166, *v169, *v170, *v171, *v172;
    int64_t v3, v6, v9, v10, v16, v19, v22, v24, v25, v26, v27, v38;
    uint16_t v8, v17, v21, v34, v39, v40, v48, v54, v56, v60, v69, v74, v76, v79, v87, v93, v96, v97,
        v104, v110, v112, v113, v120, v125, v135, v141, v143, v150, v151, v152, v154, v155, v156, v157,
        v161;
    uint8_t v15, v32;
    uint32_t v44, v45, v51, v63, v64, v72, v82, v83, v90, v100, v101, v107, v116, v117, v123, v138, v139,
        v146, v147, v165, v167;
    bool v140, v148;
    uint64_t local_60;
    uint64_t local_58;
    uint64_t local_50;
    uint64_t local_48;

    v1 = (uint64_t)a2 - (uint64_t)a1;
    if ((int64_t)v1 >= 65) {
        v2 = a2;
        do {
            v3 = v1 >> 2;
            if ((int64_t)a3 < 1) {
                v5 = (v1 >> 1) - 1;
                v4 = *(ptr_u *)&g_147c17738;
                v6 = v5 >> 1;
                for (;;) {
                    v7 = v3 - 1;
                    v8 = *(uint16_u *)(a1 + (v3 << 1) - 2);
                    if (v3 > v6) {
                        v9 = v7;
                    } else {
                        v10 = v7;
                        do {
                            v11 = a1 + (v10 << 2);
                            v12 = v4 + (uint64_t)*(uint16_u *)(v11 + 4) * 240;
                            v13 = v4 + (uint64_t)*(uint16_u *)(v11 + 2) * 240;
                            if (((*(uint8_t *)(v12 + 220) * (uint32_t)*(uint16_u *)(v12 + 196)) | (*(uint32_u *)(v12 + 208) << 24)) > ((*(uint8_t *)(v13 + 220) * (uint32_t)*(uint16_u *)(v13 + 196)) | (*(uint32_u *)(v13 + 208) << 24))) {
                                v9 = (v10 << 1) + 1;
                            } else {
                                v9 = (v10 << 1) + 2;
                            }
                            *(uint16_u *)(a1 + (v10 << 1)) = *(uint16_u *)(a1 + (v9 << 1));
                            v10 = v9;
                        } while (v10 < v6);
                    }
                    if (((uint8_t)v1 & 2) == 0 && v9 == v6) {
                        *(uint16_u *)(a1 + (v5 & 0xfffffffffffffffe)) = *(uint16_u *)(a1 + (v1 & 0xfffffffffffffffe) - 2);
                        v9 = v5;
                    }
                    if (v9 >= v3) {
                        v14 = v4 + (uint64_t)v8 * 240;
                        v15 = *(uint8_t *)(v14 + 220);
                        for (;;) {
                            v16 = v9 - 1;
                            v17 = *(uint16_u *)(a1 + ((uint64_t)v16 & 0xfffffffffffffffe));
                            v18 = v4 + (uint64_t)v17 * 240;
                            if (((*(uint8_t *)(v18 + 220) * (uint32_t)*(uint16_u *)(v18 + 196)) | (*(uint32_u *)(v18 + 208) << 24)) <= ((*(uint16_u *)(v14 + 196) * (uint32_t)v15) | (*(uint32_u *)(v14 + 208) << 24))) break;
                            v19 = v16 >> 1;
                            *(uint16_u *)(a1 + (v9 << 1)) = v17;
                            if (v19 < v3) {
                                v9 = v19;
                                break;
                            }
                            v9 = v19;
                        }
                    }
                    *(uint16_u *)(a1 + (v9 << 1)) = v8;
                    if (v3 > 1) {
                        v3 = v7;
                    } else {
                        break;
                    }
                }
                if ((int64_t)((uint64_t)a2 - (uint64_t)a1) < 3) {
                    return;
                }
                v20 = *(ptr_u *)&g_147c17738;
                for (;;) {
                    a2 = a2 - 2;
                    v21 = *(uint16_u *)a2;
                    *(uint16_u *)a2 = *(uint16_u *)a1;
                    v22 = (uint64_t)a2 - (uint64_t)a1;
                    v23 = v22 >> 1;
                    v24 = v23 - 1;
                    v25 = v24 >> 1;
                    if (v25 < 1) {
                        v26 = 0;
                    } else {
                        v27 = 0;
                        do {
                            v28 = a1 + (v27 << 2);
                            v29 = v20 + (uint64_t)*(uint16_u *)(v28 + 4) * 240;
                            v30 = v20 + (uint64_t)*(uint16_u *)(v28 + 2) * 240;
                            if (((*(uint8_t *)(v29 + 220) * (uint32_t)*(uint16_u *)(v29 + 196)) | (*(uint32_u *)(v29 + 208) << 24)) > ((*(uint8_t *)(v30 + 220) * (uint32_t)*(uint16_u *)(v30 + 196)) | (*(uint32_u *)(v30 + 208) << 24))) {
                                v26 = (v27 << 1) + 1;
                            } else {
                                v26 = (v27 << 1) + 2;
                            }
                            *(uint16_u *)(a1 + (v27 << 1)) = *(uint16_u *)(a1 + (v26 << 1));
                            v27 = v26;
                        } while (v27 < v25);
                    }
                    if (((uint8_t)v22 & 2) == 0 && v26 == v25) {
                        *(uint16_u *)(a1 + (v25 << 1)) = *(uint16_u *)(a1 + (v23 << 1) - 2);
                        v26 = v24;
                    }
                    if (v26 < 1) goto continue_b114;
                    v31 = v20 + (uint64_t)v21 * 240;
                    v32 = *(uint8_t *)(v31 + 220);
                    for (;;) {
                        v33 = v26 - 1;
                        v34 = *(uint16_u *)(a1 + (v33 & 0xfffffffffffffffe));
                        v35 = v20 + (uint64_t)v34 * 240;
                        if (((*(uint8_t *)(v35 + 220) * (uint32_t)*(uint16_u *)(v35 + 196)) | (*(uint32_u *)(v35 + 208) << 24)) <= ((*(uint16_u *)(v31 + 196) * (uint32_t)v32) | (*(uint32_u *)(v31 + 208) << 24))) break;
                        *(uint16_u *)(a1 + (v26 << 1)) = v34;
                        if (v33 <= 1) {
                            v26 = 0;
                            break;
                        }
                        v26 = v33 >> 1;
                    }
                continue_b114:
                    *(uint16_u *)(a1 + (v26 << 1)) = v21;
                    if (v22 <= 2) {
                        return;
                    }
                }
            }
            v36 = a2 - 2;
            v37 = a1 + (v3 << 1);
            v38 = (int64_t)((uint64_t)v36 - (uint64_t)a1) >> 1;
            if (!(v38 < 41)) {
                v56 = *(uint16_u *)a1;
                v41 = *(ptr_u *)&g_147c17738;
                local_58 = (uint64_t)v36;
                local_50 = a3;
                local_48 = (uint64_t)v2;
                v57 = (uint64_t)(v38 + 1) >> 3;
                v58 = v57 << 1;
                v59 = a1 + v58;
                v60 = *(uint16_u *)v59;
                v61 = v41 + (uint64_t)v56 * 240;
                v62 = v41 + (uint64_t)v60 * 240;
                v63 = (*(uint8_t *)(v62 + 220) * (uint32_t)*(uint16_u *)(v62 + 196)) | (*(uint32_u *)(v62 + 208) << 24);
                if (v63 <= ((*(uint8_t *)(v61 + 220) * (uint32_t)*(uint16_u *)(v61 + 196)) | (*(uint32_u *)(v61 + 208) << 24))) {
                    v64 = v63;
                    v65 = v60;
                } else {
                    *(uint16_u *)v59 = v56;
                    *(uint16_u *)a1 = v60;
                    v65 = *(uint16_u *)v59;
                    v66 = v41 + v65 * 240;
                    v64 = (*(uint32_u *)(v66 + 208) << 24) | (*(uint8_t *)(v66 + 220) * (uint32_t)*(uint16_u *)(v66 + 196));
                }
                v67 = v57 << 2;
                v68 = a1 + v67;
                v69 = *(uint16_u *)v68;
                v70 = v41 + (uint64_t)v69 * 240;
                v71 = v70 + 196;
                v72 = *(uint8_t *)(v70 + 220);
                v73 = v70 + 208;
                if (((*(uint16_u *)v71 * v72) | (*(uint32_u *)v73 << 24)) > v64) {
                    *(uint16_u *)v68 = v65;
                    *(uint16_u *)v59 = v69;
                    v74 = *(uint16_u *)a1;
                    v75 = v41 + (uint64_t)v74 * 240;
                    if (((*(uint16_u *)v71 * v72) | (*(uint32_u *)v73 << 24)) > ((*(uint8_t *)(v75 + 220) * (uint32_t)*(uint16_u *)(v75 + 196)) | (*(uint32_u *)(v75 + 208) << 24))) {
                        *(uint16_u *)v59 = v74;
                        *(uint16_u *)a1 = v69;
                    }
                }
                v76 = *(uint16_u *)v37;
                v77 = -v58;
                v78 = -v57;
                local_60 = v77;
                v79 = *(uint16_u *)(v37 - v58);
                v80 = v41 + (uint64_t)v76 * 240;
                v81 = v41 + (uint64_t)v79 * 240;
                v82 = (*(uint8_t *)(v80 + 220) * (uint32_t)*(uint16_u *)(v80 + 196)) | (*(uint32_u *)(v80 + 208) << 24);
                if (v82 <= ((*(uint8_t *)(v81 + 220) * (uint32_t)*(uint16_u *)(v81 + 196)) | (*(uint32_u *)(v81 + 208) << 24))) {
                    v83 = v82;
                    v84 = v76;
                } else {
                    *(uint16_u *)v37 = v79;
                    *(uint16_u *)(v37 + (v78 << 1)) = v76;
                    v84 = *(uint16_u *)v37;
                    v85 = v41 + v84 * 240;
                    v83 = (*(uint32_u *)(v85 + 208) << 24) | (*(uint8_t *)(v85 + 220) * (uint32_t)*(uint16_u *)(v85 + 196));
                }
                v86 = v37 + v58;
                v87 = *(uint16_u *)v86;
                v88 = v41 + (uint64_t)v87 * 240;
                v89 = v88 + 196;
                v90 = *(uint8_t *)(v88 + 220);
                v91 = v88 + 208;
                if (((*(uint16_u *)v89 * v90) | (*(uint32_u *)v91 << 24)) > v83) {
                    *(uint16_u *)v86 = v84;
                    *(uint16_u *)v37 = v87;
                    v92 = v37 + (v78 << 1);
                    v93 = *(uint16_u *)v92;
                    v94 = v41 + (uint64_t)v93 * 240;
                    if (((*(uint16_u *)v89 * v90) | (*(uint32_u *)v91 << 24)) > ((*(uint8_t *)(v94 + 220) * (uint32_t)*(uint16_u *)(v94 + 196)) | (*(uint32_u *)(v94 + 208) << 24))) {
                        *(uint16_u *)v37 = v93;
                        *(uint16_u *)v92 = v87;
                    }
                }
                v95 = v36 + (v78 << 1);
                v96 = *(uint16_u *)v95;
                v97 = *(uint16_u *)(v36 - v67);
                v98 = v41 + (uint64_t)v96 * 240;
                v99 = v41 + (uint64_t)v97 * 240;
                v100 = (*(uint8_t *)(v98 + 220) * (uint32_t)*(uint16_u *)(v98 + 196)) | (*(uint32_u *)(v98 + 208) << 24);
                if (v100 <= ((*(uint8_t *)(v99 + 220) * (uint32_t)*(uint16_u *)(v99 + 196)) | (*(uint32_u *)(v99 + 208) << 24))) {
                    v101 = v100;
                    v102 = v96;
                } else {
                    *(uint16_u *)v95 = v97;
                    *(uint16_u *)(v36 + (v77 << 1)) = v96;
                    v102 = *(uint16_u *)v95;
                    v103 = v41 + v102 * 240;
                    v101 = (*(uint32_u *)(v103 + 208) << 24) | (*(uint8_t *)(v103 + 220) * (uint32_t)*(uint16_u *)(v103 + 196));
                }
                v104 = *(uint16_u *)v36;
                v105 = v41 + (uint64_t)v104 * 240;
                v106 = v105 + 196;
                v107 = *(uint8_t *)(v105 + 220);
                v108 = v105 + 208;
                if (((*(uint16_u *)v106 * v107) | (*(uint32_u *)v108 << 24)) > v101) {
                    *(uint16_u *)v36 = v102;
                    *(uint16_u *)v95 = v104;
                    v109 = v36 + (v77 << 1);
                    v110 = *(uint16_u *)v109;
                    v111 = v41 + (uint64_t)v110 * 240;
                    if (((*(uint16_u *)v106 * v107) | (*(uint32_u *)v108 << 24)) > ((*(uint8_t *)(v111 + 220) * (uint32_t)*(uint16_u *)(v111 + 196)) | (*(uint32_u *)(v111 + 208) << 24))) {
                        *(uint16_u *)v95 = v110;
                        *(uint16_u *)v109 = v104;
                    }
                }
                v112 = *(uint16_u *)v37;
                v113 = *(uint16_u *)v59;
                v114 = v41 + (uint64_t)v112 * 240;
                v115 = v41 + (uint64_t)v113 * 240;
                v116 = (*(uint8_t *)(v114 + 220) * (uint32_t)*(uint16_u *)(v114 + 196)) | (*(uint32_u *)(v114 + 208) << 24);
                if (v116 <= ((*(uint8_t *)(v115 + 220) * (uint32_t)*(uint16_u *)(v115 + 196)) | (*(uint32_u *)(v115 + 208) << 24))) {
                    v117 = v116;
                    v118 = v112;
                } else {
                    *(uint16_u *)v37 = v113;
                    *(uint16_u *)v59 = v112;
                    v118 = *(uint16_u *)v37;
                    v119 = v41 + v118 * 240;
                    v117 = (*(uint32_u *)(v119 + 208) << 24) | (*(uint8_t *)(v119 + 220) * (uint32_t)*(uint16_u *)(v119 + 196));
                }
                v120 = *(uint16_u *)v95;
                v121 = v41 + (uint64_t)v120 * 240;
                v122 = v121 + 196;
                v123 = *(uint8_t *)(v121 + 220);
                v124 = v121 + 208;
                if (((*(uint16_u *)v122 * v123) | (*(uint32_u *)v124 << 24)) > v117) {
                    *(uint16_u *)v95 = v118;
                    *(uint16_u *)v37 = v120;
                    v125 = *(uint16_u *)v59;
                    v126 = v41 + (uint64_t)v125 * 240;
                    if (((*(uint16_u *)v122 * v123) | (*(uint32_u *)v124 << 24)) > ((*(uint8_t *)(v126 + 220) * (uint32_t)*(uint16_u *)(v126 + 196)) | (*(uint32_u *)(v126 + 208) << 24))) {
                        *(uint16_u *)v37 = v125;
                        *(uint16_u *)v59 = v120;
                    }
                }
                v53 = v37;
            } else {
                v39 = *(uint16_u *)v37;
                v40 = *(uint16_u *)a1;
                v41 = *(ptr_u *)&g_147c17738;
                v42 = v41 + (uint64_t)v39 * 240;
                v43 = v41 + (uint64_t)v40 * 240;
                v44 = (*(uint8_t *)(v42 + 220) * (uint32_t)*(uint16_u *)(v42 + 196)) | (*(uint32_u *)(v42 + 208) << 24);
                if (v44 <= ((*(uint8_t *)(v43 + 220) * (uint32_t)*(uint16_u *)(v43 + 196)) | (*(uint32_u *)(v43 + 208) << 24))) {
                    v45 = v44;
                    v46 = v39;
                } else {
                    *(uint16_u *)v37 = v40;
                    *(uint16_u *)a1 = v39;
                    v46 = *(uint16_u *)v37;
                    v47 = v41 + v46 * 240;
                    v45 = (*(uint32_u *)(v47 + 208) << 24) | (*(uint8_t *)(v47 + 220) * (uint32_t)*(uint16_u *)(v47 + 196));
                }
                v48 = *(uint16_u *)v36;
                v49 = v41 + (uint64_t)v48 * 240;
                v50 = v49 + 196;
                v51 = *(uint8_t *)(v49 + 220);
                v52 = v49 + 208;
                if (((*(uint16_u *)v50 * v51) | (*(uint32_u *)v52 << 24)) <= v45) {
                    v53 = v37;
                } else {
                    *(uint16_u *)v36 = v46;
                    *(uint16_u *)v37 = v48;
                    v54 = *(uint16_u *)a1;
                    v55 = v41 + (uint64_t)v54 * 240;
                    if (((*(uint16_u *)v50 * v51) | (*(uint32_u *)v52 << 24)) <= ((*(uint8_t *)(v55 + 220) * (uint32_t)*(uint16_u *)(v55 + 196)) | (*(uint32_u *)(v55 + 208) << 24))) {
                        v53 = v37;
                    } else {
                        *(uint16_u *)v37 = v54;
                        *(uint16_u *)a1 = v48;
                        v53 = v37;
                    }
                }
            }
            while ((uint64_t)v53 > (uint64_t)a1) {
                v127 = v53 - 2;
                v128 = v41 + (uint64_t)*(uint16_u *)v127 * 240;
                v129 = v41 + (uint64_t)*(uint16_u *)v53 * 240;
                if (((*(uint8_t *)(v129 + 220) * (uint32_t)*(uint16_u *)(v129 + 196)) | (*(uint32_u *)(v129 + 208) << 24)) != ((*(uint8_t *)(v128 + 220) * (uint32_t)*(uint16_u *)(v128 + 196)) | (*(uint32_u *)(v128 + 208) << 24))) break;
                v53 = v127;
            }
            v130 = v37 + 2;
            while ((uint64_t)v130 < (uint64_t)a2) {
                v132 = v41 + (uint64_t)*(uint16_u *)v53 * 240;
                v131 = v41 + (uint64_t)*(uint16_u *)v130 * 240;
                if (((*(uint8_t *)(v132 + 220) * (uint32_t)*(uint16_u *)(v132 + 196)) | (*(uint32_u *)(v132 + 208) << 24)) != ((*(uint8_t *)(v131 + 220) * (uint32_t)*(uint16_u *)(v131 + 196)) | (*(uint32_u *)(v131 + 208) << 24))) break;
                v130 = v130 + 2;
            }
            v133 = v130;
            v134 = v53;
            for (;;) {
                if ((uint64_t)v130 < (uint64_t)a2) {
                    v135 = *(uint16_u *)v130;
                    v136 = v41 + (uint64_t)*(uint16_u *)v53 * 240;
                    v137 = v41 + (uint64_t)v135 * 240;
                    v138 = (*(uint8_t *)(v136 + 220) * (uint32_t)*(uint16_u *)(v136 + 196)) | (*(uint32_u *)(v136 + 208) << 24);
                    v139 = (*(uint8_t *)(v137 + 220) * (uint32_t)*(uint16_u *)(v137 + 196)) | (*(uint32_u *)(v137 + 208) << 24);
                    v140 = v138 < v139;
                    if (v138 <= v139) {
                        if (v140) goto L_142bd5e03;
                        if (v130 != v133) {
                            v141 = *(uint16_u *)v133;
                            *(uint16_u *)v133 = v135;
                            *(uint16_u *)v130 = v141;
                        }
                        v133 = v133 + 2;
                    }
                    v130 = v130 + 2;
                    continue;
                }
            L_142bd5e03:
                if ((uint64_t)v134 <= (uint64_t)a1) {
                    v142 = v134;
                } else {
                    do {
                        v142 = v134 - 2;
                        v143 = *(uint16_u *)v142;
                        v144 = v41 + (uint64_t)v143 * 240;
                        v145 = v41 + (uint64_t)*(uint16_u *)v53 * 240;
                        v146 = (*(uint8_t *)(v144 + 220) * (uint32_t)*(uint16_u *)(v144 + 196)) | (*(uint32_u *)(v144 + 208) << 24);
                        v147 = (*(uint8_t *)(v145 + 220) * (uint32_t)*(uint16_u *)(v145 + 196)) | (*(uint32_u *)(v145 + 208) << 24);
                        v148 = v146 < v147;
                        if (v146 <= v147) {
                            if (v148) {
                                v142 = v134;
                                goto L_b54;
                            }
                            v149 = v53 - 2;
                            if (v134 == v53) {
                                v53 = v149;
                            } else {
                                v150 = *(uint16_u *)v149;
                                *(uint16_u *)v149 = v143;
                                *(uint16_u *)v142 = v150;
                                v53 = v149;
                            }
                        }
                        v134 = v142;
                    } while ((uint64_t)v134 > (uint64_t)a1);
                }
            L_b54:
                if (v130 == a2 && v142 == a1) break;
                if (v142 == a1) {
                    v151 = *(uint16_u *)v53;
                    if (v133 == v130) {
                        v152 = v151;
                    } else {
                        *(uint16_u *)v53 = *(uint16_u *)v133;
                        *(uint16_u *)v133 = v151;
                        v152 = *(uint16_u *)v53;
                    }
                    *(uint16_u *)v53 = *(uint16_u *)v130;
                    *(uint16_u *)v130 = v152;
                    v130 = v130 + 2;
                    v53 = v53 + 2;
                    v133 = v133 + 2;
                    v134 = v142;
                } else {
                    v134 = v142 - 2;
                    if (v130 == a2) {
                        v153 = v53 - 2;
                        v154 = *(uint16_u *)v153;
                        if (v142 == v53) {
                            v155 = v154;
                        } else {
                            v156 = *(uint16_u *)v134;
                            *(uint16_u *)v134 = v154;
                            *(uint16_u *)v153 = v156;
                            v155 = v156;
                        }
                        v133 = v133 - 2;
                        *(uint16_u *)v153 = *(uint16_u *)v133;
                        *(uint16_u *)v133 = v155;
                        v53 = v153;
                    } else {
                        v157 = *(uint16_u *)v130;
                        *(uint16_u *)v130 = *(uint16_u *)v134;
                        *(uint16_u *)v134 = v157;
                        v130 = v130 + 2;
                    }
                }
            }
            a3 = (a3 >> 2) + (a3 >> 1);
            if (__builtin_expect(!!((int64_t)((uint64_t)v53 - (uint64_t)a1) >= (int64_t)((uint64_t)v2 - (uint64_t)v133)), 0)) {
                sub_142bd55e0(v133, a2, a3);
                v2 = v53;
                a2 = v53;
                v133 = a1;
            } else {
                sub_142bd55e0(a1, v53, a3);
                v2 = a2;
                a1 = v133;
            }
            v1 = (uint64_t)v2 - (uint64_t)a1;
        } while ((int64_t)v1 > 64);
        a1 = v133;
    }
    if (a1 == a2) {
        return;
    }
    v158 = a1 + 2;
    if (v158 == a2) {
        return;
    }
    v159 = a1;
    do {
        v160 = *(ptr_u *)&g_147c17738;
        v161 = *(uint16_u *)(v159 + 2);
        v163 = v160 + (uint64_t)v161 * 240;
        v162 = v160 + (uint64_t)*(uint16_u *)a1 * 240;
        v164 = v163 + 196;
        v165 = *(uint8_t *)(v163 + 220);
        v166 = v163 + 208;
        v167 = (*(uint16_u *)v164 * v165) | (*(uint32_u *)v166 << 24);
        if (v167 <= ((*(uint8_t *)(v162 + 220) * (uint32_t)*(uint16_u *)(v162 + 196)) | (*(uint32_u *)(v162 + 208) << 24))) {
            v168 = *(uint16_u *)(v158 - 2);
            v169 = v160 + v168 * 240;
            if (v167 <= ((*(uint8_t *)(v169 + 220) * (uint32_t)*(uint16_u *)(v169 + 196)) | (*(uint32_u *)(v169 + 208) << 24))) {
                v170 = v158;
                goto continue_b77;
            }
            v170 = v158;
            do {
                *(uint16_u *)v170 = v168;
                v168 = *(uint16_u *)(v170 - 4);
                v170 = v170 - 2;
                v171 = v160 + v168 * 240;
            } while (((*(uint16_u *)v164 * v165) | (*(uint32_u *)v166 << 24)) > ((*(uint8_t *)(v171 + 220) * (uint32_t)*(uint16_u *)(v171 + 196)) | (*(uint32_u *)(v171 + 208) << 24)));
        } else {
            sub_14503ae80(a1, v158, v159 + 4);
            v170 = a1;
        }
    continue_b77:
        v172 = v158 + 2;
        *(uint16_u *)v170 = v161;
        v159 = v158;
        v158 = v172;
    } while (v158 != a2);
    return;
}

void *sub_142bd6420(uint32_t a1)
{
    uint32_t v1, v2, v4, v5, v6, v7, v8, v10, v11, v14, v16, v17, v19;
    void *v3, *v12, *v15;
    uint128_t v9, v13;
    bool v18;

    v1 = *(uint32_u *)&g_147c17848;
    if (v1 == 0) {
        v2 = 0xffffffff;
        v3 = *(ptr_u *)&g_147c17850;
    } else {
        v4 = a1 + 1;
        v5 = v1 - 1;
        v6 = ((v4 >> 16) ^ v4) * 0x85ebca6b;
        v7 = ((v6 >> 13) ^ v6) * 0xc2b2ae35;
        v3 = *(ptr_u *)&g_147c17850;
        v8 = (v7 >> 16) ^ v7;
        v9 = (uint8_t)v8 & 0x7f;
        v10 = v8 >> 7;
        for (;;) {
            v11 = v10 & v5;
            v12 = v3 + (uint64_t)v11 * 400;
            v13 = *(uint128_t *)v12;
            v14 = movemask8x16(v_eq8x16(v13, v_shuffle8x16(v9, v9, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v14 != 0) {
                v15 = v12 + 16;
                v16 = (uint16_t)v14;
                do {
                    v17 = ctz32(v16);
                    if (*(uint32_u *)(v15 + (uint64_t)v17 * 24) == v4) {
                        v2 = v17 | (v11 << 4);
                        v18 = v2 == -1;
                        return (void *)(v18 ? 0 : (v18 ? 0 : (uint64_t)(v2 >> 4) * 400 + (uint64_t)v3 + (uint64_t)(v2 & 0xf) * 24 + 16) + 8);
                    }
                    v19 = (v16 - 1) & v16;
                    v16 = v19;
                } while (v16 != 0);
            }
            if (movemask8x16(v_select8x16(v13, v_neg8x16(v13), v13) & v_ne8x16(v13, 0)) != 0) {
                v2 = 0xffffffff;
                break;
            }
            v10 = v11 + 1;
        }
    }
    v18 = v2 == -1;
    return (void *)(v18 ? 0 : (v18 ? 0 : (uint64_t)(v2 >> 4) * 400 + (uint64_t)v3 + (uint64_t)(v2 & 0xf) * 24 + 16) + 8);
}

void sub_142bd6520(void *a1)
{
    uint64_t rdi;
    uint64_t rbp;
    void *v1, *v3, *v6, *v7, *v14, *v19, *v20, *v27, *v31, *v32, *v39, *v44, *v45, *v52, *v58, *v59, *v66,
        *v70, *v71, *v79, *v82, *v83, *v86, *v90, *v94, *v95, *v98, *v102, *v106, *v107, *v111, *v115;
    uint32_t v2, v5, v18, v30, v43, v54, v57, v68, v69, v81, v93, v105;
    uint64_t v4, v8, v9, v10, v16, v17, v21, v22, v23, v29, v33, v34, v35, v41, v42, v46, v47, v48, v55,
        v56, v60, v61, v62, v72, v73, v75, v84, v85, v92, v96, v97, v104, v108, v109, v117;
    uint16_t v11, v24, v36, v49, v63, v74, v76, v87, v99, v110, v112;
    struct s_142bd6520_35 *v12;
    struct s_142bd6520_36 *v13;
    uint8_t v15, v28, v40, v53, v67, v80, v91, v103, v116;
    struct s_142bd6520_37 *v25;
    struct s_142bd6520_38 *v26;
    struct s_142bd6520_39 *v37;
    struct s_142bd6520_40 *v38;
    struct s_142bd6520_41 *v50;
    struct s_142bd6520_42 *v51;
    struct s_142bd6520_43 *v64;
    struct s_142bd6520_44 *v65;
    struct s_142bd6520_45 *v77;
    struct s_142bd6520_46 *v78;
    struct s_142bd6520_47 *v88;
    struct s_142bd6520_48 *v89;
    struct s_142bd6520_49 *v100;
    struct s_142bd6520_50 *v101;
    struct s_142bd6520_51 *v113;
    struct s_142bd6520_52 *v114;
    uint8_t local_50[16];

    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if ((*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4824) & 6) == 0) {
        v1 = (void *)&g_14abce29c;
    } else {
        v1 = *(ptr_u *)&g_14abce2a8;
    }
    v2 = *(uint32_u *)v1;
    *(uint32_u *)&g_147c178c8 = v2;
    if (*(uint32_u *)&g_147c17598 == 0) {
        return;
    }
    *(uint32_u *)&g_147c178cc = v2;
    VCALL(a1, 64)(a1, *(uint64_u *)&g_147c177e0, 5);
    v3 = *(ptr_u *)&g_147c17748;
    v4 = *(uint32_u *)&g_147c17744;
    sub_142bd6fd0(v3, v3 + (v4 << 1), v4);
    v5 = *(uint32_u *)&g_147c17744;
    if (v5 != 0) {
        v6 = *(ptr_u *)&g_147c17738;
        v7 = *(ptr_u *)&g_147c17748;
        v8 = (uint64_t)v5 << 1;
        v9 = 0;
        rbp = (rbp & 0xffffffffffff0000) | 0xffff;
        do {
            rdi = (uint64_t)*(uint16_u *)(v7 + v9) * 240;
            v10 = (uint64_t)v6 + rdi;
            if ((*(uint8_t *)(v10 + 235) & 1) == 0) goto continue_b12;
            v11 = *(uint16_u *)(v10 + 210);
            if (v11 != (uint16_t)rbp) {
                v12 = (struct s_142bd6520_35 *)sub_142bd7640(v11);
                v13 = (struct s_142bd6520_36 *)v12->f0x0_64;
                v14 = (void *)v13->f0xc68_64;
                v15 = *(uint8_t *)(v13->f0xc70_64 + (uint64_t)((*(uint32_u *)(v14 + ((uint64_t)v12->f0xa_8 << 2)) >> 15) & 0x1ff) * 24 + 5);
                VCALL(a1, 12)(a1, *(uint64_u *)(v13->f0xc60_64 + ((uint64_t)v15 << 3)), v14, 2319);
                rbp = v11;
            }
            v16 = sub_144e890b0(*(uint32_u *)(v10 + 132));
            sub_1455b5d70(local_50, *(uint32_u *)(v10 + 172), *(uint8_t *)(v10 + 229), 0.0f);
            VCALL(a1, 14)(a1, *(uint32_u *)local_50, *(uint32_u *)&local_50[4], *(uint32_u *)&local_50[8], *(uint32_u *)&local_50[12]);
            VCALL(a1, 44)(a1, (uint32_t)v16, 1, 1);
            v17 = v10 + 236;
            *(uint8_t *)v17 = *(uint8_t *)v17 | 2;
            rdi = v10;
        continue_b12:
            v9 = v9 + 2;
        } while (v8 != v9);
    }
    VCALL(a1, 54)(a1, *(uint64_u *)&g_147c177f0, 1);
    VCALL(a1, 64)(a1, *(uint64_u *)&g_147c177e0, 5);
    v18 = *(uint32_u *)&g_147c17744;
    if (v18 != 0) {
        v19 = *(ptr_u *)&g_147c17738;
        v20 = *(ptr_u *)&g_147c17748;
        v21 = (uint64_t)v18 << 1;
        v22 = 0;
        rbp = (rbp & 0xffffffffffff0000) | 0xffff;
        do {
            rdi = (uint64_t)*(uint16_u *)(v20 + v22) * 240;
            v23 = (uint64_t)v19 + rdi;
            if ((*(uint8_t *)(v23 + 235) & 8) == 0) goto continue_b19;
            v24 = *(uint16_u *)(v23 + 210);
            if (v24 != (uint16_t)rbp) {
                v25 = (struct s_142bd6520_37 *)sub_142bd7640(v24);
                v26 = (struct s_142bd6520_38 *)v25->f0x0_64;
                v27 = (void *)v26->f0xc68_64;
                v28 = *(uint8_t *)(v26->f0xc70_64 + (uint64_t)((*(uint32_u *)(v27 + ((uint64_t)v25->f0xd_8 << 2)) >> 15) & 0x1ff) * 24 + 5);
                VCALL(a1, 12)(a1, *(uint64_u *)(v26->f0xc60_64 + ((uint64_t)v28 << 3)), v27, 2319);
                rbp = v24;
            }
            v29 = sub_144e890b0(*(uint32_u *)(v23 + 132));
            sub_1455b5d70(local_50, *(uint32_u *)(v23 + 172), *(uint8_t *)(v23 + 229), 0.0f);
            VCALL(a1, 14)(a1, *(uint32_u *)local_50, *(uint32_u *)&local_50[4], *(uint32_u *)&local_50[8], *(uint32_u *)&local_50[12]);
            VCALL(a1, 44)(a1, (uint32_t)v29, 1, 1);
            rdi = v23;
        continue_b19:
            v22 = v22 + 2;
        } while (v21 != v22);
    }
    VCALL(a1, 64)(a1, *(uint64_u *)&g_147c177e0, 5);
    v30 = *(uint32_u *)&g_147c17744;
    if (v30 != 0) {
        v31 = *(ptr_u *)&g_147c17738;
        v32 = *(ptr_u *)&g_147c17748;
        v33 = (uint64_t)v30 << 1;
        v34 = 0;
        rbp = (rbp & 0xffffffffffff0000) | 0xffff;
        do {
            rdi = (uint64_t)*(uint16_u *)(v32 + v34) * 240;
            v35 = (uint64_t)v31 + rdi;
            if ((*(uint8_t *)(v35 + 235) & 2) == 0) goto continue_b26;
            v36 = *(uint16_u *)(v35 + 210);
            if (v36 != (uint16_t)rbp) {
                v37 = (struct s_142bd6520_39 *)sub_142bd7640(v36);
                v38 = (struct s_142bd6520_40 *)v37->f0x0_64;
                v39 = (void *)v38->f0xc68_64;
                v40 = *(uint8_t *)(v38->f0xc70_64 + (uint64_t)((*(uint32_u *)(v39 + ((uint64_t)v37->f0x8_8 << 2)) >> 15) & 0x1ff) * 24 + 5);
                VCALL(a1, 12)(a1, *(uint64_u *)(v38->f0xc60_64 + ((uint64_t)v40 << 3)), v39, 2319);
                rbp = v36;
            }
            v41 = sub_144e890b0(*(uint32_u *)(v35 + 132));
            sub_1455b5d70(local_50, *(uint32_u *)(v35 + 172), *(uint8_t *)(v35 + 229), 0.0f);
            VCALL(a1, 14)(a1, *(uint32_u *)local_50, *(uint32_u *)&local_50[4], *(uint32_u *)&local_50[8], *(uint32_u *)&local_50[12]);
            VCALL(a1, 44)(a1, (uint32_t)v41, 1, 1);
            v42 = v35 + 236;
            *(uint8_t *)v42 = *(uint8_t *)v42 | 2;
            rdi = v35;
        continue_b26:
            v34 = v34 + 2;
        } while (v33 != v34);
        v43 = *(uint32_u *)&g_147c17744;
        if (v43 != 0) {
            v44 = *(ptr_u *)&g_147c17738;
            v45 = *(ptr_u *)&g_147c17748;
            v46 = (uint64_t)v43 << 1;
            v47 = 0;
            rbp = (rbp & 0xffffffffffff0000) | 0xffff;
            do {
                rdi = (uint64_t)*(uint16_u *)(v45 + v47) * 240;
                v48 = (uint64_t)v44 + rdi;
                if ((*(uint8_t *)(v48 + 235) & 4) == 0) goto continue_b33;
                v49 = *(uint16_u *)(v48 + 210);
                if (v49 != (uint16_t)rbp) {
                    v50 = (struct s_142bd6520_41 *)sub_142bd7640(v49);
                    v51 = (struct s_142bd6520_42 *)v50->f0x0_64;
                    v52 = (void *)v51->f0xc68_64;
                    v53 = *(uint8_t *)(v51->f0xc70_64 + (uint64_t)((*(uint32_u *)(v52 + ((uint64_t)v50->f0x9_8 << 2)) >> 15) & 0x1ff) * 24 + 5);
                    VCALL(a1, 12)(a1, *(uint64_u *)(v51->f0xc60_64 + ((uint64_t)v53 << 3)), v52, 2319);
                    rbp = v49;
                }
                v54 = *(uint32_u *)(v48 + 132) / *(uint8_t *)(v48 + 215);
                v55 = ((int32_t (*)(FD_ANYARGS))sub_1455b5df0)(v54, __noarg);
                sub_1455b5d70(local_50, *(uint32_u *)(v48 + 172), *(uint8_t *)(v48 + 229), 0.0f);
                VCALL(a1, 14)(a1, *(uint32_u *)local_50, *(uint32_u *)&local_50[4], *(uint32_u *)&local_50[8], *(uint32_u *)&local_50[12]);
                VCALL(a1, 44)(a1, (uint32_t)v55, 1, 1);
                v56 = v48 + 236;
                *(uint8_t *)v56 = *(uint8_t *)v56 | 2;
                rdi = v48;
            continue_b33:
                v47 = v47 + 2;
            } while (v46 != v47);
            v57 = *(uint32_u *)&g_147c17744;
            if (v57 != 0) {
                v58 = *(ptr_u *)&g_147c17738;
                v59 = *(ptr_u *)&g_147c17748;
                v60 = (uint64_t)v57 << 1;
                v61 = 0;
                rbp = (rbp & 0xffffffffffff0000) | 0xffff;
                do {
                    rdi = (uint64_t)*(uint16_u *)(v59 + v61) * 240;
                    v62 = (uint64_t)v58 + rdi;
                    if ((*(uint8_t *)(v62 + 235) & 0x18) != 8) goto continue_b40;
                    v63 = *(uint16_u *)(v62 + 210);
                    if (v63 != (uint16_t)rbp) {
                        v64 = (struct s_142bd6520_43 *)sub_142bd7640(v63);
                        v65 = (struct s_142bd6520_44 *)v64->f0x0_64;
                        v66 = (void *)v65->f0xc68_64;
                        v67 = *(uint8_t *)(v65->f0xc70_64 + (uint64_t)((*(uint32_u *)(v66 + ((uint64_t)v64->f0xe_8 << 2)) >> 15) & 0x1ff) * 24 + 5);
                        VCALL(a1, 12)(a1, *(uint64_u *)(v65->f0xc60_64 + ((uint64_t)v67 << 3)), v66, 2319);
                        rbp = v63;
                    }
                    v68 = ((uint32_t)*(uint16_u *)(v62 + 196) + 7) >> 3;
                    sub_1455b5d70(local_50, *(uint32_u *)(v62 + 172), *(uint8_t *)(v62 + 229), 0.0f);
                    VCALL(a1, 14)(a1, *(uint32_u *)local_50, *(uint32_u *)&local_50[4], *(uint32_u *)&local_50[8], *(uint32_u *)&local_50[12]);
                    VCALL(a1, 44)(a1, v68, 1, 1);
                    rdi = v62;
                continue_b40:
                    v61 = v61 + 2;
                } while (v60 != v61);
            }
        }
    }
    if (*(uint8_t *)&g_147c178e0 != 0) {
        v69 = *(uint32_u *)&g_147c17744;
        if (v69 != 0) {
            v70 = *(ptr_u *)&g_147c17738;
            v71 = *(ptr_u *)&g_147c17748;
            v72 = (uint64_t)v69 << 1;
            v73 = 0;
            v74 = 0xffff;
            do {
                rbp = (uint64_t)*(uint16_u *)(v71 + v73) * 240;
                v75 = (uint64_t)v70 + rbp;
                if ((~*(uint8_t *)(v75 + 235) & 0x18) != 0) goto continue_b48;
                v76 = *(uint16_u *)(v75 + 210);
                if (v76 != v74) {
                    v77 = (struct s_142bd6520_45 *)sub_142bd7640(v76);
                    v78 = (struct s_142bd6520_46 *)v77->f0x0_64;
                    v79 = (void *)v78->f0xc68_64;
                    v80 = *(uint8_t *)(v78->f0xc70_64 + (uint64_t)((*(uint32_u *)(v79 + ((uint64_t)v77->f0xf_8 << 2)) >> 15) & 0x1ff) * 24 + 5);
                    VCALL(a1, 12)(a1, *(uint64_u *)(v78->f0xc60_64 + ((uint64_t)v80 << 3)), v79, 2319);
                    v74 = v76;
                }
                sub_1455b5d70(local_50, *(uint32_u *)(v75 + 172), *(uint8_t *)(v75 + 229), 0.0f);
                VCALL(a1, 14)(a1, *(uint32_u *)local_50, *(uint32_u *)&local_50[4], *(uint32_u *)&local_50[8], *(uint32_u *)&local_50[12]);
                VCALL(a1, 44)(a1, *(uint16_u *)(v75 + 196), 1, 1);
                rbp = v75;
            continue_b48:
                v73 = v73 + 2;
            } while (v72 != v73);
        }
    }
    VCALL(a1, 64)(a1, *(uint64_u *)&g_147c177e0, 5);
    v81 = *(uint32_u *)&g_147c17744;
    if (v81 != 0) {
        v82 = *(ptr_u *)&g_147c17738;
        v83 = *(ptr_u *)&g_147c17748;
        v84 = (uint64_t)v81 << 1;
        v85 = 0;
        rbp = (rbp & 0xffffffffffff0000) | 0xffff;
        do {
            v86 = v82 + (uint64_t)*(uint16_u *)(v83 + v85) * 240;
            if ((*(uint8_t *)(v86 + 235) & 0x20) == 0) goto continue_b55;
            v87 = *(uint16_u *)(v86 + 210);
            if (v87 != (uint16_t)rbp) {
                v88 = (struct s_142bd6520_47 *)sub_142bd7640(v87);
                v89 = (struct s_142bd6520_48 *)v88->f0x0_64;
                v90 = (void *)v89->f0xc68_64;
                v91 = *(uint8_t *)(v89->f0xc70_64 + (uint64_t)((*(uint32_u *)(v90 + ((uint64_t)v88->f0x10_8 << 2)) >> 15) & 0x1ff) * 24 + 5);
                VCALL(a1, 12)(a1, *(uint64_u *)(v89->f0xc60_64 + ((uint64_t)v91 << 3)), v90, 2319);
                rbp = v87;
            }
            v92 = sub_144e890b0(*(uint32_u *)(v86 + 132));
            sub_1455b5d70(local_50, *(uint32_u *)(v86 + 172), *(uint8_t *)(v86 + 229), 0.0f);
            VCALL(a1, 14)(a1, *(uint32_u *)local_50, *(uint32_u *)&local_50[4], *(uint32_u *)&local_50[8], *(uint32_u *)&local_50[12]);
            VCALL(a1, 44)(a1, (uint32_t)v92, 1, 1);
        continue_b55:
            v85 = v85 + 2;
        } while (v84 != v85);
        v93 = *(uint32_u *)&g_147c17744;
        if (v93 != 0) {
            v94 = *(ptr_u *)&g_147c17738;
            v95 = *(ptr_u *)&g_147c17748;
            v96 = (uint64_t)v93 << 1;
            v97 = 0;
            rbp = (rbp & 0xffffffffffff0000) | 0xffff;
            do {
                v98 = v94 + (uint64_t)*(uint16_u *)(v95 + v97) * 240;
                if ((*(uint8_t *)(v98 + 235) & 0x40) == 0) goto continue_b62;
                v99 = *(uint16_u *)(v98 + 210);
                if (v99 != (uint16_t)rbp) {
                    v100 = (struct s_142bd6520_49 *)sub_142bd7640(v99);
                    v101 = (struct s_142bd6520_50 *)v100->f0x0_64;
                    v102 = (void *)v101->f0xc68_64;
                    v103 = *(uint8_t *)(v101->f0xc70_64 + (uint64_t)((*(uint32_u *)(v102 + ((uint64_t)v100->f0xb_8 << 2)) >> 15) & 0x1ff) * 24 + 5);
                    VCALL(a1, 12)(a1, *(uint64_u *)(v101->f0xc60_64 + ((uint64_t)v103 << 3)), v102, 2319);
                    rbp = v99;
                }
                v104 = sub_144e890b0(*(uint32_u *)(v98 + 132));
                sub_1455b5d70(local_50, *(uint32_u *)(v98 + 172), *(uint8_t *)(v98 + 229), 0.0f);
                VCALL(a1, 14)(a1, *(uint32_u *)local_50, *(uint32_u *)&local_50[4], *(uint32_u *)&local_50[8], *(uint32_u *)&local_50[12]);
                VCALL(a1, 44)(a1, (uint32_t)v104, 1, 1);
            continue_b62:
                v97 = v97 + 2;
            } while (v96 != v97);
        }
    }
    VCALL(a1, 64)(a1, *(uint64_u *)&g_147c177e0, 5);
    v105 = *(uint32_u *)&g_147c17744;
    if (v105 == 0) {
        return;
    }
    v106 = *(ptr_u *)&g_147c17738;
    v107 = *(ptr_u *)&g_147c17748;
    v108 = (uint64_t)v105 << 1;
    v109 = 0;
    v110 = 0xffff;
    do {
        v111 = v106 + (uint64_t)*(uint16_u *)(v107 + v109) * 240;
        if ((*(uint8_t *)(v111 + 235) & 0x40) == 0) goto continue_b69;
        v112 = *(uint16_u *)(v111 + 210);
        if (v112 != v110) {
            v113 = (struct s_142bd6520_51 *)sub_142bd7640(v112);
            v114 = (struct s_142bd6520_52 *)v113->f0x0_64;
            v115 = (void *)v114->f0xc68_64;
            v116 = *(uint8_t *)(v114->f0xc70_64 + (uint64_t)((*(uint32_u *)(v115 + ((uint64_t)v113->f0xc_8 << 2)) >> 15) & 0x1ff) * 24 + 5);
            VCALL(a1, 12)(a1, *(uint64_u *)(v114->f0xc60_64 + ((uint64_t)v116 << 3)), v115, 2319);
            v110 = v112;
        }
        v117 = sub_144e890b0(*(uint32_u *)(v111 + 132));
        sub_1455b5d70(local_50, *(uint32_u *)(v111 + 172), *(uint8_t *)(v111 + 229), 0.0f);
        VCALL(a1, 14)(a1, *(uint32_u *)local_50, *(uint32_u *)&local_50[4], *(uint32_u *)&local_50[8], *(uint32_u *)&local_50[12]);
        VCALL(a1, 44)(a1, (uint32_t)v117, 1, 1);
    continue_b69:
        v109 = v109 + 2;
    } while (v108 != v109);
    return;
}

void sub_142bd6fd0(void *a1, void *a2, uint64_t a3)
{
    uint64_t v1, v3, v12, v13, v14;
    void *v2, *v6, *v7, *v8, *v10, *v11, *v15, *v16, *v17, *v18, *v20, *v22, *v23, *v25, *v27, *v28, *v30,
        *v32, *v38, *v40, *v42, *v47, *v51, *v56, *v57, *v59, *v60, *v61, *v63, *v65, *v69, *v72, *v75,
        *v77;
    int64_t v4, v5, v9;
    uint32_t v19, v21, v24, v26, v31, v33, v34, v35, v41, v43, v44, v45, v66, v67, v68, v71, v74, v76;
    uint16_t v29, v37, v39, v48, v49, v50, v52, v53, v54, v55, v58, v64, v73;
    bool v36, v46;
    uint8_t v62, v70;
    uint16_t local_64;
    uint8_t local_62[34];

    v1 = (uint64_t)a2 - (uint64_t)a1;
    if ((int64_t)v1 >= 65) {
        v2 = a2;
        do {
            if ((int64_t)a3 < 1) {
                v3 = v1 >> 1;
                v4 = (v1 >> 2) - 1;
                for (;;) {
                    local_64 = *(uint16_u *)(a1 + (v4 << 1));
                    sub_142bd7740(a1, v4, v3, &local_64);
                    if ((uint64_t)(v4 + 1) > 1) {
                        v4 = v4 - 1;
                    } else {
                        break;
                    }
                }
                v5 = (uint64_t)a2 - (uint64_t)a1;
                if (v5 < 3) {
                    return;
                }
                v6 = a2 - 2;
                for (;;) {
                    v5 = v5 - 2;
                    *(uint16_u *)local_62 = *(uint16_u *)v6;
                    *(uint16_u *)v6 = *(uint16_u *)a1;
                    sub_142bd7740(a1, 0, v5 >> 1, local_62);
                    if (v5 <= 2) {
                        return;
                    }
                    v6 = v6 - 2;
                }
            }
            v7 = a2 - 2;
            *(ptr_u *)&local_62[26] = v2;
            v8 = a1 + (v1 >> 2 << 1);
            v9 = (int64_t)((uint64_t)v7 - (uint64_t)a1) >> 1;
            if (__builtin_expect(!!(v9 < 41), 0)) {
                v10 = a1;
                v11 = v7;
            } else {
                *(uint64_u *)&local_62[18] = a3;
                v12 = (uint64_t)(v9 + 1) >> 3;
                v13 = v12 << 2;
                v14 = v12 << 1;
                v15 = a1 + v14;
                *(uint64_u *)&local_62[2] = v13;
                *(ptr_u *)&local_62[10] = v15;
                sub_142bd7900(a1, v15, a1 + v13);
                sub_142bd7900(v8 - v14, v8, v8 + v14);
                v11 = v7 - v14;
                a3 = *(uint64_u *)&local_62[18];
                sub_142bd7900(v7 - *(uint64_u *)&local_62[2], v11, v7);
                v10 = *(ptr_u *)&local_62[10];
            }
            sub_142bd7900(v10, v8, v11);
            v16 = *(ptr_u *)&g_147c17738;
            v2 = v8;
            while ((uint64_t)v2 > (uint64_t)a1) {
                v17 = v2 - 2;
                v18 = v16 + (uint64_t)*(uint16_u *)v17 * 240;
                v19 = *(uint32_u *)(v18 + 132);
                v20 = v16 + (uint64_t)*(uint16_u *)v2 * 240;
                v21 = *(uint32_u *)(v20 + 132);
                if (((v21 > 0xfffffe ? 0xffffff : v21) | ((((uint32_t)*(uint8_t *)(v20 + 235) & 0x10) << 20) | ((uint32_t)*(uint16_u *)(v20 + 210) << 25))) != ((v19 > 0xfffffe ? 0xffffff : v19) | ((((uint32_t)*(uint8_t *)(v18 + 235) & 0x10) << 20) | ((uint32_t)*(uint16_u *)(v18 + 210) << 25)))) break;
                v2 = v17;
            }
            v22 = v8 + 2;
            while ((uint64_t)v22 < (uint64_t)a2) {
                v23 = v16 + (uint64_t)*(uint16_u *)v22 * 240;
                v24 = *(uint32_u *)(v23 + 132);
                v25 = v16 + (uint64_t)*(uint16_u *)v2 * 240;
                v26 = *(uint32_u *)(v25 + 132);
                if (((v26 > 0xfffffe ? 0xffffff : v26) | ((((uint32_t)*(uint8_t *)(v25 + 235) & 0x10) << 20) | ((uint32_t)*(uint16_u *)(v25 + 210) << 25))) != ((v24 > 0xfffffe ? 0xffffff : v24) | ((((uint32_t)*(uint8_t *)(v23 + 235) & 0x10) << 20) | ((uint32_t)*(uint16_u *)(v23 + 210) << 25)))) break;
                v22 = v22 + 2;
            }
            v27 = v22;
            v28 = v2;
            for (;;) {
                if ((uint64_t)v22 < (uint64_t)a2) {
                    v29 = *(uint16_u *)v22;
                    v30 = v16 + (uint64_t)*(uint16_u *)v2 * 240;
                    v31 = *(uint32_u *)(v30 + 132);
                    v32 = v16 + (uint64_t)v29 * 240;
                    v33 = *(uint32_u *)(v32 + 132);
                    v34 = (v31 > 0xfffffe ? 0xffffff : v31) | ((((uint32_t)*(uint8_t *)(v30 + 235) & 0x10) << 20) | ((uint32_t)*(uint16_u *)(v30 + 210) << 25));
                    v35 = (v33 > 0xfffffe ? 0xffffff : v33) | ((((uint32_t)*(uint8_t *)(v32 + 235) & 0x10) << 20) | ((uint32_t)*(uint16_u *)(v32 + 210) << 25));
                    v36 = v34 < v35;
                    if (v34 <= v35) {
                        if (v36) goto L_b20;
                        if (v22 != v27) {
                            v37 = *(uint16_u *)v27;
                            *(uint16_u *)v27 = v29;
                            *(uint16_u *)v22 = v37;
                        }
                        v27 = v27 + 2;
                    }
                    v22 = v22 + 2;
                    continue;
                }
            L_b20:
                if ((uint64_t)v28 <= (uint64_t)a1) {
                    v38 = v28;
                } else {
                    do {
                        v38 = v28 - 2;
                        v39 = *(uint16_u *)v38;
                        v40 = v16 + (uint64_t)v39 * 240;
                        v41 = *(uint32_u *)(v40 + 132);
                        v42 = v16 + (uint64_t)*(uint16_u *)v2 * 240;
                        v43 = (v41 > 0xfffffe ? 0xffffff : v41) | ((((uint32_t)*(uint8_t *)(v40 + 235) & 0x10) << 20) | ((uint32_t)*(uint16_u *)(v40 + 210) << 25));
                        v44 = *(uint32_u *)(v42 + 132);
                        v45 = (v44 > 0xfffffe ? 0xffffff : v44) | ((((uint32_t)*(uint8_t *)(v42 + 235) & 0x10) << 20) | ((uint32_t)*(uint16_u *)(v42 + 210) << 25));
                        v46 = v43 < v45;
                        if (v43 <= v45) {
                            if (v46) {
                                v38 = v28;
                                goto L_b30;
                            }
                            v47 = v2 - 2;
                            if (v28 == v2) {
                                v2 = v47;
                            } else {
                                v48 = *(uint16_u *)v47;
                                *(uint16_u *)v47 = v39;
                                *(uint16_u *)v38 = v48;
                                v2 = v47;
                            }
                        }
                        v28 = v38;
                    } while ((uint64_t)v28 > (uint64_t)a1);
                }
            L_b30:
                if (v22 == a2 && v38 == a1) break;
                if (v38 == a1) {
                    v49 = *(uint16_u *)v2;
                    if (v27 == v22) {
                        v50 = v49;
                    } else {
                        *(uint16_u *)v2 = *(uint16_u *)v27;
                        *(uint16_u *)v27 = v49;
                        v50 = *(uint16_u *)v2;
                    }
                    *(uint16_u *)v2 = *(uint16_u *)v22;
                    *(uint16_u *)v22 = v50;
                    v22 = v22 + 2;
                    v2 = v2 + 2;
                    v27 = v27 + 2;
                    v28 = v38;
                } else {
                    v28 = v38 - 2;
                    if (v22 == a2) {
                        v51 = v2 - 2;
                        v52 = *(uint16_u *)v51;
                        if (v38 == v2) {
                            v53 = v52;
                        } else {
                            v54 = *(uint16_u *)v28;
                            *(uint16_u *)v28 = v52;
                            *(uint16_u *)v51 = v54;
                            v53 = v54;
                        }
                        v27 = v27 - 2;
                        *(uint16_u *)v51 = *(uint16_u *)v27;
                        *(uint16_u *)v27 = v53;
                        v2 = v51;
                    } else {
                        v55 = *(uint16_u *)v22;
                        *(uint16_u *)v22 = *(uint16_u *)v28;
                        *(uint16_u *)v28 = v55;
                        v22 = v22 + 2;
                    }
                }
            }
            a3 = (a3 >> 2) + (a3 >> 1);
            if (!((int64_t)((uint64_t)v2 - (uint64_t)a1) >= (int64_t)(*(uint64_u *)&local_62[26] - (uint64_t)v27))) {
                sub_142bd6fd0(a1, v2, a3);
                v2 = a2;
                a1 = v27;
            } else {
                sub_142bd6fd0(v27, a2, a3);
                a2 = v2;
                v27 = a1;
            }
            v1 = (uint64_t)v2 - (uint64_t)a1;
        } while ((int64_t)v1 > 64);
        a1 = v27;
    }
    if (a1 == a2) {
        return;
    }
    v56 = a1 + 2;
    if (v56 == a2) {
        return;
    }
    v57 = a1;
    do {
        v58 = *(uint16_u *)(v57 + 2);
        v59 = *(ptr_u *)&g_147c17738;
        v60 = v59 + (uint64_t)v58 * 240;
        v61 = v60 + 235;
        v62 = *(uint8_t *)v61;
        v63 = v60 + 210;
        v64 = *(uint16_u *)v63;
        v65 = v59 + (uint64_t)*(uint16_u *)a1 * 240;
        v66 = *(uint32_u *)(v65 + 132);
        v67 = *(uint32_u *)(v60 + 132);
        v68 = v67 > 0xfffffe ? 0xffffff : v67;
        if (((((uint32_t)v62 & 0x10) << 20) | ((uint32_t)v64 << 25) | v68) <= ((v66 > 0xfffffe ? 0xffffff : v66) | ((((uint32_t)*(uint8_t *)(v65 + 235) & 0x10) << 20) | ((uint32_t)*(uint16_u *)(v65 + 210) << 25)))) {
            v69 = v56;
            v70 = v62;
            v71 = v64;
            for (;;) {
                v72 = v69 - 2;
                v73 = *(uint16_u *)v72;
                v74 = ((uint32_t)((v70 >> 4) & 1) << 24) | (v71 << 25) | v68;
                v75 = v59 + (uint64_t)v73 * 240;
                v76 = *(uint32_u *)(v75 + 132);
                if (v74 <= ((v76 > 0xfffffe ? 0xffffff : v76) | ((((uint32_t)*(uint8_t *)(v75 + 235) & 0x10) << 20) | ((uint32_t)*(uint16_u *)(v75 + 210) << 25)))) break;
                *(uint16_u *)v69 = v73;
                v69 = v72;
                v70 = *(uint8_t *)v61;
                v71 = *(uint16_u *)v63;
            }
        } else {
            sub_14503ae80(a1, v56, v57 + 4);
            v69 = a1;
        }
        *(uint16_u *)v69 = v58;
        v77 = v56 + 2;
        v57 = v56;
        v56 = v77;
    } while (v56 != a2);
    return;
}

void *sub_142bd7640(uint32_t a1)
{
    uint32_t v1, v2, v4, v5, v6, v7, v8, v10, v11, v14, v16, v17, v19;
    void *v3, *v12, *v15;
    uint128_t v9, v13;
    bool v18;

    v1 = *(uint32_u *)&g_147c17838;
    if (v1 == 0) {
        v2 = 0xffffffff;
        v3 = *(ptr_u *)&g_147c17840;
    } else {
        v4 = a1 + 1;
        v5 = v1 - 1;
        v6 = ((v4 >> 16) ^ v4) * 0x85ebca6b;
        v7 = ((v6 >> 13) ^ v6) * 0xc2b2ae35;
        v8 = (v7 >> 16) ^ v7;
        v3 = *(ptr_u *)&g_147c17840;
        v9 = (uint8_t)v8 & 0x7f;
        v10 = v8 >> 7;
        for (;;) {
            v11 = v10 & v5;
            v12 = v3 + (uint64_t)v11 * 528;
            v13 = *(uint128_t *)v12;
            v14 = movemask8x16(v_eq8x16(v13, v_shuffle8x16(v9, v9, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v14 != 0) {
                v15 = v12 + 16;
                v16 = (uint16_t)v14;
                do {
                    v17 = ctz32(v16);
                    if (*(uint32_u *)(v15 + (v17 << 5)) == v4) {
                        v2 = v17 | (v11 << 4);
                        v18 = v2 == -1;
                        return (void *)(v18 ? 0 : (v18 ? 0 : ((v2 & 0xf) << 5) + ((uint64_t)(v2 >> 4) * 528 + (uint64_t)v3) + 16) + 8);
                    }
                    v19 = (v16 - 1) & v16;
                    v16 = v19;
                } while (v16 != 0);
            }
            if (movemask8x16(v_select8x16(v13, v_neg8x16(v13), v13) & v_ne8x16(v13, 0)) != 0) {
                v2 = 0xffffffff;
                break;
            }
            v10 = v11 + 1;
        }
    }
    v18 = v2 == -1;
    return (void *)(v18 ? 0 : (v18 ? 0 : ((v2 & 0xf) << 5) + ((uint64_t)(v2 >> 4) * 528 + (uint64_t)v3) + 16) + 8);
}

void sub_142bd7740(void *a1, int64_t a2, uint64_t a3, void *a4)
{
    int64_t v1, v2, v3, v5, v13, v15;
    void *v4, *v6, *v7, *v10, *v14, *v17, *v18;
    uint32_t v8, v9, v11, v12, v19, v20;
    uint16_t v16;

    v1 = a3 - 1;
    v2 = v1 >> 1;
    if (v2 <= a2) {
        v3 = a2;
    } else {
        v4 = *(ptr_u *)&g_147c17738;
        v5 = a2;
        do {
            v6 = a1 + (v5 << 2);
            v7 = v4 + (uint64_t)*(uint16_u *)(v6 + 4) * 240;
            v8 = *(uint32_u *)(v7 + 132);
            if (v8 < 0xffffff) {
                v9 = v8;
            } else {
                v9 = 0xffffff;
            }
            v10 = v4 + (uint64_t)*(uint16_u *)(v6 + 2) * 240;
            v11 = *(uint32_u *)(v10 + 132);
            if (v11 < 0xffffff) {
                v12 = v11;
            } else {
                v12 = 0xffffff;
            }
            if (((((uint32_t)*(uint8_t *)(v7 + 235) & 0x10) << 20) | ((uint32_t)*(uint16_u *)(v7 + 210) << 25) | v9) > ((((uint32_t)*(uint8_t *)(v10 + 235) & 0x10) << 20) | ((uint32_t)*(uint16_u *)(v10 + 210) << 25) | v12)) {
                v3 = (v5 << 1) + 1;
            } else {
                v3 = (v5 << 1) + 2;
            }
            *(uint16_u *)(a1 + (v5 << 1)) = *(uint16_u *)(a1 + (v3 << 1));
            v5 = v3;
        } while (v5 < v2);
    }
    if (((uint8_t)a3 & 1) == 0 && v3 == v2) {
        *(uint16_u *)(a1 + (v2 << 1)) = *(uint16_u *)(a1 + (a3 << 1) - 2);
        v3 = v1;
    }
    if (v3 <= a2) {
        v13 = v3;
        *(uint16_u *)(a1 + (v13 << 1)) = *(uint16_u *)a4;
        return;
    }
    v14 = *(ptr_u *)&g_147c17738;
    do {
        v15 = v3 - 1;
        v16 = *(uint16_u *)(a1 + ((uint64_t)v15 & 0xfffffffffffffffe));
        v18 = v14 + (uint64_t)v16 * 240;
        v17 = v14 + (uint64_t)*(uint16_u *)a4 * 240;
        v19 = *(uint32_u *)(v18 + 132);
        v20 = *(uint32_u *)(v17 + 132);
        if (((v19 > 0xfffffe ? 0xffffff : v19) | ((((uint32_t)*(uint8_t *)(v18 + 235) & 0x10) << 20) | ((uint32_t)*(uint16_u *)(v18 + 210) << 25))) <= ((v20 > 0xfffffe ? 0xffffff : v20) | ((((uint32_t)*(uint8_t *)(v17 + 235) & 0x10) << 20) | ((uint32_t)*(uint16_u *)(v17 + 210) << 25)))) {
            v13 = v3;
            *(uint16_u *)(a1 + (v13 << 1)) = *(uint16_u *)a4;
            return;
        }
        v13 = v15 >> 1;
        *(uint16_u *)(a1 + (v3 << 1)) = v16;
        v3 = v13;
    } while (v3 > a2);
    *(uint16_u *)(a1 + (v13 << 1)) = *(uint16_u *)a4;
    return;
}

void sub_142bd7900(void *a1, void *a2, void *a3)
{
    uint16_t v1, v3, v13, v19;
    void *v2, *v4, *v5, *v11, *v14, *v15, *v16, *v20;
    uint32_t v6, v7, v8, v9, v12, v17, v18, v21;
    uint64_t v10;

    v1 = *(uint16_u *)a2;
    v2 = *(ptr_u *)&g_147c17738;
    v3 = *(uint16_u *)a1;
    v4 = v2 + (uint64_t)v1 * 240;
    v5 = v2 + (uint64_t)v3 * 240;
    v6 = *(uint32_u *)(v4 + 132);
    v7 = (v6 > 0xfffffe ? 0xffffff : v6) | ((((uint32_t)*(uint8_t *)(v4 + 235) & 0x10) << 20) | ((uint32_t)*(uint16_u *)(v4 + 210) << 25));
    v8 = *(uint32_u *)(v5 + 132);
    if (v7 <= ((v8 > 0xfffffe ? 0xffffff : v8) | ((((uint32_t)*(uint8_t *)(v5 + 235) & 0x10) << 20) | ((uint32_t)*(uint16_u *)(v5 + 210) << 25)))) {
        v9 = v7;
        v10 = v1;
    } else {
        *(uint16_u *)a2 = v3;
        *(uint16_u *)a1 = v1;
        v10 = *(uint16_u *)a2;
        v11 = v2 + v10 * 240;
        v12 = *(uint32_u *)(v11 + 132);
        v9 = (v12 > 0xfffffe ? 0xffffff : v12) | ((((uint32_t)*(uint8_t *)(v11 + 235) & 0x10) << 20) | ((uint32_t)*(uint16_u *)(v11 + 210) << 25));
    }
    v13 = *(uint16_u *)a3;
    v14 = v2 + (uint64_t)v13 * 240;
    v15 = v14 + 235;
    v16 = v14 + 210;
    v17 = *(uint32_u *)(v14 + 132);
    v18 = v17 < 0xffffff ? v17 : 0xffffff;
    if (((((uint32_t)*(uint8_t *)v15 & 0x10) << 20) | ((uint32_t)*(uint16_u *)v16 << 25) | v18) > v9) {
        *(uint16_u *)a3 = v10;
        *(uint16_u *)a2 = v13;
        v19 = *(uint16_u *)a1;
        v20 = v2 + (uint64_t)v19 * 240;
        v21 = *(uint32_u *)(v20 + 132);
        if (((((uint32_t)*(uint8_t *)v15 & 0x10) << 20) | ((uint32_t)*(uint16_u *)v16 << 25) | v18) > ((v21 < 0xffffff ? v21 : 0xffffff) | ((((uint32_t)*(uint8_t *)(v20 + 235) & 0x10) << 20) | ((uint32_t)*(uint16_u *)(v20 + 210) << 25)))) {
            *(uint16_u *)a2 = v19;
            *(uint16_u *)a1 = v13;
        }
    }
    return;
}

void sub_142bd7a90(void *a1)
{
    void *rdi;
    void *rbp;
    uint64_t rbx;
    uint8_t v1, v10, v11, v16, v26, v27, v32, v45, v46, v51, v61, v62, v67;
    uint64_t v2, v6, v7, v22, v23, v40, v41, v42, v58;
    uint32_t v3, v4, v17, v18, v36, v37, v54, v70;
    void *v5, *v8, *v9, *v15, *v20, *v21, *v24, *v25, *v31, *v39, *v43, *v44, *v50, *v56, *v57, *v59,
        *v60, *v66;
    uint16_t v12, v28, v47, v63;
    struct s_142bd7a90_32 *v13;
    struct s_142bd7a90_33 *v14;
    float v19, v33, v34, v35, v38, v52, v53, v55, v68, v69;
    struct s_142bd7a90_34 *v29;
    struct s_142bd7a90_35 *v30;
    struct s_142bd7a90_36 *v48;
    struct s_142bd7a90_37 *v49;
    struct s_142bd7a90_38 *v64;
    struct s_142bd7a90_39 *v65;
    uint16_t local_92;
    uint8_t local_90[24];

    if (*(uint32_u *)&g_147c17598 == 0) {
        return;
    }
    if (*(uint8_t *)&g_147c178d9 != 1) {
        return;
    }
    v1 = *(uint8_t *)&g_147c178db;
    *(uint8_t *)&g_147c178db = v1 < 120 ? (uint32_t)v1 : 120;
    if (v1 == 0) {
        return;
    }
    v2 = 0;
    do {
        *(uint64_u *)&local_90[16] = v2;
        VCALL(a1, 64)(a1, *(uint64_u *)&g_147c177e0, 5);
        v3 = *(uint64_u *)&local_90[16];
        v4 = *(uint32_u *)&g_147c17744;
        if (__builtin_expect(!!(v4 != 0), 1)) {
            rdi = *(ptr_u *)&g_147c17738;
            v5 = *(ptr_u *)&g_147c17748;
            v6 = (uint64_t)v4 << 1;
            local_92 = 0xffff;
            v7 = 0;
            do {
                v8 = rdi + (uint64_t)*(uint16_u *)(v5 + v7) * 240;
                v9 = v8 + 229;
                v10 = *(uint8_t *)v9;
                v11 = v10;
                if (((v3 < v10) & *(uint8_t *)(v8 + 232)) != 1) {
                    rbx = v11;
                    goto continue_b10;
                }
                v12 = *(uint16_u *)(v8 + 210);
                if (v12 != local_92) {
                    v13 = (struct s_142bd7a90_32 *)sub_142bd7640(v12);
                    v14 = (struct s_142bd7a90_33 *)v13->f0x0_64;
                    v15 = (void *)v14->f0xc68_64;
                    v16 = *(uint8_t *)(v14->f0xc70_64 + (uint64_t)((*(uint32_u *)(v15 + ((uint64_t)v13->f0xa_8 << 2)) >> 15) & 0x1ff) * 24 + 5);
                    VCALL(a1, 12)(a1, *(uint64_u *)(v14->f0xc60_64 + ((uint64_t)v16 << 3)), v15, 2319);
                    v11 = *(uint8_t *)v9;
                    local_92 = v12;
                }
                rbp = (void *)(uint64_t)(uint32_t)sub_144e890b0(*(uint32_u *)(v8 + 132));
                sub_1455b5d70(local_90, *(uint32_u *)(v8 + 172), v11, 0.0f);
                VCALL(a1, 14)(a1, *(uint32_u *)local_90, *(uint32_u *)&local_90[4], *(uint32_u *)&local_90[8], *(uint32_u *)&local_90[12]);
                VCALL(a1, 44)(a1, rbp, 1, 1);
                rbx = v11;
                v3 = *(uint64_u *)&local_90[16];
            continue_b10:
                v7 = v7 + 2;
            } while (v6 != v7);
        }
        VCALL(a1, 64)(a1, *(uint64_u *)&g_147c177e0, 5);
        v17 = *(uint64_u *)&local_90[16];
        v18 = *(uint32_u *)&g_147c17744;
        if (v18 != 0) {
            v19 = (float)(int32_t)v17;
            v20 = *(ptr_u *)&g_147c17738;
            v21 = *(ptr_u *)&g_147c17748;
            v22 = (uint64_t)v18 << 1;
            local_92 = 0xffff;
            rdi = NULL;
            do {
                v23 = *(uint16_u *)(v21 + (uint64_t)rdi);
                v24 = v20 + v23 * 240;
                v25 = v24 + 229;
                v26 = *(uint8_t *)v25;
                v27 = v26;
                if (((v17 < v26) & *(uint8_t *)(v24 + 232)) != 1) goto continue_b17;
                v28 = *(uint16_u *)(v24 + 210);
                if (v28 != local_92) {
                    v29 = (struct s_142bd7a90_34 *)sub_142bd7640(v28);
                    v30 = (struct s_142bd7a90_35 *)v29->f0x0_64;
                    v31 = (void *)v30->f0xc68_64;
                    v32 = *(uint8_t *)(v30->f0xc70_64 + (uint64_t)((*(uint32_u *)(v31 + ((uint64_t)v29->f0xd_8 << 2)) >> 15) & 0x1ff) * 24 + 5);
                    VCALL(a1, 12)(a1, *(uint64_u *)(v30->f0xc60_64 + ((uint64_t)v32 << 3)), v31, 2319);
                    v27 = *(uint8_t *)v25;
                    local_92 = v28;
                }
                v33 = *(float_u *)(v24 + 100);
                v34 = f32_max_x86(v33 * 1.8f, v33);
                v35 = v19 * (v33 - v34) / (float)(int32_t)(uint32_t)v27 + v34;
                rbp = (void *)(uint64_t)(uint32_t)sub_144e890b0(*(uint32_u *)(v24 + 132));
                sub_1455b5d70(local_90, *(uint32_u *)(v24 + 172), v27, v35);
                VCALL(a1, 14)(a1, *(uint32_u *)local_90, *(uint32_u *)&local_90[4], *(uint32_u *)&local_90[8], *(uint32_u *)&local_90[12]);
                VCALL(a1, 44)(a1, rbp, 1, 1);
                v17 = *(uint64_u *)&local_90[16];
                rbx = v27;
            continue_b17:
                rdi = rdi + 2;
            } while (v22 != (uint64_t)rdi);
        }
        VCALL(a1, 64)(a1, *(uint64_u *)&g_147c177e0, 5);
        v36 = *(uint64_u *)&local_90[16];
        v37 = *(uint32_u *)&g_147c17744;
        if (v37 != 0) {
            v38 = (float)(int32_t)v36;
            v39 = *(ptr_u *)&g_147c17738;
            rbp = *(ptr_u *)&g_147c17748;
            v40 = (uint64_t)v37 << 1;
            v41 = 0;
            rdi = (void *)(((uint64_t)rdi & 0xffffffffffff0000) | 0xffff);
            do {
                v42 = *(uint16_u *)(rbp + v41);
                v43 = v39 + v42 * 240;
                v44 = v43 + 229;
                v45 = *(uint8_t *)v44;
                v46 = v45;
                if (((v36 < v45) & *(uint8_t *)(v43 + 232)) != 1 || (*(uint8_t *)(v43 + 235) & 0x10) != 0) goto continue_b25;
                v47 = *(uint16_u *)(v43 + 210);
                if (v47 != (uint16_t)(uint64_t)rdi) {
                    v48 = (struct s_142bd7a90_36 *)sub_142bd7640(v47);
                    v49 = (struct s_142bd7a90_37 *)v48->f0x0_64;
                    v50 = (void *)v49->f0xc68_64;
                    v51 = *(uint8_t *)(v49->f0xc70_64 + (uint64_t)((*(uint32_u *)(v50 + ((uint64_t)v48->f0xe_8 << 2)) >> 15) & 0x1ff) * 24 + 5);
                    VCALL(a1, 12)(a1, *(uint64_u *)(v49->f0xc60_64 + ((uint64_t)v51 << 3)), v50, 2319);
                    v46 = *(uint8_t *)v44;
                    rdi = (void *)(uint64_t)v47;
                }
                v52 = *(float_u *)(v43 + 100);
                rbx = ((uint32_t)*(uint16_u *)(v43 + 196) + 7) >> 3;
                v53 = f32_max_x86(v52 * 1.8f, v52);
                sub_1455b5d70(local_90, *(uint32_u *)(v43 + 172), v46, (v52 - v53) * v38 / (float)(int32_t)(uint32_t)v46 + v53);
                VCALL(a1, 14)(a1, *(uint32_u *)local_90, *(uint32_u *)&local_90[4], *(uint32_u *)&local_90[8], *(uint32_u *)&local_90[12]);
                VCALL(a1, 44)(a1, rbx, 1, 1);
                v36 = *(uint64_u *)&local_90[16];
            continue_b25:
                v41 = v41 + 2;
            } while (v40 != v41);
        }
        if (*(uint8_t *)&g_147c178e0 == 0) goto continue_b35;
        v54 = *(uint32_u *)&g_147c17744;
        if (v54 == 0) {
            rbx = v54;
            goto continue_b35;
        }
        v55 = (float)(int32_t)v36;
        v57 = *(ptr_u *)&g_147c17748;
        v56 = *(ptr_u *)&g_147c17738;
        rbx = (uint64_t)v54 << 1;
        rdi = NULL;
        rbp = (void *)(((uint64_t)rbp & 0xffffffffffff0000) | 0xffff);
        do {
            v58 = *(uint16_u *)(v57 + (uint64_t)rdi);
            v59 = v56 + v58 * 240;
            v60 = v59 + 229;
            v61 = *(uint8_t *)v60;
            v62 = v61;
            if (((v36 < v61) & *(uint8_t *)(v59 + 232)) != 1 || (*(uint8_t *)(v59 + 235) & 0x10) == 0) goto continue_b34;
            v63 = *(uint16_u *)(v59 + 210);
            if (v63 != (uint16_t)(uint64_t)rbp) {
                v64 = (struct s_142bd7a90_38 *)sub_142bd7640(v63);
                v65 = (struct s_142bd7a90_39 *)v64->f0x0_64;
                v66 = (void *)v65->f0xc68_64;
                v67 = *(uint8_t *)(v65->f0xc70_64 + (uint64_t)((*(uint32_u *)(v66 + ((uint64_t)v64->f0xf_8 << 2)) >> 15) & 0x1ff) * 24 + 5);
                VCALL(a1, 12)(a1, *(uint64_u *)(v65->f0xc60_64 + ((uint64_t)v67 << 3)), v66, 2319);
                v62 = *(uint8_t *)v60;
                rbp = (void *)(uint64_t)v63;
            }
            v68 = *(float_u *)(v59 + 100);
            v69 = f32_max_x86(v68 * 1.8f, v68);
            sub_1455b5d70(local_90, *(uint32_u *)(v59 + 172), v62, (v68 - v69) * v55 / (float)(int32_t)(uint32_t)v62 + v69);
            VCALL(a1, 14)(a1, *(uint32_u *)local_90, *(uint32_u *)&local_90[4], *(uint32_u *)&local_90[8], *(uint32_u *)&local_90[12]);
            VCALL(a1, 44)(a1, *(uint16_u *)(v59 + 196), 1, 1);
            v36 = *(uint64_u *)&local_90[16];
        continue_b34:
            rdi = rdi + 2;
        } while (rbx != (uint64_t)rdi);
    continue_b35:
        v70 = v36 + 1;
        v2 = v70;
    } while (v70 < *(uint8_t *)&g_147c178db);
    return;
}

void sub_142bd80d0(struct s_142bd80d0_0 *a1, void *a2, uint32_t a3)
{
    uint128_t v1;

    v1 = *(uint128_u *)a2;
    a1->f0x0_64 = v_shuffle32x4(v1, v1, 1, 0, 2, 3);
    a1->f0xc_32 = a3;
    return;
}

float sub_142bd80e0(void)
{
    return *(float_u *)&g_147c1829c;
}

void sub_142bd80f0(void *a1)
{
    void *v1, *v4, *v5, *v9, *v12, *v14, *v15;
    uint64_t v2, v6, v7;
    uint32_t v3;
    struct s_142bd80f0_33 *v8;
    uint16_t v10;
    struct s_142bd80f0_34 *v11;
    uint8_t v13;
    uint16_t local_52;
    uint8_t local_50[16];

    if (*(uint32_u *)&g_147c1758c == 0) {
        return;
    }
    v1 = *(ptr_u *)&g_147c17748;
    v2 = *(uint32_u *)&g_147c17744;
    sub_142bd55e0(v1, v1 + (v2 << 1), v2);
    VCALL(a1, 64)(a1, *(uint64_u *)&g_147c177f0, 5);
    v3 = *(uint32_u *)&g_147c17744;
    if (v3 != 0) {
        v4 = *(ptr_u *)&g_147c17738;
        v5 = *(ptr_u *)&g_147c17748;
        v6 = (uint64_t)v3 << 1;
        local_52 = 0xffff;
        v7 = 0;
        v8 = NULL;
        do {
            v9 = v4 + (uint64_t)*(uint16_u *)(v5 + v7) * 240;
            if ((*(uint8_t *)(v9 + 232) & 2) != 0) goto continue_b7;
            v10 = *(uint16_u *)(v9 + 208);
            if (v10 != local_52) {
                v8 = (struct s_142bd80f0_33 *)sub_142bd6420(v10);
                v11 = (struct s_142bd80f0_34 *)v8->f0x0_64;
                v12 = (void *)v11->f0xc68_64;
                v13 = *(uint8_t *)(v11->f0xc70_64 + (uint64_t)((*(uint32_u *)(v12 + ((uint64_t)v8->f0xa_8 << 2)) >> 15) & 0x1ff) * 24 + 5);
                VCALL(a1, 12)(a1, *(uint64_u *)(v11->f0xc60_64 + ((uint64_t)v13 << 3)), v12, 2319);
                local_52 = v10;
            }
            sub_1455b5d20(v8->f0x8_16, a1, *(uint64_u *)v9);
            sub_1455b5d50(local_50, v9);
            VCALL(a1, 14)(a1, *(uint32_u *)local_50, *(uint32_u *)&local_50[4], *(uint32_u *)&local_50[8], *(uint32_u *)&local_50[12]);
            VCALL(a1, 44)(a1, (*(uint32_u *)(v9 + 120) + 63) >> 6, 1, 1);
            v14 = v9 + 236;
            *(uint8_t *)v14 = *(uint8_t *)v14 | 4;
        continue_b7:
            v7 = v7 + 2;
        } while (v6 != v7);
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if ((*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4824) & 6) == 0) {
        v15 = (void *)&g_14abce29c;
    } else {
        v15 = *(ptr_u *)&g_14abce2a8;
    }
    *(uint32_u *)&g_147c178d0 = *(uint32_u *)v15;
    return;
}

void sub_142bd82c0(void *a1)
{
    uint64_t r13;
    void *v1, *v3, *v6, *v8, *v13, *v16, *v20, *v25;
    uint64_t v2, v5, v7, v17, v18;
    uint32_t v4, v9, v15, v21;
    uint16_t v10, v19, v22;
    struct s_142bd82c0_32 *v11;
    struct s_142bd82c0_33 *v12;
    uint8_t v14, v26;
    struct s_142bd82c0_34 *v23;
    struct s_142bd82c0_35 *v24;
    uint8_t local_58[8];
    uint8_t local_50[16];

    if (*(uint32_u *)&g_147c17574 == 0) {
        return;
    }
    v1 = *(ptr_u *)&g_147c17748;
    v2 = *(uint32_u *)&g_147c17744;
    sub_142bd8560(v1, v1 + (v2 << 1), v2);
    VCALL(a1, 64)(a1, *(uint64_u *)&g_147c177f0, 5);
    VCALL(a1, 54)(a1, *(uint64_u *)&g_147c177e0, 1);
    v3 = *(ptr_u *)&g_147c17748;
    v4 = *(uint32_u *)&g_147c17744;
    if (v4 == 0) {
        v5 = 0;
    } else {
        v6 = *(ptr_u *)&g_147c17738;
        v7 = (uint64_t)v4 << 1;
        *(uint16_u *)local_58 = 0xffff;
        r13 = 0;
        do {
            v8 = v6 + (uint64_t)*(uint16_u *)(v3 + r13) * 240;
            v9 = (uint32_t)sub_1455b5df0(*(uint32_u *)(v8 + 112));
            if (v9 == 0) goto continue_b7;
            v10 = *(uint16_u *)(v8 + 204);
            if (v10 != *(uint16_u *)local_58) {
                v11 = (struct s_142bd82c0_32 *)sub_1455b5e00(v10);
                v12 = (struct s_142bd82c0_33 *)v11->f0x0_64;
                v13 = (void *)v12->f0xc68_64;
                v14 = *(uint8_t *)(v12->f0xc70_64 + (uint64_t)((*(uint32_u *)(v13 + ((uint64_t)v11->f0x8_8 << 2)) >> 15) & 0x1ff) * 24 + 5);
                VCALL(a1, 12)(a1, *(uint64_u *)(v12->f0xc60_64 + ((uint64_t)v14 << 3)), v13, 2319);
                *(uint16_u *)local_58 = v10;
            }
            sub_1455b5f00(local_50, v8, 1);
            VCALL(a1, 14)(a1, *(uint32_u *)local_50, *(uint32_u *)&local_50[4], *(uint32_u *)&local_50[8], *(uint32_u *)&local_50[12]);
            VCALL(a1, 44)(a1, v9, 1, 1);
        continue_b7:
            r13 = r13 + 2;
        } while (v7 != r13);
        v3 = *(ptr_u *)&g_147c17748;
        v5 = *(uint32_u *)&g_147c17744;
    }
    sub_142bd94b0(v3, v3 + (v5 << 1), v5);
    v15 = *(uint32_u *)&g_147c17744;
    if (v15 == 0) {
        return;
    }
    v16 = *(ptr_u *)&g_147c17738;
    v17 = (uint64_t)v15 << 1;
    *(uint64_u *)local_58 = *(uint64_u *)&g_147c17748;
    v18 = 0;
    v19 = 0xffff;
    do {
        v20 = v16 + (uint64_t)*(uint16_u *)(*(uint64_u *)local_58 + v18) * 240;
        v21 = (uint32_t)sub_1455b5df0(*(uint32_u *)(v20 + 108));
        if (v21 == 0) goto continue_b16;
        v22 = *(uint16_u *)(v20 + 206);
        if (__builtin_expect(!!(v22 != v19), 1)) {
            v23 = (struct s_142bd82c0_34 *)sub_1455b5e00(v22);
            v24 = (struct s_142bd82c0_35 *)v23->f0x0_64;
            v25 = (void *)v24->f0xc68_64;
            v26 = *(uint8_t *)(v24->f0xc70_64 + (uint64_t)((*(uint32_u *)(v25 + ((uint64_t)v23->f0x8_8 << 2)) >> 15) & 0x1ff) * 24 + 5);
            VCALL(a1, 12)(a1, *(uint64_u *)(v24->f0xc60_64 + ((uint64_t)v26 << 3)), v25, 2319);
            v19 = v22;
        }
        sub_1455b5f00(local_50, v20, 0);
        VCALL(a1, 14)(a1, *(uint32_u *)local_50, *(uint32_u *)&local_50[4], *(uint32_u *)&local_50[8], *(uint32_u *)&local_50[12]);
        VCALL(a1, 44)(a1, v21, 1, 1);
    continue_b16:
        v18 = v18 + 2;
    } while (v17 != v18);
    return;
}

void sub_142bd8560(void *a1, void *a2, uint64_t a3)
{
    uint64_t v1, v5, v7, v30, v45, v62, v75, v76, v85, v88, v99, v100, v108, v130, v150, v219;
    void *v2, *v4, *v11, *v12, *v15, *v18, *v23, *v27, *v35, *v36, *v39, *v42, *v47, *v50, *v51, *v54,
        *v56, *v57, *v63, *v66, *v67, *v70, *v72, *v77, *v79, *v80, *v86, *v89, *v91, *v92, *v96, *v102,
        *v103, *v109, *v111, *v113, *v114, *v117, *v119, *v121, *v124, *v125, *v131, *v134, *v135, *v138,
        *v140, *v144, *v145, *v151, *v154, *v155, *v159, *v161, *v162, *v165, *v168, *v169, *v172, *v175,
        *v176, *v177, *v181, *v188, *v190, *v193, *v199, *v203, *v208, *v209, *v210, *v212, *v213, *v214,
        *v220, *v222, *v223, *v226;
    int64_t v3, v6, v9, v10, v21, v26, v29, v31, v32, v33, v34, v52;
    uint16_t v8, v22, v28, v46, v53, v55, v65, v71, v74, v78, v90, v95, v98, v101, v112, v118, v122, v123,
        v133, v139, v142, v143, v153, v158, v180, v187, v189, v200, v201, v202, v204, v205, v206, v207,
        v211;
    uint32_t v13, v14, v16, v17, v19, v20, v24, v25, v37, v38, v40, v41, v43, v44, v48, v49, v58, v59,
        v60, v61, v64, v68, v69, v73, v81, v82, v83, v84, v87, v93, v94, v97, v104, v105, v106, v107,
        v110, v115, v116, v120, v126, v127, v128, v129, v132, v136, v137, v141, v146, v147, v148, v149,
        v152, v156, v157, v160, v163, v164, v166, v167, v170, v171, v173, v174, v178, v179, v182, v183,
        v184, v185, v191, v192, v194, v195, v196, v197, v215, v216, v217, v218, v221, v224, v225;
    bool v186, v198;
    uint64_t local_70;
    uint64_t local_68;
    uint64_t local_60;
    uint64_t local_58;
    uint64_t local_50;
    uint64_t local_48;

    v1 = (uint64_t)a2 - (uint64_t)a1;
    if ((int64_t)v1 >= 65) {
        v2 = a2;
        do {
            v3 = v1 >> 2;
            if ((int64_t)a3 < 1) {
                v5 = (v1 >> 1) - 1;
                v4 = *(ptr_u *)&g_147c17738;
                v6 = v5 >> 1;
                for (;;) {
                    v7 = v3 - 1;
                    v8 = *(uint16_u *)(a1 + (v3 << 1) - 2);
                    if (__builtin_expect(!!(v3 > v6), 0)) {
                        v9 = v7;
                    } else {
                        v10 = v7;
                        do {
                            v11 = a1 + (v10 << 2);
                            v12 = v4 + (uint64_t)*(uint16_u *)(v11 + 4) * 240;
                            v13 = (*(uint8_t *)(v12 + 220) * *(uint32_u *)(v12 + 112)) >> 8;
                            if (__builtin_expect(!!(v13 < 0xffff), 0)) {
                                v14 = v13;
                            } else {
                                v14 = 0xffff;
                            }
                            v15 = v4 + (uint64_t)*(uint16_u *)(v11 + 2) * 240;
                            v16 = (*(uint8_t *)(v15 + 220) * *(uint32_u *)(v15 + 112)) >> 8;
                            if (__builtin_expect(!!(v16 < 0xffff), 0)) {
                                v17 = v16;
                            } else {
                                v17 = 0xffff;
                            }
                            if ((v14 | (*(uint32_u *)(v12 + 204) << 16)) > ((*(uint32_u *)(v15 + 204) << 16) | v17)) {
                                v9 = (v10 << 1) + 1;
                            } else {
                                v9 = (v10 << 1) + 2;
                            }
                            *(uint16_u *)(a1 + (v10 << 1)) = *(uint16_u *)(a1 + (v9 << 1));
                            v10 = v9;
                        } while (v10 < v6);
                    }
                    if (((uint8_t)v1 & 2) == 0 && v9 == v6) {
                        *(uint16_u *)(a1 + (v5 & 0xfffffffffffffffe)) = *(uint16_u *)(a1 + (v1 & 0xfffffffffffffffe) - 2);
                        v9 = v5;
                    }
                    if (v9 >= v3) {
                        v18 = v4 + (uint64_t)v8 * 240;
                        v19 = (*(uint8_t *)(v18 + 220) * *(uint32_u *)(v18 + 112)) >> 8;
                        v20 = v19 > 0xfffe ? 0xffff : v19;
                        for (;;) {
                            v21 = v9 - 1;
                            v22 = *(uint16_u *)(a1 + ((uint64_t)v21 & 0xfffffffffffffffe));
                            v23 = v4 + (uint64_t)v22 * 240;
                            v24 = (*(uint8_t *)(v23 + 220) * *(uint32_u *)(v23 + 112)) >> 8;
                            if (v24 < 0xffff) {
                                v25 = v24;
                            } else {
                                v25 = 0xffff;
                            }
                            if (((*(uint32_u *)(v23 + 204) << 16) | v25) <= ((*(uint32_u *)(v18 + 204) << 16) | v20)) break;
                            v26 = v21 >> 1;
                            *(uint16_u *)(a1 + (v9 << 1)) = v22;
                            if (v26 < v3) {
                                v9 = v26;
                                break;
                            }
                            v9 = v26;
                        }
                    }
                    *(uint16_u *)(a1 + (v9 << 1)) = v8;
                    if (v3 > 1) {
                        v3 = v7;
                    } else {
                        break;
                    }
                }
                if ((int64_t)((uint64_t)a2 - (uint64_t)a1) < 3) {
                    return;
                }
                v27 = *(ptr_u *)&g_147c17738;
                for (;;) {
                    a2 = a2 - 2;
                    v28 = *(uint16_u *)a2;
                    *(uint16_u *)a2 = *(uint16_u *)a1;
                    v29 = (uint64_t)a2 - (uint64_t)a1;
                    v30 = v29 >> 1;
                    v31 = v30 - 1;
                    v32 = v31 >> 1;
                    if (v32 < 1) {
                        v33 = 0;
                    } else {
                        v34 = 0;
                        do {
                            v35 = a1 + (v34 << 2);
                            v36 = v27 + (uint64_t)*(uint16_u *)(v35 + 4) * 240;
                            v37 = (*(uint8_t *)(v36 + 220) * *(uint32_u *)(v36 + 112)) >> 8;
                            if (__builtin_expect(!!(v37 < 0xffff), 0)) {
                                v38 = v37;
                            } else {
                                v38 = 0xffff;
                            }
                            v39 = v27 + (uint64_t)*(uint16_u *)(v35 + 2) * 240;
                            v40 = (*(uint8_t *)(v39 + 220) * *(uint32_u *)(v39 + 112)) >> 8;
                            if (v40 < 0xffff) {
                                v41 = v40;
                            } else {
                                v41 = 0xffff;
                            }
                            if ((v38 | (*(uint32_u *)(v36 + 204) << 16)) > ((*(uint32_u *)(v39 + 204) << 16) | v41)) {
                                v33 = (v34 << 1) + 1;
                            } else {
                                v33 = (v34 << 1) + 2;
                            }
                            *(uint16_u *)(a1 + (v34 << 1)) = *(uint16_u *)(a1 + (v33 << 1));
                            v34 = v33;
                        } while (v34 < v32);
                    }
                    if (((uint8_t)v29 & 2) == 0 && v33 == v32) {
                        *(uint16_u *)(a1 + (v32 << 1)) = *(uint16_u *)(a1 + (v30 << 1) - 2);
                        v33 = v31;
                    }
                    if (v33 < 1) goto continue_b142;
                    v42 = v27 + (uint64_t)v28 * 240;
                    v43 = (*(uint8_t *)(v42 + 220) * *(uint32_u *)(v42 + 112)) >> 8;
                    v44 = v43 > 0xfffe ? 0xffff : v43;
                    for (;;) {
                        v45 = v33 - 1;
                        v46 = *(uint16_u *)(a1 + (v45 & 0xfffffffffffffffe));
                        v47 = v27 + (uint64_t)v46 * 240;
                        v48 = (*(uint8_t *)(v47 + 220) * *(uint32_u *)(v47 + 112)) >> 8;
                        if (v48 < 0xffff) {
                            v49 = v48;
                        } else {
                            v49 = 0xffff;
                        }
                        if (((*(uint32_u *)(v47 + 204) << 16) | v49) <= ((*(uint32_u *)(v42 + 204) << 16) | v44)) break;
                        *(uint16_u *)(a1 + (v33 << 1)) = v46;
                        if (v45 <= 1) {
                            v33 = 0;
                            break;
                        }
                        v33 = v45 >> 1;
                    }
                continue_b142:
                    *(uint16_u *)(a1 + (v33 << 1)) = v28;
                    if (v29 <= 2) {
                        return;
                    }
                }
            }
            v50 = a2 - 2;
            local_58 = a3;
            v51 = a1 + (v3 << 1);
            v52 = (int64_t)((uint64_t)v50 - (uint64_t)a1) >> 1;
            if (__builtin_expect(!!(v52 < 41), 0)) {
                v53 = *(uint16_u *)v51;
                v54 = *(ptr_u *)&g_147c17738;
                v55 = *(uint16_u *)a1;
                v56 = v54 + (uint64_t)v53 * 240;
                v57 = v54 + (uint64_t)v55 * 240;
                v58 = (*(uint8_t *)(v56 + 220) * *(uint32_u *)(v56 + 112)) >> 8;
                v59 = (v58 > 0xfffe ? 0xffff : v58) | (*(uint32_u *)(v56 + 204) << 16);
                v60 = (*(uint8_t *)(v57 + 220) * *(uint32_u *)(v57 + 112)) >> 8;
                if (__builtin_expect(!!(v59 <= ((v60 > 0xfffe ? 0xffff : v60) | (*(uint32_u *)(v57 + 204) << 16))), 1)) {
                    v61 = v59;
                    v62 = v53;
                } else {
                    *(uint16_u *)a1 = v53;
                    *(uint16_u *)v51 = v55;
                    v62 = *(uint16_u *)v51;
                    v63 = v54 + v62 * 240;
                    v64 = (*(uint8_t *)(v63 + 220) * *(uint32_u *)(v63 + 112)) >> 8;
                    v61 = (v64 > 0xfffe ? 0xffff : v64) | (*(uint32_u *)(v63 + 204) << 16);
                }
                v65 = *(uint16_u *)v50;
                v66 = v54 + (uint64_t)v65 * 240;
                v67 = v66 + 204;
                v68 = (*(uint8_t *)(v66 + 220) * *(uint32_u *)(v66 + 112)) >> 8;
                v69 = v68 > 0xfffe ? 0xffff : v68;
                if (__builtin_expect(!!(((*(uint32_u *)v67 << 16) | v69) <= v61), 1)) {
                    v70 = v51;
                } else {
                    *(uint16_u *)v50 = v62;
                    *(uint16_u *)v51 = v65;
                    v71 = *(uint16_u *)a1;
                    v72 = v54 + (uint64_t)v71 * 240;
                    v73 = (*(uint8_t *)(v72 + 220) * *(uint32_u *)(v72 + 112)) >> 8;
                    if (((*(uint32_u *)v67 << 16) | v69) <= ((v73 > 0xfffe ? 0xffff : v73) | (*(uint32_u *)(v72 + 204) << 16))) {
                        v70 = v51;
                    } else {
                        *(uint16_u *)v51 = v71;
                        *(uint16_u *)a1 = v65;
                        v70 = v51;
                    }
                }
            } else {
                v54 = *(ptr_u *)&g_147c17738;
                v74 = *(uint16_u *)a1;
                local_48 = (uint64_t)v50;
                v75 = (uint64_t)(v52 + 1) >> 3;
                v76 = v75 << 1;
                v77 = a1 + v76;
                v78 = *(uint16_u *)v77;
                v79 = v54 + (uint64_t)v74 * 240;
                v80 = v54 + (uint64_t)v78 * 240;
                v81 = (*(uint8_t *)(v80 + 220) * *(uint32_u *)(v80 + 112)) >> 8;
                v82 = (v81 > 0xfffe ? 0xffff : v81) | (*(uint32_u *)(v80 + 204) << 16);
                v83 = (*(uint8_t *)(v79 + 220) * *(uint32_u *)(v79 + 112)) >> 8;
                if (__builtin_expect(!!(v82 <= ((v83 > 0xfffe ? 0xffff : v83) | (*(uint32_u *)(v79 + 204) << 16))), 0)) {
                    v84 = v82;
                    v85 = v78;
                } else {
                    *(uint16_u *)a1 = v78;
                    *(uint16_u *)v77 = v74;
                    v85 = *(uint16_u *)v77;
                    v86 = v54 + v85 * 240;
                    v87 = (*(uint8_t *)(v86 + 220) * *(uint32_u *)(v86 + 112)) >> 8;
                    v84 = (v87 > 0xfffe ? 0xffff : v87) | (*(uint32_u *)(v86 + 204) << 16);
                }
                local_68 = (uint64_t)v2;
                v88 = v75 << 2;
                v89 = a1 + v88;
                v90 = *(uint16_u *)v89;
                v91 = v54 + (uint64_t)v90 * 240;
                v92 = v91 + 204;
                v93 = (*(uint8_t *)(v91 + 220) * *(uint32_u *)(v91 + 112)) >> 8;
                v94 = v93 > 0xfffe ? 0xffff : v93;
                if (__builtin_expect(!!(((*(uint32_u *)v92 << 16) | v94) > v84), 1)) {
                    *(uint16_u *)v89 = v85;
                    *(uint16_u *)v77 = v90;
                    v95 = *(uint16_u *)a1;
                    v96 = v54 + (uint64_t)v95 * 240;
                    v97 = (*(uint8_t *)(v96 + 220) * *(uint32_u *)(v96 + 112)) >> 8;
                    if (((*(uint32_u *)v92 << 16) | v94) > ((v97 > 0xfffe ? 0xffff : v97) | (*(uint32_u *)(v96 + 204) << 16))) {
                        *(uint16_u *)v77 = v95;
                        *(uint16_u *)a1 = v90;
                    }
                }
                v98 = *(uint16_u *)v51;
                local_50 = v3;
                v99 = -v76;
                v100 = -v75;
                local_60 = v99;
                v101 = *(uint16_u *)(v51 - v76);
                local_70 = v100;
                v103 = v54 + (uint64_t)v101 * 240;
                v102 = v54 + (uint64_t)v98 * 240;
                v104 = (*(uint8_t *)(v102 + 220) * *(uint32_u *)(v102 + 112)) >> 8;
                v105 = (v104 > 0xfffe ? 0xffff : v104) | (*(uint32_u *)(v102 + 204) << 16);
                v106 = (*(uint8_t *)(v103 + 220) * *(uint32_u *)(v103 + 112)) >> 8;
                if (v105 <= ((v106 > 0xfffe ? 0xffff : v106) | (*(uint32_u *)(v103 + 204) << 16))) {
                    v107 = v105;
                    v108 = v98;
                } else {
                    *(uint16_u *)v51 = v101;
                    *(uint16_u *)(v51 + (v100 << 1)) = v98;
                    v108 = *(uint16_u *)v51;
                    v109 = v54 + v108 * 240;
                    v110 = (*(uint8_t *)(v109 + 220) * *(uint32_u *)(v109 + 112)) >> 8;
                    v107 = (v110 > 0xfffe ? 0xffff : v110) | (*(uint32_u *)(v109 + 204) << 16);
                }
                v111 = v51 + v76;
                v112 = *(uint16_u *)v111;
                v113 = v54 + (uint64_t)v112 * 240;
                v114 = v113 + 204;
                v115 = (*(uint8_t *)(v113 + 220) * *(uint32_u *)(v113 + 112)) >> 8;
                v116 = v115 > 0xfffe ? 0xffff : v115;
                if (((*(uint32_u *)v114 << 16) | v116) > v107) {
                    *(uint16_u *)v111 = v108;
                    *(uint16_u *)v51 = v112;
                    v117 = v51 + (v100 << 1);
                    v118 = *(uint16_u *)v117;
                    v119 = v54 + (uint64_t)v118 * 240;
                    v120 = (*(uint8_t *)(v119 + 220) * *(uint32_u *)(v119 + 112)) >> 8;
                    if (((*(uint32_u *)v114 << 16) | v116) > ((v120 > 0xfffe ? 0xffff : v120) | (*(uint32_u *)(v119 + 204) << 16))) {
                        *(uint16_u *)v51 = v118;
                        *(uint16_u *)v117 = v112;
                    }
                }
                v121 = v50 + (v100 << 1);
                v122 = *(uint16_u *)v121;
                v123 = *(uint16_u *)(v50 - v88);
                v124 = v54 + (uint64_t)v122 * 240;
                v125 = v54 + (uint64_t)v123 * 240;
                v126 = (*(uint8_t *)(v124 + 220) * *(uint32_u *)(v124 + 112)) >> 8;
                v127 = (v126 > 0xfffe ? 0xffff : v126) | (*(uint32_u *)(v124 + 204) << 16);
                v128 = (*(uint8_t *)(v125 + 220) * *(uint32_u *)(v125 + 112)) >> 8;
                if (__builtin_expect(!!(v127 <= ((v128 > 0xfffe ? 0xffff : v128) | (*(uint32_u *)(v125 + 204) << 16))), 1)) {
                    v129 = v127;
                    v130 = v122;
                } else {
                    *(uint16_u *)v121 = v123;
                    *(uint16_u *)(v50 + (v99 << 1)) = v122;
                    v130 = *(uint16_u *)v121;
                    v131 = v54 + v130 * 240;
                    v132 = (*(uint8_t *)(v131 + 220) * *(uint32_u *)(v131 + 112)) >> 8;
                    v129 = (v132 > 0xfffe ? 0xffff : v132) | (*(uint32_u *)(v131 + 204) << 16);
                }
                v133 = *(uint16_u *)v50;
                v134 = v54 + (uint64_t)v133 * 240;
                v135 = v134 + 204;
                v136 = (*(uint8_t *)(v134 + 220) * *(uint32_u *)(v134 + 112)) >> 8;
                v137 = v136 > 0xfffe ? 0xffff : v136;
                if (((*(uint32_u *)v135 << 16) | v137) > v129) {
                    *(uint16_u *)v50 = v130;
                    *(uint16_u *)v121 = v133;
                    v138 = v50 + (v99 << 1);
                    v139 = *(uint16_u *)v138;
                    v140 = v54 + (uint64_t)v139 * 240;
                    v141 = (*(uint8_t *)(v140 + 220) * *(uint32_u *)(v140 + 112)) >> 8;
                    if (__builtin_expect(!!(((*(uint32_u *)v135 << 16) | v137) > ((v141 > 0xfffe ? 0xffff : v141) | (*(uint32_u *)(v140 + 204) << 16))), 0)) {
                        *(uint16_u *)v138 = v133;
                        *(uint16_u *)v121 = v139;
                    }
                }
                v142 = *(uint16_u *)v51;
                v143 = *(uint16_u *)v77;
                v144 = v54 + (uint64_t)v142 * 240;
                v145 = v54 + (uint64_t)v143 * 240;
                v146 = (*(uint8_t *)(v144 + 220) * *(uint32_u *)(v144 + 112)) >> 8;
                v147 = (v146 > 0xfffe ? 0xffff : v146) | (*(uint32_u *)(v144 + 204) << 16);
                v148 = (*(uint8_t *)(v145 + 220) * *(uint32_u *)(v145 + 112)) >> 8;
                if (v147 <= ((v148 > 0xfffe ? 0xffff : v148) | (*(uint32_u *)(v145 + 204) << 16))) {
                    v149 = v147;
                    v150 = v142;
                } else {
                    *(uint16_u *)v51 = v143;
                    *(uint16_u *)v77 = v142;
                    v150 = *(uint16_u *)v51;
                    v151 = v54 + v150 * 240;
                    v152 = (*(uint8_t *)(v151 + 220) * *(uint32_u *)(v151 + 112)) >> 8;
                    v149 = (v152 > 0xfffe ? 0xffff : v152) | (*(uint32_u *)(v151 + 204) << 16);
                }
                v153 = *(uint16_u *)v121;
                v154 = v54 + (uint64_t)v153 * 240;
                v155 = v154 + 204;
                v156 = (*(uint8_t *)(v154 + 220) * *(uint32_u *)(v154 + 112)) >> 8;
                v157 = v156 > 0xfffe ? 0xffff : v156;
                if (((*(uint32_u *)v155 << 16) | v157) > v149) {
                    *(uint16_u *)v121 = v150;
                    *(uint16_u *)v51 = v153;
                    v158 = *(uint16_u *)v77;
                    v159 = v54 + (uint64_t)v158 * 240;
                    v160 = (*(uint8_t *)(v159 + 220) * *(uint32_u *)(v159 + 112)) >> 8;
                    if (((*(uint32_u *)v155 << 16) | v157) > ((v160 > 0xfffe ? 0xffff : v160) | (*(uint32_u *)(v159 + 204) << 16))) {
                        *(uint16_u *)v51 = v158;
                        *(uint16_u *)v77 = v153;
                    }
                }
                v70 = v51;
            }
            while ((uint64_t)v70 > (uint64_t)a1) {
                v161 = v70 - 2;
                v162 = v54 + (uint64_t)*(uint16_u *)v161 * 240;
                v163 = (*(uint8_t *)(v162 + 220) * *(uint32_u *)(v162 + 112)) >> 8;
                if (v163 < 0xffff) {
                    v164 = v163;
                } else {
                    v164 = 0xffff;
                }
                v165 = v54 + (uint64_t)*(uint16_u *)v70 * 240;
                v166 = (*(uint8_t *)(v165 + 220) * *(uint32_u *)(v165 + 112)) >> 8;
                if (v166 < 0xffff) {
                    v167 = v166;
                } else {
                    v167 = 0xffff;
                }
                if (((*(uint32_u *)(v165 + 204) << 16) | v167) != (v164 | (*(uint32_u *)(v162 + 204) << 16))) break;
                v70 = v161;
            }
            v168 = v51 + 2;
            while ((uint64_t)v168 < (uint64_t)a2) {
                v169 = v54 + (uint64_t)*(uint16_u *)v168 * 240;
                v170 = (*(uint8_t *)(v169 + 220) * *(uint32_u *)(v169 + 112)) >> 8;
                if (v170 < 0xffff) {
                    v171 = v170;
                } else {
                    v171 = 0xffff;
                }
                v172 = v54 + (uint64_t)*(uint16_u *)v70 * 240;
                v173 = (*(uint8_t *)(v172 + 220) * *(uint32_u *)(v172 + 112)) >> 8;
                if (v173 < 0xffff) {
                    v174 = v173;
                } else {
                    v174 = 0xffff;
                }
                if (((*(uint32_u *)(v172 + 204) << 16) | v174) != (v171 | (*(uint32_u *)(v169 + 204) << 16))) break;
                v168 = v168 + 2;
            }
            v175 = v168;
            v176 = v70;
            for (;;) {
                if ((uint64_t)v168 < (uint64_t)a2) {
                    v177 = v54 + (uint64_t)*(uint16_u *)v70 * 240;
                    v178 = (*(uint8_t *)(v177 + 220) * *(uint32_u *)(v177 + 112)) >> 8;
                    if (v178 < 0xffff) {
                        v179 = v178;
                    } else {
                        v179 = 0xffff;
                    }
                    v180 = *(uint16_u *)v168;
                    v181 = v54 + (uint64_t)v180 * 240;
                    v182 = (*(uint8_t *)(v181 + 220) * *(uint32_u *)(v181 + 112)) >> 8;
                    if (v182 < 0xffff) {
                        v183 = v182;
                    } else {
                        v183 = 0xffff;
                    }
                    v184 = v179 | (*(uint32_u *)(v177 + 204) << 16);
                    v185 = (*(uint32_u *)(v181 + 204) << 16) | v183;
                    v186 = v184 < v185;
                    if (v184 <= v185) {
                        if (v186) goto L_142bd8e05;
                        if (v168 != v175) {
                            v187 = *(uint16_u *)v175;
                            *(uint16_u *)v175 = v180;
                            *(uint16_u *)v168 = v187;
                        }
                        v175 = v175 + 2;
                    }
                    v168 = v168 + 2;
                    continue;
                }
            L_142bd8e05:
                if ((uint64_t)v176 <= (uint64_t)a1) {
                    v188 = v176;
                } else {
                    do {
                        v188 = v176 - 2;
                        v189 = *(uint16_u *)v188;
                        v190 = v54 + (uint64_t)v189 * 240;
                        v191 = (*(uint8_t *)(v190 + 220) * *(uint32_u *)(v190 + 112)) >> 8;
                        if (v191 < 0xffff) {
                            v192 = v191;
                        } else {
                            v192 = 0xffff;
                        }
                        v193 = v54 + (uint64_t)*(uint16_u *)v70 * 240;
                        v194 = (*(uint8_t *)(v193 + 220) * *(uint32_u *)(v193 + 112)) >> 8;
                        if (v194 < 0xffff) {
                            v195 = v194;
                        } else {
                            v195 = 0xffff;
                        }
                        v196 = v192 | (*(uint32_u *)(v190 + 204) << 16);
                        v197 = (*(uint32_u *)(v193 + 204) << 16) | v195;
                        v198 = v196 < v197;
                        if (v196 <= v197) {
                            if (v198) {
                                v188 = v176;
                                goto L_b69;
                            }
                            v199 = v70 - 2;
                            if (__builtin_expect(!!(v176 == v70), 1)) {
                                v70 = v199;
                            } else {
                                v200 = *(uint16_u *)v199;
                                *(uint16_u *)v199 = v189;
                                *(uint16_u *)v188 = v200;
                                v70 = v199;
                            }
                        }
                        v176 = v188;
                    } while ((uint64_t)v176 > (uint64_t)a1);
                }
            L_b69:
                if (v168 == a2 && v188 == a1) break;
                if (v188 == a1) {
                    v201 = *(uint16_u *)v70;
                    if (v175 == v168) {
                        v202 = v201;
                    } else {
                        *(uint16_u *)v70 = *(uint16_u *)v175;
                        *(uint16_u *)v175 = v201;
                        v202 = *(uint16_u *)v70;
                    }
                    *(uint16_u *)v70 = *(uint16_u *)v168;
                    *(uint16_u *)v168 = v202;
                    v168 = v168 + 2;
                    v70 = v70 + 2;
                    v175 = v175 + 2;
                    v176 = v188;
                } else {
                    v176 = v188 - 2;
                    if (v168 == a2) {
                        v203 = v70 - 2;
                        v204 = *(uint16_u *)v203;
                        if (v188 == v70) {
                            v205 = v204;
                        } else {
                            v206 = *(uint16_u *)v176;
                            *(uint16_u *)v176 = v204;
                            *(uint16_u *)v203 = v206;
                            v205 = v206;
                        }
                        v175 = v175 - 2;
                        *(uint16_u *)v203 = *(uint16_u *)v175;
                        *(uint16_u *)v175 = v205;
                        v70 = v203;
                    } else {
                        v207 = *(uint16_u *)v168;
                        *(uint16_u *)v168 = *(uint16_u *)v176;
                        *(uint16_u *)v176 = v207;
                        v168 = v168 + 2;
                    }
                }
            }
            a3 = (a3 >> 2) + (a3 >> 1);
            if (!((int64_t)((uint64_t)v70 - (uint64_t)a1) >= (int64_t)((uint64_t)v2 - (uint64_t)v175))) {
                sub_142bd8560(a1, v70, a3);
                v2 = a2;
                a1 = v175;
            } else {
                sub_142bd8560(v175, a2, a3);
                v2 = v70;
                a2 = v70;
                v175 = a1;
            }
            v1 = (uint64_t)v2 - (uint64_t)a1;
        } while ((int64_t)v1 > 64);
        a1 = v175;
    }
    if (a1 == a2) {
        return;
    }
    v208 = a1 + 2;
    if (v208 == a2) {
        return;
    }
    v209 = a1;
    do {
        v210 = *(ptr_u *)&g_147c17738;
        v211 = *(uint16_u *)(v209 + 2);
        v212 = v210 + (uint64_t)*(uint16_u *)a1 * 240;
        v213 = v210 + (uint64_t)v211 * 240;
        v214 = v213 + 204;
        v215 = (*(uint8_t *)(v213 + 220) * *(uint32_u *)(v213 + 112)) >> 8;
        v216 = v215 > 0xfffe ? 0xffff : v215;
        v217 = (*(uint32_u *)v214 << 16) | v216;
        v218 = (*(uint8_t *)(v212 + 220) * *(uint32_u *)(v212 + 112)) >> 8;
        if (v217 <= ((v218 > 0xfffe ? 0xffff : v218) | (*(uint32_u *)(v212 + 204) << 16))) {
            v219 = *(uint16_u *)(v208 - 2);
            v220 = v210 + v219 * 240;
            v221 = (*(uint8_t *)(v220 + 220) * *(uint32_u *)(v220 + 112)) >> 8;
            if (v217 <= ((v221 > 0xfffe ? 0xffff : v221) | (*(uint32_u *)(v220 + 204) << 16))) {
                v222 = v208;
                goto continue_b94;
            }
            v222 = v208;
            do {
                *(uint16_u *)v222 = v219;
                v219 = *(uint16_u *)(v222 - 4);
                v223 = v210 + v219 * 240;
                v224 = (*(uint8_t *)(v223 + 220) * *(uint32_u *)(v223 + 112)) >> 8;
                if (v224 < 0xffff) {
                    v225 = v224;
                } else {
                    v225 = 0xffff;
                }
                v222 = v222 - 2;
            } while (((*(uint32_u *)v214 << 16) | v216) > ((*(uint32_u *)(v223 + 204) << 16) | v225));
        } else {
            sub_14503ae80(a1, v208, v209 + 4);
            v222 = a1;
        }
    continue_b94:
        v226 = v208 + 2;
        *(uint16_u *)v222 = v211;
        v209 = v208;
        v208 = v226;
    } while (v208 != a2);
    return;
}

void sub_142bd94b0(void *a1, void *a2, uint64_t a3)
{
    uint64_t v1, v5, v7, v30, v45, v62, v75, v76, v85, v88, v99, v100, v108, v130, v150, v219;
    void *v2, *v4, *v11, *v12, *v15, *v18, *v23, *v27, *v35, *v36, *v39, *v42, *v47, *v50, *v51, *v54,
        *v56, *v57, *v63, *v66, *v67, *v70, *v72, *v77, *v79, *v80, *v86, *v89, *v91, *v92, *v96, *v102,
        *v103, *v109, *v111, *v113, *v114, *v117, *v119, *v121, *v124, *v125, *v131, *v134, *v135, *v138,
        *v140, *v144, *v145, *v151, *v154, *v155, *v159, *v161, *v162, *v165, *v168, *v169, *v172, *v175,
        *v176, *v177, *v181, *v188, *v190, *v193, *v199, *v203, *v208, *v209, *v210, *v212, *v213, *v214,
        *v220, *v222, *v223, *v226;
    int64_t v3, v6, v9, v10, v21, v26, v29, v31, v32, v33, v34, v52;
    uint16_t v8, v22, v28, v46, v53, v55, v65, v71, v74, v78, v90, v95, v98, v101, v112, v118, v122, v123,
        v133, v139, v142, v143, v153, v158, v180, v187, v189, v200, v201, v202, v204, v205, v206, v207,
        v211;
    uint32_t v13, v14, v16, v17, v19, v20, v24, v25, v37, v38, v40, v41, v43, v44, v48, v49, v58, v59,
        v60, v61, v64, v68, v69, v73, v81, v82, v83, v84, v87, v93, v94, v97, v104, v105, v106, v107,
        v110, v115, v116, v120, v126, v127, v128, v129, v132, v136, v137, v141, v146, v147, v148, v149,
        v152, v156, v157, v160, v163, v164, v166, v167, v170, v171, v173, v174, v178, v179, v182, v183,
        v184, v185, v191, v192, v194, v195, v196, v197, v215, v216, v217, v218, v221, v224, v225;
    bool v186, v198;
    uint64_t local_70;
    uint64_t local_68;
    uint64_t local_60;
    uint64_t local_58;
    uint64_t local_50;
    uint64_t local_48;

    v1 = (uint64_t)a2 - (uint64_t)a1;
    if ((int64_t)v1 >= 65) {
        v2 = a2;
        do {
            v3 = v1 >> 2;
            if ((int64_t)a3 < 1) {
                v5 = (v1 >> 1) - 1;
                v4 = *(ptr_u *)&g_147c17738;
                v6 = v5 >> 1;
                for (;;) {
                    v7 = v3 - 1;
                    v8 = *(uint16_u *)(a1 + (v3 << 1) - 2);
                    if (__builtin_expect(!!(v3 > v6), 0)) {
                        v9 = v7;
                    } else {
                        v10 = v7;
                        do {
                            v11 = a1 + (v10 << 2);
                            v12 = v4 + (uint64_t)*(uint16_u *)(v11 + 4) * 240;
                            v13 = (*(uint8_t *)(v12 + 220) * *(uint32_u *)(v12 + 108)) >> 8;
                            if (__builtin_expect(!!(v13 < 0xffff), 0)) {
                                v14 = v13;
                            } else {
                                v14 = 0xffff;
                            }
                            v15 = v4 + (uint64_t)*(uint16_u *)(v11 + 2) * 240;
                            v16 = (*(uint8_t *)(v15 + 220) * *(uint32_u *)(v15 + 108)) >> 8;
                            if (__builtin_expect(!!(v16 < 0xffff), 0)) {
                                v17 = v16;
                            } else {
                                v17 = 0xffff;
                            }
                            if ((v14 | ((uint32_t)*(uint16_u *)(v12 + 206) << 16)) > (((uint32_t)*(uint16_u *)(v15 + 206) << 16) | v17)) {
                                v9 = (v10 << 1) + 1;
                            } else {
                                v9 = (v10 << 1) + 2;
                            }
                            *(uint16_u *)(a1 + (v10 << 1)) = *(uint16_u *)(a1 + (v9 << 1));
                            v10 = v9;
                        } while (v10 < v6);
                    }
                    if (((uint8_t)v1 & 2) == 0 && v9 == v6) {
                        *(uint16_u *)(a1 + (v5 & 0xfffffffffffffffe)) = *(uint16_u *)(a1 + (v1 & 0xfffffffffffffffe) - 2);
                        v9 = v5;
                    }
                    if (v9 >= v3) {
                        v18 = v4 + (uint64_t)v8 * 240;
                        v19 = (*(uint8_t *)(v18 + 220) * *(uint32_u *)(v18 + 108)) >> 8;
                        v20 = v19 > 0xfffe ? 0xffff : v19;
                        for (;;) {
                            v21 = v9 - 1;
                            v22 = *(uint16_u *)(a1 + ((uint64_t)v21 & 0xfffffffffffffffe));
                            v23 = v4 + (uint64_t)v22 * 240;
                            v24 = (*(uint8_t *)(v23 + 220) * *(uint32_u *)(v23 + 108)) >> 8;
                            if (v24 < 0xffff) {
                                v25 = v24;
                            } else {
                                v25 = 0xffff;
                            }
                            if ((((uint32_t)*(uint16_u *)(v23 + 206) << 16) | v25) <= (((uint32_t)*(uint16_u *)(v18 + 206) << 16) | v20)) break;
                            v26 = v21 >> 1;
                            *(uint16_u *)(a1 + (v9 << 1)) = v22;
                            if (v26 < v3) {
                                v9 = v26;
                                break;
                            }
                            v9 = v26;
                        }
                    }
                    *(uint16_u *)(a1 + (v9 << 1)) = v8;
                    if (v3 > 1) {
                        v3 = v7;
                    } else {
                        break;
                    }
                }
                if ((int64_t)((uint64_t)a2 - (uint64_t)a1) < 3) {
                    return;
                }
                v27 = *(ptr_u *)&g_147c17738;
                for (;;) {
                    a2 = a2 - 2;
                    v28 = *(uint16_u *)a2;
                    *(uint16_u *)a2 = *(uint16_u *)a1;
                    v29 = (uint64_t)a2 - (uint64_t)a1;
                    v30 = v29 >> 1;
                    v31 = v30 - 1;
                    v32 = v31 >> 1;
                    if (v32 < 1) {
                        v33 = 0;
                    } else {
                        v34 = 0;
                        do {
                            v35 = a1 + (v34 << 2);
                            v36 = v27 + (uint64_t)*(uint16_u *)(v35 + 4) * 240;
                            v37 = (*(uint8_t *)(v36 + 220) * *(uint32_u *)(v36 + 108)) >> 8;
                            if (__builtin_expect(!!(v37 < 0xffff), 0)) {
                                v38 = v37;
                            } else {
                                v38 = 0xffff;
                            }
                            v39 = v27 + (uint64_t)*(uint16_u *)(v35 + 2) * 240;
                            v40 = (*(uint8_t *)(v39 + 220) * *(uint32_u *)(v39 + 108)) >> 8;
                            if (v40 < 0xffff) {
                                v41 = v40;
                            } else {
                                v41 = 0xffff;
                            }
                            if ((v38 | ((uint32_t)*(uint16_u *)(v36 + 206) << 16)) > (((uint32_t)*(uint16_u *)(v39 + 206) << 16) | v41)) {
                                v33 = (v34 << 1) + 1;
                            } else {
                                v33 = (v34 << 1) + 2;
                            }
                            *(uint16_u *)(a1 + (v34 << 1)) = *(uint16_u *)(a1 + (v33 << 1));
                            v34 = v33;
                        } while (v34 < v32);
                    }
                    if (((uint8_t)v29 & 2) == 0 && v33 == v32) {
                        *(uint16_u *)(a1 + (v32 << 1)) = *(uint16_u *)(a1 + (v30 << 1) - 2);
                        v33 = v31;
                    }
                    if (v33 < 1) goto continue_b142;
                    v42 = v27 + (uint64_t)v28 * 240;
                    v43 = (*(uint8_t *)(v42 + 220) * *(uint32_u *)(v42 + 108)) >> 8;
                    v44 = v43 > 0xfffe ? 0xffff : v43;
                    for (;;) {
                        v45 = v33 - 1;
                        v46 = *(uint16_u *)(a1 + (v45 & 0xfffffffffffffffe));
                        v47 = v27 + (uint64_t)v46 * 240;
                        v48 = (*(uint8_t *)(v47 + 220) * *(uint32_u *)(v47 + 108)) >> 8;
                        if (v48 < 0xffff) {
                            v49 = v48;
                        } else {
                            v49 = 0xffff;
                        }
                        if ((((uint32_t)*(uint16_u *)(v47 + 206) << 16) | v49) <= (((uint32_t)*(uint16_u *)(v42 + 206) << 16) | v44)) break;
                        *(uint16_u *)(a1 + (v33 << 1)) = v46;
                        if (v45 <= 1) {
                            v33 = 0;
                            break;
                        }
                        v33 = v45 >> 1;
                    }
                continue_b142:
                    *(uint16_u *)(a1 + (v33 << 1)) = v28;
                    if (v29 <= 2) {
                        return;
                    }
                }
            }
            v50 = a2 - 2;
            local_58 = a3;
            v51 = a1 + (v3 << 1);
            v52 = (int64_t)((uint64_t)v50 - (uint64_t)a1) >> 1;
            if (__builtin_expect(!!(v52 < 41), 0)) {
                v53 = *(uint16_u *)v51;
                v54 = *(ptr_u *)&g_147c17738;
                v55 = *(uint16_u *)a1;
                v56 = v54 + (uint64_t)v53 * 240;
                v57 = v54 + (uint64_t)v55 * 240;
                v58 = (*(uint8_t *)(v56 + 220) * *(uint32_u *)(v56 + 108)) >> 8;
                v59 = (v58 > 0xfffe ? 0xffff : v58) | ((uint32_t)*(uint16_u *)(v56 + 206) << 16);
                v60 = (*(uint8_t *)(v57 + 220) * *(uint32_u *)(v57 + 108)) >> 8;
                if (__builtin_expect(!!(v59 <= ((v60 > 0xfffe ? 0xffff : v60) | ((uint32_t)*(uint16_u *)(v57 + 206) << 16))), 1)) {
                    v61 = v59;
                    v62 = v53;
                } else {
                    *(uint16_u *)a1 = v53;
                    *(uint16_u *)v51 = v55;
                    v62 = *(uint16_u *)v51;
                    v63 = v54 + v62 * 240;
                    v64 = (*(uint8_t *)(v63 + 220) * *(uint32_u *)(v63 + 108)) >> 8;
                    v61 = (v64 > 0xfffe ? 0xffff : v64) | ((uint32_t)*(uint16_u *)(v63 + 206) << 16);
                }
                v65 = *(uint16_u *)v50;
                v66 = v54 + (uint64_t)v65 * 240;
                v67 = v66 + 206;
                v68 = (*(uint8_t *)(v66 + 220) * *(uint32_u *)(v66 + 108)) >> 8;
                v69 = v68 > 0xfffe ? 0xffff : v68;
                if (__builtin_expect(!!((((uint32_t)*(uint16_u *)v67 << 16) | v69) <= v61), 1)) {
                    v70 = v51;
                } else {
                    *(uint16_u *)v50 = v62;
                    *(uint16_u *)v51 = v65;
                    v71 = *(uint16_u *)a1;
                    v72 = v54 + (uint64_t)v71 * 240;
                    v73 = (*(uint8_t *)(v72 + 220) * *(uint32_u *)(v72 + 108)) >> 8;
                    if ((((uint32_t)*(uint16_u *)v67 << 16) | v69) <= ((v73 > 0xfffe ? 0xffff : v73) | ((uint32_t)*(uint16_u *)(v72 + 206) << 16))) {
                        v70 = v51;
                    } else {
                        *(uint16_u *)v51 = v71;
                        *(uint16_u *)a1 = v65;
                        v70 = v51;
                    }
                }
            } else {
                v54 = *(ptr_u *)&g_147c17738;
                v74 = *(uint16_u *)a1;
                local_48 = (uint64_t)v50;
                v75 = (uint64_t)(v52 + 1) >> 3;
                v76 = v75 << 1;
                v77 = a1 + v76;
                v78 = *(uint16_u *)v77;
                v79 = v54 + (uint64_t)v74 * 240;
                v80 = v54 + (uint64_t)v78 * 240;
                v81 = (*(uint8_t *)(v80 + 220) * *(uint32_u *)(v80 + 108)) >> 8;
                v82 = (v81 > 0xfffe ? 0xffff : v81) | ((uint32_t)*(uint16_u *)(v80 + 206) << 16);
                v83 = (*(uint8_t *)(v79 + 220) * *(uint32_u *)(v79 + 108)) >> 8;
                if (__builtin_expect(!!(v82 <= ((v83 > 0xfffe ? 0xffff : v83) | ((uint32_t)*(uint16_u *)(v79 + 206) << 16))), 0)) {
                    v84 = v82;
                    v85 = v78;
                } else {
                    *(uint16_u *)a1 = v78;
                    *(uint16_u *)v77 = v74;
                    v85 = *(uint16_u *)v77;
                    v86 = v54 + v85 * 240;
                    v87 = (*(uint8_t *)(v86 + 220) * *(uint32_u *)(v86 + 108)) >> 8;
                    v84 = (v87 > 0xfffe ? 0xffff : v87) | ((uint32_t)*(uint16_u *)(v86 + 206) << 16);
                }
                local_68 = (uint64_t)v2;
                v88 = v75 << 2;
                v89 = a1 + v88;
                v90 = *(uint16_u *)v89;
                v91 = v54 + (uint64_t)v90 * 240;
                v92 = v91 + 206;
                v93 = (*(uint8_t *)(v91 + 220) * *(uint32_u *)(v91 + 108)) >> 8;
                v94 = v93 > 0xfffe ? 0xffff : v93;
                if (__builtin_expect(!!((((uint32_t)*(uint16_u *)v92 << 16) | v94) > v84), 1)) {
                    *(uint16_u *)v89 = v85;
                    *(uint16_u *)v77 = v90;
                    v95 = *(uint16_u *)a1;
                    v96 = v54 + (uint64_t)v95 * 240;
                    v97 = (*(uint8_t *)(v96 + 220) * *(uint32_u *)(v96 + 108)) >> 8;
                    if ((((uint32_t)*(uint16_u *)v92 << 16) | v94) > ((v97 > 0xfffe ? 0xffff : v97) | ((uint32_t)*(uint16_u *)(v96 + 206) << 16))) {
                        *(uint16_u *)v77 = v95;
                        *(uint16_u *)a1 = v90;
                    }
                }
                v98 = *(uint16_u *)v51;
                local_50 = v3;
                v99 = -v76;
                v100 = -v75;
                local_60 = v99;
                v101 = *(uint16_u *)(v51 - v76);
                local_70 = v100;
                v103 = v54 + (uint64_t)v101 * 240;
                v102 = v54 + (uint64_t)v98 * 240;
                v104 = (*(uint8_t *)(v102 + 220) * *(uint32_u *)(v102 + 108)) >> 8;
                v105 = (v104 > 0xfffe ? 0xffff : v104) | ((uint32_t)*(uint16_u *)(v102 + 206) << 16);
                v106 = (*(uint8_t *)(v103 + 220) * *(uint32_u *)(v103 + 108)) >> 8;
                if (v105 <= ((v106 > 0xfffe ? 0xffff : v106) | ((uint32_t)*(uint16_u *)(v103 + 206) << 16))) {
                    v107 = v105;
                    v108 = v98;
                } else {
                    *(uint16_u *)v51 = v101;
                    *(uint16_u *)(v51 + (v100 << 1)) = v98;
                    v108 = *(uint16_u *)v51;
                    v109 = v54 + v108 * 240;
                    v110 = (*(uint8_t *)(v109 + 220) * *(uint32_u *)(v109 + 108)) >> 8;
                    v107 = (v110 > 0xfffe ? 0xffff : v110) | ((uint32_t)*(uint16_u *)(v109 + 206) << 16);
                }
                v111 = v51 + v76;
                v112 = *(uint16_u *)v111;
                v113 = v54 + (uint64_t)v112 * 240;
                v114 = v113 + 206;
                v115 = (*(uint8_t *)(v113 + 220) * *(uint32_u *)(v113 + 108)) >> 8;
                v116 = v115 > 0xfffe ? 0xffff : v115;
                if ((((uint32_t)*(uint16_u *)v114 << 16) | v116) > v107) {
                    *(uint16_u *)v111 = v108;
                    *(uint16_u *)v51 = v112;
                    v117 = v51 + (v100 << 1);
                    v118 = *(uint16_u *)v117;
                    v119 = v54 + (uint64_t)v118 * 240;
                    v120 = (*(uint8_t *)(v119 + 220) * *(uint32_u *)(v119 + 108)) >> 8;
                    if ((((uint32_t)*(uint16_u *)v114 << 16) | v116) > ((v120 > 0xfffe ? 0xffff : v120) | ((uint32_t)*(uint16_u *)(v119 + 206) << 16))) {
                        *(uint16_u *)v51 = v118;
                        *(uint16_u *)v117 = v112;
                    }
                }
                v121 = v50 + (v100 << 1);
                v122 = *(uint16_u *)v121;
                v123 = *(uint16_u *)(v50 - v88);
                v124 = v54 + (uint64_t)v122 * 240;
                v125 = v54 + (uint64_t)v123 * 240;
                v126 = (*(uint8_t *)(v124 + 220) * *(uint32_u *)(v124 + 108)) >> 8;
                v127 = (v126 > 0xfffe ? 0xffff : v126) | ((uint32_t)*(uint16_u *)(v124 + 206) << 16);
                v128 = (*(uint8_t *)(v125 + 220) * *(uint32_u *)(v125 + 108)) >> 8;
                if (__builtin_expect(!!(v127 <= ((v128 > 0xfffe ? 0xffff : v128) | ((uint32_t)*(uint16_u *)(v125 + 206) << 16))), 1)) {
                    v129 = v127;
                    v130 = v122;
                } else {
                    *(uint16_u *)v121 = v123;
                    *(uint16_u *)(v50 + (v99 << 1)) = v122;
                    v130 = *(uint16_u *)v121;
                    v131 = v54 + v130 * 240;
                    v132 = (*(uint8_t *)(v131 + 220) * *(uint32_u *)(v131 + 108)) >> 8;
                    v129 = (v132 > 0xfffe ? 0xffff : v132) | ((uint32_t)*(uint16_u *)(v131 + 206) << 16);
                }
                v133 = *(uint16_u *)v50;
                v134 = v54 + (uint64_t)v133 * 240;
                v135 = v134 + 206;
                v136 = (*(uint8_t *)(v134 + 220) * *(uint32_u *)(v134 + 108)) >> 8;
                v137 = v136 > 0xfffe ? 0xffff : v136;
                if ((((uint32_t)*(uint16_u *)v135 << 16) | v137) > v129) {
                    *(uint16_u *)v50 = v130;
                    *(uint16_u *)v121 = v133;
                    v138 = v50 + (v99 << 1);
                    v139 = *(uint16_u *)v138;
                    v140 = v54 + (uint64_t)v139 * 240;
                    v141 = (*(uint8_t *)(v140 + 220) * *(uint32_u *)(v140 + 108)) >> 8;
                    if (__builtin_expect(!!((((uint32_t)*(uint16_u *)v135 << 16) | v137) > ((v141 > 0xfffe ? 0xffff : v141) | ((uint32_t)*(uint16_u *)(v140 + 206) << 16))), 0)) {
                        *(uint16_u *)v138 = v133;
                        *(uint16_u *)v121 = v139;
                    }
                }
                v142 = *(uint16_u *)v51;
                v143 = *(uint16_u *)v77;
                v144 = v54 + (uint64_t)v142 * 240;
                v145 = v54 + (uint64_t)v143 * 240;
                v146 = (*(uint8_t *)(v144 + 220) * *(uint32_u *)(v144 + 108)) >> 8;
                v147 = (v146 > 0xfffe ? 0xffff : v146) | ((uint32_t)*(uint16_u *)(v144 + 206) << 16);
                v148 = (*(uint8_t *)(v145 + 220) * *(uint32_u *)(v145 + 108)) >> 8;
                if (v147 <= ((v148 > 0xfffe ? 0xffff : v148) | ((uint32_t)*(uint16_u *)(v145 + 206) << 16))) {
                    v149 = v147;
                    v150 = v142;
                } else {
                    *(uint16_u *)v51 = v143;
                    *(uint16_u *)v77 = v142;
                    v150 = *(uint16_u *)v51;
                    v151 = v54 + v150 * 240;
                    v152 = (*(uint8_t *)(v151 + 220) * *(uint32_u *)(v151 + 108)) >> 8;
                    v149 = (v152 > 0xfffe ? 0xffff : v152) | ((uint32_t)*(uint16_u *)(v151 + 206) << 16);
                }
                v153 = *(uint16_u *)v121;
                v154 = v54 + (uint64_t)v153 * 240;
                v155 = v154 + 206;
                v156 = (*(uint8_t *)(v154 + 220) * *(uint32_u *)(v154 + 108)) >> 8;
                v157 = v156 > 0xfffe ? 0xffff : v156;
                if ((((uint32_t)*(uint16_u *)v155 << 16) | v157) > v149) {
                    *(uint16_u *)v121 = v150;
                    *(uint16_u *)v51 = v153;
                    v158 = *(uint16_u *)v77;
                    v159 = v54 + (uint64_t)v158 * 240;
                    v160 = (*(uint8_t *)(v159 + 220) * *(uint32_u *)(v159 + 108)) >> 8;
                    if ((((uint32_t)*(uint16_u *)v155 << 16) | v157) > ((v160 > 0xfffe ? 0xffff : v160) | ((uint32_t)*(uint16_u *)(v159 + 206) << 16))) {
                        *(uint16_u *)v51 = v158;
                        *(uint16_u *)v77 = v153;
                    }
                }
                v70 = v51;
            }
            while ((uint64_t)v70 > (uint64_t)a1) {
                v161 = v70 - 2;
                v162 = v54 + (uint64_t)*(uint16_u *)v161 * 240;
                v163 = (*(uint8_t *)(v162 + 220) * *(uint32_u *)(v162 + 108)) >> 8;
                if (v163 < 0xffff) {
                    v164 = v163;
                } else {
                    v164 = 0xffff;
                }
                v165 = v54 + (uint64_t)*(uint16_u *)v70 * 240;
                v166 = (*(uint8_t *)(v165 + 220) * *(uint32_u *)(v165 + 108)) >> 8;
                if (v166 < 0xffff) {
                    v167 = v166;
                } else {
                    v167 = 0xffff;
                }
                if ((((uint32_t)*(uint16_u *)(v165 + 206) << 16) | v167) != (v164 | ((uint32_t)*(uint16_u *)(v162 + 206) << 16))) break;
                v70 = v161;
            }
            v168 = v51 + 2;
            while ((uint64_t)v168 < (uint64_t)a2) {
                v169 = v54 + (uint64_t)*(uint16_u *)v168 * 240;
                v170 = (*(uint8_t *)(v169 + 220) * *(uint32_u *)(v169 + 108)) >> 8;
                if (v170 < 0xffff) {
                    v171 = v170;
                } else {
                    v171 = 0xffff;
                }
                v172 = v54 + (uint64_t)*(uint16_u *)v70 * 240;
                v173 = (*(uint8_t *)(v172 + 220) * *(uint32_u *)(v172 + 108)) >> 8;
                if (v173 < 0xffff) {
                    v174 = v173;
                } else {
                    v174 = 0xffff;
                }
                if ((((uint32_t)*(uint16_u *)(v172 + 206) << 16) | v174) != (v171 | ((uint32_t)*(uint16_u *)(v169 + 206) << 16))) break;
                v168 = v168 + 2;
            }
            v175 = v168;
            v176 = v70;
            for (;;) {
                if ((uint64_t)v168 < (uint64_t)a2) {
                    v177 = v54 + (uint64_t)*(uint16_u *)v70 * 240;
                    v178 = (*(uint8_t *)(v177 + 220) * *(uint32_u *)(v177 + 108)) >> 8;
                    if (v178 < 0xffff) {
                        v179 = v178;
                    } else {
                        v179 = 0xffff;
                    }
                    v180 = *(uint16_u *)v168;
                    v181 = v54 + (uint64_t)v180 * 240;
                    v182 = (*(uint8_t *)(v181 + 220) * *(uint32_u *)(v181 + 108)) >> 8;
                    if (v182 < 0xffff) {
                        v183 = v182;
                    } else {
                        v183 = 0xffff;
                    }
                    v184 = v179 | ((uint32_t)*(uint16_u *)(v177 + 206) << 16);
                    v185 = ((uint32_t)*(uint16_u *)(v181 + 206) << 16) | v183;
                    v186 = v184 < v185;
                    if (v184 <= v185) {
                        if (v186) goto L_142bd9d7d;
                        if (v168 != v175) {
                            v187 = *(uint16_u *)v175;
                            *(uint16_u *)v175 = v180;
                            *(uint16_u *)v168 = v187;
                        }
                        v175 = v175 + 2;
                    }
                    v168 = v168 + 2;
                    continue;
                }
            L_142bd9d7d:
                if ((uint64_t)v176 <= (uint64_t)a1) {
                    v188 = v176;
                } else {
                    do {
                        v188 = v176 - 2;
                        v189 = *(uint16_u *)v188;
                        v190 = v54 + (uint64_t)v189 * 240;
                        v191 = (*(uint8_t *)(v190 + 220) * *(uint32_u *)(v190 + 108)) >> 8;
                        if (v191 < 0xffff) {
                            v192 = v191;
                        } else {
                            v192 = 0xffff;
                        }
                        v193 = v54 + (uint64_t)*(uint16_u *)v70 * 240;
                        v194 = (*(uint8_t *)(v193 + 220) * *(uint32_u *)(v193 + 108)) >> 8;
                        if (v194 < 0xffff) {
                            v195 = v194;
                        } else {
                            v195 = 0xffff;
                        }
                        v196 = v192 | ((uint32_t)*(uint16_u *)(v190 + 206) << 16);
                        v197 = ((uint32_t)*(uint16_u *)(v193 + 206) << 16) | v195;
                        v198 = v196 < v197;
                        if (v196 <= v197) {
                            if (v198) {
                                v188 = v176;
                                goto L_b69;
                            }
                            v199 = v70 - 2;
                            if (__builtin_expect(!!(v176 == v70), 1)) {
                                v70 = v199;
                            } else {
                                v200 = *(uint16_u *)v199;
                                *(uint16_u *)v199 = v189;
                                *(uint16_u *)v188 = v200;
                                v70 = v199;
                            }
                        }
                        v176 = v188;
                    } while ((uint64_t)v176 > (uint64_t)a1);
                }
            L_b69:
                if (v168 == a2 && v188 == a1) break;
                if (v188 == a1) {
                    v201 = *(uint16_u *)v70;
                    if (v175 == v168) {
                        v202 = v201;
                    } else {
                        *(uint16_u *)v70 = *(uint16_u *)v175;
                        *(uint16_u *)v175 = v201;
                        v202 = *(uint16_u *)v70;
                    }
                    *(uint16_u *)v70 = *(uint16_u *)v168;
                    *(uint16_u *)v168 = v202;
                    v168 = v168 + 2;
                    v70 = v70 + 2;
                    v175 = v175 + 2;
                    v176 = v188;
                } else {
                    v176 = v188 - 2;
                    if (v168 == a2) {
                        v203 = v70 - 2;
                        v204 = *(uint16_u *)v203;
                        if (v188 == v70) {
                            v205 = v204;
                        } else {
                            v206 = *(uint16_u *)v176;
                            *(uint16_u *)v176 = v204;
                            *(uint16_u *)v203 = v206;
                            v205 = v206;
                        }
                        v175 = v175 - 2;
                        *(uint16_u *)v203 = *(uint16_u *)v175;
                        *(uint16_u *)v175 = v205;
                        v70 = v203;
                    } else {
                        v207 = *(uint16_u *)v168;
                        *(uint16_u *)v168 = *(uint16_u *)v176;
                        *(uint16_u *)v176 = v207;
                        v168 = v168 + 2;
                    }
                }
            }
            a3 = (a3 >> 2) + (a3 >> 1);
            if (!((int64_t)((uint64_t)v70 - (uint64_t)a1) >= (int64_t)((uint64_t)v2 - (uint64_t)v175))) {
                sub_142bd94b0(a1, v70, a3);
                v2 = a2;
                a1 = v175;
            } else {
                sub_142bd94b0(v175, a2, a3);
                v2 = v70;
                a2 = v70;
                v175 = a1;
            }
            v1 = (uint64_t)v2 - (uint64_t)a1;
        } while ((int64_t)v1 > 64);
        a1 = v175;
    }
    if (a1 == a2) {
        return;
    }
    v208 = a1 + 2;
    if (v208 == a2) {
        return;
    }
    v209 = a1;
    do {
        v210 = *(ptr_u *)&g_147c17738;
        v211 = *(uint16_u *)(v209 + 2);
        v212 = v210 + (uint64_t)*(uint16_u *)a1 * 240;
        v213 = v210 + (uint64_t)v211 * 240;
        v214 = v213 + 206;
        v215 = (*(uint8_t *)(v213 + 220) * *(uint32_u *)(v213 + 108)) >> 8;
        v216 = v215 > 0xfffe ? 0xffff : v215;
        v217 = ((uint32_t)*(uint16_u *)v214 << 16) | v216;
        v218 = (*(uint8_t *)(v212 + 220) * *(uint32_u *)(v212 + 108)) >> 8;
        if (v217 <= ((v218 > 0xfffe ? 0xffff : v218) | ((uint32_t)*(uint16_u *)(v212 + 206) << 16))) {
            v219 = *(uint16_u *)(v208 - 2);
            v220 = v210 + v219 * 240;
            v221 = (*(uint8_t *)(v220 + 220) * *(uint32_u *)(v220 + 108)) >> 8;
            if (v217 <= ((v221 > 0xfffe ? 0xffff : v221) | ((uint32_t)*(uint16_u *)(v220 + 206) << 16))) {
                v222 = v208;
                goto continue_b94;
            }
            v222 = v208;
            do {
                *(uint16_u *)v222 = v219;
                v219 = *(uint16_u *)(v222 - 4);
                v223 = v210 + v219 * 240;
                v224 = (*(uint8_t *)(v223 + 220) * *(uint32_u *)(v223 + 108)) >> 8;
                if (v224 < 0xffff) {
                    v225 = v224;
                } else {
                    v225 = 0xffff;
                }
                v222 = v222 - 2;
            } while ((((uint32_t)*(uint16_u *)v214 << 16) | v216) > (((uint32_t)*(uint16_u *)(v223 + 206) << 16) | v225));
        } else {
            sub_14503ae80(a1, v208, v209 + 4);
            v222 = a1;
        }
    continue_b94:
        v226 = v208 + 2;
        *(uint16_u *)v222 = v211;
        v209 = v208;
        v208 = v226;
    } while (v208 != a2);
    return;
}

void sub_142bda430(void *a1, uint64_t a2, uint64_t a3)
{
    struct s_142bda430_32 *v1;
    void *v2, *v5, *v6, *v9;
    uint64_t v3, v7, v8, v10;
    uint32_t v4;

    if (*(uint32_u *)&g_147c175b4 == 0) {
        return;
    }
    VCALL(a1, 64)(a1, *(uint64_u *)&g_147c177f0, 5);
    v1 = *(ptr_u *)&g_147c17878;
    v2 = (void *)v1->f0xc68_64;
    v3 = *(uint8_t *)(v1->f0xc70_64 + (uint64_t)((*(uint32_u *)(v2 + ((uint64_t)*(uint8_t *)&g_147c17882 << 2)) >> 15) & 0x1ff) * 24 + 5);
    VCALL(a1, 12)(a1, *(uint64_u *)(v1->f0xc60_64 + (v3 << 3)), v2, 2319);
    v4 = *(uint32_u *)&g_147c17754;
    if (v4 == 0) {
        return;
    }
    v5 = *(ptr_u *)&g_147c17738;
    v6 = *(ptr_u *)&g_147c17758;
    v7 = (uint64_t)v4 << 1;
    v8 = 0;
    do {
        v9 = v5 + (uint64_t)*(uint16_u *)(v6 + v8) * 240;
        if ((*(uint8_t *)(v9 + 234) & 2) != 0) {
            v10 = sub_144e890b0(*(uint32_u *)(v9 + 116));
            VCALL(a1, 14)(a1, 0, 0, 0, *(uint32_u *)(v9 + 172));
            VCALL(a1, 44)(a1, (uint32_t)v10, 1, 1);
        }
        v8 = v8 + 2;
    } while (v7 != v8);
    return;
}

void sub_142bda540(void *a1, uint64_t a2, uint64_t a3)
{
    struct s_142bda540_32 *v1;
    void *v2, *v5, *v6, *v9;
    uint64_t v3, v7, v8, v10;
    uint32_t v4;

    if (*(uint32_u *)&g_147c175b0 == 0) {
        return;
    }
    VCALL(a1, 64)(a1, *(uint64_u *)&g_147c177f0, 5);
    v1 = *(ptr_u *)&g_147c17878;
    v2 = (void *)v1->f0xc68_64;
    v3 = *(uint8_t *)(v1->f0xc70_64 + (uint64_t)((*(uint32_u *)(v2 + ((uint64_t)*(uint8_t *)&g_147c17881 << 2)) >> 15) & 0x1ff) * 24 + 5);
    VCALL(a1, 12)(a1, *(uint64_u *)(v1->f0xc60_64 + (v3 << 3)), v2, 2319);
    v4 = *(uint32_u *)&g_147c17754;
    if (v4 == 0) {
        return;
    }
    v5 = *(ptr_u *)&g_147c17738;
    v6 = *(ptr_u *)&g_147c17758;
    v7 = (uint64_t)v4 << 1;
    v8 = 0;
    do {
        v9 = v5 + (uint64_t)*(uint16_u *)(v6 + v8) * 240;
        if ((*(uint8_t *)(v9 + 234) & 1) != 0) {
            v10 = sub_144e890b0(*(uint32_u *)(v9 + 116));
            VCALL(a1, 14)(a1, 0, 0, 0, *(uint32_u *)(v9 + 172));
            VCALL(a1, 44)(a1, (uint32_t)v10, 1, 1);
        }
        v8 = v8 + 2;
    } while (v7 != v8);
    return;
}

void sub_142bda650(void *a1)
{
    struct s_142bda650_32 *v1;
    void *v2, *v5, *v6, *v7, *v8;
    uint64_t v3, v10;
    uint32_t v4, v9, v12, v13;
    uint8_t v11;

    if (*(uint32_u *)&g_147c17580 == 0) {
        return;
    }
    v1 = *(ptr_u *)&g_147c17878;
    v2 = (void *)v1->f0xc68_64;
    v3 = *(uint8_t *)(v1->f0xc70_64 + (uint64_t)((*(uint32_u *)(v2 + ((uint64_t)*(uint8_t *)&g_147c17880 << 2)) >> 15) & 0x1ff) * 24 + 5);
    VCALL(a1, 12)(a1, *(uint64_u *)(v1->f0xc60_64 + (v3 << 3)), v2, 2319);
    VCALL(a1, 64)(a1, *(uint64_u *)&g_147c177f0, 5);
    v4 = *(uint32_u *)&g_147c17754;
    if (v4 == 0) {
        return;
    }
    v6 = *(ptr_u *)&g_147c17738;
    v5 = *(ptr_u *)&g_147c17758;
    v7 = v5 + ((uint64_t)v4 << 1);
    do {
        v8 = v6 + (uint64_t)*(uint16_u *)v5 * 240;
        v9 = *(uint32_u *)(v8 + 128);
        if (v9 == 0) goto continue_b7;
        v10 = sub_144e890b0(v9);
        v11 = *(uint8_t *)(v8 + 219);
        if (v11 == 0) goto continue_b7;
        v12 = 0;
        do {
            VCALL(a1, 14)(a1, v12, 0, 0, *(uint32_u *)(v8 + 172));
            VCALL(a1, 44)(a1, (uint32_t)v10, 1, 1);
            v13 = v12 + 1;
            v12 = v13;
        } while (v11 != v12);
    continue_b7:
        v5 = v5 + 2;
    } while (v5 != v7);
    return;
}

uint64_t sub_142bda780(void *a1)
{
    uint32_t v1, v5, v13, v18, v25;
    void *v2, *v8, *v9, *v10, *v11, *v14, *v15, *v19, *v20;
    uint64_t v3, v4, v7, v12, v16, v17, v23, v24;
    struct s_142bda780_32 *v6;
    uint8_t v21;
    struct s_142bda780_33 *v22;
    uint8_t local_78[32];
    uint128_t local_58;

    v1 = *(uint32_u *)&g_147c175c4;
    if (v1 == 0) {
        return v1;
    }
    v2 = *(ptr_u *)&g_147c17748;
    v3 = *(uint32_u *)&g_147c17744;
    sub_142bda9a0(v2, v2 + (v3 << 1), v3);
    VCALL(a1, 54)(a1, *(uint64_u *)&g_147c177f0, 1);
    VCALL(a1, 54)(a1, *(uint64_u *)&g_147c177e0, 1);
    v4 = *(uint64_u *)&g_147c17528;
    if (v4 != 0) {
        v5 = *(uint32_u *)&g_147c17530;
        if (v5 != 0) {
            VCALL(a1, 61)(a1, v4, v5, 1, 5);
        }
    }
    v6 = *(ptr_u *)&g_147c17518;
    v7 = *(uint8_t *)&g_147c17520;
    v8 = (void *)v6->f0xc68_64;
    *(ptr_u *)&local_78[24] = v6;
    v9 = (void *)v6->f0xc60_64;
    v10 = (void *)v6->f0xc70_64;
    *(uint64_u *)&local_78[16] = v7;
    v11 = v9 + ((uint64_t)*(uint8_t *)(v10 + (uint64_t)((*(uint32_u *)(v8 + (v7 << 2)) >> 15) & 0x1ff) * 24 + 5) << 3);
    v12 = VCALL(a1, 12)(a1, *(uint64_u *)v11, v7, 2319);
    v13 = *(uint32_u *)&g_147c17744;
    if (v13 == 0) {
        return v12;
    }
    v14 = *(ptr_u *)&g_147c17738;
    v16 = (uint64_t)v13 << 1;
    v15 = *(ptr_u *)&g_147c17748;
    v17 = 0;
    v18 = 0;
    do {
        v12 = *(uint16_u *)(v15 + v17);
        v19 = v14 + v12 * 240;
        v20 = v19 + 12;
        if (*(uint32_u *)v20 == 0) goto continue_b11;
        v21 = *(uint8_t *)(v19 + 231);
        if (__builtin_expect(!!(v18 != v21), 1)) {
            v22 = *(ptr_u *)&local_78[24];
            v23 = *(uint64_u *)&local_78[16];
            v24 = *(uint8_t *)(v22->f0xc70_64 + (uint64_t)(((*(uint32_u *)(v22->f0xc68_64 + (v23 << 2)) >> 15) & 0x1ff) + v21) * 24 + 5);
            VCALL(a1, 12)(a1, *(uint64_u *)(v22->f0xc60_64 + (v24 << 3)), v23, 2319);
            v18 = v21;
        }
        VCALL(a1, 25)(a1, *(uint16_u *)&g_148560428, *(uint64_u *)(*(uint64_u *)(v19 + 16) + 24));
        v12 = sub_144e890b0(*(uint32_u *)v20);
        if ((uint32_t)v12 != 0) {
            v25 = *(uint32_u *)(v19 + 172);
            local_58 = *(uint64_u *)(v19 + 8);
            sub_142bd80d0(local_78, &local_58, v25);
            VCALL(a1, 14)(a1, *(uint32_u *)local_78, *(uint32_u *)&local_78[4], *(uint32_u *)&local_78[8], *(uint32_u *)&local_78[12]);
            v12 = VCALL(a1, 44)(a1, (uint32_t)v12, 1, 1);
        }
    continue_b11:
        v17 = v17 + 2;
    } while (v16 != v17);
    return v12;
}

void sub_142bda9a0(void *a1, void *a2, uint64_t a3)
{
    uint64_t v1, v5, v7, v29, v44, v60, v72, v73, v82, v85, v95, v96, v104, v125, v144, v202;
    void *v2, *v4, *v11, *v12, *v15, *v18, *v23, *v26, *v34, *v35, *v38, *v41, *v46, *v48, *v49, *v53,
        *v54, *v56, *v61, *v64, *v67, *v69, *v74, *v76, *v78, *v83, *v86, *v88, *v92, *v98, *v100, *v105,
        *v107, *v109, *v112, *v114, *v116, *v119, *v121, *v126, *v129, *v132, *v134, *v138, *v140, *v145,
        *v148, *v152, *v154, *v155, *v157, *v159, *v160, *v162, *v164, *v165, *v167, *v169, *v175, *v177,
        *v180, *v184, *v188, *v193, *v194, *v195, *v197, *v199, *v203, *v205, *v206, *v208;
    int64_t v3, v6, v9, v10, v21, v25, v28, v30, v31, v32, v33, v50;
    uint16_t v8, v22, v27, v45, v51, v52, v63, v68, v71, v75, v87, v91, v94, v97, v108, v113, v117, v118,
        v128, v133, v136, v137, v147, v151, v166, v174, v176, v185, v186, v187, v189, v190, v191, v192,
        v196;
    uint32_t v13, v14, v16, v17, v19, v20, v24, v36, v37, v39, v40, v42, v43, v47, v55, v57, v58, v59,
        v62, v65, v66, v70, v77, v79, v80, v81, v84, v89, v90, v93, v99, v101, v102, v103, v106, v110,
        v111, v115, v120, v122, v123, v124, v127, v130, v131, v135, v139, v141, v142, v143, v146, v149,
        v150, v153, v156, v158, v161, v163, v168, v170, v171, v172, v178, v179, v181, v182, v198, v200,
        v201, v204, v207;
    bool v173, v183;
    uint64_t local_60;
    uint64_t local_58;
    uint64_t local_50;
    uint64_t local_48;

    v1 = (uint64_t)a2 - (uint64_t)a1;
    if ((int64_t)v1 >= 65) {
        v2 = a2;
        do {
            v3 = v1 >> 2;
            if ((int64_t)a3 < 1) {
                v5 = (v1 >> 1) - 1;
                v4 = *(ptr_u *)&g_147c17738;
                v6 = v5 >> 1;
                for (;;) {
                    v7 = v3 - 1;
                    v8 = *(uint16_u *)(a1 + (v3 << 1) - 2);
                    if (v3 > v6) {
                        v9 = v7;
                    } else {
                        v10 = v7;
                        do {
                            v11 = a1 + (v10 << 2);
                            v12 = v4 + (uint64_t)*(uint16_u *)(v11 + 4) * 240;
                            v13 = *(uint32_u *)(v12 + 12);
                            if (v13 < 0xffffff) {
                                v14 = v13;
                            } else {
                                v14 = 0xffffff;
                            }
                            v15 = v4 + (uint64_t)*(uint16_u *)(v11 + 2) * 240;
                            v16 = *(uint32_u *)(v15 + 12);
                            if (v16 < 0xffffff) {
                                v17 = v16;
                            } else {
                                v17 = 0xffffff;
                            }
                            if ((((uint32_t)*(uint8_t *)(v12 + 231) << 24) | v14) > (((uint32_t)*(uint8_t *)(v15 + 231) << 24) | v17)) {
                                v9 = (v10 << 1) + 1;
                            } else {
                                v9 = (v10 << 1) + 2;
                            }
                            *(uint16_u *)(a1 + (v10 << 1)) = *(uint16_u *)(a1 + (v9 << 1));
                            v10 = v9;
                        } while (v10 < v6);
                    }
                    if (((uint8_t)v1 & 2) == 0 && v9 == v6) {
                        *(uint16_u *)(a1 + (v5 & 0xfffffffffffffffe)) = *(uint16_u *)(a1 + (v1 & 0xfffffffffffffffe) - 2);
                        v9 = v5;
                    }
                    if (v9 >= v3) {
                        v18 = v4 + (uint64_t)v8 * 240;
                        v19 = *(uint32_u *)(v18 + 12);
                        v20 = (v19 > 0xfffffe ? 0xffffff : v19) | ((uint32_t)*(uint8_t *)(v18 + 231) << 24);
                        for (;;) {
                            v21 = v9 - 1;
                            v22 = *(uint16_u *)(a1 + ((uint64_t)v21 & 0xfffffffffffffffe));
                            v23 = v4 + (uint64_t)v22 * 240;
                            v24 = *(uint32_u *)(v23 + 12);
                            if (((v24 > 0xfffffe ? 0xffffff : v24) | ((uint32_t)*(uint8_t *)(v23 + 231) << 24)) <= v20) break;
                            v25 = v21 >> 1;
                            *(uint16_u *)(a1 + (v9 << 1)) = v22;
                            if (v25 < v3) {
                                v9 = v25;
                                break;
                            }
                            v9 = v25;
                        }
                    }
                    *(uint16_u *)(a1 + (v9 << 1)) = v8;
                    if (v3 > 1) {
                        v3 = v7;
                    } else {
                        break;
                    }
                }
                if ((int64_t)((uint64_t)a2 - (uint64_t)a1) < 3) {
                    return;
                }
                v26 = *(ptr_u *)&g_147c17738;
                for (;;) {
                    a2 = a2 - 2;
                    *(uint16_u *)a2 = *(uint16_u *)a1;
                    v27 = *(uint16_u *)a2;
                    v28 = (uint64_t)a2 - (uint64_t)a1;
                    v29 = v28 >> 1;
                    v30 = v29 - 1;
                    v31 = v30 >> 1;
                    if (v31 < 1) {
                        v32 = 0;
                    } else {
                        v33 = 0;
                        do {
                            v34 = a1 + (v33 << 2);
                            v35 = v26 + (uint64_t)*(uint16_u *)(v34 + 4) * 240;
                            v36 = *(uint32_u *)(v35 + 12);
                            if (v36 < 0xffffff) {
                                v37 = v36;
                            } else {
                                v37 = 0xffffff;
                            }
                            v38 = v26 + (uint64_t)*(uint16_u *)(v34 + 2) * 240;
                            v39 = *(uint32_u *)(v38 + 12);
                            if (v39 < 0xffffff) {
                                v40 = v39;
                            } else {
                                v40 = 0xffffff;
                            }
                            if ((((uint32_t)*(uint8_t *)(v35 + 231) << 24) | v37) > (((uint32_t)*(uint8_t *)(v38 + 231) << 24) | v40)) {
                                v32 = (v33 << 1) + 1;
                            } else {
                                v32 = (v33 << 1) + 2;
                            }
                            *(uint16_u *)(a1 + (v33 << 1)) = *(uint16_u *)(a1 + (v32 << 1));
                            v33 = v32;
                        } while (v33 < v31);
                    }
                    if (((uint8_t)v28 & 2) == 0 && v32 == v31) {
                        *(uint16_u *)(a1 + (v31 << 1)) = *(uint16_u *)(a1 + (v29 << 1) - 2);
                        v32 = v30;
                    }
                    if (v32 < 1) goto continue_b120;
                    v41 = v26 + (uint64_t)v27 * 240;
                    v42 = *(uint32_u *)(v41 + 12);
                    v43 = (v42 > 0xfffffe ? 0xffffff : v42) | ((uint32_t)*(uint8_t *)(v41 + 231) << 24);
                    for (;;) {
                        v44 = v32 - 1;
                        v45 = *(uint16_u *)(a1 + (v44 & 0xfffffffffffffffe));
                        v46 = v26 + (uint64_t)v45 * 240;
                        v47 = *(uint32_u *)(v46 + 12);
                        if (((v47 > 0xfffffe ? 0xffffff : v47) | ((uint32_t)*(uint8_t *)(v46 + 231) << 24)) <= v43) break;
                        *(uint16_u *)(a1 + (v32 << 1)) = v45;
                        if (v44 <= 1) {
                            v32 = 0;
                            break;
                        }
                        v32 = v44 >> 1;
                    }
                continue_b120:
                    *(uint16_u *)(a1 + (v32 << 1)) = v27;
                    if (v28 <= 2) {
                        return;
                    }
                }
            }
            v48 = a2 - 2;
            v49 = a1 + (v3 << 1);
            v50 = (int64_t)((uint64_t)v48 - (uint64_t)a1) >> 1;
            if (v50 < 41) {
                v51 = *(uint16_u *)v49;
                v53 = *(ptr_u *)&g_147c17738;
                v52 = *(uint16_u *)a1;
                v54 = v53 + (uint64_t)v51 * 240;
                v55 = *(uint32_u *)(v54 + 12);
                v56 = v53 + (uint64_t)v52 * 240;
                v57 = *(uint32_u *)(v56 + 12);
                v58 = (v55 > 0xfffffe ? 0xffffff : v55) | ((uint32_t)*(uint8_t *)(v54 + 231) << 24);
                if (v58 <= ((v57 > 0xfffffe ? 0xffffff : v57) | ((uint32_t)*(uint8_t *)(v56 + 231) << 24))) {
                    v59 = v58;
                    v60 = v51;
                } else {
                    *(uint16_u *)v49 = v52;
                    *(uint16_u *)a1 = v51;
                    v60 = *(uint16_u *)v49;
                    v61 = v53 + v60 * 240;
                    v62 = *(uint32_u *)(v61 + 12);
                    v59 = (v62 > 0xfffffe ? 0xffffff : v62) | ((uint32_t)*(uint8_t *)(v61 + 231) << 24);
                }
                v63 = *(uint16_u *)v48;
                v64 = v53 + (uint64_t)v63 * 240;
                v65 = *(uint32_u *)(v64 + 12);
                v66 = (v65 > 0xfffffe ? 0xffffff : v65) | ((uint32_t)*(uint8_t *)(v64 + 231) << 24);
                if (v66 <= v59) {
                    v67 = v49;
                } else {
                    *(uint16_u *)v48 = v60;
                    *(uint16_u *)v49 = v63;
                    v68 = *(uint16_u *)a1;
                    v69 = v53 + (uint64_t)v68 * 240;
                    v70 = *(uint32_u *)(v69 + 12);
                    if (v66 <= ((v70 > 0xfffffe ? 0xffffff : v70) | ((uint32_t)*(uint8_t *)(v69 + 231) << 24))) {
                        v67 = v49;
                    } else {
                        *(uint16_u *)v49 = v68;
                        *(uint16_u *)a1 = v63;
                        v67 = v49;
                    }
                }
            } else {
                v71 = *(uint16_u *)a1;
                v53 = *(ptr_u *)&g_147c17738;
                local_58 = (uint64_t)v48;
                local_48 = a3;
                v72 = (uint64_t)(v50 + 1) >> 3;
                v73 = v72 << 1;
                v74 = a1 + v73;
                v75 = *(uint16_u *)v74;
                v76 = v53 + (uint64_t)v75 * 240;
                v77 = *(uint32_u *)(v76 + 12);
                v78 = v53 + (uint64_t)v71 * 240;
                v79 = *(uint32_u *)(v78 + 12);
                v80 = (v77 > 0xfffffe ? 0xffffff : v77) | ((uint32_t)*(uint8_t *)(v76 + 231) << 24);
                if (v80 <= ((v79 > 0xfffffe ? 0xffffff : v79) | ((uint32_t)*(uint8_t *)(v78 + 231) << 24))) {
                    v81 = v80;
                    v82 = v75;
                } else {
                    *(uint16_u *)a1 = v75;
                    *(uint16_u *)v74 = v71;
                    v82 = *(uint16_u *)v74;
                    v83 = v53 + v82 * 240;
                    v84 = *(uint32_u *)(v83 + 12);
                    v81 = (v84 > 0xfffffe ? 0xffffff : v84) | ((uint32_t)*(uint8_t *)(v83 + 231) << 24);
                }
                local_50 = (uint64_t)v2;
                v85 = v72 << 2;
                v86 = a1 + v85;
                v87 = *(uint16_u *)v86;
                v88 = v53 + (uint64_t)v87 * 240;
                v89 = *(uint32_u *)(v88 + 12);
                v90 = (v89 > 0xfffffe ? 0xffffff : v89) | ((uint32_t)*(uint8_t *)(v88 + 231) << 24);
                if (v90 > v81) {
                    *(uint16_u *)v86 = v82;
                    *(uint16_u *)v74 = v87;
                    v91 = *(uint16_u *)a1;
                    v92 = v53 + (uint64_t)v91 * 240;
                    v93 = *(uint32_u *)(v92 + 12);
                    if (v90 > ((v93 > 0xfffffe ? 0xffffff : v93) | ((uint32_t)*(uint8_t *)(v92 + 231) << 24))) {
                        *(uint16_u *)v74 = v91;
                        *(uint16_u *)a1 = v87;
                    }
                }
                v94 = *(uint16_u *)v49;
                v95 = -v73;
                v96 = -v72;
                local_60 = v95;
                v97 = *(uint16_u *)(v49 - v73);
                v98 = v53 + (uint64_t)v94 * 240;
                v99 = *(uint32_u *)(v98 + 12);
                v100 = v53 + (uint64_t)v97 * 240;
                v101 = *(uint32_u *)(v100 + 12);
                v102 = (v99 > 0xfffffe ? 0xffffff : v99) | ((uint32_t)*(uint8_t *)(v98 + 231) << 24);
                if (v102 <= ((v101 > 0xfffffe ? 0xffffff : v101) | ((uint32_t)*(uint8_t *)(v100 + 231) << 24))) {
                    v103 = v102;
                    v104 = v94;
                } else {
                    *(uint16_u *)v49 = v97;
                    *(uint16_u *)(v49 + (v96 << 1)) = v94;
                    v104 = *(uint16_u *)v49;
                    v105 = v53 + v104 * 240;
                    v106 = *(uint32_u *)(v105 + 12);
                    v103 = (v106 > 0xfffffe ? 0xffffff : v106) | ((uint32_t)*(uint8_t *)(v105 + 231) << 24);
                }
                v107 = v49 + v73;
                v108 = *(uint16_u *)v107;
                v109 = v53 + (uint64_t)v108 * 240;
                v110 = *(uint32_u *)(v109 + 12);
                v111 = (v110 > 0xfffffe ? 0xffffff : v110) | ((uint32_t)*(uint8_t *)(v109 + 231) << 24);
                if (v111 > v103) {
                    *(uint16_u *)v107 = v104;
                    *(uint16_u *)v49 = v108;
                    v112 = v49 + (v96 << 1);
                    v113 = *(uint16_u *)v112;
                    v114 = v53 + (uint64_t)v113 * 240;
                    v115 = *(uint32_u *)(v114 + 12);
                    if (v111 > ((v115 > 0xfffffe ? 0xffffff : v115) | ((uint32_t)*(uint8_t *)(v114 + 231) << 24))) {
                        *(uint16_u *)v49 = v113;
                        *(uint16_u *)v112 = v108;
                    }
                }
                v116 = v48 + (v96 << 1);
                v117 = *(uint16_u *)v116;
                v118 = *(uint16_u *)(v48 - v85);
                v119 = v53 + (uint64_t)v117 * 240;
                v120 = *(uint32_u *)(v119 + 12);
                v121 = v53 + (uint64_t)v118 * 240;
                v122 = *(uint32_u *)(v121 + 12);
                v123 = (v120 > 0xfffffe ? 0xffffff : v120) | ((uint32_t)*(uint8_t *)(v119 + 231) << 24);
                if (v123 <= ((v122 > 0xfffffe ? 0xffffff : v122) | ((uint32_t)*(uint8_t *)(v121 + 231) << 24))) {
                    v124 = v123;
                    v125 = v117;
                } else {
                    *(uint16_u *)v116 = v118;
                    *(uint16_u *)(v48 + (v95 << 1)) = v117;
                    v125 = *(uint16_u *)v116;
                    v126 = v53 + v125 * 240;
                    v127 = *(uint32_u *)(v126 + 12);
                    v124 = (v127 > 0xfffffe ? 0xffffff : v127) | ((uint32_t)*(uint8_t *)(v126 + 231) << 24);
                }
                v128 = *(uint16_u *)v48;
                v129 = v53 + (uint64_t)v128 * 240;
                v130 = *(uint32_u *)(v129 + 12);
                v131 = (v130 > 0xfffffe ? 0xffffff : v130) | ((uint32_t)*(uint8_t *)(v129 + 231) << 24);
                if (v131 > v124) {
                    *(uint16_u *)v48 = v125;
                    *(uint16_u *)v116 = v128;
                    v132 = v48 + (v95 << 1);
                    v133 = *(uint16_u *)v132;
                    v134 = v53 + (uint64_t)v133 * 240;
                    v135 = *(uint32_u *)(v134 + 12);
                    if (v131 > ((v135 > 0xfffffe ? 0xffffff : v135) | ((uint32_t)*(uint8_t *)(v134 + 231) << 24))) {
                        *(uint16_u *)v116 = v133;
                        *(uint16_u *)v132 = v128;
                    }
                }
                v136 = *(uint16_u *)v49;
                v137 = *(uint16_u *)v74;
                v138 = v53 + (uint64_t)v136 * 240;
                v139 = *(uint32_u *)(v138 + 12);
                v140 = v53 + (uint64_t)v137 * 240;
                v141 = *(uint32_u *)(v140 + 12);
                v142 = (v139 > 0xfffffe ? 0xffffff : v139) | ((uint32_t)*(uint8_t *)(v138 + 231) << 24);
                if (v142 <= ((v141 > 0xfffffe ? 0xffffff : v141) | ((uint32_t)*(uint8_t *)(v140 + 231) << 24))) {
                    v143 = v142;
                    v144 = v136;
                } else {
                    *(uint16_u *)v74 = v136;
                    *(uint16_u *)v49 = v137;
                    v144 = *(uint16_u *)v49;
                    v145 = v53 + v144 * 240;
                    v146 = *(uint32_u *)(v145 + 12);
                    v143 = (v146 > 0xfffffe ? 0xffffff : v146) | ((uint32_t)*(uint8_t *)(v145 + 231) << 24);
                }
                v147 = *(uint16_u *)v116;
                v148 = v53 + (uint64_t)v147 * 240;
                v149 = *(uint32_u *)(v148 + 12);
                v150 = (v149 > 0xfffffe ? 0xffffff : v149) | ((uint32_t)*(uint8_t *)(v148 + 231) << 24);
                if (v150 > v143) {
                    *(uint16_u *)v116 = v144;
                    v151 = *(uint16_u *)v74;
                    *(uint16_u *)v49 = v147;
                    v152 = v53 + (uint64_t)v151 * 240;
                    v153 = *(uint32_u *)(v152 + 12);
                    if (v150 > ((v153 > 0xfffffe ? 0xffffff : v153) | ((uint32_t)*(uint8_t *)(v152 + 231) << 24))) {
                        *(uint16_u *)v49 = v151;
                        *(uint16_u *)v74 = v147;
                    }
                }
                v67 = v49;
            }
            while ((uint64_t)v67 > (uint64_t)a1) {
                v154 = v67 - 2;
                v155 = v53 + (uint64_t)*(uint16_u *)v154 * 240;
                v156 = *(uint32_u *)(v155 + 12);
                v157 = v53 + (uint64_t)*(uint16_u *)v67 * 240;
                v158 = *(uint32_u *)(v157 + 12);
                if (((v158 > 0xfffffe ? 0xffffff : v158) | ((uint32_t)*(uint8_t *)(v157 + 231) << 24)) != ((v156 > 0xfffffe ? 0xffffff : v156) | ((uint32_t)*(uint8_t *)(v155 + 231) << 24))) break;
                v67 = v154;
            }
            v159 = v49 + 2;
            while ((uint64_t)v159 < (uint64_t)a2) {
                v160 = v53 + (uint64_t)*(uint16_u *)v159 * 240;
                v161 = *(uint32_u *)(v160 + 12);
                v162 = v53 + (uint64_t)*(uint16_u *)v67 * 240;
                v163 = *(uint32_u *)(v162 + 12);
                if (((v163 > 0xfffffe ? 0xffffff : v163) | ((uint32_t)*(uint8_t *)(v162 + 231) << 24)) != ((v161 > 0xfffffe ? 0xffffff : v161) | ((uint32_t)*(uint8_t *)(v160 + 231) << 24))) break;
                v159 = v159 + 2;
            }
            v164 = v159;
            v165 = v67;
            for (;;) {
                if ((uint64_t)v159 < (uint64_t)a2) {
                    v166 = *(uint16_u *)v159;
                    v167 = v53 + (uint64_t)*(uint16_u *)v67 * 240;
                    v168 = *(uint32_u *)(v167 + 12);
                    v169 = v53 + (uint64_t)v166 * 240;
                    v170 = *(uint32_u *)(v169 + 12);
                    v171 = (v168 > 0xfffffe ? 0xffffff : v168) | ((uint32_t)*(uint8_t *)(v167 + 231) << 24);
                    v172 = (v170 > 0xfffffe ? 0xffffff : v170) | ((uint32_t)*(uint8_t *)(v169 + 231) << 24);
                    v173 = v171 < v172;
                    if (v171 <= v172) {
                        if (v173) goto L_142bdb03c;
                        if (v159 != v164) {
                            v174 = *(uint16_u *)v164;
                            *(uint16_u *)v164 = v166;
                            *(uint16_u *)v159 = v174;
                        }
                        v164 = v164 + 2;
                    }
                    v159 = v159 + 2;
                    continue;
                }
            L_142bdb03c:
                if ((uint64_t)v165 <= (uint64_t)a1) {
                    v175 = v165;
                } else {
                    do {
                        v175 = v165 - 2;
                        v176 = *(uint16_u *)v175;
                        v177 = v53 + (uint64_t)v176 * 240;
                        v178 = *(uint32_u *)(v177 + 12);
                        v179 = (v178 > 0xfffffe ? 0xffffff : v178) | ((uint32_t)*(uint8_t *)(v177 + 231) << 24);
                        v180 = v53 + (uint64_t)*(uint16_u *)v67 * 240;
                        v181 = *(uint32_u *)(v180 + 12);
                        v182 = (v181 > 0xfffffe ? 0xffffff : v181) | ((uint32_t)*(uint8_t *)(v180 + 231) << 24);
                        v183 = v179 < v182;
                        if (v179 <= v182) {
                            if (v183) {
                                v175 = v165;
                                goto L_b54;
                            }
                            v184 = v67 - 2;
                            if (v165 == v67) {
                                v67 = v184;
                            } else {
                                v185 = *(uint16_u *)v184;
                                *(uint16_u *)v184 = v176;
                                *(uint16_u *)v175 = v185;
                                v67 = v184;
                            }
                        }
                        v165 = v175;
                    } while ((uint64_t)v165 > (uint64_t)a1);
                }
            L_b54:
                if (v159 == a2 && v175 == a1) break;
                if (v175 == a1) {
                    v186 = *(uint16_u *)v67;
                    if (v164 == v159) {
                        v187 = v186;
                    } else {
                        *(uint16_u *)v67 = *(uint16_u *)v164;
                        *(uint16_u *)v164 = v186;
                        v187 = *(uint16_u *)v67;
                    }
                    *(uint16_u *)v67 = *(uint16_u *)v159;
                    *(uint16_u *)v159 = v187;
                    v159 = v159 + 2;
                    v67 = v67 + 2;
                    v164 = v164 + 2;
                    v165 = v175;
                } else {
                    v165 = v175 - 2;
                    if (v159 == a2) {
                        v188 = v67 - 2;
                        v189 = *(uint16_u *)v188;
                        if (v175 == v67) {
                            v190 = v189;
                        } else {
                            v191 = *(uint16_u *)v165;
                            *(uint16_u *)v165 = v189;
                            *(uint16_u *)v188 = v191;
                            v190 = v191;
                        }
                        v164 = v164 - 2;
                        *(uint16_u *)v188 = *(uint16_u *)v164;
                        *(uint16_u *)v164 = v190;
                        v67 = v188;
                    } else {
                        v192 = *(uint16_u *)v159;
                        *(uint16_u *)v159 = *(uint16_u *)v165;
                        *(uint16_u *)v165 = v192;
                        v159 = v159 + 2;
                    }
                }
            }
            a3 = (a3 >> 2) + (a3 >> 1);
            if (__builtin_expect(!!((int64_t)((uint64_t)v67 - (uint64_t)a1) >= (int64_t)((uint64_t)v2 - (uint64_t)v164)), 0)) {
                sub_142bda9a0(v164, a2, a3);
                v2 = v67;
                a2 = v67;
                v164 = a1;
            } else {
                sub_142bda9a0(a1, v67, a3);
                v2 = a2;
                a1 = v164;
            }
            v1 = (uint64_t)v2 - (uint64_t)a1;
        } while ((int64_t)v1 > 64);
        a1 = v164;
    }
    if (a1 == a2) {
        return;
    }
    v193 = a1 + 2;
    if (v193 == a2) {
        return;
    }
    v194 = a1;
    do {
        v195 = *(ptr_u *)&g_147c17738;
        v196 = *(uint16_u *)(v194 + 2);
        v197 = v195 + (uint64_t)v196 * 240;
        v198 = *(uint32_u *)(v197 + 12);
        v199 = v195 + (uint64_t)*(uint16_u *)a1 * 240;
        v200 = *(uint32_u *)(v199 + 12);
        v201 = (v198 > 0xfffffe ? 0xffffff : v198) | ((uint32_t)*(uint8_t *)(v197 + 231) << 24);
        if (v201 <= ((v200 > 0xfffffe ? 0xffffff : v200) | ((uint32_t)*(uint8_t *)(v199 + 231) << 24))) {
            v202 = *(uint16_u *)(v193 - 2);
            v203 = v195 + v202 * 240;
            v204 = *(uint32_u *)(v203 + 12);
            if (v201 <= ((v204 > 0xfffffe ? 0xffffff : v204) | ((uint32_t)*(uint8_t *)(v203 + 231) << 24))) {
                v205 = v193;
            } else {
                v205 = v193;
                do {
                    *(uint16_u *)v205 = v202;
                    v202 = *(uint16_u *)(v205 - 4);
                    v206 = v195 + v202 * 240;
                    v207 = *(uint32_u *)(v206 + 12);
                    v205 = v205 - 2;
                } while (v201 > ((v207 > 0xfffffe ? 0xffffff : v207) | ((uint32_t)*(uint8_t *)(v206 + 231) << 24)));
            }
        } else {
            sub_14503ae80(a1, v193, v194 + 4);
            v205 = a1;
        }
        *(uint16_u *)v205 = v196;
        v208 = v193 + 2;
        v194 = v193;
        v193 = v208;
    } while (v193 != a2);
    return;
}
