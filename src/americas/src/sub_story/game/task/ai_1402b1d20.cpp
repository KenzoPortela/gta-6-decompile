#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1402b1d20.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/peds/peds_140003a10.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/peds/peds_140005a50.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1400063f0.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_14000c2b0.h"
#include "americas/src/sub_story/game/camera/camera_14002cb00.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/vfx/vfx_14002dab0.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/scene/scene_140038650.h"
#include "americas/src/sub_story/game/physics/physics_140039400.h"
#include "americas/src/sub_story/game/physics/physics_1400535c0.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/scene/scene_1400716e0.h"
#include "americas/src/sub_story/game/audio/audio_140076c60.h"
#include "americas/src/sub_story/game/audio/audio_1400955c0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400aea90.h"
#include "americas/src/sub_story/game/renderer/renderer_1400bb520.h"
#include "americas/src/sub_story/game/script/script_1400c7b00.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/scene/scene_1400fd6e0.h"
#include "americas/src/sub_story/game/renderer/renderer_14010a630.h"
#include "americas/src/sub_story/game/task/ai_14012d480.h"
#include "americas/src/sub_story/game/task/ai_140133910.h"
#include "americas/src/sub_story/game/renderer/renderer_140196e10.h"
#include "americas/src/sub_story/game/streaming/streaming_1401c2540.h"
#include "americas/src/sub_story/game/physics/physics_1401dda30.h"
#include "americas/src/sub_story/game/peds/peds_1402341e0.h"
#include "americas/src/sub_story/game/peds/peds_1402357a0.h"
#include "americas/src/sub_story/game/physics/physics_1402c16c0.h"
#include "americas/src/sub_story/game/camera/camera_1402e5390.h"
#include "americas/src/sub_story/game/network/network_1403dc2f0.h"
#include "americas/src/sub_story/game/camera/camera_140441520.h"
#include "americas/src/sub_story/game/audio/audio_1404fa0b0.h"
#include "americas/src/sub_story/game/vfx/vfx_140521ee0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1405dfaf0.h"
#include "americas/src/sub_story/game/audio/audio_14062c2a0.h"
#include "americas/src/sub_story/game/task/ai_1406965c0.h"
#include "americas/src/sub_story/game/control/control_1408d04c0.h"
#include "americas/src/sub_story/game/renderer/renderer_1413ef3a0.h"
#include "americas/src/sub_story/game/physics/physics_14159ee60.h"
#include "americas/src/sub_story/game/physics/physics_1420f2150.h"
#include "americas/src/sub_story/game/physics/physics_142125580.h"
#include "americas/src/sub_story/game/scene/scene_142e7b1f0.h"
#include "americas/src/sub_story/game/scene/scene_142e7b300.h"
#include "americas/src/sub_story/game/peds/peds_143988530.h"
#include "americas/src/sub_story/game/physics/physics_144438c00.h"
#include "americas/src/sub_story/game/renderer/renderer_144767e50.h"
#include "americas/src/sub_story/game/renderer/renderer_14476a070.h"
#include "americas/src/sub_story/game/peds/peds_1448a3250.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/peds/peds_144e29d60.h"
#include "americas/src/sub_story/game/peds/peds_144e404f0.h"
#include "americas/src/sub_story/game/peds/peds_144e72170.h"
#include "americas/src/sub_story/game/task/ai_144ead3c0.h"
#include "americas/src/sub_story/game/physics/physics_144f5b4e0.h"
#include "americas/src/sub_story/game/task/ai_144faa920.h"
#include "americas/src/sub_story/game/task/ai_144fe1540.h"
#include "americas/src/sub_story/game/peds/peds_145033d30.h"
#include "americas/src/sub_story/game/physics/physics_1450354d0.h"
#include "americas/src/sub_story/game/physics/physics_145035af0.h"
#include "americas/src/sub_story/game/physics/physics_14507cd50.h"
#include "americas/src/sub_story/game/scene/scene_1450efd40.h"
#include "americas/src/sub_story/game/audio/audio_1450f6d40.h"
#include "americas/src/sub_story/game/physics/physics_14517eba0.h"
#include "americas/src/sub_story/game/peds/peds_14540c4c0.h"
#include "americas/src/sub_story/game/physics/physics_145516af0.h"
#include "americas/src/sub_story/game/peds/peds_1455cc290.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"
#include "americas/src/sub_story/game/peds/peds_1456ade00.h"
#include "americas/src/sub_story/game/audio/audio_140076200.h"

uint64_t class_14638d570::vf3(void *a2)
{
    void *v1, *v3;
    uint128_t v2, v4, v5, v6;
    struct s_1402b1d20_33 *v7;
    uint64_t v8, v9;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;

    v1 = ((char *)((void *)this)) + 240;
    v2 = *(uint128_t *)v1;
    v3 = ((char *)((void *)this)) + 256;
    v4 = *(uint128_t *)v3;
    local_48 = *(uint128_t *)a2;
    ((struct class_146674940 *)((struct class_146674940 *)this))->vf3(&local_48);
    v5 = *(uint128_t *)v1;
    if ((~(uint8_t)movemask32x4(v_fcmp_ole32x4(v_fadd32x4(v2, u128(0xbc23d70abc23d70a, 0xbc23d70abc23d70a)), v5) & v_fcmp_ole32x4(v5, v_fadd32x4(v2, u128(0x3c23d70a3c23d70a, 0x3c23d70a3c23d70a)))) & 7) != 0 || (v6 = *(uint128_t *)v3, (~(uint8_t)movemask32x4(v_fcmp_ole32x4(v_fadd32x4(v4, u128(0xbc23d70abc23d70a, 0xbc23d70abc23d70a)), v6) & v_fcmp_ole32x4(v6, v_fadd32x4(v4, u128(0x3c23d70a3c23d70a, 0x3c23d70a3c23d70a)))) & 7) != 0)) {
        v7 = ((struct s_140001440_32 *)(*(ptr_u *)(this->f0xb0_64 + 72)));
        if (v7 != NULL) {
            v8 = ((uint64_t)(sub_144e29d60(v7->f0x9c_32)));
            if (v8 != 0) {
                *(uint128_t *)(v8 + 80) = 0;
                v5 = *(uint128_t *)v1;
            }
        }
    }
    local_68 = *(uint128_t *)v3;
    local_58 = v5;
    v9 = sub_14517fa10(&local_58, &local_68);
    if ((uint8_t)v9 == 0) {
        return v9;
    }
    return sub_1402b24e0(((struct s_1402b2330_0 *)(this)), *(uint32_u *)(*(uint64_u *)&g_14ab6c900 + 8));
}

int8_t sub_1402b1e60(struct s_1402b1e60_0 *a1)
{
    uint8_t v1;
    uint64_t v2, v3, v6;
    struct s_1402b1e60_33 *v4;
    struct s_1402b1e60_35 *v5;
    uint16_t v7;

    v1 = 1;
    if (a1->f0x30_32 == 0) {
        return v1;
    }
    v2 = a1->f0x30_64;
    v3 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v2 << 4);
    if (*(uint16_u *)(v3 + 8) != (uint16_t)(v2 >> 16)) {
        return 0;
    }
    v4 = ((struct s_1402b1e60_33 *)(*(ptr_u *)v3));
    if (v4 == NULL) {
        return 0;
    }
    v5 = ((struct s_140039400_35 *)(*(ptr_u *)(v4->f0x8_64 + 32)));
    if (v5 == NULL) {
        return 0;
    }
    v6 = v2 >> 32;
    if ((uint16_t)(v2 >> 32) == 0xfffe || v5->f0x10_8 != 6) {
        return v1;
    }
    v7 = (uint16_t)sub_1403dc2f0(v4, v6);
    if (v7 != 0xffff && v7 < v5->f0x9a_16) {
        return *(uint64_u *)(v5->f0x70_64 + ((uint64_t)v7 << 3)) != 0;
    }
    return 0;
}

void sub_1402b1ef0(void *a1, uint64_t a2, void *a3)
{
    uint128_t v1, v3, v4, v5, v6, v7, v8, v11, v12, v13, v14, v18, v19, v20, v21, v22, v23, v24, v26,
        v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43, v44, v45,
        v46, v47;
    uint64_t v2, v15, v17, v25;
    struct s_1402b1ef0_33 *v9;
    struct s_1402b1ef0_35 *v10;
    uint16_t v16;

    v1 = *(uint128_t *)a1;
    v2 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)a2 << 4);
    if (*(uint16_u *)(v2 + 8) != (uint16_t)(a2 >> 16)) {
        v3 = 0;
        v4 = 0x3f800000;
        v5 = 0x3f80000000000000;
        v6 = u128(0x3f800000, 0x0);
        v7 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v3, v3, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v8 = (uint32_t)v1;
        *(uint128_t *)a3 = v_fmuladd32x4(v6, v_shuffle32x4(v1, v1, 2, 2, 6, 6), v_fmuladd32x4(v5, v_shuffle32x4(v1, v1, 1, 1, 5, 5), v_fmuladd32x4(v4, v_shuffle32x4(v8, v8, 0, 0, 0, 0), v_fmuladd32x4(v_shuffle64x2(v7, v7, 1, 3), 0x4200000042000000, v3))));
        return;
    }
    v9 = ((struct s_1402b1ef0_33 *)(*(ptr_u *)v2));
    if (v9 == NULL) {
        v3 = 0;
        v4 = 0x3f800000;
        v5 = 0x3f80000000000000;
        v6 = u128(0x3f800000, 0x0);
        v7 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v3, v3, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v8 = (uint32_t)v1;
        *(uint128_t *)a3 = v_fmuladd32x4(v6, v_shuffle32x4(v1, v1, 2, 2, 6, 6), v_fmuladd32x4(v5, v_shuffle32x4(v1, v1, 1, 1, 5, 5), v_fmuladd32x4(v4, v_shuffle32x4(v8, v8, 0, 0, 0, 0), v_fmuladd32x4(v_shuffle64x2(v7, v7, 1, 3), 0x4200000042000000, v3))));
        return;
    }
    v10 = ((struct s_140066dc0_40 *)(*(ptr_u *)(v9->f0x8_64 + 32)));
    if (v10 == NULL) {
        v11 = 0x3f800000;
        v12 = 0x3f80000000000000;
        v13 = u128(0x3f800000, 0x0);
        v14 = 0;
    } else {
        v15 = a2 >> 32;
        if (__builtin_expect(!!((uint16_t)(a2 >> 32) == 0xfffe), 0)) {
            v11 = 0x3f800000;
            v12 = 0x3f80000000000000;
            v13 = u128(0x3f800000, 0x0);
            v14 = 0;
        } else if (v10->f0x10_8 != 6) {
            v11 = 0x3f800000;
            v12 = 0x3f80000000000000;
            v13 = u128(0x3f800000, 0x0);
            v14 = 0;
        } else {
            v16 = (uint16_t)sub_1403dc2f0(v9, v15);
            if (__builtin_expect(!!(v16 == 0xffff), 0)) {
                v11 = 0x3f800000;
                v12 = 0x3f80000000000000;
                v13 = u128(0x3f800000, 0x0);
                v14 = 0;
            } else if (v16 >= v10->f0x9a_16) {
                v11 = 0x3f800000;
                v12 = 0x3f80000000000000;
                v13 = u128(0x3f800000, 0x0);
                v14 = 0;
            } else {
                v17 = v10->f0x78_64 + ((uint32_t)v16 << 6);
                v11 = *(uint128_t *)v17;
                v12 = *(uint128_t *)(v17 + 16);
                v13 = *(uint128_t *)(v17 + 32);
                v14 = *(uint128_t *)(v17 + 48);
            }
        }
    }
    v18 = *(uint128_t *)(((char *)((void *)v9)) + 128);
    v19 = *(uint128_t *)(((char *)((void *)v9)) + 80);
    v20 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v18, v18, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v21 = v_fmuladd32x4(v_shuffle64x2(v20, v20, 1, 3), 0x4200000042000000, v18);
    v22 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
    v23 = v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v22), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v22, v22);
    v24 = v_fround_rtz32x4(v_fmul32x4(v21, v23));
    v25 = v_truncsats32to16x4(v_ftosi_rtz32x4(v24));
    v26 = ((uint128_t)v25 << 64) | v25;
    v27 = v_shuffle32x4(v_shuffle32x4(v21, v_fmuladd32x4(v_fneg32x4(v24), u128(0x4200000042000000, 0x4200000042000000), v21), 4, 5, 2, 3), v26, 0, 1, 2, 4);
    v28 = v_shuffle32x4(v_fmul32x4(v11, v11), 0, 0, 1, 2, 7);
    v29 = v_fadd32x4(v_shuffle32x4(v28, v28, 0, 2, 4, 6), v_shuffle32x4(v28, v28, 1, 3, 5, 7));
    v30 = v_fadd32x4(v_shuffle32x4(v29, v29, 0, 2, 4, 6), v_shuffle32x4(v29, v29, 1, 3, 5, 7));
    v31 = rsqrtps(v30);
    v32 = v_shuffle32x4(0, *(uint128_u *)(((char *)((void *)v9)) + 96), 4, 5, 6, 3);
    v33 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v30) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v31, v31), v30), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v31, v31), v30);
    v34 = rcpps(v33);
    v35 = v_select32x4(v_fcmp_oeq32x4(v33, v33 ^ u128(0x8000000080000000, 0x8000000080000000)), u128(0x4cbebc204cbebc20, 0x4cbebc204cbebc20), v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v33, v34, u128(0xbf800000bf800000, 0xbf800000bf800000))), v34, v34));
    v36 = v_fmul32x4(v11, v35);
    v37 = v_fmul32x4(v12, v35);
    v38 = v_fmul32x4(v13, v35);
    v39 = (uint32_t)v36;
    v40 = (uint32_t)v37;
    v41 = (uint32_t)v38;
    v42 = (uint32_t)v14;
    v43 = v_shuffle32x4(0, *(uint128_u *)(((char *)((void *)v9)) + 112), 4, 5, 6, 3);
    v44 = v_fmuladd32x4(v43, v_shuffle32x4(v14, v14, 2, 2, 2, 2), v_fmuladd32x4(v32, v_shuffle32x4(v14, v14, 1, 1, 1, 1), v_fmuladd32x4(v19, v_shuffle32x4(v42, v42, 0, 0, 0, 0), v27)));
    v45 = v_shuffle32x4(v44, v26, 0, 1, 2, 4);
    v46 = v_fround_rtz32x4(v_fmul32x4(v45, v23));
    v47 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v46));
    v3 = v_shuffle32x4(v_shuffle32x4(v44, v_fmuladd32x4(v_fneg32x4(v46), u128(0x4200000042000000, 0x4200000042000000), v45), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v47, v47, 0, 0, 0, 0), v27), 0, 1, 2, 7);
    v4 = v_fmuladd32x4(v43, v_shuffle32x4(v36, v36, 2, 2, 6, 6), v_fmuladd32x4(v32, v_shuffle32x4(v36, v36, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v39, v39, 0, 0, 0, 0), v19)));
    v5 = v_shuffle32x4(v_fmuladd32x4(v43, v_shuffle32x4(v37, v37, 2, 2, 6, 6), v_fmuladd32x4(v32, v_shuffle32x4(v37, v37, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v40, v40, 0, 0, 0, 0), v19))), 0, 0, 1, 2, 7);
    v6 = v_shuffle32x4(v_fmuladd32x4(v43, v_shuffle32x4(v38, v38, 2, 2, 6, 6), v_fmuladd32x4(v32, v_shuffle32x4(v38, v38, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v41, v41, 0, 0, 0, 0), v19))), 0, 0, 1, 2, 7);
    v7 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v3, v3, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v8 = (uint32_t)v1;
    *(uint128_t *)a3 = v_fmuladd32x4(v6, v_shuffle32x4(v1, v1, 2, 2, 6, 6), v_fmuladd32x4(v5, v_shuffle32x4(v1, v1, 1, 1, 5, 5), v_fmuladd32x4(v4, v_shuffle32x4(v8, v8, 0, 0, 0, 0), v_fmuladd32x4(v_shuffle64x2(v7, v7, 1, 3), 0x4200000042000000, v3))));
    return;
}

