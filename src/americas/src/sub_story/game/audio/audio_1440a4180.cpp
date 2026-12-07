#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1440a4180.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/network/network_140004c60.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/stats/stats_140007d30.h"
#include "americas/src/sub_story/game/audio/audio_140008d70.h"
#include "americas/src/sub_story/game/audio/audio_14000cce0.h"
#include "americas/src/sub_story/game/audio/audio_140014250.h"
#include "americas/src/sub_story/game/audio/audio_140014c60.h"
#include "americas/src/sub_story/game/system/system_1400189b0.h"
#include "americas/src/sub_story/game/control/control_140019da0.h"
#include "americas/src/sub_story/game/camera/camera_14002cac0.h"
#include "americas/src/sub_story/game/camera/camera_14002cb00.h"
#include "americas/src/sub_story/game/renderer/renderer_14002e3c0.h"
#include "americas/src/sub_story/game/renderer/renderer_140031a00.h"
#include "americas/src/sub_story/game/renderer/renderer_140034db0.h"
#include "americas/src/sub_story/game/audio/audio_140047dc0.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_1400535c0.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/control/control_14006e840.h"
#include "americas/src/sub_story/game/animation/animation_14006e9a0.h"
#include "americas/src/sub_story/game/audio/audio_140095400.h"
#include "americas/src/sub_story/game/audio/audio_1400f6200.h"
#include "americas/src/sub_story/game/system/system_1401083f0.h"
#include "americas/src/sub_story/game/SaveLoad/saveload_140118050.h"
#include "americas/src/sub_story/game/peds/peds_1401a1530.h"
#include "americas/src/sub_story/game/peds/peds_14023cba0.h"
#include "americas/src/sub_story/game/audio/audio_140270d20.h"
#include "americas/src/sub_story/game/vfx/vfx_1402a6d50.h"
#include "americas/src/sub_story/game/vfx/vfx_1402a6d70.h"
#include "americas/src/sub_story/game/network/network_140301860.h"
#include "americas/src/sub_story/game/scene/scene_1403283c0.h"
#include "americas/src/sub_story/game/scene/scene_1405364e0.h"
#include "americas/src/sub_story/game/peds/peds_1405618f0.h"
#include "americas/src/sub_story/game/streaming/streaming_1405ec360.h"
#include "americas/src/sub_story/game/scene/scene_1406f6b30.h"
#include "americas/src/sub_story/game/renderer/renderer_1406feaa0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140796ea0.h"
#include "americas/src/sub_story/game/control/control_140c192b0.h"
#include "americas/src/sub_story/game/renderer/renderer_140c95930.h"
#include "americas/src/sub_story/game/network/network_140d5ce30.h"
#include "americas/src/sub_story/game/audio/audio_1410e7090.h"
#include "americas/src/sub_story/game/frontend/frontend_141208a90.h"
#include "americas/src/sub_story/game/task/ai_1412f6600.h"
#include "americas/src/sub_story/game/streaming/streaming_141834d10.h"
#include "americas/src/sub_story/game/network/network_141835cf0.h"
#include "americas/src/sub_story/game/weapons/weapons_141d25660.h"
#include "americas/src/sub_story/game/system/system_141f7a3f0.h"
#include "americas/src/sub_story/game/physics/physics_1420ad0f0.h"
#include "americas/src/sub_story/game/system/system_14221f1a0.h"
#include "americas/src/sub_story/game/frontend/frontend_142350ba0.h"
#include "americas/src/sub_story/game/renderer/renderer_142493550.h"
#include "americas/src/sub_story/game/audio/audio_143347050.h"
#include "americas/src/sub_story/game/renderer/renderer_1435a1af0.h"
#include "americas/src/sub_story/game/vfx/vfx_144089bd0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/peds/peds_144da1090.h"
#include "americas/src/sub_story/game/network/network_144da4db0.h"
#include "americas/src/sub_story/game/network/network_144da4e20.h"
#include "americas/src/sub_story/game/streaming/streaming_144da62d0.h"
#include "americas/src/sub_story/game/physics/physics_144da6330.h"
#include "americas/src/sub_story/game/renderer/renderer_144db8d90.h"
#include "americas/src/sub_story/game/peds/peds_144e2a0d0.h"
#include "americas/src/sub_story/game/system/system_144e3cb70.h"
#include "americas/src/sub_story/game/audio/audio_144e53440.h"
#include "americas/src/sub_story/game/audio/audio_144e65220.h"
#include "americas/src/sub_story/game/physics/physics_144ec6510.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/control/control_144fb0710.h"
#include "americas/src/sub_story/game/streaming/streaming_144fb5bf0.h"
#include "americas/src/sub_story/game/stats/stats_144fc2180.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144fc99c0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144fd8e70.h"
#include "americas/src/sub_story/game/audio/audio_145026220.h"
#include "americas/src/sub_story/game/stats/stats_145065a00.h"
#include "americas/src/sub_story/game/peds/peds_1450ebe50.h"
#include "americas/src/sub_story/game/scene/scene_1451f8bc0.h"
#include "americas/src/sub_story/game/renderer/renderer_145205480.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_1453883b0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/streaming/streaming_1456dd630.h"

void sub_1440a4180(void *a1, uint32_t a2, int32_t a3, void *a4)
{
    int16_t v1;

    v1 = *(uint16_u *)(((char *)(a1)) + (int64_t)(int32_t)(a2 << 1) * 48 + ((int64_t)a3 << 1) + 48);
    if (v1 != -1) {
        *(uint128_t *)(((char *)(a1)) + (int64_t)v1 * 48 + 16) = *(uint128_t *)a4;
    }
    return;
}

uint64_t sub_1440a41c0(void *a1, uint64_t a2, int32_t a3, void *a4)
{
    int16_t v1;
    uint64_t v2;

    v1 = *(uint16_u *)(((char *)(a1)) + (int64_t)(int32_t)(a2 << 1) * 48 + ((int64_t)a3 << 1) + 48);
    if (v1 == -1) {
        v2 = v1;
    } else {
        v2 = (int64_t)v1 * 48;
        *(uint128_t *)(((char *)(a1)) + (uint64_t)(uint32_t)a2 * 48 + v2 + 64) = *(uint128_t *)a4;
    }
    return v2;
}

void sub_1440a4200(struct s_1440a4200_0 *a1, int32_t a2, void *a3)
{
    uint128_t v1, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21,
        v22, v23, v24, v25, v26;
    void *v2, *v28;
    uint32_t v27;
    int16_t v29;

    v1 = *(uint128_t *)a3;
    v2 = (void *)a1->f0x8_64;
    if (v2 != NULL) {
        v3 = *(uint128_t *)(((char *)(v2)) + 32);
        v4 = *(uint128_t *)(((char *)(v2)) + 16);
        v5 = *(uint128_t *)(((char *)(v2)) + 48);
        v6 = *(uint128_t *)v2;
        v7 = v_shuffle32x4(v3, v3, 1, 2, 4, 7);
        v8 = v_shuffle32x4(v3, v3, 2, 0, 5, 7);
        v9 = v_fadd32x4(v_shuffle32x4(v4, v_shuffle32x4(v3, v4, 3, 0, 7, 4), 3, 3, 4, 6), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v10 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v5, v5, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v11 = v_shuffle32x4(v6, v6, 1, 2, 4, 7);
        v12 = v_shuffle32x4(v6, v6, 2, 0, 5, 7);
        v13 = v_shuffle32x4(v4, v4, 2, 0, 5, 7);
        v14 = v_shuffle32x4(v4, v4, 1, 2, 4, 7);
        v15 = v_fmuladd32x4(v_fneg32x4(v14), v12, v_fmul32x4(v11, v13));
        v16 = v_fmuladd32x4(v_fneg32x4(v11), v8, v_fmul32x4(v7, v12));
        v17 = v_fmuladd32x4(v_fneg32x4(v7), v13, v_fmul32x4(v8, v14));
        v18 = v_shuffle32x4(v_fmul32x4(v15, v3), 0, 0, 1, 2, 7);
        v19 = v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7));
        v20 = v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7));
        v21 = rcpps(v20);
        v22 = v_shuffle32x4(v16, 0, 0, 4, 1, 5);
        v23 = v_fmul32x4(v_fsub32x4(v_fmuladd32x4(v_shuffle64x2(v10, v10, 1, 3), 0x4200000042000000, v5), v1), v_fmuladd32x4(v_fmuladd32x4(v21, v20, u128(0xbf800000bf800000, 0xbf800000bf800000)), v21, v_fneg32x4(v21)));
        v24 = v_shuffle32x4(v17, v15, 0, 4, 1, 5);
        v25 = (uint32_t)v23;
        v26 = rcpps(v9);
        v1 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v_shuffle32x4(v17, v15, 2, 6, 3, 7), v_shuffle32x4(v16, 0, 2, 6, 3, 7), 0, 4, 1, 5)), v_shuffle32x4(v23, v23, 2, 2, 6, 6), v_fneg32x4(v_fmuladd32x4(v_shuffle32x4(v24, v22, 2, 6, 3, 7), v_shuffle32x4(v23, v23, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v25, v25, 0, 0, 0, 0), v_shuffle32x4(v24, v22, 0, 4, 1, 5))))), v_fmuladd32x4(v_fmuladd32x4(v26, v9, u128(0xbf800000bf800000, 0xbf800000bf800000)), v26, v_fneg32x4(v26)));
    }
    v27 = a1->f0x1d8_32;
    v28 = (void *)a1->f0x0_64;
    v29 = *(uint16_u *)(((char *)(v28)) + (int64_t)v27 * 96 + ((int64_t)a2 << 1) + 48);
    if (v29 != -1) {
        *(uint128_t *)(((char *)(v28)) + (uint64_t)(uint32_t)v27 * 48 + (int64_t)v29 * 48 + 64) = v1;
    }
    return;
}

void sub_1440a4390(void *a1, uint32_t a2, int32_t a3, void *a4)
{
    int16_t v1;
    uint128_t v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21,
        v22, v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40,
        v41, v42, v43, v44, v45;
    void *v46;

    v1 = *(uint16_u *)(((char *)(a1)) + (int64_t)(int32_t)(a2 << 1) * 48 + ((int64_t)a3 << 1) + 48);
    if (v1 != -1) {
        v2 = *(uint128_t *)a4;
        v3 = *(uint128_t *)(((char *)(a4)) + 32);
        v4 = *(uint128_t *)(((char *)(a4)) + 16);
        v5 = *(uint128_t *)(((char *)(a4)) + 48);
        v6 = v_shuffle32x4(v2, v3, 0, 4, 1, 5);
        v7 = v_shuffle32x4(v4, 0, 0, 4, 1, 5);
        v8 = v_shuffle32x4(v_shuffle32x4(v2, v3, 2, 6, 3, 7), v_shuffle32x4(v4, 0, 2, 6, 3, 7), 0, 4, 1, 5);
        v9 = v_shuffle32x4(v6, v7, 0, 4, 1, 5);
        v10 = v_shuffle32x4(v6, v7, 2, 6, 3, 7);
        v11 = v_fmuladd32x4(v8, v8, v_fmuladd32x4(v10, v10, v_fmul32x4(v9, v9)));
        v12 = rsqrtps(v11);
        v13 = v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v11, v_fmul32x4(v12, v12)), u128(0x3f0000003f000000, 0x3f0000003f000000)), v12, v12);
        v14 = (uint32_t)v13;
        v15 = v_fmul32x4(v_shuffle32x4(v14, v14, 0, 0, 0, 0), v2);
        v16 = v_fmul32x4(v_shuffle32x4(v13, v13, 1, 1, 5, 5), v4);
        v17 = v_fmul32x4(v_shuffle32x4(v13, v13, 2, 2, 6, 6), v3);
        v18 = v_shuffle32x4(v_fmul32x4(v11, v11), 0, 0, 1, 2, 7);
        v19 = v_shuffle32x4(v17, v_shuffle32x4(v15, v16, 0, 5, 2, 3), 4, 5, 2, 3);
        v20 = v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7));
        v21 = v_shuffle32x4(v_shuffle32x4(v15, v16, 4, 5, 2, 3), v17, 0, 5, 2, 3);
        v22 = v_shuffle32x4(v21, v21, 1, 2, 4, 4);
        v23 = v_fadd32x4(v_shuffle32x4(v19, v19, 2, 0, 5, 6), v_shuffle32x4(v19, v19, 1, 2, 4, 5));
        v24 = v_fadd32x4(v23, v_shuffle32x4(v19, v19, 0, 1, 6, 4));
        v25 = v_fcmp_une32x4(v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7)), 0);
        v26 = (uint32_t)v_fcmp_olt32x4(0, v24);
        v27 = v_fadd32x4(v_shuffle32x4(v_fsub32x4(v19, v23), v24, 0, 1, 2, 7), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v28 = rsqrtps(v27);
        v29 = v_shuffle32x4(v16, v16, 1, 1, 5, 5);
        v30 = v_shuffle32x4(v17, v17, 2, 2, 6, 6);
        v31 = v_shuffle32x4(v_shuffle32x4(v16, v17, 4, 5, 2, 3), v15, 2, 0, 5, 4);
        v32 = (uint32_t)v15;
        v33 = v_shuffle32x4(v32, v32, 0, 0, 0, 0);
        v34 = v_fadd32x4(v31, v22);
        v35 = v_fsub32x4(v31, v22);
        v36 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v28, v28), v27), u128(0x3f0000003f000000, 0x3f0000003f000000)), v28, v28), u128(0x3f0000003f000000, 0x3f0000003f000000));
        v37 = v_shuffle32x4(v34, v35, 4, 1, 2, 3);
        v38 = v_shuffle32x4(v34, v35, 0, 5, 2, 3);
        v39 = (uint32_t)v36;
        v40 = v_select32x4(v_shuffle32x4(v26, v26, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v36, v36, 3, 3, 7, 7), v_shuffle32x4(v35, v27, 0, 1, 2, 7)), v_select32x4(v_fcmp_olt32x4(v33, v30) & v_fcmp_olt32x4(v29, v30), v_fmul32x4(v_shuffle32x4(v36, v36, 2, 2, 6, 6), v_shuffle32x4(v_shuffle32x4(v34, v35, 1, 0, 6, 6), v27, 0, 1, 6, 3)), v_select32x4(v_fcmp_olt32x4(v33, v29), v_fmul32x4(v_shuffle32x4(v36, v36, 1, 1, 5, 5), v_shuffle32x4(v_shuffle64x2(v38, v38, 1, 2), v27, 0, 5, 2, 3)), v_fmul32x4(v_shuffle32x4(v39, v39, 0, 0, 0, 0), v_shuffle32x4(v_shuffle32x4(v37, v37, 0, 2, 5, 4), v27, 4, 1, 2, 3)))));
        v41 = v_fmul32x4(v40, v40);
        v42 = v_fadd32x4(v_shuffle32x4(v41, v41, 0, 2, 4, 6), v_shuffle32x4(v41, v41, 1, 3, 5, 7));
        v43 = v_fadd32x4(v_shuffle32x4(v42, v42, 0, 2, 4, 6), v_shuffle32x4(v42, v42, 1, 3, 5, 7));
        v44 = rsqrtps(v43);
        v45 = rcpps(v13);
        v46 = ((char *)(a1)) + (int64_t)v1 * 48;
        *(uint128_t *)v46 = v_select32x4(v25, v_fmul32x4(v40, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v44, v44), v43), u128(0x3f0000003f000000, 0x3f0000003f000000)), v44, v44)), u128(0x3f80000000000000, 0x0));
        *(uint128_t *)(((char *)(v46)) + 16) = v5;
        *(uint128_t *)(((char *)(v46)) + 32) = v25 & v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v45, v13, u128(0xbf800000bf800000, 0xbf800000bf800000))), v45, v45);
    }
    return;
}

void sub_1440a4660(void *a1, uint64_t a2, int32_t a3, void *a4)
{
    int16_t v1;
    uint128_t v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21,
        v22, v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40,
        v41, v42, v43, v44, v45;
    uint64_t v46;

    v1 = *(uint16_u *)(((char *)(a1)) + (int64_t)(int32_t)(a2 << 1) * 48 + ((int64_t)a3 << 1) + 48);
    if (v1 != -1) {
        v2 = *(uint128_t *)a4;
        v3 = *(uint128_t *)(((char *)(a4)) + 32);
        v4 = *(uint128_t *)(((char *)(a4)) + 16);
        v5 = *(uint128_t *)(((char *)(a4)) + 48);
        v6 = v_shuffle32x4(v2, v3, 0, 4, 1, 5);
        v7 = v_shuffle32x4(v4, 0, 0, 4, 1, 5);
        v8 = v_shuffle32x4(v_shuffle32x4(v2, v3, 2, 6, 3, 7), v_shuffle32x4(v4, 0, 2, 6, 3, 7), 0, 4, 1, 5);
        v9 = v_shuffle32x4(v6, v7, 0, 4, 1, 5);
        v10 = v_shuffle32x4(v6, v7, 2, 6, 3, 7);
        v11 = v_fmuladd32x4(v8, v8, v_fmuladd32x4(v10, v10, v_fmul32x4(v9, v9)));
        v12 = rsqrtps(v11);
        v13 = v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v11, v_fmul32x4(v12, v12)), u128(0x3f0000003f000000, 0x3f0000003f000000)), v12, v12);
        v14 = (uint32_t)v13;
        v15 = v_fmul32x4(v_shuffle32x4(v14, v14, 0, 0, 0, 0), v2);
        v16 = v_fmul32x4(v_shuffle32x4(v13, v13, 1, 1, 5, 5), v4);
        v17 = v_fmul32x4(v_shuffle32x4(v13, v13, 2, 2, 6, 6), v3);
        v18 = v_shuffle32x4(v_fmul32x4(v11, v11), 0, 0, 1, 2, 7);
        v19 = v_shuffle32x4(v17, v_shuffle32x4(v15, v16, 0, 5, 2, 3), 4, 5, 2, 3);
        v20 = v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7));
        v21 = v_shuffle32x4(v_shuffle32x4(v15, v16, 4, 5, 2, 3), v17, 0, 5, 2, 3);
        v22 = v_shuffle32x4(v21, v21, 1, 2, 4, 4);
        v23 = v_fadd32x4(v_shuffle32x4(v19, v19, 2, 0, 5, 6), v_shuffle32x4(v19, v19, 1, 2, 4, 5));
        v24 = v_fadd32x4(v23, v_shuffle32x4(v19, v19, 0, 1, 6, 4));
        v25 = v_fcmp_une32x4(v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7)), 0);
        v26 = (uint32_t)v_fcmp_olt32x4(0, v24);
        v27 = v_fadd32x4(v_shuffle32x4(v_fsub32x4(v19, v23), v24, 0, 1, 2, 7), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v28 = rsqrtps(v27);
        v29 = v_shuffle32x4(v16, v16, 1, 1, 5, 5);
        v30 = v_shuffle32x4(v17, v17, 2, 2, 6, 6);
        v31 = v_shuffle32x4(v_shuffle32x4(v16, v17, 4, 5, 2, 3), v15, 2, 0, 5, 4);
        v32 = (uint32_t)v15;
        v33 = v_shuffle32x4(v32, v32, 0, 0, 0, 0);
        v34 = v_fadd32x4(v31, v22);
        v35 = v_fsub32x4(v31, v22);
        v36 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v28, v28), v27), u128(0x3f0000003f000000, 0x3f0000003f000000)), v28, v28), u128(0x3f0000003f000000, 0x3f0000003f000000));
        v37 = v_shuffle32x4(v34, v35, 4, 1, 2, 3);
        v38 = v_shuffle32x4(v34, v35, 0, 5, 2, 3);
        v39 = (uint32_t)v36;
        v40 = v_select32x4(v_shuffle32x4(v26, v26, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v36, v36, 3, 3, 7, 7), v_shuffle32x4(v35, v27, 0, 1, 2, 7)), v_select32x4(v_fcmp_olt32x4(v33, v30) & v_fcmp_olt32x4(v29, v30), v_fmul32x4(v_shuffle32x4(v36, v36, 2, 2, 6, 6), v_shuffle32x4(v_shuffle32x4(v34, v35, 1, 0, 6, 6), v27, 0, 1, 6, 3)), v_select32x4(v_fcmp_olt32x4(v33, v29), v_fmul32x4(v_shuffle32x4(v36, v36, 1, 1, 5, 5), v_shuffle32x4(v_shuffle64x2(v38, v38, 1, 2), v27, 0, 5, 2, 3)), v_fmul32x4(v_shuffle32x4(v39, v39, 0, 0, 0, 0), v_shuffle32x4(v_shuffle32x4(v37, v37, 0, 2, 5, 4), v27, 4, 1, 2, 3)))));
        v41 = v_fmul32x4(v40, v40);
        v42 = v_fadd32x4(v_shuffle32x4(v41, v41, 0, 2, 4, 6), v_shuffle32x4(v41, v41, 1, 3, 5, 7));
        v43 = v_fadd32x4(v_shuffle32x4(v42, v42, 0, 2, 4, 6), v_shuffle32x4(v42, v42, 1, 3, 5, 7));
        v44 = rsqrtps(v43);
        v45 = rcpps(v13);
        v46 = (int64_t)v1 * 48 + ((uint64_t)a1 + (uint64_t)(uint32_t)a2 * 48);
        *(uint128_t *)(v46 + 48) = v_select32x4(v25, v_fmul32x4(v40, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v44, v44), v43), u128(0x3f0000003f000000, 0x3f0000003f000000)), v44, v44)), u128(0x3f80000000000000, 0x0));
        *(uint128_t *)(v46 + 64) = v5;
        *(uint128_t *)(v46 + 80) = v25 & v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v45, v13, u128(0xbf800000bf800000, 0xbf800000bf800000))), v45, v45);
    }
    return;
}

