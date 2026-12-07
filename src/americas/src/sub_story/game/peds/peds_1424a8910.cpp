#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1424a8910.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/audio/audio_140006c10.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/stats/stats_140007d30.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/scene/scene_14003a4c0.h"
#include "americas/src/sub_story/game/stats/stats_14003aff0.h"
#include "americas/src/sub_story/game/audio/audio_14003ef50.h"
#include "americas/src/sub_story/game/physics/physics_140052c00.h"
#include "americas/src/sub_story/game/physics/physics_1400545f0.h"
#include "americas/src/sub_story/game/scene/scene_14006feb0.h"
#include "americas/src/sub_story/game/audio/audio_140074020.h"
#include "americas/src/sub_story/game/audio/audio_140074070.h"
#include "americas/src/sub_story/game/audio/audio_1400746e0.h"
#include "americas/src/sub_story/game/audio/audio_14007a980.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b28f0.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/physics/physics_1400f1480.h"
#include "americas/src/sub_story/game/SaveLoad/saveload_140118050.h"
#include "americas/src/sub_story/game/streaming/streaming_1401c2540.h"
#include "americas/src/sub_story/game/peds/peds_1401e84d0.h"
#include "americas/src/sub_story/game/peds/peds_14021d1d0.h"
#include "americas/src/sub_story/game/scene/scene_14030c4a0.h"
#include "americas/src/sub_story/game/camera/camera_14037ffb0.h"
#include "americas/src/sub_story/game/peds/peds_14047ee80.h"
#include "americas/src/sub_story/game/scene/scene_1404a9490.h"
#include "americas/src/sub_story/game/animation/animation_1404b0340.h"
#include "americas/src/sub_story/game/stats/stats_1404e8620.h"
#include "americas/src/sub_story/game/audio/audio_1404f7610.h"
#include "americas/src/sub_story/game/physics/physics_1406578a0.h"
#include "americas/src/sub_story/game/camera/camera_140675b60.h"
#include "americas/src/sub_story/game/streaming/streaming_1409487d0.h"
#include "americas/src/sub_story/game/scene/scene_140989c90.h"
#include "americas/src/sub_story/game/audio/audio_140a64ac0.h"
#include "americas/src/sub_story/game/renderer/renderer_140a6c450.h"
#include "americas/src/sub_story/game/system/system_140b62c00.h"
#include "americas/src/sub_story/game/system/system_140b680f0.h"
#include "americas/src/sub_story/game/renderer/renderer_140ce4870.h"
#include "americas/src/sub_story/game/stats/stats_140d9b320.h"
#include "americas/src/sub_story/game/vfx/vfx_14174b230.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1417ac9f0.h"
#include "americas/src/sub_story/game/scene/scene_1420cad50.h"
#include "americas/src/sub_story/game/streaming/streaming_14254b590.h"
#include "americas/src/sub_story/game/physics/physics_14300af80.h"
#include "americas/src/sub_story/game/camera/camera_1443bbb60.h"
#include "americas/src/sub_story/game/control/control_144991b60.h"
#include "americas/src/sub_story/game/control/control_144991c90.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/audio/audio_144d9fa40.h"
#include "americas/src/sub_story/game/scene/scene_144dd11b0.h"
#include "americas/src/sub_story/game/system/system_144de6230.h"
#include "americas/src/sub_story/game/peds/peds_144e2a0d0.h"
#include "americas/src/sub_story/game/system/system_144e3b430.h"
#include "americas/src/sub_story/game/peds/peds_144eaa5a0.h"
#include "americas/src/sub_story/game/audio/audio_144eaac60.h"
#include "americas/src/sub_story/game/peds/peds_144edcc30.h"
#include "americas/src/sub_story/game/camera/camera_144edd300.h"
#include "americas/src/sub_story/game/camera/camera_144edd380.h"
#include "americas/src/sub_story/game/camera/camera_144edd3e0.h"
#include "americas/src/sub_story/game/camera/camera_144f39a00.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/task/ai_144faa1d0.h"
#include "americas/src/sub_story/game/renderer/renderer_1450169f0.h"
#include "americas/src/sub_story/game/audio/audio_145026bd0.h"
#include "americas/src/sub_story/game/task/ai_145073c10.h"
#include "americas/src/sub_story/game/camera/camera_1450e1520.h"
#include "americas/src/sub_story/game/physics/physics_1451540e0.h"
#include "americas/src/sub_story/game/renderer/renderer_145272f60.h"
#include "americas/src/sub_story/game/control/control_145358920.h"
#include "americas/src/sub_story/game/peds/peds_1454060d0.h"
#include "americas/src/sub_story/game/audio/audio_145464d30.h"
#include "americas/src/sub_story/game/text/text_14547cdc0.h"
#include "americas/src/sub_story/game/vfx/vfx_1454d82b0.h"
#include "americas/src/sub_story/game/vfx/vfx_1454d8510.h"

void *sub_1424a8910(uint64_t a1, void *a2)
{
    *(uint64_u *)a2 = 0;
    *(uint64_u *)(((char *)(a2)) + 8) = 0x3f80000000000000;
    return a2;
}

void *class_1461efe00::vf10(void *a2)
{
    uint128_t v1, v2;
    uint128_t local_28;

    class_1461efe00__vf13(this, &local_28);
    v1 = local_28;
    v2 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v1, v1, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    *(uint128_t *)a2 = v_fmuladd32x4(v_shuffle64x2(v2, v2, 1, 3), 0x4200000042000000, v1);
    return a2;
}

void *class_1461efe00::vf15(void *a2)
{
    *(uint128_t *)a2 = *(uint128_t *)(((char *)((void *)this)) + 416);
    return a2;
}

uint64_t class_1461efe00::vf17()
{
    uint64_t v1;
    struct s_1424a8980_32 *v2;

    if (this->f0x268_32 != 4 || this->f0x266_16 == 0) {
        v1 = 0xffffffffffffffff;
    } else {
        v2 = (struct s_1424a8980_32 *)this->f0x248_64;
        v1 = ((uint64_t)v2->f0xc_32 << 32) | v2->f0x1c_32;
    }
    return v1;
}

struct s_140118050_0 *class_1461efe00::vf18(struct s_140118050_0 *a2)
{
    uint128_t v1, v2, v3, v4, v5, v6;

    v1 = *(uint128_t *)(((char *)((void *)this)) + 240);
    v2 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v1, v1, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v3 = v_fmuladd32x4(v_shuffle64x2(v2, v2, 1, 3), 0x4200000042000000, v1);
    if (__builtin_expect(!!((v_fcmp_une32x4(0, *(uint128_u *)(((char *)((void *)this)) + 336)) & u128(0x8000000080000000, 0x8000000080000000)) != 0), 0)) {
        v4 = *(uint128_t *)(((char *)((void *)this)) + 384);
        if ((v_fcmp_une32x4(v4, 0) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
            v5 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v4, v4, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            v6 = v_fmuladd32x4(v_shuffle64x2(v5, v5, 1, 3), 0x4200000042000000, v4);
            if (__builtin_expect(!!((~(uint8_t)movemask32x4(v_fcmp_olt32x4(v6 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7) != 0), 0)) {
                v6 = v3;
            }
            v3 = v6;
        }
    }
    *(v256_u *)a2 = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)a2)) + 16) = v256(0, 0, 0, 0);
    a2->f0x0_32 = 0x3f800000;
    a2->f0x14_32 = 0x3f800000;
    a2->f0x28_32 = 0x3f800000;
    *(uint128_t *)(((char *)((void *)a2)) + 48) = v3;
    return a2;
}

void sub_1424a8a70(void *a1, void *a2)
{
    *(uint32_u *)a1 = 0x41a00000;
    *(uint32_u *)a2 = 0x40a00000;
    return;
}

void sub_1424a8a80(void *a1, void *a2, void *a3, void *a4, uint64_t a5)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;

    v1 = *(uint128_t *)a2;
    v2 = *(uint128_t *)a3;
    v3 = *(uint128_t *)a5;
    v4 = v_fsub32x4(v2, v1);
    v5 = v_fcmp_olt32x4(v2, v1);
    v6 = v_shuffle32x4(v4, v4, 2, 2, 6, 6) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
    v7 = *(uint32_u *)a4;
    v8 = v_fround_rne32x4(v_fmul32x4(v3, u128(0x3ea2f9833ea2f983, 0x3ea2f9833ea2f983)));
    v9 = v_fmuladd32x4(v8, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), v3);
    v10 = v_fmul32x4(v9, v9);
    v11 = v_fmuladd32x4(v10, v_fmuladd32x4(v10, v_fmuladd32x4(v10, v_fmuladd32x4(v10, u128(0x3638ef1d3638ef1d, 0x3638ef1d3638ef1d), u128(0xb9500d01b9500d01, 0xb9500d01b9500d01)), u128(0x3c0888893c088889, 0x3c0888893c088889)), u128(0xbe2aaaabbe2aaaab, 0xbe2aaaabbe2aaaab)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v12 = v_select32x4(v_eq32x4(v_ftosi_rtz32x4(v8) & u128(0x100000001, 0x100000001), 0), v_fmul32x4(v11, v9), v_fmuladd32x4(v_fneg32x4(v9), v11, u128(0x8000000080000000, 0x8000000080000000)));
    v13 = rcpps(v12);
    local_88 = v_shuffle32x4(v_shuffle32x4(v7, v7, 0, 0, 0, 0), v_select32x4(v_shuffle32x4(v5, v5, 2, 2, 7, 7), v3 ^ u128(0x8000000080000000, 0x8000000080000000), v3), 0, 4, 1, 5);
    sub_1454d8510(&local_78, &local_88, 2);
    v14 = v_fmul32x4(v6, local_78);
    local_98 = v1;
    v15 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
    v16 = v_shuffle32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v13, v12, u128(0xbf800000bf800000, 0xbf800000bf800000))), v13, v13), v14, v1), local_98, 0, 1, 2, 7);
    v17 = v_fround_rtz32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v15), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v15, v15), v16));
    v18 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v17));
    *(uint128_t *)a1 = v_shuffle32x4(v_shuffle32x4(v16, v_fmuladd32x4(v_fneg32x4(v17), u128(0x4200000042000000, 0x4200000042000000), v16), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v18, v18, 0, 0, 0, 0), v16), 0, 1, 2, 7);
    return;
}

void sub_1424a8c50(uint32_t a1, struct s_1404f7610_1 *a2, void *a3, void *a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8)
{
    void *v1, *v11, *v13;
    uint32_t v2;
    bool v3;
    uint128_t v4, v5, v6, v7, v8, v9, v10, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25,
        v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43, v44,
        v45, v46, v47, v48, v49, v50, v51, v52;
    struct s_1424a8c50_32 *v12;
    uint128_t local_f8;
    uint128_t local_e8;

    v1 = (void *)a6;
    v2 = movemask32x4(v_fcmp_une32x4(0, *(uint128_u *)v1));
    v3 = (a1 & 0x80) != 0;
    if (v3) {
        v4 = *(uint32_u *)&g_149fef210;
        v5 = u128(0x3f8000003f800000, 0x3f8000003f800000);
        v6 = v_shuffle32x4(v4, v4, 0, 0, 0, 0);
    } else {
        v7 = *(uint32_u *)&g_149fef214;
        v5 = 0;
        v6 = v_shuffle32x4(v7, v7, 0, 0, 0, 0);
    }
    v8 = *(uint128_t *)a4;
    v9 = *(uint128_t *)a3;
    v10 = *(uint32_u *)&g_149fef220;
    if (v2 == 0 && !v3) {
        return;
    }
    v11 = (void *)a8;
    v12 = (struct s_1424a8c50_32 *)a7;
    v13 = (void *)a5;
    local_f8 = v_sub16x8(v8, v9);
    v14 = v_shuffle32x4(v_fsub32x4(v8, v9), local_f8, 0, 1, 2, 7);
    sub_1404f7610(&local_e8, a2);
    v15 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v14, v14, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v16 = v_fmuladd32x4(v_shuffle64x2(v15, v15, 1, 3), 0x4200000042000000, v14);
    v17 = v_shuffle32x4(v_fmul32x4(v16, v16), 0, 0, 1, 2, 7);
    v18 = v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7));
    v19 = v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7));
    v20 = rsqrtps(v19);
    v21 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v20, v20), v19), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v20, v20), v16);
    v22 = v_shuffle32x4(v21, v21, 1, 1, 5, 5);
    v23 = (uint32_t)v21;
    v24 = v_shuffle32x4(v23, v23, 0, 0, 0, 0);
    v25 = rcpps(v22);
    v26 = v24 ^ u128(0x8000000080000000, 0x8000000080000000);
    v27 = v22 ^ u128(0x8000000080000000, 0x8000000080000000);
    v28 = v_fmul32x4(v24, v_fmuladd32x4(v_fmuladd32x4(v22, v25, u128(0xbf800000bf800000, 0xbf800000bf800000)), v25, v_fneg32x4(v25)));
    v29 = rcpps(v28);
    v30 = v_fcmp_olt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v28 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff));
    v31 = v_select32x4(v30, v_fmuladd32x4(v_fmuladd32x4(v28, v29, u128(0xbf800000bf800000, 0xbf800000bf800000)), v29, v_fneg32x4(v29)), v28);
    v32 = v_fmul32x4(v31, v31);
    v33 = v_fmul32x4(v32, v32);
    v34 = v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v33, v33), v31), v_fmuladd32x4(v32, v_fmuladd32x4(v32, v_fmuladd32x4(v32, v_fmuladd32x4(v32, u128(0x3b3bd74a3b3bd74a, 0x3b3bd74a3b3bd74a), u128(0xbc846e02bc846e02, 0xbc846e02bc846e02)), u128(0x3d2fc1fe3d2fc1fe, 0x3d2fc1fe3d2fc1fe)), u128(0xbd9a3174bd9a3174, 0xbd9a3174bd9a3174)), u128(0x3dda3d833dda3d83, 0x3dda3d833dda3d83)), v_fmuladd32x4(v_fmul32x4(v32, v31), v_fmuladd32x4(v32, v_fmuladd32x4(v32, u128(0xbe117fc7be117fc7, 0xbe117fc7be117fc7), u128(0x3e4cbbe53e4cbbe5, 0x3e4cbbe53e4cbbe5)), u128(0xbeaaaa6cbeaaaa6c, 0xbeaaaa6cbeaaaa6c)), v_fadd32x4(v30 & ((v28 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb)), v31)));
    *(uint128_t *)v12 = local_e8;
    v35 = v12->f0xc_32;
    v36 = v_fsub32x4(v_select32x4(v_fcmp_oeq32x4(v27, v22), v_select32x4(v_fcmp_olt32x4(v24, v26), u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb), u128(0xbfc90fdbbfc90fdb, 0xbfc90fdbbfc90fdb)), v_select32x4(v_fcmp_olt32x4(v22, v27), v_fadd32x4(v34, v_select32x4(v_fcmp_olt32x4(v26, v24), u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb))), v34)), v_shuffle32x4(v35, v35, 0, 0, 0, 0));
    v37 = v_fcmp_olt32x4(v36, 0);
    v38 = v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmuladd32x4(u128(0xc0c90fdbc0c90fdb, 0xc0c90fdbc0c90fdb), v_fround_rtz32x4(v_fmuladd32x4(u128(0x3e22f9833e22f983, 0x3e22f9833e22f983), v_fsub32x4(v36, v_select32x4(v37, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb))), v_select32x4(v37, u128(0xbf800000bf800000, 0xbf800000bf800000), u128(0x3f8000003f800000, 0x3f8000003f800000)))), v36), u128(0xbec90fdbbec90fdb, 0xbec90fdbbec90fdb)), u128(0x3ec90fdb3ec90fdb, 0x3ec90fdb3ec90fdb));
    if ((uint8_t)v2 == 0) {
        v39 = v_fcmp_olt32x4(v38, 0);
        v38 = v_fmuladd32x4(v_fround_rtz32x4(v_fmuladd32x4(v_fsub32x4(v38, v_select32x4(v39, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb))), u128(0x3e22f9833e22f983, 0x3e22f9833e22f983), v_select32x4(v39, u128(0xbf800000bf800000, 0xbf800000bf800000), u128(0x3f8000003f800000, 0x3f8000003f800000)))), u128(0xc0c90fdbc0c90fdb, 0xc0c90fdbc0c90fdb), v38);
    } else {
        v40 = *(uint128_t *)v11;
        v41 = v_fsub32x4(v38, v40);
        v42 = v_fcmp_une32x4(v41, 0) & ((v41 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f8000003f800000, 0x3f8000003f800000));
        v43 = v_fmuladd32x4(v42, v_fmul32x4(v_shuffle32x4(v10, v10, 0, 0, 0, 0), *(uint128_u *)v13), v40);
        v44 = v_fsub32x4(v38, v43);
        v45 = ((v44 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f8000003f800000, 0x3f8000003f800000)) & v_fcmp_une32x4(0, v44);
        if (((uint8_t)movemask32x4(v_fcmp_ole32x4(v_fadd32x4(v42, u128(0xb727c5acb727c5ac, 0xb727c5acb727c5ac)), v45) & v_fcmp_ole32x4(v45, v_fadd32x4(v42, u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac)))) & 1) != 0) {
            v46 = v_fcmp_olt32x4(v43, 0);
            v38 = v_fmuladd32x4(v_fround_rtz32x4(v_fmuladd32x4(v_fsub32x4(v43, v_select32x4(v46, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb))), u128(0x3e22f9833e22f983, 0x3e22f9833e22f983), v_select32x4(v46, u128(0xbf800000bf800000, 0xbf800000bf800000), u128(0x3f8000003f800000, 0x3f8000003f800000)))), u128(0xc0c90fdbc0c90fdb, 0xc0c90fdbc0c90fdb), v43);
        }
    }
    *(uint128_t *)v11 = v38;
    v47 = *(uint128_t *)v1;
    v48 = v_fsub32x4(v5, v47);
    v49 = v_fcmp_une32x4(v48, 0) & ((v48 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f8000003f800000, 0x3f8000003f800000));
    v50 = v_fmuladd32x4(v49, v_fmul32x4(v6, *(uint128_u *)v13), v47);
    v51 = v_fsub32x4(v5, v50);
    v52 = v_fcmp_une32x4(v51, 0) & ((v51 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f8000003f800000, 0x3f8000003f800000));
    if (__builtin_expect(!!(((uint8_t)movemask32x4(v_fcmp_ole32x4(v_fadd32x4(v49, u128(0xb727c5acb727c5ac, 0xb727c5acb727c5ac)), v52) & v_fcmp_ole32x4(v52, v_fadd32x4(v49, u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac)))) & 1) != 0), 0)) {
        v5 = v50;
    }
    *(uint128_t *)v1 = v5;
    return;
}

void sub_1424a9130(void *a1, void *a2, struct s_1424a9130_2 *a3, void *a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8)
{
    void *v1, *v2, *v3;
    uint128_t v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22,
        v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37;
    uint128_t local_f8;
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;

    v1 = (void *)a8;
    v2 = (void *)a5;
    v3 = (void *)a6;
    v4 = a3->f0xc_32;
    v5 = v_fadd32x4(v_shuffle32x4(v4, v4, 0, 0, 0, 0), *(uint128_u *)a7);
    v6 = v_fcmp_olt32x4(v5, 0);
    v7 = v_shuffle32x4(v_fmuladd32x4(v_fround_rtz32x4(v_fmuladd32x4(v_fsub32x4(v5, v_select32x4(v6, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb))), u128(0x3e22f9833e22f983, 0x3e22f9833e22f983), v_select32x4(v6, u128(0xbf800000bf800000, 0xbf800000bf800000), u128(0x3f8000003f800000, 0x3f8000003f800000)))), u128(0xc0c90fdbc0c90fdb, 0xc0c90fdbc0c90fdb), v5), *(uint128_u *)v1, 0, 5, 6, 7);
    v8 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
    *(uint128_t *)v1 = v7;
    v9 = *(uint128_t *)a4;
    v10 = v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v8), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v8, v8);
    v11 = v_fmuladd32x4(*(uint128_t *)v2, *(uint128_u *)v3, v9);
    local_c8 = v9;
    v12 = v_shuffle32x4(v11, local_c8, 0, 1, 2, 7);
    v13 = *(uint128_t *)a2;
    v14 = v_fround_rtz32x4(v_fmul32x4(v10, v12));
    v15 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v14));
    v16 = v_shuffle32x4(v_shuffle32x4(v12, v_fmuladd32x4(v_fneg32x4(v14), u128(0x4200000042000000, 0x4200000042000000), v12), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v15, v15, 0, 0, 0, 0), v12), 0, 1, 2, 7);
    local_d8 = v_sub16x8(v16, v13);
    v17 = v_shuffle32x4(v_fsub32x4(v16, v13), local_d8, 0, 1, 2, 7);
    local_b8 = v7;
    v18 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v17, v17, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v19 = v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v18, v18, 1, 3), v17);
    v20 = v_shuffle32x4(v_fmul32x4(v19, v19), 0, 0, 1, 2, 7);
    v21 = v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7));
    v22 = v_fadd32x4(v_shuffle32x4(v21, v21, 0, 2, 4, 6), v_shuffle32x4(v21, v21, 1, 3, 5, 7));
    v23 = rsqrtps(v22);
    v24 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v22) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v23, v23), v22), u128(0x3f0000003f000000, 0x3f0000003f000000)), v23, v23), v22);
    sub_1454d8510(&local_a8, &local_b8, 2);
    v25 = v_fmuladd32x4(v24, local_a8, v13);
    local_e8 = v13;
    v26 = v_shuffle32x4(v25, local_e8, 0, 1, 2, 7);
    v27 = v_fround_rtz32x4(v_fmul32x4(v26, v10));
    v28 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v27));
    v29 = *(uint128_t *)a3;
    v30 = v_shuffle32x4(v_shuffle32x4(v26, v_fmuladd32x4(v_fneg32x4(v27), u128(0x4200000042000000, 0x4200000042000000), v26), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v28, v28, 0, 0, 0, 0), v26), 0, 1, 2, 7);
    local_f8 = v_sub16x8(v30, v9);
    v31 = v_shuffle32x4(v_fsub32x4(v30, v9), local_f8, 0, 1, 2, 7);
    v32 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v31, v31, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v33 = v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v32, v32, 1, 3), v31);
    v34 = v_shuffle32x4(v_fmul32x4(v33, v33), 0, 0, 1, 2, 7);
    v35 = v_fadd32x4(v_shuffle32x4(v34, v34, 0, 2, 4, 6), v_shuffle32x4(v34, v34, 1, 3, 5, 7));
    v36 = v_fadd32x4(v_shuffle32x4(v35, v35, 0, 2, 4, 6), v_shuffle32x4(v35, v35, 1, 3, 5, 7));
    v37 = rsqrtps(v36);
    *(uint128_t *)a1 = v_select32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v36), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v37, v37), v36), u128(0x3f0000003f000000, 0x3f0000003f000000)), v37, v37), v33), v29);
    return;
}