uint64_t sub_1402b2280(struct s_1402b2280_0 *a1, void *a2)
{
    uint64_t v1, v3;
    uint128_t v2, v4, v5, v6, v7, v8, v9, v10;
    void *v11;
    uint8_t local_68[64];

    v1 = a1->f0x38_64;
    __unknown("unlifted vcvtps2ph",   -1.0f,   &v2);
    v3 = sub_1402b26e0(v1, local_68, (uint32_t)(uint16_t)v2 | 0x10000);
    v4 = *(uint128_t *)local_68;
    v5 = *(uint128_t *)&local_68[32];
    v6 = *(uint128_t *)&local_68[16];
    v7 = v_fsub32x4(*(uint128_t *)a2, *(uint128_u *)&local_68[48]);
    v8 = v_shuffle32x4(v4, v5, 0, 4, 1, 5);
    v9 = v_shuffle32x4(v6, 0, 0, 4, 1, 5);
    v10 = (uint32_t)v7;
    v11 = ((char *)((void *)a1)) + 16;
    *(uint128_t *)v11 = v_shuffle32x4(v_fmuladd32x4(v_shuffle32x4(v_shuffle32x4(v4, v5, 2, 6, 3, 7), v_shuffle32x4(v6, 0, 2, 6, 3, 7), 0, 4, 1, 5), v_shuffle32x4(v7, v7, 2, 2, 6, 6), v_fmuladd32x4(v_shuffle32x4(v8, v9, 2, 6, 3, 7), v_shuffle32x4(v7, v7, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v8, v9, 0, 4, 1, 5), v_shuffle32x4(v10, v10, 0, 0, 0, 0)))), *(uint128_u *)v11, 0, 1, 2, 7);
    return v3;
}

void sub_1402b2330(struct s_1402b2330_0 *a1, uint8_t a2)
{
    void *v1, *v3, *v6;
    uint32_t v2;
    uint64_t v4, v5, v7, v9;
    struct s_1402b2330_32 *v8;
    uint8_t v10, v15;
    uint128_t v11, v12, v13;
    int32_t v14, v16;
    uint8_t local_59;
    uint8_t local_58[18];

    v1 = (void *)a1->f0x0_64;
    local_59 = a2;
    if (((uint32_t (*)(FD_ANYARGS))VTCALL(v1, 14))(a1)   == 2) {
        if (a1->f0xec_32 < 90) {
            return;
        }
        v2 = a1->f0x44_32;
        if (v2 != 0) {
            v3 = (void *)a1->f0x48_64;
            v4 = ((uint64_t)v2 << 5) + ((uint64_t)v2 << 8);
            v5 = 0;
            do {
                v6 = ((char *)(v3)) + v5;
                if ((*(uint8_t *)(((char *)(v6)) + 220) & 0x20) == 0) goto continue_b8;
                v7 = *(uint64_u *)(((char *)(v6)) + 48);
                v8 = (struct s_1402b2330_32 *)sub_14507deb0(v7);
                if (v8 == NULL) goto continue_b8;
                *(uint64_u *)local_58 = 0;
                *(uint64_u *)&local_58[8] = 0xffffffff00000000;
                *(uint16_u *)&local_58[16] = 1;
                v9 = sub_140441670(v8, v7, ((struct s_140004330_32 *)(local_58)));
                if ((uint8_t)v9 == 0 || (v8->f0x1c_8 & 8) != 0) goto continue_b8;
                if (a1->f0x14_8 != 0) {
                    v10 = 1;
                    goto L_b11;
                }
                goto L_b12;
            continue_b8:
                v5 = v5 + 288;
            } while (v4 != v5);
        }
    }
    if (a1->f0x14_8 != 0) {
        v10 = 0;
    L_b11:
        v11 = v_fsub32x4(u128(0xc58c780040a00000, 0xc569b000c58c7800), *(uint128_u *)a1->f0x18_64);
        v12 = v_shuffle32x4(v_fmul32x4(v11, v11), 0, 0, 1, 2, 7);
        v13 = v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7));
        if ((!(100.0f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7)))) & v10) == 0) goto L_b15;
    L_b12:
        sub_144767e50(a1);
        for (;;) {
            if (a1->f0x44_8 == 0) break;
            sub_1413ef3a0(a1, 0, 0);
        }
        if (local_59 != 0) {
            sub_1406965c0(a1, 0.0, a1->f0xe4_32, a1->f0xe8_32);
            return;
        }
        return;
    }
L_b15:
    if (a1->f0x44_8 == 0) {
        return;
    }
    v14 = 0;
    v15 = 0;
    do {
        if ((uint8_t)sub_145516af0(((struct s_14004af20_35 *)(a1)), ((struct s_1400aff80_0 *)(((uint32_t)((uint64_t)(uint8_t)v14 * 9) << 5) + a1->f0x48_64))) == 0) {
            sub_1413ef3a0(a1, (uint8_t)v14, 0);
            v14 = v14 - 1;
            v15 = 1;
        }
        v16 = v14 + 1;
        v14 = v16;
    } while (v14 < a1->f0x44_8);
    if ((local_59 & v15) == 0) {
        return;
    }
    sub_1406965c0(a1, 0.0, a1->f0xe4_32, a1->f0xe8_32);
    return;
}

uint64_t sub_1402b24e0(struct s_1402b24e0_0 *a1, int32_t a2)
{
    void *v1, *v2;
    uint64_t v3;
    float v4, v5, v6;
    uint32_t local_3c;
    uint128_t local_38;

    v1 = ((char *)((void *)a1)) + (int64_t)a2 * 48;
    *(uint32_u *)(((char *)(v1)) + 484) = 0;
    v2 = ((char *)(v1)) + 448;
    *(uint128_t *)v2 = 0;
    *(uint128_u *)(((char *)(v1)) + 461) = 0;
    v3 = sub_1402b25e0(((struct s_1402b25e0_0 *)(a1)));
    if ((uint8_t)v3 != 0) {
        if (a1->f0xa0_f32 > 0.0f) {
            sub_1402b4850(a1->f0x2a2_8 >> 7, a1->f0x294_32, a1->f0x298_32, a1, ((uint64_t)(((char *)(v1)) + 480)));
            v3 = sub_1402b2620(a1, ((struct s_140001550_33 *)(&local_38)), &local_3c);
            v4 = as_f32(local_3c);
            if (v4 > 0.0f) {
                v5 = 1.0f / v4;
                v6 = v5 * a1->f0x7c_f32;
                *(float_u *)(((char *)(v1)) + 464) = v6;
                *(float_u *)(((char *)(v1)) + 468) = f32_fma(v5, a1->f0xa0_f32, v6);
                *(uint32_u *)(((char *)(v1)) + 472) = a1->f0xc4_32;
                *(uint128_t *)v2 = local_38;
                *(uint8_t *)(((char *)(v1)) + 476) = 1;
            }
        }
    }
    return v3;
}

int32_t sub_1402b25e0(struct s_1402b25e0_0 *a1)
{
    struct s_1402b25e0_32 *v1;
    uint64_t v2;

    v1 = (struct s_1402b25e0_32 *)a1->f0x250_64;
    v2 = VCALL(v1, 1)(v1);
    if (__builtin_expect(!!((uint32_t)v2 != 0 && (uint32_t)v2 != 2), 0)) {
        return (v2 & 0xffffffffffffff00) | 1;
    }
    return sub_14517efa0(*(uint32_u *)(a1->f0x250_64 + 104));
}

uint64_t sub_1402b2620(struct s_1402b2620_0 *a1, struct s_1402b2620_1 *a2, void *a3)
{
    struct s_1402b2620_32 *v1, *v2, *v3;
    uint64_t v4;

    v1 = (struct s_1402b2620_32 *)a1->f0x250_64;
    *(uint32_u *)a3 = ((uint32_t (*)(FD_ANYARGS))VCALL(v1, 2))(v1, a1->f0xc4_32);
    *(uint64_u *)a2 = 0x3f8000003f800000;
    *(uint64_u *)(((char *)((void *)a2)) + 8) = 0x3f8000003f800000;
    v2 = (struct s_1402b2620_32 *)a1->f0x250_64;
    v3 = (struct s_1402b2620_32 *)VCALL(v2, 1)(v2, u128(0x3f8000003f800000, 0x3f8000003f800000));
    if ((uint32_t)(uint64_t)v3 != 1) {
        v3 = (struct s_1402b2620_32 *)a1->f0x250_64;
        v4 = v3->f0x58_64;
        *(uint128_t *)a2 = v_shuffle32x4((uint128_t)v4, (uint128_t)v4, 0, 1, 4, 4);
        *(float_u *)a3 = *(float_u *)a3 / as_f32((uint32_t)(v4 >> 32));
        a2->f0x4_32 = 0x3f800000;
        if (__builtin_expect(!!((a1->f0x2a2_8 & 0x10) != 0), 0)) {
            *(uint128_t *)a2 = *(uint128_u *)a2 ^ u128(0x8000000080000000, 0x8000000080000000);
        }
    }
    return (uint64_t)v3;
}

float class_14638d650::vf2(float a2)
{
    return a2 * 6.2831855f * this->f0x50_f32;
}

float class_14638d6a0::vf2(float a2)
{
    float v1;

    v1 = this->f0x50_f32;
    return a2 * (v1 + v1);
}

uint64_t sub_1402b26e0(uint64_t a1, void *a2, uint32_t a3)
{
    uint64_t v1, v9, v10;
    void *v2, *v37;
    struct s_1402b26e0_33 *v3;
    struct s_1402b26e0_35 *v4;
    uint128_t v5, v6, v7, v8, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25,
        v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36;
    uint8_t local_d8[64];

    v1 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40);
    v2 = (void *)(v1 + ((uint32_t)(uint16_t)a1 << 4));
    if (*(uint16_u *)(((char *)(v2)) + 8) == (uint16_t)(a1 >> 16)) {
        v3 = ((struct s_14002cd70_0 *)(*(ptr_u *)v2));
        if (v3 != NULL) {
            sub_1450f6d40(((struct s_1402feac0_46 *)(local_d8)), v3, a3);
            v1 = v3->f0x8_64;
            v4 = ((struct s_14002eb40_35 *)(*(ptr_u *)(v1 + 32)));
            if (v4 == NULL) {
                v5 = 0;
                v6 = 0x3f800000;
                v7 = 0x3f80000000000000;
                v8 = u128(0x3f800000, 0x0);
                goto L_b9;
            }
            v9 = a1 >> 32;
            if ((uint16_t)(a1 >> 32) == 0xfffe) {
                v5 = 0;
                v6 = 0x3f800000;
                v7 = 0x3f80000000000000;
                v8 = u128(0x3f800000, 0x0);
                goto L_b9;
            }
            if (v4->f0x10_8 != 6) {
                v5 = 0;
                v6 = 0x3f800000;
                v7 = 0x3f80000000000000;
                v8 = u128(0x3f800000, 0x0);
                goto L_b9;
            }
            v1 = ((uint64_t)(sub_1403dc2f0(v3, v9)));
            if ((uint16_t)v1 == 0xffff || (uint16_t)v1 >= v4->f0x9a_16) {
                v5 = 0;
                v6 = 0x3f800000;
                v7 = 0x3f80000000000000;
                v8 = u128(0x3f800000, 0x0);
                goto L_b9;
            }
            v1 = (uint32_t)(uint16_t)v1 << 6;
            v10 = v4->f0x78_64 + v1;
            v5 = *(uint128_t *)(v10 + 48);
            v6 = *(uint128_t *)v10;
            v7 = *(uint128_t *)(v10 + 16);
            v8 = *(uint128_t *)(v10 + 32);
            goto L_b9;
        }
        v1 = (uint64_t)v2;
    }
    *(uint64_u *)local_d8 = 0x3f800000;
    *(uint64_u *)&local_d8[8] = 0;
    *(uint64_u *)&local_d8[16] = 0x3f80000000000000;
    *(uint64_u *)&local_d8[24] = 0;
    *(uint64_u *)&local_d8[32] = 0;
    *(uint64_u *)&local_d8[40] = 0x3f800000;
    *(uint128_t *)&local_d8[48] = 0;
    v5 = 0;
    v6 = 0x3f800000;
    v7 = 0x3f80000000000000;
    v8 = u128(0x3f800000, 0x0);
L_b9:
    v11 = *(uint128_t *)&local_d8[16];
    v12 = *(uint128_t *)&local_d8[32];
    v13 = *(uint128_t *)local_d8;
    v14 = *(uint128_t *)&local_d8[48];
    v15 = v_fmul32x4(v5, v_fadd32x4(v_shuffle32x4(v11, v_shuffle32x4(v12, v11, 3, 0, 7, 4), 3, 3, 4, 6), u128(0x3f8000003f800000, 0x3f8000003f800000)));
    v16 = v_shuffle32x4(v_fmul32x4(v6, v6), 0, 0, 1, 2, 7);
    v17 = v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7));
    v18 = v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7));
    v19 = rsqrtps(v18);
    v20 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v18) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v19, v19), v18), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v19, v19), v18);
    v21 = rcpps(v20);
    v22 = v_select32x4(v_fcmp_oeq32x4(v20, v20 ^ u128(0x8000000080000000, 0x8000000080000000)), u128(0x4cbebc204cbebc20, 0x4cbebc204cbebc20), v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v20, v21, u128(0xbf800000bf800000, 0xbf800000bf800000))), v21, v21));
    v23 = v_fmul32x4(v22, v6);
    v24 = v_fmul32x4(v22, v7);
    v25 = v_fmul32x4(v22, v8);
    v26 = (uint32_t)v23;
    v27 = (uint32_t)v24;
    v28 = (uint32_t)v25;
    *(uint128_t *)local_d8 = v_fmuladd32x4(v12, v_shuffle32x4(v23, v23, 2, 2, 6, 6), v_fmuladd32x4(v11, v_shuffle32x4(v23, v23, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v26, v26, 0, 0, 0, 0), v13)));
    v29 = (uint32_t)v15;
    *(uint128_t *)&local_d8[16] = v_shuffle32x4(v_fmuladd32x4(v12, v_shuffle32x4(v24, v24, 2, 2, 6, 6), v_fmuladd32x4(v11, v_shuffle32x4(v24, v24, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v27, v27, 0, 0, 0, 0), v13))), v11, 0, 1, 2, 7);
    v30 = v_fmuladd32x4(v12, v_shuffle32x4(v15, v15, 2, 2, 6, 6), v_fmuladd32x4(v11, v_shuffle32x4(v15, v15, 1, 1, 5, 5), v_fmuladd32x4(v13, v_shuffle32x4(v29, v29, 0, 0, 0, 0), v14)));
    v31 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
    v32 = v_shuffle32x4(v30, v14, 0, 1, 2, 7);
    v33 = v_fround_rtz32x4(v_fmul32x4(v32, v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v31), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v31, v31)));
    *(uint128_t *)&local_d8[32] = v_shuffle32x4(v_fmuladd32x4(v12, v_shuffle32x4(v25, v25, 2, 2, 6, 6), v_fmuladd32x4(v11, v_shuffle32x4(v25, v25, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v28, v28, 0, 0, 0, 0), v13))), v12, 0, 1, 2, 7);
    v34 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v33));
    v35 = v_shuffle32x4(v_shuffle32x4(v30, v_fmuladd32x4(v_fneg32x4(v33), u128(0x4200000042000000, 0x4200000042000000), v32), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v34, v34, 0, 0, 0, 0), v14), 0, 1, 2, 7);
    v36 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v35, v35, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v37 = ((char *)(a2)) + 16;
    *(uint128_u *)v37 = *(uint128_u *)&local_d8[16];
    *(uint128_u *)(((char *)(a2)) + 32) = *(uint128_u *)&local_d8[32];
    *(uint128_u *)a2 = *(uint128_u *)local_d8;
    *(uint128_u *)v37 = *(uint128_u *)&local_d8[16];
    *(uint128_t *)(((char *)(a2)) + 48) = v_fmuladd32x4(v_shuffle64x2(v36, v36, 1, 3), 0x4200000042000000, v35);
    return v1;
}