uint64_t sub_1440a4940(struct s_1440a4940_0 *a1, int32_t a2, void *a3)
{
    uint128_t v1, v2, v3, v4, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21,
        v22, v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v41, v42, v43,
        v44, v45, v46, v47, v48, v49, v50, v51, v52, v53, v54, v55, v56, v57, v58, v59, v60, v61, v62,
        v63, v64, v65, v66, v67, v68, v69, v70, v71, v72, v73, v74, v75, v76, v77, v78, v79, v80;
    void *v5, *v39;
    int32_t v38;
    int16_t v40;
    uint64_t v81;

    v1 = *(uint128_t *)a3;
    v2 = *(uint128_t *)(((char *)(a3)) + 16);
    v3 = *(uint128_t *)(((char *)(a3)) + 32);
    v4 = *(uint128_t *)(((char *)(a3)) + 48);
    v5 = (void *)a1->f0x8_64;
    if (v5 != NULL) {
        v6 = *(uint128_t *)(((char *)(v5)) + 48);
        v7 = *(uint128_t *)(((char *)(v5)) + 16);
        v8 = *(uint128_t *)v5;
        v9 = *(uint128_t *)(((char *)(v5)) + 32);
        v10 = v_shuffle32x4(v7, v7, 1, 2, 4, 7);
        v11 = v_shuffle32x4(v9, v9, 2, 0, 5, 7);
        v12 = v_shuffle32x4(v9, v9, 1, 2, 4, 7);
        v13 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v6, v6, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v14 = v_shuffle32x4(v8, v8, 1, 2, 4, 7);
        v15 = v_shuffle32x4(v8, v8, 2, 0, 5, 7);
        v16 = v_fadd32x4(v_fmuladd32x4(v_fneg32x4(v_shuffle64x2(v13, v13, 1, 3)), 0x4200000042000000, v_fneg32x4(v6)), v4);
        v17 = v_shuffle32x4(v7, v7, 2, 0, 5, 7);
        v18 = v_fmuladd32x4(v_fneg32x4(v10), v15, v_fmul32x4(v17, v14));
        v19 = v_fmuladd32x4(v_fneg32x4(v12), v17, v_fmul32x4(v11, v10));
        v20 = v_fmuladd32x4(v_fneg32x4(v14), v11, v_fmul32x4(v12, v15));
        v21 = v_shuffle32x4(v_fmul32x4(v18, v9), 0, 0, 1, 2, 7);
        v22 = v_fadd32x4(v_shuffle32x4(v21, v21, 0, 2, 4, 6), v_shuffle32x4(v21, v21, 1, 3, 5, 7));
        v23 = v_fadd32x4(v_shuffle32x4(v22, v22, 0, 2, 4, 6), v_shuffle32x4(v22, v22, 1, 3, 5, 7));
        v24 = rcpps(v23);
        v25 = v_shuffle32x4(v20, 0, 0, 4, 1, 5);
        v26 = v_shuffle32x4(v19, v18, 0, 4, 1, 5);
        v27 = (uint32_t)v1;
        v28 = v_fcmp_une32x4(v23, v23 ^ u128(0x8000000080000000, 0x8000000080000000)) & v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v23, v24, u128(0xbf800000bf800000, 0xbf800000bf800000))), v24, v24);
        v29 = v_fmul32x4(v28, v_shuffle32x4(v26, v25, 0, 4, 1, 5));
        v30 = v_fmul32x4(v28, v_shuffle32x4(v26, v25, 2, 6, 3, 7));
        v31 = v_fmul32x4(v28, v_shuffle32x4(v_shuffle32x4(v19, v18, 2, 6, 3, 7), v_shuffle32x4(v20, 0, 2, 6, 3, 7), 0, 4, 1, 5));
        v32 = (uint32_t)v2;
        v33 = (uint32_t)v3;
        v34 = (uint32_t)v16;
        v35 = v_fadd32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_shuffle32x4(v7, v_shuffle32x4(v9, v7, 3, 0, 7, 4), 3, 3, 4, 6));
        v36 = rcpps(v35);
        v37 = v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v36, v35, u128(0xbf800000bf800000, 0xbf800000bf800000))), v36, v36);
        v1 = v_fmul32x4(v_fmuladd32x4(v31, v_shuffle32x4(v1, v1, 2, 2, 6, 6), v_fmuladd32x4(v30, v_shuffle32x4(v1, v1, 1, 1, 5, 5), v_fmul32x4(v29, v_shuffle32x4(v27, v27, 0, 0, 0, 0)))), v37);
        v3 = v_fmul32x4(v_fmuladd32x4(v31, v_shuffle32x4(v3, v3, 2, 2, 6, 6), v_fmuladd32x4(v30, v_shuffle32x4(v3, v3, 1, 1, 5, 5), v_fmul32x4(v29, v_shuffle32x4(v33, v33, 0, 0, 0, 0)))), v37);
        v2 = v_fmul32x4(v_fmuladd32x4(v31, v_shuffle32x4(v2, v2, 2, 2, 6, 6), v_fmuladd32x4(v30, v_shuffle32x4(v2, v2, 1, 1, 5, 5), v_fmul32x4(v29, v_shuffle32x4(v32, v32, 0, 0, 0, 0)))), v37);
        v4 = v_fmul32x4(v_fmuladd32x4(v31, v_shuffle32x4(v16, v16, 2, 2, 6, 6), v_fmuladd32x4(v30, v_shuffle32x4(v16, v16, 1, 1, 5, 5), v_fmul32x4(v29, v_shuffle32x4(v34, v34, 0, 0, 0, 0)))), v37);
    }
    v38 = a1->f0x1d8_32;
    v39 = (void *)a1->f0x0_64;
    v40 = *(uint16_u *)(((char *)(v39)) + (int64_t)v38 * 96 + ((int64_t)a2 << 1) + 48);
    if (v40 != -1) {
        v41 = v_shuffle32x4(v1, v3, 0, 4, 1, 5);
        v42 = v_shuffle32x4(v2, 0, 0, 4, 1, 5);
        v43 = v_shuffle32x4(v_shuffle32x4(v1, v3, 2, 6, 3, 7), v_shuffle32x4(v2, 0, 2, 6, 3, 7), 0, 4, 1, 5);
        v44 = v_shuffle32x4(v41, v42, 0, 4, 1, 5);
        v45 = v_shuffle32x4(v41, v42, 2, 6, 3, 7);
        v39 = ((char *)(v39)) + (uint64_t)(uint32_t)v38 * 48;
        v46 = v_fmuladd32x4(v43, v43, v_fmuladd32x4(v45, v45, v_fmul32x4(v44, v44)));
        v47 = rsqrtps(v46);
        v48 = v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v46, v_fmul32x4(v47, v47)), u128(0x3f0000003f000000, 0x3f0000003f000000)), v47, v47);
        v49 = (uint32_t)v48;
        v50 = v_fmul32x4(v_shuffle32x4(v48, v48, 1, 1, 5, 5), v2);
        v51 = v_fmul32x4(v_shuffle32x4(v49, v49, 0, 0, 0, 0), v1);
        v52 = v_fmul32x4(v_shuffle32x4(v48, v48, 2, 2, 6, 6), v3);
        v53 = v_shuffle32x4(v_fmul32x4(v46, v46), 0, 0, 1, 2, 7);
        v54 = v_shuffle32x4(v52, v_shuffle32x4(v51, v50, 0, 5, 2, 3), 4, 5, 2, 3);
        v55 = v_fadd32x4(v_shuffle32x4(v53, v53, 0, 2, 4, 6), v_shuffle32x4(v53, v53, 1, 3, 5, 7));
        v56 = v_shuffle32x4(v_shuffle32x4(v51, v50, 4, 5, 2, 3), v52, 0, 5, 2, 3);
        v57 = v_shuffle32x4(v56, v56, 1, 2, 4, 4);
        v58 = v_fadd32x4(v_shuffle32x4(v54, v54, 2, 0, 5, 6), v_shuffle32x4(v54, v54, 1, 2, 4, 5));
        v59 = v_fadd32x4(v58, v_shuffle32x4(v54, v54, 0, 1, 6, 4));
        v60 = v_fcmp_une32x4(v_fadd32x4(v_shuffle32x4(v55, v55, 0, 2, 4, 6), v_shuffle32x4(v55, v55, 1, 3, 5, 7)), 0);
        v61 = (uint32_t)v_fcmp_olt32x4(0, v59);
        v62 = v_fadd32x4(v_shuffle32x4(v_fsub32x4(v54, v58), v59, 0, 1, 2, 7), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v63 = rsqrtps(v62);
        v64 = v_shuffle32x4(v50, v50, 1, 1, 5, 5);
        v65 = v_shuffle32x4(v52, v52, 2, 2, 6, 6);
        v66 = v_shuffle32x4(v_shuffle32x4(v50, v52, 4, 5, 2, 3), v51, 2, 0, 5, 4);
        v67 = (uint32_t)v51;
        v68 = v_shuffle32x4(v67, v67, 0, 0, 0, 0);
        v69 = v_fadd32x4(v66, v57);
        v70 = v_fsub32x4(v66, v57);
        v71 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v63, v63), v62), u128(0x3f0000003f000000, 0x3f0000003f000000)), v63, v63), u128(0x3f0000003f000000, 0x3f0000003f000000));
        v72 = v_shuffle32x4(v69, v70, 4, 1, 2, 3);
        v73 = v_shuffle32x4(v69, v70, 0, 5, 2, 3);
        v74 = (uint32_t)v71;
        v75 = v_select32x4(v_shuffle32x4(v61, v61, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v71, v71, 3, 3, 7, 7), v_shuffle32x4(v70, v62, 0, 1, 2, 7)), v_select32x4(v_fcmp_olt32x4(v64, v65) & v_fcmp_olt32x4(v68, v65), v_fmul32x4(v_shuffle32x4(v71, v71, 2, 2, 6, 6), v_shuffle32x4(v_shuffle32x4(v69, v70, 1, 0, 6, 6), v62, 0, 1, 6, 3)), v_select32x4(v_fcmp_olt32x4(v68, v64), v_fmul32x4(v_shuffle32x4(v71, v71, 1, 1, 5, 5), v_shuffle32x4(v_shuffle64x2(v73, v73, 1, 2), v62, 0, 5, 2, 3)), v_fmul32x4(v_shuffle32x4(v74, v74, 0, 0, 0, 0), v_shuffle32x4(v_shuffle32x4(v72, v72, 0, 2, 5, 4), v62, 4, 1, 2, 3)))));
        v76 = v_fmul32x4(v75, v75);
        v77 = v_fadd32x4(v_shuffle32x4(v76, v76, 0, 2, 4, 6), v_shuffle32x4(v76, v76, 1, 3, 5, 7));
        v78 = v_fadd32x4(v_shuffle32x4(v77, v77, 0, 2, 4, 6), v_shuffle32x4(v77, v77, 1, 3, 5, 7));
        v79 = rsqrtps(v78);
        v80 = rcpps(v48);
        v81 = (int64_t)v40 * 48 + (uint64_t)v39;
        *(uint128_t *)(v81 + 48) = v_select32x4(v60, v_fmul32x4(v75, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v79, v79), v78), u128(0x3f0000003f000000, 0x3f0000003f000000)), v79, v79)), u128(0x3f80000000000000, 0x0));
        *(uint128_t *)(v81 + 64) = v4;
        *(uint128_t *)(v81 + 80) = v60 & v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v80, v48, u128(0xbf800000bf800000, 0xbf800000bf800000))), v80, v80);
    }
    return (uint64_t)v39;
}

void sub_1440a4dc0(struct s_1440a4dc0_0 *a1)
{
    uint64_t v1, v4;
    void *v2, *v7;
    uint32_t v3;
    struct s_1440a4dc0_32 *v5, *v6;

    if (a1->f0x38_8 == 0) {
        return;
    }
    v1 = sub_1400f6200(a1->f0x8_32);
    v2 = (void *)a1->f0x18_64;
    memset(v2, 0, (uint64_t)(uint32_t)v1 << 3);
    v3 = a1->f0x8_32;
    if (v3 != 0) {
        v4 = 0;
        do {
            v5 = ((struct s_1440a4dc0_32 *)(*(ptr_u *)(a1->f0x0_64 + (v4 << 3))));
            while (v5 != NULL) {
                v6 = (struct s_1440a4dc0_32 *)v5->f0x10_64;
                v7 = ((char *)(v2)) + ((uint64_t)(v5->f0x0_32 % (uint32_t)v1) << 3);
                v5->f0x10_64 = *(uint64_u *)v7;
                *(ptr_u *)v7 = v5;
                v5 = v6;
            }
            v4 = v4 + 1;
        } while (v4 != v3);
    }
    a1->f0x8_32 = v1;
    a1->f0x0_64 = (uint64_t)v2;
    return;
}

void sub_1440a4e40(struct s_1440a4e40_0 *a1, struct s_1440a4e40_1 *a2, void *a3)
{
    uint16_t v1, v22;
    int64_t v2, v3, v8, v11, v12, v18, v19;
    struct s_1440a4e40_32 *v4;
    struct s_1440a4e40_33 *v5, *v16;
    uint8_t v6, v13, v14, v23, v24;
    int8_t v7, v9;
    void *v10;
    int16_t v15, v17, v20, v21;

    v1 = a2->f0x0_16;
    if (v1 == 0) {
        *(uint128_u *)a1 = 0;
    } else {
        v2 = *(uint64_u *)tolower;
        v3 = v1;
        v4 = ((struct s_142493780_0 *)(((char *)((void *)a2)) + 4));
        v5 = NULL;
        for (;;) {
            v6 = *(uint8_t *)a3;
            v7 = v6;
            if (v6 != 0) {
                v8 = 0;
                for (;;) {
                    v9 = *(uint8_t *)(((char *)((void *)v4)) + v8 + 6);
                    v10 = ((char *)(a3)) + v8;
                    if (v9 == 0) break;
                    v11 = ((fn_t)v2)((uint32_t)v7);
                    v12 = ((fn_t)v2)((uint32_t)v9);
                    if ((uint32_t)v11 != (uint32_t)v12) {
                        if (v10 == a3) goto L_b12;
                        *(uint128_u *)a1 = 0;
                        return;
                    }
                    v13 = *(uint8_t *)(((char *)(v10)) + 1);
                    if (v13 == 0) {
                        v15 = v4->f0x4_16;
                        v14 = v4->f0x0_8;
                        v16 = (struct s_1440a4e40_33 *)(v14 == 0 ? (uint64_t)v5 : (uint64_t)v4 + v14);
                        v17 = -v15;
                        v18 = (uint16_t)(v17 < 0 ? v15 : v17) + (uint64_t)v4;
                        if (v16 == NULL) {
                            v19 = a2->f0x2_16 + (uint64_t)a2 + ((uint64_t)v1 << 1);
                        } else {
                            v20 = v16->f0x4_16;
                            v21 = -v20;
                            v19 = (uint16_t)(v21 < 0 ? v20 : v21) + (uint64_t)v16;
                        }
                        a1->f0x0_64 = v18;
                        a1->f0x8_64 = v19;
                        return;
                    }
                    v8 = v8 + 1;
                    v7 = v13;
                }
                if (v10 != a3) {
                    v22 = v4->f0x2_16;
                    if (v22 == 0) break;
                    v23 = v4->f0x0_8;
                    v3 = v22;
                    a3 = v10;
                    v5 = (struct s_1440a4e40_33 *)(v23 != 0 ? (uint64_t)v4 + v23 : (uint64_t)v5);
                    goto continue_b13;
                }
            }
        L_b12:
            v24 = v4->f0x0_8;
            if (v24 == 0) break;
            v3 = v24;
        continue_b13:
            v4 = ((struct s_142493780_0 *)(((char *)((void *)v4)) + v3));
        }
        *(uint128_u *)a1 = 0;
    }
    return;
}

uint64_t sub_1440a4fa0(struct s_1440a4fa0_0 *a1)
{
    return a1->f0x2_16 + ((uint64_t)a1->f0x0_16 << 1);
}

struct class_1465a20a8 *class_1465a20a8::ctor()
{
    this->vt = ((struct class_1465a20a8_vtbl *)((void *)&g_1465a20a8));
    sub_1440a4fe0(((char *)((void *)this)) + 8);
    return this;
}

void sub_1440a4fe0(void *a1)
{
    uint64_t v1, v4, v5;
    void *v2;
    struct s_144db8d90_0 *v3;
    struct class_1465a20a8 *v6;

    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    v1 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192;
    v2 = *(ptr_u *)v1;
    if (__builtin_expect(!!(v2 == NULL || *(uint64_u *)a1 == 0), 1)) {
        *(uint64_u *)a1 = 0;
        return;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v2 = *(ptr_u *)v1;
    }
    v3 = ((struct s_144db8d90_0 *)(*(ptr_u *)v2));
    if ((uint8_t)sub_144db8d90(v3, ((uint64_t)(a1))) == 0) {
        *(uint64_u *)a1 = 0;
        return;
    }
    v4 = *(uint64_u *)a1;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) != 0) {
        v5 = v4;
    } else {
        sub_1455db994();
        v3 = ((struct s_144db8d90_0 *)(*(ptr_u *)*(uint64_u *)v1));
        v5 = *(uint64_u *)a1;
    }
    v6 = (struct class_1465a20a8 *)(v4 + sub_144da62d0(v3, v5));
    *(ptr_u *)a1 = v6;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v6 = ((struct class_1465a20a8 *)(*(ptr_u *)a1));
    }
    if (v6 == NULL) {
        return;
    }
    ((struct class_1465a20a8 *)(v6))->ctor(); return;
}

struct class_1465a20a8 *class_1465a20a8::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 24);
    }
    return this;
}

void class_1465a20a8::dtor()
{
    struct class_1465a20a8 *v1;

    this->vt = ((struct class_1465a20a8_vtbl *)((void *)&g_1465a20a8));
    v1 = (struct class_1465a20a8 *)this->f0x8_64;
    if (v1 == NULL) {
        return;
    }
    v1->vt->vf0_deleting_dtor(v1, 1); return;
}

struct class_1465a20b8 *class_1465a20b8::ctor_2()
{
    ((struct class_146209118 *)((struct class_146209118 *)this))->ctor_14();
    this->f0x10_32 = 1;
    this->vt = ((struct class_1465a20b8_vtbl *)((void *)&g_1465a20b8));
    *(v256_u *)(((char *)((void *)this)) + 56) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 24) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 78) = v256(0, 0, 0, 0);
    return this;
}

struct class_1465a20b8 *class_1465a20b8::ctor_3(struct s_1440a51a0_1 *a2)
{
    struct class_1465a20b8 *self = this;
    void *v1, *v13, *v15, *v16, *v18, *v21, *v23;
    uint16_t v2, v5;
    uint64_t v3, v6, v8, v9, v10, v11, v14, v17, v20;
    struct s_141835920_0 *v4, *v7;
    v256_t v12;
    struct s_1440a4fa0_0 *v19;
    struct s_1440a5590_1 *v22;

    ((struct class_146209118 *)((struct class_146209118 *)self))->ctor_14();
    v1 = ((char *)((void *)self)) + 24;
    self->f0x10_32 = 1;
    self->vt = ((struct class_1465a20b8_vtbl *)((void *)&g_1465a20b8));
    *(uint128_u *)v1 = 0;
    sub_141835990(((struct s_140003fc0_0 *)(v1)), ((struct s_1400095e0_32 *)(((char *)((void *)a2)) + 24)));
    *(v256_u *)&self->f0x28_64 = v256(0, 0, 0, 0);
    sub_144e65220(((char *)((void *)self)) + 72);
    *(uint128_u *)&self->f0x50_64 = 0;
    self->f0x60_64 = a2->f0x60_64;
    self->f0x68_32 = a2->f0x68_32;
    v2 = a2->f0x6c_16;
    self->f0x6c_16 = v2;
    v3 = sub_144f97130((uint64_t)((uint32_t)((uint64_t)v2 * 5) << 4) + 16);
    if (v3 == 0) {
        v4 = NULL;
        v5 = v2;
    } else {
        *(uint64_u *)v3 = v2;
        v4 = (struct s_141835920_0 *)(v3 + 16);
        if (v2 == 0) {
            self->f0x28_64 = (uint64_t)v4;
            v6 = 0;
            goto L_b12;
        }
        v7 = v4;
        v8 = (uint64_t)((uint32_t)v2 << 4) * 5;
        do {
            sub_141835920(v7);
            v7 = ((struct s_141835920_0 *)(((char *)((void *)v7)) + 80));
            v8 = v8 - 80;
        } while (v8 != 0);
        v5 = self->f0x6c_16;
    }
    self->f0x28_64 = (uint64_t)v4;
    if (v5 == 0) {
        v6 = 0;
    } else {
        v9 = 48;
        v10 = 0;
        do {
            v11 = a2->f0x28_64 + v9;
            v12 = *(v256_u *)(v11 - 48);
            v13 = (void *)(self->f0x28_64 + v9);
            *(v256_u *)(((char *)(v13)) - 32) = *(v256_u *)(v11 - 32);
            *(v256_u *)(((char *)(v13)) - 48) = v12;
            sub_140c1b970(v13, ((void *)(*(uint64_u *)v11)));
            v10 = v10 + 1;
            *(uint64_u *)(((char *)(v13)) + 24) = *(uint64_u *)(v11 + 24);
            *(uint128_u *)(((char *)(v13)) + 8) = *(uint128_u *)(v11 + 8);
            v6 = self->f0x6c_16;
            v9 = v9 + 80;
        } while (v10 < v6);
    }
L_b12:
    v14 = (uint32_t)v6 << 6;
    v15 = (void *)sub_144f97130(v14);
    self->f0x38_64 = (uint64_t)v15;
    memcpy(v15, ((void *)(a2->f0x38_64)), v14);
    v16 = (void *)sub_144f97130(v14);
    self->f0x30_64 = (uint64_t)v16;
    memcpy(v16, ((void *)(a2->f0x30_64)), v14);
    v17 = (uint32_t)v6 << 1;
    v18 = (void *)sub_144f97130(v17);
    self->f0x40_64 = (uint64_t)v18;
    memcpy(v18, ((void *)(a2->f0x40_64)), v17);
    v19 = (struct s_1440a4fa0_0 *)a2->f0x48_64;
    if (v19 != NULL) {
        v20 = (uint16_t)sub_1440a4fa0(v19);
        v21 = (void *)sub_144f97130(v20);
        self->f0x48_64 = (uint64_t)v21;
        memcpy(v21, ((void *)(a2->f0x48_64)), v20);
    }
    self->f0x76_16 = a2->f0x76_16;
    self->f0x6e_64 = a2->f0x6e_64;
    v22 = (struct s_1440a5590_1 *)a2->f0x50_64;
    if (v22 != NULL) {
        self->f0x50_64 = ((uint64_t)(sub_1440a53d0(v22)));
    }
    v23 = (void *)a2->f0x58_64;
    if (v23 != NULL) {
        self->f0x58_64 = VCALL(v23, 1)(v23);
    }
    return self;
}

struct class_1465a28b0 *sub_1440a53d0(struct class_1465a28b0 *a1)
{
    uint64_t v1, v3, v4, v5, v8, v9, v12, v13, v14;
    struct class_1465a28b0 *v2;
    uint32_t v6, v10;
    void *v7, *v11, *v15, *v16;

    v1 = __undef64();
    if (*(uint8_t *)&g_149e4ff30 != 1) {
        v2 = (struct class_1465a28b0 *)sub_144d9c140(8, 40);
    } else {
        v3 = *(uint64_u *)&g_149e4ff20;
        v4 = (v3 + 7) & 0xfffffffffffffff8;
        v5 = v4 - v3;
        if (v4 + 40 > *(uint64_u *)&g_149e4ff28) {
            __trap("bp");
        }
        v2 = (struct class_1465a28b0 *)(v4 + *(uint64_u *)&g_149e4ff18);
        sub_144ec6720();
        v6 = *(uint32_u *)&g_149e4ff10;
        v7 = *(ptr_u *)&g_149e4ff08;
        v8 = v5 + 40;
        if ((uint32_t)v6 != *(uint32_u *)&g_149e4ff14) {
            v9 = (uint32_t)v6;
        } else {
            v10 = v6 + 16;
            if (v6 == -16) {
                v11 = NULL;
                v12 = 0;
            } else {
                v11 = (void *)sub_144d9c140(8, ((int64_t)v10 << 3) + ((int64_t)v10 << 4));
                v12 = v10;
            }
            v13 = ((int64_t)v6 << 3) + ((int64_t)v6 << 4);
            memcpy(v11, v7, v13);
            v14 = (v12 << 3) + (v12 << 4);
            do {
                v15 = ((char *)(v11)) + v13;
                if (__builtin_expect(!!(v15 != NULL), 0)) {
                    *(uint128_u *)v15 = 0;
                    *(uint8_t *)(((char *)(v15)) + 16) = 0;
                }
                v13 = v13 + 24;
            } while (v14 != v13);
            if (v7 != NULL) {
                sub_144d9c130(((uint64_t)(v7)));
            }
            *(uint32_u *)&g_149e4ff14 = v10;
            *(ptr_u *)&g_149e4ff08 = v11;
            v9 = *(uint32_u *)&g_149e4ff10;
            v7 = v11;
        }
        *(uint32_u *)&g_149e4ff10 = v9 + 1;
        v16 = ((char *)(v7)) + (uint64_t)(uint32_t)v9 * 24;
        *(ptr_u *)v16 = v2;
        *(uint64_u *)(((char *)(v16)) + 8) = v8;
        *(uint8_t *)(((char *)(v16)) + 16) = 1;
        *(uint32_u *)(((char *)(v16)) + 17) = v1;
        *(uint32_u *)(((char *)(v16)) + 20) = (uint32_t)(v1 >> 24);
        ((uint64_t (*)(FD_ANYARGS))sub_144ec6670)((uint8_t)v1, (uint8_t)(uint32_t)(v1 >> 24));
        *(uint64_u *)&g_149e4ff20 = *(uint64_u *)&g_149e4ff20 + v8;
    }
    if (v2 != NULL) {
        ((struct class_1465a28b0 *)(v2))->ctor_2(a1);
    }
    return v2;
}

struct class_1465a28b0 *class_1465a28b0::ctor_2(struct class_1465a28b0 *a2)
{
    ((struct class_146209118 *)((struct class_146209118 *)this))->ctor_14();
    *(uint128_u *)(((char *)((void *)this)) + 16) = 0;
    this->vt = ((struct class_1465a28b0_vtbl *)((void *)&g_1465a28b0));
    this->f0x20_64 = 1;
    sub_1440a5590(this, a2);
    return this;
}