void sub_1424a9430(struct class_1461efe00 *a1)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20,
        v21, v22, v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39,
        v40, v41, v42, v43, v44, v45, v46, v47, v48;

    v1 = *(uint128_t *)(((char *)((void *)a1)) + 288);
    v2 = *(uint128_t *)(((char *)((void *)a1)) + 304);
    v3 = *(uint128_t *)(((char *)((void *)a1)) + 256);
    v4 = *(uint128_t *)(((char *)((void *)a1)) + 160);
    v5 = v_shuffle32x4(v_fmul32x4(v1, v1), 0, 0, 1, 2, 7);
    v6 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
    v7 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
    v8 = rsqrtps(v7);
    v9 = a1->f0x12c_32;
    v10 = v_fmin_x86_32x4(v_fmax_x86_32x4(v_shuffle32x4(v9, v9, 0, 0, 0, 0), u128(0xbf800000bf800000, 0xbf800000bf800000)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v11 = v10 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
    v12 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v11);
    v13 = rsqrtps(v12);
    v14 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v12) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v13, v13), v12), u128(0x3f0000003f000000, 0x3f0000003f000000)), v13, v13), v12);
    v15 = v_fmul32x4(v10, v10);
    v16 = v_fmuladd32x4(v_fmul32x4(v15, v15), v_fmuladd32x4(v11, v_fmuladd32x4(v11, v_fmuladd32x4(v11, u128(0xbaa57a2cbaa57a2c, 0xbaa57a2cbaa57a2c), u128(0x3bda90c53bda90c5, 0x3bda90c53bda90c5)), u128(0xbc8bfc66bc8bfc66, 0xbc8bfc66bc8bfc66)), u128(0x3cfd10f83cfd10f8, 0x3cfd10f83cfd10f8)), v_fmuladd32x4(v11, v_fmuladd32x4(v11, v_fmuladd32x4(v11, u128(0xbd4d8392bd4d8392, 0xbd4d8392bd4d8392), u128(0x3db63a9e3db63a9e, 0x3db63a9e3db63a9e)), u128(0xbe5bbfcabe5bbfca, 0xbe5bbfcabe5bbfca)), u128(0x3fc90fda3fc90fda, 0x3fc90fda3fc90fda)));
    v17 = v_fmul32x4(v_select32x4(v10, v_fmuladd32x4(v_fneg32x4(v16), v14, u128(0x40490fdb40490fdb, 0x40490fdb40490fdb)), v_fmul32x4(v14, v16)), v_fadd32x4(v2, v2));
    v18 = v_fmul32x4(v17, u128(0x3ea2f9833ea2f983, 0x3ea2f9833ea2f983));
    v19 = (v18 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000);
    v20 = v_ftosi_rtz32x4(v_fadd32x4(v19, v18));
    v21 = v_sitof32x4(v20);
    v22 = v_fmuladd32x4(v21, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v21, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_fmul32x4(v17, u128(0x3f0000003f000000, 0x3f0000003f000000))));
    v23 = v_fmul32x4(v22, v22);
    v24 = v_fmuladd32x4(v23, v_fmuladd32x4(v23, v_fmuladd32x4(v23, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v25 = v20 & u128(0x100000001, 0x100000001);
    v26 = v_fmuladd32x4(v_fmul32x4(v23, v22), v_fmuladd32x4(v23, v_fmuladd32x4(v23, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v22);
    v27 = v_select32x4(v_eq32x4(v25, 0), v26, v24);
    v28 = v_select32x4(v_sub32x4(0, v25), v26, v24);
    v29 = v_select32x4(v_eq32x4(v_sub32x4(v20, v_eq32x4(v19, v19)) & u128(0x200000002, 0x200000002), 0), v28, v28 ^ u128(0x8000000080000000, 0x8000000080000000));
    v30 = v_shuffle32x4(v_fmul32x4(v_select32x4(v_eq32x4(v20 & u128(0x200000002, 0x200000002), 0), v27, v27 ^ u128(0x8000000080000000, 0x8000000080000000)), v_fcmp_olt32x4(u128(0x2b8cbccc2b8cbccc, 0x2b8cbccc2b8cbccc), v7) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v8, v8), v7), u128(0x3f0000003f000000, 0x3f0000003f000000)), v8, v8), v1)), v29, 0, 1, 2, 7);
    v31 = v_shuffle32x4(v30, v30, 1, 2, 4, 7);
    v32 = v_fneg32x4(v_shuffle32x4(v30, v30, 2, 0, 5, 7));
    v33 = v_fmuladd32x4(v32, v_shuffle32x4(v3, v3, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v3, v3, 2, 0, 5, 7), v31));
    v34 = v_fadd32x4(v33, v33);
    v35 = v_fadd32x4(v_fmuladd32x4(v34, v_shuffle32x4(v29, v29, 3, 3, 7, 7), v3), v_fmuladd32x4(v32, v_shuffle32x4(v34, v34, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v34, v34, 2, 0, 5, 7), v31)));
    v36 = v_shuffle32x4(v_fmul32x4(v35, v35), 0, 0, 1, 2, 7);
    v37 = v_fadd32x4(v_shuffle32x4(v36, v36, 0, 2, 4, 6), v_shuffle32x4(v36, v36, 1, 3, 5, 7));
    v38 = v_fadd32x4(v_shuffle32x4(v37, v37, 0, 2, 4, 6), v_shuffle32x4(v37, v37, 1, 3, 5, 7));
    v39 = rsqrtps(v38);
    v40 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
    v41 = v_shuffle32x4(v_fadd32x4(v4, *(uint128_u *)(((char *)((void *)a1)) + 224)), v4, 0, 1, 2, 7);
    v42 = v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v40), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v40, v40);
    v43 = v_fround_rtz32x4(v_fmul32x4(v42, v41));
    v44 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v43));
    v45 = v_shuffle32x4(v_shuffle32x4(v41, v_fmuladd32x4(v_fneg32x4(v43), u128(0x4200000042000000, 0x4200000042000000), v41), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v44, v44, 0, 0, 0, 0), v41), 0, 1, 2, 7);
    v46 = v_shuffle32x4(v_fmuladd32x4(v35, v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v39, v39), v38), u128(0x3f0000003f000000, 0x3f0000003f000000)), v39, v39), *(uint128_u *)(((char *)((void *)a1)) + 432)), v45), v45, 0, 1, 2, 7);
    v47 = v_fround_rtz32x4(v_fmul32x4(v46, v42));
    v48 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v47));
    *(uint128_t *)(((char *)((void *)a1)) + 240) = v_shuffle32x4(v_shuffle32x4(v46, v_fmuladd32x4(v_fneg32x4(v47), u128(0x4200000042000000, 0x4200000042000000), v46), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v48, v48, 0, 0, 0, 0), v46), 0, 1, 2, 7);
    return;
}

void sub_1424a9860(void *a1, void *a2, void *a3, void *a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8, uint64_t a9)
{
    void *v1, *v2, *v3;
    uint128_t v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22,
        v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41,
        v42, v43, v44, v45, v46, v47, v48, v49, v50, v52, v53, v54, v55, v56, v57, v58, v59, v60, v61,
        v62, v63, v64, v65, v66, v67, v68, v69, v70, v71, v72, v73, v74, v75, v76, v77;
    uint32_t v51;
    uint128_t local_188;
    uint128_t local_178;
    uint128_t local_168;
    uint128_t local_158;
    uint128_t local_148;
    uint128_t local_138;
    uint128_t local_128;
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;
    uint128_t local_e8;
    uint128_t local_d8;

    v1 = (void *)a9;
    v2 = (void *)a7;
    v3 = (void *)a5;
    local_178 = *(uint128_t *)a8;
    v4 = *(uint32_u *)v1;
    v5 = *(uint128_t *)a3;
    v6 = *(uint128_t *)a4;
    v7 = *(uint128_t *)v3;
    v8 = *(uint128_t *)a2;
    v9 = *(uint128_t *)v2;
    v10 = (uint128_t)as_u32(*(float_u *)v1 * 0.63661975f);
    v11 = v_shuffle32x4(v10, v10, 0, 0, 0, 0);
    v12 = (v11 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000);
    v13 = v_ftosi_rtz32x4(v_fadd32x4(v11, v12));
    v14 = v_sitof32x4(v13);
    v15 = v_fmuladd32x4(v14, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v14, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4(v4, v4, 0, 0, 0, 0)));
    v16 = v_fmul32x4(v15, v15);
    v17 = v_fmuladd32x4(v_fmul32x4(v16, v15), v_fmuladd32x4(v16, v_fmuladd32x4(v16, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v15);
    v18 = v13 & u128(0x100000001, 0x100000001);
    v19 = v_fmuladd32x4(v16, v_fmuladd32x4(v16, v_fmuladd32x4(v16, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v20 = v_select32x4(v_eq32x4(v18, 0), v17, v19);
    v21 = v_select32x4(v_sub32x4(0, v18), v17, v19);
    v22 = v_fmul32x4(v_select32x4(v_eq32x4(v13 & u128(0x200000002, 0x200000002), 0), v20, v20 ^ u128(0x8000000080000000, 0x8000000080000000)), v5);
    v23 = v_fmul32x4(v_select32x4(v_eq32x4(v_sub32x4(v13, v_eq32x4(v12, v12)) & u128(0x200000002, 0x200000002), 0), v21, v21 ^ u128(0x8000000080000000, 0x8000000080000000)), v5);
    v24 = v_shuffle32x4(v23, v23, 1, 0, 7, 7);
    v25 = v_fadd32x4(v22, v24);
    v26 = v_fmuladd32x4(v_shuffle32x4(v_shuffle32x4(v_fsub32x4(v24, v22), v25, 0, 4, 1, 5), v_shuffle32x4(v5, v25, 2, 1, 5, 7), 2, 1, 4, 6), *(uint128_u *)a6, v6);
    local_138 = v6;
    v27 = v_shuffle32x4(v26, local_138, 0, 1, 2, 7);
    v28 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
    v29 = v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v28), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v28, v28);
    v30 = v_fround_rtz32x4(v_fmul32x4(v29, v27));
    v31 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v30));
    v32 = v_shuffle32x4(v_shuffle32x4(v27, v_fmuladd32x4(v_fneg32x4(v30), u128(0x4200000042000000, 0x4200000042000000), v27), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v31, v31, 0, 0, 0, 0), v27), 0, 1, 2, 7);
    local_148 = v_sub16x8(v7, v8);
    v33 = v_shuffle32x4(v_fsub32x4(v7, v8), local_148, 0, 1, 2, 7);
    local_188 = v8;
    v34 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v33, v33, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v35 = v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v34, v34, 1, 3), v33);
    v36 = v_shuffle32x4(v_fmul32x4(v35, v35), 0, 0, 1, 2, 7);
    v37 = v_fadd32x4(v_shuffle32x4(v36, v36, 0, 2, 4, 6), v_shuffle32x4(v36, v36, 1, 3, 5, 7));
    v38 = v_fadd32x4(v_shuffle32x4(v37, v37, 0, 2, 4, 6), v_shuffle32x4(v37, v37, 1, 3, 5, 7));
    v39 = rsqrtps(v38);
    v40 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v38) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v39, v39), v38), u128(0x3f0000003f000000, 0x3f0000003f000000)), v39, v39), v38);
    v41 = rcpps(v40);
    local_158 = v_sub16x8(v32, v8);
    v42 = v_shuffle32x4(v_fsub32x4(v32, v8), local_158, 0, 1, 2, 7);
    v43 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v42, v42, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v44 = v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v43, v43, 1, 3), v42);
    v45 = v_shuffle32x4(v_fmul32x4(v44, v44), 0, 0, 1, 2, 7);
    v46 = v_fadd32x4(v_shuffle32x4(v45, v45, 0, 2, 4, 6), v_shuffle32x4(v45, v45, 1, 3, 5, 7));
    v47 = v_fadd32x4(v_shuffle32x4(v46, v46, 0, 2, 4, 6), v_shuffle32x4(v46, v46, 1, 3, 5, 7));
    v48 = rsqrtps(v47);
    local_108 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v48, v48), v47), u128(0x3f0000003f000000, 0x3f0000003f000000)), v48, v48), v44);
    sub_1454d82b0(&local_d8, &local_108, 2);
    local_118 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v40, v41, u128(0xbf800000bf800000, 0xbf800000bf800000))), v41, v41), v35);
    sub_1454d82b0(&local_e8, &local_118, 2);
    v49 = *(uint32_u *)v2;
    v50 = v_shuffle32x4(v49, v49, 0, 0, 0, 0);
    v51 = local_d8;
    v52 = local_e8;
    if ((v_fcmp_une32x4(0, v50) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
        v53 = u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb);
    } else {
        v54 = v_shuffle32x4(v9, v9, 1, 1, 5, 5);
        if ((v_fcmp_une32x4(0, v54) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
            v53 = u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb);
        } else {
            v55 = rcpps(v50);
            v56 = v50 ^ u128(0x8000000080000000, 0x8000000080000000);
            v57 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v50, v55, u128(0xbf800000bf800000, 0xbf800000bf800000))), v55, v55), v54);
            v58 = rcpps(v57);
            v59 = v_fcmp_olt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v57 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff));
            v60 = v_select32x4(v59, v_fmuladd32x4(v_fmuladd32x4(v57, v58, u128(0xbf800000bf800000, 0xbf800000bf800000)), v58, v_fneg32x4(v58)), v57);
            v61 = v_fmul32x4(v60, v60);
            v62 = v_fmul32x4(v61, v61);
            v63 = v_fmuladd32x4(v_fmul32x4(v60, v_fmul32x4(v62, v62)), v_fmuladd32x4(v61, v_fmuladd32x4(v61, v_fmuladd32x4(v61, v_fmuladd32x4(v61, u128(0x3b3bd74a3b3bd74a, 0x3b3bd74a3b3bd74a), u128(0xbc846e02bc846e02, 0xbc846e02bc846e02)), u128(0x3d2fc1fe3d2fc1fe, 0x3d2fc1fe3d2fc1fe)), u128(0xbd9a3174bd9a3174, 0xbd9a3174bd9a3174)), u128(0x3dda3d833dda3d83, 0x3dda3d833dda3d83)), v_fmuladd32x4(v_fmul32x4(v61, v60), v_fmuladd32x4(v61, v_fmuladd32x4(v61, u128(0xbe117fc7be117fc7, 0xbe117fc7be117fc7), u128(0x3e4cbbe53e4cbbe5, 0x3e4cbbe53e4cbbe5)), u128(0xbeaaaa6cbeaaaa6c, 0xbeaaaa6cbeaaaa6c)), v_fadd32x4(v59 & ((v57 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb)), v60)));
            v53 = v_select32x4(v_fcmp_oeq32x4(v50, v56), v_select32x4(v_fcmp_olt32x4(0, v54), u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb), u128(0xbfc90fdbbfc90fdb, 0xbfc90fdbbfc90fdb)), v_select32x4(v_fcmp_olt32x4(v50, v56), v_fadd32x4(v63, v_select32x4(v_fcmp_olt32x4(v54, 0), u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb))), v63));
        }
    }
    v64 = v51;
    v65 = v_shuffle32x4(v64, v64, 0, 0, 0, 0);
    v66 = v_fcmp_olt32x4(v65, 0);
    v67 = (uint32_t)v52;
    v68 = v_shuffle32x4(v67, v67, 0, 0, 0, 0);
    v69 = v_fsub32x4(v_fmuladd32x4(u128(0xc0c90fdbc0c90fdb, 0xc0c90fdbc0c90fdb), v_fround_rtz32x4(v_fmuladd32x4(u128(0x3e22f9833e22f983, 0x3e22f9833e22f983), v_fsub32x4(v65, v_select32x4(v66, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb))), v_select32x4(v66, u128(0xbf800000bf800000, 0xbf800000bf800000), u128(0x3f8000003f800000, 0x3f8000003f800000)))), v65), v68);
    v70 = v_fcmp_olt32x4(v69, 0);
    v71 = v_fmuladd32x4(v_fmuladd32x4(u128(0xc0c90fdbc0c90fdb, 0xc0c90fdbc0c90fdb), v_fround_rtz32x4(v_fmuladd32x4(u128(0x3e22f9833e22f983, 0x3e22f9833e22f983), v_fsub32x4(v69, v_select32x4(v70, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb))), v_select32x4(v70, u128(0xbf800000bf800000, 0xbf800000bf800000), u128(0x3f8000003f800000, 0x3f8000003f800000)))), v69), local_178, v68);
    v72 = v_fcmp_olt32x4(v71, 0);
    local_128 = v_shuffle32x4(v_fmuladd32x4(u128(0xc0c90fdbc0c90fdb, 0xc0c90fdbc0c90fdb), v_fround_rtz32x4(v_fmuladd32x4(u128(0x3e22f9833e22f983, 0x3e22f9833e22f983), v_fsub32x4(v71, v_select32x4(v72, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb))), v_select32x4(v72, u128(0xbf800000bf800000, 0xbf800000bf800000), u128(0x3f8000003f800000, 0x3f8000003f800000)))), v71), v_fmin_x86_32x4(v_fmax_x86_32x4(v_shuffle32x4(v52, v52, 1, 1, 5, 5), v53 ^ u128(0x8000000080000000, 0x8000000080000000)), v53), 0, 5, -1, -1);
    sub_1454d8510(&local_f8, &local_128, 2);
    v73 = local_188;
    v74 = v_fmuladd32x4(v40, local_f8, v73);
    local_168 = v73;
    v75 = v_shuffle32x4(v74, local_168, 0, 1, 2, 7);
    v76 = v_fround_rtz32x4(v_fmul32x4(v29, v75));
    v77 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v76));
    *(uint128_t *)a1 = v_shuffle32x4(v_shuffle32x4(v75, v_fmuladd32x4(v76, u128(0xc2000000c2000000, 0xc2000000c2000000), v75), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v77, v77, 0, 0, 0, 0), v75), 0, 1, 2, 7);
    return;
}

struct class_1461eff00 *class_1461eff00::ctor()
{
    uint32_t v1;

    ((struct class_1461efe00 *)((struct class_1461efe00 *)this))->ctor();
    this->vt = ((struct class_1461eff00_vtbl *)((void *)&g_1461eff00));
    *(uint64_u *)(((char *)((void *)this)) + 784) = 0x3f800000;
    *(uint64_u *)(((char *)((void *)this)) + 792) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 800) = 0x3f80000000000000;
    *(uint64_u *)(((char *)((void *)this)) + 808) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 816) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 824) = 0x3f800000;
    *(uint128_t *)(((char *)((void *)this)) + 832) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 848) = 0x3f800000;
    *(uint64_u *)(((char *)((void *)this)) + 856) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 864) = 0x3f80000000000000;
    *(uint64_u *)(((char *)((void *)this)) + 872) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 880) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 888) = 0x3f800000;
    *(uint128_t *)(((char *)((void *)this)) + 896) = 0;
    this->f0x400_64 = 4;
    this->f0x418_64 = 4;
    this->f0x430_64 = 4;
    this->f0x448_64 = 4;
    *(uint128_t *)(((char *)((void *)this)) + 1168) = 0;
    this->f0x4a8_8 = this->f0x4a8_8 | 1;
    this->f0x94_32 = 2;
    this->vf1();
    sub_1443bbb60();
    v1 = *(uint32_u *)&g_14abbef40;
    this->f0x498_32 = 0;
    this->f0x4a0_32 = v1;
    this->f0x49c_32 = 0;
    this->f0x4a4_32 = v1;
    return this;
}

int32_t class_1461eff00::vf1()
{
    v256_t v1;
    void *v2, *v3, *v4;
    uint32_t v5;

    ((struct class_1461efe00 *)((struct class_1461efe00 *)this))->vf1();
    v1 = *(v256_u *)&g_14614f7a0;
    *(v256_u *)(((char *)((void *)this)) + 656) = v1;
    *(v256_u *)(((char *)((void *)this)) + 624) = v1;
    *(v256_u *)(((char *)((void *)this)) + 720) = v1;
    *(v256_u *)(((char *)((void *)this)) + 688) = v1;
    v2 = ((char *)((void *)this)) + 768;
    *(uint64_u *)v2 = 0;
    *(uint64_u *)(((char *)(v2)) + 8) = 0x3f80000000000000;
    *(uint128_t *)(((char *)((void *)this)) + 752) = *(uint128_t *)v2;
    *(uint64_u *)(((char *)((void *)this)) + 928) = 0xbfc90fdbc0060a92;
    *(uint64_u *)(((char *)((void *)this)) + 936) = 0x3fc90fdb40060a92;
    *(uint64_u *)(((char *)((void *)this)) + 912) = 0xbfc90fdbc0060a92;
    *(uint64_u *)(((char *)((void *)this)) + 920) = 0x3fc90fdb40060a92;
    v3 = ((char *)((void *)this)) + 960;
    *(uint64_u *)v3 = 0x3f8000003f800000;
    *(uint64_u *)(((char *)(v3)) + 8) = 0x3f8000003f800000;
    *(uint128_t *)(((char *)((void *)this)) + 944) = *(uint128_t *)v3;
    v4 = ((char *)((void *)this)) + 992;
    *(uint128_t *)v4 = 0;
    *(uint128_t *)(((char *)((void *)this)) + 976) = *(uint128_t *)v4;
    *(uint64_u *)(((char *)((void *)this)) + 1008) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 1016) = 0x3f80000000000000;
    this->f0x400_32 = 4;
    *(uint128_u *)(((char *)((void *)this)) + 1032) = 0;
    this->f0x418_64 = 0x400000004;
    this->f0x404_32 = 4;
    *(uint128_t *)(((char *)((void *)this)) + 1056) = 0;
    this->f0x430_64 = 0x400000004;
    *(uint128_u *)(((char *)((void *)this)) + 1080) = 0;
    this->f0x448_64 = 0x400000004;
    *(uint128_t *)(((char *)((void *)this)) + 1104) = 0;
    *(v256_u *)(((char *)((void *)this)) + 1136) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 1120) = v256(0, 0, 0, 0);
    v5 = *(uint32_u *)&g_14abbef40;
    this->f0x4a0_32 = v5;
    this->f0x498_64 = 0;
    this->f0x4a4_32 = v5;
    return v5;
}

struct class_1461eff00 *class_1461eff00::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 176);
    }
    return this;
}