void sub_1402b2a60(struct s_1402b2a60_0 *a1, uint8_t a2)
{
    uint32_t v1, v5, v6, v9, v15, v16, v24, v25, v26, v81;
    uint64_t v2, v27, v46, v80, v82, v83, v91, v103;
    struct s_1402b2a60_33 *v3, *v12;
    struct s_1402b2a60_32 *v4;
    void *v7, *v8, *v106, *v107, *v108;
    uint8_t v10, v13, v102;
    struct s_1402b2a60_34 *v11;
    struct s_1402b2a60_35 *v14;
    uint128_t v17, v18, v19, v20, v22, v23, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39,
        v40, v41, v42, v43, v44, v45, v47, v48, v49, v50, v51, v52, v53, v54, v55, v56, v57, v58, v59,
        v60, v61, v62, v63, v64, v65, v66, v67, v68, v69, v70, v71, v72, v73, v74, v75, v76, v77, v78,
        v79, v85, v86, v87, v88, v92, v93, v94, v95, v96, v97, v98, v99, v104, v105, v109, v110, v111,
        v112, v113, v114, v115, v116;
    bool v21;
    struct s_1402b2a60_39 *v84;
    uint16_t v89, v90;
    struct s_1402b2a60_40 *v100;
    struct s_1402b2a60_41 *v101;
    uint128_t local_158;
    uint8_t local_148[32];
    uint8_t local_128[64];
    uint128_t local_e8;

    v1 = a1->f0x5c_32;
    v2 = (uint64_t)v1 & 0x1ffff;
    if (v2 == 0x1ffff) {
        v3 = NULL;
    } else {
        v4 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3))));
        if (v4 == NULL) {
            v3 = NULL;
        } else {
            v5 = *(uint32_u *)(v4->f0x28_64 + (v2 << 2));
            if (((v5 >> 17) & 0x3ff) != v1 >> 22) {
                v3 = NULL;
            } else {
                v6 = v4->f0x30_32;
                if ((v5 & v6) != v6) {
                    v3 = NULL;
                } else {
                    v7 = (void *)v4->f0x0_64;
                    if (v7 == NULL) {
                        v3 = NULL;
                    } else {
                        v3 = ((struct s_1400016d0_33 *)(((char *)(v7)) + (uint32_t)v2 * v4->f0x8_32));
                        if (v3->f0x30_8 == 3) {
                            v8 = ((char *)((void *)v3)) + 56;
                            goto L_b10;
                        }
                    }
                }
            }
        }
    }
    v9 = a1->f0x30_32;
    v8 = (void *)(*(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v9 << 4));
    if (*(uint16_u *)(((char *)(v8)) + 8) != (uint16_t)(v9 >> 16)) {
        v10 = 0;
        v11 = NULL;
        goto L_b18;
    }
L_b10:
    v11 = ((struct class_146208640 *)(*(ptr_u *)v8));
    if (v11 == NULL) {
        v10 = 0;
    } else {
        v12 = (struct s_1402b2a60_33 *)v11->f0x48_64;
        if (__builtin_expect(!!(((v12 == NULL) | ((v11->f0x154_8 & 1) == 0)) != 0), 1)) {
            v10 = 1;
        } else {
            if (v12 != v3) {
                v13 = v12->f0x30_8;
                v14 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v13 << 3))));
                v15 = (uint32_t)(((uint64_t)v12 - v14->f0x0_64) / v14->f0x8_32) & 0x1ffff;
                v16 = *(uint32_u *)(v14->f0x28_64 + ((uint64_t)v15 << 2));
                a1->f0x38_8 = 1;
                a1->f0x5c_32 = (((uint32_t)v13 & 0x1f) << 17) | v15 | ((v16 << 5) & 0xffc00000);
                v10 = 0;
                goto L_b19;
            }
            v10 = 0;
        }
    }
L_b18:
    if (v3 == NULL) {
        sub_1400aff80(a1); return;
    }
    v12 = v3;
L_b19:
    v17 = *(uint128_t *)(((char *)((void *)a1)) + 64);
    v19 = a1->f0x50_32;
    v18 = *(uint128_t *)&a1->f0x50_32;
    v20 = v_shuffle32x4(v18, (uint128_t)a1->f0x58_32, 0, 1, 4, 3);
    v21 = (uint32_t)(v17 >> 96) == 0;
    if (v21) {
        v22 = v17;
        v23 = v_shuffle32x4(v20, v19, 0, 1, 2, 4);
    } else {
        if (__builtin_expect(!!((uint8_t)sub_142e7b1f0(v12, (uint32_t)(v17 >> 96), local_128, 0, ((uint64_t)(local_148))) == 0), 0)) {
            sub_1400aff80(a1);
            return;
        }
        if (v12->f0x30_8 == 3) {
            v24 = v12->f0x9c_32;
            if ((uint8_t)sub_144e72530(v24) != 0) {
                v25 = *(uint32_u *)*(uint64_u *)(((char *)(sub_144fab120(v24))) + 416);
                if ((uint8_t)sub_143988530(v25) == 0) {
                    v26 = *(uint32_u *)*(uint64_u *)(((char *)(sub_144fab120(v24))) + 416);
                    if ((uint8_t)sub_14062de20(v26) == 0) {
                        if ((uint8_t)sub_144eadaa0(((struct s_140833560_38 *)(sub_144fab120(v24)))) == 0) goto L_1402b2d54;
                    }
                }
                local_158 = *(uint128_t *)local_148;
                *(uint128_t *)(((char *)((void *)a1)) + 32) = local_158;
                goto L_1402b2d7d;
            }
        L_1402b2d54:
            local_e8 = *(uint128_t *)a1;
            v27 = a1->f0x30_64;
            sub_1402b1ef0(&local_e8, v27, &local_158);
            *(uint128_t *)(((char *)((void *)a1)) + 32) = local_158;
        }
    L_1402b2d7d:
        v28 = *(uint128_t *)local_128;
        v29 = (uint32_t)v17;
        v30 = *(uint128_t *)&local_128[16];
        v31 = *(uint128_t *)&local_128[32];
        v22 = v_fmuladd32x4(v31, v_shuffle32x4(v17, v17, 2, 2, 6, 6), v_fmuladd32x4(v30, v_shuffle32x4(v17, v17, 1, 1, 5, 5), v_fmuladd32x4(v28, v_shuffle32x4(v29, v29, 0, 0, 0, 0), *(uint128_u *)&local_128[48])));
        v23 = v_fmuladd32x4(v31, v_shuffle32x4(v20, v20, 2, 2, 6, 6), v_fmuladd32x4(v30, v_shuffle32x4(v18, v18, 1, 1, 5, 5), v_fmul32x4(v28, v_shuffle32x4(v19, v19, 0, 0, 0, 0))));
        if (v10 != 0) {
            v32 = *(uint128_t *)(((char *)((void *)v12)) + 64);
            v33 = *(uint128_t *)(((char *)((void *)v12)) + 112);
            v34 = *(uint128_t *)(((char *)((void *)v12)) + 80);
            v35 = (uint32_t)v22;
            v36 = *(uint128_t *)(((char *)((void *)v12)) + 96);
            v37 = *(uint128_t *)(((char *)((void *)v11)) + 128);
            *(uint128_t *)&local_148[16] = v36;
            v38 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
            v39 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v37, v37, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            v40 = v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v39, v39, 1, 3), v37);
            v41 = v_fmuladd32x4(v36, v_shuffle32x4(v22, v22, 2, 2, 6, 6), v_fmuladd32x4(v34, v_shuffle32x4(v22, v22, 1, 1, 5, 5), v_fmuladd32x4(v32, v_shuffle32x4(v35, v35, 0, 0, 0, 0), v33)));
            v42 = v_shuffle32x4(v41, v33, 0, 1, 2, 7);
            v43 = v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v38), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v38, v38);
            v44 = v_fround_rtz32x4(v_fmul32x4(v43, v42));
            v45 = v_fround_rtz32x4(v_fmul32x4(v40, v43));
            v46 = v_truncsats32to16x4(v_ftosi_rtz32x4(v45));
            v47 = v_shuffle32x4(v_shuffle32x4(v40, v_fmuladd32x4(v_fneg32x4(v45), u128(0x4200000042000000, 0x4200000042000000), v40), 4, 5, 2, 3), ((uint128_t)v46 << 64) | v46, 0, 1, 2, 4);
            v48 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v44));
            v49 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v47, v47, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            v50 = *(uint128_t *)(((char *)((void *)v11)) + 112);
            v51 = v_shuffle32x4(v_shuffle32x4(v41, v_fmuladd32x4(v_fneg32x4(v44), u128(0x4200000042000000, 0x4200000042000000), v42), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v48, v48, 0, 0, 0, 0), v33), 0, 1, 2, 7);
            v52 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v51, v51, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            v53 = *(uint128_t *)(((char *)((void *)v11)) + 96);
            v54 = *(uint128_t *)(((char *)((void *)v11)) + 80);
            v55 = v_shuffle32x4(v50, 0, 0, 1, 2, 7);
            v56 = v_shuffle32x4(v55, v55, 2, 0, 5, 7);
            v57 = v_shuffle32x4(v55, v55, 1, 2, 4, 7);
            v58 = v_shuffle32x4(v53, 0, 0, 1, 2, 7);
            v59 = v_shuffle32x4(v58, v58, 2, 0, 5, 7);
            v60 = v_shuffle32x4(v54, v54, 1, 2, 4, 7);
            v61 = v_shuffle32x4(v54, v54, 2, 0, 5, 7);
            v62 = v_shuffle32x4(v58, v58, 1, 2, 4, 7);
            v63 = v_fmuladd32x4(v_fneg32x4(v62), v61, v_fmul32x4(v59, v60));
            v64 = v_fmuladd32x4(v_fneg32x4(v57), v59, v_fmul32x4(v62, v56));
            v65 = v_fmuladd32x4(v_fneg32x4(v60), v56, v_fmul32x4(v57, v61));
            v66 = v_shuffle32x4(v_fmul32x4(v63, v50), 0, 0, 1, 2, 7);
            v67 = v_fadd32x4(v_shuffle32x4(v66, v66, 0, 2, 4, 6), v_shuffle32x4(v66, v66, 1, 3, 5, 7));
            v68 = v_fadd32x4(v_shuffle32x4(v67, v67, 0, 2, 4, 6), v_shuffle32x4(v67, v67, 1, 3, 5, 7));
            v69 = rcpps(v68);
            v70 = v_shuffle32x4(v65, 0, 0, 4, 1, 5);
            v71 = v_fmul32x4(v_fadd32x4(v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v49, v49, 1, 3), v47), v_fmuladd32x4(u128(0x8000000080000000, 0xc2000000c2000000), v_shuffle64x2(v52, v52, 1, 3), v_fneg32x4(v51))), v_fmuladd32x4(v_fmuladd32x4(v69, v68, u128(0xbf800000bf800000, 0xbf800000bf800000)), v69, v_fneg32x4(v69)));
            v72 = v_shuffle32x4(v64, v63, 0, 4, 1, 5);
            v73 = (uint32_t)v71;
            v74 = (uint32_t)v23;
            v75 = v_fmuladd32x4(v_shuffle32x4(v23, v23, 2, 2, 6, 6), *(uint128_u *)&local_148[16], v_fmuladd32x4(v34, v_shuffle32x4(v23, v23, 1, 1, 5, 5), v_fmul32x4(v32, v_shuffle32x4(v74, v74, 0, 0, 0, 0))));
            v76 = v_shuffle32x4(v54, v50, 0, 4, 1, 5);
            v77 = v_shuffle32x4(v53, 0, 0, 4, 1, 5);
            v78 = (uint32_t)v75;
            v79 = rcpps(u128(0x3f8000003f800000, 0x3f8000003f800000));
            v22 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v_shuffle32x4(v64, v63, 2, 6, 3, 7), v_shuffle32x4(v65, 0, 2, 6, 3, 7), 0, 4, 1, 5)), v_shuffle32x4(v71, v71, 2, 2, 6, 6), v_fneg32x4(v_fmuladd32x4(v_shuffle32x4(v72, v70, 2, 6, 3, 7), v_shuffle32x4(v71, v71, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v73, v73, 0, 0, 0, 0), v_shuffle32x4(v72, v70, 0, 4, 1, 5))))), v_fmuladd32x4(v_fmuladd32x4(v79, u128(0x3f8000003f800000, 0x3f8000003f800000), u128(0xbf800000bf800000, 0xbf800000bf800000)), v79, v_fneg32x4(v79)));
            v23 = v_fmuladd32x4(v_shuffle32x4(v_shuffle32x4(v54, v50, 2, 6, 3, 7), v_shuffle32x4(v53, 0, 2, 6, 3, 7), 0, 4, 1, 5), v_shuffle32x4(v75, v75, 2, 2, 6, 6), v_fmuladd32x4(v_shuffle32x4(v76, v77, 2, 6, 3, 7), v_shuffle32x4(v75, v75, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v76, v77, 0, 4, 1, 5), v_shuffle32x4(v78, v78, 0, 0, 0, 0))));
        }
    }
    if (v10 == 0) {
        v11 = (struct s_1402b2a60_34 *)v12->f0x38_64;
    }
    if (v11 != NULL) {
        if (v11->f0x10_32 != 0) {
            v80 = VCALL(v11, 22)(v11);
            if (v21 || (uint8_t)v80 == 0) {
                sub_144e43930(((struct s_14002cd70_0 *)(v11)), ((struct s_14016a100_0 *)(local_128)));
                a1->f0x30_64 = *(uint64_u *)local_128;
                *(uint128_t *)a1 = v22;
                *(uint128_t *)(((char *)((void *)a1)) + 16) = v23;
            } else {
                v81 = a1->f0x30_32;
                if (v81 == v11->f0x10_32) {
                    v82 = v81;
                } else {
                    v83 = sub_14010a630(v11, (uint32_t)(v17 >> 96));
                    sub_14540c4c0(v11, ((struct s_1402c5990_0 *)(local_128)), (uint32_t)v83);
                    v82 = *(uint64_u *)local_128;
                    a1->f0x30_64 = v82;
                }
                v84 = ((struct s_14002eb40_35 *)(*(ptr_u *)(v11->f0x8_64 + 32)));
                if (v84 == NULL) {
                    if ((uint32_t)v82 == 0) {
                        v85 = 0;
                        v86 = 0x3f800000;
                        v87 = u128(0x3f800000, 0x0);
                        v88 = 0x3f80000000000000;
                        goto L_b54;
                    }
                } else {
                    if (v84->f0x10_8 != 6) {
                        v85 = 0;
                        v86 = 0x3f800000;
                        v87 = u128(0x3f800000, 0x0);
                        v88 = 0x3f80000000000000;
                        goto L_b54;
                    }
                    v89 = a1->f0x34_16;
                    if (v89 == 0xfffe) {
                        v85 = 0;
                        v86 = 0x3f800000;
                        v87 = u128(0x3f800000, 0x0);
                        v88 = 0x3f80000000000000;
                        goto L_b54;
                    }
                    v90 = (uint16_t)sub_1403dc2f0(v11, v89);
                    if (v90 != 0xffff && v90 < v84->f0x9a_16) {
                        v91 = v84->f0x78_64 + ((uint32_t)v90 << 6);
                        v85 = *(uint128_t *)(v91 + 48);
                        v86 = *(uint128_t *)v91;
                        v87 = *(uint128_t *)(v91 + 32);
                        v88 = *(uint128_t *)(v91 + 16);
                        goto L_b54;
                    }
                }
                sub_1400aff80(a1);
                goto L_b55;
            L_b54:
                v92 = v_fsub32x4(v22, v85);
                v93 = v_shuffle32x4(v86, v87, 0, 4, 1, 5);
                v94 = v_shuffle32x4(v88, 0, 0, 4, 1, 5);
                v95 = v_shuffle32x4(v_shuffle32x4(v86, v87, 2, 6, 3, 7), v_shuffle32x4(v88, 0, 2, 6, 3, 7), 0, 4, 1, 5);
                v96 = v_shuffle32x4(v93, v94, 0, 4, 1, 5);
                v97 = v_shuffle32x4(v93, v94, 2, 6, 3, 7);
                v98 = (uint32_t)v92;
                v99 = (uint32_t)v23;
                *(uint128_t *)a1 = v_fmuladd32x4(v95, v_shuffle32x4(v92, v92, 2, 2, 6, 6), v_fmuladd32x4(v97, v_shuffle32x4(v92, v92, 1, 1, 5, 5), v_fmul32x4(v96, v_shuffle32x4(v98, v98, 0, 0, 0, 0))));
                *(uint128_t *)(((char *)((void *)a1)) + 16) = v_fmuladd32x4(v95, v_shuffle32x4(v23, v23, 2, 2, 6, 6), v_fmuladd32x4(v97, v_shuffle32x4(v23, v23, 1, 1, 5, 5), v_fmul32x4(v96, v_shuffle32x4(v99, v99, 0, 0, 0, 0))));
            }
        L_b55:
            if (__builtin_expect(!!(((a2 ^ 1) | (v12->f0x30_8 != 3)) != 0), 0)) {
                return;
            }
            v100 = (struct s_1402b2a60_40 *)sub_1450f21c0(v12->f0x9c_32);
            if (v100 == NULL) {
                return;
            }
            if ((uint8_t)sub_144ead4e0(v100->f0x8_64, ((void *)(v100->f0x28_64))) == 0) {
                v101 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abbe7d8));
                v102 = a1->f0x39_8;
                v103 = (uint32_t)(((uint64_t)v12 - v101->f0x0_64) / v101->f0x8_32) & 0x1ffff;
                *(uint32_u *)local_148 = v103 + ((*(uint32_u *)(v101->f0x28_64 + (v103 << 2)) << 5) & 0xffc00000) + 0x60000;
                *(uint8_t *)&local_148[4] = v102;
                *(ptr_u *)&local_148[8] = v11;
                *(ptr_u *)local_128 = local_148;
                *(ptr_u *)&local_128[8] = (void *)sub_142e7b300;
                *(ptr_u *)&local_128[16] = (void *)sub_1408d04c0;
                *(ptr_u *)&local_128[24] = (void *)sub_140004380;
                sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_128)));
                return;
            }
            if (v11->f0x156_8 != 1) {
                return;
            }
            sub_1405dfaf0(((void *)(v11->f0x20_64))); return;
        }
    }
    v104 = (uint32_t)v22;
    a1->f0x30_64 = 0xffffffff00000000;
    v105 = *(uint128_t *)(((char *)((void *)v12)) + 112);
    v106 = ((char *)((void *)v12)) + 64;
    v107 = ((char *)((void *)v12)) + 80;
    v108 = ((char *)((void *)v12)) + 96;
    v109 = v_fmuladd32x4(v_shuffle32x4(v22, v22, 2, 2, 6, 6), *(uint128_u *)v108, v_fmuladd32x4(v_shuffle32x4(v22, v22, 1, 1, 5, 5), *(uint128_u *)v107, v_fmuladd32x4(v_shuffle32x4(v104, v104, 0, 0, 0, 0), *(uint128_u *)v106, v105)));
    v110 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
    v111 = v_shuffle32x4(v109, v105, 0, 1, 2, 7);
    v112 = v_fround_rtz32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v110), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v110, v110), v111));
    v113 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v112));
    v114 = v_shuffle32x4(v_shuffle32x4(v109, v_fmuladd32x4(v_fneg32x4(v112), u128(0x4200000042000000, 0x4200000042000000), v111), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v113, v113, 0, 0, 0, 0), v105), 0, 1, 2, 7);
    v115 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v114, v114, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v116 = (uint32_t)v23;
    *(uint128_t *)a1 = v_fmuladd32x4(v_shuffle64x2(v115, v115, 1, 3), 0x4200000042000000, v114);
    *(uint128_t *)(((char *)((void *)a1)) + 16) = v_fmuladd32x4(v_shuffle32x4(v23, v23, 2, 2, 6, 6), *(uint128_u *)v108, v_fmuladd32x4(v_shuffle32x4(v23, v23, 1, 1, 5, 5), *(uint128_u *)v107, v_fmul32x4(v_shuffle32x4(v116, v116, 0, 0, 0, 0), *(uint128_u *)v106)));
    return;
}