void sub_1440a5590(struct s_1440a5590_0 *a1, struct s_1440a5590_1 *a2)
{
    uint32_t v1, v2, v7, v9;
    uint64_t v3, v4, v6, v10, v12, v15, v16, v17, v18, v19, v20, v22, v23, v24, v25, v26;
    void *v5, *v27;
    struct class_1465a28c8 *v8, *v13;
    struct s_1440a5590_32 *v11, *v14;
    struct class_1465a28c8 *v21;
    uint64_t local_48;

    sub_1440a5780(a1);
    v1 = a1->f0x1c_32;
    v2 = a2->f0x1c_32 & 0x7fffffff;
    if (__builtin_expect(!!(v1 >= v2), 0)) {
        if (v1 > v2) {
            v3 = a1->f0x20_64;
            v4 = ((uint64_t)v2 << 3) + ((uint64_t)v2 << 6);
            v5 = (void *)((v3 != 1 ? v3 + (uint64_t)a1 + 32 : 0) + v4);
            v6 = ((uint64_t)v1 << 3) + ((uint64_t)v1 << 6) - v4;
            do {
                VCALL(v5, 0)(v5, 0);
                v5 = ((char *)(v5)) + 72;
                v6 = v6 - 72;
            } while (v6 != 0);
        }
    } else {
        if (a1->f0x18_32 >= v2) {
            v7 = v1;
        } else {
            v8 = (struct class_1465a28c8 *)sub_14408a110(v2);
            v9 = a1->f0x1c_32;
            if (v9 != 0) {
                v10 = a1->f0x20_64;
                local_48 = (uint64_t)v8;
                v11 = (struct s_1440a5590_32 *)(v10 != 1 ? v10 + (uint64_t)a1 + 32 : 0);
                v12 = ((uint64_t)v9 << 3) + ((uint64_t)v9 << 6);
                v13 = v8;
                v14 = v11;
                v15 = v12;
                do {
                    if (v13 != NULL) {
                        ((struct class_1465a28c8 *)(v13))->ctor_6(((struct s_1400df830_33 *)(v14)));
                    }
                    v13 = ((struct class_1465a28c8 *)(((char *)((void *)v13)) + 72));
                    v14 = ((struct s_1400535c0_34 *)(((char *)((void *)v14)) + 72));
                    v15 = v15 - 72;
                } while (v15 != 0);
                do {
                    VCALL(v11, 0)(v11, 0);
                    v11 = ((struct s_1400535c0_34 *)(((char *)((void *)v11)) + 72));
                    v12 = v12 - 72;
                } while (v12 != 0);
            }
            v16 = a1->f0x20_64;
            sub_1456dd690(v16 != 1 ? v16 + (uint64_t)a1 + 32 : 0);
            sub_1402a6d50(((char *)((void *)a1)) + 32, v8);
            a1->f0x18_32 = v2;
            v7 = a1->f0x1c_32;
        }
        v17 = a1->f0x20_64;
        v18 = v17 != 1 ? v17 + (uint64_t)a1 + 32 : 0;
        if (v7 != v2) {
            v19 = v7;
            v20 = (v19 << 3) + (v19 << 6);
            v21 = (struct class_1465a28c8 *)(v18 + v20);
            v22 = ((uint64_t)v2 << 3) + ((uint64_t)v2 << 6) - v20;
            do {
                if (v21 != NULL) {
                    ((struct class_1465a28c8 *)(v21))->ctor_5();
                }
                v21 = ((struct class_1465a28c8 *)(((char *)((void *)v21)) + 72));
                v22 = v22 - 72;
            } while (v22 != 0);
        }
    }
    a1->f0x1c_32 = v2;
    if (v2 != 0) {
        v23 = ((uint64_t)v2 << 3) + ((uint64_t)v2 << 6);
        v24 = a1->f0x20_64;
        v25 = 0;
        do {
            v26 = a2->f0x20_64;
            v27 = (void *)((v26 == 1 ? 0 : v26 + (uint64_t)&a2->f0x20_64) + v25);
            sub_1410e7520(((struct class_1465a3018 *)((v24 == 1 ? 0 : v24 + (uint64_t)&a1->f0x20_64) + v25)), ((struct s_1400df830_33 *)(v27)), *(uint64_u *)(((char *)(v27)) + 48));
            v24 = a1->f0x20_64;
            *(ptr_u *)((v24 == 1 ? 0 : v24 + (uint64_t)&a1->f0x20_64) + v25 + 48) = a1;
            v25 = v25 + 72;
        } while (v23 != v25);
    }
    return;
}

uint64_t sub_1440a5780(void *a1)
{
    sub_140109850(((struct s_140070be0_0 *)(((char *)(a1)) + 24)));
    return sub_14408de20(a1);
}

void sub_1440a57a0(struct s_1440a57a0_0 *a1, uint32_t a2, struct s_1440a57a0_2 *a3, struct s_1440a57a0_3 *a4)
{
    uint32_t v1, v2, v3, v4, v5, v8, v9, v12, v13, v14, v16, v17, v19, v25, v26, v27, v28, v29, v30, v33,
        v34, v37, v38, v39, v40, v45, v46, v47;
    void *v6, *v10, *v18, *v21, *v31, *v35, *v41, *v48;
    uint128_t v7, v11, v32, v36;
    uint64_t v15, v20, v22, v23, v42, v43, v44, v49, v50;
    int16_t v24, v51;
    uint32_t local_60;
    uint32_t local_5c;
    uint8_t local_58[17];

    local_5c = a2;
    v1 = a4->f0x0_32;
    if (__builtin_expect(!!(v1 != 0), 0)) {
        v2 = v1 - 1;
        v3 = ((a2 >> 16) ^ a2) * 0x85ebca6b;
        v4 = ((v3 >> 13) ^ v3) * 0xc2b2ae35;
        v5 = (v4 >> 16) ^ v4;
        v6 = (void *)a4->f0x8_64;
        v7 = (uint8_t)v5 & 0x7f;
        v8 = v5 >> 7;
        for (;;) {
            v9 = v8 & v2;
            v10 = ((char *)(v6)) + (uint64_t)v9 * 144;
            v11 = *(uint128_t *)v10;
            v12 = movemask8x16(v_eq8x16(v11, v_shuffle8x16(v7, v7, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v12 != 0) {
                v13 = (uint16_t)v12;
                do {
                    v14 = ctz32(v13);
                    if (*(uint32_u *)(((char *)(v10)) + ((uint64_t)v14 << 3) + 16) != a2) goto continue_1440a5a5c;
                    if ((v14 | (v9 << 4)) == -1) goto break_b1;
                    v15 = (int32_t)a2;
                    goto L_b5;
                continue_1440a5a5c:
                    v16 = (v13 - 1) & v13;
                    v13 = v16;
                } while (v13 != 0);
            }
            if (movemask8x16(v_select8x16(v11, v_neg8x16(v11), v11) & v_ne8x16(v11, 0)) != 0) break;
            v8 = v9 + 1;
        }
    }
break_b1:
    v15 = (int32_t)a2;
    v17 = a3->f0x4_32;
    v18 = (void *)(v15 * 80 + a1->f0x28_64);
    sub_143347e70(a4, ((struct s_1400155c0_1 *)(local_58)), &local_5c);
    v19 = *(uint32_u *)&local_58[12];
    if (*(uint8_t *)&local_58[16] == 0) {
        v21 = *(ptr_u *)local_58;
        v20 = v19 >> 4;
        v22 = v19 & 0xf;
    } else {
        v21 = *(ptr_u *)local_58;
        v22 = v19 & 0xf;
        v20 = v19 >> 4;
        *(uint32_u *)(((char *)(v21)) + v20 * 144 + (v22 << 3) + 16) = a2;
    }
    *(uint32_u *)(((char *)(v21)) + v20 * 144 + (v22 << 3) + 20) = v17;
    v23 = ((uint64_t)(((char *)(sub_1440a5aa0(a3, ((struct s_1440a5aa0_1 *)(v18))))) + 65));
    *(uint8_t *)v23 = *(uint8_t *)v23 & 0xef;
L_b5:
    v24 = *(uint16_u *)(a1->f0x40_64 + (v15 << 1));
    local_60 = v24;
    if (v24 == -1) {
        return;
    }
    v25 = v24;
    do {
        v26 = a4->f0x0_32;
        if (__builtin_expect(!!(v26 != 0), 0)) {
            v27 = v26 - 1;
            v28 = ((v25 >> 16) ^ v25) * 0x85ebca6b;
            v29 = ((v28 >> 13) ^ v28) * 0xc2b2ae35;
            v30 = (v29 >> 16) ^ v29;
            v31 = (void *)a4->f0x8_64;
            v32 = (uint8_t)v30 & 0x7f;
            v33 = v30 >> 7;
            for (;;) {
                v34 = v33 & v27;
                v35 = ((char *)(v31)) + (uint64_t)v34 * 144;
                v36 = *(uint128_t *)v35;
                v37 = movemask8x16(v_eq8x16(v36, v_shuffle8x16(v32, v32, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v37 != 0) {
                    v38 = (uint16_t)v37;
                    do {
                        v39 = ctz32(v38);
                        if (*(uint32_u *)(((char *)(v35)) + ((uint64_t)v39 << 3) + 16) != v25) goto continue_1440a5956;
                        if ((v39 | (v34 << 4)) == -1) goto break_b8;
                        sub_143347e70(a4, ((struct s_1400155c0_1 *)(local_58)), &local_60);
                        v40 = *(uint32_u *)&local_58[12];
                        v42 = v40 & 0xf;
                        v41 = *(ptr_u *)local_58;
                        v43 = v40 >> 4;
                        if (*(uint8_t *)&local_58[16] == 1) {
                            *(uint32_u *)(((char *)(v41)) + v43 * 144 + (v42 << 3) + 16) = v25;
                        }
                        v44 = a3->f0x8_64 + (uint64_t)*(uint32_u *)(((char *)(v41)) + v43 * 144 + (v42 << 3) + 20) * 80 + 64;
                        *(uint32_u *)v44 = *(uint32_u *)v44 | 0x1000;
                        goto continue_b11;
                    continue_1440a5956:
                        v45 = (v38 - 1) & v38;
                        v38 = v45;
                    } while (v38 != 0);
                }
                if (movemask8x16(v_select8x16(v36, v_neg8x16(v36), v36) & v_ne8x16(v36, 0)) != 0) break;
                v33 = v34 + 1;
            }
        }
    break_b8:
        sub_1440a5aa0(a3, ((struct s_1440a5aa0_1 *)((int64_t)(int16_t)v25 * 80 + a1->f0x28_64)));
        v46 = a3->f0x4_32;
        sub_143347e70(a4, ((struct s_1400155c0_1 *)(local_58)), &local_60);
        v47 = *(uint32_u *)&local_58[12];
        v49 = v47 & 0xf;
        v48 = *(ptr_u *)local_58;
        v50 = v47 >> 4;
        if (*(uint8_t *)&local_58[16] == 1) {
            *(uint32_u *)(((char *)(v48)) + v50 * 144 + (v49 << 3) + 16) = v25;
        }
        *(uint32_u *)(((char *)(v48)) + v50 * 144 + (v49 << 3) + 20) = v46 - 1;
    continue_b11:
        v51 = *(uint16_u *)(a1->f0x40_64 + ((int64_t)(int32_t)v25 << 1));
        local_60 = v51;
        v25 = v51;
    } while (v51 != -1);
    return;
}

void *sub_1440a5aa0(struct s_1440a5aa0_0 *a1, struct s_1440a5aa0_1 *a2)
{
    uint32_t v1, v4, v5;
    uint64_t v2, v7, v9, v13;
    struct s_144fb0710_0 *v3, *v6;
    void *v8, *v10, *v11, *v14;
    v256_t v12, v15;
    uint64_t local_48;

    v1 = a1->f0x4_32;
    if (v1 != a1->f0x0_32) {
        v2 = v1;
        v3 = (struct s_144fb0710_0 *)a1->f0x8_64;
    } else {
        v4 = (v1 > 1 ? v1 >> 1 : 1) + v1;
        v3 = (struct s_144fb0710_0 *)sub_144d9c140(16, ((uint64_t)v4 << 4) + ((uint64_t)v4 << 6));
        v5 = a1->f0x4_32;
        if (v5 != 0) {
            v6 = (struct s_144fb0710_0 *)a1->f0x8_64;
            local_48 = (uint64_t)a2;
            v7 = ((uint64_t)v5 << 4) + ((uint64_t)v5 << 6);
            v8 = ((char *)((void *)v6)) + 56;
            v9 = 0;
            do {
                v10 = ((char *)((void *)v3)) + v9;
                if (v10 != NULL) {
                    v11 = ((char *)(v8)) + v9;
                    v12 = *(v256_u *)(((char *)(v11)) - 56);
                    *(v256_u *)(((char *)(v10)) + 16) = *(v256_u *)(((char *)(v11)) - 40);
                    *(v256_u *)v10 = v12;
                    *(uint64_u *)(((char *)(v10)) + 48) = sub_144fb5bf0(((void *)(*(uint64_u *)(((char *)(v11)) - 8))), 0xffffffff);
                    *(uint128_u *)(((char *)(v10)) + 56) = *(uint128_u *)v11;
                    *(uint64_u *)(((char *)(v10)) + 72) = *(uint64_u *)(((char *)(v11)) + 16);
                }
                v9 = v9 + 80;
            } while (v7 != v9);
            do {
                sub_144fb0710(v6);
                v6 = ((struct s_1440a5e70_0 *)(((char *)((void *)v6)) + 80));
                v7 = v7 - 80;
            } while (v7 != 0);
        }
        v13 = a1->f0x8_64;
        if (v13 != 0) {
            sub_144d9c130(v13);
        }
        a1->f0x8_64 = (uint64_t)v3;
        a1->f0x0_32 = v4;
        v2 = a1->f0x4_32;
    }
    a1->f0x4_32 = v2 + 1;
    v14 = ((char *)((void *)v3)) + (uint64_t)(uint32_t)v2 * 80;
    if (v3 != NULL) {
        v15 = *(v256_u *)a2;
        *(v256_u *)(((char *)(v14)) + 16) = *(v256_u *)(((char *)((void *)a2)) + 16);
        *(v256_u *)v14 = v15;
        *(uint64_u *)(((char *)(v14)) + 48) = sub_144fb5bf0(((void *)(a2->f0x30_64)), 0xffffffff);
        *(uint128_u *)(((char *)(v14)) + 56) = *(uint128_u *)(((char *)((void *)a2)) + 56);
        *(uint64_u *)(((char *)(v14)) + 72) = a2->f0x48_64;
    }
    return v14;
}

int32_t sub_1440a5c00(struct s_1440a57a0_0 *a1, struct s_1440a5c00_1 *a2, struct s_1440a5c00_2 *a3, struct s_1440a5c00_3 *a4)
{
    uint32_t v1, v4, v27, v32, v35, v36;
    struct s_1440a5e70_0 *v2, *v31;
    int64_t v3, v6, v7, v24, v25, v26, v28, v29, v33, v34, v38, v39;
    void *v5, *v8, *v9, *v10, *v11, *v12, *v13, *v14, *v15, *v16, *v17, *v18, *v19, *v20, *v21, *v22,
        *v23, *v37;
    int64_t v30;
    uint32_t local_5c;
    uint8_t local_58[17];

    v1 = a3->f0x4_32;
    if (v1 != 0) {
        v2 = (struct s_1440a5e70_0 *)a3->f0x8_64;
        v3 = ((uint64_t)v1 << 4) + ((uint64_t)v1 << 6);
        do {
            sub_144fb0710(v2);
            v2 = ((struct s_1440a5e70_0 *)(((char *)((void *)v2)) + 80));
            v3 = v3 - 80;
        } while (v3 != 0);
    }
    a3->f0x4_32 = 0;
    v4 = a4->f0x0_32;
    if (v4 != 0) {
        v5 = (void *)a4->f0x8_64;
        v6 = ((uint64_t)v4 << 4) + ((uint64_t)v4 << 7);
        v7 = 0;
        do {
            v8 = ((char *)(v5)) + v7;
            if (!sub_overflow_s8(0, *(uint8_t *)v8)) {
                *(uint8_t *)v8 = 128;
            }
            v9 = ((char *)(v8)) + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v9)) {
                *(uint8_t *)v9 = 128;
            }
            v10 = ((char *)(v8)) + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v10)) {
                *(uint8_t *)v10 = 128;
            }
            v11 = ((char *)(v8)) + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v11)) {
                *(uint8_t *)v11 = 128;
            }
            v12 = ((char *)(v8)) + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v12)) {
                *(uint8_t *)v12 = 128;
            }
            v13 = ((char *)(v8)) + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v13)) {
                *(uint8_t *)v13 = 128;
            }
            v14 = ((char *)(v8)) + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v14)) {
                *(uint8_t *)v14 = 128;
            }
            v15 = ((char *)(v8)) + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v15)) {
                *(uint8_t *)v15 = 128;
            }
            v16 = ((char *)(v8)) + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v16)) {
                *(uint8_t *)v16 = 128;
            }
            v17 = ((char *)(v8)) + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v17)) {
                *(uint8_t *)v17 = 128;
            }
            v18 = ((char *)(v8)) + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v18)) {
                *(uint8_t *)v18 = 128;
            }
            v19 = ((char *)(v8)) + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v19)) {
                *(uint8_t *)v19 = 128;
            }
            v20 = ((char *)(v8)) + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v20)) {
                *(uint8_t *)v20 = 128;
            }
            v21 = ((char *)(v8)) + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v21)) {
                *(uint8_t *)v21 = 128;
            }
            v22 = ((char *)(v8)) + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v22)) {
                *(uint8_t *)v22 = 128;
            }
            v23 = ((char *)(v8)) + 15;
            if (!sub_overflow_s8(0, *(uint8_t *)v23)) {
                *(uint8_t *)v23 = 128;
            }
            v7 = v7 + 144;
        } while (v6 != v7);
    }
    a4->f0x4_32 = 0;
    v24 = a2->f0x0_64;
    v25 = a2->f0x8_64;
    if (v24 == 0) {
        ((fn_t)v25)(local_58, 0);
    } else {
        ((fn_t)v25)(local_58, v24, 0);
    }
    if (*(uint8_t *)&local_58[4] == 1) {
        v26 = *(uint32_u *)local_58;
        v27 = 1;
        do {
            if ((uint32_t)v26 == -1) {
                return 0;
            }
            sub_1440a57a0(a1, v26, a3, a4);
            v28 = a2->f0x0_64;
            v29 = a2->f0x8_64;
            if (v28 == 0) {
                ((fn_t)v29)(local_58, v27);
            } else {
                ((fn_t)v29)(local_58, v28, v27);
            }
            v26 = *(uint32_u *)local_58;
            v27 = v27 + 1;
        } while (*(uint8_t *)&local_58[4] != 0);
    }
    v30 = a3->f0x4_32;
    v31 = (struct s_1440a5e70_0 *)a3->f0x8_64;
    sub_1440a5e70(v31, ((struct s_1440a5e70_1 *)(((char *)((void *)v31)) + v30 * 80)), v30);
    v32 = ((uint64_t)a2 & 0xffffffffffffff00) | 1;
    if (a3->f0x4_32 == 0) {
        return v32;
    }
    v33 = 72;
    v34 = 0;
    do {
        v35 = *(uint16_u *)(a3->f0x8_64 + v33);
        local_5c = v35;
        sub_143347e70(a4, ((struct s_1400155c0_1 *)(local_58)), &local_5c);
        v36 = *(uint32_u *)&local_58[12];
        v37 = *(ptr_u *)local_58;
        v38 = v36 & 0xf;
        v39 = v36 >> 4;
        if (*(uint8_t *)&local_58[16] == 1) {
            *(uint32_u *)(((char *)(v37)) + v39 * 144 + (v38 << 3) + 16) = v35;
        }
        *(uint32_u *)(((char *)(v37)) + v39 * 144 + (v38 << 3) + 20) = v34;
        v34 = v34 + 1;
        v33 = v33 + 80;
    } while (v34 < a3->f0x4_32);
    return v32;
}