uint64_t class_1461eff00::vf3(struct s_1400016d0_33 *a2)
{
    uint64_t v1;
    uint128_t v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21,
        v22, v23, v24, v25, v26, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42,
        v43, v44, v45, v46, v47, v48, v49, v50, v51, v52, v53;
    void *v27, *v28, *v54, *v55;
    uint128_t local_118;
    uint8_t local_108[64];
    uint8_t local_c8[64];

    ((struct class_1461efe00 *)((struct class_1461efe00 *)this))->vf3(a2);
    *(v256_u *)local_c8 = v256(0, 0, 0, 0);
    *(v256_u *)local_108 = v256(0, 0, 0, 0);
    *(v256_u *)&local_c8[32] = v256(0, 0, 0, 0);
    *(uint32_u *)local_c8 = 0x3f800000;
    *(uint32_u *)&local_c8[20] = 0x3f800000;
    *(uint32_u *)&local_c8[40] = 0x3f800000;
    *(v256_u *)&local_108[32] = v256(0, 0, 0, 0);
    *(uint32_u *)local_108 = 0x3f800000;
    *(uint32_u *)&local_108[20] = 0x3f800000;
    *(uint32_u *)&local_108[40] = 0x3f800000;
    local_118 = u128(0x3f80000000000000, 0x0);
    this->vt->vf5(this, a2);
    sub_1424ad7c0(this, a2, local_c8, ((struct s_14007c4d0_32 *)(&local_118)));
    sub_1424adbc0(this->f0x4a8_8, a2, ((struct s_14021df50_1 *)(local_c8)), ((struct s_14007c4d0_32 *)(&local_118)));
    v1 = sub_1424adc00(this, a2, local_c8, local_108);
    v2 = *(uint128_t *)local_c8;
    v3 = *(uint128_t *)&local_c8[16];
    v4 = *(uint128_t *)&local_c8[32];
    v5 = *(uint32_u *)&local_c8[40];
    v6 = v_shuffle32x4(v5, v5, 0, 0, 0, 0);
    v7 = *(uint128_t *)&local_c8[48];
    v8 = v_shuffle32x4(v4, v_shuffle32x4(v2, v3, 0, 5, 2, 3), 4, 5, 2, 3);
    v9 = v_fadd32x4(v_shuffle32x4(v8, v8, 2, 0, 5, 6), v_shuffle32x4(v8, v8, 1, 2, 4, 5));
    v10 = v_fadd32x4(v9, v_shuffle32x4(v8, v8, 0, 1, 6, 4));
    v11 = v_fadd32x4(v_shuffle32x4(v_fsub32x4(v8, v9), v10, 0, 1, 2, 7), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v12 = rsqrtps(v11);
    v13 = v_shuffle32x4(v_shuffle32x4(v3, v4, 4, 5, 2, 3), v2, 2, 0, 5, 4);
    v14 = v_shuffle32x4(v_shuffle32x4(v2, v3, 4, 5, 2, 3), v4, 0, 5, 2, 3);
    v15 = v_shuffle32x4(v14, v14, 1, 2, 4, 4);
    v16 = v_fadd32x4(v13, v15);
    v17 = v_fsub32x4(v13, v15);
    v18 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v12, v12), v11), u128(0x3f0000003f000000, 0x3f0000003f000000)), v12, v12), u128(0x3f0000003f000000, 0x3f0000003f000000));
    v19 = v_shuffle32x4(v16, v17, 4, 1, 2, 3);
    v20 = v_shuffle32x4(v16, v17, 0, 5, 2, 3);
    v21 = (uint32_t)v18;
    v22 = *(uint32_u *)local_c8;
    v23 = v_shuffle32x4(v22, v22, 0, 0, 0, 0);
    v24 = *(uint32_u *)&local_c8[20];
    v25 = v_shuffle32x4(v24, v24, 0, 0, 0, 0);
    v26 = (uint32_t)v_fcmp_olt32x4(0, v10);
    v27 = ((char *)((void *)this)) + 656;
    *(uint128_t *)v27 = v_select32x4(v_shuffle32x4(v26, v26, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v18, v18, 3, 3, 7, 7), v_shuffle32x4(v17, v11, 0, 1, 2, 7)), v_select32x4(v_fcmp_olt32x4(v25, v6) & v_fcmp_olt32x4(v23, v6), v_fmul32x4(v_shuffle32x4(v18, v18, 2, 2, 6, 6), v_shuffle32x4(v_shuffle32x4(v16, v17, 1, 0, 6, 6), v11, 0, 1, 6, 3)), v_select32x4(v_fcmp_olt32x4(v23, v25), v_fmul32x4(v_shuffle32x4(v18, v18, 1, 1, 5, 5), v_shuffle32x4(v_shuffle64x2(v20, v20, 1, 2), v11, 0, 5, 2, 3)), v_fmul32x4(v_shuffle32x4(v_shuffle32x4(v19, v19, 0, 2, 5, 4), v11, 4, 1, 2, 3), v_shuffle32x4(v21, v21, 0, 0, 0, 0)))));
    v28 = ((char *)((void *)this)) + 672;
    *(uint128_t *)v28 = v7;
    *(uint128_u *)(((char *)((void *)this)) + 624) = *(uint128_u *)v27;
    *(uint128_u *)(((char *)((void *)this)) + 640) = *(uint128_u *)v28;
    v29 = *(uint128_t *)local_108;
    v30 = *(uint128_t *)&local_108[16];
    v31 = *(uint128_t *)&local_108[32];
    v32 = *(uint128_t *)&local_108[48];
    v33 = v_shuffle32x4(v31, v_shuffle32x4(v29, v30, 0, 5, 2, 3), 4, 5, 2, 3);
    v34 = v_fadd32x4(v_shuffle32x4(v33, v33, 2, 0, 5, 6), v_shuffle32x4(v33, v33, 1, 2, 4, 5));
    v35 = v_fadd32x4(v34, v_shuffle32x4(v33, v33, 0, 1, 6, 4));
    v36 = v_fadd32x4(v_shuffle32x4(v_fsub32x4(v33, v34), v35, 0, 1, 2, 7), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v37 = (uint32_t)v_fcmp_olt32x4(0, v35);
    v38 = rsqrtps(v36);
    v39 = v_shuffle32x4(v_shuffle32x4(v30, v31, 4, 5, 2, 3), v29, 2, 0, 5, 4);
    v40 = v_shuffle32x4(v_shuffle32x4(v29, v30, 4, 5, 2, 3), v31, 0, 5, 2, 3);
    v41 = v_shuffle32x4(v40, v40, 1, 2, 4, 4);
    v42 = v_fadd32x4(v39, v41);
    v43 = v_fsub32x4(v39, v41);
    v44 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v38, v38), v36), u128(0x3f0000003f000000, 0x3f0000003f000000)), v38, v38), u128(0x3f0000003f000000, 0x3f0000003f000000));
    v45 = *(uint32_u *)&local_108[40];
    v46 = v_shuffle32x4(v45, v45, 0, 0, 0, 0);
    v47 = v_shuffle32x4(v42, v43, 4, 1, 2, 3);
    v48 = v_shuffle32x4(v42, v43, 0, 5, 2, 3);
    v49 = (uint32_t)v44;
    v50 = *(uint32_u *)local_108;
    v51 = v_shuffle32x4(v50, v50, 0, 0, 0, 0);
    v52 = *(uint32_u *)&local_108[20];
    v53 = v_shuffle32x4(v52, v52, 0, 0, 0, 0);
    v54 = ((char *)((void *)this)) + 720;
    *(uint128_t *)v54 = v_select32x4(v_shuffle32x4(v37, v37, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v44, v44, 3, 3, 7, 7), v_shuffle32x4(v43, v36, 0, 1, 2, 7)), v_select32x4(v_fcmp_olt32x4(v51, v46) & v_fcmp_olt32x4(v53, v46), v_fmul32x4(v_shuffle32x4(v44, v44, 2, 2, 6, 6), v_shuffle32x4(v_shuffle32x4(v42, v43, 1, 0, 6, 6), v36, 0, 1, 6, 3)), v_select32x4(v_fcmp_olt32x4(v51, v53), v_fmul32x4(v_shuffle32x4(v_shuffle64x2(v48, v48, 1, 2), v36, 0, 5, 2, 3), v_shuffle32x4(v44, v44, 1, 1, 5, 5)), v_fmul32x4(v_shuffle32x4(v49, v49, 0, 0, 0, 0), v_shuffle32x4(v_shuffle32x4(v47, v47, 0, 2, 5, 4), v36, 4, 1, 2, 3)))));
    v55 = ((char *)((void *)this)) + 736;
    *(uint128_t *)v55 = v32;
    *(uint128_u *)(((char *)((void *)this)) + 688) = *(uint128_u *)v54;
    *(uint128_u *)(((char *)((void *)this)) + 704) = *(uint128_u *)v55;
    *(uint128_t *)(((char *)((void *)this)) + 768) = local_118;
    *(uint128_t *)(((char *)((void *)this)) + 752) = local_118;
    return v1;
}

void class_1461eff00::vf4(struct class_1462e6510 *a2)
{
    uint128_t local_58;
    uint8_t local_48[16];
    uint128_t local_38;

    ((struct class_1461efe00 *)((struct class_1461efe00 *)this))->vf4(a2);
    ((struct class_1461efe00 *)((struct class_1461efe00 *)this))->vf11(&local_38);
    class_1461efe00__vf13((struct class_1461efe00 *)this, local_48);
    local_58 = local_38;
    sub_1424aaec0(&local_58, local_48);
    sub_140b63dd0(((struct class_1461efe00 *)(this)), a2, 0xdd1ae2ac, 0x7d3ed431, 0xd9e84a03, 0x3db9c80, ((uint64_t)(&local_38)), ((uint64_t)(local_48)));
    sub_1424ab000(this, a2); return;
}

uint64_t class_1461eff00::vf5(struct s_1400016d0_33 *a2)
{
    void *v1, *v3, *v4, *v5, *v7, *v8;
    v256_t v2, v6, v15, v16, v17, v20;
    uint32_t v9, v19;
    struct s_1424aa620_32 *v10;
    uint8_t v11, v14;
    uint64_t v12, v18;
    struct s_1424aa620_33 *v13;
    uint8_t local_68[64];

    v1 = ((char *)((void *)a2)) + 64;
    v2 = *(v256_u *)v1;
    v3 = ((char *)((void *)a2)) + 96;
    v4 = ((char *)((void *)this)) + 880;
    *(v256_u *)v4 = *(v256_u *)v3;
    v5 = ((char *)((void *)this)) + 848;
    *(v256_u *)v5 = v2;
    v6 = *(v256_u *)v1;
    v7 = ((char *)((void *)this)) + 816;
    *(v256_u *)v7 = *(v256_u *)v3;
    v8 = ((char *)((void *)this)) + 784;
    *(v256_u *)v8 = v6;
    v9 = a2->f0x9c_32;
    v10 = (struct s_1424aa620_32 *)sub_144fa1860(v9);
    if (*(uint8_t *)&g_14abbe094 != 1) {
        v11 = 1;
    } else {
        v12 = sub_145464d30(v9);
        v11 = (uint8_t)v12 ^ 1;
    }
    v13 = (struct s_1424aa620_33 *)sub_144dd11b0(v9);
    if ((uint8_t)(uint64_t)v13 == 0) {
        return (uint64_t)v13;
    }
    v14 = (v10->f0xe45_8 & 4) >> 2;
    if (((v11 ^ 1) | v14) != 0) {
        return ((uint64_t)v13 & 0xffffffffffffff00) | v14;
    }
    *(uint64_u *)local_68 = 0x3f800000;
    *(uint64_u *)&local_68[8] = 0;
    *(uint64_u *)&local_68[24] = 0;
    *(uint64_u *)&local_68[16] = 0x3f80000000000000;
    *(uint64_u *)&local_68[32] = 0;
    *(uint64_u *)&local_68[40] = 0x3f800000;
    *(uint128_t *)&local_68[48] = 0;
    if ((uint8_t)sub_144faa1d0(a2, local_68, 1) != 0) {
        v15 = *(v256_u *)local_68;
        *(v256_u *)v4 = *(v256_u *)&local_68[32];
        *(v256_u *)v5 = v15;
        v16 = *(v256_u *)local_68;
        *(v256_u *)v7 = *(v256_u *)&local_68[32];
        *(v256_u *)v8 = v16;
    }
    v13 = (struct s_1424aa620_33 *)sub_144de6230(a2->f0x9c_32);
    if (v13 == NULL) {
        return (uint64_t)v13;
    }
    v17 = *(v256_u *)(((char *)((void *)v13)) + 64);
    *(v256_u *)v7 = *(v256_u *)(((char *)((void *)v13)) + 96);
    *(v256_u *)v8 = v17;
    v18 = sub_144dd11b0(v13->f0x9c_32);
    if ((uint8_t)v18 == 0) {
        v13 = (struct s_1424aa620_33 *)v18;
    } else {
        v19 = v13->f0x30_32;
        if (((uint32_t)28 >> (v19 & 0x1f)) & 1) {
            v13 = (struct s_1424aa620_33 *)sub_144faa1d0(v13, local_68, 1);
            if ((uint8_t)(uint64_t)v13 != 0) {
                v20 = *(v256_u *)local_68;
                *(v256_u *)v7 = *(v256_u *)&local_68[32];
                *(v256_u *)v8 = v20;
            }
        } else {
            v13 = (struct s_1424aa620_33 *)(uint64_t)v19;
        }
    }
    return (uint64_t)v13;
}

void class_1461eff00::vf6(struct class_1462e6510 *a2)
{
    class_1461efe00__vf6(((uint64_t)((struct class_1461efe00 *)__noarg)), a2);
    if (a2 == NULL) {
        return;
    }
    sub_1409922f0(a2, 0xdd1ae2ac, 0x7d3ed431, 0xd9e84a03, 0x3db9c80);
    sub_1424aad20(a2); return;
}

void *class_1461eff00::vf7(void *a2)
{
    uint64_t r8;
    uint128_t v1, v2;
    uint128_t local_28;

    this->vt->vf11__purecall(this, &local_28, r8);
    v1 = local_28;
    v2 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v1, v1, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    *(uint128_t *)a2 = v_fmuladd32x4(v_shuffle64x2(v2, v2, 1, 3), 0x4200000042000000, v1);
    return a2;
}

void *class_1461eff00::vf8(void *a2)
{
    uint64_t r8;
    uint128_t v1, v2;
    uint128_t local_28;

    this->vt->vf12__purecall(this, &local_28, r8, 0);
    v1 = local_28;
    v2 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v1, v1, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    *(uint128_t *)a2 = v_fmuladd32x4(v_shuffle64x2(v2, v2, 1, 3), 0x4200000042000000, v1);
    return a2;
}

void *class_1461eff00::vf9(void *a2)
{
    uint128_t v1, v2;
    uint128_t local_28;

    this->vt->vf13__purecall(this, &local_28);
    v1 = local_28;
    v2 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v1, v1, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    *(uint128_t *)a2 = v_fmuladd32x4(v_shuffle64x2(v2, v2, 1, 3), 0x4200000042000000, v1);
    return a2;
}

void *class_1461eff00::vf11(void *a2, int32_t a3)
{
    uint128_t v1, v3, v4, v5, v6, v7, v8, v9, v10;
    void *v2;

    v1 = *(uint128_t *)(((char *)((void *)this)) + 832);
    v2 = ((char *)((void *)this)) + ((int64_t)a3 << 5);
    v3 = *(uint32_u *)(((char *)(v2)) + 640);
    v4 = *(uint32_u *)(((char *)(v2)) + 644);
    v5 = *(uint32_u *)(((char *)(v2)) + 648);
    v6 = v_fmuladd32x4(v_shuffle32x4(v5, v5, 0, 0, 0, 0), *(uint128_u *)(((char *)((void *)this)) + 816), v_fmuladd32x4(v_shuffle32x4(v4, v4, 0, 0, 0, 0), *(uint128_u *)(((char *)((void *)this)) + 800), v_fmuladd32x4(v_shuffle32x4(v3, v3, 0, 0, 0, 0), *(uint128_u *)(((char *)((void *)this)) + 784), v1)));
    v7 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
    v8 = v_shuffle32x4(v6, v1, 0, 1, 2, 7);
    v9 = v_fround_rtz32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v7), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v7, v7), v8));
    v10 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v9));
    *(uint128_t *)a2 = v_shuffle32x4(v_shuffle32x4(v6, v_fmuladd32x4(v_fneg32x4(v9), u128(0x4200000042000000, 0x4200000042000000), v8), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v10, v10, 0, 0, 0, 0), v1), 0, 1, 2, 7);
    return a2;
}

void *class_1461eff00::vf12(void *a2, uint64_t a3)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint8_t local_78[64];

    this->vt->vf18__purecall(this, local_78, a3, 1.0f);
    this->vt->vf11__purecall(this, &local_88, (uint32_t)a3);
    class_1461efe00__vf13((struct class_1461efe00 *)this, &local_98);
    v1 = local_88;
    v2 = local_98;
    local_a8 = v_sub16x8(v2, v1);
    v3 = v_shuffle32x4(v_fsub32x4(v2, v1), local_a8, 0, 1, 2, 7);
    v4 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v3, v3, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v5 = v_fmuladd32x4(v_shuffle64x2(v4, v4, 1, 3), 0x4200000042000000, v3);
    v6 = v_shuffle32x4(v_fmul32x4(v5, v5), 0, 0, 1, 2, 7);
    v7 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
    v8 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
    v9 = rsqrtps(v8);
    v10 = *(uint128_t *)(((char *)((void *)this)) + 832);
    v11 = v_fmuladd32x4(v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v8) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v9, v9), v8), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v9, v9), v8), *(uint128_t *)&local_78[16], *(uint128_u *)&local_78[48]);
    v12 = (uint32_t)v11;
    v13 = v_fmuladd32x4(v_shuffle32x4(v11, v11, 2, 2, 6, 6), *(uint128_u *)(((char *)((void *)this)) + 816), v_fmuladd32x4(v_shuffle32x4(v11, v11, 1, 1, 5, 5), *(uint128_u *)(((char *)((void *)this)) + 800), v_fmuladd32x4(v_shuffle32x4(v12, v12, 0, 0, 0, 0), *(uint128_u *)(((char *)((void *)this)) + 784), v10)));
    v14 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
    v15 = v_shuffle32x4(v13, v10, 0, 1, 2, 7);
    v16 = v_fround_rtz32x4(v_fmul32x4(v15, v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v14), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v14, v14)));
    v17 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v16));
    *(uint128_t *)a2 = v_shuffle32x4(v_shuffle32x4(v13, v_fmuladd32x4(v_fneg32x4(v16), u128(0x4200000042000000, 0x4200000042000000), v15), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v17, v17, 0, 0, 0, 0), v10), 0, 1, 2, 7);
    return a2;
}

uint64_t class_1461eff00::vf13(uint64_t a2)
{
    uint64_t r8;

    this->vt->vf12__purecall(this, a2, r8, 0);
    return a2;
}

uint64_t class_1461eff00::vf14(uint64_t a2)
{
    this->vt->vf12__purecall(this, a2, 0, 0);
    return a2;
}

void *class_1461eff00::vf18(void *a2, int32_t a3, float a4)
{
    bool v1, v4;
    uint64_t v2, v3;
    void *v5, *v20, *v21;
    uint128_t v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v22, v23, v24, v25, v26,
        v27, v28, v29, v30;

    v1 = f32_unordered(a4, 1.0f);
    v2 = a3;
    if (f32_lessgreater(a4, 1.0f) || v1) {
        v3 = v2 << 5;
        v4 = f32_unordered(a4, 0.0f);
        if (f32_lessgreater(a4, 0.0f) || v4) {
            v5 = ((char *)((void *)this)) + v3;
            v6 = *(uint128_t *)(((char *)(v5)) + 704);
            v7 = (uint128_t)as_u32(a4);
            v8 = v_shuffle32x4(v7, v7, 0, 0, 0, 0);
            v9 = *(uint128_t *)(((char *)(v5)) + 624);
            v10 = *(uint128_t *)(((char *)(v5)) + 688);
            v11 = v_fmul32x4(v10, v9);
            v12 = v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7));
            v13 = v_fmuladd32x4(v8, v_fsub32x4(v_select32x4(v_fcmp_olt32x4(v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7)), 0), v9 ^ u128(0x8000000080000000, 0x8000000080000000), v9), v10), v10);
            v14 = v_fmul32x4(v13, v13);
            v15 = v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7));
            v16 = v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7));
            v17 = rsqrtps(v16);
            v18 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v17, v17), v16), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v17, v17), v13);
            v19 = v_fmuladd32x4(v8, v_fsub32x4(*(uint128_t *)(((char *)(v5)) + 640), v6), v6);
        } else {
            v20 = ((char *)((void *)this)) + v3;
            v18 = *(uint128_t *)(((char *)(v20)) + 688);
            v19 = *(uint128_t *)(((char *)(v20)) + 704);
        }
    } else {
        v21 = ((char *)((void *)this)) + (v2 << 5);
        v18 = *(uint128_t *)(((char *)(v21)) + 624);
        v19 = *(uint128_t *)(((char *)(v21)) + 640);
    }
    v22 = v_fadd32x4(v18, v18);
    v23 = v_shuffle32x4(v18, v18, 1, 2, 4, 7);
    v24 = v_shuffle32x4(v18, v18, 3, 3, 7, 7);
    v25 = v_shuffle32x4(v18, v18, 2, 0, 5, 7);
    v26 = v_shuffle32x4(v22, v22, 1, 2, 4, 7);
    v27 = v_shuffle32x4(v22, v22, 2, 0, 5, 7);
    v28 = v_fmuladd32x4(v25, v22, v_fmul32x4(v26, v24));
    v29 = v_fmuladd32x4(v_fneg32x4(v24), v27, v_fmul32x4(v23, v22));
    v30 = v_fmuladd32x4(v_fneg32x4(v27), v25, v_fneg32x4(v_fmuladd32x4(v23, v26, u128(0xbf800000bf800000, 0xbf800000bf800000))));
    *(uint128_t *)a2 = v_shuffle32x4(v29, v_shuffle32x4(v30, v28, 0, 5, 2, 3), 4, 5, 2, 3);
    *(uint128_t *)(((char *)(a2)) + 16) = v_shuffle32x4(v28, v_shuffle32x4(v29, v30, 0, 5, 2, 3), 4, 5, 2, 3);
    *(uint128_t *)(((char *)(a2)) + 32) = v_shuffle32x4(v30, v_shuffle32x4(v28, v29, 0, 5, 2, 3), 4, 5, 2, 3);
    *(uint128_t *)(((char *)(a2)) + 48) = v19;
    return a2;
}

void *class_1461eff00::vf19(void *a2, int32_t a3)
{
    *(uint128_t *)a2 = *(uint128_t *)(((char *)((void *)this)) + ((int64_t)a3 << 4) + 752);
    return a2;
}

void *sub_1424aad20(struct class_1462e6510 *a1)
{
    void *v1;
    uint8_t v2;
    struct s_1424aad20_32 *v3;

    v1 = (void *)class_1462e6510__vf36(a1);
    if (v1 != NULL) {
        v2 = *(uint8_t *)(((char *)(v1)) + *(uint8_t *)&g_14abc3b60 + 192);
        if (v2 != 255) {
            v3 = ((struct s_1400cf4b0_33 *)(*(ptr_u *)(((char *)(v1)) + ((uint64_t)v2 << 3) + 16)));
            if (v3 != NULL) {
                sub_140a6c450(((struct s_1401ef860_0 *)(v3->f0x20_64)), 0x91643b50);
                sub_140a6c450(((struct s_1401ef860_0 *)(v3->f0x20_64)), 0xf67d639d);
                sub_140a6c450(((struct s_1401ef860_0 *)(v3->f0x20_64)), 0xb0aea599);
                sub_140a6c450(((struct s_1401ef860_0 *)(v3->f0x20_64)), 0xc22bee7a);
                sub_140a6c450(((struct s_1401ef860_0 *)(v3->f0x20_64)), 0xa7332f43);
                sub_140a6c450(((struct s_1401ef860_0 *)(v3->f0x20_64)), 0x6d470d9e);
                sub_140a6c450(((struct s_1401ef860_0 *)(v3->f0x20_64)), 0xf6153155);
                sub_140a6c450(((struct s_1401ef860_0 *)(v3->f0x20_64)), 0xf3c413c9);
                sub_140a6c450(((struct s_1401ef860_0 *)(v3->f0x20_64)), 0x68bf5642);
                sub_140a6c450(((struct s_1401ef860_0 *)(v3->f0x20_64)), 0xeb38df1f);
                sub_140a6c450(((struct s_1401ef860_0 *)(v3->f0x20_64)), 0xdcc6a2dd);
                sub_140a6c450(((struct s_1401ef860_0 *)(v3->f0x20_64)), 0xe3658125);
                sub_140a6c450(((struct s_1401ef860_0 *)(v3->f0x20_64)), 0x6e5ca63e);
                sub_140a6c450(((struct s_1401ef860_0 *)(v3->f0x20_64)), 0x427b8b30);
                sub_140a6c450(((struct s_1401ef860_0 *)(v3->f0x20_64)), 0x7e7be58f);
                sub_140a6c450(((struct s_1401ef860_0 *)(v3->f0x20_64)), 0x2efe1e82);
                sub_140a6c450(((struct s_1401ef860_0 *)(v3->f0x20_64)), 0xed922938);
                sub_140a6c450(((struct s_1401ef860_0 *)(v3->f0x20_64)), 0x1862d5d8);
                sub_140a6c450(((struct s_1401ef860_0 *)(v3->f0x20_64)), 0xf12c37a8);
                sub_140a6c450(((struct s_1401ef860_0 *)(v3->f0x20_64)), 0x93a7078b);
                sub_140a6c450(((struct s_1401ef860_0 *)(v3->f0x20_64)), 0x894a56be);
                sub_140a6c450(((struct s_1401ef860_0 *)(v3->f0x20_64)), 0x55c23674);
                sub_140a6c450(((struct s_1401ef860_0 *)(v3->f0x20_64)), 0xdb60c6ff);
                return ((void *)(sub_140a6c450(((struct s_1401ef860_0 *)(v3->f0x20_64)), 0x43bb8912)));
            }
        }
    }
    return v1;
}