void sub_1402b3450(struct s_1402b3450_0 *a1)
{
    uint64_t r8;
    int32_t v1, v2, v3;

    v1 = a1->f0x24_32;
    if (v1 >= 1) {
        v2 = v1;
        do {
            sub_1402b34f0(a1, (uint32_t)(v2 - 1), r8);
            v3 = a1->f0x24_32;
            v2 = v3;
            r8 = __clobbered_r8;
        } while (v2 > 0);
    }
    return;
}

void sub_1402b3480(uint32_t a1, void *a2)
{
    uint64_t v1, v2;

    if (a1 != 0) {
        v1 = a1;
        v2 = (v1 << 2) + (v1 << 5);
        do {
            sub_1402b34b0(a2);
            a2 = ((char *)(a2)) + 36;
            v2 = v2 - 36;
        } while (v2 != 0);
    }
    return;
}

void sub_1402b34b0(void *a1)
{
    struct s_1402b34b0_32 *v1;

    v1 = (struct s_1402b34b0_32 *)sub_14517ef50(*(uint32_u *)a1);
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        v1->f0x50_8 = v1->f0x50_8 | 4;
        sub_144fe1540(((struct class_14668ad08 *)(*(uint64_u *)&g_14a95dee0 + 0x20ba0)), *(uint32_u *)a1);
        *(uint32_u *)a1 = 0;
    }
    return;
}

void sub_1402b34f0(struct s_1402b34f0_0 *a1, uint32_t a2, uint64_t a3)
{
    uint64_t v1, v2, v7, v8, v14, v15, v16;
    uint16_t v3;
    struct s_1402b34f0_32 *v4;
    struct s_1402b34f0_33 *v5;
    void *v6, *v9, *v10, *v11;
    uint32_t v12, v13;
    bool v17;

    v1 = ((fn_t)*(uint64_u *)&g_14a95de50)(&g_14a95de38, 0xbc5b29e7, 1);
    if ((uint8_t)v1 != 0) {
        sub_1400fd6e0(((struct s_1400716e0_0 *)(&g_149fe5f10)));
    }
    v2 = (uint64_t)a2 << 1;
    v3 = *(uint16_u *)(a1->f0x28_64 + v2);
    v4 = (struct s_1402b34f0_32 *)sub_145033d30();
    sub_142125580(a1, ((struct s_142125580_1 *)(v4->f0x14_32 * v3 + v4->f0x8_64)));
    v5 = ((struct s_1402b34f0_33 *)(*(ptr_u *)&g_14a95dee0));
    sub_14517f350(((struct s_1400910d0_0 *)(((char *)((void *)v5)) + 0x20ba0)), ((struct class_14668a800 *)(a1)));
    v6 = (void *)a1->f0x28_64;
    v7 = a1->f0x24_32;
    v8 = v7 << 1;
    v9 = ((char *)(v6)) + v2;
    v10 = ((char *)(v9)) + 2;
    if ((uint64_t)v10 != (uint64_t)v6 + v8) {
        memmove(v9, v10, v8 - v2 - 2);
        v7 = a1->f0x24_32;
    }
    a1->f0x24_32 = (uint32_t)v7 - 1;
    v11 = (void *)v5->f0x20c08_64;
    if (v11 != NULL) {
        v12 = v5->f0x20c14_32;
        v13 = v3 * v12;
        v14 = (uint64_t)(uint16_t)(v13 / v12) << 32;
        v15 = v5->f0x20c00_64;
        for (;;) {
            *(uint16_u *)(((char *)(v11)) + v13) = (uint16_t)(v15 >> 32);
            v16 = atomic_cas64((uint64_t)&v5->f0x20c00_64, v15, (uint32_t)(v15 + 1) | (((v15 & 0xffff000000000000) | v14) + 0x1000000000000));
            v17 = v15 == v16;
            if (v15 != v16) {
                v15 = v17 ? v15 : v16;
            } else {
                break;
            }
        }
    }
    sub_1404fa330(((struct s_1400716e0_0 *)(&g_149fe5f10)), (uint8_t)v1); return;
}

void sub_1402b3620(void *a1, struct s_1402b3620_1 *a2, uint16_t a3, struct s_1402b3620_3 *a4)
{
    uint64_t v1;
    struct s_1402b3620_32 *v2;
    struct s_1402b3620_33 *v3;
    float v4, v8, v9;
    uint128_t v5;
    int16_t v6;
    void *v7;
    uint128_t local_38;

    local_38 = *(uint128_t *)a4;
    v1 = a4->f0x30_64;
    v2 = (struct s_1402b3620_32 *)sub_1402b3760(a2, a2->f0x24_32, v1, &local_38, 2);
    if (v2 == NULL) {
        return;
    }
    if (__builtin_expect(!!(a4->f0x6c_8 != 0), 0)) {
        v3 = ((struct s_1402b3620_33 *)(((char *)((void *)a4)) + 96));
        if (__builtin_expect(!!(a3 != 0), 0)) {
            if (__builtin_expect(!!(a4->f0x6e_8 == 1), 0)) {
                v3 = ((struct s_1402b3620_33 *)(((char *)(a1)) + 400));
            }
        } else if (a4->f0x6f_8 != 0) {
            v3 = ((struct s_1402b3620_33 *)(((char *)(a1)) + 400));
        }
    } else {
        v3 = ((struct s_1402b3620_33 *)(((char *)(a1)) + 400));
    }
    if (v3->f0xc_8 != 1) {
        v4 = v3->f0x4_f32;
        if (v4 > 0.0f) {
            v2->f0x40_f32 = v4;
        }
    }
    v2->f0x44_32 = 255;
    v2->f0x1c_32 = a4->f0x98_32;
    if (!(a2->f0x38_f32 > 0.0f)) {
        return;
    }
    if ((a4->f0xdc_8 & 8) != 0) {
        v5 = 0;
    } else {
        v6 = (uint16_t)(a4->f0xe0_64 >> 32);
        v7 = ((char *)(a1)) + ((uint32_t)v6 << 5);
        v8 = *(float_u *)(((char *)(v7)) + 120);
        if (*(uint8_t *)(((char *)(v7)) + 112) != 4) {
            v5 = (uint128_t)as_u32(v8);
        } else {
            v5 = (uint128_t)as_u32(f32_max_x86(v8, 0.0f));
        }
        if (v6 != a3) {
            v5 = v5 ^ u128(0x8000000080000000, 0x8000000080000000);
        }
    }
    v9 = a4->f0x110_f32;
    if (a3 != 0) {
        v9 = as_f32(as_u32(v9) ^ 0x80000000);
    }
    v2->f0xc_f32 = as_f32((uint32_t)v5) - v9;
    return;
}

void *sub_1402b3760(struct s_1402b3760_0 *a1, uint32_t a2, uint64_t a3, void *a4, uint32_t a5)
{
    uint32_t v1;
    uint64_t v2, v4, v8, v15;
    struct s_1402b3a00_0 *v3;
    struct s_1402c4ea0_0 *v5;
    struct s_1402c4ea0_0 *v6;
    int32_t v7;
    uint16_t v9, v13;
    struct s_1402b3760_35 *v10;
    struct s_1402c4ea0_0 *v11;
    struct s_1402b3760_34 *v12;
    void *v14, *v16;
    uint128_t local_58;

    v1 = a1->f0x24_32;
    v2 = a2;
    if (__builtin_expect(!!(v1 == a1->f0x20_32), 0)) {
        if (__builtin_expect(!!(v1 == 40), 0)) {
            return NULL;
        }
        if (v1 <= 39) {
            sub_1456ade00(((struct s_140003fc0_0 *)(((char *)((void *)a1)) + 32)), 40);
        }
    }
    v3 = (struct s_1402b3a00_0 *)sub_1402b3960(((struct s_1402b3960_0 *)(*(uint64_u *)&g_14a95dee0 + 0x20c00)), a5);
    if (__builtin_expect(!!(v3 == NULL), 0)) {
        return NULL;
    }
    local_58 = *(uint128_t *)a4;
    sub_1402b3a00(v3, a1, a3, ((struct s_140005a50_0 *)(&local_58)));
    v4 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)a3 << 4);
    if (__builtin_expect(!!(*(uint16_u *)(v4 + 8) == (uint16_t)(a3 >> 16)), 0)) {
        v5 = ((struct s_14002cd70_0 *)(*(ptr_u *)v4));
        if (v5 != NULL) {
            v6 = (struct s_1402c4ea0_0 *)sub_1402c4ea0(v5);
            if (*(uint64_u *)(*(uint64_u *)&g_14a95dee0 + 0x20c20) != 0) {
                if ((uint8_t)sub_1450efd40(v6) != 0) {
                    v7 = a1->f0x24_32;
                    if (v7 >= 1) {
                        v8 = 0;
                        do {
                            v9 = *(uint16_u *)(a1->f0x28_64 + (v8 << 1));
                            v10 = (struct s_1402b3760_35 *)sub_145033d30();
                            v11 = (struct s_1402c4ea0_0 *)sub_14507deb0(*(uint64_u *)(v10->f0x8_64 + v9 * v10->f0x14_32 + 56));
                            if (v11 == NULL) goto continue_b23;
                            if ((uint8_t)sub_1450efd40(v11) != 0) {
                                sub_144438c00(((struct s_144438f00_0 *)(*(uint64_u *)(*(uint64_u *)&g_14a95dee0 + 0x20c20))), v6, v11);
                                goto L_b5;
                            }
                        continue_b23:
                            v8 = v8 + 1;
                        } while ((uint64_t)v7 != v8);
                    }
                }
            }
        }
    }