void sub_1440a5e70(struct s_1440a5e70_0 *a1, struct s_1440a5e70_1 *a2, int64_t a3)
{
    uint64_t v1, v4, v5, v14, v41, v46, v47, v50, v53, v56, v60, v65, v69, v70, v73, v74, v75, v77, v78,
        v153, v156, v164;
    struct s_1440a5e70_1 *v2, *v80, *v90, *v94, *v95, *v128;
    int64_t v3, v6, v9, v12, v13, v24, v40, v42, v43, v44, v45, v61;
    void *v7, *v8, *v10, *v15, *v16, *v19, *v25, *v26, *v28, *v30, *v31, *v32, *v34, *v35, *v36, *v37,
        *v48, *v51, *v52, *v54, *v57, *v58, *v62, *v63, *v67, *v76, *v84, *v85, *v86, *v88, *v97, *v98,
        *v99, *v100, *v102, *v103, *v106, *v107, *v108, *v110, *v113, *v114, *v115, *v117, *v120, *v121,
        *v122, *v123, *v125, *v126, *v129, *v130, *v132, *v133, *v134, *v136, *v137, *v138, *v139, *v142,
        *v144, *v145, *v146, *v147, *v149, *v150, *v151, *v157, *v163, *v166;
    v256_t v11, v17, v21, v27, v29, v33, v38, v49, v55, v64, v66, v83, v87, v89, v96, v101, v104, v105,
        v109, v111, v112, v116, v118, v119, v124, v127, v131, v135, v140, v141, v148, v152, v158, v162,
        v165, v167;
    struct s_1440a5e70_33 *v18;
    struct s_1440a5e70_34 *v20;
    struct s_1440a5e70_35 *v22;
    uint16_t v23, v59, v81, v82, v92, v93, v159;
    struct s_1440a5e70_36 *v39;
    struct s_1440a6e20_1 *v68, *v71;
    struct s_1440a5e70_0 *v72, *v79, *v143, *v154, *v155, *v160, *v161, *v168;
    struct s_1440a5e70_32 *v91;
    uint64_t local_e0;
    uint64_t local_d8;
    uint64_t local_d0;
    uint8_t local_c8[136];

    v1 = (uint64_t)a2 - (uint64_t)a1;
    if (__builtin_expect(!!((int64_t)v1 >= 2640), 1)) {
        v2 = a2;
        do {
            local_d8 = (uint64_t)a2;
            local_e0 = (uint64_t)a1;
            v3 = v1 / 160;
            if (__builtin_expect(!!(a3 < 1), 1)) {
                v4 = v1 / 80;
                v5 = v4 - 1;
                *(uint64_u *)&local_c8[96] = v4;
                *(uint64_u *)&local_c8[88] = v5;
                v6 = v5 >> 1;
                v7 = ((char *)((void *)a1)) + v5 * 80;
                *(ptr_u *)&local_c8[120] = ((char *)(v7)) + 56;
                *(ptr_u *)&local_c8[128] = v7;
                v8 = ((char *)((void *)a1)) + v6 * 80;
                *(ptr_u *)&local_c8[112] = v8;
                *(ptr_u *)&local_c8[104] = ((char *)(v8)) + 48;
                for (;;) {
                    v9 = v3 - 1;
                    v10 = ((char *)((void *)a1)) + v9 * 80;
                    v11 = *(v256_u *)v10;
                    *(v256_u *)&local_c8[16] = *(v256_u *)(((char *)(v10)) + 16);
                    *(v256_u *)local_c8 = v11;
                    *(uint64_u *)&local_c8[48] = sub_144fb5bf0(((void *)(*(uint64_u *)(((char *)(v10)) + 48))), 0xffffffff);
                    *(uint128_u *)&local_c8[56] = *(uint128_u *)(((char *)(v10)) + 56);
                    *(uint64_u *)&local_c8[72] = *(uint64_u *)(((char *)(v10)) + 72);
                    if (v3 > v6) {
                        v12 = v9;
                    } else {
                        v13 = v9;
                        do {
                            v14 = v13 << 1;
                            v12 = v14 + 1;
                            if (*(uint16_u *)(((char *)((void *)a1)) + v13 * 160 + 232) >= *(uint16_u *)(((char *)((void *)a1)) + v12 * 80 + 72)) {
                                v12 = v14 + 2;
                            }
                            v15 = ((char *)((void *)a1)) + v13 * 80;
                            v16 = ((char *)((void *)a1)) + v12 * 80;
                            v17 = *(v256_u *)v16;
                            *(v256_u *)(((char *)(v15)) + 16) = *(v256_u *)(((char *)(v16)) + 16);
                            *(v256_u *)v15 = v17;
                            sub_140c1b970(((char *)(v15)) + 48, ((void *)(*(uint64_u *)(((char *)(v16)) + 48))));
                            *(uint64_u *)(((char *)(v15)) + 72) = *(uint64_u *)(((char *)(v16)) + 72);
                            *(uint128_u *)(((char *)(v15)) + 56) = *(uint128_u *)(((char *)(v16)) + 56);
                            v13 = v12;
                        } while (v13 < v6);
                    }
                    if (((uint8_t)v4 & 1) == 0 && v12 == v6) {
                        v18 = ((struct s_140014250_35 *)(*(ptr_u *)&local_c8[128]));
                        v19 = *(ptr_u *)&local_c8[112];
                        v20 = ((struct s_140014c60_34 *)(*(ptr_u *)&local_c8[104]));
                        v21 = *(v256_u *)v18;
                        *(v256_u *)(((char *)(v19)) + 16) = *(v256_u *)(((char *)((void *)v18)) + 16);
                        *(v256_u *)v19 = v21;
                        sub_140c1b970(v20, ((void *)(v18->f0x30_64)));
                        v22 = ((struct s_140001830_35 *)(*(ptr_u *)&local_c8[120]));
                        v20->f0x18_64 = v22->f0x10_64;
                        v12 = *(uint64_u *)&local_c8[88];
                        *(uint128_u *)(((char *)((void *)v20)) + 8) = *(uint128_u *)v22;
                    }
                    local_d0 = v9;
                    if (__builtin_expect(!!(v12 >= v3), 0)) {
                        v23 = *(uint16_u *)&local_c8[72];
                        a1 = (struct s_1440a5e70_0 *)local_e0;
                        for (;;) {
                            v24 = (v12 - 1) >> 1;
                            v25 = ((char *)((void *)a1)) + v24 * 80;
                            v26 = ((char *)(v25)) + 72;
                            if (*(uint16_u *)v26 >= v23) break;
                            v27 = *(v256_u *)v25;
                            v28 = ((char *)((void *)a1)) + v12 * 80;
                            *(v256_u *)(((char *)(v28)) + 16) = *(v256_u *)(((char *)(v25)) + 16);
                            *(v256_u *)v28 = v27;
                            sub_140c1b970(((char *)(v28)) + 48, ((void *)(*(uint64_u *)(((char *)(v25)) + 48))));
                            *(uint64_u *)(((char *)(v28)) + 72) = *(uint64_u *)v26;
                            *(uint128_u *)(((char *)(v28)) + 56) = *(uint128_u *)(((char *)(v25)) + 56);
                            if (v24 < v3) {
                                v12 = v24;
                                break;
                            }
                            v12 = v24;
                        }
                    } else {
                        a1 = (struct s_1440a5e70_0 *)local_e0;
                    }
                    v29 = *(v256_u *)local_c8;
                    v30 = ((char *)((void *)a1)) + v12 * 80;
                    *(v256_u *)(((char *)(v30)) + 16) = *(v256_u *)&local_c8[16];
                    *(v256_u *)v30 = v29;
                    sub_140c1b970(((char *)(v30)) + 48, ((void *)(*(uint64_u *)&local_c8[48])));
                    *(uint64_u *)(((char *)(v30)) + 72) = *(uint64_u *)&local_c8[72];
                    *(uint128_u *)(((char *)(v30)) + 56) = *(uint128_u *)&local_c8[56];
                    sub_144fb0710(((struct s_1440a5e70_0 *)(local_c8)));
                    if (__builtin_expect(!!(v3 > 1), 1)) {
                        v3 = local_d0;
                        v4 = *(uint64_u *)&local_c8[96];
                    } else {
                        break;
                    }
                }
                v31 = (void *)local_d8;
                if (__builtin_expect(!!((int64_t)((uint64_t)v31 - (uint64_t)a1) < 81), 0)) {
                    return;
                }
                local_d0 = (uint64_t)a1 + 56;
                for (;;) {
                    v32 = ((char *)(v31)) - 80;
                    v33 = *(v256_u *)v32;
                    v34 = ((char *)(v31)) - 64;
                    v35 = ((char *)(v31)) - 32;
                    *(v256_u *)&local_c8[16] = *(v256_u *)v34;
                    *(v256_u *)local_c8 = v33;
                    *(uint64_u *)&local_c8[48] = sub_144fb5bf0(((void *)(*(uint64_u *)v35)), 0xffffffff);
                    v36 = ((char *)(v31)) - 24;
                    *(uint128_u *)&local_c8[56] = *(uint128_u *)v36;
                    v37 = ((char *)(v31)) - 8;
                    *(uint64_u *)&local_c8[72] = *(uint64_u *)v37;
                    v38 = *(v256_u *)(((char *)((void *)a1)) + 16);
                    *(v256_u *)v32 = *(v256_u *)a1;
                    *(v256_u *)v34 = v38;
                    sub_140c1b970(v35, ((void *)(a1->f0x30_64)));
                    v39 = (struct s_1440a5e70_36 *)local_d0;
                    *(uint64_u *)v37 = v39->f0x10_64;
                    *(uint128_u *)v36 = *(uint128_u *)v39;
                    v40 = (uint64_t)v32 - (uint64_t)a1;
                    v41 = (v40 >> 4) * -3689348814741910323;
                    v42 = v41 - 1;
                    v43 = v42 >> 1;
                    if (v43 < 1) {
                        v44 = 0;
                    } else {
                        v45 = 0;
                        do {
                            v46 = v45 << 1;
                            v44 = v46 + 1;
                            if (*(uint16_u *)(((char *)((void *)a1)) + v45 * 160 + 232) >= *(uint16_u *)(((char *)((void *)a1)) + v44 * 80 + 72)) {
                                v44 = v46 + 2;
                            }
                            v47 = v44 * 80;
                            v48 = ((char *)((void *)a1)) + v47;
                            v49 = *(v256_u *)v48;
                            v50 = local_e0 + v45 * 80;
                            v51 = (void *)local_e0;
                            *(v256_u *)(v50 + 16) = *(v256_u *)(((char *)(v48)) + 16);
                            *(v256_u *)v50 = v49;
                            sub_140c1b970(((void *)(v50 + 48)), ((void *)(*(uint64_u *)(((char *)(v51)) + v47 + 48))));
                            v52 = (void *)local_e0;
                            a1 = (struct s_1440a5e70_0 *)local_e0;
                            *(uint64_u *)(v50 + 72) = *(uint64_u *)(local_e0 + v47 + 72);
                            *(uint128_u *)(v50 + 56) = *(uint128_u *)(((char *)(v52)) + v47 + 56);
                            v45 = v44;
                        } while (v45 < v43);
                    }
                    if (((uint8_t)v41 & 1) == 0 && v44 == v43) {
                        v53 = v42 * 80;
                        v54 = ((char *)((void *)a1)) + v53;
                        v55 = *(v256_u *)v54;
                        v56 = local_e0 + v43 * 80;
                        v57 = (void *)local_e0;
                        *(v256_u *)(v56 + 16) = *(v256_u *)(((char *)(v54)) + 16);
                        *(v256_u *)v56 = v55;
                        sub_140c1b970(((void *)(v56 + 48)), ((void *)(*(uint64_u *)(((char *)(v57)) + v53 + 48))));
                        v58 = (void *)local_e0;
                        a1 = (struct s_1440a5e70_0 *)local_e0;
                        *(uint64_u *)(v56 + 72) = *(uint64_u *)(local_e0 + v53 + 72);
                        *(uint128_u *)(v56 + 56) = *(uint128_u *)(((char *)(v58)) + v53 + 56);
                        v44 = v42;
                    }
                    if (v44 < 1) goto continue_b90;
                    v59 = *(uint16_u *)&local_c8[72];
                    for (;;) {
                        v60 = v44 - 1;
                        v61 = v60 >> 1;
                        v62 = ((char *)((void *)a1)) + v61 * 80;
                        v63 = ((char *)(v62)) + 72;
                        if (*(uint16_u *)v63 >= v59) break;
                        v64 = *(v256_u *)v62;
                        v65 = local_e0 + v44 * 80;
                        *(v256_u *)(v65 + 16) = *(v256_u *)(((char *)(v62)) + 16);
                        *(v256_u *)v65 = v64;
                        sub_140c1b970(((void *)(v65 + 48)), ((void *)(*(uint64_u *)(((char *)(v62)) + 48))));
                        a1 = (struct s_1440a5e70_0 *)local_e0;
                        *(uint64_u *)(v65 + 72) = *(uint64_u *)v63;
                        *(uint128_u *)(v65 + 56) = *(uint128_u *)(((char *)(v62)) + 56);
                        if (v60 <= 1) {
                            v44 = 0;
                            break;
                        }
                        v44 = v61;
                    }
                continue_b90:
                    v66 = *(v256_u *)local_c8;
                    v67 = ((char *)((void *)a1)) + v44 * 80;
                    *(v256_u *)(((char *)(v67)) + 16) = *(v256_u *)&local_c8[16];
                    *(v256_u *)v67 = v66;
                    sub_140c1b970(((char *)(v67)) + 48, ((void *)(*(uint64_u *)&local_c8[48])));
                    *(uint64_u *)(((char *)(v67)) + 72) = *(uint64_u *)&local_c8[72];
                    *(uint128_u *)(((char *)(v67)) + 56) = *(uint128_u *)&local_c8[56];
                    sub_144fb0710(((struct s_1440a5e70_0 *)(local_c8)));
                    if (v40 <= 80) {
                        return;
                    }
                    v31 = v32;
                }
            }
            v68 = ((struct s_1440a5e70_1 *)(((char *)((void *)a2)) - 80));
            *(uint64_u *)&local_c8[96] = a3;
            *(ptr_u *)&local_c8[88] = v2;
            v69 = v3 * 80;
            v2 = ((struct s_1440a5e70_1 *)(((char *)((void *)a1)) + v69));
            v70 = (uint64_t)v68 - (uint64_t)a1;
            if (__builtin_expect(!!((int64_t)v70 < 3201), 0)) {
                v71 = v68;
                v72 = a1;
            } else {
                v73 = ((v70 >> 4) * 0xcccccccccccccccd + 1) >> 3;
                v74 = v73 << 1;
                v75 = (v73 << 4) + (v73 << 6);
                v76 = ((char *)((void *)a1)) + v75;
                local_d0 = (uint64_t)v76;
                sub_1440a6e20(a1, ((struct s_1440a5e70_1 *)(v76)), ((struct s_1440a5e70_1 *)(((char *)((void *)a1)) + v73 * 160)));
                v77 = -v73;
                v78 = (v77 << 4) + (v77 << 6);
                sub_1440a6e20(((struct s_1440a5e70_0 *)(((char *)((void *)v2)) + v78)), v2, ((struct s_1440a5e70_1 *)(((char *)((void *)v2)) + v75)));
                v71 = ((struct s_1440a5e70_1 *)(((char *)((void *)v68)) + v78));
                sub_1440a6e20(((struct s_1440a5e70_0 *)(((char *)((void *)v68)) + (((-v74 << 2) - v74) << 4))), v71, v68);
                a1 = (struct s_1440a5e70_0 *)local_d0;
                v72 = (struct s_1440a5e70_0 *)local_e0;
            }
            sub_1440a6e20(a1, v2, v71);
            while ((uint64_t)v2 > (uint64_t)v72) {
                if (v2->f0x48_16 != *(uint16_u *)(((char *)((void *)v2)) - 8)) break;
                v2 = ((struct s_1440a5e70_1 *)(((char *)((void *)v2)) - 80));
            }
            v79 = ((struct s_1440a5e70_0 *)(((char *)((void *)v72)) + v69 + 80));
            while ((uint64_t)v79 < (uint64_t)a2) {
                if (v2->f0x48_16 != v79->f0x48_16) break;
                v79 = ((struct s_1440a5e70_0 *)(((char *)((void *)v79)) + 80));
            }
            a1 = v79;
            v80 = v2;
            for (;;) {
                if ((uint64_t)v79 < (uint64_t)a2) {
                    v81 = v2->f0x48_16;
                    v82 = v79->f0x48_16;
                    if (__builtin_expect(!!(v81 >= v82), 0)) {
                        if (v81 > v82) goto L_1440a60cc;
                        if (v79 != a1) {
                            v83 = *(v256_u *)a1;
                            v84 = ((char *)((void *)a1)) + 16;
                            *(v256_u *)&local_c8[16] = *(v256_u *)v84;
                            *(v256_u *)local_c8 = v83;
                            *(uint64_u *)&local_c8[48] = sub_144fb5bf0(((void *)(a1->f0x30_64)), 0xffffffff);
                            v72 = (struct s_1440a5e70_0 *)local_e0;
                            v85 = ((char *)((void *)a1)) + 56;
                            *(uint128_u *)&local_c8[56] = *(uint128_u *)v85;
                            *(uint64_u *)&local_c8[72] = a1->f0x48_64;
                            v86 = ((char *)((void *)v79)) + 16;
                            v87 = *(v256_u *)v86;
                            *(v256_u *)a1 = *(v256_u *)v79;
                            *(v256_u *)v84 = v87;
                            sub_140c1b970(((char *)((void *)a1)) + 48, ((void *)(v79->f0x30_64)));
                            a1->f0x48_64 = v79->f0x48_64;
                            v88 = ((char *)((void *)v79)) + 56;
                            *(uint128_u *)v85 = *(uint128_u *)v88;
                            v89 = *(v256_u *)&local_c8[16];
                            *(v256_u *)v79 = *(v256_u *)local_c8;
                            *(v256_u *)v86 = v89;
                            sub_140c1b970(((char *)((void *)v79)) + 48, ((void *)(*(uint64_u *)&local_c8[48])));
                            v79->f0x48_64 = *(uint64_u *)&local_c8[72];
                            *(uint128_u *)v88 = *(uint128_u *)&local_c8[56];
                            sub_144fb0710(((struct s_1440a5e70_0 *)(local_c8)));
                        }
                        a1 = ((struct s_1440a5e70_0 *)(((char *)((void *)a1)) + 80));
                    }
                    v79 = ((struct s_1440a5e70_0 *)(((char *)((void *)v79)) + 80));
                    continue;
                }
            L_1440a60cc:
                if (__builtin_expect(!!((uint64_t)v80 <= (uint64_t)v72), 1)) {
                    v90 = v80;
                } else {
                    v91 = ((struct s_1440a5e70_32 *)(((char *)((void *)v80)) - 32));
                    do {
                        v92 = v91->f0x18_16;
                        v93 = v2->f0x48_16;
                        v90 = ((struct s_1440a5e70_1 *)(((char *)((void *)v91)) - 48));
                        if (v92 < v93) goto continue_b27;
                        v94 = ((struct s_1440a5e70_1 *)(((char *)((void *)v91)) + 32));
                        if (v93 < v92) {
                            v90 = v94;
                            goto L_b30;
                        }
                        v95 = ((struct s_1440a5e70_1 *)(((char *)((void *)v2)) - 80));
                        if (v94 != v2) {
                            v96 = *(v256_u *)v95;
                            v97 = ((char *)((void *)v2)) - 64;
                            v98 = ((char *)((void *)v2)) - 32;
                            *(v256_u *)&local_c8[16] = *(v256_u *)v97;
                            *(v256_u *)local_c8 = v96;
                            *(uint64_u *)&local_c8[48] = sub_144fb5bf0(((void *)(*(uint64_u *)v98)), 0xffffffff);
                            v72 = (struct s_1440a5e70_0 *)local_e0;
                            v99 = ((char *)((void *)v2)) - 8;
                            *(uint64_u *)&local_c8[72] = *(uint64_u *)v99;
                            v100 = ((char *)((void *)v2)) - 24;
                            *(uint128_u *)&local_c8[56] = *(uint128_u *)v100;
                            v101 = *(v256_u *)v90;
                            v102 = ((char *)((void *)v91)) - 32;
                            *(v256_u *)v97 = *(v256_u *)v102;
                            *(v256_u *)v95 = v101;
                            sub_140c1b970(v98, ((void *)(v91->f0x0_64)));
                            *(uint64_u *)v99 = v91->f0x18_64;
                            v103 = ((char *)((void *)v91)) + 8;
                            *(uint128_u *)v100 = *(uint128_u *)v103;
                            v104 = *(v256_u *)local_c8;
                            *(v256_u *)v102 = *(v256_u *)&local_c8[16];
                            *(v256_u *)v90 = v104;
                            sub_140c1b970(v91, ((void *)(*(uint64_u *)&local_c8[48])));
                            v91->f0x18_64 = *(uint64_u *)&local_c8[72];
                            *(uint128_u *)v103 = *(uint128_u *)&local_c8[56];
                            sub_144fb0710(((struct s_1440a5e70_0 *)(local_c8)));
                        }
                        v2 = v95;
                    continue_b27:
                        v91 = ((struct s_1440a5e70_32 *)(((char *)((void *)v91)) - 80));
                    } while ((uint64_t)v90 > (uint64_t)v72);
                }
            L_b30:
                if ((uint64_t)v79 == local_d8 && (void *)v90 == v72) break;
                if ((void *)v90 == v72) {
                    if (a1 != v79) {
                        v105 = *(v256_u *)v2;
                        v106 = ((char *)((void *)v2)) + 16;
                        *(v256_u *)&local_c8[16] = *(v256_u *)v106;
                        *(v256_u *)local_c8 = v105;
                        *(uint64_u *)&local_c8[48] = sub_144fb5bf0(((void *)(v2->f0x30_64)), 0xffffffff);
                        v107 = ((char *)((void *)v2)) + 56;
                        *(uint128_u *)&local_c8[56] = *(uint128_u *)v107;
                        *(uint64_u *)&local_c8[72] = v2->f0x48_64;
                        v108 = ((char *)((void *)a1)) + 16;
                        v109 = *(v256_u *)v108;
                        *(v256_u *)v2 = *(v256_u *)a1;
                        *(v256_u *)v106 = v109;
                        sub_140c1b970(((char *)((void *)v2)) + 48, ((void *)(a1->f0x30_64)));
                        v2->f0x48_64 = a1->f0x48_64;
                        v110 = ((char *)((void *)a1)) + 56;
                        *(uint128_u *)v107 = *(uint128_u *)v110;
                        v111 = *(v256_u *)&local_c8[16];
                        *(v256_u *)a1 = *(v256_u *)local_c8;
                        *(v256_u *)v108 = v111;
                        sub_140c1b970(((char *)((void *)a1)) + 48, ((void *)(*(uint64_u *)&local_c8[48])));
                        a1->f0x48_64 = *(uint64_u *)&local_c8[72];
                        *(uint128_u *)v110 = *(uint128_u *)&local_c8[56];
                        sub_144fb0710(((struct s_1440a5e70_0 *)(local_c8)));
                    }
                    v112 = *(v256_u *)v2;
                    v113 = ((char *)((void *)v2)) + 16;
                    a1 = ((struct s_1440a5e70_0 *)(((char *)((void *)a1)) + 80));
                    *(v256_u *)&local_c8[16] = *(v256_u *)v113;
                    *(v256_u *)local_c8 = v112;
                    *(uint64_u *)&local_c8[48] = sub_144fb5bf0(((void *)(v2->f0x30_64)), 0xffffffff);
                    v114 = ((char *)((void *)v2)) + 56;
                    *(uint128_u *)&local_c8[56] = *(uint128_u *)v114;
                    *(uint64_u *)&local_c8[72] = v2->f0x48_64;
                    v115 = ((char *)((void *)v79)) + 16;
                    v116 = *(v256_u *)v115;
                    *(v256_u *)v2 = *(v256_u *)v79;
                    *(v256_u *)v113 = v116;
                    sub_140c1b970(((char *)((void *)v2)) + 48, ((void *)(v79->f0x30_64)));
                    v2->f0x48_64 = v79->f0x48_64;
                    v117 = ((char *)((void *)v79)) + 56;
                    *(uint128_u *)v114 = *(uint128_u *)v117;
                    v118 = *(v256_u *)&local_c8[16];
                    *(v256_u *)v79 = *(v256_u *)local_c8;
                    *(v256_u *)v115 = v118;
                    sub_140c1b970(((char *)((void *)v79)) + 48, ((void *)(*(uint64_u *)&local_c8[48])));
                    v79->f0x48_64 = *(uint64_u *)&local_c8[72];
                    *(uint128_u *)v117 = *(uint128_u *)&local_c8[56];
                    sub_144fb0710(((struct s_1440a5e70_0 *)(local_c8)));
                    v79 = ((struct s_1440a5e70_0 *)(((char *)((void *)v79)) + 80));
                    v2 = ((struct s_1440a5e70_1 *)(((char *)((void *)v2)) + 80));
                    v80 = v90;
                } else {
                    v80 = ((struct s_1440a5e70_1 *)(((char *)((void *)v90)) - 80));
                    if ((uint64_t)v79 != local_d8) {
                        v119 = *(v256_u *)v79;
                        v120 = ((char *)((void *)v79)) + 16;
                        *(v256_u *)&local_c8[16] = *(v256_u *)v120;
                        *(v256_u *)local_c8 = v119;
                        *(uint64_u *)&local_c8[48] = sub_144fb5bf0(((void *)(v79->f0x30_64)), 0xffffffff);
                        v72 = (struct s_1440a5e70_0 *)local_e0;
                        v121 = ((char *)((void *)v90)) - 32;
                        v122 = ((char *)((void *)v79)) + 56;
                        *(uint128_u *)&local_c8[56] = *(uint128_u *)v122;
                        *(uint64_u *)&local_c8[72] = v79->f0x48_64;
                        v123 = ((char *)((void *)v90)) - 64;
                        v124 = *(v256_u *)v123;
                        *(v256_u *)v79 = *(v256_u *)v80;
                        *(v256_u *)v120 = v124;
                        sub_140c1b970(((char *)((void *)v79)) + 48, ((void *)(*(uint64_u *)v121)));
                        v125 = ((char *)((void *)v90)) - 8;
                        v79->f0x48_64 = *(uint64_u *)v125;
                        v126 = ((char *)((void *)v90)) - 24;
                        *(uint128_u *)v122 = *(uint128_u *)v126;
                        v127 = *(v256_u *)local_c8;
                        *(v256_u *)v123 = *(v256_u *)&local_c8[16];
                        *(v256_u *)v80 = v127;
                        sub_140c1b970(v121, ((void *)(*(uint64_u *)&local_c8[48])));
                        *(uint64_u *)v125 = *(uint64_u *)&local_c8[72];
                        *(uint128_u *)v126 = *(uint128_u *)&local_c8[56];
                        sub_144fb0710(((struct s_1440a5e70_0 *)(local_c8)));
                        v79 = ((struct s_1440a5e70_0 *)(((char *)((void *)v79)) + 80));
                        a2 = (struct s_1440a5e70_1 *)local_d8;
                        continue;
                    }
                    local_d0 = (uint64_t)v80;
                    v128 = ((struct s_1440a5e70_1 *)(((char *)((void *)v2)) - 80));
                    if (__builtin_expect(!!(v90 != v2), 1)) {
                        v129 = (void *)local_d0;
                        v130 = ((char *)((void *)v90)) - 32;
                        v131 = *(v256_u *)v129;
                        v132 = ((char *)(v129)) + 16;
                        *(v256_u *)&local_c8[16] = *(v256_u *)v132;
                        *(v256_u *)local_c8 = v131;
                        *(uint64_u *)&local_c8[48] = sub_144fb5bf0(((void *)(*(uint64_u *)v130)), 0xffffffff);
                        v133 = ((char *)((void *)v90)) - 8;
                        *(uint64_u *)&local_c8[72] = *(uint64_u *)v133;
                        v134 = ((char *)((void *)v90)) - 24;
                        *(uint128_u *)&local_c8[56] = *(uint128_u *)v134;
                        v135 = *(v256_u *)v128;
                        v136 = ((char *)((void *)v2)) - 64;
                        *(v256_u *)v132 = *(v256_u *)v136;
                        *(v256_u *)v129 = v135;
                        v137 = ((char *)((void *)v2)) - 32;
                        sub_140c1b970(v130, ((void *)(*(uint64_u *)v137)));
                        v138 = ((char *)((void *)v2)) - 8;
                        *(uint64_u *)v133 = *(uint64_u *)v138;
                        v139 = ((char *)((void *)v2)) - 24;
                        *(uint128_u *)v134 = *(uint128_u *)v139;
                        v140 = *(v256_u *)local_c8;
                        *(v256_u *)v136 = *(v256_u *)&local_c8[16];
                        *(v256_u *)v128 = v140;
                        sub_140c1b970(v137, ((void *)(*(uint64_u *)&local_c8[48])));
                        *(uint64_u *)v138 = *(uint64_u *)&local_c8[72];
                        *(uint128_u *)v139 = *(uint128_u *)&local_c8[56];
                        sub_144fb0710(((struct s_1440a5e70_0 *)(local_c8)));
                    }
                    v141 = *(v256_u *)v128;
                    v142 = ((char *)((void *)v2)) - 64;
                    v143 = ((struct s_1440a5e70_0 *)(((char *)((void *)a1)) - 80));
                    v144 = ((char *)((void *)v2)) - 32;
                    *(v256_u *)&local_c8[16] = *(v256_u *)v142;
                    *(v256_u *)local_c8 = v141;
                    *(uint64_u *)&local_c8[48] = sub_144fb5bf0(((void *)(*(uint64_u *)v144)), 0xffffffff);
                    v145 = ((char *)((void *)a1)) - 32;
                    v146 = ((char *)((void *)v2)) - 8;
                    *(uint64_u *)&local_c8[72] = *(uint64_u *)v146;
                    v147 = ((char *)((void *)v2)) - 24;
                    *(uint128_u *)&local_c8[56] = *(uint128_u *)v147;
                    v148 = *(v256_u *)v143;
                    v149 = ((char *)((void *)a1)) - 64;
                    *(v256_u *)v142 = *(v256_u *)v149;
                    *(v256_u *)v128 = v148;
                    sub_140c1b970(v144, ((void *)(*(uint64_u *)v145)));
                    v150 = ((char *)((void *)a1)) - 8;
                    *(uint64_u *)v146 = *(uint64_u *)v150;
                    v151 = ((char *)((void *)a1)) - 24;
                    *(uint128_u *)v147 = *(uint128_u *)v151;
                    v152 = *(v256_u *)&local_c8[16];
                    *(v256_u *)v143 = *(v256_u *)local_c8;
                    *(v256_u *)v149 = v152;
                    sub_140c1b970(v145, ((void *)(*(uint64_u *)&local_c8[48])));
                    *(uint64_u *)v150 = *(uint64_u *)&local_c8[72];
                    *(uint128_u *)v151 = *(uint128_u *)&local_c8[56];
                    sub_144fb0710(((struct s_1440a5e70_0 *)(local_c8)));
                    v2 = v128;
                    a1 = v143;
                    v80 = (struct s_1440a5e70_1 *)local_d0;
                }
                a2 = (struct s_1440a5e70_1 *)local_d8;
                v72 = (struct s_1440a5e70_0 *)local_e0;
            }
            v153 = *(uint64_u *)&local_c8[96];
            a3 = (v153 >> 2) + (v153 >> 1);
            if (__builtin_expect(!!((int64_t)((uint64_t)v2 - (uint64_t)v72) >= (int64_t)(*(uint64_u *)&local_c8[88] - (uint64_t)a1)), 0)) {
                sub_1440a5e70(a1, ((struct s_1440a5e70_1 *)(local_d8)), a3);
                a1 = v72;
                a2 = v2;
            } else {
                sub_1440a5e70(v72, v2, a3);
                v2 = (struct s_1440a5e70_1 *)local_d8;
                a2 = v2;
                v72 = a1;
            }
            v1 = (uint64_t)v2 - (uint64_t)a1;
        } while ((int64_t)v1 > 2639);
        a1 = v72;
    }
    if ((void *)a1 == a2) {
        return;
    }
    v154 = ((struct s_1440a5e70_0 *)(((char *)((void *)a1)) + 80));
    if ((void *)v154 == a2) {
        return;
    }
    local_d8 = (uint64_t)a2;
    v155 = a1;
    v156 = 0xffffffffffffffb0;
    v157 = ((char *)((void *)a1)) + 128;
    do {
        v158 = *(v256_u *)v154;
        *(v256_u *)&local_c8[16] = *(v256_u *)(((char *)((void *)v154)) + 16);
        *(v256_u *)local_c8 = v158;
        *(uint64_u *)&local_c8[48] = sub_144fb5bf0(((void *)(v155->f0x80_64)), 0xffffffff);
        *(uint64_u *)&local_c8[72] = v155->f0x98_64;
        *(uint128_u *)&local_c8[56] = *(uint128_u *)(((char *)((void *)v155)) + 136);
        v159 = *(uint16_u *)&local_c8[72];
        if (v159 >= a1->f0x48_16) {
            if (v159 >= *(uint16_u *)(((char *)((void *)v154)) - 8)) {
                v160 = v154;
            } else {
                v161 = v154;
                for (;;) {
                    v160 = ((struct s_1440a5e70_0 *)(((char *)((void *)v161)) - 80));
                    v162 = *(v256_u *)v160;
                    *(v256_u *)(((char *)((void *)v161)) + 16) = *(v256_u *)(((char *)((void *)v161)) - 64);
                    *(v256_u *)v161 = v162;
                    sub_140c1b970(((char *)((void *)v161)) + 48, ((void *)(*(uint64_u *)(((char *)((void *)v161)) - 32))));
                    v161->f0x48_64 = *(uint64_u *)(((char *)((void *)v161)) - 8);
                    *(uint128_u *)(((char *)((void *)v161)) + 56) = *(uint128_u *)(((char *)((void *)v161)) - 24);
                    if (__builtin_expect(!!(v159 < *(uint16_u *)(((char *)((void *)v161)) - 88)), 0)) {
                        v161 = v160;
                    } else {
                        break;
                    }
                }
            }
        } else {
            v163 = v157;
            v164 = v156;
            do {
                v165 = *(v256_u *)(((char *)(v163)) - 128);
                v166 = ((char *)(v163)) - 80;
                *(v256_u *)(((char *)(v163)) - 32) = *(v256_u *)(((char *)(v163)) - 112);
                *(v256_u *)(((char *)(v163)) - 48) = v165;
                sub_140c1b970(v163, ((void *)(*(uint64_u *)v166)));
                *(uint64_u *)(((char *)(v163)) + 24) = *(uint64_u *)(((char *)(v163)) - 56);
                *(uint128_u *)(((char *)(v163)) + 8) = *(uint128_u *)(((char *)(v163)) - 72);
                v163 = v166;
                v164 = v164 + 80;
            } while (v164 != 0);
            v160 = a1;
        }
        v167 = *(v256_u *)local_c8;
        *(v256_u *)(((char *)((void *)v160)) + 16) = *(v256_u *)&local_c8[16];
        *(v256_u *)v160 = v167;
        sub_140c1b970(((char *)((void *)v160)) + 48, ((void *)(*(uint64_u *)&local_c8[48])));
        v160->f0x48_64 = *(uint64_u *)&local_c8[72];
        *(uint128_u *)(((char *)((void *)v160)) + 56) = *(uint128_u *)&local_c8[56];
        sub_144fb0710(((struct s_1440a5e70_0 *)(local_c8)));
        v168 = ((struct s_1440a5e70_0 *)(((char *)((void *)v154)) + 80));
        v155 = v154;
        v156 = v156 - 80;
        v157 = ((char *)(v157)) + 80;
        v154 = v168;
    } while ((uint64_t)v154 != local_d8);
    return;
}