void sub_1424aaec0(void *a1, void *a2)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15;

    v1 = *(uint128_t *)a1;
    v2 = *(uint128_t *)a2;
    v3 = v_shuffle32x4(v_fsub32x4(v2, v1), v_sub16x8(v2, v1), 0, 1, 2, 7);
    v4 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v3, v3, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v5 = v_fmuladd32x4(v_shuffle64x2(v4, v4, 1, 3), 0x4200000042000000, v3);
    v6 = v_shuffle32x4(v_fmul32x4(v5, v5), 0, 0, 1, 2, 7);
    v7 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
    v8 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
    v9 = rsqrtps(v8);
    v10 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v8) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v9, v9), v8), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v9, v9), v8);
    v11 = rcpps(v10);
    v12 = v_shuffle32x4(v_fmuladd32x4(v_fcmp_une32x4(v10, v10 ^ u128(0x8000000080000000, 0x8000000080000000)) & v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v10, v11, u128(0xbf800000bf800000, 0xbf800000bf800000))), v11, v11), v5), v_fmin_x86_32x4(v_fmax_x86_32x4(v10, u128(0x41f0000041f00000, 0x41f0000041f00000)), u128(0x41f0000041f00000, 0x41f0000041f00000)), v1), v1, 0, 1, 2, 7);
    v13 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
    v14 = v_fround_rtz32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v13), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v13, v13), v12));
    v15 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v14));
    *(uint128_t *)a2 = v_shuffle32x4(v_shuffle32x4(v12, v_fmuladd32x4(v_fneg32x4(v14), u128(0x4200000042000000, 0x4200000042000000), v12), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v15, v15, 0, 0, 0, 0), v12), 0, 1, 2, 7);
    return;
}

void sub_1424ab000(struct class_1461eff00 *a1, struct s_1424ab000_1 *a2)
{
    uint64_t v1, v3, v16, v22, v27, v28, v33, v34, v51, v54, v61, v62, v63, v84, v90, v91, v103, v113,
        v161, v178, v179, v180, v182, v183, v196;
    uint8_t v2, v4, v21, v30, v31, v39, v195;
    void *v5, *v9, *v18, *v19, *v24, *v42, *v44, *v46, *v48, *v52, *v55, *v81;
    uint32_t v6, v12, v25, v26, v32, v38, v41, v43, v50, v53, v59, v60, v77, v79, v80, v82, v85, v162,
        v181;
    struct s_1424ab000_33 *v7;
    struct s_1424ab000_34 *v8;
    uint128_t v10, v64, v65, v66, v67, v68, v69, v70, v71, v72, v73, v74, v86, v87, v88, v89, v92, v93,
        v94, v95, v96, v97, v98, v99, v100, v101, v102, v104, v105, v106, v107, v108, v109, v110, v111,
        v112, v114, v115, v116, v117, v118, v119, v120, v121, v122, v123, v124, v125, v126, v127, v128,
        v129, v130, v131, v132, v133, v134, v135, v136, v137, v138, v139, v140, v141, v142, v143, v144,
        v145, v146, v147, v148, v149, v150, v151, v152, v153, v154, v155, v156, v157, v158, v159, v160,
        v163, v164, v165, v166, v167, v168, v169, v170, v171, v172, v173, v174, v175, v176, v177, v184,
        v185, v186, v187, v188, v189, v190, v191, v192, v193, v194;
    struct s_1424ab000_35 *v11;
    float v13, v14, v17, v23, v56, v57, v58;
    bool v15, v29;
    int64_t v20;
    struct s_1424ab000_36 *v35;
    struct s_1424ab000_37 *v36;
    struct s_1424ab000_38 *v37;
    struct s_1424ab000_39 *v40;
    struct s_1424ab000_40 *v45;
    struct s_1424ab000_41 *v47;
    struct s_1424ab000_42 *v49;
    struct s_1450169f0_0 *v75;
    struct s_1424ab000_43 *v76;
    struct s_1424ab000_44 *v78;
    v256_t v83;
    uint64_t local_2b8;
    uint64_t local_2b0;
    uint8_t local_2a8[236];
    uint8_t local_1bc[68];
    uint128_t local_178;
    uint8_t local_168[64];
    uint8_t local_128[64];

    if (sub_144d9fa40(a2->f0x9c_32) == 0) {
        return;
    }
    *(v256_u *)&local_2a8[160] = v256(0, 0, 0, 0);
    *(v256_u *)&local_2a8[128] = v256(0, 0, 0, 0);
    *(v256_u *)&local_2a8[204] = v256(0, 0, 0, 0);
    *(uint64_u *)local_1bc = 0;
    v1 = ((uint64_t)(class_1462e6510__vf36((struct class_1462e6510 *)a2)));
    if (v1 == 0) {
        return;
    }
    v2 = *(uint8_t *)(v1 + *(uint8_t *)&g_14abc3b60 + 192);
    if (v2 == 255) {
        return;
    }
    v3 = *(uint64_u *)(v1 + ((uint64_t)v2 << 3) + 16);
    *(uint64_u *)&local_2a8[192] = v3;
    if (v3 == 0) {
        return;
    }
    v4 = *(uint8_t *)(((char *)(sub_145073c10())) + 3055);
    *(uint64_u *)local_2a8 = 0x3f800000;
    *(uint64_u *)&local_2a8[8] = 0;
    *(uint64_u *)&local_2a8[24] = 0;
    *(uint64_u *)&local_2a8[16] = 0x3f80000000000000;
    *(uint64_u *)&local_2a8[32] = 0;
    *(uint64_u *)&local_2a8[40] = 0x3f800000;
    *(uint128_t *)&local_2a8[48] = 0;
    v5 = (void *)sub_140d9b440(((struct class_1465b6020 *)(sub_145073c10())));
    if (v5 != NULL) {
        VCALL(v5, 17)(v5, ((char *)((void *)a1)) + 784, local_2a8);
    }
    *(uint32_u *)&local_1bc[8] = 0xbf800000;
    *(uint32_u *)&local_1bc[16] = 0xbf800000;
    *(uint8_t *)&local_1bc[25] = 0;
    v6 = a2->f0x9c_32;
    v7 = (struct s_1424ab000_33 *)sub_144d9f7c0(v6);
    if (v7 != NULL) {
        v8 = (struct s_1424ab000_34 *)v7->f0x1eb0_64;
        if (v8 != NULL) {
            *(uint32_u *)&local_2a8[204] = v8->f0xdc_32;
            *(uint32_u *)&local_2a8[216] = v8->f0xf0_32;
            if (v8->f0xf4_32 != 0) {
                v9 = (void *)sub_144f3a1d0(v6);
                if (v9 == NULL) {
                    v10 = *(uint32_u *)&local_1bc[8];
                } else {
                    v11 = (struct s_1424ab000_35 *)sub_144f3a100(v9, 0, 0);
                    if (v11 == NULL) {
                        v10 = *(uint32_u *)&local_1bc[8];
                    } else if (v11->f0xc4_32 != 1) {
                        v10 = *(uint32_u *)&local_1bc[8];
                    } else {
                        v10 = sub_1404e89c0(v11);
                        *(uint32_u *)&local_1bc[8] = v10;
                    }
                }
                if (f32_lessgreater(as_f32((uint32_t)v10), -1.0f) || f32_unordered(as_f32((uint32_t)v10), -1.0f)) {
                    v12 = v8->f0xf4_32;
                    *(uint32_u *)&local_2a8[220] = v12;
                    if (((v4 ^ 1) | (v12 != 0x1f007c10)) != 1 || !(as_f32((uint32_t)v10) > 0.0f)) {
                        v13 = 0.5f;
                    } else if (!(1.0f > as_f32((uint32_t)v10))) {
                        v13 = -0.5f;
                    } else {
                        v13 = as_f32((uint32_t)as_u128(cosf(as_f32((uint32_t)v10) * 3.1415927f))) * 0.5f;
                    }
                    v14 = 0.5f - v13;
                    v15 = f32_unordered(v14, -1.0f);
                    *(float_u *)&local_1bc[8] = v14;
                    if (f32_lessgreater(v14, -1.0f) || v15) {
                        v16 = v6;
                        goto L_b25;
                    }
                }
            }
            v17 = v8->f0x3d8_f32;
            if (__builtin_expect(!!(!(v17 >= 0.0f)), 1)) {
                v16 = v6;
                goto L_b25;
            }
            v18 = (void *)v8->f0x20_64;
            v16 = v8->f0x80_64;
            if ((uint64_t)v18 == v16 || v18 == NULL || v16 == 0) goto L_b25;
            v19 = ((char *)(v18)) + 24;
            if ((uint8_t)sub_145272f60(v19, 4, 2) != 0) {
                if ((uint8_t)sub_145272f60(((void *)(v16 + 24)), 4, 3) != 0) goto L_b84;
            }
            if ((uint8_t)sub_145272f60(v19, 4, 3) == 0) goto L_b25;
            v16 = v16 + 24;
            if ((uint8_t)sub_145272f60(((void *)(v16)), 4, 2) == 0) goto L_b25;
        L_b84:
            *(uint8_t *)&local_1bc[25] = 1;
            *(float_u *)&local_1bc[16] = v17;
            goto L_b25;
        }
    }
    *(uint32_u *)&local_2a8[204] = 0xf5a638b9;
    *(uint32_u *)&local_2a8[216] = 0x981f195b;
    v16 = v6;
L_b25:
    v20 = *(uint32_u *)&g_14abbef40;
    v21 = 1;
    v22 = sub_1451540e0(a2->f0x9c_32, 1);
    v23 = (float)v20;
    *(uint8_t *)&local_1bc[24] = v22;
    v24 = ((char *)((void *)a1)) + 1176;
    *(uint64_u *)&local_1bc[36] = v20;
    *(ptr_u *)&local_1bc[44] = a2;
    local_2b0 = (uint64_t)a1 + 752;
    v25 = 0;
    for (;;) {
        *(uint32_u *)&local_2a8[200] = v25;
        v26 = a2->f0x9c_32;
        v27 = ((uint64_t)(sub_1450e1520(v26)));
        v28 = v25;
        v29 = v27 == 0;
        if (__builtin_expect(!!(v29), 0)) {
            *(uint32_u *)&local_1bc[12] = 0xbf800000;
            v30 = *(uint8_t *)&local_1bc[24];
            v31 = v30;
            if (v30 != 0) goto L_b50;
            v32 = *(uint32_u *)&local_2a8[208];
        } else {
            v33 = v28 << 2;
            v34 = v33 + (uint64_t)g_14670ec90;
            v35 = ((struct s_1424ab000_36 *)(*(ptr_u *)(v27 + (int64_t)*(int32_u *)v34 * 40 + 136)));
            if (__builtin_expect(!!(v35 != NULL), 1)) {
                v36 = (struct s_1424ab000_37 *)v35->f0x20_64;
                if (__builtin_expect(!!(v36 != NULL), 1)) {
                    v37 = (struct s_1424ab000_38 *)v36->f0x28_64;
                    if (v37 != NULL) {
                        v38 = v37->f0x20_32;
                        *(uint32_u *)&local_2a8[208] = v38;
                        *(uint32_u *)local_1bc = v35->f0x30_32;
                        v31 = *(uint8_t *)&local_1bc[24];
                        v32 = v38;
                        goto L_b40;
                    }
                }
            }
            v39 = *(uint8_t *)&local_1bc[24];
            v31 = v39;
            if (v39 == 0) {
                *(uint32_u *)&local_2a8[208] = 0xa2719263;
                v40 = ((struct s_140052c00_37 *)(*(ptr_u *)(v27 + (int64_t)*(int32_u *)(g_14670ec90 + ((uint64_t)(v25 ^ 1) << 2)) * 40 + 136)));
                if (v40 == NULL) {
                    *(uint32_u *)local_1bc = (v21 & 1) != 0 ? (uint32_t)0x150504d5 : 0x512a07bd;
                    v32 = 0xa2719263;
                } else {
                    v41 = v40->f0x30_32;
                    if (__builtin_expect(!!(v41 == 0), 1)) {
                        *(uint32_u *)local_1bc = (v21 & 1) != 0 ? (uint32_t)0x150504d5 : 0x512a07bd;
                    } else {
                        sub_1424abf30(local_1bc, v41);
                    }
                    v32 = 0xa2719263;
                }
            } else {
                v42 = ((char *)((void *)a1)) + v33;
                v43 = *(uint32_u *)(((char *)(v42)) + 1168);
                *(uint32_u *)&local_2a8[208] = v43;
                *(uint32_u *)local_1bc = *(uint32_u *)(((char *)(v42)) + 1176);
                v32 = v43;
            }
        L_b40:
            *(uint32_u *)&local_1bc[12] = 0xbf800000;
            if ((v31 & 1) != 0) {
                v44 = (void *)(v27 + (int64_t)*(int32_u *)v34 * 40);
                v45 = ((struct s_1424ab000_40 *)(*(ptr_u *)(((char *)(v44)) + 144)));
                if (v45 == NULL) {
                    *(uint32_u *)&local_2a8[208] = *(uint32_u *)(((char *)((void *)a1)) + v33 + 1168);
                    v46 = ((char *)(v24)) + v33;
                    *(uint32_u *)local_1bc = *(uint32_u *)v46;
                    goto L_b50;
                }
                v47 = (struct s_1424ab000_41 *)v45->f0x20_64;
                if (__builtin_expect(!!(v47 == NULL), 0)) {
                    *(uint32_u *)&local_2a8[208] = *(uint32_u *)(((char *)((void *)a1)) + v33 + 1168);
                    v48 = ((char *)(v24)) + v33;
                } else {
                    v49 = (struct s_1424ab000_42 *)v47->f0x28_64;
                    if (v49 == NULL) {
                        *(uint32_u *)&local_2a8[208] = *(uint32_u *)(((char *)((void *)a1)) + v33 + 1168);
                        v48 = ((char *)(v24)) + v33;
                    } else {
                        *(uint32_u *)&local_2a8[208] = v49->f0x20_32;
                        v48 = ((char *)(v44)) + 152;
                    }
                }
                *(uint32_u *)local_1bc = *(uint32_u *)v48;
                goto L_b50;
            }
        }
        v50 = *(uint64_u *)&local_1bc[36];
        v51 = v28 << 2;
        v52 = ((char *)((void *)a1)) + v51;
        *(uint32_u *)(((char *)(v52)) + 1168) = v32;
        *(uint32_u *)(((char *)(v52)) + 1184) = v50;
        if (*(uint8_t *)&local_1bc[25] == 0) {
            *(uint32_u *)(((char *)(v24)) + v51) = *(uint32_u *)local_1bc;
        }
        v53 = v32;
        goto L_b54;
    L_b50:
        v54 = sub_140a64c20(v26);
        v55 = ((char *)((void *)a1)) + (v28 << 2);
        v56 = (float)(int64_t)(uint64_t)*(uint32_u *)(((char *)(v55)) + 1184);
        v57 = f32_max_x86((float)(int64_t)(uint64_t)(uint32_t)v54, 1e-6f);
        if (v57 >= 1e-6f) {
            v58 = (v23 - v56) / v57;
            v59 = ~insert128(__clobbered_xmm2, (uint32_t)-(int32_t)(v58 < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v58)), 0, 32);
            *(uint32_u *)&local_1bc[12] = v59;
            v53 = *(uint32_u *)(((char *)(v55)) + 1168);
            v32 = *(uint32_u *)&local_2a8[208];
        } else {
            v60 = insert128(0x3f800000, (uint32_t)-(int32_t)(v57 + v56 <= v23), 0, 32) & 0x3f800000;
            *(uint32_u *)&local_1bc[12] = v60;
            v53 = *(uint32_u *)(((char *)(v55)) + 1168);
            v32 = *(uint32_u *)&local_2a8[208];
        }
    L_b54:
        *(uint32_u *)&local_2a8[212] = v53;
        v61 = v28 << 2;
        *(uint32_u *)&local_1bc[4] = *(uint32_u *)(((char *)(v24)) + v61);
        if ((v32 | v53) == 0) goto continue_b75;
        if ((v31 & 1) == 0) {
            if (v32 != 0xa2719263 || *(uint8_t *)&local_1bc[25] == 0) goto L_1424ab5bb;
        } else if (v32 != 0xa2719263) goto L_1424ab5bb;
        if (v53 == 0xa2719263) goto continue_b75;
    L_1424ab5bb:
        v62 = sub_1424abf70(*(uint32_u *)local_1bc);
        v63 = local_2b0 + ((uint32_t)((uint8_t)v62 ^ 1) << 4);
        v64 = *(uint128_t *)v63;
        v65 = *(uint32_u *)(v63 + 12);
        v66 = v_shuffle32x4(v65, v65, 0, 0, 0, 0);
        v67 = v_fadd32x4(v64, v64);
        v68 = v_shuffle32x4(v64, v64, 1, 2, 4, 7);
        v69 = v_shuffle32x4(v64, v64, 2, 0, 5, 7);
        v70 = v_shuffle32x4(v67, v67, 1, 2, 4, 7);
        v71 = v_shuffle32x4(v67, v67, 2, 0, 5, 7);
        v72 = v_fmuladd32x4(v69, v67, v_fmul32x4(v70, v66));
        v73 = v_fmuladd32x4(v_fneg32x4(v66), v71, v_fmul32x4(v68, v67));
        v74 = v_fmuladd32x4(v_fneg32x4(v71), v69, v_fneg32x4(v_fmuladd32x4(v68, v70, u128(0xbf800000bf800000, 0xbf800000bf800000))));
        *(uint128_t *)&local_2a8[64] = v_shuffle32x4(v73, v_shuffle32x4(v74, v72, 0, 5, 2, 3), 4, 5, 2, 3);
        *(uint128_t *)&local_2a8[80] = v_shuffle32x4(v72, v_shuffle32x4(v73, v74, 0, 5, 2, 3), 4, 5, 2, 3);
        *(uint128_t *)&local_2a8[96] = v_shuffle32x4(v74, v_shuffle32x4(v72, v73, 0, 5, 2, 3), 4, 5, 2, 3);
        *(uint128_t *)&local_2a8[112] = 0;
        if (v29) {
            v75 = NULL;
        } else {
            v76 = ((struct s_140003730_35 *)(*(ptr_u *)(v27 + (int64_t)*(int32_u *)(g_14670ec90 + v61) * 40 + 136)));
            if (v76 == NULL) {
                v75 = NULL;
            } else {
                v77 = v76->f0x18_32;
                if (v77 == 0x1ffff) {
                    v75 = NULL;
                } else {
                    v78 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe2e8));
                    v79 = v77 & 0x1ffff;
                    v80 = *(uint32_u *)(v78->f0x28_64 + ((uint64_t)v79 << 2));
                    if ((~v80 & v78->f0x30_32) != 0) {
                        v75 = NULL;
                    } else if ((v80 & 0x7fe0000) != (v77 & 0xfffe0000)) {
                        v75 = NULL;
                    } else {
                        v81 = (void *)v78->f0x0_64;
                        if (v81 == NULL) {
                            v75 = NULL;
                        } else {
                            v75 = (struct s_1450169f0_0 *)sub_144eaa5a0(*(uint32_u *)(((char *)(v81)) + v79 * v78->f0x8_32 + 156));
                        }
                    }
                }
            }
        }
        sub_144991b60(local_168, v75);
        *(uint32_u *)&local_2a8[232] = *(uint32_u *)local_168;
        if ((uint8_t)sub_1424abf90(a1, ((struct s_1424abf90_1 *)(local_2a8))) == 0 || *(uint8_t *)&local_1bc[25] != 1) goto continue_b75;
        v82 = *(uint32_u *)local_1bc;
        v83 = *(v256_u *)&local_2a8[128];
        v84 = *(int32_u *)&local_2a8[200];
        *(v256_u *)&local_168[32] = *(v256_u *)&local_2a8[160];
        *(v256_u *)local_168 = v83;
        v85 = *(uint32_u *)(((char *)(v24)) + (v84 << 2));
        if (!(v82 != v85)) {
            sub_1424abf30(local_128, v82);
            v181 = *(uint32_u *)local_128;
            *(uint32_u *)local_1bc = v181;
            v182 = sub_1424abf70(v181);
            v183 = local_2b0 + ((uint32_t)((uint8_t)v182 ^ 1) << 4);
            v184 = *(uint128_t *)v183;
            v185 = *(uint32_u *)(v183 + 12);
            v186 = v_shuffle32x4(v185, v185, 0, 0, 0, 0);
            v187 = v_fadd32x4(v184, v184);
            v188 = v_shuffle32x4(v184, v184, 1, 2, 4, 7);
            v189 = v_shuffle32x4(v184, v184, 2, 0, 5, 7);
            v190 = v_shuffle32x4(v187, v187, 1, 2, 4, 7);
            v191 = v_shuffle32x4(v187, v187, 2, 0, 5, 7);
            v192 = v_fmuladd32x4(v189, v187, v_fmul32x4(v190, v186));
            v193 = v_fmuladd32x4(v_fneg32x4(v186), v191, v_fmul32x4(v188, v187));
            v194 = v_fmuladd32x4(v_fneg32x4(v191), v189, v_fneg32x4(v_fmuladd32x4(v188, v190, u128(0xbf800000bf800000, 0xbf800000bf800000))));
            *(uint128_t *)&local_2a8[64] = v_shuffle32x4(v193, v_shuffle32x4(v194, v192, 0, 5, 2, 3), 4, 5, 2, 3);
            *(uint128_t *)&local_2a8[80] = v_shuffle32x4(v192, v_shuffle32x4(v193, v194, 0, 5, 2, 3), 4, 5, 2, 3);
            *(uint128_t *)&local_2a8[96] = v_shuffle32x4(v194, v_shuffle32x4(v192, v193, 0, 5, 2, 3), 4, 5, 2, 3);
            *(uint128_t *)&local_2a8[112] = 0;
            sub_1424abf90(a1, ((struct s_1424abf90_1 *)(local_2a8)));
            v195 = (uint8_t)sub_1424abf70(v82);
            *(uint8_t *)&local_1bc[26] = v195;
            v196 = (uint32_t)(v195 ^ 1) << 2;
            v180 = *(uint32_u *)(g_1461efef8 + v196);
            v179 = *(uint32_u *)(g_1461efec8 + v196);
            local_2b8 = (uint64_t)local_168;
        } else {
            v86 = *(uint128_t *)&local_2a8[112];
            v87 = *(uint128_t *)&local_2a8[64];
            v88 = *(uint128_t *)&local_2a8[80];
            v89 = *(uint128_t *)&local_2a8[96];
            *(uint32_u *)local_1bc = v85;
            *(uint128_t *)&local_1bc[52] = v86;
            v90 = sub_1424abf70(v85);
            v91 = local_2b0 + ((uint32_t)((uint8_t)v90 ^ 1) << 4);
            v92 = *(uint128_t *)v91;
            v93 = *(uint32_u *)(v91 + 12);
            v94 = v_shuffle32x4(v93, v93, 0, 0, 0, 0);
            v95 = v_fadd32x4(v92, v92);
            v96 = v_shuffle32x4(v92, v92, 1, 2, 4, 7);
            v97 = v_shuffle32x4(v92, v92, 2, 0, 5, 7);
            v98 = v_shuffle32x4(v95, v95, 1, 2, 4, 7);
            v99 = v_shuffle32x4(v95, v95, 2, 0, 5, 7);
            v100 = v_fmuladd32x4(v97, v95, v_fmul32x4(v98, v94));
            v101 = v_fmuladd32x4(v_fneg32x4(v94), v99, v_fmul32x4(v96, v95));
            v102 = v_fmuladd32x4(v_fneg32x4(v99), v97, v_fneg32x4(v_fmuladd32x4(v96, v98, u128(0xbf800000bf800000, 0xbf800000bf800000))));
            *(uint128_t *)&local_2a8[64] = v_shuffle32x4(v101, v_shuffle32x4(v102, v100, 0, 5, 2, 3), 4, 5, 2, 3);
            *(uint128_t *)&local_2a8[80] = v_shuffle32x4(v100, v_shuffle32x4(v101, v102, 0, 5, 2, 3), 4, 5, 2, 3);
            *(uint128_t *)&local_2a8[96] = v_shuffle32x4(v102, v_shuffle32x4(v100, v101, 0, 5, 2, 3), 4, 5, 2, 3);
            *(uint128_t *)&local_2a8[112] = 0;
            if ((uint8_t)sub_1424abf90(a1, ((struct s_1424abf90_1 *)(local_2a8))) == 0) goto continue_b75;
            v103 = sub_1424abf70(v82);
            *(uint8_t *)&local_1bc[26] = v103;
            v104 = *(uint32_u *)&local_1bc[16];
            v105 = v_fmin_x86_32x4(v_fmax_x86_32x4(v_shuffle32x4(v104, v104, 0, 0, 0, 0), 0), u128(0x3f8000003f800000, 0x3f8000003f800000));
            v106 = v_fround_rdn32x4(v105);
            v107 = v_fmuladd32x4(u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), v_fadd32x4(v106, u128(0x3f0000003f000000, 0x3f0000003f000000)), v_fmul32x4(v105, u128(0x40490fdb40490fdb, 0x40490fdb40490fdb)));
            v108 = v_fmul32x4(v107, v107);
            v109 = v_fmuladd32x4(v108, v_fmuladd32x4(v108, v_fmuladd32x4(v108, v_fmuladd32x4(v108, u128(0x3638ef1d3638ef1d, 0x3638ef1d3638ef1d), u128(0xb9500d01b9500d01, 0xb9500d01b9500d01)), u128(0x3c0888893c088889, 0x3c0888893c088889)), u128(0xbe2aaaabbe2aaaab, 0xbe2aaaabbe2aaaab)), u128(0x3f8000003f800000, 0x3f8000003f800000));
            v110 = v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_select32x4(v_eq32x4(v_ftosi_rtz32x4(v106) & u128(0x100000001, 0x100000001), 0), v_fmuladd32x4(v_fneg32x4(v107), v109, u128(0x8000000080000000, 0x8000000080000000)), v_fmul32x4(v109, v107)), u128(0x3f0000003f000000, 0x3f0000003f000000));
            *(v256_u *)&local_128[32] = v256(0, 0, 0, 0);
            *(v256_u *)local_128 = v256(0, 0, 0, 0);
            local_178 = v110;
            sub_1424ac380(local_128, &local_178, local_168, (uint8_t)v103);
            v111 = v_shuffle32x4(v89, v_shuffle32x4(v87, v88, 0, 5, 2, 3), 4, 5, 2, 3);
            v112 = v_shuffle32x4(v_shuffle32x4(v87, v88, 4, 5, 2, 3), v89, 0, 5, 2, 3);
            v113 = (uint64_t)(uint8_t)v103 << 2;
            v114 = v_shuffle32x4(v112, v112, 1, 2, 4, 4);
            v115 = v_fadd32x4(v_shuffle32x4(v111, v111, 2, 0, 5, 6), v_shuffle32x4(v111, v111, 1, 2, 4, 5));
            v116 = v_fadd32x4(v115, v_shuffle32x4(v111, v111, 0, 1, 6, 4));
            v117 = v_fadd32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_shuffle32x4(v_fsub32x4(v111, v115), v116, 0, 1, 2, 7));
            v118 = rsqrtps(v117);
            v119 = v_shuffle32x4(v89, v89, 2, 2, 6, 6);
            v120 = v_shuffle32x4(v_shuffle32x4(v88, v89, 4, 5, 2, 3), v87, 2, 0, 5, 4);
            v121 = v_fadd32x4(v120, v114);
            v122 = v_fsub32x4(v120, v114);
            v123 = v_fmul32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v118, v118), v117), u128(0x3f0000003f000000, 0x3f0000003f000000)), v118, v118));
            v124 = v_shuffle32x4(v121, v122, 4, 1, 2, 3);
            v125 = v_shuffle32x4(v121, v122, 0, 5, 2, 3);
            v126 = (uint32_t)v123;
            v127 = v_shuffle32x4(v88, v88, 1, 1, 5, 5);
            v128 = (uint32_t)v87;
            v129 = v_shuffle32x4(v128, v128, 0, 0, 0, 0);
            v130 = *(uint32_u *)&local_2a8[104];
            v131 = v_shuffle32x4(v130, v130, 0, 0, 0, 0);
            v132 = *(uint128_t *)&local_2a8[80];
            v133 = *(uint128_t *)&local_2a8[96];
            v134 = *(uint128_t *)&local_2a8[64];
            v135 = (uint32_t)v_fcmp_olt32x4(0, v116);
            v136 = v_select32x4(v_shuffle32x4(v135, v135, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v123, v123, 3, 3, 7, 7), v_shuffle32x4(v122, v117, 0, 1, 2, 7)), v_select32x4(v_fcmp_olt32x4(v129, v119) & v_fcmp_olt32x4(v127, v119), v_fmul32x4(v_shuffle32x4(v123, v123, 2, 2, 6, 6), v_shuffle32x4(v_shuffle32x4(v121, v122, 1, 0, 6, 6), v117, 0, 1, 6, 3)), v_select32x4(v_fcmp_olt32x4(v129, v127), v_fmul32x4(v_shuffle32x4(v_shuffle64x2(v125, v125, 1, 2), v117, 0, 5, 2, 3), v_shuffle32x4(v123, v123, 1, 1, 5, 5)), v_fmul32x4(v_shuffle32x4(v126, v126, 0, 0, 0, 0), v_shuffle32x4(v_shuffle32x4(v124, v124, 0, 2, 5, 4), v117, 4, 1, 2, 3)))));
            v137 = *(uint128_t *)&local_2a8[112];
            v138 = v_shuffle32x4(v133, v_shuffle32x4(v134, v132, 0, 5, 2, 3), 4, 5, 2, 3);
            v139 = v_fadd32x4(v_shuffle32x4(v138, v138, 2, 0, 5, 6), v_shuffle32x4(v138, v138, 1, 2, 4, 5));
            v140 = v_fadd32x4(v139, v_shuffle32x4(v138, v138, 0, 1, 6, 4));
            v141 = v_fadd32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_shuffle32x4(v_fsub32x4(v138, v139), v140, 0, 1, 2, 7));
            v142 = rsqrtps(v141);
            v143 = v_shuffle32x4(v_shuffle32x4(v132, v133, 4, 5, 2, 3), v134, 2, 0, 5, 4);
            v144 = v_shuffle32x4(v_shuffle32x4(v134, v132, 4, 5, 2, 3), v133, 0, 5, 2, 3);
            v145 = v_shuffle32x4(v144, v144, 1, 2, 4, 4);
            v146 = v_fadd32x4(v143, v145);
            v147 = v_fsub32x4(v143, v145);
            v148 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v142, v142), v141), u128(0x3f0000003f000000, 0x3f0000003f000000)), v142, v142), u128(0x3f0000003f000000, 0x3f0000003f000000));
            v149 = v_shuffle32x4(v146, v147, 4, 1, 2, 3);
            v150 = v_shuffle32x4(v146, v147, 0, 5, 2, 3);
            v151 = (uint32_t)v148;
            v152 = *(uint32_u *)&local_2a8[64];
            v153 = v_shuffle32x4(v152, v152, 0, 0, 0, 0);
            v154 = *(uint32_u *)&local_2a8[84];
            v155 = v_shuffle32x4(v154, v154, 0, 0, 0, 0);
            v156 = (uint32_t)v_fcmp_olt32x4(0, v140);
            v157 = v_select32x4(v_shuffle32x4(v156, v156, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v148, v148, 3, 3, 7, 7), v_shuffle32x4(v147, v141, 0, 1, 2, 7)), v_select32x4(v_fcmp_olt32x4(v155, v131) & v_fcmp_olt32x4(v153, v131), v_fmul32x4(v_shuffle32x4(v148, v148, 2, 2, 6, 6), v_shuffle32x4(v_shuffle32x4(v146, v147, 1, 0, 6, 6), v141, 0, 1, 6, 3)), v_select32x4(v_fcmp_olt32x4(v153, v155), v_fmul32x4(v_shuffle32x4(v148, v148, 1, 1, 5, 5), v_shuffle32x4(v_shuffle64x2(v150, v150, 1, 2), v141, 0, 5, 2, 3)), v_fmul32x4(v_shuffle32x4(v_shuffle32x4(v149, v149, 0, 2, 5, 4), v141, 4, 1, 2, 3), v_shuffle32x4(v151, v151, 0, 0, 0, 0)))));
            v158 = v_fmuladd32x4(v110, v_fsub32x4(*(uint128_t *)&local_1bc[52], v137), v137);
            v159 = v_fmul32x4(v157, v136);
            v160 = v_fadd32x4(v_shuffle32x4(v159, v159, 0, 2, 4, 6), v_shuffle32x4(v159, v159, 1, 3, 5, 7));
            v161 = *(uint32_u *)(g_1461efef8 + v113);
            v162 = *(uint32_u *)(g_1461efec8 + v113);
            v163 = v_fmuladd32x4(v110, v_fsub32x4(v_select32x4(v_fcmp_olt32x4(v_fadd32x4(v_shuffle32x4(v160, v160, 0, 2, 4, 6), v_shuffle32x4(v160, v160, 1, 3, 5, 7)), 0), v136 ^ u128(0x8000000080000000, 0x8000000080000000), v136), v157), v157);
            v164 = v_fmul32x4(v163, v163);
            v165 = v_fadd32x4(v_shuffle32x4(v164, v164, 0, 2, 4, 6), v_shuffle32x4(v164, v164, 1, 3, 5, 7));
            v166 = v_fadd32x4(v_shuffle32x4(v165, v165, 0, 2, 4, 6), v_shuffle32x4(v165, v165, 1, 3, 5, 7));
            v167 = rsqrtps(v166);
            v168 = v_fmul32x4(v163, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v167, v167), v166), u128(0x3f0000003f000000, 0x3f0000003f000000)), v167, v167));
            v169 = v_fadd32x4(v168, v168);
            v170 = v_shuffle32x4(v168, v168, 3, 3, 7, 7);
            v171 = v_shuffle32x4(v168, v168, 1, 2, 4, 7);
            v172 = v_shuffle32x4(v168, v168, 2, 0, 5, 7);
            v173 = v_shuffle32x4(v169, v169, 1, 2, 4, 7);
            v174 = v_shuffle32x4(v169, v169, 2, 0, 5, 7);
            v175 = v_fmuladd32x4(v172, v169, v_fmul32x4(v173, v170));
            v176 = v_fmuladd32x4(v_fneg32x4(v170), v174, v_fmul32x4(v171, v169));
            v177 = v_fmuladd32x4(v_fneg32x4(v174), v172, v_fneg32x4(v_fmuladd32x4(v171, v173, u128(0xbf800000bf800000, 0xbf800000bf800000))));
            *(uint128_t *)&local_2a8[64] = v_shuffle32x4(v176, v_shuffle32x4(v177, v175, 0, 5, 2, 3), 4, 5, 2, 3);
            *(uint128_t *)&local_2a8[80] = v_shuffle32x4(v175, v_shuffle32x4(v176, v177, 0, 5, 2, 3), 4, 5, 2, 3);
            *(uint128_t *)&local_2a8[96] = v_shuffle32x4(v177, v_shuffle32x4(v175, v176, 0, 5, 2, 3), 4, 5, 2, 3);
            *(uint128_t *)&local_2a8[112] = v158;
            sub_1424ac470(a1, ((struct s_1424abf90_1 *)(local_2a8)), v162, v161, ((uint64_t)(local_128)));
            local_2b8 = (uint64_t)local_128;
            v178 = (uint32_t)((uint8_t)v103 ^ 1) << 2;
            v179 = *(uint32_u *)(g_1461efec8 + v178);
            v180 = *(uint32_u *)(g_1461efef8 + v178);
        }
        sub_1424ac470(a1, ((struct s_1424abf90_1 *)(local_2a8)), v179, v180, local_2b8);
    continue_b75:
        if (__builtin_expect(!!((v21 & 1) != 0), 1)) {
            v25 = 1;
            a2 = ((struct class_1462e6510 *)(*(ptr_u *)&local_1bc[44]));
            v21 = 0;
        } else {
            break;
        }
    }
    return;
}