L_b5:
    v12 = (struct s_1402b3760_34 *)sub_145033d30();
    v13 = ((uint32_t)(uint64_t)v3 - v12->f0x8_32) / v12->f0x14_32;
    v14 = (void *)a1->f0x28_64;
    if (__builtin_expect(!!(a1->f0x24_32 != a2), 0)) {
        v15 = ((uint64_t)(sub_1448a3250(((struct s_140003fc0_0 *)(((char *)((void *)a1)) + 32)), ((char *)(v14)) + (v2 << 1))));
        *(uint16_u *)v15 = v13;
    } else {
        if (a1->f0x20_32 == a2) {
            sub_1456ade00(((struct s_140003fc0_0 *)(((char *)((void *)a1)) + 32)), (a2 > 1 ? a2 >> 1 : 1) + a2);
            v2 = a1->f0x24_32;
            v14 = (void *)a1->f0x28_64;
        }
        a1->f0x24_32 = v2 + 1;
        if (__builtin_expect(!!(v14 != NULL), 0)) {
            v16 = ((char *)(v14)) + ((uint64_t)(uint32_t)v2 << 1);
            *(uint16_u *)v16 = v13;
        }
    }
    sub_1402b3ac0(a1, v3);
    sub_14517f350(((struct s_1400910d0_0 *)(*(uint64_u *)&g_14a95dee0 + 0x20ba0)), ((struct class_14668a800 *)(a1)));
    return (void *)v3;
}

void *sub_1402b3960(struct s_1402b3960_0 *a1, uint32_t a2)
{
    uint16_t v1;
    void *v2, *v5;
    uint32_t v3;
    uint64_t v4, v6, v7;
    bool v8;

    v1 = a1->f0x6_16;
    if (a2 == 0) {
        if (a1->f0x18_32 + a1->f0x1c_32 >= v1) {
            return NULL;
        }
    } else if (a2 != 1) {
        if (v1 == 0) {
            return NULL;
        }
    } else if (a1->f0x1c_32 >= v1) {
        return NULL;
    }
    v2 = (void *)a1->f0x8_64;
    v3 = a1->f0x14_32;
    v4 = a1->f0x0_64;
    if ((~v4 & 0xffff00000000) == 0) {
        return NULL;
    }
    for (;;) {
        v5 = ((char *)(v2)) + (uint16_t)(v4 >> 32) * v3;
        v6 = (uint32_t)(v4 + 1) | ((v4 & 0xffff000000000000) + 0xffff000000000000) | ((uint64_t)*(uint16_u *)v5 << 32);
        v7 = atomic_cas64((uint64_t)a1, v4, v6);
        v8 = v4 == v7;
        v4 = v8 ? v4 : v7;
        if (v8) break;
        if ((~v4 & 0xffff00000000) == 0) {
            return NULL;
        }
    }
    return v5;
}

struct s_1402b3a00_0 *sub_1402b3a00(struct s_1402b3a00_0 *a1, void *a2, uint64_t a3, struct s_1402b3a00_3 *a4)
{
    uint128_t v1, v2, v3, v4;
    uint8_t local_68[64];

    *(uint128_t *)(((char *)((void *)a1)) + 16) = v_shuffle32x4(*(uint128_t *)a4, 0x3f800000, 0, 1, 2, 4);
    *(uint128_t *)(((char *)((void *)a1)) + 32) = 0;
    a1->f0x30_64 = (uint64_t)a2;
    a1->f0x38_64 = a3;
    a1->f0x40_64 = 0;
    a1->f0x48_16 = 0xffff;
    a1->f0x4a_8 = a1->f0x4a_8 & 0xfe;
    __unknown("unlifted vcvtps2ph",   -1.0f,   &v1);
    sub_1402b26e0(a3, local_68, (uint32_t)(uint16_t)v1 | 0x10000);
    v2 = a4->f0x0_32;
    v3 = a4->f0x4_32;
    v4 = a4->f0x8_32;
    *(uint128_t *)a1 = v_shuffle32x4(v_fmuladd32x4(v_shuffle32x4(v4, v4, 0, 0, 0, 0), *(uint128_u *)&local_68[32], v_fmuladd32x4(v_shuffle32x4(v3, v3, 0, 0, 0, 0), *(uint128_u *)&local_68[16], v_fmuladd32x4(*(uint128_t *)local_68, v_shuffle32x4(v2, v2, 0, 0, 0, 0), *(uint128_u *)&local_68[48]))), 0, 0, 1, 2, 7);
    return a1;
}

void sub_1402b3ac0(struct s_1402b3ac0_0 *a1, struct s_1402b3ac0_1 *a2)
{
    struct s_1402b3ac0_32 *v1;
    struct s_1402b3ac0_33 *v2;
    uint16_t v3, v8;
    uint32_t v4, v9;
    void *v5;
    uint64_t v6, v7, v11;
    struct s_1402b3ac0_34 *v10;

    v1 = (struct s_1402b3ac0_32 *)sub_14507deb0(a2->f0x38_64);
    if (v1 == NULL) {
        return;
    }
    sub_1400fd6e0(((struct s_1400716e0_0 *)(&g_149fe5f10)));
    v2 = (struct s_1402b3ac0_33 *)sub_145033d30();
    v3 = ((uint32_t)(uint64_t)a2 - v2->f0x8_32) / v2->f0x14_32;
    v4 = a1->f0x24_32;
    if (v4 != 0) {
        v5 = (void *)a1->f0x28_64;
        v6 = (uint64_t)v4 << 1;
        v7 = 0;
        for (;;) {
            v8 = *(uint16_u *)(((char *)(v5)) + v7);
            if (__builtin_expect(!!(v8 != v3), 0)) {
                v9 = a2->f0x38_32;
                v10 = (struct s_1402b3ac0_34 *)sub_145033d30();
                v11 = v10->f0x8_64 + v8 * v10->f0x14_32;
                if (*(uint32_u *)(v11 + 56) == v9) {
                    if (__builtin_expect(!!((*(uint8_t *)(v11 + 74) & 1) != 0), 1)) {
                        sub_140522430(((struct s_1400716e0_0 *)(&g_149fe5f10))); return;
                    }
                }
            }
            v7 = v7 + 2;
            if (v6 == v7) break;
        }
    }
    a2->f0x48_16 = v1->f0x136_16;
    a2->f0x4a_8 = a2->f0x4a_8 | 1;
    v1->f0x136_16 = v3;
    sub_140522430(((struct s_1400716e0_0 *)(&g_149fe5f10))); return;
}

float class_14638d6f0::vf2(float a2)
{
    float v1;

    v1 = this->f0x14_f32;
    return a2 * this->f0x38_f32 * as_f32((uint32_t)-(int32_t)(v1 != 0.0f) & as_u32(1.0f / v1));
}

uint64_t sub_1402b3bd0(struct s_1402b3bd0_0 *a1, uint32_t a2)
{
    uint8_t v1, v12, v13;
    uint64_t v2, v4, v9, v14, v16, v18, v20, v22, v25, v29, v31, v32, v34;
    uint32_t v3, v6;
    int16_t v5, v10, v27, v33;
    struct s_1402b3bd0_34 *v7;
    void *v8, *v15, *v19, *v21, *v26;
    struct s_1402b3bd0_35 *v11;
    struct s_1402b3bd0_36 *v17;
    struct s_1402b3bd0_37 *v23;
    struct s_1402b3bd0_38 *v24;
    struct s_1402b3bd0_40 *v28;
    struct s_1402b3bd0_33 *v30, *v35;
    uint8_t local_59;
    uint8_t local_58[24];

    v1 = a2;
    v2 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4840;
    if (__builtin_expect(!!(*(uint16_u *)v2 != 0), 0)) {
        v3 = 0xffffffff;
    } else {
        v4 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4976;
        v5 = *(uint16_u *)v4;
        if (v5 != 0) {
            v6 = v5;
        } else {
            sub_1400716e0(((struct s_1400716e0_0 *)(&g_14a95deb8)));
            v6 = *(uint16_u *)v4;
        }
        *(uint16_u *)v4 = v6 + 1;
        v7 = (struct s_1402b3bd0_34 *)a1->f0x38_64;
        if (__builtin_expect(!!(v7 == NULL), 0)) {
            v3 = 0xffffffff;
        } else {
            v8 = (void *)*(uint64_t __seg_gs *)0x58;
            v9 = *(uint64_u *)v8 + 4842;
            v10 = *(uint16_u *)v9;
            v11 = ((struct s_140003a10_33 *)(*(ptr_u *)(((char *)(v8)) + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
            v12 = v11->f0x8_8;
            v13 = v12;
            if (v10 != 0) {
                local_59 = a2;
                v14 = v7->f0xa8_64;
                if (v12 == 0) {
                    v13 = 0;
                    v15 = (void *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4848);
                    v16 = 0;
                    for (;;) {
                        if (v13 == 0) {
                            sub_1455db994();
                            v17 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
                            v13 = v17->f0x8_8;
                        }
                        if (*(uint64_u *)v15 == v14) break;
                        v18 = *(uint16_u *)v9;
                        v16 = v16 + 1;
                        if (v16 >= v18) {
                            v1 = local_59;
                            goto L_b17;
                        }
                        v15 = ((char *)(v15)) + 16;
                    }
                } else {
                    v19 = (void *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4848);
                    v16 = 0;
                    while (*(uint64_u *)v19 != v14) {
                        v16 = v16 + 1;
                        if (v10 == v16) {
                            v1 = local_59;
                            *(uint16_u *)v9 = v10 + 1;
                            v18 = v10;
                            goto L_b19;
                        }
                        v19 = ((char *)(v19)) + 16;
                    }
                }
                v1 = local_59;
                v20 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + (v16 << 4) + 4856;
                *(uint16_u *)v20 = *(uint16_u *)v20 + 1;
                v3 = (uint16_t)v16;
                goto L_b21;
            }
            v18 = 0;
        L_b17:
            *(uint16_u *)v9 = v18 + 1;
            if (v13 == 0) {
                sub_1455db994();
            }
        L_b19:
            v21 = (void *)v7->f0xa8_64;
            v22 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + ((uint32_t)(uint16_t)v18 << 4);
            *(ptr_u *)(v22 + 4848) = v21;
            *(uint16_u *)(v22 + 4856) = 1;
            sub_1400716e0(((struct s_1400716e0_0 *)(((char *)(v21)) + 8)));
            v3 = (uint16_t)v18;
        }
    }
L_b21:
    v23 = (struct s_1402b3bd0_37 *)a1->f0x8_64;
    v24 = (struct s_1402b3bd0_38 *)v23->f0x20_64;
    if (v24->f0x10_8 == 6 && v24->f0x9a_16 != 0) {
        sub_1450354d0(v24);
        sub_145035af0(v24, v1);
        v23 = (struct s_1402b3bd0_37 *)sub_144f5b4e0(v24, local_58);
        if (a1->f0x10_32 != 0) {
            v23 = (struct s_1402b3bd0_37 *)a1->f0x38_64;
            if (v23 != NULL) {
                *(uint8_t *)(((char *)((void *)v23)) + 207) = *(uint8_t *)(((char *)((void *)v23)) + 207) | 1;
            }
            a1->f0x18_8 = a1->f0x18_8 | 4;
            if (a1->f0x13c_16 == 0xffff) {
                v23 = (struct s_1402b3bd0_37 *)((struct class_1466228f0 *)(*(uint64_u *)&g_14abbf348))->sub_1420f2150(a1);
            }
        }
    }
    if (*(uint16_u *)v2 != 0) {
        return (uint64_t)v23;
    }
    if ((int32_t)v3 >= 0) {
        if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
            sub_1455db994();
        }
        v25 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + ((uint64_t)v3 << 4);
        v26 = (void *)(v25 + 4856);
        v27 = *(uint16_u *)v26;
        *(uint16_u *)v26 = v27 - 1;
        if (v27 == 1) {
            v28 = ((struct s_1400095e0_35 *)(*(ptr_u *)(v25 + 4848)));
            v29 = v28->f0x20_64;
            if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1), 0)) {
                v30 = ((struct s_14002dab0_33 *)(*(ptr_u *)*(uint64_t __seg_gs *)0x58));
                v30->f0x1440_8 = 1;
                v31 = sub_1400063f0();
                v30->f0x1438_64 = v31;
            } else {
                v31 = *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5176);
            }
            if (v31 != v29) {
                sub_1402c59f0(((struct s_140007c20_0 *)(((char *)((void *)v28)) + 8)));
            }
            v32 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4842;
            *(uint16_u *)v32 = *(uint16_u *)v32 - 1;
        }
    }
    v23 = ((struct s_140038650_32 *)(*(ptr_u *)*(uint64_t __seg_gs *)0x58));
    v33 = *(uint16_u *)(((char *)((void *)v23)) + 4976);
    *(uint16_u *)(((char *)((void *)v23)) + 4976) = v33 - 1;
    if (v33 != 1) {
        return (uint64_t)v23;
    }
    v34 = *(uint64_u *)&g_14a95ded0;
    if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1) {
        v35 = ((struct s_14002dab0_33 *)(*(ptr_u *)*(uint64_t __seg_gs *)0x58));
        v35->f0x1440_8 = 1;
        v23 = (struct s_1402b3bd0_37 *)sub_1400063f0();
        v35->f0x1438_64 = (uint64_t)v23;
    } else {
        v23 = ((struct s_140038650_32 *)(*(ptr_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5176)));
    }
    if ((uint64_t)v23 != v34) {
        return sub_1402c59f0(((struct s_140007c20_0 *)(&g_14a95deb8)));
    }
    return (uint64_t)v23;
}