void sub_1440a6e20(struct s_1440a6e20_0 *a1, struct s_1440a6e20_1 *a2, struct s_1440a6e20_2 *a3)
{
    uint16_t v1, v2;
    v256_t v3, v8, v10, v11, v15, v18, v19, v22, v24;
    void *v4, *v5, *v6, *v7, *v9, *v12, *v13, *v14, *v16, *v17, *v20, *v21, *v23;
    uint8_t local_88[80];

    v1 = a2->f0x48_16;
    if (v1 >= a1->f0x48_16) {
        v2 = v1;
    } else {
        v3 = *(v256_u *)a2;
        v4 = ((char *)((void *)a2)) + 16;
        *(v256_u *)local_88 = v3;
        *(v256_u *)&local_88[16] = *(v256_u *)v4;
        v5 = (void *)sub_144fb5bf0(((void *)(a2->f0x30_64)), 0xffffffff);
        *(ptr_u *)&local_88[48] = v5;
        v6 = ((char *)((void *)a2)) + 56;
        *(uint128_u *)&local_88[56] = *(uint128_u *)v6;
        *(uint64_u *)&local_88[72] = a2->f0x48_64;
        v7 = ((char *)((void *)a1)) + 16;
        v8 = *(v256_u *)v7;
        *(v256_u *)a2 = *(v256_u *)a1;
        *(v256_u *)v4 = v8;
        sub_140c1b970(((char *)((void *)a2)) + 48, ((void *)(a1->f0x30_64)));
        a2->f0x48_64 = a1->f0x48_64;
        v9 = ((char *)((void *)a1)) + 56;
        *(uint128_u *)v6 = *(uint128_u *)v9;
        v10 = *(v256_u *)&local_88[16];
        *(v256_u *)a1 = *(v256_u *)local_88;
        *(v256_u *)v7 = v10;
        sub_140c1b970(((char *)((void *)a1)) + 48, v5);
        a1->f0x48_64 = *(uint64_u *)&local_88[72];
        *(uint128_u *)v9 = *(uint128_u *)&local_88[56];
        sub_144fb0710(((struct s_1440a5e70_0 *)(local_88)));
        v2 = a2->f0x48_16;
    }
    if (a3->f0x48_16 < v2) {
        v11 = *(v256_u *)a3;
        v12 = ((char *)((void *)a3)) + 16;
        *(v256_u *)&local_88[16] = *(v256_u *)v12;
        *(v256_u *)local_88 = v11;
        v13 = (void *)sub_144fb5bf0(((void *)(a3->f0x30_64)), 0xffffffff);
        *(ptr_u *)&local_88[48] = v13;
        v14 = ((char *)((void *)a3)) + 56;
        *(uint128_u *)&local_88[56] = *(uint128_u *)v14;
        *(uint64_u *)&local_88[72] = a3->f0x48_64;
        v15 = *(v256_u *)a2;
        v16 = ((char *)((void *)a2)) + 16;
        *(v256_u *)v12 = *(v256_u *)v16;
        *(v256_u *)a3 = v15;
        sub_140c1b970(((char *)((void *)a3)) + 48, ((void *)(a2->f0x30_64)));
        a3->f0x48_64 = a2->f0x48_64;
        v17 = ((char *)((void *)a2)) + 56;
        *(uint128_u *)v14 = *(uint128_u *)v17;
        v18 = *(v256_u *)&local_88[16];
        *(v256_u *)a2 = *(v256_u *)local_88;
        *(v256_u *)v16 = v18;
        sub_140c1b970(((char *)((void *)a2)) + 48, v13);
        a2->f0x48_64 = *(uint64_u *)&local_88[72];
        *(uint128_u *)v17 = *(uint128_u *)&local_88[56];
        sub_144fb0710(((struct s_1440a5e70_0 *)(local_88)));
        if (a2->f0x48_16 < a1->f0x48_16) {
            v19 = *(v256_u *)a2;
            *(v256_u *)&local_88[16] = *(v256_u *)v16;
            *(v256_u *)local_88 = v19;
            v20 = (void *)sub_144fb5bf0(((void *)(a2->f0x30_64)), 0xffffffff);
            *(ptr_u *)&local_88[48] = v20;
            *(uint64_u *)&local_88[72] = a2->f0x48_64;
            *(uint128_u *)&local_88[56] = *(uint128_u *)v17;
            v21 = ((char *)((void *)a1)) + 16;
            v22 = *(v256_u *)v21;
            *(v256_u *)a2 = *(v256_u *)a1;
            *(v256_u *)v16 = v22;
            sub_140c1b970(((char *)((void *)a2)) + 48, ((void *)(a1->f0x30_64)));
            a2->f0x48_64 = a1->f0x48_64;
            v23 = ((char *)((void *)a1)) + 56;
            *(uint128_u *)v17 = *(uint128_u *)v23;
            v24 = *(v256_u *)&local_88[16];
            *(v256_u *)a1 = *(v256_u *)local_88;
            *(v256_u *)v21 = v24;
            sub_140c1b970(((char *)((void *)a1)) + 48, v20);
            a1->f0x48_64 = *(uint64_u *)&local_88[72];
            *(uint128_u *)v23 = *(uint128_u *)&local_88[56];
            sub_144fb0710(((struct s_1440a5e70_0 *)(local_88)));
        }
    }
    return;
}

void sub_1440a70b0(struct s_1440a70b0_0 *a1, struct s_1440a57a0_0 *a2, void *a3)
{
    uint8_t v1;
    uint16_t v2, v50, v56, v70, v75, v76, v83;
    uint64_t v3, v6, v7, v8, v9, v10, v30, v33, v34, v53, v54, v71, v72, v79, v80, v88, v89, v109;
    struct s_141835920_0 *v4, *v5;
    v256_t v11;
    void *v12, *v13, *v14, *v17, *v25, *v32, *v37, *v45, *v52, *v61, *v65, *v78, *v81, *v84, *v86, *v90,
        *v91, *v92, *v93, *v94, *v95, *v96, *v97, *v98, *v99, *v100, *v101, *v102, *v103, *v104, *v105;
    uint32_t v15, v16, v18, v19, v20, v21, v23, v24, v27, v28, v29, v31, v35, v36, v38, v39, v40, v41,
        v43, v44, v47, v48, v49, v51, v55, v57, v58, v59, v60, v63, v64, v67, v68, v69, v73, v74, v77,
        v82, v85, v87, v107;
    uint128_t v22, v26, v42, v46, v62, v66;
    struct s_144fb0710_0 *v106, *v108;
    uint8_t local_c1;
    uint8_t local_c0[8];
    uint8_t local_b8[16];
    uint8_t local_a8[17];
    uint32_t local_90;
    uint32_t local_8c;
    uint8_t local_88[32];
    uint8_t local_68[32];

    sub_144ec6720();
    *(uint128_t *)local_88 = 0;
    *(uint128_t *)local_b8 = 0;
    *(v256_u *)local_68 = *(v256_u *)a3;
    v1 = (uint8_t)sub_1440a5c00(a2, ((struct s_140007b80_0 *)(local_68)), ((struct s_1440a57a0_2 *)(local_88)), ((struct s_140003fc0_0 *)(local_b8)));
    local_c1 = v1;
    if (v1 != 0) {
        a1->f0x6c_16 = *(uint16_u *)&local_88[4];
        sub_144ec6670();
        v2 = a1->f0x6c_16;
        v3 = sub_144f97130((uint64_t)((uint32_t)((uint64_t)v2 * 5) << 4) + 16);
        if (v3 == 0) {
            v4 = NULL;
        } else {
            *(uint64_u *)v3 = v2;
            v4 = (struct s_141835920_0 *)(v3 + 16);
            if (v2 != 0) {
                v5 = v4;
                v6 = (uint64_t)((uint32_t)v2 << 4) * 5;
                do {
                    sub_141835920(v5);
                    v5 = ((struct s_141835920_0 *)(((char *)((void *)v5)) + 80));
                    v6 = v6 - 80;
                } while (v6 != 0);
            }
        }
        a1->f0x28_64 = (uint64_t)v4;
        sub_144ec6720();
        if (a1->f0x6c_16 != 0) {
            v7 = *(uint64_u *)&local_88[8];
            *(ptr_u *)&local_88[24] = a1;
            v8 = 0;
            do {
                v9 = (v8 << 4) + (v8 << 6);
                v10 = v7 + v9;
                v11 = *(v256_u *)v10;
                v12 = (void *)(a1->f0x28_64 + v9);
                v13 = ((char *)(v12)) + 48;
                *(v256_u *)(((char *)(v12)) + 16) = *(v256_u *)(v10 + 16);
                *(v256_u *)v12 = v11;
                sub_140c1b970(v13, ((void *)(*(uint64_u *)(v10 + 48))));
                *(uint128_u *)(((char *)(v12)) + 56) = *(uint128_u *)(v10 + 56);
                v14 = ((char *)(v12)) + 72;
                *(uint64_u *)v14 = *(uint64_u *)(v10 + 72);
                v15 = *(uint32_u *)local_b8;
                if (__builtin_expect(!!(v15 != 0), 0)) {
                    v16 = *(int16_u *)(((char *)(v12)) + 70);
                    v18 = ((v16 >> 16) ^ v16) * 0x85ebca6b;
                    v19 = ((v18 >> 13) ^ v18) * 0xc2b2ae35;
                    v17 = *(ptr_u *)&local_b8[8];
                    v20 = (v19 >> 16) ^ v19;
                    v21 = v15 - 1;
                    v22 = (uint8_t)v20 & 0x7f;
                    v23 = v20 >> 7;
                    for (;;) {
                        v24 = v23 & v21;
                        v25 = ((char *)(v17)) + (uint64_t)v24 * 144;
                        v26 = *(uint128_t *)v25;
                        v27 = movemask8x16(v_eq8x16(v26, v_shuffle8x16(v22, v22, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                        if (v27 != 0) {
                            v28 = (uint16_t)v27;
                            do {
                                v29 = ctz32(v28);
                                if (*(uint32_u *)(((char *)(v25)) + ((uint64_t)v29 << 3) + 16) != v16) goto continue_1440a733f;
                                if (__builtin_expect(!!((v29 | (v24 << 4)) == -1), 1)) {
                                    *(uint32_u *)&local_c0[4] = 0xffffffff;
                                    v30 = v15;
                                    goto L_b11;
                                }
                                *(uint32_u *)local_c0 = v16;
                                sub_143347e70(((struct s_140003fc0_0 *)(local_b8)), ((struct s_1400155c0_1 *)(local_a8)), local_c0);
                                v31 = *(uint32_u *)&local_a8[12];
                                v33 = v31 & 0xf;
                                v32 = *(ptr_u *)local_a8;
                                v34 = v31 >> 4;
                                if (*(uint8_t *)&local_a8[16] == 1) {
                                    *(uint32_u *)(((char *)(v32)) + v34 * 144 + (v33 << 3) + 16) = v16;
                                }
                                *(uint32_u *)&local_c0[4] = *(uint32_u *)(((char *)(v32)) + v34 * 144 + (v33 << 3) + 20);
                                v30 = *(uint32_u *)local_b8;
                                goto L_b11;
                            continue_1440a733f:
                                v35 = (v28 - 1) & v28;
                                v28 = v35;
                            } while (v28 != 0);
                        }
                        if (movemask8x16(v_select8x16(v26, v_neg8x16(v26), v26) & v_ne8x16(v26, 0)) != 0) break;
                        v23 = v24 + 1;
                    }
                    *(uint32_u *)&local_c0[4] = 0xffffffff;
                    v30 = v15;
                } else {
                    *(uint32_u *)&local_c0[4] = 0xffffffff;
                    v30 = v15;
                }
            L_b11:
                if ((uint32_t)v30 != 0) {
                    v36 = *(int16_u *)(((char *)(v12)) + 68);
                    v38 = ((v36 >> 16) ^ v36) * 0x85ebca6b;
                    v39 = ((v38 >> 13) ^ v38) * 0xc2b2ae35;
                    v37 = *(ptr_u *)&local_b8[8];
                    v41 = v30 - 1;
                    v40 = (v39 >> 16) ^ v39;
                    v42 = (uint8_t)v40 & 0x7f;
                    v43 = v40 >> 7;
                    for (;;) {
                        v44 = v43 & v41;
                        v45 = ((char *)(v37)) + (uint64_t)v44 * 144;
                        v46 = *(uint128_t *)v45;
                        v47 = movemask8x16(v_eq8x16(v46, v_shuffle8x16(v42, v42, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                        if (__builtin_expect(!!(v47 != 0), 0)) {
                            v48 = (uint16_t)v47;
                            do {
                                v49 = ctz32(v48);
                                if (*(uint32_u *)(((char *)(v45)) + ((uint64_t)v49 << 3) + 16) != v36) goto continue_1440a73d1;
                                if (__builtin_expect(!!((v49 | (v44 << 4)) == -1), 1)) {
                                    v50 = 0xffff;
                                    goto L_b13;
                                }
                                *(uint32_u *)local_c0 = v36;
                                sub_143347e70(((struct s_140003fc0_0 *)(local_b8)), ((struct s_1400155c0_1 *)(local_a8)), local_c0);
                                v51 = *(uint32_u *)&local_a8[12];
                                v52 = *(ptr_u *)local_a8;
                                v53 = v51 & 0xf;
                                v54 = v51 >> 4;
                                if (__builtin_expect(!!(*(uint8_t *)&local_a8[16] == 1), 0)) {
                                    *(uint32_u *)(((char *)(v52)) + v54 * 144 + (v53 << 3) + 16) = v36;
                                }
                                v30 = *(uint32_u *)local_b8;
                                v50 = *(uint32_u *)(((char *)(v52)) + v54 * 144 + (v53 << 3) + 20);
                                goto L_b13;
                            continue_1440a73d1:
                                v55 = (v48 - 1) & v48;
                                v48 = v55;
                            } while (v48 != 0);
                        }
                        if (movemask8x16(v_select8x16(v46, v_neg8x16(v46), v46) & v_ne8x16(v46, 0)) != 0) break;
                        v43 = v44 + 1;
                    }
                    v50 = 0xffff;
                } else {
                    v50 = 0xffff;
                }
            L_b13:
                if ((uint32_t)v30 != 0) {
                    v56 = *(uint16_u *)(((char *)(v12)) + 76);
                    v57 = (uint32_t)v30 - 1;
                    v58 = (uint32_t)v56 * 0x85ebca6b;
                    v59 = ((v58 >> 13) ^ v58) * 0xc2b2ae35;
                    v60 = (v59 >> 16) ^ v59;
                    v61 = *(ptr_u *)&local_b8[8];
                    v62 = (uint8_t)v60 & 0x7f;
                    v63 = v60 >> 7;
                    for (;;) {
                        v64 = v63 & v57;
                        v65 = ((char *)(v61)) + (uint64_t)v64 * 144;
                        v66 = *(uint128_t *)v65;
                        v67 = movemask8x16(v_eq8x16(v66, v_shuffle8x16(v62, v62, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                        if (__builtin_expect(!!(v67 != 0), 0)) {
                            v68 = (uint16_t)v67;
                            do {
                                v69 = ctz32(v68);
                                if (*(uint32_u *)(((char *)(v65)) + ((uint64_t)v69 << 3) + 16) != v56) goto continue_1440a745b;
                                if ((v69 | (v64 << 4)) == -1) {
                                    v70 = *(uint16_u *)v14;
                                    local_8c = v70;
                                    v71 = (uint64_t)local_a8;
                                    v72 = (uint64_t)&local_8c;
                                    v73 = v70;
                                    goto L_b15;
                                }
                                *(uint32_u *)local_c0 = v56;
                                v71 = (uint64_t)local_a8;
                                v72 = (uint64_t)local_c0;
                                v73 = v56;
                                goto L_b15;
                            continue_1440a745b:
                                v74 = (v68 - 1) & v68;
                                v68 = v74;
                            } while (v68 != 0);
                        }
                        if (movemask8x16(v_select8x16(v66, v_neg8x16(v66), v66) & v_ne8x16(v66, 0)) != 0) break;
                        v63 = v64 + 1;
                    }
                    v75 = *(uint16_u *)v14;
                    local_8c = v75;
                    v71 = (uint64_t)local_a8;
                    v72 = (uint64_t)&local_8c;
                    v73 = v75;
                } else {
                    v76 = *(uint16_u *)v14;
                    local_8c = v76;
                    v71 = (uint64_t)local_a8;
                    v72 = (uint64_t)&local_8c;
                    v73 = v76;
                }
            L_b15:
                sub_143347e70(((struct s_140003fc0_0 *)(local_b8)), ((struct s_1400155c0_1 *)(v71)), ((void *)(v72)));
                v77 = *(uint32_u *)&local_a8[12];
                v79 = v77 & 0xf;
                v78 = *(ptr_u *)local_a8;
                v80 = v77 >> 4;
                if (*(uint8_t *)&local_a8[16] == 1) {
                    *(uint32_u *)(((char *)(v78)) + v80 * 144 + (v79 << 3) + 16) = v73;
                }
                v81 = ((char *)(v12)) + 64;
                v82 = *(uint32_u *)v81;
                v83 = *(uint16_u *)(((char *)(v78)) + v80 * 144 + (v79 << 3) + 20);
                sub_140019da0(*(uint32_u *)(((char *)(v12)) + 44), &local_90);
                v84 = *(ptr_u *)v13;
                v85 = local_90;
                *(uint16_u *)v14 = v8;
                sub_140c1b970(v13, v84);
                *(uint16_u *)(((char *)(v12)) + 70) = *(uint32_u *)&local_c0[4];
                *(uint16_u *)(((char *)(v12)) + 68) = v50;
                *(uint16_u *)(((char *)(v12)) + 76) = v83;
                *(uint32_u *)v81 = v82;
                sub_140d5ce30(((struct s_140068c00_35 *)(v12)), v85);
                sub_1418363a0(((struct class_1462f1ef0 *)(v12)), 0xffffffff);
                a1 = ((struct class_1465a20b8 *)(*(ptr_u *)&local_88[24]));
                v8 = v8 + 1;
            } while (v8 < a1->f0x6c_16);
        }
    }
    v86 = *(ptr_u *)&local_b8[8];
    v87 = *(uint32_u *)local_b8;
    if (v87 != 0) {
        v88 = ((uint64_t)v87 << 4) + ((uint64_t)v87 << 7);
        v89 = 0;
        do {
            v90 = ((char *)(v86)) + v89;
            if (!sub_overflow_s8(0, *(uint8_t *)v90)) {
                *(uint8_t *)v90 = 128;
            }
            v91 = ((char *)(v90)) + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v91)) {
                *(uint8_t *)v91 = 128;
            }
            v92 = ((char *)(v90)) + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v92)) {
                *(uint8_t *)v92 = 128;
            }
            v93 = ((char *)(v90)) + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v93)) {
                *(uint8_t *)v93 = 128;
            }
            v94 = ((char *)(v90)) + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v94)) {
                *(uint8_t *)v94 = 128;
            }
            v95 = ((char *)(v90)) + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v95)) {
                *(uint8_t *)v95 = 128;
            }
            v96 = ((char *)(v90)) + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v96)) {
                *(uint8_t *)v96 = 128;
            }
            v97 = ((char *)(v90)) + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v97)) {
                *(uint8_t *)v97 = 128;
            }
            v98 = ((char *)(v90)) + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v98)) {
                *(uint8_t *)v98 = 128;
            }
            v99 = ((char *)(v90)) + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v99)) {
                *(uint8_t *)v99 = 128;
            }
            v100 = ((char *)(v90)) + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v100)) {
                *(uint8_t *)v100 = 128;
            }
            v101 = ((char *)(v90)) + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v101)) {
                *(uint8_t *)v101 = 128;
            }
            v102 = ((char *)(v90)) + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v102)) {
                *(uint8_t *)v102 = 128;
            }
            v103 = ((char *)(v90)) + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v103)) {
                *(uint8_t *)v103 = 128;
            }
            v104 = ((char *)(v90)) + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v104)) {
                *(uint8_t *)v104 = 128;
            }
            v105 = ((char *)(v90)) + 15;
            if (!sub_overflow_s8(0, *(uint8_t *)v105)) {
                *(uint8_t *)v105 = 128;
            }
            v89 = v89 + 144;
        } while (v88 != v89);
    }
    if (v86 != NULL) {
        sub_144d9c130(((uint64_t)(v86)));
    }
    v106 = ((struct s_1440a5e70_0 *)(*(ptr_u *)&local_88[8]));
    v107 = *(uint32_u *)&local_88[4];
    if (v107 != 0) {
        v108 = v106;
        v109 = ((uint64_t)v107 << 4) + ((uint64_t)v107 << 6);
        do {
            sub_144fb0710(v108);
            v108 = ((struct s_1440a5e70_0 *)(((char *)((void *)v108)) + 80));
            v109 = v109 - 80;
        } while (v109 != 0);
    }
    if (v106 != NULL) {
        sub_144d9c130(((uint64_t)(v106)));
    }
    if (local_c1 == 0) {
        return;
    }
    sub_144ec6670();
    sub_141835cf0(a1); return;
}