uint64_t sub_1424abf30(void *a1, uint32_t a2)
{
    uint64_t v1;

    if (__builtin_expect(!!(a2 == 0xbe4e7853), 0)) {
        v1 = 0xdda3de12;
    } else if (a2 == 0x150504d5) {
        v1 = 0x512a07bd;
    } else if (a2 == 0x512a07bd) {
        v1 = 0x150504d5;
    } else {
        v1 = a2 == 0xdda3de12 ? (uint32_t)0xbe4e7853 : 0x150504d5;
    }
    *(uint32_u *)a1 = v1;
    return v1;
}

int8_t sub_1424abf70(uint32_t a1)
{
    return (a1 == 0xbe4e7853) | (a1 == 0x512a07bd);
}

int8_t sub_1424abf90(struct class_1461eff00 *a1, struct s_1424abf90_1 *a2)
{
    uint64_t v1, v3, v5, v12, v20, v21, v24, v27;
    int8_t v2, v14, v22, v25;
    uint128_t v4, v11, v15, v26;
    uint32_t v6, v7, v8, v10, v13, v16, v17, v18, v19, v23;
    struct class_1461eff00 *v9;
    v256_t v28;
    uint8_t local_128[64];
    uint8_t local_e8[64];
    uint8_t local_a8[64];
    uint128_t local_68;

    v1 = a2->f0xd8_64;
    *(v256_u *)&local_a8[32] = v256(0, 0, 0, 0);
    *(v256_u *)local_a8 = v256(0, 0, 0, 0);
    *(v256_u *)&local_e8[32] = v256(0, 0, 0, 0);
    *(v256_u *)local_e8 = v256(0, 0, 0, 0);
    v2 = (uint8_t)sub_1424abf70(a2->f0xec_32);
    a2->f0x106_8 = v2;
    *(ptr_u *)&local_128[56] = a1;
    v3 = (uint64_t)v2 << 2;
    v4 = v_select32x4(v_eq32x4((uint128_t)v1, u128(0xb01e2f36b01e2f36, 0xb01e2f36b01e2f36)), u128(0xb01e2f36b01e2f36, 0xb01e2f36b01e2f36), v_eq32x4((uint128_t)v1, u128(0xec779593ec779593, 0xec779593ec779593)) & u128(0xec779593ec779593, 0xec779593ec779593));
    a2->f0xe0_64 = v4;
    a2->f0x100_32 = 0;
    v5 = sub_1424ad170(a1, a2, *(uint32_u *)(g_1461efea0 + v3), *(uint32_u *)(g_1461efed0 + v3), ((uint64_t)(local_128 + ((uint32_t)((uint32_t)v4 == 0) << 6) + 64)));
    v6 = v1;
    if ((uint32_t)v1 != 0xae2016c6 && (uint32_t)v1 != 0x4a79916b && (uint32_t)v1 != 0x5da46b68) {
        v6 = 0;
    }
    v7 = (uint32_t)(v1 >> 32);
    a2->f0xe0_32 = v6;
    if ((uint32_t)(v1 >> 32) == 0xae2016c6 || (uint32_t)(v1 >> 32) == 0x4a79916b || (uint32_t)(v1 >> 32) == 0x5da46b68) {
        v8 = v7;
    } else {
        v8 = 0;
    }
    a2->f0xe4_32 = v8;
    *(uint64_u *)&local_128[48] = v2;
    a2->f0x100_32 = 4;
    v9 = ((struct class_1461eff00 *)(*(ptr_u *)&local_128[56]));
    v10 = (uint8_t)sub_1424ad170(v9, a2, *(uint32_u *)(g_1461efec0 + v3), *(uint32_u *)(g_1461efef0 + v3), ((uint64_t)(local_128 + ((uint32_t)(v6 == 0) << 6) + 64))) == 0 ? (uint32_t)(uint8_t)v5 : (uint32_t)((uint64_t)(uint8_t)v5 + 1);
    v11 = v_select32x4(v_eq32x4((uint128_t)v1, u128(0x1f007c101f007c10, 0x1f007c101f007c10)), u128(0x1f007c101f007c10, 0x1f007c101f007c10), v_eq32x4((uint128_t)v1, u128(0x923933809239338, 0x923933809239338)) & u128(0x923933809239338, 0x923933809239338));
    a2->f0xe0_64 = v11;
    a2->f0x100_32 = 1;
    v12 = *(uint32_u *)(g_1461efee0 + v3);
    v13 = *(uint32_u *)(g_1461efeb0 + v3);
    v14 = (uint8_t)sub_1424ad170(v9, a2, *(uint32_u *)(g_1461efea8 + v3), *(uint32_u *)(g_1461efed8 + v3), ((uint64_t)(local_128 + ((uint32_t)((uint32_t)v11 == 0) << 6) + 64)));
    v15 = v_select32x4(v_eq32x4((uint128_t)v1, u128(0x685aa5cd685aa5cd, 0x685aa5cd685aa5cd)), u128(0x685aa5cd685aa5cd, 0x685aa5cd685aa5cd), v_eq32x4((uint128_t)v1, u128(0x414a6d43414a6d43, 0x414a6d43414a6d43)) & u128(0x414a6d43414a6d43, 0x414a6d43414a6d43));
    a2->f0xe0_64 = v15;
    a2->f0x100_32 = 2;
    v16 = (uint8_t)sub_1424ad170(v9, a2, v13, v12, ((uint64_t)(local_128 + ((uint32_t)((uint32_t)v15 == 0) << 6) + 64))) + (uint32_t)v14;
    if (__builtin_expect(!!((uint32_t)v1 == 0x981f195b || (uint32_t)v1 == 0xea351a7b), 0)) {
        v17 = v1;
        v18 = *(uint64_u *)&local_128[48];
    } else {
        v18 = *(uint64_u *)&local_128[48];
        if ((uint32_t)v1 == 0x3741840e) {
            v17 = v1;
        } else {
            v17 = 0;
        }
    }
    v19 = v10 + v16;
    a2->f0xe0_32 = v17;
    if ((uint32_t)(v1 >> 32) != 0x981f195b && (uint32_t)(v1 >> 32) != 0xea351a7b && (uint32_t)(v1 >> 32) != 0x3741840e) {
        v7 = 0;
    }
    a2->f0xe4_32 = v7;
    a2->f0x100_32 = 3;
    v20 = v18 << 2;
    v21 = sub_1424ad170(((struct class_1461eff00 *)(*(uint64_u *)&local_128[56])), a2, *(uint32_u *)(g_1461efeb8 + v20), *(uint32_u *)(g_1461efee8 + v20), ((uint64_t)(local_128 + ((uint32_t)(v17 == 0) << 6) + 64)));
    v23 = v19 + (uint8_t)v21;
    v22 = a2->f0x106_8;
    if (__builtin_expect(!!(v23 == 0), 0)) {
        v24 = (uint32_t)v22 << 2;
        sub_140a6c450(((struct s_1401ef860_0 *)(*(uint64_u *)(a2->f0xc0_64 + 32))), *(uint32_u *)(g_1461efec8 + v24));
        sub_140a6c450(((struct s_1401ef860_0 *)(*(uint64_u *)(a2->f0xc0_64 + 32))), *(uint32_u *)(g_1461efef8 + v24));
        v25 = 0;
    } else {
        if (v23 == 2) {
            v26 = a2->f0xf4_32;
            local_68 = v_shuffle32x4(v26, v26, 0, 0, 0, 0);
            sub_1424ad2e0(local_e8, &local_68, local_a8, local_e8);
        }
        v27 = (uint32_t)v22 << 2;
        sub_1424ac470(((struct class_1461eff00 *)(*(uint64_u *)&local_128[56])), a2, *(uint32_u *)(g_1461efec8 + v27), *(uint32_u *)(g_1461efef8 + v27), ((uint64_t)(local_e8)));
        v28 = *(v256_u *)local_e8;
        *(v256_u *)(((char *)((void *)a2)) + 160) = *(v256_u *)&local_e8[32];
        *(v256_u *)(((char *)((void *)a2)) + 128) = v28;
        v25 = 1;
    }
    return v25;
}

void sub_1424ac380(void *a1, void *a2, void *a3, uint8_t a4)
{
    uint128_t v1, v2, v5, v6, v7, v8;
    uint64_t v3, v4;
    void *v9;

    v1 = *(uint128_t *)a3;
    v2 = *(uint128_t *)(((char *)(a3)) + 32);
    v3 = (uint32_t)a4 << 5;
    v4 = (uint32_t)(a4 ^ 1) << 5;
    if (__builtin_expect(!!(a4 != 0), 0)) {
        v5 = v2;
        v2 = v1;
        v1 = v5;
    }
    *(uint128_t *)a1 = v_fmuladd32x4(v_fsub32x4(v1, v2), *(uint128_u *)a2, v2);
    v6 = v_fmul32x4(u128(0x3c8efa353c8efa35, 0x3c8efa353c8efa35), *(uint128_u *)(((char *)(a3)) + v4 + 16));
    v7 = v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(u128(0xbc8efa35bc8efa35, 0xbc8efa35bc8efa35), *(uint128_u *)(((char *)(a3)) + v3 + 16), v6)), *(uint128_u *)a2, v6);
    v8 = v_fcmp_olt32x4(v7, 0);
    v9 = ((char *)(a1)) + 16;
    *(uint128_t *)v9 = v_fmul32x4(v_fmuladd32x4(v_fround_rtz32x4(v_fmuladd32x4(v_fsub32x4(v7, v_select32x4(v8, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb))), u128(0x3e22f9833e22f983, 0x3e22f9833e22f983), v_select32x4(v8, u128(0xbf800000bf800000, 0xbf800000bf800000), u128(0x3f8000003f800000, 0x3f8000003f800000)))), u128(0xc0c90fdbc0c90fdb, 0xc0c90fdbc0c90fdb), v7), u128(0x42652ee142652ee1, 0x42652ee142652ee1));
    *(uint128_u *)(((char *)(a1)) + 32) = *(uint128_u *)a1;
    *(uint128_u *)(((char *)(a1)) + 48) = *(uint128_u *)v9;
    return;
}