void sub_1402b3f60(struct s_1402b3f60_0 *a1, uint8_t a2)
{
    uint32_t v1;
    void *v2, *v8, *v9;
    uint64_t v3, v4, v6, v7, v11, v13, v15;
    struct s_1402b4400_0 *v5;
    struct s_1402b3f60_32 *v10;
    uint8_t v12;
    uint128_t v14;
    uint8_t local_e8[32];
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint8_t local_88[16];

    if ((a1->f0x1bc_8 & 2) == 0) {
        return;
    }
    v1 = a1->f0x44_32;
    if (__builtin_expect(!!(v1 == 0), 0)) {
        return;
    }
    v2 = (void *)a1->f0x48_64;
    if (__builtin_expect(!!(a2 == 0), 1)) {
        v3 = ((uint64_t)v1 << 5) + ((uint64_t)v1 << 8);
        v4 = 0;
        for (;;) {
            v5 = (struct s_1402b4400_0 *)sub_14507deb0(*(uint64_u *)(((char *)(v2)) + v4 + 48));
            if (v5 != NULL) {
                *(uint64_u *)local_e8 = 0;
                *(uint64_u *)&local_e8[8] = 0xffffffff00000000;
                *(uint16_u *)&local_e8[16] = 5;
                sub_1402b4400(v5, local_e8);
            }
            v4 = v4 + 288;
            if (__builtin_expect(!!(v3 == v4), 1)) {
                return;
            }
        }
    }
    v6 = ((uint64_t)v1 << 5) + ((uint64_t)v1 << 8);
    v7 = 0;
    for (;;) {
        v8 = ((char *)(v2)) + v7;
        v9 = ((char *)(v8)) + 48;
        v10 = (struct s_1402b3f60_32 *)sub_14507deb0(*(uint64_u *)v9);
        if (v10 != NULL) {
            *(uint64_u *)local_e8 = 0;
            *(uint64_u *)&local_e8[8] = 0xffffffff00000000;
            *(uint16_u *)&local_e8[16] = 5;
            sub_1402b4400(((struct s_14002cd70_0 *)(v10)), local_e8);
            if (((uint8_t (*)(FD_ANYARGS))VCALL(v10, 25))(v10, 0, 0)   != 0) {
                v11 = *(uint64_u *)&g_14a95dee0 + 0x20e01;
                v12 = *(uint8_t *)v11;
                v13 = *(uint64_u *)v9;
                *(uint8_t *)v11 = 1;
                local_b8 = *(uint128_t *)(((char *)(v8)) + 16);
                sub_1402b41b0(&local_b8, v13, local_e8);
                v14 = v_fmul32x4(u128(0x3c23d70a3c23d70a, 0x3c23d70a3c23d70a), *(uint128_u *)local_e8);
                local_98 = 0;
                local_a8 = u128(0x3f8000003f800000, 0x3f8000003f800000);
                *(uint128_t *)local_e8 = v14;
                *(uint32_u *)&local_e8[16] = 0x3f800000;
                *(uint16_u *)&local_e8[20] = 0;
                v15 = *(uint64_u *)v9;
                *(uint64_u *)&local_e8[24] = 0;
                local_c8 = *(uint128_t *)v8;
                sub_1402b1ef0(&local_c8, v15, local_88);
                sub_14159ee60(*(uint64_u *)v9, local_88, ((struct s_140295220_2 *)(local_e8)), &local_a8, 0, 0xffffffff00000000, ((uint64_t)(&local_98)), 0, 0);
                *(uint8_t *)(*(uint64_u *)&g_14a95dee0 + 0x20e01) = v12;
            }
        }
        v7 = v7 + 288;
        if (v6 == v7) break;
    }
    return;
}

void sub_1402b41b0(void *a1, uint64_t a2, void *a3)
{
    uint128_t v1, v3, v4, v5, v6, v9, v10, v11, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25,
        v26, v27, v28, v29, v30;
    uint64_t v2, v12, v14;
    struct s_1402b41b0_33 *v7;
    struct s_1402b41b0_35 *v8;
    uint16_t v13;

    v1 = *(uint128_t *)a1;
    v2 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)a2 << 4);
    if (*(uint16_u *)(v2 + 8) != (uint16_t)(a2 >> 16)) {
        v3 = 0x3f800000;
        v4 = 0x3f80000000000000;
        v5 = u128(0x3f800000, 0x0);
        v6 = (uint32_t)v1;
        *(uint128_t *)a3 = v_fmuladd32x4(v5, v_shuffle32x4(v1, v1, 2, 2, 6, 6), v_fmuladd32x4(v4, v_shuffle32x4(v1, v1, 1, 1, 5, 5), v_fmul32x4(v3, v_shuffle32x4(v6, v6, 0, 0, 0, 0))));
        return;
    }
    v7 = ((struct s_1402b41b0_33 *)(*(ptr_u *)v2));
    if (v7 == NULL) {
        v3 = 0x3f800000;
        v4 = 0x3f80000000000000;
        v5 = u128(0x3f800000, 0x0);
        v6 = (uint32_t)v1;
        *(uint128_t *)a3 = v_fmuladd32x4(v5, v_shuffle32x4(v1, v1, 2, 2, 6, 6), v_fmuladd32x4(v4, v_shuffle32x4(v1, v1, 1, 1, 5, 5), v_fmul32x4(v3, v_shuffle32x4(v6, v6, 0, 0, 0, 0))));
        return;
    }
    v8 = ((struct s_140066dc0_40 *)(*(ptr_u *)(v7->f0x8_64 + 32)));
    if (v8 == NULL) {
        v9 = 0x3f800000;
        v10 = u128(0x3f800000, 0x0);
        v11 = 0x3f80000000000000;
    } else {
        v12 = a2 >> 32;
        if ((uint16_t)(a2 >> 32) == 0xfffe) {
            v9 = 0x3f800000;
            v10 = u128(0x3f800000, 0x0);
            v11 = 0x3f80000000000000;
        } else if (v8->f0x10_8 != 6) {
            v9 = 0x3f800000;
            v10 = u128(0x3f800000, 0x0);
            v11 = 0x3f80000000000000;
        } else {
            v13 = (uint16_t)sub_1403dc2f0(v7, v12);
            if (v13 == 0xffff) {
                v9 = 0x3f800000;
                v10 = u128(0x3f800000, 0x0);
                v11 = 0x3f80000000000000;
            } else if (v13 >= v8->f0x9a_16) {
                v9 = 0x3f800000;
                v10 = u128(0x3f800000, 0x0);
                v11 = 0x3f80000000000000;
            } else {
                v14 = v8->f0x78_64 + ((uint32_t)v13 << 6);
                v9 = *(uint128_t *)v14;
                v10 = *(uint128_t *)(v14 + 32);
                v11 = *(uint128_t *)(v14 + 16);
            }
        }
    }
    v15 = *(uint128_t *)(((char *)((void *)v7)) + 80);
    v16 = v_shuffle32x4(0, *(uint128_u *)(((char *)((void *)v7)) + 96), 4, 5, 6, 3);
    v17 = v_shuffle32x4(0, *(uint128_u *)(((char *)((void *)v7)) + 112), 4, 5, 6, 3);
    v18 = v_shuffle32x4(v_fmul32x4(v9, v9), 0, 0, 1, 2, 7);
    v19 = v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7));
    v20 = v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7));
    v21 = rsqrtps(v20);
    v22 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v20) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v21, v21), v20), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v21, v21), v20);
    v23 = rcpps(v22);
    v24 = v_select32x4(v_fcmp_oeq32x4(v22 ^ u128(0x8000000080000000, 0x8000000080000000), v22), u128(0x4cbebc204cbebc20, 0x4cbebc204cbebc20), v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v22, v23, u128(0xbf800000bf800000, 0xbf800000bf800000))), v23, v23));
    v25 = v_fmul32x4(v9, v24);
    v26 = v_fmul32x4(v24, v10);
    v27 = v_fmul32x4(v11, v24);
    v28 = (uint32_t)v25;
    v29 = (uint32_t)v26;
    v30 = (uint32_t)v27;
    v3 = v_fmuladd32x4(v17, v_shuffle32x4(v25, v25, 2, 2, 6, 6), v_fmuladd32x4(v16, v_shuffle32x4(v25, v25, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v28, v28, 0, 0, 0, 0), v15)));
    v4 = v_shuffle32x4(v_fmuladd32x4(v17, v_shuffle32x4(v27, v27, 2, 2, 6, 6), v_fmuladd32x4(v16, v_shuffle32x4(v27, v27, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v30, v30, 0, 0, 0, 0), v15))), 0, 0, 1, 2, 7);
    v5 = v_shuffle32x4(v_fmuladd32x4(v17, v_shuffle32x4(v26, v26, 2, 2, 6, 6), v_fmuladd32x4(v16, v_shuffle32x4(v26, v26, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v29, v29, 0, 0, 0, 0), v15))), 0, 0, 1, 2, 7);
    v6 = (uint32_t)v1;
    *(uint128_t *)a3 = v_fmuladd32x4(v5, v_shuffle32x4(v1, v1, 2, 2, 6, 6), v_fmuladd32x4(v4, v_shuffle32x4(v1, v1, 1, 1, 5, 5), v_fmul32x4(v3, v_shuffle32x4(v6, v6, 0, 0, 0, 0))));
    return;
}

void *sub_1402b4400(struct s_1402b4400_0 *a1, void *a2)
{
    struct s_1402b4400_33 *v1, *v6;
    uint32_t v2, v7, v11, v15, v19;
    uint64_t v3, v4, v5, v9, v18, v20, v23, v28, v30, v32, v34, v36, v38, v39, v43, v45, v46, v47, v49,
        v51;
    bool v8;
    void *v10, *v14, *v16, *v22, *v29, *v33, *v40;
    uint128_t v12;
    struct s_1402b4400_34 *v13;
    struct s_1402b4400_36 *v17, *v37;
    int16_t v21, v24, v41, v48;
    struct s_1402b4400_38 *v25;
    uint8_t v26, v27;
    struct s_1402b4400_39 *v31;
    struct s_1402b4400_40 *v35;
    struct s_1402b4400_42 *v42;
    struct s_1402b4400_37 *v44, *v50;
    uint128_t local_58;

    if (__builtin_expect(!!(a1->f0x156_8 != 2 && (int8_t)a1->f0x1a_8 > -1), 0)) {
        return NULL;
    }
    if ((a1->f0x1e_8 & 2) != 0) {
        return NULL;
    }
    v1 = ((struct s_1402b4400_33 *)(*(ptr_u *)&g_14a95dee0));
    v2 = v1->f0x20e08_32;
    v3 = v1->f0x20e0c_32;
    for (;;) {
        if (__builtin_expect(!!((uint32_t)v3 == v2), 0)) {
            v4 = v2;
            v5 = v2;
            v6 = v1;
            break;
        }
        v7 = atomic_cas32((uint64_t)&v1->f0x20e0c_32, (uint32_t)v3, (uint32_t)(v3 + 1));
        v8 = (uint32_t)v3 == v7;
        v9 = v8 ? v3 : (uint64_t)v7;
        if (__builtin_expect(!!((uint32_t)v3 == v7), 1)) {
            v10 = (void *)v1->f0x20e10_64;
            v4 = (uint32_t)v9;
            if (v10 == NULL) {
                v11 = v2;
                v6 = v1;
            } else {
                v12 = *(uint128_u *)(((char *)(a2)) + 8);
                v13 = ((struct s_140003340_34 *)(*(ptr_u *)a2));
                v14 = ((char *)(v10)) + v4 * 80;
                local_58 = v12;
                *(uint32_u *)v14 = a1->f0x10_32;
                *(uint32_u *)(((char *)(v14)) + 4) = *(uint32_u *)(sub_1402c4ea0(a1) + 16);
                if (v13 == NULL) {
                    v15 = 0;
                } else {
                    v15 = v13->f0x10_32;
                }
                *(uint32_u *)(((char *)(v14)) + 48) = v15;
                *(ptr_u *)(((char *)(v14)) + 56) = v13;
                *(uint128_u *)(((char *)(v14)) + 64) = v12;
                v6 = ((struct s_1402b4400_33 *)(*(ptr_u *)&g_14a95dee0));
                v11 = v6->f0x20e08_32;
            }
            v5 = v11;
            break;
        }
        v3 = v9;
    }
    v16 = (void *)(v4 * 80 + v1->f0x20e10_64);
    if (__builtin_expect(!!((uint64_t)v16 == v5 * 80 + v6->f0x20e10_64), 0)) {
        return NULL;
    }
    v17 = (struct s_1402b4400_36 *)a1->f0x38_64;
    if (v17 == NULL) {
        a1->f0x1e_8 = a1->f0x1e_8 | 2;
        return v16;
    }
    v18 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4840;
    if (*(uint16_u *)v18 != 0) {
        v19 = 0xffffffff;
    } else {
        v20 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4976;
        v21 = *(uint16_u *)v20;
        if (v21 == 0) {
            sub_1400716e0(((struct s_1400716e0_0 *)(&g_14a95deb8)));
            v17 = (struct s_1402b4400_36 *)a1->f0x38_64;
            *(uint16_u *)v20 = *(uint16_u *)v20 + 1;
            if (v17 == NULL) {
                if (*(uint16_u *)v18 == 0) goto L_b47;
                a1->f0x1e_8 = a1->f0x1e_8 | 2;
                return v16;
            }
        } else {
            *(uint16_u *)v20 = v21 + 1;
        }
        v22 = (void *)*(uint64_t __seg_gs *)0x58;
        v23 = *(uint64_u *)v22 + 4842;
        v24 = *(uint16_u *)v23;
        v25 = ((struct s_140003a10_33 *)(*(ptr_u *)(((char *)(v22)) + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
        v26 = v25->f0x8_8;
        v27 = v26;
        if (v24 != 0) {
            v28 = v17->f0xa8_64;
            if (v26 == 0) {
                v27 = 0;
                v29 = (void *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4848);
                v30 = 0;
                for (;;) {
                    if (v27 == 0) {
                        sub_1455db994();
                        v31 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
                        v27 = v31->f0x8_8;
                    }
                    if (*(uint64_u *)v29 == v28) break;
                    v32 = *(uint16_u *)v23;
                    v30 = v30 + 1;
                    if (v30 >= v32) goto L_b31;
                    v29 = ((char *)(v29)) + 16;
                }
            } else {
                v33 = (void *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4848);
                v30 = 0;
                while (*(uint64_u *)v33 != v28) {
                    v30 = v30 + 1;
                    if (__builtin_expect(!!(v24 == v30), 1)) {
                        *(uint16_u *)v23 = v24 + 1;
                        v32 = v24;
                        goto L_b33;
                    }
                    v33 = ((char *)(v33)) + 16;
                }
            }
            v34 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + (v30 << 4) + 4856;
            *(uint16_u *)v34 = *(uint16_u *)v34 + 1;
            v19 = (uint16_t)v30;
            goto L_b35;
        }
        v32 = 0;
    L_b31:
        *(uint16_u *)v23 = v32 + 1;
        if (v27 == 0) {
            sub_1455db994();
        }
    L_b33:
        v35 = (struct s_1402b4400_40 *)v17->f0xa8_64;
        v36 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + ((uint32_t)(uint16_t)v32 << 4);
        *(ptr_u *)(v36 + 4848) = v35;
        *(uint16_u *)(v36 + 4856) = 1;
        sub_1400716e0(((struct s_1400716e0_0 *)(((char *)((void *)v35)) + 8)));
        v19 = (uint16_t)v32;
    }
L_b35:
    v37 = (struct s_1402b4400_36 *)a1->f0x38_64;
    if (v37 != NULL) {
        v38 = v37->f0xa8_64 + 83;
        *(uint8_t *)v38 = *(uint8_t *)v38 | 1;
    }
    if (*(uint16_u *)v18 != 0) {
        a1->f0x1e_8 = a1->f0x1e_8 | 2;
        return v16;
    }
    if ((int32_t)v19 >= 0) {
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v39 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + ((uint64_t)v19 << 4);
        v40 = (void *)(v39 + 4856);
        v41 = *(uint16_u *)v40;
        *(uint16_u *)v40 = v41 - 1;
        if (v41 == 1) {
            v42 = ((struct s_1400095e0_35 *)(*(ptr_u *)(v39 + 4848)));
            v43 = v42->f0x20_64;
            if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1), 0)) {
                v44 = ((struct s_14002dab0_33 *)(*(ptr_u *)*(uint64_t __seg_gs *)0x58));
                v44->f0x1440_8 = 1;
                v45 = sub_1400063f0();
                v44->f0x1438_64 = v45;
            } else {
                v45 = *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5176);
            }
            if (v45 != v43) {
                sub_1402c59f0(((struct s_140007c20_0 *)(((char *)((void *)v42)) + 8)));
            }
            v46 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4842;
            *(uint16_u *)v46 = *(uint16_u *)v46 - 1;
        }
    }