void sub_1440a76f0(struct s_1440a76f0_0 *a1, void *a2, void *a3, void *a4)
{
    struct s_1440a76f0_32 *v1;
    void *v2, *v5, *v11;
    struct s_1440a4e40_1 *v3;
    int32_t v4;
    uint64_t v6, v8, v12, v13;
    uint32_t v7, v15;
    uint16_t v9, v10, v14;
    uint8_t local_b8[32];
    uint8_t local_98[16];
    uint8_t local_88[72];

    v1 = (struct s_1440a76f0_32 *)strchr(a2, 42);
    if (v1 != NULL) {
        v2 = (void *)strchr(a2, 63);
        v3 = (struct s_1440a4e40_1 *)a1->f0x48_64;
        if (v3 != NULL) {
            v4 = (uint64_t)v1 - (uint64_t)a2;
            if (v4 <= 63) {
                if (v1->f0x1_8 == 0 && v2 == NULL) {
                    if (v4 != 0) {
                        memcpy(local_88, a2, (int64_t)v4);
                        *(uint8_t *)(local_b8 + v4 + 48) = 0;
                        sub_1440a4e40(((struct s_140095400_0 *)(local_98)), v3, local_88);
                        v5 = *(ptr_u *)local_98;
                        v6 = *(uint64_u *)&local_98[8] - (uint64_t)v5;
                        *(uint32_u *)a4 = (uint32_t)(v6 >> 1);
                        memcpy(a3, v5, v6 & 0x1fffffffe);
                        return;
                    }
                    if (a1->f0x6c_16 == 0) {
                        v7 = 0;
                    } else {
                        v8 = 0;
                        do {
                            *(uint16_u *)(((char *)(a3)) + (v8 << 1)) = v8;
                            v8 = v8 + 1;
                            v9 = a1->f0x6c_16;
                        } while ((uint16_t)v8 < v9);
                        v7 = v9;
                    }
                    *(uint32_u *)a4 = v7;
                    return;
                }
            }
        }
    }
    *(uint32_u *)a4 = 0;
    v10 = a1->f0x6c_16;
    if (v10 == 0) {
        return;
    }
    v11 = (void *)(a1->f0x28_64 + 48);
    v12 = 0;
    v13 = 0;
    v14 = v10;
    do {
        if (__builtin_expect(!!((uint32_t)sub_14221f200(a2, ((void *)(*(uint64_u *)v11)), 1) == 0), 0)) {
            v15 = v12 + 1;
            *(uint32_u *)a4 = v15;
            *(uint16_u *)(((char *)(a3)) + ((uint64_t)(uint32_t)v12 << 1)) = v13;
            v14 = a1->f0x6c_16;
            v12 = v15;
        }
        v13 = v13 + 1;
        v11 = ((char *)(v11)) + 80;
    } while (v13 < v14);
    return;
}

void sub_1440a7840(void *a1, struct s_1440a4e40_1 *a2, int32_t a3, void *a4, uint64_t a5, uint64_t a6)
{
    uint64_t v1, v17, v21, v24, v25, v27, v29, v30, v36, v42;
    void *v2, *v3, *v7, *v9, *v10, *v11, *v33, *v35, *v41;
    uint16_t v4, v13;
    int32_t v5, v12, v14, v16, v37, v38, v39, v43, v44, v45;
    struct s_1440a7840_32 *v6;
    int32_t v8, v34, v40;
    uint128_t v15, v19;
    v256_t v18, v20, v22, v23, v26, v28, v31, v32;
    uint8_t local_118[48];
    uint8_t local_e8[16];
    uint8_t local_d8[64];

    v1 = (uint32_t)a3;
    v2 = (void *)a6;
    v3 = (void *)a5;
    v4 = *(uint16_u *)(((char *)(a1)) + v1 * 80 + 78);
    v5 = ~a3 + (uint32_t)v4;
    if (__builtin_expect(!!(v5 > 2), 0)) {
        *(ptr_u *)&local_118[40] = a1;
        v6 = (struct s_1440a7840_32 *)strchr(a4, 42);
        if (__builtin_expect(!!(v6 != NULL), 1)) {
            v7 = (void *)strchr(a4, 63);
            if (a2 != NULL) {
                v8 = (uint64_t)v6 - (uint64_t)a4;
                if (v8 <= 63) {
                    if (v6->f0x1_8 == 0 && v7 == NULL) {
                        if (v8 != 0) {
                            memcpy(local_d8, a4, (int64_t)v8);
                            *(uint8_t *)(local_118 + v8 + 64) = 0;
                            sub_1440a4e40(((struct s_140095400_0 *)(local_e8)), a2, local_d8);
                            v9 = *(ptr_u *)local_e8;
                            v10 = *(ptr_u *)&local_e8[8];
                            v11 = (void *)a6;
                            if (v9 == v10) {
                                return;
                            }
                            v12 = *(uint32_u *)v11;
                            do {
                                v13 = *(uint16_u *)v9;
                                if (__builtin_expect(!!(v4 > v13 && v13 > a3), 0)) {
                                    v14 = v12 + 1;
                                    *(uint32_u *)v11 = v14;
                                    *(uint16_u *)(((char *)(v3)) + ((uint64_t)v12 << 1)) = v13;
                                    v12 = v14;
                                }
                                v9 = ((char *)(v9)) + 2;
                            } while (v9 != v10);
                            return;
                        }
                        if (a3 + 1 >= v4) {
                            *(uint32_u *)a6 = v5;
                            return;
                        }
                        v15 = v_eq32x4(__clobbered_xmm4, __clobbered_xmm4);
                        v16 = v4 - (uint32_t)a3 - 2;
                        v17 = ((uint64_t)v16 + 8) & 0xfffffffffffffff8;
                        v18 = v_shuffle64x4(zext256_32(v16), zext256_32(v16), 0, 0, 0, 0);
                        v19 = trunc128_256(v18) | u128(0x8000000000000000, 0x8000000000000000);
                        v20 = or256(v18, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
                        v21 = 0;
                        do {
                            v22 = v_shuffle64x4(zext256_64(v21), zext256_64(v21), 0, 0, 0, 0);
                            v23 = or256(v22, v256(0x3, 0x2, 0x1, 0x0));
                            v24 = v_truncsats32to16x4(v_sgt64x2(trunc128_256(v23) ^ u128(0x8000000000000000, 0x8000000000000000), v19));
                            v25 = v_truncsats32to16x4((((uint128_t)v24 << 64) | v24) ^ v15);
                            if (((uint8_t)v25 & 1) != 0) {
                                *(uint16_u *)(((char *)(v3)) + (v21 << 1)) = v1 + v21 + 1;
                            }
                            if (((uint8_t)(v25 >> 16) & 1) != 0) {
                                *(uint16_u *)(((char *)(v3)) + (v21 << 1) + 2) = v1 + v21 + 2;
                            }
                            v26 = concat256_128(u128(0x700000006, 0x500000004), v_truncsats32to16x8(v_sgt64x4(xor256(v23, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v20)));
                            v27 = v_truncsats32to16x4(extract128_256(v_shuffle64x4(v26, v26, 0, 2, 1, 3), 128) ^ v15);
                            if (((uint8_t)v27 & 1) != 0) {
                                *(uint16_u *)(((char *)(v3)) + (v21 << 1) + 4) = v1 + v21 + 3;
                            }
                            if (((uint8_t)(v27 >> 16) & 1) != 0) {
                                *(uint16_u *)(((char *)(v3)) + (v21 << 1) + 6) = v1 + v21 + 4;
                            }
                            v28 = or256(v22, v256(0x7, 0x6, 0x5, 0x4));
                            v29 = v_truncsats32to16x4(v_sgt64x2(trunc128_256(v28) ^ u128(0x8000000000000000, 0x8000000000000000), v19));
                            v30 = v_truncsats32to16x4((((uint128_t)v29 << 64) | v29) ^ v15);
                            if (((uint8_t)(v30 >> 32) & 1) != 0) {
                                *(uint16_u *)(((char *)(v3)) + (v21 << 1) + 8) = v1 + v21 + 5;
                            }
                            if (((uint8_t)(v30 >> 48) & 1) != 0) {
                                *(uint16_u *)(((char *)(v3)) + (v21 << 1) + 10) = v1 + v21 + 6;
                            }
                            v31 = v_sgt64x4(xor256(v28, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v20);
                            v32 = concat256_128(v_truncsats32to16x8(v31), u128(0x700000006, 0x500000004));
                            if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle64x4(v32, v32, 0, 2, 1, 3), 128) ^ v15) >> 32) & 1) != 0) {
                                *(uint16_u *)(((char *)(v3)) + (v21 << 1) + 12) = v1 + v21 + 7;
                            }
                            if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle16x16(v31, v31, 0, 1, 2, 3, 4, 5, 4, 6, 8, 9, 10, 11, 12, 13, 12, 14), 128) ^ v15) >> 48) & 1) != 0) {
                                *(uint16_u *)(((char *)(v3)) + (v21 << 1) + 14) = v1 + v21 + 8;
                            }
                            v21 = v21 + 8;
                        } while (v17 != v21);
                        *(uint32_u *)a6 = v5;
                        return;
                    }
                }
            }
        }
        v33 = (void *)a6;
        v34 = a3 + 1;
        *(uint32_u *)v33 = 0;
        if (v34 >= v4) {
            return;
        }
        v35 = (void *)((uint64_t)(uint32_t)v34 * 80 + *(uint64_u *)&local_118[40] + 48);
        v36 = 0;
        v37 = v34;
        do {
            if (__builtin_expect(!!((uint32_t)sub_14221f200(a4, ((void *)(*(uint64_u *)v35)), 1) == 0), 0)) {
                v38 = v36 + 1;
                *(uint32_u *)v33 = v38;
                *(uint16_u *)(((char *)(v3)) + ((uint64_t)(uint32_t)v36 << 1)) = v37;
                v36 = v38;
            }
            v39 = v37 + 1;
            v35 = ((char *)(v35)) + 80;
            v37 = v39;
        } while (v4 != v37);
    } else {
        v40 = a3 + 1;
        *(uint32_u *)v2 = 0;
        if (v40 >= v4) {
            return;
        }
        v41 = ((char *)(a1)) + (uint64_t)(uint32_t)v40 * 80 + 48;
        v42 = 0;
        v43 = v40;
        do {
            if (__builtin_expect(!!((uint32_t)sub_14221f200(a4, ((void *)(*(uint64_u *)v41)), 1) == 0), 0)) {
                v44 = v42 + 1;
                *(uint32_u *)v2 = v44;
                *(uint16_u *)(((char *)(v3)) + ((uint64_t)(uint32_t)v42 << 1)) = v43;
                v42 = v44;
            }
            v45 = v43 + 1;
            v41 = ((char *)(v41)) + 80;
            v43 = v45;
        } while (v4 != v43);
    }
    return;
}

void *sub_1440a7c80(struct s_1440a7c80_0 *a1, void *a2)
{
    void *v1;
    uint64_t v2, v3;
    uint32_t local_14;

    if (a2 == NULL) {
        v1 = NULL;
    } else {
        v2 = sub_144fc21d0(a2, 0);
        if ((uint32_t)v2 == 0) {
            v1 = NULL;
        } else {
            v3 = sub_140047dc0(a1, (uint32_t)v2, &local_14);
            v1 = (void *)((uint8_t)v3 != 0 ? (int64_t)(int32_t)local_14 * 80 + a1->f0x28_64 : 0);
        }
    }
    return v1;
}

void sub_1440a7ce0(struct s_1405f0b70_0 *a1, struct s_1440a7ce0_1 *a2, uint32_t a3)
{
    uint8_t v1;
    uint32_t v2;
    uint32_t local_c;

    local_c = 0;
    if (!((uint8_t)sub_1405f0b70(a1, a3, &local_c) == 0)) {
        v2 = local_c;
        a2->f0x4_32 = v2;
        v1 = 1;
    } else {
        a2->f0x4_8 = 0;
        v1 = 0;
    }
    a2->f0x0_8 = v1;
    return;
}

float sub_1440a7d20(void *a1, void *a2, uint64_t a3, uint32_t a4)
{
    uint32_t v1;
    float v2, v9, v10;
    uint64_t v3;
    int16_t v4;
    uint128_t v5, v6, v7, v8;

    if ((((uint32_t)a3 == a4) | ((uint32_t)a3 == -1)) != 0) {
        v1 = 0;
    } else {
        v2 = 0.0f;
        do {
            v3 = (int32_t)a3;
            v4 = *(uint16_u *)(((char *)(a2)) + (v3 << 1));
            v5 = *(uint128_t *)(((char *)(a1)) + (v3 << 6) + 48);
            v6 = v_shuffle32x4(v_fmul32x4(v5, v5), 0, 0, 1, 2, 7);
            v7 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
            v8 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
            v9 = as_f32(rsqrtss((uint32_t)v8));
            v10 = as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v8)), 0, 32) & insert128(v8, as_u32(f32_fma(f32_fma(-0.5f, v9 * v9 * as_f32((uint32_t)v8), 0.5f), v9, v9) * as_f32((uint32_t)v8)), 0, 32)));
            v2 = v10 + v2;
            v1 = as_u32(v2);
            a3 = (uint32_t)v4;
        } while (v4 != -1 && (uint32_t)v4 != a4);
    }
    return as_f32(v1);
}

void sub_1440a7dd0(void *a1, void *a2)
{
    void *v1;
    uint64_t v2;

    if (*(uint8_t *)a2 == 35) {
        v1 = ((char *)(a2)) + 1;
        if (*(uint8_t *)v1 != 0) {
            v2 = atoi(v1);
            *(uint32_u *)a1 = v2;
            return;
        }
    }
    ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(14, a2,   &v2);
    *(uint32_u *)a1 = v2;
    return;
}

uint64_t sub_1440a7e10(int32_t a1, void *a2, void *a3)
{
    uint64_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14;

    if (a1 < 1) {
        v1 = 0;
    } else {
        v2 = (uint32_t)a1;
        if (a3 == NULL) {
            v3 = 0;
            v1 = 0;
            for (;;) {
                v4 = v3 + 1;
                v5 = *(uint32_u *)(*(uint64_u *)(((char *)(a2)) + (v3 << 3)) + 96);
                v6 = ((v1 + 0x651e95c4d06fbfb1) ^ v5) * 0x9ddfea08eb382d69;
                v7 = ((v6 >> 47) ^ (v5 ^ v6)) * 0x9ddfea08eb382d69;
                v1 = ((v7 >> 47) ^ v7) * 0x9ddfea08eb382d69;
                if (v2 == v4) {
                    return v1;
                }
                v3 = v4;
            }
        }
        v8 = 0;
        v1 = 0;
        do {
            v9 = *(uint32_u *)(*(uint64_u *)(((char *)(a2)) + (v8 << 3)) + 96);
            v10 = ((v1 + 0x651e95c4d06fbfb1) ^ v9) * 0x9ddfea08eb382d69;
            v11 = ((v10 >> 47) ^ (v9 ^ v10)) * 0x9ddfea08eb382d69;
            v12 = *(uint32_u *)(((char *)(a3)) + (v8 << 2));
            v8 = v8 + 1;
            v13 = ((((v11 >> 47) ^ v11) * 0x9ddfea08eb382d69 + 0x651e95c4d06fbfb1) ^ v12) * 0x9ddfea08eb382d69;
            v14 = ((v13 >> 47) ^ (v12 ^ v13)) * 0x9ddfea08eb382d69;
            v1 = ((v14 >> 47) ^ v14) * 0x9ddfea08eb382d69;
        } while (v2 != v8);
    }
    return v1;
}