void sub_1424ac470(struct class_1461eff00 *a1, struct s_1424ac470_1 *a2, uint32_t a3, uint32_t a4, uint64_t a5)
{
    uint64_t v1, v10;
    uint8_t v2;
    uint128_t v3, v4, v5, v7, v9, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v24, v25,
        v26, v27, v28, v29, v30, v31, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43, v44, v45,
        v46, v47, v48, v49, v50, v51, v52, v53, v54, v55, v56, v57, v58, v59, v60, v61, v62, v63, v64,
        v65, v66, v67, v68, v69, v70, v71, v72, v73, v74, v75, v76, v77, v78, v79, v80, v81, v82, v83,
        v84, v85, v86, v87, v88, v89, v90, v91, v92, v93, v94, v95, v96, v97, v98, v99, v100, v101, v102,
        v103, v104, v105, v106, v107, v108, v109, v110, v111, v112, v113, v114, v115, v116, v117, v118,
        v119, v120, v121, v122, v123, v124, v125, v126, v127, v128, v129;
    void *v6, *v8, *v23, *v32;
    uint128_t local_188;
    uint128_t local_178;
    uint128_t local_168;
    uint128_t local_158;
    uint128_t local_148;
    uint8_t local_138[64];
    uint8_t local_f8[64];

    v1 = a5;
    v2 = a2->f0x106_8;
    v3 = *(uint128_t *)a2;
    v4 = *(uint128_t *)(((char *)((void *)a2)) + 16);
    v5 = *(uint128_t *)(((char *)((void *)a2)) + 32);
    v6 = ((char *)((void *)a1)) + 784;
    v7 = *(uint128_t *)v6;
    v8 = ((char *)((void *)a1)) + 800;
    v9 = *(uint128_t *)v8;
    v10 = v2 == 0 ? v1 : v1 + 32;
    v11 = *(uint32_u *)v10;
    v12 = *(uint32_u *)(v10 + 4);
    v13 = *(uint32_u *)(v10 + 8);
    v14 = v_fmuladd32x4(v3, v_shuffle32x4(v11, v11, 0, 0, 0, 0), *(uint128_u *)(((char *)((void *)a2)) + 48));
    local_168 = v3;
    local_178 = v4;
    local_188 = v5;
    v15 = v_fmuladd32x4(v5, v_shuffle32x4(v13, v13, 0, 0, 0, 0), v_fmuladd32x4(v4, v_shuffle32x4(v12, v12, 0, 0, 0, 0), v14));
    local_158 = v15;
    v16 = v_shuffle32x4(v_fmul32x4(v3, v3), 0, 0, 1, 2, 7);
    v17 = v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7));
    v18 = v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7));
    v19 = rsqrtps(v18);
    v20 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v18) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v19, v19), v18), u128(0x3f0000003f000000, 0x3f0000003f000000)), v19, v19), v18);
    v21 = rcpps(v20);
    v22 = v_select32x4(v_fcmp_oeq32x4(v20, v20 ^ u128(0x8000000080000000, 0x8000000080000000)), u128(0x4cbebc204cbebc20, 0x4cbebc204cbebc20), v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v20, v21, u128(0xbf800000bf800000, 0xbf800000bf800000))), v21, v21));
    v23 = ((char *)((void *)a1)) + 816;
    v24 = *(uint128_t *)v23;
    v25 = v_fmul32x4(v22, v3);
    v26 = v_fmul32x4(v5, v22);
    v27 = v_fmul32x4(v4, v22);
    v28 = (uint32_t)v25;
    v29 = (uint32_t)v26;
    v30 = (uint32_t)v27;
    v31 = v_fmul32x4(v15, v_fadd32x4(v_shuffle32x4(v9, v_shuffle32x4(v24, v9, 3, 0, 7, 4), 3, 3, 4, 6), u128(0x3f8000003f800000, 0x3f8000003f800000)));
    v32 = ((char *)((void *)a1)) + 832;
    v33 = *(uint128_t *)v32;
    v34 = (uint32_t)v31;
    v35 = v_fmuladd32x4(v24, v_shuffle32x4(v31, v31, 2, 2, 6, 6), v_fmuladd32x4(v9, v_shuffle32x4(v31, v31, 1, 1, 5, 5), v_fmuladd32x4(v7, v_shuffle32x4(v34, v34, 0, 0, 0, 0), v33)));
    v36 = v_fadd32x4(v20, u128(0xbf800000bf800000, 0xbf800000bf800000));
    v37 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
    v38 = v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v37), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v37, v37);
    v39 = v_shuffle32x4(v35, v33, 0, 1, 2, 7);
    local_148 = v38;
    v40 = v_fround_rtz32x4(v_fmul32x4(v39, v38));
    v41 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v40));
    v42 = v_fmul32x4(u128(0x3c8efa353c8efa35, 0x3c8efa353c8efa35), *(uint128_u *)(v2 != 0 ? v1 + 48 : v1 + 16));
    *(uint128_t *)local_f8 = v_fmuladd32x4(v24, v_shuffle32x4(v25, v25, 2, 2, 6, 6), v_fmuladd32x4(v9, v_shuffle32x4(v25, v25, 1, 1, 5, 5), v_fmul32x4(v7, v_shuffle32x4(v28, v28, 0, 0, 0, 0))));
    *(uint128_t *)&local_f8[16] = v_shuffle32x4(v_fmuladd32x4(v24, v_shuffle32x4(v27, v27, 2, 2, 6, 6), v_fmuladd32x4(v9, v_shuffle32x4(v27, v27, 1, 1, 5, 5), v_fmul32x4(v7, v_shuffle32x4(v30, v30, 0, 0, 0, 0)))), v36, 0, 1, 2, 4);
    *(uint128_t *)&local_f8[32] = v_shuffle32x4(v_fmuladd32x4(v24, v_shuffle32x4(v26, v26, 2, 2, 6, 6), v_fmuladd32x4(v9, v_shuffle32x4(v26, v26, 1, 1, 5, 5), v_fmul32x4(v7, v_shuffle32x4(v29, v29, 0, 0, 0, 0)))), v36, 0, 1, 2, 6);
    *(uint128_t *)&local_f8[48] = v_shuffle32x4(v_shuffle32x4(v35, v_fmuladd32x4(v_fneg32x4(v40), u128(0x4200000042000000, 0x4200000042000000), v39), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v41, v41, 0, 0, 0, 0), v33), 0, 1, 2, 7);
    sub_1424acd00(((struct s_1400cf4b0_33 *)(a2->f0xc0_64)), a3, ((struct s_140118050_0 *)(local_f8)));
    v43 = (uint128_t)as_u32(as_f32((uint32_t)v42) * 0.63661975f);
    v44 = v_shuffle32x4(v43, v43, 0, 0, 0, 0);
    v45 = v_ftosi_rtz32x4(v_fadd32x4(v44, (v44 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000)));
    v46 = (uint32_t)v42;
    v47 = v_sitof32x4(v45);
    v48 = v_fmuladd32x4(u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v47, v_fmuladd32x4(v47, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4(v46, v46, 0, 0, 0, 0)));
    v49 = v_fmul32x4(v48, v48);
    v50 = v_fmuladd32x4(v_fmul32x4(v49, v48), v_fmuladd32x4(v49, v_fmuladd32x4(v49, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v48);
    v51 = v_fmuladd32x4(v49, v_fmuladd32x4(v49, v_fmuladd32x4(v49, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v52 = v45 & u128(0x100000001, 0x100000001);
    v53 = v_select32x4(v_eq32x4(v52, 0), v50, v51);
    v54 = v_select32x4(v_sub32x4(0, v52), v50, v51);
    v55 = v_select32x4(v_eq32x4(v45 & u128(0x200000002, 0x200000002), 0), v53, v53 ^ u128(0x8000000080000000, 0x8000000080000000));
    v56 = local_188;
    v57 = v_select32x4(v_eq32x4(v_sub32x4(v45, v_eq32x4(v53, v53)) & u128(0x200000002, 0x200000002), 0), v54, v54 ^ u128(0x8000000080000000, 0x8000000080000000));
    v58 = local_178;
    v59 = v_fmuladd32x4(v_fneg32x4(v58), v55, v_fmul32x4(v56, v57));
    v60 = v_fmuladd32x4(v56, v55, v_fmul32x4(v58, v57));
    v61 = v_shuffle32x4(v42, v42, 1, 1, 5, 5);
    v62 = v_fmul32x4(u128(0x3f22f9833f22f983, 0x3f22f9833f22f983), v61);
    v63 = v_ftosi_rtz32x4(v_fadd32x4(v62, (v62 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000)));
    v64 = v_sitof32x4(v63);
    v65 = v_fmuladd32x4(u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v64, v_fmuladd32x4(v64, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v61));
    v66 = v_fmul32x4(v65, v65);
    v67 = v_fmuladd32x4(v_fmul32x4(v66, v65), v_fmuladd32x4(v66, v_fmuladd32x4(v66, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v65);
    v68 = v_fmuladd32x4(v66, v_fmuladd32x4(v66, v_fmuladd32x4(v66, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v69 = v63 & u128(0x100000001, 0x100000001);
    v70 = v_select32x4(v_eq32x4(v69, 0), v67, v68);
    v71 = v_select32x4(v_sub32x4(0, v69), v67, v68);
    v72 = v_select32x4(v_eq32x4(v63 & u128(0x200000002, 0x200000002), 0), v70, v70 ^ u128(0x8000000080000000, 0x8000000080000000));
    v73 = local_168;
    v74 = v_select32x4(v_eq32x4(v_sub32x4(v63, u128(0xffffffffffffffff, 0xffffffffffffffff)) & u128(0x200000002, 0x200000002), 0), v71, v71 ^ u128(0x8000000080000000, 0x8000000080000000));
    v75 = v_shuffle32x4(v42, v42, 2, 2, 6, 6);
    v76 = v_fmuladd32x4(v_fneg32x4(v59), v72, v_fmul32x4(v73, v74));
    v77 = v_fmuladd32x4(v73, v72, v_fmul32x4(v59, v74));
    v78 = v_fmul32x4(v75, u128(0x3f22f9833f22f983, 0x3f22f9833f22f983));
    v79 = v_ftosi_rtz32x4(v_fadd32x4((v78 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000), v78));
    v80 = v_sitof32x4(v79);
    v81 = v_fmuladd32x4(v80, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v80, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v75));
    v82 = v_fmul32x4(v81, v81);
    v83 = v_fmuladd32x4(v_fmul32x4(v82, v81), v_fmuladd32x4(v82, v_fmuladd32x4(v82, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v81);
    v84 = v79 & u128(0x100000001, 0x100000001);
    v85 = v_fmuladd32x4(v82, v_fmuladd32x4(v82, v_fmuladd32x4(v82, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v86 = v_select32x4(v_eq32x4(v84, 0), v83, v85);
    v87 = v_select32x4(v_sub32x4(0, v84), v83, v85);
    v88 = v_select32x4(v_eq32x4(v79 & u128(0x200000002, 0x200000002), 0), v86, v86 ^ u128(0x8000000080000000, 0x8000000080000000));
    v89 = v_select32x4(v_eq32x4(v_sub32x4(v79, u128(0xffffffffffffffff, 0xffffffffffffffff)) & u128(0x200000002, 0x200000002), 0), v87, v87 ^ u128(0x8000000080000000, 0x8000000080000000));
    v90 = a2->f0x40_32;
    v91 = v_fmuladd32x4(v60, v88, v_fmul32x4(v76, v89));
    v92 = a2->f0x44_32;
    v93 = v_fmuladd32x4(v_fneg32x4(v88), v76, v_fmul32x4(v60, v89));
    v94 = a2->f0x48_32;
    v95 = a2->f0x50_32;
    v96 = v_fmuladd32x4(v77, v_shuffle32x4(v94, v94, 0, 0, 0, 0), v_fmuladd32x4(v93, v_shuffle32x4(v92, v92, 0, 0, 0, 0), v_fmul32x4(v91, v_shuffle32x4(v90, v90, 0, 0, 0, 0))));
    v97 = a2->f0x54_32;
    v98 = a2->f0x58_32;
    v99 = a2->f0x60_32;
    v100 = a2->f0x70_32;
    v101 = a2->f0x64_32;
    v102 = *(uint128_t *)v8;
    v103 = a2->f0x68_32;
    v104 = a2->f0x74_32;
    v105 = a2->f0x78_32;
    v106 = *(uint128_t *)v23;
    v107 = v_fmul32x4(v_fmuladd32x4(v77, v_shuffle32x4(v105, v105, 0, 0, 0, 0), v_fmuladd32x4(v93, v_shuffle32x4(v104, v104, 0, 0, 0, 0), v_fmuladd32x4(v91, v_shuffle32x4(v100, v100, 0, 0, 0, 0), local_158))), v_fadd32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_shuffle32x4(v102, v_shuffle32x4(v106, v102, 3, 0, 7, 4), 3, 3, 4, 6)));
    v108 = v_shuffle32x4(v_fmul32x4(v96, v96), 0, 0, 1, 2, 7);
    v109 = v_fadd32x4(v_shuffle32x4(v108, v108, 0, 2, 4, 6), v_shuffle32x4(v108, v108, 1, 3, 5, 7));
    v110 = v_fadd32x4(v_shuffle32x4(v109, v109, 0, 2, 4, 6), v_shuffle32x4(v109, v109, 1, 3, 5, 7));
    v111 = rsqrtps(v110);
    v112 = *(uint128_t *)v6;
    v113 = *(uint128_t *)v32;
    v114 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v110) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v111, v111), v110), u128(0x3f0000003f000000, 0x3f0000003f000000)), v111, v111), v110);
    v115 = rcpps(v114);
    v116 = v_select32x4(v_fcmp_oeq32x4(v114 ^ u128(0x8000000080000000, 0x8000000080000000), v114), u128(0x4cbebc204cbebc20, 0x4cbebc204cbebc20), v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v114, v115, u128(0xbf800000bf800000, 0xbf800000bf800000))), v115, v115));
    v117 = v_fmul32x4(v116, v96);
    v118 = v_fmul32x4(v116, v_fmuladd32x4(v77, v_shuffle32x4(v98, v98, 0, 0, 0, 0), v_fmuladd32x4(v93, v_shuffle32x4(v97, v97, 0, 0, 0, 0), v_fmul32x4(v91, v_shuffle32x4(v95, v95, 0, 0, 0, 0)))));
    v119 = v_fmul32x4(v116, v_fmuladd32x4(v77, v_shuffle32x4(v103, v103, 0, 0, 0, 0), v_fmuladd32x4(v93, v_shuffle32x4(v101, v101, 0, 0, 0, 0), v_fmul32x4(v91, v_shuffle32x4(v99, v99, 0, 0, 0, 0)))));
    v120 = (uint32_t)v117;
    v121 = (uint32_t)v118;
    v122 = (uint32_t)v119;
    v123 = (uint32_t)v107;
    v124 = v_fmuladd32x4(v106, v_shuffle32x4(v107, v107, 2, 2, 6, 6), v_fmuladd32x4(v102, v_shuffle32x4(v107, v107, 1, 1, 5, 5), v_fmuladd32x4(v112, v_shuffle32x4(v123, v123, 0, 0, 0, 0), v113)));
    *(uint128_t *)local_138 = v_fmuladd32x4(v106, v_shuffle32x4(v117, v117, 2, 2, 6, 6), v_fmuladd32x4(v102, v_shuffle32x4(v117, v117, 1, 1, 5, 5), v_fmul32x4(v112, v_shuffle32x4(v120, v120, 0, 0, 0, 0))));
    v125 = v_shuffle32x4(v124, v113, 0, 1, 2, 7);
    v126 = v_fmul32x4(v125, local_148);
    v127 = v_fadd32x4(v114, u128(0xbf800000bf800000, 0xbf800000bf800000));
    *(uint128_t *)&local_138[16] = v_shuffle32x4(v_fmuladd32x4(v106, v_shuffle32x4(v118, v118, 2, 2, 6, 6), v_fmuladd32x4(v102, v_shuffle32x4(v118, v118, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v121, v121, 0, 0, 0, 0), v112))), v127, 0, 1, 2, 4);
    *(uint128_t *)&local_138[32] = v_shuffle32x4(v_fmuladd32x4(v106, v_shuffle32x4(v119, v119, 2, 2, 6, 6), v_fmuladd32x4(v102, v_shuffle32x4(v119, v119, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v122, v122, 0, 0, 0, 0), v112))), v127, 0, 1, 2, 6);
    v128 = v_fround_rtz32x4(v126);
    v129 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v128));
    *(uint128_t *)&local_138[48] = v_shuffle32x4(v_shuffle32x4(v124, v_fmuladd32x4(v_fneg32x4(v128), u128(0x4200000042000000, 0x4200000042000000), v125), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v129, v129, 0, 0, 0, 0), v113), 0, 1, 2, 7);
    sub_1424acd00(((struct s_1400cf4b0_33 *)(a2->f0xc0_64)), a4, ((struct s_140118050_0 *)(local_138)));
    return;
}

void sub_1424acd00(struct s_1424acd00_0 *a1, uint32_t a2, struct s_1424acd00_2 *a3)
{
    struct s_1424acd00_32 *v1;
    struct s_1420cad50_1 *v2;
    void *v3;
    struct s_1454060d0_0 *v4;
    uint128_t v5, v6, v7, v8, v9, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24,
        v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43,
        v44, v45, v46, v47, v48, v49;
    struct s_145358920_0 *v10;
    uint128_t local_138;
    uint128_t local_128;
    uint8_t local_110[24];
    uint64_t local_e8;

    v1 = (struct s_1424acd00_32 *)sub_14030c4a0(((struct s_1401ef860_0 *)(a1->f0x20_64)), a2);
    if (v1 == NULL) {
        ((struct class_1465e5b10 *)((struct class_1465e5b10 *)&local_e8))->ctor_3();
        sub_14021d8c0(((struct s_14021d8c0_0 *)(local_110)), 0, ((struct class_1466e2750 *)(&local_e8)), 1);
        v2 = (struct s_1420cad50_1 *)sub_14021d280(((struct s_14021d280_0 *)(local_110)));
        if (v2 == NULL) {
            v1 = NULL;
        } else {
            v1 = (struct s_1424acd00_32 *)sub_1404b0710(a1, a2, v2);
        }
        v3 = *(ptr_u *)&local_110[16];
        if (v3 != NULL) {
            VCALL(v3, 0)(v3, 1);
        }
        ((struct class_1465e5b10 *)((struct class_1465e5b10 *)&local_e8))->dtor();
        if (v1 == NULL) {
            return;
        }
    }
    sub_144e3ba40(v1->f0x8_64, &local_e8);
    v4 = (struct s_1454060d0_0 *)local_e8;
    local_128 = *(uint128_t *)(((char *)((void *)a3)) + 48);
    sub_1454060d0(v4, &local_128);
    v5 = *(uint128_t *)a3;
    v6 = *(uint128_t *)(((char *)((void *)a3)) + 16);
    v7 = *(uint128_t *)(((char *)((void *)a3)) + 32);
    v8 = a3->f0x28_32;
    v9 = v_shuffle32x4(v8, v8, 0, 0, 0, 0);
    v10 = (struct s_145358920_0 *)local_e8;
    v11 = v_shuffle32x4(v7, v_shuffle32x4(v5, v6, 0, 5, 2, 3), 4, 5, 2, 3);
    v12 = v_fadd32x4(v_shuffle32x4(v11, v11, 2, 0, 5, 6), v_shuffle32x4(v11, v11, 1, 2, 4, 5));
    v13 = v_fadd32x4(v12, v_shuffle32x4(v11, v11, 0, 1, 6, 4));
    v14 = v_fadd32x4(v_shuffle32x4(v_fsub32x4(v11, v12), v13, 0, 1, 2, 7), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v15 = rsqrtps(v14);
    v16 = v_shuffle32x4(v_shuffle32x4(v6, v7, 4, 5, 2, 3), v5, 2, 0, 5, 4);
    v17 = v_shuffle32x4(v_shuffle32x4(v5, v6, 4, 5, 2, 3), v7, 0, 5, 2, 3);
    v18 = v_shuffle32x4(v17, v17, 1, 2, 4, 4);
    v19 = v_fadd32x4(v16, v18);
    v20 = v_fsub32x4(v16, v18);
    v21 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v15, v15), v14), u128(0x3f0000003f000000, 0x3f0000003f000000)), v15, v15), u128(0x3f0000003f000000, 0x3f0000003f000000));
    v22 = v_shuffle32x4(v19, v20, 4, 1, 2, 3);
    v23 = v_shuffle32x4(v19, v20, 0, 5, 2, 3);
    v24 = (uint32_t)v21;
    v25 = a3->f0x0_32;
    v26 = v_shuffle32x4(v25, v25, 0, 0, 0, 0);
    v27 = a3->f0x14_32;
    v28 = v_shuffle32x4(v27, v27, 0, 0, 0, 0);
    v29 = (uint32_t)v_fcmp_olt32x4(0, v13);
    v30 = v_fmul32x4(v_select32x4(v_shuffle32x4(v29, v29, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v21, v21, 3, 3, 7, 7), v_shuffle32x4(v20, v14, 0, 1, 2, 7)), v_select32x4(v_fcmp_olt32x4(v26, v9) & v_fcmp_olt32x4(v28, v9), v_fmul32x4(v_shuffle32x4(v21, v21, 2, 2, 6, 6), v_shuffle32x4(v_shuffle32x4(v19, v20, 1, 0, 6, 6), v14, 0, 1, 6, 3)), v_select32x4(v_fcmp_olt32x4(v26, v28), v_fmul32x4(v_shuffle32x4(v_shuffle64x2(v23, v23, 1, 2), v14, 0, 5, 2, 3), v_shuffle32x4(v21, v21, 1, 1, 5, 5)), v_fmul32x4(v_shuffle32x4(v24, v24, 0, 0, 0, 0), v_shuffle32x4(v_shuffle32x4(v22, v22, 0, 2, 5, 4), v14, 4, 1, 2, 3))))), u128(0x3fb504f33fb504f3, 0x3fb504f33fb504f3));
    v31 = v_fmul32x4(v30, v30);
    v32 = v_shuffle32x4(v30, v30, 3, 3, 7, 7);
    v33 = v_fmuladd32x4(v30, v32, v_fmul32x4(v_shuffle32x4(v30, v30, 1, 0, 4, 4), v_shuffle32x4(v30, v30, 2, 2, 5, 5)) ^ u128(0x8000000000000000, 0x8000000000000000));
    v34 = (uint32_t)v30;
    v35 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_fmin_x86_32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_fmul32x4(v33, v33)));
    v36 = rsqrtps(v35);
    v37 = v_fcmp_olt32x4(u128(0x3f7fffef3f7fffef, 0x3f7fffef3f7fffef), v_shuffle32x4(v33, v33, 1, 1, 5, 5) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff));
    v38 = v_shuffle32x4(0, v37, 4, 1, 2, 3);
    v39 = v_select32x4(v38, v32, v_shuffle32x4(v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_fadd32x4(v31, v_shuffle32x4(v31, v31, 1, 1, 5, 5))), v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v35) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v36, v36), v35), u128(0x3f0000003f000000, 0x3f0000003f000000)), v36, v36), v35), 0, 5, 2, 3));
    v40 = v_select32x4(v38, v_shuffle32x4(v34, v34, 0, 0, 0, 0), v33);
    v41 = rcpps(v39);
    v42 = v39 ^ u128(0x8000000080000000, 0x8000000080000000);
    v43 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v39, v41, u128(0xbf800000bf800000, 0xbf800000bf800000))), v41, v41), v40);
    v44 = rcpps(v43);
    v45 = v_fcmp_olt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v43 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff));
    v46 = v_select32x4(v45, v_fmuladd32x4(v_fmuladd32x4(v43, v44, u128(0xbf800000bf800000, 0xbf800000bf800000)), v44, v_fneg32x4(v44)), v43);
    v47 = v_fmul32x4(v46, v46);
    v48 = v_fmul32x4(v47, v47);
    v49 = v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v48, v48), v46), v_fmuladd32x4(v47, v_fmuladd32x4(v47, v_fmuladd32x4(v47, v_fmuladd32x4(v47, u128(0x3b3bd74a3b3bd74a, 0x3b3bd74a3b3bd74a), u128(0xbc846e02bc846e02, 0xbc846e02bc846e02)), u128(0x3d2fc1fe3d2fc1fe, 0x3d2fc1fe3d2fc1fe)), u128(0xbd9a3174bd9a3174, 0xbd9a3174bd9a3174)), u128(0x3dda3d833dda3d83, 0x3dda3d833dda3d83)), v_fmuladd32x4(v_fmul32x4(v47, v46), v_fmuladd32x4(v47, v_fmuladd32x4(v47, u128(0xbe117fc7be117fc7, 0xbe117fc7be117fc7), u128(0x3e4cbbe53e4cbbe5, 0x3e4cbbe53e4cbbe5)), u128(0xbeaaaa6cbeaaaa6c, 0xbeaaaa6cbeaaaa6c)), v_fadd32x4(v45 & ((v43 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb)), v46)));
    local_138 = v_fmul32x4(v_select32x4(v37, 0x3f80000040000000, u128(0x3f8000003f800000, 0x3f8000003f800000)), v_select32x4(v_fcmp_oeq32x4(v39, v42), v_select32x4(v_fcmp_olt32x4(0, v40), u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb), u128(0xbfc90fdbbfc90fdb, 0xbfc90fdbbfc90fdb)), v_select32x4(v_fcmp_olt32x4(v39, v42), v_fadd32x4(v49, v_select32x4(v_fcmp_olt32x4(v40, 0), u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb))), v49)));
    sub_145358920(v10, &local_138);
    return;
}