L_b47:
    v47 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4976;
    v48 = *(uint16_u *)v47;
    *(uint16_u *)v47 = v48 - 1;
    if (v48 != 1) {
        a1->f0x1e_8 = a1->f0x1e_8 | 2;
        return v16;
    }
    v49 = *(uint64_u *)&g_14a95ded0;
    if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1) {
        v50 = ((struct s_14002dab0_33 *)(*(ptr_u *)*(uint64_t __seg_gs *)0x58));
        v50->f0x1440_8 = 1;
        v51 = sub_1400063f0();
        v50->f0x1438_64 = v51;
    } else {
        v51 = *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5176);
    }
    if (v51 != v49) {
        sub_1402c59f0(((struct s_140007c20_0 *)(&g_14a95deb8)));
    }
    a1->f0x1e_8 = a1->f0x1e_8 | 2;
    return v16;
}

void sub_1402b4850(uint8_t a1, uint128_t a2, uint128_t a3, struct s_1402b4850_3 *a4, uint64_t a5)
{
    uint64_t rbp;
    uint64_t r15;
    uint64_t r14;
    uint64_t r13;
    uint64_t r12;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbx;
    uint128_t xmm15;
    uint128_t xmm14;
    uint128_t xmm13;
    uint128_t xmm12;
    uint128_t xmm11;
    uint128_t xmm10;
    uint128_t xmm9;
    uint128_t xmm8;
    uint128_t xmm7;
    uint128_t xmm6;
    struct s_1402b4850_32 *v1;
    uint8_t v2;
    uint64_t v3, v4, v5, v10, v15, v16, v17, v18, v20, v21, v25, v26, v27, v35, v40, v44, v48, v53, v54,
        v55, v56, v58, v60, v64, v68, v71, v73, v89, v90, v94, v95, v96, v98, v102, v104, v105, v106,
        v109, v123, v124, v131, v141, v146, v149, v150, v151, v153, v158, v163, v165, v168, v171;
    void *v6, *v8, *v19, *v29, *v41, *v49, *v65, *v74, *v111, *v119, *v132;
    float v7, v9, v11, v13, v110, v116, v117, v120, v125, v155, v164, v166, v167, v170, v173;
    uint32_t v12, v14, v22, v24, v34, v37, v38, v42, v46, v47, v52, v57, v62, v63, v66, v91, v93, v97,
        v100, v101, v103, v118, v154, v157, v159, v160, v161, v162, v172;
    struct s_1402b4850_33 *v23, *v36, *v39, *v45, *v51, *v61, *v67, *v92, *v99, *v107;
    uint128_t v28, v30, v31, v32, v33, v43, v50, v59, v69, v70, v72, v75, v76, v77, v78, v79, v80, v81,
        v82, v83, v84, v85, v86, v87, v88, v108, v112, v113, v114, v115, v122, v126, v130, v137, v138,
        v142, v144, v145, v147, v169;
    v256_t v121, v127, v128, v129, v133, v134, v135, v136, v139, v140, v143, v148, v152;
    bool v156;
    uint8_t local_2138[32];
    uint8_t local_20b8[8064];
    uint8_t local_138[12];
    uint8_t local_128[64];
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;
    uint64_t local_40;
    uint64_t local_38;
    uint64_t local_30;
    uint64_t local_28;
    uint64_t local_20;
    uint64_t local_18;
    uint64_t local_10;
    uint64_t local_8;

    local_8 = rbp;
    local_10 = r15;
    local_18 = r14;
    local_20 = r13;
    local_28 = r12;
    local_30 = rsi;
    local_38 = rdi;
    local_40 = rbx;
    __chkstk();
    local_58 = xmm15;
    local_68 = xmm14;
    local_78 = xmm13;
    local_88 = xmm12;
    local_98 = xmm11;
    local_a8 = xmm10;
    local_b8 = xmm9;
    local_c8 = xmm8;
    local_d8 = xmm7;
    local_e8 = xmm6;
    v1 = (struct s_1402b4850_32 *)a5;
    v1->f0x4_32 = 0;
    v2 = a4->f0x14_32;
    v3 = (uint64_t)v2 << 2;
    v4 = (uint32_t)(v3 + 15) & 0xfffffff0;
    __chkstk();
    v5 = (uint64_t)local_2138 - v4;
    *(uint32_u *)v5 = 0;
    if (v2 >= 2) {
        v6 = (void *)a4->f0x38_64;
        v7 = 1.0f / a4->f0xa0_f32;
        v8 = (void *)(a4->f0x18_64 + 145);
        v9 = 0.0f;
        v10 = 1;
        do {
            v11 = v9 + *(float_u *)(((char *)(v6)) + ((uint64_t)(uint8_t)(*(uint8_t *)v8 - 1) << 3));
            v12 = as_u32(v11);
            if (*(uint8_t *)(((char *)(v8)) - 1) != 0) {
                v13 = v11 * v7;
            } else {
                v13 = -1.0f;
            }
            *(float_u *)(v5 + (v10 << 2)) = v13;
            v10 = v10 + 1;
            v8 = ((char *)(v8)) + 80;
            v9 = as_f32(v12);
        } while (v2 != v10);
    }
    *(ptr_u *)&local_128[56] = a4;
    if (__builtin_expect(!!(a1 != 0), 0)) {
        if ((a4->f0x1bc_8 & 1) != 0 && a4->f0x1b8_8 == 0) {
            v14 = 256 - (uint32_t)v2;
            v15 = v14 * 48;
            __chkstk();
            v16 = v5 - v15;
            *(uint32_u *)&local_2138[4] = 0;
            *(uint64_u *)&local_2138[8] = v16;
            *(uint32_u *)local_2138 = v14;
            v17 = (uint32_t)v2 << 4;
            __chkstk();
            v18 = v16 - v17;
            *(uint64_u *)&local_128[24] = v2;
            v19 = (void *)a4->f0x18_64;
            v20 = 0;
            do {
                *(uint128_t *)(v18 + v20) = *(uint128_t *)v19;
                v20 = v20 + 16;
                v19 = ((char *)(v19)) + 80;
            } while (v17 != v20);
            *(uint64_u *)&local_128[16] = v18;
            *(uint64_u *)local_138 = v18;
            *(uint32_u *)&local_138[8] = v2;
            sub_14476bfd0(((struct s_140196dd0_0 *)(a4)), ((struct s_140003fc0_0 *)(local_2138)), ((uint64_t)(local_138)));
            v21 = *(uint32_u *)&local_2138[4];
            v22 = v21 + v2;
            *(uint64_u *)&local_128[48] = v21;
            if (v1->f0x0_32 < v22) {
                v23 = (struct s_1402b4850_33 *)sub_144d9c140(16, (uint64_t)v22 << 5);
                v24 = v1->f0x4_32;
                if (__builtin_expect(!!(v24 != 0), 0)) {
                    memcpy(v23, ((void *)(v1->f0x8_64)), (uint64_t)v24 << 5);
                }
                v25 = v1->f0x8_64;
                if (v25 != 0) {
                    sub_144d9c130(v25);
                }
                v21 = *(uint64_u *)&local_128[48];
                v1->f0x8_64 = (uint64_t)v23;
                v1->f0x0_32 = v22;
            }
            *(uint64_u *)&local_128[32] = *(uint64_u *)&local_2138[8];
            v26 = 0;
            v27 = 0;
            do {
                v28 = *(uint128_t *)(a4->f0x18_64 + v26 * 80 + 48);
                if ((uint32_t)v27 < (uint32_t)v21) {
                    v27 = (uint32_t)v27;
                    v29 = (void *)(v27 * 48 + *(uint64_u *)&local_128[32]);
                    while (*(uint8_t *)(((char *)(v29)) + 40) < (uint8_t)v26) {
                        if ((int8_t)a4->f0x1bc_8 > -1) {
                            v30 = v28;
                        } else {
                            v30 = *(uint128_t *)(((char *)(v29)) + 16);
                            v31 = v_shuffle32x4(v_fmul32x4(v30, v28), 0, 0, 1, 2, 7);
                            v32 = v_fadd32x4(v_shuffle32x4(v31, v31, 0, 2, 4, 6), v_shuffle32x4(v31, v31, 1, 3, 5, 7));
                            if ((v_fcmp_uge32x4(v_fadd32x4(v_shuffle32x4(v32, v32, 0, 2, 4, 6), v_shuffle32x4(v32, v32, 1, 3, 5, 7)), 0) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                                v30 = v30 ^ u128(0x8000000080000000, 0x8000000080000000);
                            }
                        }
                        v33 = *(uint128_t *)v29;
                        v34 = v1->f0x4_32;
                        if (__builtin_expect(!!(v34 != v1->f0x0_32), 0)) {
                            v35 = v34;
                            v36 = (struct s_1402b4850_33 *)v1->f0x8_64;
                        } else {
                            v37 = (v34 < 2 ? 1 : v34 >> 1) + v34;
                            v36 = (struct s_1402b4850_33 *)sub_144d9c140(16, (uint64_t)v37 << 5);
                            v38 = v1->f0x4_32;
                            if (__builtin_expect(!!(v38 != 0), 0)) {
                                v39 = (struct s_1402b4850_33 *)v1->f0x8_64;
                                *(ptr_u *)&local_128[40] = v36;
                                memcpy(v36, v39, (uint64_t)v38 << 5);
                                v36 = ((struct s_1401c2540_0 *)(*(ptr_u *)&local_128[40]));
                            }
                            v40 = v1->f0x8_64;
                            if (v40 != 0) {
                                sub_144d9c130(v40);
                                a4 = ((struct s_1402b2330_0 *)(*(ptr_u *)&local_128[56]));
                            }
                            v1->f0x8_64 = (uint64_t)v36;
                            v1->f0x0_32 = v37;
                            v35 = v1->f0x4_32;
                            v21 = *(uint64_u *)&local_128[48];
                        }
                        v27 = v27 + 1;
                        v1->f0x4_32 = v35 + 1;
                        v41 = ((char *)((void *)v36)) + ((uint64_t)(uint32_t)v35 << 5);
                        *(uint128_t *)v41 = v_shuffle32x4(v33, 0xbf800000, 0, 1, 2, 4);
                        *(uint128_t *)(((char *)(v41)) + 16) = v_shuffle32x4(v30, 0, 0, 1, 2, 7);
                        if (v21 == v27) {
                            v27 = (uint32_t)v21;
                            break;
                        }
                        v29 = ((char *)(v29)) + 48;
                    }
                }
                v42 = v1->f0x4_32;
                v43 = v_shuffle32x4(*(uint128_t *)(*(uint64_u *)&local_128[16] + (v26 << 4)), (uint128_t)*(uint32_u *)(v5 + (v26 << 2)), 0, 1, 2, 4);
                if (v42 != v1->f0x0_32) {
                    v44 = v42;
                    v45 = (struct s_1402b4850_33 *)v1->f0x8_64;
                } else {
                    v46 = (v42 < 2 ? 1 : v42 >> 1) + v42;
                    v45 = (struct s_1402b4850_33 *)sub_144d9c140(16, (uint64_t)v46 << 5);
                    v47 = v1->f0x4_32;
                    if (__builtin_expect(!!(v47 != 0), 0)) {
                        memcpy(v45, ((void *)(v1->f0x8_64)), (uint64_t)v47 << 5);
                        a4 = ((struct s_1402b2330_0 *)(*(ptr_u *)&local_128[56]));
                    }
                    v48 = v1->f0x8_64;
                    if (v48 != 0) {
                        sub_144d9c130(v48);
                        a4 = ((struct s_1402b2330_0 *)(*(ptr_u *)&local_128[56]));
                    }
                    v1->f0x8_64 = (uint64_t)v45;
                    v1->f0x0_32 = v46;
                    v44 = v1->f0x4_32;
                    v21 = *(uint64_u *)&local_128[48];
                }
                v26 = v26 + 1;
                v1->f0x4_32 = v44 + 1;
                v49 = ((char *)((void *)v45)) + ((uint64_t)(uint32_t)v44 << 5);
                *(uint128_t *)v49 = v43;
                *(uint128_t *)(((char *)(v49)) + 16) = v_shuffle32x4(v28, 0, 0, 1, 2, 7);
            } while (v26 != *(uint64_u *)&local_128[24]);
            v50 = u128(0x8000000080000000, 0x8000000080000000);
            goto L_b56;
        }
    }
    if (v1->f0x0_32 < v2) {
        v51 = (struct s_1402b4850_33 *)sub_144d9c140(16, (uint32_t)v2 << 5);
        v52 = v1->f0x4_32;
        if (v52 != 0) {
            memcpy(v51, ((void *)(v1->f0x8_64)), (uint64_t)v52 << 5);
        }
        v53 = v1->f0x8_64;
        if (v53 != 0) {
            sub_144d9c130(v53);
        }
        v1->f0x8_64 = (uint64_t)v51;
        v1->f0x0_32 = v2;
    }
    v54 = v3 + ((uint64_t)v2 << 4);
    v55 = 0;
    v56 = v5;
    do {
        v57 = v1->f0x4_32;
        v58 = *(uint64_u *)(*(uint64_u *)&local_128[56] + 24) + (v55 << 2);
        v59 = v_shuffle32x4(0, *(uint128_u *)(v58 + 48), 4, 5, 6, 3);
        v50 = v_shuffle32x4(*(uint128_t *)v58, (uint128_t)*(uint32_u *)v56, 0, 1, 2, 4);
        if (__builtin_expect(!!(v57 != v1->f0x0_32), 1)) {
            v60 = v57;
            v61 = (struct s_1402b4850_33 *)v1->f0x8_64;
        } else {
            v62 = (v57 < 2 ? 1 : v57 >> 1) + v57;
            v61 = (struct s_1402b4850_33 *)sub_144d9c140(16, (uint64_t)v62 << 5);
            v63 = v1->f0x4_32;
            if (v63 != 0) {
                memcpy(v61, ((void *)(v1->f0x8_64)), (uint64_t)v63 << 5);
            }
            v64 = v1->f0x8_64;
            if (v64 != 0) {
                sub_144d9c130(v64);
            }
            v1->f0x8_64 = (uint64_t)v61;
            v1->f0x0_32 = v62;
            v60 = v1->f0x4_32;
        }
        v55 = v55 + 20;
        v1->f0x4_32 = v60 + 1;
        v65 = ((char *)((void *)v61)) + ((uint64_t)(uint32_t)v60 << 5);
        *(uint128_t *)v65 = v50;
        *(uint128_t *)(((char *)(v65)) + 16) = v59;
        v56 = v56 + 4;
    } while (v54 != v55);
    v18 = v5;
L_b56:
    if (*(float_u *)(*(uint64_u *)&local_128[56] + 172) > as_f32((uint32_t)a2)) {
        v66 = v1->f0x4_32;
        if (v66 - 3 <= 124) {
            v67 = (struct s_1402b4850_33 *)v1->f0x8_64;
            v68 = (uint64_t)(v66 - 1) << 5;
            *(v256_u *)local_2138 = *(v256_u *)v67;
            v69 = (uint32_t)a3;
            v70 = v_shuffle32x4(v69, v69, 0, 0, 0, 0);
            v71 = 32;
            v72 = *(uint128_t *)(((char *)((void *)v67)) + 32);
            v73 = 1;
            do {
                v74 = ((char *)((void *)v67)) + v71;
                v75 = *(uint128_t *)(((char *)(v74)) + 32);
                v76 = v_fsub32x4(*(uint128_t *)(((char *)(v74)) - 32), v72);
                v77 = v_fsub32x4(v75, v72);
                v78 = v_shuffle32x4(v_fmul32x4(v77, v77), 0, 0, 1, 2, 7);
                v79 = v_fadd32x4(v_shuffle32x4(v78, v78, 0, 2, 4, 6), v_shuffle32x4(v78, v78, 1, 3, 5, 7));
                v80 = v_fadd32x4(v_shuffle32x4(v79, v79, 0, 2, 4, 6), v_shuffle32x4(v79, v79, 1, 3, 5, 7));
                v81 = rsqrtps(v80);
                a3 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v81, v81), v80), u128(0x3f0000003f000000, 0x3f0000003f000000)), v81, v81), v77);
                v82 = v_shuffle32x4(v_fmul32x4(v76, v76), 0, 0, 1, 2, 7);
                v83 = v_fadd32x4(v_shuffle32x4(v82, v82, 0, 2, 4, 6), v_shuffle32x4(v82, v82, 1, 3, 5, 7));
                v84 = v_fadd32x4(v_shuffle32x4(v83, v83, 0, 2, 4, 6), v_shuffle32x4(v83, v83, 1, 3, 5, 7));
                v50 = rsqrtps(v84);
                v85 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v50, v50), v84), u128(0x3f0000003f000000, 0x3f0000003f000000)), v50, v50), v76);
                v86 = v_shuffle32x4(v_fmul32x4(v85, a3), 0, 0, 1, 2, 7);
                v87 = v_fadd32x4(v_shuffle32x4(v86, v86, 0, 2, 4, 6), v_shuffle32x4(v86, v86, 1, 3, 5, 7));
                if ((v_fcmp_uge32x4(u128(0xbf5db22dbf5db22d, 0xbf5db22dbf5db22d), v_fadd32x4(v_shuffle32x4(v87, v87, 0, 2, 4, 6), v_shuffle32x4(v87, v87, 1, 3, 5, 7))) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                    v88 = v_shuffle32x4(0, *(uint128_u *)(((char *)(v74)) + 16), 4, 5, 6, 3);
                    a3 = v_fmuladd32x4(v70, a3, v72);
                    v89 = (uint64_t)local_20b8 + ((uint64_t)(uint32_t)v73 << 5);
                    *(uint128_t *)(v89 - 128) = v_shuffle32x4(v_fmuladd32x4(v70, v85, v72), v72, 0, 1, 2, 7);
                    *(uint128_t *)(v89 - 112) = v88;
                    v90 = (uint64_t)local_20b8 + ((uint64_t)(uint32_t)(v73 + 1) << 5);
                    *(uint128_t *)(v90 - 128) = v_shuffle32x4(a3, *(uint128_u *)v74, 0, 1, 2, 7);
                    *(uint128_t *)(v90 - 112) = v88;
                    v73 = (uint32_t)v73 + 2;
                } else {
                    *(v256_u *)(local_20b8 + ((uint64_t)(uint32_t)v73 << 5) - 128) = *(v256_u *)v74;
                    v73 = (uint32_t)v73 + 1;
                }
                v71 = v71 + 32;
                v72 = v75;
            } while (v68 != v71);
            v91 = (uint32_t)v73 + 1;
            *(v256_u *)(local_20b8 + ((uint64_t)(uint32_t)v73 << 5) - 128) = *(v256_u *)(((char *)((void *)v67)) + v68);
            v1->f0x4_32 = 0;
            if (v1->f0x0_32 >= v91) {
                if ((uint32_t)v73 == -1) goto L_b80;
            } else {
                v92 = (struct s_1402b4850_33 *)sub_144d9c140(16, (uint64_t)v91 << 5);
                v93 = v1->f0x4_32;
                if (__builtin_expect(!!(v93 != 0), 0)) {
                    memcpy(v92, ((void *)(v1->f0x8_64)), (uint64_t)v93 << 5);
                }
                v94 = v1->f0x8_64;
                if (v94 != 0) {
                    sub_144d9c130(v94);
                }
                v1->f0x8_64 = (uint64_t)v92;
                v1->f0x0_32 = v91;
            }
            v95 = (uint64_t)local_2138;
            v96 = v91;
            do {
                v97 = v1->f0x4_32;
                if (v97 != v1->f0x0_32) {
                    v98 = v97;
                    v99 = (struct s_1402b4850_33 *)v1->f0x8_64;
                } else {
                    v100 = (v97 < 2 ? 1 : v97 >> 1) + v97;
                    v99 = (struct s_1402b4850_33 *)sub_144d9c140(16, (uint64_t)v100 << 5);
                    v101 = v1->f0x4_32;
                    if (__builtin_expect(!!(v101 != 0), 0)) {
                        memcpy(v99, ((void *)(v1->f0x8_64)), (uint64_t)v101 << 5);
                    }
                    v102 = v1->f0x8_64;
                    if (v102 != 0) {
                        sub_144d9c130(v102);
                    }
                    v1->f0x8_64 = (uint64_t)v99;
                    v1->f0x0_32 = v100;
                    v98 = v1->f0x4_32;
                }
                v1->f0x4_32 = v98 + 1;
                *(v256_u *)(((char *)((void *)v99)) + ((uint64_t)(uint32_t)v98 << 5)) = *(v256_u *)v95;
                v95 = v95 + 32;
                v96 = v96 - 1;
            } while (v96 != 0);
        }
    }