void sub_1440a7ee0(struct s_1440a7ee0_0 *a1, struct s_1440a7ee0_1 *a2, uint64_t a3)
{
    uint64_t v1, v4, v5, v6, v9, v12, v13, v14, v15, v16, v23, v27, v32, v38, v45, v49, v53, v55, v56,
        v57, v63, v67, v70, v72, v76, v81, v83, v86, v92, v96, v99, v104, v108, v110, v119, v126, v129,
        v131, v135, v139, v142, v147;
    struct s_1440a7ee0_1 *v2, *v24, *v44, *v50, *v112, *v115, *v120, *v123, *v132;
    int64_t v3, v19, v26, v28, v29, v30, v31, v33, v39;
    void *v7, *v8, *v10, *v17, *v18, *v20, *v21, *v22, *v34, *v35, *v36, *v37, *v40, *v41, *v42, *v43,
        *v51, *v58, *v61, *v64, *v65, *v68, *v73, *v77, *v78, *v79, *v84, *v85, *v88, *v90, *v93, *v94,
        *v97, *v100, *v105, *v106, *v111, *v124, *v127, *v133, *v136, *v137, *v140, *v143;
    uint32_t v11, v25, v46, v47, v48, v52, v54, v59, v60, v62, v66, v69, v71, v74, v75, v80, v82, v87,
        v89, v91, v95, v98, v101, v102, v103, v107, v109, v116, v117, v118, v121, v122, v125, v128, v130,
        v134, v138, v141, v146;
    struct s_1440a7ee0_0 *v113, *v114, *v144, *v145, *v148, *v149;
    uint64_t local_58;
    uint32_t local_50;

    v1 = (uint64_t)a2 - (uint64_t)a1;
    if ((int64_t)v1 >= 396) {
        v2 = a2;
        do {
            v3 = v1 / 24;
            if ((int64_t)a3 < 1) {
                v4 = v1 / 12;
                v5 = v4 - 1;
                v6 = v5 >> 1;
                v7 = ((char *)((void *)a1)) + v5 * 12;
                v8 = ((char *)((void *)a1)) + ((v6 + (v5 & 0xfffffffffffffffe)) << 2);
                for (;;) {
                    v9 = v3 - 1;
                    v10 = ((char *)((void *)a1)) + v9 * 12;
                    v11 = *(uint32_u *)v10;
                    v12 = *(uint64_u *)(((char *)(v10)) + 4);
                    if (v3 > (int64_t)v6) {
                        v13 = v9;
                    } else {
                        v14 = v9;
                        do {
                            v15 = v14 << 1;
                            v16 = v15 + 2;
                            v13 = v15 + 1;
                            if (*(uint32_u *)(((char *)((void *)a1)) + v16 * 12) >= *(uint32_u *)(((char *)((void *)a1)) + v13 * 12)) {
                                v13 = v16;
                            }
                            v17 = ((char *)((void *)a1)) + v13 * 12;
                            v18 = ((char *)((void *)a1)) + v14 * 12;
                            *(uint32_u *)(((char *)(v18)) + 8) = *(uint32_u *)(((char *)(v17)) + 8);
                            *(uint64_u *)v18 = *(uint64_u *)v17;
                            v14 = v13;
                        } while (v14 < v6);
                    }
                    if (__builtin_expect(!!(((uint8_t)v4 & 1) == 0 && v13 == v6), 1)) {
                        *(uint32_u *)(((char *)(v8)) + 8) = *(uint32_u *)(((char *)(v7)) + 8);
                        *(uint64_u *)v8 = *(uint64_u *)v7;
                        v13 = v5;
                    }
                    if ((int64_t)v13 >= v3) {
                        for (;;) {
                            v19 = (int64_t)(v13 - 1) >> 1;
                            v20 = ((char *)((void *)a1)) + v19 * 12;
                            if (*(uint32_u *)v20 >= v11) break;
                            v21 = ((char *)((void *)a1)) + v13 * 12;
                            *(uint32_u *)(((char *)(v21)) + 8) = *(uint32_u *)(((char *)(v20)) + 8);
                            *(uint64_u *)v21 = *(uint64_u *)v20;
                            if (v19 < v3) {
                                v13 = v19;
                                break;
                            }
                            v13 = v19;
                        }
                    }
                    v22 = ((char *)((void *)a1)) + v13 * 12;
                    *(uint32_u *)v22 = v11;
                    *(uint64_u *)(((char *)(v22)) + 4) = v12;
                    if (v3 > 1) {
                        v3 = v9;
                    } else {
                        break;
                    }
                }
                if ((int64_t)((uint64_t)a2 - (uint64_t)a1) < 13) {
                    return;
                }
                for (;;) {
                    v23 = *(uint64_u *)(((char *)((void *)a2)) - 8);
                    v24 = ((struct s_140214c90_1 *)(((char *)((void *)a2)) - 12));
                    v25 = v24->f0x0_32;
                    *(uint32_u *)(((char *)((void *)a2)) - 4) = a1->f0x8_32;
                    v24->f0x0_64 = a1->f0x0_64;
                    v26 = (uint64_t)v24 - (uint64_t)a1;
                    v27 = (v26 >> 2) * -6148914691236517205;
                    v28 = v27 - 1;
                    v29 = v28 >> 1;
                    if (v29 < 1) {
                        v30 = 0;
                    } else {
                        v31 = 0;
                        do {
                            v32 = v31 << 1;
                            v33 = v32 + 2;
                            v30 = v32 + 1;
                            if (*(uint32_u *)(((char *)((void *)a1)) + v33 * 12) >= *(uint32_u *)(((char *)((void *)a1)) + v30 * 12)) {
                                v30 = v33;
                            }
                            v34 = ((char *)((void *)a1)) + v30 * 12;
                            v35 = ((char *)((void *)a1)) + v31 * 12;
                            *(uint32_u *)(((char *)(v35)) + 8) = *(uint32_u *)(((char *)(v34)) + 8);
                            *(uint64_u *)v35 = *(uint64_u *)v34;
                            v31 = v30;
                        } while (v31 < v29);
                    }
                    if (((uint8_t)v27 & 1) == 0 && v30 == v29) {
                        v36 = ((char *)((void *)a1)) + v28 * 12;
                        v37 = ((char *)((void *)a1)) + v29 * 12;
                        *(uint32_u *)(((char *)(v37)) + 8) = *(uint32_u *)(((char *)(v36)) + 8);
                        *(uint64_u *)v37 = *(uint64_u *)v36;
                        v30 = v28;
                    }
                    if (v30 < 1) goto continue_b105;
                    for (;;) {
                        v38 = v30 - 1;
                        v39 = v38 >> 1;
                        v40 = ((char *)((void *)a1)) + ((v39 + (v38 & 0xfffffffffffffffe)) << 2);
                        if (*(uint32_u *)v40 >= v25) break;
                        v41 = ((char *)((void *)a1)) + v30 * 12;
                        *(uint32_u *)(((char *)(v41)) + 8) = *(uint32_u *)(((char *)(v40)) + 8);
                        *(uint64_u *)v41 = *(uint64_u *)v40;
                        if (__builtin_expect(!!(v38 <= 1), 1)) {
                            v30 = 0;
                            break;
                        }
                        v30 = v39;
                    }
                continue_b105:
                    v42 = ((char *)((void *)a1)) + v30 * 12;
                    *(uint32_u *)v42 = v25;
                    *(uint64_u *)(((char *)(v42)) + 4) = v23;
                    if (__builtin_expect(!!(v26 <= 12), 0)) {
                        return;
                    }
                    a2 = v24;
                }
            }
            v43 = ((char *)((void *)a2)) - 12;
            v44 = ((struct s_140214c90_1 *)(((char *)((void *)a1)) + v3 * 12));
            v45 = (uint64_t)v43 - (uint64_t)a1;
            if ((int64_t)v45 < 481) {
                v46 = v44->f0x0_32;
                if (v46 >= a1->f0x0_32) {
                    v47 = v46;
                } else {
                    v48 = v44->f0x8_32;
                    local_50 = v48;
                    v49 = v44->f0x0_64;
                    local_58 = v49;
                    v44->f0x8_32 = a1->f0x8_32;
                    v44->f0x0_64 = a1->f0x0_64;
                    a1->f0x8_32 = v48;
                    v47 = v44->f0x0_32;
                    a1->f0x0_64 = v49;
                }
                if (*(uint32_u *)v43 >= v47) {
                    v50 = v44;
                } else {
                    v51 = ((char *)((void *)a2)) - 4;
                    v52 = *(uint32_u *)v51;
                    local_50 = v52;
                    v53 = *(uint64_u *)v43;
                    local_58 = v53;
                    *(uint32_u *)v51 = v44->f0x8_32;
                    *(uint64_u *)v43 = v44->f0x0_64;
                    v44->f0x8_32 = v52;
                    v44->f0x0_64 = v53;
                    if (v44->f0x0_32 >= a1->f0x0_32) {
                        v50 = v44;
                    } else {
                        v54 = v44->f0x8_32;
                        local_50 = v54;
                        v55 = v44->f0x0_64;
                        local_58 = v55;
                        v44->f0x8_32 = a1->f0x8_32;
                        v44->f0x0_64 = a1->f0x0_64;
                        a1->f0x8_32 = v54;
                        a1->f0x0_64 = v55;
                        v50 = v44;
                    }
                }
            } else {
                v56 = ((v45 >> 2) * 0xaaaaaaaaaaaaaaab + 1) >> 3;
                v57 = v56 * 12;
                v58 = ((char *)((void *)a1)) + v57;
                v59 = *(uint32_u *)v58;
                if (v59 >= a1->f0x0_32) {
                    v60 = v59;
                } else {
                    v61 = ((char *)(v58)) + 8;
                    v62 = *(uint32_u *)v61;
                    local_50 = v62;
                    v63 = *(uint64_u *)v58;
                    local_58 = v63;
                    *(uint32_u *)v61 = a1->f0x8_32;
                    *(uint64_u *)v58 = a1->f0x0_64;
                    a1->f0x8_32 = v62;
                    a1->f0x0_64 = v63;
                    v60 = *(uint32_u *)v58;
                }
                v64 = ((char *)((void *)a1)) + v56 * 24;
                if (*(uint32_u *)v64 < v60) {
                    v65 = ((char *)(v64)) + 8;
                    v66 = *(uint32_u *)v65;
                    local_50 = v66;
                    v67 = *(uint64_u *)v64;
                    local_58 = v67;
                    v68 = ((char *)(v58)) + 8;
                    *(uint32_u *)v65 = *(uint32_u *)v68;
                    *(uint64_u *)v64 = *(uint64_u *)v58;
                    *(uint32_u *)v68 = v66;
                    *(uint64_u *)v58 = v67;
                    if (*(uint32_u *)v58 < a1->f0x0_32) {
                        v69 = *(uint32_u *)v68;
                        local_50 = v69;
                        v70 = *(uint64_u *)v58;
                        local_58 = v70;
                        *(uint32_u *)v68 = a1->f0x8_32;
                        *(uint64_u *)v58 = a1->f0x0_64;
                        a1->f0x8_32 = v69;
                        a1->f0x0_64 = v70;
                    }
                }
                v71 = v44->f0x0_32;
                v72 = ((-v56 << 1) - v56) << 2;
                v73 = ((char *)((void *)v44)) + v72;
                if (v71 >= *(uint32_u *)v73) {
                    v74 = v71;
                } else {
                    v75 = v44->f0x8_32;
                    local_50 = v75;
                    v76 = v44->f0x0_64;
                    local_58 = v76;
                    v77 = ((char *)(v73)) + 8;
                    v44->f0x8_32 = *(uint32_u *)v77;
                    v44->f0x0_64 = *(uint64_u *)v73;
                    *(uint32_u *)v77 = v75;
                    *(uint64_u *)v73 = v76;
                    v74 = v44->f0x0_32;
                }
                v78 = ((char *)((void *)v44)) + v57;
                if (*(uint32_u *)v78 < v74) {
                    v79 = ((char *)(v78)) + 8;
                    v80 = *(uint32_u *)v79;
                    local_50 = v80;
                    v81 = *(uint64_u *)v78;
                    local_58 = v81;
                    *(uint32_u *)v79 = v44->f0x8_32;
                    *(uint64_u *)v78 = v44->f0x0_64;
                    v44->f0x8_32 = v80;
                    v44->f0x0_64 = v81;
                    if (v44->f0x0_32 < *(uint32_u *)v73) {
                        v82 = v44->f0x8_32;
                        local_50 = v82;
                        v83 = v44->f0x0_64;
                        local_58 = v83;
                        v84 = ((char *)(v73)) + 8;
                        v44->f0x8_32 = *(uint32_u *)v84;
                        v44->f0x0_64 = *(uint64_u *)v73;
                        *(uint32_u *)v84 = v82;
                        *(uint64_u *)v73 = v83;
                    }
                }
                v85 = ((char *)(v43)) + v72;
                v86 = v56 << 1;
                v87 = *(uint32_u *)v85;
                v88 = ((char *)(v43)) + (((-v86 << 1) - v86) << 2);
                if (v87 >= *(uint32_u *)v88) {
                    v89 = v87;
                } else {
                    v90 = ((char *)(v85)) + 8;
                    v91 = *(uint32_u *)v90;
                    local_50 = v91;
                    v92 = *(uint64_u *)v85;
                    local_58 = v92;
                    v93 = ((char *)(v88)) + 8;
                    *(uint32_u *)v90 = *(uint32_u *)v93;
                    *(uint64_u *)v85 = *(uint64_u *)v88;
                    *(uint32_u *)v93 = v91;
                    *(uint64_u *)v88 = v92;
                    v89 = *(uint32_u *)v85;
                }
                if (*(uint32_u *)v43 < v89) {
                    v94 = ((char *)((void *)a2)) - 4;
                    v95 = *(uint32_u *)v94;
                    local_50 = v95;
                    v96 = *(uint64_u *)v43;
                    local_58 = v96;
                    v97 = ((char *)(v85)) + 8;
                    *(uint32_u *)v94 = *(uint32_u *)v97;
                    *(uint64_u *)v43 = *(uint64_u *)v85;
                    *(uint32_u *)v97 = v95;
                    *(uint64_u *)v85 = v96;
                    if (*(uint32_u *)v85 < *(uint32_u *)v88) {
                        v98 = *(uint32_u *)v97;
                        local_50 = v98;
                        v99 = *(uint64_u *)v85;
                        local_58 = v99;
                        v100 = ((char *)(v88)) + 8;
                        *(uint32_u *)v97 = *(uint32_u *)v100;
                        *(uint64_u *)v85 = *(uint64_u *)v88;
                        *(uint32_u *)v100 = v98;
                        *(uint64_u *)v88 = v99;
                    }
                }
                v101 = v44->f0x0_32;
                if (v101 >= *(uint32_u *)v58) {
                    v102 = v101;
                } else {
                    v103 = v44->f0x8_32;
                    local_50 = v103;
                    v104 = v44->f0x0_64;
                    local_58 = v104;
                    v105 = ((char *)(v58)) + 8;
                    v44->f0x8_32 = *(uint32_u *)v105;
                    v44->f0x0_64 = *(uint64_u *)v58;
                    *(uint32_u *)v105 = v103;
                    *(uint64_u *)v58 = v104;
                    v102 = v44->f0x0_32;
                }
                if (*(uint32_u *)v85 >= v102) {
                    v50 = v44;
                } else {
                    v106 = ((char *)(v85)) + 8;
                    v107 = *(uint32_u *)v106;
                    local_50 = v107;
                    v108 = *(uint64_u *)v85;
                    local_58 = v108;
                    *(uint32_u *)v106 = v44->f0x8_32;
                    *(uint64_u *)v85 = v44->f0x0_64;
                    v44->f0x8_32 = v107;
                    v44->f0x0_64 = v108;
                    if (v44->f0x0_32 >= *(uint32_u *)v58) {
                        v50 = v44;
                    } else {
                        v109 = v44->f0x8_32;
                        local_50 = v109;
                        v110 = v44->f0x0_64;
                        local_58 = v110;
                        v111 = ((char *)(v58)) + 8;
                        v44->f0x8_32 = *(uint32_u *)v111;
                        v44->f0x0_64 = *(uint64_u *)v58;
                        *(uint32_u *)v111 = v109;
                        *(uint64_u *)v58 = v110;
                        v50 = v44;
                    }
                }
            }
            while ((uint64_t)v50 > (uint64_t)a1) {
                v112 = ((struct s_140214c90_1 *)(((char *)((void *)v50)) - 12));
                if (v50->f0x0_32 != v112->f0x0_32) break;
                v50 = v112;
            }
            v113 = ((struct s_1440a7ee0_0 *)(((char *)((void *)v44)) + 12));
            while ((uint64_t)v113 < (uint64_t)a2) {
                if (v50->f0x0_32 != v113->f0x0_32) break;
                v113 = ((struct s_1440a7ee0_0 *)(((char *)((void *)v113)) + 12));
            }
            v114 = v113;
            v115 = v50;
            for (;;) {
                if ((uint64_t)v113 < (uint64_t)a2) {
                    v116 = v50->f0x0_32;
                    v117 = v113->f0x0_32;
                    if (v116 >= v117) {
                        if (v116 > v117) goto L_b42;
                        if (v113 != v114) {
                            v118 = v114->f0x8_32;
                            local_50 = v118;
                            v119 = v114->f0x0_64;
                            local_58 = v119;
                            v114->f0x8_32 = v113->f0x8_32;
                            v114->f0x0_64 = v113->f0x0_64;
                            v113->f0x8_32 = v118;
                            v113->f0x0_64 = v119;
                        }
                        v114 = ((struct s_1440a7ee0_0 *)(((char *)((void *)v114)) + 12));
                    }
                    v113 = ((struct s_1440a7ee0_0 *)(((char *)((void *)v113)) + 12));
                    continue;
                }
            L_b42:
                if ((uint64_t)v115 <= (uint64_t)a1) {
                    v120 = v115;
                } else {
                    do {
                        v121 = v50->f0x0_32;
                        v120 = ((struct s_140214c90_1 *)(((char *)((void *)v115)) - 12));
                        v122 = v120->f0x0_32;
                        if (v122 >= v121) {
                            if (v122 > v121) {
                                v120 = v115;
                                goto L_b52;
                            }
                            v123 = ((struct s_140214c90_1 *)(((char *)((void *)v50)) - 12));
                            if (__builtin_expect(!!(v115 == v50), 1)) {
                                v50 = v123;
                            } else {
                                v124 = ((char *)((void *)v50)) - 4;
                                v125 = *(uint32_u *)v124;
                                local_50 = v125;
                                v126 = v123->f0x0_64;
                                local_58 = v126;
                                v127 = ((char *)((void *)v115)) - 4;
                                *(uint32_u *)v124 = *(uint32_u *)v127;
                                v123->f0x0_64 = v120->f0x0_64;
                                *(uint32_u *)v127 = v125;
                                v120->f0x0_64 = v126;
                                v50 = v123;
                            }
                        }
                        v115 = v120;
                    } while ((uint64_t)v115 > (uint64_t)a1);
                }
            L_b52:
                if ((void *)v113 == a2 && (void *)v120 == a1) break;
                if ((void *)v120 == a1) {
                    if (v114 != v113) {
                        v128 = v50->f0x8_32;
                        v50->f0x8_32 = v114->f0x8_32;
                        v129 = v50->f0x0_64;
                        v50->f0x0_64 = v114->f0x0_64;
                        v114->f0x8_32 = v128;
                        v114->f0x0_64 = v129;
                    }
                    v130 = v50->f0x8_32;
                    local_50 = v130;
                    v131 = v50->f0x0_64;
                    local_58 = v131;
                    v50->f0x8_32 = v113->f0x8_32;
                    v50->f0x0_64 = v113->f0x0_64;
                    v113->f0x8_32 = v130;
                    v113->f0x0_64 = v131;
                    v113 = ((struct s_1440a7ee0_0 *)(((char *)((void *)v113)) + 12));
                    v50 = ((struct s_140214c90_1 *)(((char *)((void *)v50)) + 12));
                    v114 = ((struct s_1440a7ee0_0 *)(((char *)((void *)v114)) + 12));
                    v115 = v120;
                } else {
                    v115 = ((struct s_140214c90_1 *)(((char *)((void *)v120)) - 12));
                    if ((void *)v113 == a2) {
                        v132 = ((struct s_140214c90_1 *)(((char *)((void *)v50)) - 12));
                        if (v120 != v50) {
                            v133 = ((char *)((void *)v120)) - 4;
                            v134 = *(uint32_u *)v133;
                            v135 = v115->f0x0_64;
                            v136 = ((char *)((void *)v50)) - 4;
                            *(uint32_u *)v133 = *(uint32_u *)v136;
                            v115->f0x0_64 = v132->f0x0_64;
                            *(uint32_u *)v136 = v134;
                            v132->f0x0_64 = v135;
                        }
                        v137 = ((char *)((void *)v50)) - 4;
                        v138 = *(uint32_u *)v137;
                        local_50 = v138;
                        v139 = v132->f0x0_64;
                        local_58 = v139;
                        v140 = ((char *)((void *)v114)) - 4;
                        *(uint32_u *)v137 = *(uint32_u *)v140;
                        v114 = ((struct s_1440a7ee0_0 *)(((char *)((void *)v114)) - 12));
                        v132->f0x0_64 = v114->f0x0_64;
                        *(uint32_u *)v140 = v138;
                        v114->f0x0_64 = v139;
                        v50 = v132;
                    } else {
                        v141 = v113->f0x8_32;
                        local_50 = v141;
                        v142 = v113->f0x0_64;
                        local_58 = v142;
                        v143 = ((char *)((void *)v120)) - 4;
                        v113->f0x8_32 = *(uint32_u *)v143;
                        v113->f0x0_64 = v115->f0x0_64;
                        *(uint32_u *)v143 = v141;
                        v115->f0x0_64 = v142;
                        v113 = ((struct s_1440a7ee0_0 *)(((char *)((void *)v113)) + 12));
                    }
                }
            }
            a3 = (a3 >> 2) + (a3 >> 1);
            if (__builtin_expect(!!((int64_t)((uint64_t)v50 - (uint64_t)a1) >= (int64_t)((uint64_t)v2 - (uint64_t)v114)), 0)) {
                sub_1440a7ee0(v114, a2, a3);
                v2 = v50;
                a2 = v50;
                v114 = a1;
            } else {
                sub_1440a7ee0(a1, v50, a3);
                v2 = a2;
                a1 = v114;
            }
            v1 = (uint64_t)v2 - (uint64_t)a1;
        } while ((int64_t)v1 > 395);
        a1 = v114;
    }
    if ((void *)a1 == a2) {
        return;
    }
    if ((void *)&a1->f0xc_32 == a2) {
        return;
    }
    v144 = a1;
    v145 = ((struct s_1440a7ee0_0 *)(((char *)((void *)a1)) + 12));
    for (;;) {
        v146 = v144->f0xc_32;
        v147 = v144->f0x10_64;
        if (v146 >= a1->f0x0_32) {
            if (v146 >= *(uint32_u *)(((char *)((void *)v145)) - 12)) {
                v148 = v145;
            } else {
                v149 = v145;
                for (;;) {
                    v148 = ((struct s_1440a7ee0_0 *)(((char *)((void *)v149)) - 12));
                    v149->f0x8_32 = *(uint32_u *)(((char *)((void *)v149)) - 4);
                    v149->f0x0_64 = v148->f0x0_64;
                    if (v146 < *(uint32_u *)(((char *)((void *)v149)) - 24)) {
                        v149 = v148;
                    } else {
                        break;
                    }
                }
            }
        } else {
            sub_140301860(a1, v145, ((char *)((void *)v144)) + 24);
            v148 = a1;
        }
        v148->f0x0_32 = v146;
        v148->f0x4_64 = v147;
        if ((void *)&v145->f0xc_32 != a2) {
            v144 = v145;
            v145 = ((struct s_1440a7ee0_0 *)(((char *)((void *)v145)) + 12));
        } else {
            break;
        }
    }
    return;
}

void sub_1440a87f0(struct s_1440a87f0_0 *a1, void *a2)
{
    int32_t v1, v2, v10, v27, v29, v32;
    uint64_t v3, v4, v5, v6, v13, v14, v15, v16, v17, v19, v20, v25, v34, v50;
    int32_t v7, v11, v30;
    struct s_1440a87f0_33 *v8;
    uint16_t v9, v31;
    void *v12, *v18, *v49;
    uint128_t v21, v22, v23, v24, v35, v36, v37, v38, v39, v40, v41, v42, v43, v44, v45, v46, v47, v48;
    uint16_t v26;
    bool v28, v33;
    uint8_t local_f0[104];

    v1 = a1->f0x1d4_32 - a1->f0x1d0_32;
    v2 = a1->f0x14_32;
    *(uint64_u *)&local_f0[80] = *(uint64_u *)(a1->f0x18_64 + 48);
    sub_144fd9dd0(local_f0, ((uint64_t)(sub_144fc99c0(0, 0))));
    *(uint64_u *)&local_f0[24] = sub_144f97130(v1 > -1 ? (int64_t)v1 << 1 : -1);
    v3 = sub_1420ad0f0((int64_t)v1);
    v4 = *(uint64_u *)local_f0;
    *(uint64_u *)&local_f0[16] = v3;
    sub_144fd9d80(v4);
    *(uint64_u *)&local_f0[64] = v2;
    if (v2 >= 2) {
        *(ptr_u *)&local_f0[40] = a1;
        *(ptr_u *)&local_f0[56] = a2;
        v5 = 1;
        v6 = __clobbered_r10;
        v7 = 0;
        do {
            v8 = ((struct s_1440a87f0_33 *)(*(ptr_u *)(((char *)((void *)a1)) + (v5 << 3) + 24)));
            v6 = (v6 & 0xffffffffffffff00) | 1;
            *(uint64_u *)&local_f0[72] = v5;
            v9 = v8->f0x6c_16;
            if (a2 == NULL) {
                v10 = 0xffffffff;
            } else {
                v11 = *(uint32_u *)(((char *)(a2)) + (v5 << 2));
                if (v11 == 0) {
                    v10 = 0xffffffff;
                } else {
                    sub_14006e840(a1, ((struct s_14002cac0_1 *)(local_f0)), v11);
                    if (__builtin_expect(!!(*(uint8_t *)local_f0 == 0), 1)) {
                        v10 = 0xffffffff;
                    } else {
                        v10 = *(uint32_u *)&local_f0[4];
                    }
                    v6 = 0;
                }
            }
            *(uint64_u *)&local_f0[32] = v9;
            if (v9 == 0) goto continue_b19;
            v12 = *(ptr_u *)&local_f0[24];
            v13 = *(uint64_u *)&local_f0[32];
            v14 = v7;
            *(uint32_u *)&local_f0[12] = v7;
            *(ptr_u *)&local_f0[48] = v8;
            *(uint32_u *)&local_f0[8] = v6;
            v15 = (v14 << 6) + *(uint64_u *)&local_f0[16];
            *(uint64_u *)&local_f0[96] = (uint64_t)(uint32_t)(v13 << 3) * 5;
            *(uint64_u *)&local_f0[88] = v15;
            v16 = 24;
            v17 = 0;
            v18 = ((char *)(v12)) + (v14 << 1);
            do {
                v19 = v16 << 1;
                v20 = v8->f0x30_64 + v19;
                v21 = *(uint128_t *)(v20 - 48);
                v22 = *(uint128_t *)(v20 - 32);
                v23 = *(uint128_t *)(v20 - 16);
                v24 = *(uint128_t *)v20;
                v25 = v8->f0x28_64 + (v17 << 1);
                v26 = *(uint16_u *)(v25 + 70);
                v27 = a1->f0x1d0_32 + v7 + v26;
                v28 = v26 == -1;
                v29 = v28 ? (int32_t)v26 : v27;
                if (__builtin_expect(!!((uint8_t)v6 != 0), 0)) {
                    sub_140019da0(*(uint32_u *)(v25 + 44), local_f0);
                    v30 = *(uint32_u *)local_f0;
                    sub_14006e840(a1, ((struct s_14002cac0_1 *)(local_f0)), v30);
                    if (__builtin_expect(!!(*(uint8_t *)local_f0 == 0), 1)) {
                        v10 = 0xffffffff;
                    } else {
                        v10 = *(uint32_u *)&local_f0[4];
                    }
                    v15 = *(uint64_u *)&local_f0[88];
                    if (__builtin_expect(!!(v30 == 0), 0)) {
                        v31 = v28 ? 0 : v27;
                        v8 = ((struct s_1440a87f0_33 *)(*(ptr_u *)&local_f0[48]));
                        a1 = ((struct class_146699e40 *)(*(ptr_u *)&local_f0[40]));
                        v6 = *(uint32_u *)&local_f0[8];
                        v7 = *(uint32_u *)&local_f0[12];
                        goto continue_b18;
                    }
                    a1 = ((struct class_146699e40 *)(*(ptr_u *)&local_f0[40]));
                    v8 = ((struct s_1440a87f0_33 *)(*(ptr_u *)&local_f0[48]));
                    v7 = *(uint32_u *)&local_f0[12];
                    v6 = *(uint32_u *)&local_f0[8];
                }
                if (v10 == -1) {
                    v31 = 0;
                    v10 = 0xffffffff;
                } else {
                    v32 = a1->f0x1d0_32;
                    v33 = v10 < v32;
                    v34 = (v33 ? *(uint64_u *)&local_f0[80] : *(uint64_u *)&local_f0[16]) + ((int64_t)(v10 - (v33 ? 0 : v32)) << 6);
                    v35 = *(uint32_u *)(v34 + 16);
                    v36 = *(uint32_u *)(v34 + 32);
                    v37 = *(uint32_u *)(v34 + 48);
                    v38 = *(uint32_u *)v34;
                    v39 = *(uint32_u *)(v34 + 4);
                    v40 = *(uint32_u *)(v34 + 8);
                    v41 = *(uint32_u *)(v34 + 36);
                    v42 = *(uint32_u *)(v34 + 24);
                    v43 = *(uint32_u *)(v34 + 20);
                    v44 = *(uint32_u *)(v34 + 52);
                    v45 = *(uint32_u *)(v34 + 40);
                    v46 = *(uint32_u *)(v34 + 56);
                    v31 = v29 == -1 ? v10 : v29;
                    v24 = v_fmuladd32x4(v23, v_shuffle32x4(v46, v46, 0, 0, 0, 0), v_fmuladd32x4(v22, v_shuffle32x4(v44, v44, 0, 0, 0, 0), v_fmuladd32x4(v21, v_shuffle32x4(v37, v37, 0, 0, 0, 0), v24)));
                    v47 = v_fmuladd32x4(v23, v_shuffle32x4(v40, v40, 0, 0, 0, 0), v_fmuladd32x4(v22, v_shuffle32x4(v39, v39, 0, 0, 0, 0), v_fmul32x4(v21, v_shuffle32x4(v38, v38, 0, 0, 0, 0))));
                    v48 = v_fmuladd32x4(v23, v_shuffle32x4(v42, v42, 0, 0, 0, 0), v_fmuladd32x4(v22, v_shuffle32x4(v43, v43, 0, 0, 0, 0), v_fmul32x4(v21, v_shuffle32x4(v35, v35, 0, 0, 0, 0))));
                    v23 = v_fmuladd32x4(v23, v_shuffle32x4(v45, v45, 0, 0, 0, 0), v_fmuladd32x4(v22, v_shuffle32x4(v41, v41, 0, 0, 0, 0), v_fmul32x4(v21, v_shuffle32x4(v36, v36, 0, 0, 0, 0))));
                    v21 = v47;
                    v22 = v48;
                }
            continue_b18:
                *(uint16_u *)v18 = v31;
                v49 = (void *)(v15 + v19);
                *(uint128_t *)(((char *)(v49)) - 48) = v21;
                *(uint128_t *)(((char *)(v49)) - 32) = v22;
                *(uint128_t *)(((char *)(v49)) - 16) = v23;
                *(uint128_t *)v49 = v24;
                v17 = v17 + 40;
                v16 = v16 + 32;
                v18 = ((char *)(v18)) + 2;
            } while (*(uint64_u *)&local_f0[96] != v17);
        continue_b19:
            v5 = *(uint64_u *)&local_f0[72] + 1;
            a2 = *(ptr_u *)&local_f0[56];
            v7 = v7 + *(uint32_u *)&local_f0[32];
        } while (v5 != *(uint64_u *)&local_f0[64]);
    }
    v50 = *(uint64_u *)&local_f0[16];
    a1->f0x198_64 = *(uint64_u *)&local_f0[24];
    a1->f0x1a0_64 = v50;
    return;
}

int8_t sub_1440a8ba0(struct s_1440a8ba0_0 *a1, int32_t a2, void *a3, uint64_t a4, uint64_t a5)
{
    a1->f0x8_64 = a5;
    return sub_140328660(a1, (uint32_t)a2, ((uint64_t)(a3)), a4);
}

int32_t sub_1440a8bb0(struct s_1440a8bb0_0 *a1)
{
    int32_t v1;
    void *v2;
    int64_t v3;
    uint32_t v4;

    v1 = a1->f0x1d4_32;
    if (v1 < 1) {
        return v1;
    }
    v2 = (void *)a1->f0x0_64;
    v3 = 0;
    v4 = v1;
    do {
        if (*(uint16_u *)(((char *)(v2)) + (int64_t)(int32_t)a1->f0x1d8_32 * 96 + (v3 << 1) + 48) != 0xffff) {
            sub_1440a8c10(a1, (uint32_t)v3);
            v4 = a1->f0x1d4_32;
            v2 = (void *)a1->f0x0_64;
        }
        v3 = v3 + 1;
    } while (v3 < (int32_t)v4);
    return v4;
}