int32_t sub_1424ad170(struct class_1461eff00 *a1, struct s_1424ad170_1 *a2, uint32_t a3, uint32_t a4, uint64_t a5)
{
    uint64_t rbx;
    uint32_t v1, v2, v4;
    void *v3;
    float v5;
    uint128_t v6;
    v256_t v7;
    uint128_t local_d8;
    uint8_t local_c8[64];
    uint8_t local_88[64];

    v1 = a2->f0xe4_32 | a2->f0xe0_32;
    v2 = (rbx & 0xffffffffffffff00) | (uint8_t)(v1 != 0);
    if (v1 == 0) {
        sub_140a6c450(((struct s_1401ef860_0 *)(*(uint64_u *)(a2->f0xc0_64 + 32))), a3);
        sub_140a6c450(((struct s_1401ef860_0 *)(*(uint64_u *)(a2->f0xc0_64 + 32))), a4);
    } else {
        v3 = (void *)a5;
        *(v256_u *)&local_c8[32] = v256(0, 0, 0, 0);
        *(v256_u *)local_c8 = v256(0, 0, 0, 0);
        sub_1424ad430(a1, a2, local_c8);
        if (__builtin_expect(!!(a2->f0x104_8 == 1), 1)) {
            v4 = a2->f0xd0_32;
            a2->f0xd0_32 = a2->f0xd4_32;
            *(v256_u *)&local_88[32] = v256(0, 0, 0, 0);
            *(v256_u *)local_88 = v256(0, 0, 0, 0);
            sub_1424ad430(a1, a2, local_88);
            v5 = a2->f0xf8_f32;
            v3 = (void *)a5;
            v6 = (uint32_t)~(int32_t)-(int32_t)(v5 < 0.0f) & as_u32(f32_min_x86(1.0f, v5));
            local_d8 = v_shuffle32x4(v6, v6, 0, 0, 0, 0);
            sub_1424ad2e0(local_c8, &local_d8, local_88, local_c8);
            a2->f0xd0_32 = v4;
        }
        sub_1424ac470(a1, a2, a3, a4, ((uint64_t)(local_c8)));
        v7 = *(v256_u *)local_c8;
        *(v256_u *)(((char *)(v3)) + 32) = *(v256_u *)&local_c8[32];
        *(v256_u *)v3 = v7;
    }
    return v2;
}

void sub_1424ad2e0(void *a1, void *a2, void *a3, void *a4)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8;

    v1 = *(uint128_t *)a3;
    *(uint128_t *)a1 = v_fmuladd32x4(v_fsub32x4(*(uint128_t *)a4, v1), *(uint128_u *)a2, v1);
    v2 = v_fmul32x4(u128(0x3c8efa353c8efa35, 0x3c8efa353c8efa35), *(uint128_u *)(((char *)(a3)) + 16));
    v3 = v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v_fneg32x4(*(uint128_t *)(((char *)(a4)) + 16)), u128(0x3c8efa353c8efa35, 0x3c8efa353c8efa35), v2)), *(uint128_u *)a2, v2);
    v4 = v_fcmp_olt32x4(v3, 0);
    *(uint128_t *)(((char *)(a1)) + 16) = v_fmul32x4(v_fmuladd32x4(u128(0xc0c90fdbc0c90fdb, 0xc0c90fdbc0c90fdb), v_fround_rtz32x4(v_fmuladd32x4(u128(0x3e22f9833e22f983, 0x3e22f9833e22f983), v_fsub32x4(v3, v_select32x4(v4, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb))), v_select32x4(v4, u128(0xbf800000bf800000, 0xbf800000bf800000), u128(0x3f8000003f800000, 0x3f8000003f800000)))), v3), u128(0x42652ee142652ee1, 0x42652ee142652ee1));
    v5 = *(uint128_t *)(((char *)(a3)) + 32);
    *(uint128_t *)(((char *)(a1)) + 32) = v_fmuladd32x4(v_fsub32x4(*(uint128_t *)(((char *)(a4)) + 32), v5), *(uint128_u *)a2, v5);
    v6 = v_fmul32x4(u128(0x3c8efa353c8efa35, 0x3c8efa353c8efa35), *(uint128_u *)(((char *)(a3)) + 48));
    v7 = v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(u128(0xbc8efa35bc8efa35, 0xbc8efa35bc8efa35), *(uint128_u *)(((char *)(a4)) + 48), v6)), *(uint128_u *)a2, v6);
    v8 = v_fcmp_olt32x4(v7, 0);
    *(uint128_t *)(((char *)(a1)) + 48) = v_fmul32x4(v_fmuladd32x4(u128(0xc0c90fdbc0c90fdb, 0xc0c90fdbc0c90fdb), v_fround_rtz32x4(v_fmuladd32x4(u128(0x3e22f9833e22f983, 0x3e22f9833e22f983), v_fsub32x4(v7, v_select32x4(v8, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb))), v_select32x4(v8, u128(0xbf800000bf800000, 0xbf800000bf800000), u128(0x3f8000003f800000, 0x3f8000003f800000)))), v7), u128(0x42652ee142652ee1, 0x42652ee142652ee1));
    return;
}

void sub_1424ad430(struct class_1461eff00 *a1, struct s_1424ad430_1 *a2, void *a3)
{
    bool v1;
    void *v2, *v3;
    uint128_t v4;
    uint128_t local_78;
    uint8_t local_68[64];

    v1 = a2->f0xe0_32 == 0;
    if (!v1) {
        if (a2->f0xe4_32 != 0) {
            v2 = ((char *)((void *)a2)) + 208;
            v3 = ((char *)((void *)a2)) + 232;
            ((struct class_1461eff00 *)(a1))->sub_1424ad550(a2->f0xcc_32, v2, ((char *)((void *)a2)) + 224, ((uint64_t)(v3)), ((uint64_t)(a3)));
            if (!(a2->f0xf4_f32 >= 0.0f)) {
                return;
            }
            *(v256_u *)&local_68[32] = v256(0, 0, 0, 0);
            *(v256_u *)local_68 = v256(0, 0, 0, 0);
            if ((uint8_t)((struct class_1461eff00 *)(a1))->sub_1424ad550(a2->f0xcc_32, v2, ((char *)((void *)a2)) + 228, ((uint64_t)(v3)), ((uint64_t)(local_68))) == 0) {
                return;
            }
            v4 = a2->f0xf4_32;
            local_78 = v_shuffle32x4(v4, v4, 0, 0, 0, 0);
            sub_1424ad2e0(a3, &local_78, local_68, a3);
            return;
        }
    }
    ((struct class_1461eff00 *)(a1))->sub_1424ad550(a2->f0xcc_32, ((char *)((void *)a2)) + 208, ((void *)(v1 ? (uint64_t)&a2->f0xe4_32 : (uint64_t)&a2->f0xe0_32)), ((uint64_t)(((char *)((void *)a2)) + 232)), ((uint64_t)(a3)));
    return;
}

int8_t class_1461eff00::sub_1424ad550(uint32_t a2, void *a3, void *a4, uint64_t a5, uint64_t a6)
{
    void *v1, *v2, *v3, *v12, *v14;
    uint128_t v4;
    uint64_t v5, v11, v13;
    uint32_t v6, v7, v9, v10;
    bool v8;

    v1 = (void *)a6;
    v2 = (void *)a5;
    v3 = (void *)this->f0x460_64;
    v4 = insert128(insert128(insert128((uint128_t)a2, *(uint32_u *)a3, 32, 32), *(uint32_u *)a4, 64, 32), *(uint32_u *)v2, 96, 32);
    if (__builtin_expect(!!(((v4 != *(uint128_u *)(((char *)((void *)this)) + 1032)) | (v3 == NULL)) != 1), 1)) {
        v5 = 0;
    } else {
        v3 = (void *)this->f0x468_64;
        if (((v4 != *(uint128_u *)(((char *)((void *)this)) + 1056)) | (v3 == NULL)) != 1) {
            v5 = 1;
        } else {
            v3 = (void *)this->f0x470_64;
            if (((v4 != *(uint128_u *)(((char *)((void *)this)) + 1080)) | (v3 == NULL)) != 1) {
                v5 = 2;
            } else {
                v3 = (void *)this->f0x478_64;
                if (((v4 != *(uint128_u *)(((char *)((void *)this)) + 1104)) | (v3 == NULL)) == 1) {
                    v6 = this->f0x480_32;
                    v7 = this->f0x484_32;
                    v8 = v7 < v6;
                    v9 = v8 ? v7 : v6;
                    v10 = this->f0x488_32;
                    v11 = this->f0x48c_32 >= (v10 < v9 ? v10 : v9) ? (v10 >= v9 ? (uint64_t)v8 : 2) : 3;
                    v12 = ((char *)((void *)this)) + 1024 + v11 * 24;
                    *(uint32_u *)(((char *)(v12)) + 8) = a2;
                    *(uint32_u *)(((char *)(v12)) + 12) = *(uint32_u *)a3;
                    *(uint32_u *)(((char *)(v12)) + 16) = *(uint32_u *)a4;
                    *(uint32_u *)(((char *)(v12)) + 20) = *(uint32_u *)v2;
                    v13 = v11 << 3;
                    *(uint64_u *)(((char *)((void *)this)) + v13 + 1120) = 0;
                    v14 = ((char *)((void *)this)) + 1120 + v13;
                    *(uint32_u *)(((char *)((void *)this)) + (v11 << 2) + 1152) = *(uint32_u *)&g_14abbef44;
                    if ((uint8_t)sub_144991d50(((struct s_1400f9050_37 *)(v12)), v14) == 0) {
                        return 0;
                    }
                    v3 = *(ptr_u *)v14;
                    sub_1424ad710(v1, v3);
                    return 1;
                }
                v5 = 3;
            }
        }
    }
    *(uint32_u *)(((char *)((void *)this)) + (v5 << 2) + 1152) = *(uint32_u *)&g_14abbef44;
    sub_1424ad710(v1, v3);
    return 1;
}

void sub_1424ad710(void *a1, void *a2)
{
    void *v1, *v2, *v3;
    uint128_t v4, v5, v6, v7;

    v1 = ((char *)(a1)) + 48;
    *(uint128_t *)a1 = *(uint128_t *)(((char *)(a2)) + 16);
    v2 = ((char *)(a1)) + 16;
    *(uint128_t *)v2 = *(uint128_t *)(((char *)(a2)) + 32);
    v3 = ((char *)(a1)) + 32;
    *(uint128_t *)v3 = *(uint128_t *)(((char *)(a2)) + 48);
    *(uint128_t *)v1 = *(uint128_t *)(((char *)(a2)) + 64);
    if (__builtin_expect(!!((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(u128(0xbf800000bf800000, 0xbf800000bf800000), *(uint128_u *)v3)) & 7) == 0), 0)) {
        v4 = *(uint128_t *)a1;
        v5 = v_shuffle32x4(v4, v4 ^ u128(0x8000000080000000, 0x8000000080000000), 4, 1, 2, 3);
        *(uint128_t *)v3 = v_shuffle32x4(v5, v5, 0, 1, 6, 5);
    }
    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(u128(0xc3340000c3340000, 0xc3340000c3340000), *(uint128_u *)v1)) & 7) == 0) {
        v6 = *(uint128_t *)v2;
        v7 = v_shuffle32x4(v6, v6, 1, 2, 5, 6) ^ u128(0x8000000080000000, 0x8000000080000000);
        *(uint128_t *)v1 = v_shuffle32x4(insert128(v6, (uint64_t)v7, 64, 64), v7, 0, 2, 5, 6);
    }
    return;
}