L_b80:
    *(uint64_u *)local_128 = 0x3cf5c28f3cf5c28f;
    *(uint64_u *)&local_128[8] = 0x3cf5c28f3cf5c28f;
    sub_1455cc290(v1, local_128);
    v103 = v1->f0x4_32;
    v104 = (uint64_t)v103 << 2;
    v105 = (v104 + 15) & 0xfffffffffffffff0;
    __chkstk();
    v106 = v18 - v105;
    *(uint32_u *)v106 = 0;
    v107 = (struct s_1402b4850_33 *)v1->f0x8_64;
    if (v103 < 2) {
        v108 = __clobbered_ymm6h;
    } else {
        v109 = 4;
        v110 = 0.0f;
        do {
            v111 = ((char *)((void *)v107)) + (v109 << 3);
            v112 = v_fsub32x4(*(uint128_t *)v111, *(uint128_u *)(((char *)(v111)) - 32));
            v113 = v_shuffle32x4(v_fmul32x4(v112, v112), 0, 0, 1, 2, 7);
            v114 = v_fadd32x4(v_shuffle32x4(v113, v113, 0, 2, 4, 6), v_shuffle32x4(v113, v113, 1, 3, 5, 7));
            v115 = v_fadd32x4(v_shuffle32x4(v114, v114, 0, 2, 4, 6), v_shuffle32x4(v114, v114, 1, 3, 5, 7));
            v116 = as_f32(rsqrtss((uint32_t)v115));
            v117 = f32_fma(f32_fma(-0.5f, v116 * v116 * as_f32((uint32_t)v115), 0.5f), v116, v116) * as_f32((uint32_t)v115);
            v110 = as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v115)) & as_u32(v117)) + v110;
            *(float_u *)(v106 + v109) = v110;
            v109 = v109 + 4;
        } while (v104 != v109);
        a3 = insert128(v115, as_u32(v117), 0, 32);
        v108 = 0;
    }
    v118 = v103 - 1;
    v107->f0xc_32 = 0;
    v119 = ((char *)((void *)v107)) + ((uint64_t)v118 << 5);
    *(uint32_u *)(((char *)(v119)) + 12) = 0x3f800000;
    v120 = *(float_u *)(v106 + ((uint64_t)v118 << 2));
    if (__builtin_expect(!!(((v118 < 2) | !(v120 > 0.0f)) == 0), 1)) {
        v121 = concat256_128(v108, a3);
        v122 = v_eq32x4(v50, v50);
        v123 = ((uint64_t)v118 + 6) & 0xfffffffffffffff8;
        v124 = v106 + 4;
        v125 = 1.0f / v120;
        v126 = insert128(0x3f800000, as_u32(v125), 0, 32);
        v127 = zext256_64((uint64_t)v118 - 2);
        v128 = v_shuffle64x4(v127, v127, 0, 0, 0, 0);
        v129 = xor256(v128, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
        v130 = trunc128_256(v128) ^ u128(0x8000000000000000, 0x8000000000000000);
        v131 = 0;
        v132 = ((char *)((void *)v107)) + 268;
        do {
            v133 = v_shuffle64x4(zext256_64(v131), zext256_64(v131), 0, 0, 0, 0);
            v134 = or256(v133, *(v256_u *)&g_145f43780);
            v135 = or256(v133, v256(0x7, 0x6, 0x5, 0x4));
            v136 = v_sgt64x4(xor256(v135, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v129);
            v137 = v_truncsats32to16x8(v_sgt64x4(xor256(v134, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v129));
            v138 = v_truncsats32to16x8(v136);
            v139 = concat256_128(v138, v137);
            v140 = xor256(v_shuffle64x4(v139, v139, 0, 2, 1, 3), v_eq32x8(v121, v121));
            v141 = v_truncsats32to16x4(trunc128_256(v140));
            v142 = ((uint128_t)v_truncsats32to16x4(extract128_256(v140, 128)) << 64) | v141;
            v143 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v142, v142, 0, 2, 1, 3)), 31);
            __unknown("unlifted vmaskmovps mem=read",   v124,   v131,   trunc128_256(v143),   extract128_256(v143, 128),   &v144,   &v145);
            if (((uint8_t)v141 & 1) != 0) {
                *(float_u *)(((char *)(v132)) - 224) = as_f32((uint32_t)v145) * v125;
            }
            v146 = v_truncsats32to16x4(v_sgt64x2(trunc128_256(v134) ^ u128(0x8000000000000000, 0x8000000000000000), v130));
            if (((uint8_t)(v_truncsats32to16x4(v122 ^ (((uint128_t)v146 << 64) | v146)) >> 16) & 1) != 0) {
                *(float_u *)(((char *)(v132)) - 192) = as_f32((uint32_t)v_shuffle32x4(v145, v145, 1, 1, 3, 3)) * v125;
            }
            v147 = v_truncsats32to16x8(zext256_128(v126));
            v148 = concat256_128(v147, v137);
            v149 = v_truncsats32to16x4(v122 ^ extract128_256(v_shuffle64x4(v148, v148, 0, 2, 1, 3), 128));
            if (((uint8_t)v149 & 1) != 0) {
                *(float_u *)(((char *)(v132)) - 160) = as_f32((uint32_t)v_shuffle64x2(v145, v145, 1, 2)) * v125;
            }
            if (((uint8_t)(v149 >> 16) & 1) != 0) {
                *(float_u *)(((char *)(v132)) - 128) = as_f32((uint32_t)v_shuffle32x4(v145, v145, 3, 3, 7, 7)) * v125;
            }
            v150 = v_truncsats32to16x4(v_sgt64x2(trunc128_256(v135) ^ u128(0x8000000000000000, 0x8000000000000000), v130));
            v151 = v_truncsats32to16x4(v122 ^ (((uint128_t)v150 << 64) | v150));
            if (((uint8_t)(v151 >> 32) & 1) != 0) {
                *(float_u *)(((char *)(v132)) - 96) = as_f32((uint32_t)v144) * v125;
            }
            if (((uint8_t)(v151 >> 48) & 1) != 0) {
                *(float_u *)(((char *)(v132)) - 64) = as_f32((uint32_t)v_shuffle32x4(v144, v144, 1, 1, 3, 3)) * v125;
            }
            v152 = concat256_128(v138, v147);
            if (((uint8_t)(v_truncsats32to16x4(v122 ^ extract128_256(v_shuffle64x4(v152, v152, 0, 2, 1, 3), 128)) >> 32) & 1) != 0) {
                *(float_u *)(((char *)(v132)) - 32) = as_f32((uint32_t)v_shuffle64x2(v144, v144, 1, 2)) * v125;
            }
            if (((uint8_t)(v_truncsats32to16x4(v122 ^ extract128_256(v_shuffle16x16(v136, v136, 0, 1, 2, 3, 4, 5, 4, 6, 8, 9, 10, 11, 12, 13, 12, 14), 128)) >> 48) & 1) != 0) {
                *(float_u *)v132 = as_f32((uint32_t)v_shuffle32x4(v144, v144, 3, 3, 7, 7)) * v125;
            }
            v131 = v131 + 8;
            v132 = ((char *)(v132)) + 256;
        } while (v123 != v131);
    }
    v107->f0x1c_32 = 0x40000000;
    *(uint32_u *)(((char *)(v119)) + 28) = 0x40000000;
    if (v103 == 1) {
        return;
    }
    v153 = 0;
    do {
        v154 = v153 + 1;
        v155 = *(float_u *)(((char *)((void *)v107)) + 12 + ((uint64_t)v154 << 5));
        v156 = f32_unordered(v155, -1.0f);
        if (f32_lessgreater(v155, -1.0f) || v156) {
            v157 = v154;
            goto continue_b113;
        }
        v158 = v154;
        v159 = 1;
        v160 = v154;
        for (;;) {
            *(uint32_u *)(((char *)((void *)v107)) + 28 + (v158 << 5)) = 0x3f800000;
            v161 = v159 + 1;
            v162 = v160 + 1;
            v163 = (uint64_t)&v107->f0xc_32 + ((uint64_t)v162 << 5);
            v164 = *(float_u *)v163;
            if (v164 != -1.0f) {
                break;
            } else {
                v158 = v162;
                v159 = v161;
                v160 = v162;
            }
        }
        if (v154 < v162) {
            v165 = (uint32_t)v153;
            v166 = *(float_u *)(v106 + ((uint64_t)v162 << 2));
            v167 = *(float_u *)(v106 + (v165 << 2));
            v168 = (v165 << 5) + (uint64_t)&v107->f0xc_32;
            v169 = (uint32_t)-(int32_t)(v167 == v166);
            v170 = 1.0f / (v166 - v167);
            v171 = (uint64_t)v154 << 2;
            v172 = v159;
            do {
                v173 = *(float_u *)v168;
                *(float_u *)(((char *)((void *)v107)) + 12 + (v171 << 3)) = f32_fma(as_f32((uint32_t)v_select32x4(v169, u128(0x3f8000003f800000, 0x3f8000003f800000), (uint128_t)as_u32((*(float_u *)(v106 + v171) - v167) * v170))), *(float_u *)v163 - v173, v173);
                v171 = v171 + 4;
                v172 = v172 - 1;
            } while (v172 != 0);
        }
        v157 = v162;
    continue_b113:
        v153 = v157;
    } while (v157 != v118);
    return;
}