void sub_1440a8c10(struct s_1440a8c10_0 *a1, int32_t a2)
{
    uint32_t v1;
    void *v2, *v3, *v9, *v11, *v35, *v36, *v37;
    uint64_t v4, v5, v7, v8, v10, v16;
    int16_t v6;
    uint128_t v12, v13, v14, v15, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26, v27, v28, v29, v30,
        v31, v32, v33, v34, v38, v39, v40, v41, v42, v43, v44, v45, v46, v47, v48, v49, v50, v51, v52,
        v53, v54, v55, v56, v57, v58, v59, v60;
    uint8_t local_98[48];

    v1 = a1->f0x1d8_32;
    v2 = (void *)a1->f0x0_64;
    v3 = ((char *)(v2)) + (int64_t)v1 * 96;
    v4 = (uint64_t)v3 + ((int64_t)a2 << 1) + 48;
    v5 = *(int16_u *)v4;
    v6 = *(uint16_u *)(v4 + ((uint64_t)a1->f0x1d4_32 << 1));
    if (v6 == -1) {
        v7 = 0xffffffffffffffff;
    } else {
        v7 = *(int16_u *)(((char *)(v3)) + 48 + ((int64_t)v6 << 1));
    }
    v8 = (v5 << 4) + (v5 << 5);
    v9 = ((char *)(v2)) + (uint64_t)(uint32_t)v1 * 48;
    v10 = v7 * 48 + (uint64_t)v9;
    v11 = (void *)(v10 + 48);
    v12 = *(uint128_t *)v11;
    v13 = *(uint128_t *)(v10 + 80);
    v14 = v_shuffle32x4(v12 ^ u128(0x8000000080000000, 0x8000000080000000), v12, 0, 1, 2, 7);
    v15 = rcpps(v13);
    v16 = (uint64_t)v9 + 48 + v8;
    v17 = v_fsub32x4(*(uint128_t *)(v16 + 16), *(uint128_u *)(v10 + 64));
    v18 = v_fcmp_une32x4(v13, v13 ^ u128(0x8000000080000000, 0x8000000080000000)) & v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v13, v15, u128(0xbf800000bf800000, 0xbf800000bf800000))), v15, v15);
    v19 = v_shuffle32x4(v14, v14, 1, 2, 4, 7);
    v20 = *(uint128_t *)v16;
    v21 = v_fmul32x4(v18, *(uint128_u *)(v16 + 32));
    v22 = v_fneg32x4(v_shuffle32x4(v14, v14, 2, 0, 5, 7));
    v23 = v_fmuladd32x4(v22, v_shuffle32x4(v17, v17, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v17, v17, 2, 0, 5, 7), v19));
    v24 = v_fadd32x4(v23, v23);
    v25 = *(uint32_u *)(v10 + 60);
    v26 = v_shuffle32x4(v25, v25, 0, 0, 0, 0);
    v27 = *(uint32_u *)(v10 + 52);
    v28 = *(uint32_u *)(v10 + 56);
    v29 = v_fmul32x4(v_fadd32x4(v_fmuladd32x4(v26, v24, v17), v_fmuladd32x4(v22, v_shuffle32x4(v24, v24, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v24, v24, 2, 0, 5, 7), v19))), v18);
    v30 = *(uint32_u *)v11;
    v31 = v20 ^ u128(0x8000000080000000, 0x8000000080000000);
    v32 = v_shuffle32x4(v31, v20, 0, 5, 2, 7);
    v33 = v_shuffle32x4(v31, v20, 4, 1, 2, 7);
    v34 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v28, v28, 0, 0, 0, 0)), v_shuffle32x4(v33, v33, 1, 0, 7, 6), v_fneg32x4(v_fmuladd32x4(v_shuffle32x4(v27, v27, 0, 0, 0, 0), v_shuffle64x2(v20, v31, 1, 2), v_fmuladd32x4(v_shuffle32x4(v30, v30, 0, 0, 0, 0), v_shuffle32x4(v32, v32, 3, 2, 5, 4), v_fneg32x4(v_fmul32x4(v20, v26))))));
    v35 = ((char *)(v2)) + v8;
    *(uint128_t *)v35 = v34;
    v36 = ((char *)(v35)) + 16;
    *(uint128_t *)v36 = v29;
    v37 = ((char *)(v35)) + 32;
    *(uint128_t *)v37 = v21;
    sub_144da50b0(a1, ((struct s_140006c10_32 *)(local_98)), (uint32_t)a2);
    v38 = *(uint128_t *)local_98;
    v39 = *(uint128_t *)&local_98[32];
    v40 = v_shuffle32x4(v38 ^ u128(0x8000000080000000, 0x8000000080000000), v38, 0, 1, 2, 7);
    v41 = rcpps(v39);
    v42 = v_shuffle32x4(v40, v40, 1, 2, 4, 7);
    v43 = v_fsub32x4(v29, *(uint128_u *)&local_98[16]);
    v44 = v_fcmp_une32x4(v39, v39 ^ u128(0x8000000080000000, 0x8000000080000000)) & v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v39, v41, u128(0xbf800000bf800000, 0xbf800000bf800000))), v41, v41);
    v45 = v_fneg32x4(v_shuffle32x4(v40, v40, 2, 0, 5, 7));
    v46 = v_fmuladd32x4(v45, v_shuffle32x4(v43, v43, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v43, v43, 2, 0, 5, 7), v42));
    v47 = v_fadd32x4(v46, v46);
    v48 = *(uint32_u *)&local_98[12];
    v49 = v_shuffle32x4(v48, v48, 0, 0, 0, 0);
    v50 = *(uint32_u *)local_98;
    v51 = *(uint32_u *)&local_98[4];
    v52 = v34 ^ u128(0x8000000080000000, 0x8000000080000000);
    v53 = *(uint32_u *)&local_98[8];
    v54 = v_shuffle32x4(v52, v34, 0, 5, 2, 7);
    *(uint128_t *)v36 = v_fmul32x4(v_fadd32x4(v_fmuladd32x4(v49, v47, v43), v_fmuladd32x4(v45, v_shuffle32x4(v47, v47, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v47, v47, 2, 0, 5, 7), v42))), v44);
    *(uint128_t *)v37 = v_fmul32x4(v21, v44);
    v55 = v_shuffle32x4(v52, v34, 4, 1, 2, 7);
    v56 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v53, v53, 0, 0, 0, 0)), v_shuffle32x4(v55, v55, 1, 0, 7, 6), v_fneg32x4(v_fmuladd32x4(v_shuffle32x4(v51, v51, 0, 0, 0, 0), v_shuffle64x2(v34, v52, 1, 2), v_fmuladd32x4(v_shuffle32x4(v50, v50, 0, 0, 0, 0), v_shuffle32x4(v54, v54, 3, 2, 5, 4), v_fneg32x4(v_fmul32x4(v34, v49))))));
    v57 = v_fmul32x4(v56, v56);
    v58 = v_fadd32x4(v_shuffle32x4(v57, v57, 0, 2, 4, 6), v_shuffle32x4(v57, v57, 1, 3, 5, 7));
    v59 = v_fadd32x4(v_shuffle32x4(v58, v58, 0, 2, 4, 6), v_shuffle32x4(v58, v58, 1, 3, 5, 7));
    v60 = rsqrtps(v59);
    *(uint128_t *)v35 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v60, v60), v59), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v60, v60), v56);
    return;
}

void *sub_1440a8ef0(struct s_1440a8ef0_0 *a1, void *a2)
{
    int32_t v1;
    void *v2;
    uint64_t v3;

    v1 = a1->f0x14_32;
    if (__builtin_expect(!!(v1 < 1), 1)) {
        v2 = NULL;
    } else {
        v3 = 0;
        for (;;) {
            v2 = (void *)sub_1440a7c80(((struct s_14002cb00_35 *)(*(uint64_u *)(((char *)((void *)a1)) + (v3 << 3) + 24))), a2);
            if (v2 != NULL) break;
            v3 = v3 + 1;
            if ((uint64_t)v1 == v3) {
                return NULL;
            }
        }
    }
    return v2;
}

void sub_1440a8f50(void *a1, uint32_t a2, int32_t a3, void *a4)
{
    int16_t v1;

    v1 = *(uint16_u *)(((char *)(a1)) + (int64_t)(int32_t)(a2 << 1) * 48 + ((int64_t)a3 << 1) + 48);
    if (v1 != -1) {
        *(uint128_t *)(((char *)(a1)) + (int64_t)v1 * 48 + 32) = *(uint128_t *)a4;
    }
    return;
}

void sub_1440a8f90(struct s_140797890_0 *a1, int32_t a2, void *a3)
{
    uint8_t local_48[32];

    sub_140797890(a1, (uint32_t)a2, local_48);
    *(v256_u *)a3 = *(v256_u *)local_48;
    return;
}

void sub_1440a8fc0(void *a1, void *a2, uint32_t a3)
{
    uint8_t local_c[4];

    *(uint128_t *)a2 = *(uint128_t *)(((char *)(sub_144da1090(a1, a3, local_c))) + 32);
    return;
}

struct s_1440a8ff0_0 *sub_1440a8ff0(struct s_1440a8ff0_0 *a1, struct s_1440a8ff0_1 *a2, void *a3)
{
    uint32_t v1, v2, v6, v13, v14, v15;
    uint64_t v3, v4, v7, v8, v9, v11, v19;
    struct s_1440a8ff0_32 *v5;
    struct s_1440a8ff0_33 *v10;
    struct s_1440a8ff0_34 *v12;
    void *v16, *v18;
    uint32_t v17;

    sub_140328550(a1);
    v1 = a2->f0x14_32;
    v2 = a1->f0x14_32;
    if (v2 >= v1) {
        if (v2 > v1) {
            v3 = (uint64_t)v2 << 3;
            v4 = (uint64_t)v1 << 3;
            do {
                v5 = ((struct s_1400189b0_35 *)(*(ptr_u *)(((char *)((void *)a1)) + v4 + 24)));
                if (v5 == NULL) goto continue_b7;
                v6 = atomic_add32((uint64_t)&v5->f0x10_32, 0xffffffff);
                if (v6 == 1) {
                    VCALL(v5, 0)(v5, 1);
                }
            continue_b7:
                v4 = v4 + 8;
            } while (v3 != v4);
        }
    } else {
        v7 = (uint64_t)v2 << 3;
        memset(((char *)((void *)a1)) + v7 + 24, 0, ((uint64_t)v1 << 3) - v7);
    }
    a1->f0x14_32 = v1;
    if ((int32_t)v1 >= 1) {
        v8 = 0;
        do {
            v9 = v8 << 3;
            v10 = ((struct s_140003340_34 *)(*(ptr_u *)(((char *)((void *)a2)) + v9 + 24)));
            v11 = (uint64_t)a1 + v9 + 24;
            v12 = ((struct s_1400189b0_35 *)(*(ptr_u *)v11));
            if ((void *)v12 == v10) goto continue_b17;
            if (v10 != NULL) {
                v13 = atomic_add32((uint64_t)&v10->f0x10_32, 1);
                v12 = ((struct s_1400189b0_35 *)(*(ptr_u *)v11));
            }
            if (v12 != NULL) {
                v14 = atomic_add32((uint64_t)&v12->f0x10_32, 0xffffffff);
                if (v14 == 1) {
                    VCALL(v12, 0)(v12, 1);
                }
            }
            *(ptr_u *)v11 = v10;
        continue_b17:
            v8 = v8 + 1;
        } while (v1 != v8);
    }
    *(uint128_u *)(((char *)((void *)a1)) + 408) = *(uint128_u *)(((char *)((void *)a2)) + 408);
    a1->f0x1d0_64 = a2->f0x1d0_64;
    a1->f0x1c8_64 = a2->f0x1c8_64;
    *(uint128_u *)(((char *)((void *)a1)) + 440) = *(uint128_u *)(((char *)((void *)a2)) + 440);
    a1->f0x8_64 = a2->f0x8_64;
    a1->f0x0_64 = (uint64_t)a3;
    v15 = a2->f0x1d8_32;
    a1->f0x1d8_32 = v15;
    v16 = ((char *)(a3)) + (uint64_t)v15 * 48;
    *(uint64_u *)v16 = 0;
    *(uint64_u *)(((char *)(v16)) + 8) = 0x3f80000000000000;
    *(uint128_t *)(((char *)(v16)) + 16) = 0;
    *(uint64_u *)(((char *)(v16)) + 32) = 0x3f8000003f800000;
    *(uint64_u *)(((char *)(v16)) + 40) = 0x3f8000003f800000;
    a1->f0x1de_8 = a2->f0x1de_8;
    a1->f0x1df_8 = a2->f0x1df_8;
    memcpy(((void *)(a1->f0x0_64 + (int64_t)(int32_t)a1->f0x1d8_32 * 96 + 48)), ((void *)(a2->f0x0_64 + (int64_t)(int32_t)a2->f0x1d8_32 * 96 + 48)), (uint64_t)a1->f0x1d4_32 << 2);
    v17 = a1->f0x1d4_32;
    v18 = (void *)((int64_t)(int32_t)a1->f0x1d8_32 * 96 + a1->f0x0_64 + ((int64_t)v17 << 2) + 48);
    v19 = sub_145388840((uint32_t)v17);
    memcpy(v18, ((void *)((int64_t)(int32_t)a2->f0x1d8_32 * 96 + a2->f0x0_64 + ((int64_t)(int32_t)a2->f0x1d4_32 << 2) + 48)), (uint32_t)v19 & 0x1fff);
    sub_1412f6b30(a1);
    sub_144da4db0(a1);
    return a1;
}

int32_t sub_1440a9200(uint32_t a1, uint32_t a2)
{
    return sub_1406f6b30(a1, a2);
}

void sub_1440a9210(struct s_145067ea0_0 *a1)
{
    if (a1 != NULL) {
        sub_141f7a3f0(a1); return;
    }
    return;
}

int8_t sub_1440a9220(float a1, float a2)
{
    return a1 != a2;
}

int32_t sub_1440a9230(struct s_144da4db0_0 *a1)
{
    return sub_144da4db0(a1);
}

void sub_1440a9240(struct s_1440a9240_0 *a1, void *a2, uint32_t a3)
{
    struct s_144e3cb70_0 *v1;
    struct s_144e2ab30_2 *v2;
    struct s_1440a9240_32 *v3;
    void *v4, *v6;
    int16_t v5;
    uint8_t local_48[40];

    v1 = (struct s_144e3cb70_0 *)a1->f0x10_64;
    if (v1 != NULL) {
        sub_144e3cb70(v1, a2, a3); return;
    }
    v2 = (struct s_144e2ab30_2 *)a1->f0x8_64;
    if ((uint8_t)sub_144e2aae0(v2) == 0) {
        v3 = (struct s_1440a9240_32 *)a1->f0x0_64;
        v4 = (void *)v3->f0x0_64;
        v5 = *(uint16_u *)(((char *)(v4)) + (int64_t)(int32_t)v3->f0x1d8_32 * 96 + ((int64_t)(int32_t)a3 << 1) + 48);
        if (v5 == -1) {
            v6 = (void *)sub_144da1090(v3, a3, local_48);
        } else {
            v6 = ((char *)(v4)) + (int64_t)v5 * 48;
        }
        *(uint128_t *)a2 = *(uint128_t *)(((char *)(v6)) + 16);
    } else {
        sub_144e2ab00(((struct s_1405668f0_0 *)(local_48)), ((struct class_146699e40 *)(a1->f0x0_64)), v2);
        sub_144e3cb70(((struct s_1405668f0_0 *)(local_48)), a2, a3);
        sub_144e2aa90(local_48);
    }
    return;
}

void sub_1440a9300(struct s_1440a9300_0 *a1, void *a2, uint32_t a3)
{
    void *v1, *v4;
    uint128_t v2;
    uint32_t v3, v6;
    uint16_t v5;
    uint128_t local_48;

    sub_1451f8bc0(a1, a2, a3);
    v1 = (void *)a1->f0x0_64;
    v2 = *(uint128_t *)a2;
    v3 = (uint32_t)*(uint16_u *)(((char *)(v1)) + (uint64_t)a3 * 12 + 38) & 0x7ff;
    if ((uint16_t)v3 != 2047) {
        v4 = ((char *)(v1)) + 32;
        v5 = v3;
        do {
            sub_1451f8bc0(a1, &local_48, v5);
            v2 = v_fmul32x4(v2, local_48);
            v6 = (uint32_t)*(uint16_u *)(((char *)(v4)) + (uint64_t)v5 * 12 + 6) & 0x7ff;
            v5 = v6;
        } while ((uint16_t)v6 != 2047);
    }
    *(uint128_t *)a2 = v2;
    return;
}

void sub_1440a9390(struct s_1440a9390_0 *a1, uint32_t a2, void *a3)
{
    struct s_1440a9390_32 *v1;
    struct s_144e2ab30_2 *v2;
    struct s_1440a9390_33 *v3;
    void *v4, *v6, *v7;
    uint32_t v5;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint8_t local_50[32];

    v1 = (struct s_1440a9390_32 *)a1->f0x10_64;
    if (v1 == NULL) {
        v2 = (struct s_144e2ab30_2 *)a1->f0x8_64;
        if ((uint8_t)sub_144e2aae0(v2) == 0) {
            v3 = (struct s_1440a9390_33 *)a1->f0x0_64;
            v4 = (void *)v3->f0x0_64;
            v5 = v3->f0x1d8_32;
            local_88 = *(uint128_t *)a3;
            sub_1440a4180(v4, v5, a2, &local_88);
        } else {
            sub_144e2ab00(((struct s_1405668f0_0 *)(local_50)), ((struct class_146699e40 *)(a1->f0x0_64)), v2);
            v6 = *(ptr_u *)local_50;
            v7 = *(ptr_u *)&local_50[24];
            local_78 = *(uint128_t *)a3;
            sub_144e53440(v6, v7, a2, &local_78);
            a1->f0x20_8 = 1;
            sub_144e2aa90(local_50);
        }
    } else {
        local_68 = *(uint128_t *)a3;
        sub_144e53440(((void *)(v1->f0x0_64)), ((void *)(v1->f0x18_64)), a2, &local_68);
        *(uint8_t *)a1->f0x18_64 = 1;
    }
    return;
}

uint64_t sub_1440a9460(struct s_1440a9460_0 *a1, uint32_t a2, void *a3, uint128_t a4)
{
    struct s_145205570_0 *v1;
    struct s_144e2ab30_2 *v2;
    struct s_1440a9460_32 *v3;
    void *v4;
    uint32_t v5;
    uint64_t v6;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint8_t local_50[40];

    v1 = (struct s_145205570_0 *)a1->f0x10_64;
    if (v1 == NULL) {
        v2 = (struct s_144e2ab30_2 *)a1->f0x8_64;
        if ((uint8_t)sub_144e2aae0(v2) == 0) {
            v3 = (struct s_1440a9460_32 *)a1->f0x0_64;
            v4 = (void *)v3->f0x0_64;
            v5 = v3->f0x1d8_32;
            local_78 = *(uint128_t *)a3;
            v6 = sub_1440a41c0(v4, v5, a2, &local_78);
        } else {
            sub_144e2ab00(((struct s_1405668f0_0 *)(local_50)), ((struct class_146699e40 *)(a1->f0x0_64)), v2);
            local_88 = *(uint128_t *)a3;
            sub_145205570(((struct s_1405668f0_0 *)(local_50)), a2, &local_88, __noarg);
            a1->f0x20_8 = 1;
            v6 = sub_144e2aa90(local_50);
        }
    } else {
        local_68 = *(uint128_t *)a3;
        sub_145205570(v1, a2, &local_68, a4);
        v6 = a1->f0x18_64;
        *(uint8_t *)v6 = 1;
    }
    return v6;
}

uint64_t sub_1440a9520(struct s_1440a9520_0 *a1, uint32_t a2, void *a3)
{
    void *v1;
    uint128_t v2, v4, v5;
    uint32_t v3;
    uint128_t local_58;
    uint128_t local_48;

    v1 = (void *)a1->f0x0_64;
    v2 = *(uint128_t *)a3;
    v3 = (uint32_t)*(uint16_u *)(((char *)(v1)) + (uint64_t)a2 * 12 + 38) & 0x7ff;
    if (v3 != 2047) {
        sub_1440a9300(a1, &local_48, v3);
        v4 = local_48;
        if (__builtin_expect(!!((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v4, 0)) & 7) == 0), 0)) {
            v2 = 0;
        } else {
            v5 = rcpps(v4);
            v2 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v5, v4, u128(0xbf800000bf800000, 0xbf800000bf800000))), v5, v5), v2);
        }
    }
    local_58 = v2;
    return sub_1450ebe50(v1, ((void *)(a1->f0x18_64)), a2, &local_58);
}

uint64_t sub_1440a95d0(struct s_1440a95d0_0 *a1, uint32_t a2, void *a3)
{
    struct s_1405668f0_0 *v1;
    struct s_144e2ab30_2 *v2;
    uint8_t local_48[40];

    v1 = (struct s_1405668f0_0 *)a1->f0x10_64;
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        return ((uint64_t)(sub_1405668f0(v1, a2, a3)));
    }
    v2 = (struct s_144e2ab30_2 *)a1->f0x8_64;
    if ((uint8_t)sub_144e2aae0(v2) == 0) {
        return ((uint64_t)(sub_145026220(((struct class_146699e40 *)(a1->f0x0_64)), a2, a3)));
    }
    sub_144e2ab00(((struct s_1405668f0_0 *)(local_48)), ((struct class_146699e40 *)(a1->f0x0_64)), v2);
    sub_1405668f0(((struct s_1405668f0_0 *)(local_48)), a2, a3);
    return sub_144e2aa90(local_48);
}

void sub_1440a9660(struct s_1440a9660_0 *a1, uint32_t a2, struct s_1440a9700_2 *a3)
{
    struct s_141208a90_0 *v1;
    struct s_144e2ab30_2 *v2;
    struct s_1440a9660_32 *v3;
    uint8_t local_50[40];

    v1 = (struct s_141208a90_0 *)a1->f0x10_64;
    if (v1 == NULL) {
        v2 = (struct s_144e2ab30_2 *)a1->f0x8_64;
        if ((uint8_t)sub_144e2aae0(v2) == 0) {
            v3 = (struct s_1440a9660_32 *)a1->f0x0_64;
            sub_1440a4390(((void *)(v3->f0x0_64)), v3->f0x1d8_32, a2, a3); return;
        }
        sub_144e2ab00(((struct s_1405668f0_0 *)(local_50)), ((struct class_146699e40 *)(a1->f0x0_64)), v2);
        sub_1440a9700(((struct s_1405668f0_0 *)(local_50)), a2, a3);
        a1->f0x20_8 = 1;
        sub_144e2aa90(local_50);
    } else {
        sub_1440a9700(v1, a2, a3);
        *(uint8_t *)a1->f0x18_64 = 1;
    }
    return;
}

void sub_1440a9700(struct s_141208a90_0 *a1, uint32_t a2, struct s_1440a9700_2 *a3)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20,
        v21, v22, v23, v24, v25;
    uint8_t local_68[32];

    v1 = *(uint128_t *)a3;
    v2 = *(uint128_t *)(((char *)((void *)a3)) + 16);
    v3 = *(uint128_t *)(((char *)((void *)a3)) + 32);
    v4 = *(uint128_t *)(((char *)((void *)a3)) + 48);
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
    v15 = v_fmul32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v9, v9), v8), u128(0x3f0000003f000000, 0x3f0000003f000000)), v9, v9));
    v16 = a3->f0x28_32;
    v17 = v_shuffle32x4(v16, v16, 0, 0, 0, 0);
    v18 = v_shuffle32x4(v13, v14, 4, 1, 2, 3);
    v19 = v_shuffle32x4(v13, v14, 0, 5, 2, 3);
    v20 = (uint32_t)v15;
    v21 = a3->f0x0_32;
    v22 = v_shuffle32x4(v21, v21, 0, 0, 0, 0);
    v23 = a3->f0x14_32;
    v24 = v_shuffle32x4(v23, v23, 0, 0, 0, 0);
    v25 = (uint32_t)v_fcmp_olt32x4(0, v7);
    *(uint128_t *)local_68 = v_select32x4(v_shuffle32x4(v25, v25, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v15, v15, 3, 3, 7, 7), v_shuffle32x4(v14, v8, 0, 1, 2, 7)), v_select32x4(v_fcmp_olt32x4(v22, v17) & v_fcmp_olt32x4(v24, v17), v_fmul32x4(v_shuffle32x4(v15, v15, 2, 2, 6, 6), v_shuffle32x4(v_shuffle32x4(v13, v14, 1, 0, 6, 6), v8, 0, 1, 6, 3)), v_select32x4(v_fcmp_olt32x4(v22, v24), v_fmul32x4(v_shuffle32x4(v15, v15, 1, 1, 5, 5), v_shuffle32x4(v_shuffle64x2(v19, v19, 1, 2), v8, 0, 5, 2, 3)), v_fmul32x4(v_shuffle32x4(v20, v20, 0, 0, 0, 0), v_shuffle32x4(v_shuffle32x4(v18, v18, 0, 2, 5, 4), v8, 4, 1, 2, 3)))));
    *(uint128_t *)&local_68[16] = v4;
    sub_141208a90(a1, a2, local_68);
    return;
}