void sub_1424ad7c0(struct class_1461eff00 *a1, struct s_1424ad7c0_1 *a2, void *a3, struct s_1424ad7c0_3 *a4)
{
    void *v1, *v46;
    float v2, v26;
    uint128_t v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21,
        v22, v23, v24, v25, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41,
        v42, v43, v44, v47, v48, v49, v50, v51;
    struct s_1424ad7c0_32 *v45;
    uint8_t local_d8[8];

    v1 = (void *)sub_140d9b440(((struct class_1465b6020 *)(sub_145073c10())));
    if (v1 != NULL) {
        VCALL(v1, 17)(v1, ((char *)((void *)a1)) + 784, a3);
    }
    sub_14254cb30(local_d8);
    v2 = *(float_u *)local_d8;
    v3 = a4->f0x0_32;
    v4 = (uint128_t)as_u32(v2 * 0.31830987f);
    v5 = v_shuffle32x4(v4, v4, 0, 0, 0, 0);
    v6 = (uint128_t)as_u32(v2 * 0.5f);
    v7 = v_ftosi_rtz32x4(v_fadd32x4(v5, (v5 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000)));
    v8 = v_sitof32x4(v7);
    v9 = v_fmuladd32x4(u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v8, v_fmuladd32x4(v8, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4(v6, v6, 0, 0, 0, 0)));
    v10 = v_fmul32x4(v9, v9);
    v11 = v_fmuladd32x4(v_fmul32x4(v10, v9), v_fmuladd32x4(v10, v_fmuladd32x4(v10, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v9);
    v12 = v7 & u128(0x100000001, 0x100000001);
    v13 = v_fmuladd32x4(v10, v_fmuladd32x4(v10, v_fmuladd32x4(v10, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v14 = v_select32x4(v_eq32x4(v12, 0), v11, v13);
    v15 = v_select32x4(v_sub32x4(0, v12), v11, v13);
    v16 = v_eq32x4(v7 & u128(0x200000002, 0x200000002), 0);
    v17 = v_eq32x4(v16, v16);
    v18 = v_shuffle32x4(v_fmul32x4(v_select32x4(v16, v14, v14 ^ u128(0x8000000080000000, 0x8000000080000000)), *(uint128_u *)(((char *)(a3)) + 32)), v_select32x4(v_eq32x4(v_sub32x4(v7, v17) & u128(0x200000002, 0x200000002), 0), v15, v15 ^ u128(0x8000000080000000, 0x8000000080000000)), 0, 1, 2, 7);
    v19 = a4->f0xc_32;
    v20 = v18 ^ u128(0x8000000080000000, 0x8000000080000000);
    v21 = v_shuffle32x4(v20, v18, 0, 5, 2, 7);
    v22 = a4->f0x4_32;
    v23 = v_shuffle32x4(v20, v18, 4, 1, 2, 7);
    v24 = a4->f0x8_32;
    v25 = v_fmuladd32x4(v_shuffle32x4(v24, v24, 0, 0, 0, 0), v_shuffle32x4(v23, v23, 1, 0, 7, 6), v_fmuladd32x4(v_shuffle32x4(v22, v22, 0, 0, 0, 0), v_shuffle64x2(v18, v20, 1, 2), v_fmuladd32x4(v_shuffle32x4(v3, v3, 0, 0, 0, 0), v_shuffle32x4(v21, v21, 3, 2, 5, 4), v_fmul32x4(v18, v_shuffle32x4(v19, v19, 0, 0, 0, 0)))));
    v26 = *(float_u *)&local_d8[4];
    *(uint128_t *)a4 = v25;
    v27 = (uint128_t)as_u32(v26 * 0.31830987f);
    v28 = v_shuffle32x4(v27, v27, 0, 0, 0, 0);
    v29 = (uint128_t)as_u32(v26 * 0.5f);
    v30 = v_ftosi_rtz32x4(v_fadd32x4(v28, (v28 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000)));
    v31 = v_sitof32x4(v30);
    v32 = v_fmuladd32x4(v31, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v31, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4(v29, v29, 0, 0, 0, 0)));
    v33 = v_fmul32x4(v32, v32);
    v34 = v_fmuladd32x4(v33, v_fmuladd32x4(v33, v_fmuladd32x4(v33, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v35 = v_fmuladd32x4(v_fmul32x4(v33, v32), v_fmuladd32x4(v33, v_fmuladd32x4(v33, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v32);
    v36 = v30 & u128(0x100000001, 0x100000001);
    v37 = v_select32x4(v_eq32x4(v36, 0), v35, v34);
    v38 = v_select32x4(v_sub32x4(0, v36), v35, v34);
    v39 = (uint32_t)v25;
    v40 = v_shuffle32x4(v_fmul32x4(v_select32x4(v_eq32x4(v30 & u128(0x200000002, 0x200000002), 0), v37, v37 ^ u128(0x8000000080000000, 0x8000000080000000)), *(uint128_u *)a3), v_select32x4(v_eq32x4(v_sub32x4(v30, v17) & u128(0x200000002, 0x200000002), 0), v38, v38 ^ u128(0x8000000080000000, 0x8000000080000000)), 0, 1, 2, 7);
    v41 = v40 ^ u128(0x8000000080000000, 0x8000000080000000);
    v42 = v_shuffle32x4(v41, v40, 0, 5, 2, 7);
    v43 = v_shuffle32x4(v41, v40, 4, 1, 2, 7);
    v44 = v_fmuladd32x4(v_shuffle32x4(v25, v25, 2, 2, 6, 6), v_shuffle32x4(v43, v43, 1, 0, 7, 6), v_fmuladd32x4(v_shuffle32x4(v25, v25, 1, 1, 5, 5), v_shuffle64x2(v40, v41, 1, 2), v_fmuladd32x4(v_shuffle32x4(v39, v39, 0, 0, 0, 0), v_shuffle32x4(v42, v42, 3, 2, 5, 4), v_fmul32x4(v_shuffle32x4(v25, v25, 3, 3, 7, 7), v40))));
    *(uint128_t *)a4 = v44;
    v45 = (struct s_1424ad7c0_32 *)sub_144d9f7c0(a2->f0x9c_32);
    if (v45 != NULL) {
        v46 = (void *)v45->f0x1e68_64;
        if (v46 != NULL) {
            v47 = *(uint128_t *)(((char *)(v46)) + 112);
            v48 = (uint32_t)v44;
            v49 = v47 ^ u128(0x8000000080000000, 0x8000000080000000);
            v50 = v_shuffle32x4(v49, v47, 0, 5, 2, 7);
            v51 = v_shuffle32x4(v49, v47, 4, 1, 2, 7);
            *(uint128_t *)a4 = v_fmuladd32x4(v_shuffle32x4(v44, v44, 2, 2, 6, 6), v_shuffle32x4(v51, v51, 1, 0, 7, 6), v_fmuladd32x4(v_shuffle32x4(v44, v44, 1, 1, 5, 5), v_shuffle64x2(v47, v49, 1, 2), v_fmuladd32x4(v_shuffle32x4(v48, v48, 0, 0, 0, 0), v_shuffle32x4(v50, v50, 3, 2, 5, 4), v_fmul32x4(v_shuffle32x4(v44, v44, 3, 3, 7, 7), v47))));
        }
    }
    return;
}

void sub_1424adbc0(uint8_t a1, struct s_1443bbcd0_1 *a2, struct s_1443bbcd0_2 *a3, struct s_1443bbcd0_3 *a4)
{
    struct s_1443bbcd0_0 *v1;

    if ((a1 & 1) != 0) {
        v1 = (struct s_1443bbcd0_0 *)sub_1443bbb80();
        if (v1 != NULL) {
            sub_1443bbcd0(v1, a2, a3, a4); return;
        }
    }
    return;
}

uint64_t sub_1424adc00(struct class_1461eff00 *a1, struct s_1424adc00_1 *a2, void *a3, void *a4)
{
    v256_t v1;
    void *v2, *v3, *v4, *v6, *v17, *v25, *v27, *v40, *v42, *v44, *v72;
    uint64_t v5;
    uint8_t v7, v8, v9, v10, v11, v12, v13;
    struct s_14547cdc0_0 *v14;
    struct s_1400746e0_0 *v15;
    uint128_t v16, v18, v19, v20, v21, v22, v23, v24, v26, v28, v29, v30, v31, v32, v33, v34, v35, v36,
        v37, v38, v39, v41, v43, v45, v46, v47, v48, v49, v50, v51, v52, v53, v54, v55, v56, v57, v58,
        v59, v60, v61, v62, v63, v64, v65, v66, v67, v68, v69, v70, v71, v73, v74, v75, v76, v77, v78,
        v79, v80, v81, v82, v83, v84, v85, v86, v87, v88, v89, v90, v91, v92, v93, v94, v95, v96, v97,
        v98, v99, v100, v101, v102, v103, v104, v105, v106, v107, v108, v109, v110, v111, v112, v113,
        v114, v115, v116, v117, v118, v119, v120, v121, v122, v123, v124, v125, v126, v127, v128, v129,
        v130, v131, v132, v133, v134, v135, v136, v137, v138, v139, v140, v141, v142, v143, v144, v145,
        v146, v147, v148, v149;
    uint8_t local_17c[20];
    uint8_t local_160[16];
    uint128_t local_138;
    uint128_t local_128;
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;
    uint128_t local_e8;
    uint8_t local_d8[16];

    v1 = *(v256_u *)a3;
    v2 = ((char *)(a3)) + 32;
    v3 = ((char *)(a4)) + 32;
    *(v256_u *)v3 = *(v256_u *)v2;
    *(v256_u *)a4 = v1;
    v4 = (void *)sub_144d9fa40(a2->f0x9c_32);
    if (v4 == NULL) {
        return (uint64_t)v4;
    }
    v5 = (uint64_t)((uint32_t)*(uint8_t *)&g_14abc3ad8 << 1) * 3;
    v6 = ((char *)(v4)) + v5;
    v7 = *(uint8_t *)(((char *)(v6)) + 24);
    if (v7 != 30) {
        v8 = v7;
    } else {
        v9 = *(uint8_t *)(((char *)(v6)) + 25);
        if (v9 != 30) {
            v8 = v9;
        } else {
            v10 = *(uint8_t *)(((char *)(v6)) + 26);
            if (v10 != 30) {
                v8 = v10;
            } else {
                v11 = *(uint8_t *)(((char *)(v6)) + 27);
                if (v11 != 30) {
                    v8 = v11;
                } else {
                    v12 = *(uint8_t *)(((char *)(v6)) + 28);
                    if (v12 != 30) {
                        v8 = v12;
                    } else {
                        v13 = *(uint8_t *)(((char *)(v6)) + 29);
                        if (v13 == 30) {
                            return (uint64_t)v4;
                        }
                        v8 = v13;
                    }
                }
            }
        }
    }
    v14 = ((struct s_14300b8a0_0 *)(*(ptr_u *)(((char *)(v4)) + ((uint64_t)v8 << 3) + 160)));
    if (v14 != NULL) {
        sub_14547cdc0(v14, ((struct s_1400095e0_35 *)(local_160)));
        v15 = ((struct class_146699e40 *)(*(ptr_u *)&local_160[8]));
        *(uint32_u *)local_17c = 0xffffffff;
        if ((uint8_t)sub_14006feb0(v15, 0x9d89d325, local_17c) != 0) {
            sub_144edcc30(a2, 0);
            ((void (*)(FD_ANYARGS))sub_1404a9490)(a2->f0x9c_32,   &v16);
            v17 = ((char *)((void *)a1)) + 976;
            v18 = *(uint128_t *)v17;
            v19 = (uint32_t)v16;
            v20 = v_fmin_x86_32x4(v_fmax_x86_32x4(v18, 0), u128(0x3f8000003f800000, 0x3f8000003f800000));
            v21 = v_fround_rdn32x4(v20);
            v22 = v_fmuladd32x4(u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), v_fadd32x4(v21, u128(0x3f0000003f000000, 0x3f0000003f000000)), v_fmul32x4(v20, u128(0x40490fdb40490fdb, 0x40490fdb40490fdb)));
            v23 = v_fmul32x4(v22, v22);
            v24 = v_fmuladd32x4(v23, v_fmuladd32x4(v23, v_fmuladd32x4(v23, v_fmuladd32x4(v23, u128(0x3638ef1d3638ef1d, 0x3638ef1d3638ef1d), u128(0xb9500d01b9500d01, 0xb9500d01b9500d01)), u128(0x3c0888893c088889, 0x3c0888893c088889)), u128(0xbe2aaaabbe2aaaab, 0xbe2aaaabbe2aaaab)), u128(0x3f8000003f800000, 0x3f8000003f800000));
            v25 = ((char *)((void *)a1)) + 912;
            v26 = *(uint128_t *)v25;
            v27 = ((char *)((void *)a1)) + 928;
            v28 = *(uint128_t *)v27;
            v29 = v_fcmp_oeq32x4(v28, u128(0x3fc90fdb40060a92, 0xbfc90fdbc0060a92));
            v30 = v_select32x4(v29, v28, u128(0x3fc90fdb40060a92, 0xbfc90fdbc0060a92));
            v31 = v_select32x4(v29, v26, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_select32x4(v_eq32x4(v_ftosi_rtz32x4(v21) & u128(0x100000001, 0x100000001), 0), v_fmuladd32x4(v_fneg32x4(v22), v24, u128(0x8000000080000000, 0x8000000080000000)), v_fmul32x4(v24, v22)), u128(0x3f0000003f000000, 0x3f0000003f000000)), v_fsub32x4(v28, v26), v26));
            v32 = rcpps(u128(0x3f0000003f000000, 0x3f0000003f000000));
            v33 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v32), u128(0x3f0000003f000000, 0x3f0000003f000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v32, v32), v_shuffle32x4(v19, v19, 0, 0, 0, 0));
            v34 = v_fmin_x86_32x4(v_fmax_x86_32x4(v_fadd32x4(v33, v18 & v29), 0), u128(0x3f8000003f800000, 0x3f8000003f800000));
            v35 = v_fmin_x86_32x4(v_fmax_x86_32x4(v34, 0), u128(0x3f8000003f800000, 0x3f8000003f800000));
            v36 = v_fround_rdn32x4(v35);
            v37 = v_fmuladd32x4(u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), v_fadd32x4(v36, u128(0x3f0000003f000000, 0x3f0000003f000000)), v_fmul32x4(v35, u128(0x40490fdb40490fdb, 0x40490fdb40490fdb)));
            v38 = v_fmul32x4(v37, v37);
            v39 = v_fmuladd32x4(v38, v_fmuladd32x4(v38, v_fmuladd32x4(v38, v_fmuladd32x4(v38, u128(0x3638ef1d3638ef1d, 0x3638ef1d3638ef1d), u128(0xb9500d01b9500d01, 0xb9500d01b9500d01)), u128(0x3c0888893c088889, 0x3c0888893c088889)), u128(0xbe2aaaabbe2aaaab, 0xbe2aaaabbe2aaaab)), u128(0x3f8000003f800000, 0x3f8000003f800000));
            v40 = ((char *)((void *)a1)) + 960;
            v41 = *(uint128_t *)v40;
            v42 = ((char *)((void *)a1)) + 944;
            v43 = *(uint128_t *)v42;
            *(uint128_t *)v27 = v30;
            *(uint128_t *)v17 = v34;
            *(uint128_t *)v25 = v31;
            v44 = ((char *)((void *)a1)) + 992;
            v45 = *(uint128_t *)v44;
            *(uint64_u *)v40 = 0x3f8000003f800000;
            *(uint64_u *)(((char *)(v40)) + 8) = 0x3f8000003f800000;
            v46 = v_fmin_x86_32x4(v_fmax_x86_32x4(v45, 0), u128(0x3f8000003f800000, 0x3f8000003f800000));
            *(uint128_t *)&local_17c[4] = v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_select32x4(v_eq32x4(v_ftosi_rtz32x4(v36) & u128(0x100000001, 0x100000001), 0), v_fmuladd32x4(v_fneg32x4(v37), v39, u128(0x8000000080000000, 0x8000000080000000)), v_fmul32x4(v37, v39)), u128(0x3f0000003f000000, 0x3f0000003f000000)), v_fsub32x4(v30, v31), v31);
            v47 = v_fround_rdn32x4(v46);
            v48 = v_fmuladd32x4(u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), v_fadd32x4(v47, u128(0x3f0000003f000000, 0x3f0000003f000000)), v_fmul32x4(v46, u128(0x40490fdb40490fdb, 0x40490fdb40490fdb)));
            v49 = v_fmul32x4(v48, v48);
            v50 = v_fmuladd32x4(v49, v_fmuladd32x4(v49, v_fmuladd32x4(v49, v_fmuladd32x4(v49, u128(0x3638ef1d3638ef1d, 0x3638ef1d3638ef1d), u128(0xb9500d01b9500d01, 0xb9500d01b9500d01)), u128(0x3c0888893c088889, 0x3c0888893c088889)), u128(0xbe2aaaabbe2aaaab, 0xbe2aaaabbe2aaaab)), u128(0x3f8000003f800000, 0x3f8000003f800000));
            v51 = v_fcmp_oeq32x4(v41, u128(0x3f8000003f800000, 0x3f8000003f800000));
            v52 = v_select32x4(v51, v43, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_select32x4(v_eq32x4(v_ftosi_rtz32x4(v47) & u128(0x100000001, 0x100000001), 0), v_fmuladd32x4(v_fneg32x4(v48), v50, u128(0x8000000080000000, 0x8000000080000000)), v_fmul32x4(v48, v50)), u128(0x3f0000003f000000, 0x3f0000003f000000)), v_fsub32x4(v41, v43), v43));
            *(uint128_t *)v42 = v52;
            v53 = v_fmin_x86_32x4(v_fmax_x86_32x4(v_fadd32x4(v33, v45 & v51), 0), u128(0x3f8000003f800000, 0x3f8000003f800000));
            *(uint128_t *)v44 = v53;
            v54 = v_fmin_x86_32x4(v_fmax_x86_32x4(v53, 0), u128(0x3f8000003f800000, 0x3f8000003f800000));
            v55 = v_fround_rdn32x4(v54);
            v56 = v_fmuladd32x4(u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), v_fadd32x4(v55, u128(0x3f0000003f000000, 0x3f0000003f000000)), v_fmul32x4(v54, u128(0x40490fdb40490fdb, 0x40490fdb40490fdb)));
            v57 = v_fmul32x4(v56, v56);
            v58 = v_fmuladd32x4(v57, v_fmuladd32x4(v57, v_fmuladd32x4(v57, v_fmuladd32x4(v57, u128(0x3638ef1d3638ef1d, 0x3638ef1d3638ef1d), u128(0xb9500d01b9500d01, 0xb9500d01b9500d01)), u128(0x3c0888893c088889, 0x3c0888893c088889)), u128(0xbe2aaaabbe2aaaab, 0xbe2aaaabbe2aaaab)), u128(0x3f8000003f800000, 0x3f8000003f800000));
            v59 = v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_select32x4(v_eq32x4(v_ftosi_rtz32x4(v55) & u128(0x100000001, 0x100000001), 0), v_fmuladd32x4(v_fneg32x4(v56), v58, u128(0x8000000080000000, 0x8000000080000000)), v_fmul32x4(v58, v56)), u128(0x3f0000003f000000, 0x3f0000003f000000)), v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v52), v52);
            sub_144eaac60(((struct s_1405668f0_0 *)(local_160)), local_d8, *(uint32_u *)local_17c);
            v60 = *(uint128_t *)local_d8;
            v61 = *(uint32_u *)&local_d8[12];
            v62 = v_shuffle32x4(v61, v61, 0, 0, 0, 0);
            v63 = v_fadd32x4(v60, v60);
            v64 = v_shuffle32x4(v60, v60, 1, 2, 4, 7);
            v65 = v_shuffle32x4(v60, v60, 2, 0, 5, 7);
            v66 = v_shuffle32x4(v63, v63, 1, 2, 4, 7);
            v67 = v_shuffle32x4(v63, v63, 2, 0, 5, 7);
            v68 = v_fmuladd32x4(v65, v63, v_fmul32x4(v66, v62));
            v69 = v_fmuladd32x4(v_fneg32x4(v62), v67, v_fmul32x4(v64, v63));
            v70 = v_fmuladd32x4(v_fneg32x4(v67), v65, v_fneg32x4(v_fmuladd32x4(v64, v66, u128(0xbf800000bf800000, 0xbf800000bf800000))));
            *(uint128_t *)a4 = v_shuffle32x4(v69, v_shuffle32x4(v70, v68, 0, 5, 2, 3), 4, 5, 2, 3);
            v71 = (uint32_t)v68;
            v72 = ((char *)(a4)) + 16;
            *(uint128_t *)v72 = v_shuffle32x4(v68, v_shuffle32x4(v69, v70, 0, 5, 2, 3), 4, 5, 2, 3);
            *(uint128_t *)v3 = v_shuffle32x4(v70, v_shuffle32x4(v68, v69, 0, 5, 2, 3), 4, 5, 2, 3);
            v73 = (uint32_t)v70;
            v74 = *(uint128_t *)(((char *)((void *)a1)) + 848);
            v75 = *(uint128_t *)(((char *)((void *)a1)) + 864);
            v76 = *(uint128_t *)(((char *)((void *)a1)) + 880);
            v77 = (uint32_t)v69;
            v78 = v_fmuladd32x4(v76, v_shuffle32x4(v69, v69, 2, 2, 6, 6), v_fmuladd32x4(v75, v_shuffle32x4(v68, v68, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v73, v73, 0, 0, 0, 0), v74)));
            *(uint128_t *)a4 = v78;
            v79 = v_fmuladd32x4(v76, v_shuffle32x4(v68, v68, 2, 2, 6, 6), v_fmuladd32x4(v75, v_shuffle32x4(v70, v70, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v77, v77, 0, 0, 0, 0), v74)));
            v80 = v_fmuladd32x4(v76, v_shuffle32x4(v70, v70, 2, 2, 6, 6), v_fmuladd32x4(v75, v_shuffle32x4(v69, v69, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v71, v71, 0, 0, 0, 0), v74)));
            *(uint128_t *)v72 = v79;
            *(uint128_t *)v3 = v80;
            v81 = *(uint128_t *)(((char *)((void *)a1)) + 784);
            v82 = *(uint128_t *)(((char *)((void *)a1)) + 800);
            v83 = *(uint128_t *)(((char *)((void *)a1)) + 816);
            v84 = v_shuffle32x4(v81, v81, 1, 2, 4, 7);
            v85 = v_shuffle32x4(v82, v82, 2, 0, 5, 7);
            v86 = v_shuffle32x4(v81, v81, 2, 0, 5, 7);
            v87 = v_shuffle32x4(v82, v82, 1, 2, 4, 7);
            v88 = v_shuffle32x4(v83, v83, 2, 0, 5, 7);
            v89 = v_shuffle32x4(v83, v83, 1, 2, 4, 7);
            v90 = v_fmuladd32x4(v_fneg32x4(v87), v86, v_fmul32x4(v85, v84));
            v91 = v_fmuladd32x4(v_fneg32x4(v84), v88, v_fmul32x4(v89, v86));
            v92 = v_fmuladd32x4(v_fneg32x4(v89), v85, v_fmul32x4(v88, v87));
            v93 = v_shuffle32x4(v_fmul32x4(v90, v83), 0, 0, 1, 2, 7);
            v94 = v_shuffle32x4(v91, 0, 0, 4, 1, 5);
            v95 = v_fadd32x4(v_shuffle32x4(v93, v93, 0, 2, 4, 6), v_shuffle32x4(v93, v93, 1, 3, 5, 7));
            v96 = v_fadd32x4(v_shuffle32x4(v95, v95, 0, 2, 4, 6), v_shuffle32x4(v95, v95, 1, 3, 5, 7));
            v97 = rcpps(v96);
            v98 = v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v97, v96, u128(0xbf800000bf800000, 0xbf800000bf800000))), v97, v97);
            v99 = v_shuffle32x4(v92, v90, 0, 4, 1, 5);
            v100 = v_fmul32x4(v_shuffle32x4(v99, v94, 0, 4, 1, 5), v98);
            v101 = v_fmul32x4(v_shuffle32x4(v99, v94, 2, 6, 3, 7), v98);
            v102 = v_fmul32x4(v_shuffle32x4(v_shuffle32x4(v92, v90, 2, 6, 3, 7), v_shuffle32x4(v91, 0, 2, 6, 3, 7), 0, 4, 1, 5), v98);
            v103 = (uint32_t)v78;
            v104 = (uint32_t)v79;
            v105 = v_fmuladd32x4(v102, v_shuffle32x4(v78, v78, 2, 2, 6, 6), v_fmuladd32x4(v101, v_shuffle32x4(v78, v78, 1, 1, 5, 5), v_fmul32x4(v100, v_shuffle32x4(v103, v103, 0, 0, 0, 0))));
            v106 = (uint32_t)v80;
            *(uint128_t *)a4 = v105;
            v107 = v_fmuladd32x4(v102, v_shuffle32x4(v79, v79, 2, 2, 6, 6), v_fmuladd32x4(v101, v_shuffle32x4(v79, v79, 1, 1, 5, 5), v_fmul32x4(v100, v_shuffle32x4(v104, v104, 0, 0, 0, 0))));
            *(uint128_t *)v72 = v107;
            v108 = v_fmuladd32x4(v102, v_shuffle32x4(v80, v80, 2, 2, 6, 6), v_fmuladd32x4(v101, v_shuffle32x4(v80, v80, 1, 1, 5, 5), v_fmul32x4(v100, v_shuffle32x4(v106, v106, 0, 0, 0, 0))));
            v109 = v_shuffle32x4(v108, v_shuffle32x4(v105, v107, 0, 5, 2, 3), 4, 5, 2, 3);
            v110 = v_shuffle32x4(v_shuffle32x4(v105, v107, 4, 5, 2, 3), v108, 0, 5, 2, 3);
            *(uint128_t *)v3 = v108;
            v111 = v_shuffle32x4(v110, v110, 1, 2, 4, 4);
            v112 = v_fadd32x4(v_shuffle32x4(v109, v109, 2, 0, 5, 6), v_shuffle32x4(v109, v109, 1, 2, 4, 5));
            v113 = v_fadd32x4(v112, v_shuffle32x4(v109, v109, 0, 1, 6, 4));
            v114 = v_fadd32x4(v_shuffle32x4(v_fsub32x4(v109, v112), v113, 0, 1, 2, 7), u128(0x3f8000003f800000, 0x3f8000003f800000));
            v115 = rsqrtps(v114);
            v116 = v_shuffle32x4(v107, v107, 1, 1, 5, 5);
            v117 = v_shuffle32x4(v108, v108, 2, 2, 6, 6);
            v118 = v_shuffle32x4(v_shuffle32x4(v107, v108, 4, 5, 2, 3), v105, 2, 0, 5, 4);
            v119 = (uint32_t)v105;
            v120 = v_shuffle32x4(v119, v119, 0, 0, 0, 0);
            v121 = v_fadd32x4(v111, v118);
            v122 = v_fsub32x4(v118, v111);
            v123 = v_fmul32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v115, v115), v114), u128(0x3f0000003f000000, 0x3f0000003f000000)), v115, v115));
            v124 = v_shuffle32x4(v121, v122, 4, 1, 2, 3);
            v125 = v_shuffle32x4(v121, v122, 0, 5, 2, 3);
            v126 = (uint32_t)v123;
            v127 = (uint32_t)v_fcmp_olt32x4(0, v113);
            *(uint128_t *)(((char *)((void *)a1)) + 1008) = v_select32x4(v_shuffle32x4(v127, v127, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v123, v123, 3, 3, 7, 7), v_shuffle32x4(v122, v114, 0, 1, 2, 7)), v_select32x4(v_fcmp_olt32x4(v120, v117) & v_fcmp_olt32x4(v116, v117), v_fmul32x4(v_shuffle32x4(v123, v123, 2, 2, 6, 6), v_shuffle32x4(v_shuffle32x4(v121, v122, 1, 0, 6, 6), v114, 0, 1, 6, 3)), v_select32x4(v_fcmp_olt32x4(v120, v116), v_fmul32x4(v_shuffle32x4(v123, v123, 1, 1, 5, 5), v_shuffle32x4(v_shuffle64x2(v125, v125, 1, 2), v114, 0, 5, 2, 3)), v_fmul32x4(v_shuffle32x4(v_shuffle32x4(v124, v124, 0, 2, 5, 4), v114, 4, 1, 2, 3), v_shuffle32x4(v126, v126, 0, 0, 0, 0)))));
            local_118 = *(uint128_t *)v72;
            sub_1454d82b0(&local_e8, &local_118, 2);
            local_128 = *(uint128_t *)(((char *)(a3)) + 16);
            sub_1454d82b0(&local_f8, &local_128, 2);
            v128 = local_e8;
            v129 = *(uint128_t *)&local_17c[4];
            v130 = v_fsub32x4(local_f8, v128);
            v131 = v_fcmp_olt32x4(v130, 0);
            v132 = v_fmuladd32x4(u128(0xc0c90fdbc0c90fdb, 0xc0c90fdbc0c90fdb), v_fround_rtz32x4(v_fmuladd32x4(u128(0x3e22f9833e22f983, 0x3e22f9833e22f983), v_fsub32x4(v130, v_select32x4(v131, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb))), v_select32x4(v131, u128(0xbf800000bf800000, 0xbf800000bf800000), u128(0x3f8000003f800000, 0x3f8000003f800000)))), v130);
            v133 = v_fadd32x4(v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmul32x4(v_select32x4(v_fcmp_ole32x4(0, v132), v_shuffle32x4(v59, v59, 2, 3, 7, 7), v59), v132), v129), v_shuffle32x4(v129, v129, 2, 3, 7, 7)), v128);
            v134 = v_fcmp_olt32x4(v133, 0);
            local_138 = v_fmuladd32x4(u128(0xc0c90fdbc0c90fdb, 0xc0c90fdbc0c90fdb), v_fround_rtz32x4(v_fmuladd32x4(u128(0x3e22f9833e22f983, 0x3e22f9833e22f983), v_fsub32x4(v133, v_select32x4(v134, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb))), v_select32x4(v134, u128(0xbf800000bf800000, 0xbf800000bf800000), u128(0x3f8000003f800000, 0x3f8000003f800000)))), v133);
            sub_1454d8510(&local_108, &local_138, 2);
            v135 = *(uint128_t *)v2;
            v136 = *(uint128_t *)v72;
            *(uint128_t *)v72 = local_108;
            v137 = v_shuffle32x4(v136, v136, 1, 2, 4, 7);
            v138 = v_shuffle32x4(v136, v136, 2, 0, 5, 7);
            v139 = v_fmuladd32x4(v_fneg32x4(v138), v_shuffle32x4(v135, v135, 1, 2, 4, 7), v_fmul32x4(v137, v_shuffle32x4(v135, v135, 2, 0, 5, 7)));
            v140 = v_shuffle32x4(v_fmul32x4(v139, v139), 0, 0, 1, 2, 7);
            v141 = v_fadd32x4(v_shuffle32x4(v140, v140, 0, 2, 4, 6), v_shuffle32x4(v140, v140, 1, 3, 5, 7));
            v142 = v_fadd32x4(v_shuffle32x4(v141, v141, 0, 2, 4, 6), v_shuffle32x4(v141, v141, 1, 3, 5, 7));
            v143 = rsqrtps(v142);
            v144 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v143, v143), v142), u128(0x3f0000003f000000, 0x3f0000003f000000)), v143, v143), v139);
            *(uint128_t *)a4 = v144;
            v145 = v_fmuladd32x4(v_fneg32x4(v137), v_shuffle32x4(v144, v144, 2, 0, 5, 7), v_fmul32x4(v_shuffle32x4(v144, v144, 1, 2, 4, 7), v138));
            v146 = v_shuffle32x4(v_fmul32x4(v145, v145), 0, 0, 1, 2, 7);
            v147 = v_fadd32x4(v_shuffle32x4(v146, v146, 0, 2, 4, 6), v_shuffle32x4(v146, v146, 1, 3, 5, 7));
            v148 = v_fadd32x4(v_shuffle32x4(v147, v147, 0, 2, 4, 6), v_shuffle32x4(v147, v147, 1, 3, 5, 7));
            v149 = rsqrtps(v148);
            *(uint128_t *)v3 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v149, v149), v148), u128(0x3f0000003f000000, 0x3f0000003f000000)), v149, v149), v145);
        }
        v4 = (void *)sub_144e2aa90(local_160);
    }
    return (uint64_t)v4;
}

void class_1461eff00::dtor()
{
    this->vt = ((struct class_1461eff00_vtbl *)((void *)&g_1461eff00));
    sub_1443bbc90();
    this->f0x448_64 = 4;
    this->f0x430_64 = 4;
    this->f0x418_64 = 4;
    this->f0x400_64 = 4;
    ((struct class_1461efe00 *)((struct class_1461efe00 *)this))->dtor(); return;
}

void sub_1424ae600(struct class_1461efe00 *a1, struct s_1424ae600_1 *a2)
{
    *(v256_u *)a2 = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)a2)) + 32) = v256(0, 0, 0, 0);
    a2->f0x0_32 = 0x3f800000;
    a2->f0x14_32 = 0x3f800000;
    a2->f0x28_32 = 0x3f800000;
    ((struct class_1461efe00 *)(a1))->vf9(((char *)((void *)a2)) + 48);
    return;
}

void sub_1424ae630(void *a1)
{
    sub_1424a8910(__noarg, a1); return;
}
