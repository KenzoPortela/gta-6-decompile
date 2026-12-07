#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_144a1e5f0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/stats/stats_140007d30.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/renderer/renderer_140034db0.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/audio/audio_14003ef50.h"
#include "americas/src/sub_story/game/audio/audio_140047dc0.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/weapons/weapons_14006f6c0.h"
#include "americas/src/sub_story/game/scene/scene_14006feb0.h"
#include "americas/src/sub_story/game/network/network_140090860.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b28f0.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/scene/scene_1400fd6e0.h"
#include "americas/src/sub_story/game/task/ai_140132340.h"
#include "americas/src/sub_story/game/task/ai_140188d30.h"
#include "americas/src/sub_story/game/peds/peds_1401a1ca0.h"
#include "americas/src/sub_story/game/peds/peds_1402254e0.h"
#include "americas/src/sub_story/game/peds/peds_140307190.h"
#include "americas/src/sub_story/game/weapons/weapons_1403099a0.h"
#include "americas/src/sub_story/game/scene/scene_140315ab0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1403568b0.h"
#include "americas/src/sub_story/game/system/system_140512ae0.h"
#include "americas/src/sub_story/game/vfx/vfx_140521ee0.h"
#include "americas/src/sub_story/game/peds/peds_1405618f0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1405c9a70.h"
#include "americas/src/sub_story/game/scene/scene_140735dc0.h"
#include "americas/src/sub_story/game/scene/scene_1407391f0.h"
#include "americas/src/sub_story/game/scene/scene_14073a4f0.h"
#include "americas/src/sub_story/game/audio/audio_14076ff70.h"
#include "americas/src/sub_story/game/scene/scene_140a811e0.h"
#include "americas/src/sub_story/game/system/system_140b62c00.h"
#include "americas/src/sub_story/game/renderer/renderer_140b69900.h"
#include "americas/src/sub_story/game/renderer/renderer_140b6a600.h"
#include "americas/src/sub_story/game/task/ai_140d47ec0.h"
#include "americas/src/sub_story/game/system/system_140f318e0.h"
#include "americas/src/sub_story/game/task/ai_14102f0c0.h"
#include "americas/src/sub_story/game/frontend/frontend_14105c410.h"
#include "americas/src/sub_story/game/renderer/renderer_1410c4290.h"
#include "americas/src/sub_story/game/task/ai_1412fdfc0.h"
#include "americas/src/sub_story/game/streaming/streaming_1413afe20.h"
#include "americas/src/sub_story/game/renderer/renderer_142751210.h"
#include "americas/src/sub_story/game/scene/scene_142e7e980.h"
#include "americas/src/sub_story/game/audio/audio_14322d7f0.h"
#include "americas/src/sub_story/game/audio/audio_1432377f0.h"
#include "americas/src/sub_story/game/scene/scene_143401490.h"
#include "americas/src/sub_story/game/scene/scene_143401560.h"
#include "americas/src/sub_story/game/stats/stats_14381d280.h"
#include "americas/src/sub_story/game/script/script_143c27ec0.h"
#include "americas/src/sub_story/game/scene/scene_143c31120.h"
#include "americas/src/sub_story/game/scene/scene_144b909a0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/audio/audio_144d9fa40.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/camera/camera_144e24ee0.h"
#include "americas/src/sub_story/game/peds/peds_144e2a0d0.h"
#include "americas/src/sub_story/game/scene/scene_144e634f0.h"
#include "americas/src/sub_story/game/audio/audio_144eb0860.h"
#include "americas/src/sub_story/game/system/system_144ebf810.h"
#include "americas/src/sub_story/game/peds/peds_144ed0ab0.h"
#include "americas/src/sub_story/game/task/ai_144efb5e0.h"
#include "americas/src/sub_story/game/scene/scene_144f03110.h"
#include "americas/src/sub_story/game/renderer/renderer_144f4a070.h"
#include "americas/src/sub_story/game/script/script_144f60d10.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f96b80.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f998c0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144fca250.h"
#include "americas/src/sub_story/game/renderer/renderer_144fd5130.h"
#include "americas/src/sub_story/game/peds/peds_144fe4680.h"
#include "americas/src/sub_story/game/camera/camera_14501bc50.h"
#include "americas/src/sub_story/game/camera/camera_14501bc80.h"
#include "americas/src/sub_story/game/camera/camera_14501bda0.h"
#include "americas/src/sub_story/game/task/ai_145073c10.h"
#include "americas/src/sub_story/game/camera/camera_1450caf90.h"
#include "americas/src/sub_story/game/task/ai_1450cb0e0.h"
#include "americas/src/sub_story/game/camera/camera_1450e1520.h"
#include "americas/src/sub_story/game/audio/audio_1451a5a90.h"
#include "americas/src/sub_story/game/camera/camera_1451cc460.h"
#include "americas/src/sub_story/game/script/script_14520b510.h"
#include "americas/src/sub_story/game/scene/scene_1452a1570.h"
#include "americas/src/sub_story/game/peds/peds_1452e25d0.h"
#include "americas/src/sub_story/game/renderer/renderer_145302dc0.h"
#include "americas/src/sub_story/game/script/script_1453d54a0.h"
#include "americas/src/sub_story/game/camera/camera_1453e9e70.h"
#include "americas/src/sub_story/game/scene/scene_1453fe500.h"
#include "americas/src/sub_story/game/scene/scene_14548ee10.h"

int32_t sub_144a1e5f0(struct s_144a1e5f0_0 *a1, uint32_t a2, void *a3, uint32_t a4)
{
    uint32_t v1, v7;
    struct s_144a1e5f0_32 *v2;
    struct s_144e2ab70_1 *v3;
    struct s_144a1e5f0_33 *v4;
    struct s_144e2ab30_2 *v5;
    uint64_t v6, v55;
    uint128_t v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25,
        v26, v27, v28, v29, v30, v31, v32, v33, v34, v36, v37, v38, v39, v40, v41, v42, v43, v44, v45,
        v46, v47, v48, v49, v50, v51, v52, v53, v54;
    bool v35;
    uint32_t local_13c;
    uint8_t local_138[64];
    uint8_t local_f0[16];

    v1 = a1->f0x9c_32;
    v2 = (struct s_144a1e5f0_32 *)sub_144d9fa40(v1);
    if (v2 == NULL || v2->f0x408_32 != *(uint32_u *)&g_14abbef44) {
        return 0;
    }
    v3 = (struct s_144e2ab70_1 *)class_1462e6510__vf21((struct class_1462e6510 *)a1);
    if (v3 == NULL) {
        return 0;
    }
    v4 = (struct s_144a1e5f0_33 *)sub_1451cc460(v1);
    if (v4 == NULL) {
        return 0;
    }
    v5 = (struct s_144e2ab30_2 *)sub_143401490(((struct s_143401490_0 *)(v4->f0x100_64)));
    if (v5 == NULL) {
        return 0;
    }
    sub_144e2ab00(((struct s_1405668f0_0 *)(local_f0)), v3, v5);
    v6 = sub_14006feb0(((struct class_146699e40 *)(*(uint64_u *)&local_f0[8])), a2, &local_13c);
    if (__builtin_expect(!!((uint8_t)v6 == 0), 0)) {
        sub_144e2aa90(local_f0);
        return v6;
    }
    sub_1405668f0(((struct s_1405668f0_0 *)(local_f0)), local_13c, local_138);
    if (__builtin_expect(!!(a4 != 1), 0)) {
        v7 = (uint32_t)sub_1400e2fa0(((struct s_1400776a0_33 *)(v4->f0xd0_64)), v4->f0x5f0_32, 0);
    } else {
        ((void (*)(FD_ANYARGS))sub_143401560)(v4,   &v8);
        v7 = v8;
    }
    v9 = *(uint128_t *)&local_138[48];
    v10 = *(uint128_t *)&local_138[32];
    v11 = *(uint128_t *)&local_138[16];
    v12 = *(uint128_t *)local_138;
    v13 = v_shuffle32x4(v9, v_fadd32x4(v9, v_shuffle32x4((uint128_t)v7, (uint128_t)v7, 0, 0, 0, 0)), 0, 1, 6, 3);
    v14 = v_shuffle32x4(v_fmul32x4(v10, v10), 0, 0, 1, 2, 7);
    v15 = v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7));
    v16 = v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7));
    v17 = v_shuffle32x4(v_fmul32x4(v11, v11), 0, 0, 1, 2, 7);
    v18 = v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7));
    v19 = v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7));
    v20 = v_shuffle32x4(v_fmul32x4(v12, v12), 0, 0, 1, 2, 7);
    v21 = v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7));
    v22 = v_fadd32x4(v_shuffle32x4(v21, v21, 0, 2, 4, 6), v_shuffle32x4(v21, v21, 1, 3, 5, 7));
    v23 = rsqrtps(v22);
    v24 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v22, v_fmul32x4(v23, v23)), u128(0x3f0000003f000000, 0x3f0000003f000000)), v23, v23), v12);
    v25 = rsqrtps(v19);
    v26 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v25, v25), v19), u128(0x3f0000003f000000, 0x3f0000003f000000)), v25, v25), v11);
    v27 = rsqrtps(v16);
    v28 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v27, v27), v16), u128(0x3f0000003f000000, 0x3f0000003f000000)), v27, v27), v10);
    v29 = v_shuffle32x4(v_fmul32x4(v28, v26), 0, 0, 1, 2, 7);
    v30 = v_shuffle32x4(v_fmul32x4(v28, v24), 0, 0, 1, 2, 7);
    v31 = v_shuffle32x4(v_fmul32x4(v26, v24), 0, 0, 1, 2, 7);
    v32 = v_fadd32x4(v_shuffle32x4(v29, v29, 0, 2, 4, 6), v_shuffle32x4(v29, v29, 1, 3, 5, 7));
    v33 = v_fadd32x4(v_shuffle32x4(v30, v30, 0, 2, 4, 6), v_shuffle32x4(v30, v30, 1, 3, 5, 7));
    v34 = v_fadd32x4(v_shuffle32x4(v31, v31, 0, 2, 4, 6), v_shuffle32x4(v31, v31, 1, 3, 5, 7));
    v35 = ~(v_fcmp_ole32x4(v_fmax_x86_32x4(v_fadd32x4(v22, u128(0xbf800000bf800000, 0xbf800000bf800000)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v_fmax_x86_32x4(v_fadd32x4(v19, u128(0xbf800000bf800000, 0xbf800000bf800000)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v_fadd32x4(v16, u128(0xbf800000bf800000, 0xbf800000bf800000)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))), u128(0x3c23d70a3c23d70a, 0x3c23d70a3c23d70a)) & v_fcmp_ole32x4(v_fmax_x86_32x4(v_fadd32x4(v_shuffle32x4(v34, v34, 0, 2, 4, 6), v_shuffle32x4(v34, v34, 1, 3, 5, 7)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v_fmax_x86_32x4(v_fadd32x4(v_shuffle32x4(v33, v33, 0, 2, 4, 6), v_shuffle32x4(v33, v33, 1, 3, 5, 7)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v_fadd32x4(v_shuffle32x4(v32, v32, 0, 2, 4, 6), v_shuffle32x4(v32, v32, 1, 3, 5, 7)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))), u128(0x3c23d70a3c23d70a, 0x3c23d70a3c23d70a))) == 0;
    if (as_f32((uint32_t)v19) > 1e-6f && !v35) {
        v36 = v26 & v_fcmp_olt32x4(0, v19);
        v37 = v_shuffle32x4(v36, v36, 2, 0, 5, 7);
        v38 = v_shuffle32x4(v36, v36, 1, 2, 4, 7);
        v39 = v_fmuladd32x4(v_fneg32x4(v38), v_shuffle32x4(v12, v12, 2, 0, 5, 7), v_fmul32x4(v37, v_shuffle32x4(v12, v12, 1, 2, 4, 7)));
        v40 = v_fmuladd32x4(v_fneg32x4(v37), v_shuffle32x4(v39, v39, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v39, v39, 2, 0, 5, 7), v38));
        v41 = v_shuffle32x4(v_fmul32x4(v36, v36), 0, 0, 1, 2, 7);
        v42 = v_fadd32x4(v_shuffle32x4(v41, v41, 0, 2, 4, 6), v_shuffle32x4(v41, v41, 1, 3, 5, 7));
        v43 = v_fadd32x4(v_shuffle32x4(v42, v42, 0, 2, 4, 6), v_shuffle32x4(v42, v42, 1, 3, 5, 7));
        v44 = rsqrtps(v43);
        v45 = v_shuffle32x4(v_fmul32x4(v39, v39), 0, 0, 1, 2, 7);
        v46 = v_fadd32x4(v_shuffle32x4(v45, v45, 0, 2, 4, 6), v_shuffle32x4(v45, v45, 1, 3, 5, 7));
        v47 = v_fadd32x4(v_shuffle32x4(v46, v46, 0, 2, 4, 6), v_shuffle32x4(v46, v46, 1, 3, 5, 7));
        v48 = rsqrtps(v47);
        v49 = v_shuffle32x4(v_fmul32x4(v40, v40), 0, 0, 1, 2, 7);
        v50 = v_fadd32x4(v_shuffle32x4(v49, v49, 0, 2, 4, 6), v_shuffle32x4(v49, v49, 1, 3, 5, 7));
        v51 = v_fadd32x4(v_shuffle32x4(v50, v50, 0, 2, 4, 6), v_shuffle32x4(v50, v50, 1, 3, 5, 7));
        v52 = rsqrtps(v51);
        v11 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v44, v44), v43), u128(0x3f0000003f000000, 0x3f0000003f000000)), v44, v44), v36);
        v12 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v52, v52), v51), u128(0x3f0000003f000000, 0x3f0000003f000000)), v52, v52), v40);
        v10 = v_fmul32x4(v39, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v48, v48), v47), u128(0x3f0000003f000000, 0x3f0000003f000000)), v48, v48));
    }
    *(uint128_t *)a3 = v12;
    *(uint128_t *)(((char *)(a3)) + 16) = v_shuffle32x4(v11, 0, 0, 1, 2, 7);
    v53 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
    v54 = v_fround_rtz32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v53), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v53, v53), v13));
    v55 = v_truncsats32to16x4(v_ftosi_rtz32x4(v54));
    *(uint128_t *)(((char *)(a3)) + 32) = v_shuffle32x4(v10, 0, 0, 1, 2, 7);
    *(uint128_t *)(((char *)(a3)) + 48) = v_shuffle32x4(v_shuffle32x4(v13, v_fmuladd32x4(v_fneg32x4(v54), u128(0x4200000042000000, 0x4200000042000000), v13), 4, 5, 2, 3), ((uint128_t)v55 << 64) | v55, 0, 1, 2, 4);
    sub_144e2aa90(local_f0);
    return v6;
}

int32_t sub_144a1ea50(struct s_144a1ea50_0 *a1, uint32_t a2, void *a3, uint32_t a4)
{
    uint32_t v1, v7;
    struct s_144a1ea50_32 *v2;
    struct s_144a1ea50_33 *v3;
    struct s_144a1ea50_34 *v4;
    struct s_144e2ab30_2 *v5;
    uint64_t v6;
    uint128_t v8, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26,
        v27, v28, v29;
    void *v9, *v30;
    uint32_t local_94;
    uint8_t local_90[16];

    v1 = a1->f0x9c_32;
    v2 = (struct s_144a1ea50_32 *)sub_144d9fa40(v1);
    if (v2 == NULL || v2->f0x408_32 != *(uint32_u *)&g_14abbef44) {
        return 0;
    }
    v3 = (struct s_144a1ea50_33 *)class_1462e6510__vf21((struct class_1462e6510 *)a1);
    if (v3 == NULL) {
        return 0;
    }
    v4 = (struct s_144a1ea50_34 *)sub_1451cc460(v1);
    if (v4 == NULL) {
        return 0;
    }
    v5 = (struct s_144e2ab30_2 *)sub_143401490(((struct s_143401490_0 *)(v4->f0x100_64)));
    if (v5 == NULL) {
        return 0;
    }
    sub_144e2ab00(((struct s_1405668f0_0 *)(local_90)), v3, v5);
    v6 = sub_14006feb0(((struct class_146699e40 *)(*(uint64_u *)&local_90[8])), a2, &local_94);
    if (__builtin_expect(!!((uint8_t)v6 == 0), 0)) {
        sub_144e2aa90(local_90);
        return v6;
    }
    sub_1453fe500(((struct s_1405668f0_0 *)(local_90)), local_94, a3);
    if (__builtin_expect(!!(a4 != 1), 0)) {
        v7 = (uint32_t)sub_1400e2fa0(((struct s_1400776a0_33 *)(v4->f0xd0_64)), v4->f0x5f0_32, 0);
    } else {
        ((void (*)(FD_ANYARGS))sub_143401560)(v4,   &v8);
        v7 = v8;
    }
    v9 = (void *)v3->f0x8_64;
    v10 = *(uint128_t *)v9;
    v11 = *(uint128_t *)(((char *)(v9)) + 16);
    v12 = *(uint128_t *)(((char *)(v9)) + 32);
    v13 = v_shuffle32x4(v10, v10, 1, 2, 4, 7);
    v14 = v_shuffle32x4(v11, v11, 2, 0, 5, 7);
    v15 = v_shuffle32x4(v10, v10, 2, 0, 5, 7);
    v16 = v_shuffle32x4(v11, v11, 1, 2, 4, 7);
    v17 = v_shuffle32x4(v12, v12, 1, 2, 4, 7);
    v18 = v_shuffle32x4(v12, v12, 2, 0, 5, 7);
    v19 = v_fmuladd32x4(v_fneg32x4(v16), v15, v_fmul32x4(v14, v13));
    v20 = v_fmuladd32x4(v_fneg32x4(v13), v18, v_fmul32x4(v17, v15));
    v21 = v_fmuladd32x4(v_fneg32x4(v17), v14, v_fmul32x4(v18, v16));
    v22 = v_shuffle32x4(v_fmul32x4(v19, v12), 0, 0, 1, 2, 7);
    v23 = v_fadd32x4(v_shuffle32x4(v22, v22, 0, 2, 4, 6), v_shuffle32x4(v22, v22, 1, 3, 5, 7));
    v24 = v_fadd32x4(v_shuffle32x4(v23, v23, 0, 2, 4, 6), v_shuffle32x4(v23, v23, 1, 3, 5, 7));
    v25 = rcpps(v24);
    v26 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v25, v24, u128(0xbf800000bf800000, 0xbf800000bf800000)), v25, v_fneg32x4(v25)), u128(0x80000000bf800000, 0x8000000080000000));
    v27 = v_shuffle32x4(v21, v19, 0, 4, 1, 5);
    v28 = v_shuffle32x4(v20, 0, 0, 4, 1, 5);
    v29 = (uint32_t)v26;
    v30 = ((char *)(a3)) + 48;
    *(uint128_t *)v30 = v_fmuladd32x4(v_shuffle32x4((uint128_t)v7, (uint128_t)v7, 0, 0, 0, 0), v_fmuladd32x4(v_shuffle32x4(v_shuffle32x4(v21, v19, 2, 6, 3, 7), v_shuffle32x4(v20, 0, 2, 6, 3, 7), 0, 4, 1, 5), v_shuffle32x4(v26, v26, 2, 2, 6, 6), v_fmuladd32x4(v_shuffle32x4(v27, v28, 2, 6, 3, 7), v_shuffle32x4(v26, v26, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v29, v29, 0, 0, 0, 0), v_shuffle32x4(v27, v28, 0, 4, 1, 5)))), *(uint128_u *)v30);
    sub_144e2aa90(local_90);
    return v6;
}

int8_t sub_144a1ec40(uint32_t a1)
{
    struct s_144a1ec40_32 *v1;
    struct s_144a1ec40_33 *v2;
    uint64_t v3;
    uint32_t v4;

    v1 = (struct s_144a1ec40_32 *)sub_144dd7540(a1);
    v2 = (struct s_144a1ec40_33 *)sub_144e63d10(a1);
    if (v1 == NULL || (v1->f0x39_8 & 1) == 0) {
        if (v2 == NULL) {
            v3 = 0;
            return (uint8_t)v3 | 0;
        }
        v3 = 0;
    } else {
        v3 = sub_1400cbe90(v2->f0x8_64);
    }
    v4 = v2->f0x234_32;
    if ((v4 >> 24) & 1) {
        return (uint8_t)v3 | 1;
    }
    return (uint8_t)v3 | (uint8_t)((v4 >> 17) & 1);
}

void sub_144a1eca0(void)
{
    struct s_1452e2b10_0 *v1;
    uint64_t v2, v5, v6;
    uint16_t v3;
    void *v4, *v7;
    struct s_1450cb0e0_0 *v8;

    v1 = ((struct s_1400016d0_33 *)(*(ptr_u *)&g_1480129a0));
    if (v1 != NULL) {
        sub_1452e2b10(v1, *(uint16_u *)&g_148012998);
    }
    *(uint64_u *)&g_1480129a0 = 0;
    *(uint32_u *)&g_14801298c = 0;
    v2 = *(uint64_u *)&g_148012990;
    if (v2 != 0) {
        sub_144d9c130(v2);
    }
    *(uint32_u *)&g_148012988 = 0;
    *(uint64_u *)&g_148012990 = 0;
    v3 = *(uint16_u *)&g_148012982;
    if (v3 == 0) {
        return;
    }
    v4 = *(ptr_u *)&g_148012978;
    v5 = (uint64_t)((uint32_t)v3 << 3) * 3;
    v6 = 0;
    do {
        v7 = ((char *)(v4)) + v6;
        v8 = ((struct s_1400016d0_33 *)(*(ptr_u *)v7));
        if (v8 != NULL) {
            sub_1450cb0e0(v8, v7);
        }
        v6 = v6 + 24;
        *(uint64_u *)v7 = 0;
    } while (v5 != v6);
    if (v4 != NULL) {
        sub_144d9c130(((uint64_t)(v4))); return;
    }
    return;
}

void *sub_144a1ed60(void *a1)
{
    uint64_t v1;
    struct s_144a1ed60_32 *v2;
    uint8_t v3, v4, v5, v7;
    struct s_144a1ed60_33 *v6;

    v1 = sub_144eb0860();
    v2 = (struct s_144a1ed60_32 *)sub_145073c10();
    v3 = v2->f0xbef_8;
    v4 = *(uint8_t *)(v1 + 341);
    if (*(int8_t *)(v1 + 340) < 0) {
        v5 = 1;
    } else {
        v5 = (v4 >> 1) & v3;
    }
    if ((v4 & 8) == 0) {
        if (((v4 >> 6) & v3) == 0 && ((((v4 & 4) >> 2) | (v5 | v4)) & 1) == 0) {
            return NULL;
        }
    }
    v6 = (struct s_144a1ed60_33 *)VCALL(a1, 4)(a1, v3);
    if (v6 == NULL) {
        return NULL;
    }
    v7 = v6->f0x30_8;
    if (__builtin_expect(!!(v7 == 3), 1)) {
        return (void *)v6;
    }
    if (v7 != 2) {
        return NULL;
    }
    return sub_14520d610();
}

void sub_144a1edf0(struct s_144a1edf0_0 *a1, void *a2)
{
    uint16_t v1, v6;
    uint64_t v2, v4, v5, v9, v11, v23;
    void *v3, *v7, *v10, *v19, *v20, *v21, *v24;
    uint32_t v8, v14, v16, v17, v18, v22;
    struct s_144a1edf0_32 *v12;
    struct s_144a1edf0_33 *v13;
    struct s_144a1edf0_34 *v15;
    struct s_144a1edf0_35 *v25;
    uint8_t local_88[32];
    uint8_t local_68[48];

    v1 = *(uint16_u *)&g_148012980;
    if (__builtin_expect(!!(v1 == 0), 0)) {
        v2 = (uint64_t)a2;
    } else {
        v3 = *(ptr_u *)&g_148012978;
        v4 = 16;
        v5 = 0;
        v6 = v1;
        do {
            v7 = ((char *)(v3)) + v4;
            if (*(uint64_u *)(((char *)(v7)) - 16) != (uint64_t)a1) goto continue_b5;
            v8 = *(uint32_u *)v7;
            ((__regs_t (*)(FD_ANYARGS))sub_144ed0ab0)(3,   &v9);
            if (v8 == (uint32_t)v9) {
                return;
            }
            v6 = *(uint16_u *)&g_148012980;
            v3 = *(ptr_u *)&g_148012978;
        continue_b5:
            v5 = v5 + 1;
            v2 = v6;
            v4 = v4 + 24;
        } while (v5 < v2);
    }
    v10 = ((char *)(a2)) + 3;
    sub_144a1efb0(a1, (v2 & 0xffffffffffffff00) | *(uint8_t *)v10);
    if (*(uint8_t *)a2 != 1) {
        v11 = __clobbered_rdx;
    } else {
        v12 = (struct s_144a1edf0_32 *)sub_1450e1520(a1->f0x9c_32);
        if (v12 == NULL) {
            v11 = __clobbered_rdx;
        } else {
            v13 = (struct s_144a1edf0_33 *)v12->f0x88_64;
            if (v13 == NULL) {
                v11 = __clobbered_rdx;
            } else {
                v14 = v13->f0x18_32;
                if (__builtin_expect(!!(v14 == 0x1ffff), 0)) {
                    v11 = v14;
                } else {
                    v15 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe2e8));
                    v16 = v14 & 0x1ffff;
                    v17 = *(uint32_u *)(v15->f0x28_64 + ((uint64_t)v16 << 2));
                    if ((~v17 & v15->f0x30_32) != 0) {
                        v11 = v14;
                    } else {
                        v18 = v14 & 0xfffe0000;
                        if ((v17 & 0x7fe0000) != v18) {
                            v11 = v18;
                        } else {
                            v19 = (void *)v15->f0x0_64;
                            if (v19 == NULL) {
                                v11 = v18;
                            } else {
                                v20 = ((char *)(v19)) + v16 * v15->f0x8_32;
                                if ((uint8_t)sub_144a1f420(v20) != 0) {
                                    v11 = __clobbered_rdx;
                                } else {
                                    sub_144a1efb0(((struct s_1400016d0_33 *)(v20)), (__clobbered_rdx & 0xffffffffffffff00) | *(uint8_t *)v10);
                                    v11 = __clobbered_rdx;
                                }
                            }
                        }
                    }
                }
            }
        }
    }
    if (*(uint8_t *)(((char *)(a2)) + 1) == 1) {
        v21 = (void *)sub_144fe4680(a1);
        if (v21 != NULL) {
            sub_144a1edf0(((struct s_1400016d0_33 *)(v21)), a2);
        }
        if ((uint8_t)sub_1451a5a90(a1) == 0) {
            v11 = __clobbered_rdx;
        } else {
            *(v256_u *)&local_68[16] = v256(0, 0, 0, 0);
            *(v256_u *)local_68 = v256(0, 0, 0, 0);
            v22 = (uint32_t)sub_14105cf50(a1, local_68, 6);
            if (v22 == 0) {
                v11 = __clobbered_rdx;
            } else {
                v23 = 0;
                do {
                    v24 = *(ptr_u *)(local_88 + (v23 << 3) + 32);
                    if (v24 != v21 && v24 != NULL && v24 != a1) {
                        sub_144a1edf0(((struct s_1400016d0_33 *)(v24)), a2);
                    }
                    v23 = v23 + 1;
                } while (v22 != v23);
                v11 = __clobbered_rdx;
            }
        }
    }
    v25 = (struct s_144a1edf0_35 *)sub_144f96b80();
    if (v25 == NULL) {
        return;
    }
    if ((uint8_t)sub_144efb5e0(((struct class_1463e5de0 *)(v25->f0x20_64)), v25->f0xfa_8) == 0) {
        return;
    }
    sub_144a1efb0(v25, (v11 & 0xffffffffffffff00) | *(uint8_t *)v10); return;
}

void sub_144a1efb0(struct s_144a1efb0_0 *a1, uint32_t a2)
{
    uint128_t xmm8;
    struct s_144a1efb0_32 *v1;
    struct s_144a1efb0_33 *v2;
    uint64_t v3, v5, v6, v11, v12, v14, v15, v17, v22, v25, v31, v34, v54;
    int8_t v4;
    int16_t v7, v32, v52, v53;
    struct s_144a1efb0_34 *v8, *v10, *v13, *v33;
    bool v9;
    void *v16, *v18, *v19, *v26, *v27, *v28, *v29;
    struct s_1450caf90_0 *v20;
    v256_t v21, v23, v24, v30;
    struct s_1450cb0e0_0 *v35;
    uint32_t v36, v37, v38, v39, v40, v41, v55, v56;
    uint128_t v42, v43;
    float v44, v45, v46, v47, v48, v49, v50, v51;
    struct s_144a1efb0_35 *v57;
    struct s_144a1efb0_36 *v58;
    struct s_144a1efb0_37 *v59;
    uint8_t local_7d;
    uint32_t local_7c;
    uint64_t local_78;
    uint64_t local_70;

    if (a1->f0x30_8 == 2) {
        return;
    }
    v1 = (struct s_144a1efb0_32 *)sub_140a815f0();
    if (v1 == NULL) {
        v2 = NULL;
    } else {
        v2 = (struct s_144a1efb0_33 *)sub_144b909a0(((void *)(v1->f0x1170_64)), ((void *)(v1->f0x1178_64)));
    }
    v3 = sub_144a1f470();
    v4 = (uint8_t)v3 | (uint8_t)a2;
    v5 = ((uint64_t)(uint32_t)v3 & 0xffffffffffffff00) | v4;
    ((__regs_t (*)(FD_ANYARGS))sub_144ed0ab0)(3,   &v6);
    v7 = *(uint16_u *)&g_148012980;
    v8 = ((struct s_144a1efb0_34 *)(*(ptr_u *)&g_148012978));
    v9 = v7 == 0;
    if (!v9) {
        v10 = v8;
        v11 = v7;
        do {
            if (v10->f0x0_64 == (uint64_t)a1) goto L_b38;
            v10 = ((struct s_144a1efb0_34 *)(((char *)((void *)v10)) + 24));
            v11 = v11 - 1;
        } while (v11 != 0);
    }
    if (v7 != *(uint16_u *)&g_148012982) {
        v12 = v7;
        v13 = v8;
    } else {
        v14 = (uint64_t)v7 << 3;
        local_7c = v6;
        local_78 = (uint64_t)v8;
        local_7d = v4;
        local_70 = (uint64_t)v2;
        v15 = (v14 + 128) * 3;
        v13 = (struct s_144a1efb0_34 *)sub_144d9c140(8, v15);
        if (!v9) {
            v16 = ((char *)((void *)v8)) + 8;
            v5 = v14 + ((uint64_t)v7 << 4);
            v17 = 0;
            do {
                v18 = ((char *)((void *)v13)) + v17;
                if (v18 == NULL) goto continue_b15;
                v19 = ((char *)(v16)) + v17;
                v20 = ((struct s_1400016d0_33 *)(*(ptr_u *)(((char *)(v19)) - 8)));
                *(ptr_u *)v18 = v20;
                if (v20 != NULL) {
                    sub_1450caf90(v20, v18);
                }
                *(uint32_u *)(((char *)(v18)) + 16) = *(uint32_u *)(((char *)(v19)) + 8);
                *(uint64_u *)(((char *)(v18)) + 8) = *(uint64_u *)v19;
            continue_b15:
                v17 = v17 + 24;
            } while (v5 != v17);
        }
        v21 = concat256_128(__clobbered_ymm3h, __clobbered_xmm3);
        v22 = (uint64_t)((uint32_t)v7 << 3) * 3;
        v23 = zext256_64((v15 - v22 - 24) / 24);
        v24 = or256(v_shuffle64x4(v23, v23, 0, 0, 0, 0), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
        v25 = 0;
        do {
            v26 = ((char *)((void *)v13)) + v22;
            v27 = ((char *)(v26)) + 48;
            v28 = ((char *)(v26)) + 72;
            v29 = ((char *)(v26)) + 24;
            v30 = xor256(or256(v_sgt64x4(xor256(or256(v_shuffle64x4(zext256_64(v25), zext256_64(v25), 0, 0, 0, 0), v256(0x3, 0x2, 0x1, 0x0)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v24), v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)(uint64_t)v27, (uint128_t)(uint64_t)v28, 0, 2), v_shuffle64x2((uint128_t)(uint64_t)v26, (uint128_t)(uint64_t)v29, 0, 2)), v256(0, 0, 0, 0))), v_eq32x8(v21, v21));
            if ((trunc8_256(v30) & 1) != 0) {
                *(uint64_u *)v26 = 0;
            }
            v31 = v_truncsats32to16x4(extract128_256(v30, 128));
            if (((uint8_t)(v_truncsats32to16x4(trunc128_256(v30)) >> 32) & 1) != 0) {
                *(uint64_u *)v29 = 0;
            }
            if (((uint8_t)v31 & 1) != 0) {
                *(uint64_u *)v27 = 0;
            }
            if (((uint8_t)(v31 >> 32) & 1) != 0) {
                *(uint64_u *)v28 = 0;
            }
            v22 = v22 + 96;
            v25 = v25 + 4;
        } while (v25 != 16);
        v32 = *(uint16_u *)&g_148012982;
        if (v32 != 0) {
            v33 = v8;
            v34 = (uint64_t)((uint32_t)v32 << 3) * 3;
            for (;;) {
                v35 = (struct s_1450cb0e0_0 *)v33->f0x0_64;
                if (v35 != NULL) {
                    sub_1450cb0e0(v35, v33);
                }
                v33->f0x0_64 = 0;
                v5 = v34 - 24;
                if (v34 != 24) {
                    v33 = ((struct s_144a1efb0_34 *)(((char *)((void *)v33)) + 24));
                    v34 = v5;
                } else {
                    break;
                }
            }
        }
        if (v8 != NULL) {
            sub_144d9c130(((uint64_t)(v8)));
        }
        *(uint16_u *)&g_148012982 = v7 + 16;
        *(ptr_u *)&g_148012978 = v13;
        v12 = *(uint16_u *)&g_148012980;
        v5 = (v5 & 0xffffffffffffff00) | v4;
    }
    *(uint16_u *)&g_148012980 = v12 + 1;
    v10 = ((struct s_144a1efb0_34 *)(((char *)((void *)v13)) + (uint64_t)(uint16_t)v12 * 24));
    sub_145302dc0(v10, a1);
    v10->f0x8_16 = 0;
    if ((((uint8_t)v5 ^ 1) | (v2 == NULL)) != 0) {
        v36 = v6;
        v10->f0xc_32 = v36;
    } else {
        v37 = (uint32_t)v6 - v2->f0x0_32;
        v10->f0xc_32 = v37;
    }
L_b38:
    v10->f0x10_32 = v6;
    if (((v2 == NULL) | (uint8_t)v5) == 0) {
        v38 = (uint32_t)v6 - v10->f0xc_32;
        v39 = v2->f0x0_32;
        v40 = v2->f0x8_32;
        v41 = v2->f0xc_32;
        if (v38 >= v39) {
            if ((uint32_t)sub_143c31160(a1) <= v41) goto L_144a1f2be;
            v42 = insert128(xmm8, as_u32((float)(int64_t)(uint64_t)v41), 0, 32);
            v43 = insert128(xmm8, as_u32((float)(int64_t)(uint64_t)v40), 0, 32);
            v44 = (float)(int64_t)(uint64_t)v39;
            v45 = (float)(int64_t)(uint64_t)v38;
            if (v39 == 0) {
                v46 = as_f32((uint32_t)v_select32x4(insert128(xmm8, (uint32_t)-(int32_t)(v44 <= v45), 0, 32), v42, v43));
                sub_143c27ec0(a1, f32_to_i64_trunc(v46), 0);
                goto L_b53;
            }
            v47 = f32_fma(f32_min_x86(1.0f, v45 / v44), as_f32((uint32_t)v42) - as_f32((uint32_t)v43), as_f32((uint32_t)v43));
        } else {
            v48 = (float)(int64_t)(uint64_t)v38;
            v49 = (float)(int64_t)(uint64_t)v39;
            v50 = (float)(int64_t)(uint64_t)v41;
            v51 = (float)(int64_t)(uint64_t)v40;
            v47 = f32_fma(f32_min_x86(1.0f, v48 / v49), v50 - v51, v51);
        }
        sub_143c27ec0(a1, f32_to_i64_trunc(v47), 0);
        goto L_b53;
    }
L_144a1f2be:
    v52 = v10->f0x8_16;
    v53 = a1->f0x98_16;
    if (((uint8_t)v53 & 2) == 0) {
        v54 = v52;
    } else {
        v55 = (uint32_t)v52 | 2;
        v10->f0x8_16 = v55;
        v54 = v55;
    }
    if ((v53 >> 11) & 1) {
        v56 = (uint32_t)v54 | 0x800;
        v10->f0x8_16 = v56;
        v54 = v56;
    }
    sub_142751210(a1, v54, 0);
    if (a1->f0x30_8 == 3) {
        v57 = (struct s_144a1efb0_35 *)sub_144f03110(a1->f0x9c_32);
        if (v57 != NULL) {
            v58 = (struct s_144a1efb0_36 *)v57->f0x38_64;
            if (v58 != NULL) {
                sub_142e7e980(v58->f0x10_32);
            }
        }
    }
L_b53:
    v59 = (struct s_144a1efb0_37 *)sub_144f99da0(a1->f0x9c_32);
    if (v59 != NULL) {
        while (v59->f0x30_8 != 3) {
            sub_144a1efb0(v59, a2);
            v59 = (struct s_144a1efb0_37 *)sub_144f99dc0(v59->f0x9c_32);
            if (v59 == NULL) break;
        }
    }
    return;
}

int8_t sub_144a1f420(void *a1)
{
    uint16_t v1;
    void *v2, *v5;
    uint64_t v3, v4;

    v1 = *(uint16_u *)&g_148012980;
    if (v1 == 0) {
        return 0;
    }
    v2 = *(ptr_u *)&g_148012978;
    if (__builtin_expect(!!(*(uint64_u *)v2 == (uint64_t)a1), 0)) {
        return 1;
    }
    v3 = (uint64_t)v1 - 1;
    v4 = 0;
    v5 = ((char *)(v2)) + 24;
    for (;;) {
        if (v3 == v4) {
            v4 = v1;
            break;
        }
        v4 = v4 + 1;
        if (*(uint64_u *)v5 == (uint64_t)a1) break;
        v5 = ((char *)(v5)) + 24;
    }
    return v4 < v1;
}

int32_t sub_144a1f470(void)
{
    uint64_t rbx;
    struct s_144a1f470_32 *v1;
    uint32_t v2;
    struct s_144a1f470_34 *v3;
    struct s_144a1f470_35 *v4;

    v1 = (struct s_144a1f470_32 *)sub_145073c10();
    v2 = (rbx & 0xffffffffffffff00) | 1;
    if (v1->f0xbf2_8 != 0) {
        return v2;
    }
    if (*(uint8_t *)(((char *)(sub_145073c10())) + 3057) != 0) {
        return v2;
    }
    v3 = (struct s_144a1f470_34 *)sub_144f4a070(1);
    if (v3 == NULL || v3->f0x18_32 != 0) {
        v4 = (struct s_144a1f470_35 *)sub_144fca250(((struct class_1465b6020 *)(sub_145073c10())));
        if (v4 == NULL || (*(uint8_t *)(((v4->f0x29c_8 & 2) != 0 ? (uint64_t)v4 + 208 : (uint64_t)v4 + 32) + 164) & 0xc) == 0) {
            v2 = (rbx & 0xffffffffffffff00) | (uint8_t)((*(uint8_t *)&g_14a02cfe4 & 0xc) != 0);
        }
    }
    return v2;
}

void sub_144a1f4f0(uint64_t a1, void *a2)
{
    void *v1, *v10;
    uint32_t v2, v5, v7, v8;
    uint64_t v3, v4, v6, v9;

    sub_1400fd6e0(((struct s_1400716e0_0 *)(&g_1480129a8)));
    v1 = *(ptr_u *)&g_148012990;
    v2 = *(uint32_u *)&g_14801298c;
    if (v2 != 0) {
        v3 = (uint64_t)v2 << 4;
        v4 = 0;
        do {
            if (*(uint64_u *)(((char *)(v1)) + v4) == a1) {
                sub_140522430(((struct s_1400716e0_0 *)(&g_1480129a8))); return;
            }
            v4 = v4 + 16;
        } while (v3 != v4);
    }
    v5 = *(uint32_u *)a2;
    if (v2 != *(uint32_u *)&g_148012988) {
        v6 = v2;
    } else {
        v7 = (v2 > 1 ? v2 >> 1 : 1) + v2;
        v1 = (void *)sub_144d9c140(8, (uint64_t)v7 << 4);
        v8 = *(uint32_u *)&g_14801298c;
        if (v8 != 0) {
            memcpy(v1, ((void *)(*(uint64_u *)&g_148012990)), (uint64_t)v8 << 4);
        }
        v9 = *(uint64_u *)&g_148012990;
        if (v9 != 0) {
            sub_144d9c130(v9);
        }
        *(ptr_u *)&g_148012990 = v1;
        *(uint32_u *)&g_148012988 = v7;
        v6 = *(uint32_u *)&g_14801298c;
    }
    *(uint32_u *)&g_14801298c = (uint32_t)v6 + 1;
    v10 = ((char *)(v1)) + (v6 << 4);
    *(uint64_u *)v10 = a1;
    *(uint32_u *)(((char *)(v10)) + 8) = v5;
    sub_140522430(((struct s_1400716e0_0 *)(&g_1480129a8))); return;
}

void *sub_144a1f5e0(void *a1, uint64_t a2)
{
    *(uint64_u *)a1 = a2;
    sub_1410c4470(((struct s_140ae5f50_33 *)(((char *)(a1)) + 8)), 0.0f, 0.0f);
    sub_1410c4470(((struct s_140ae5f50_33 *)(((char *)(a1)) + 32)), 0.0f, 0.0f);
    sub_1410c4470(((struct s_140ae5f50_33 *)(((char *)(a1)) + 56)), 0.0f, 0.0f);
    sub_1412fe370(((struct s_1408e4d10_0 *)(((char *)(a1)) + 80)));
    sub_1412fe370(((struct s_1408e4d10_0 *)(((char *)(a1)) + 108)));
    sub_1412fe370(((struct s_1408e4d10_0 *)(((char *)(a1)) + 136)));
    *(uint64_u *)(((char *)(a1)) + 176) = 0x3f800000;
    *(uint64_u *)(((char *)(a1)) + 184) = 0;
    *(uint64_u *)(((char *)(a1)) + 192) = 0x3f80000000000000;
    *(uint64_u *)(((char *)(a1)) + 200) = 0;
    *(uint64_u *)(((char *)(a1)) + 208) = 0;
    *(uint64_u *)(((char *)(a1)) + 216) = 0x3f800000;
    *(uint128_t *)(((char *)(a1)) + 224) = 0;
    *(uint64_u *)(((char *)(a1)) + 240) = 0x3f800000;
    *(uint64_u *)(((char *)(a1)) + 248) = 0;
    *(uint64_u *)(((char *)(a1)) + 256) = 0x3f80000000000000;
    *(uint64_u *)(((char *)(a1)) + 264) = 0;
    *(uint64_u *)(((char *)(a1)) + 272) = 0;
    *(uint64_u *)(((char *)(a1)) + 280) = 0x3f800000;
    *(uint128_t *)(((char *)(a1)) + 288) = 0;
    return a1;
}

void sub_144a1f6b0(struct s_144a1f6b0_0 *a1, void *a2)
{
    uint32_t v1;
    v256_t v2, v4;
    void *v3;

    a1->f0x10_32 = 0;
    a1->f0x8_32 = 0;
    v1 = a1->f0x2c_32;
    a1->f0xc_32 = a1->f0x14_32;
    a1->f0x28_32 = 0;
    a1->f0x20_32 = 0;
    a1->f0x24_32 = v1;
    a1->f0x40_32 = 0;
    a1->f0x38_32 = 0;
    a1->f0x3c_32 = a1->f0x44_32;
    sub_1453e9e70(((struct s_1408e4d10_0 *)(((char *)((void *)a1)) + 80)), 0.0f);
    sub_1453e9e70(((struct s_1408e4d10_0 *)(((char *)((void *)a1)) + 108)), 0.0f);
    sub_1453e9e70(((struct s_1408e4d10_0 *)(((char *)((void *)a1)) + 136)), 0.0f);
    v2 = *(v256_u *)a2;
    v3 = ((char *)(a2)) + 32;
    *(v256_u *)(((char *)((void *)a1)) + 208) = *(v256_u *)v3;
    *(v256_u *)(((char *)((void *)a1)) + 176) = v2;
    v4 = *(v256_u *)a2;
    *(v256_u *)(((char *)((void *)a1)) + 272) = *(v256_u *)v3;
    *(v256_u *)(((char *)((void *)a1)) + 240) = v4;
    return;
}

void sub_144a1f760(struct s_144a1f760_0 *a1, struct s_144a1f850_1 *a2, void *a3)
{
    struct s_144a1f760_32 *v1;
    uint128_t v2;
    v256_t v3, v4;
    uint128_t local_38;

    v1 = (struct s_144a1f760_32 *)a1->f0x0_64;
    v2 = *(uint128_t *)(((char *)((void *)a1)) + 224);
    if (v1->f0x30_f32 > 0.0f || v1->f0x34_f32 > 0.0f || v1->f0x38_f32 > 0.0f) {
        sub_144a1f850(a1, a2);
        v1 = (struct s_144a1f760_32 *)a1->f0x0_64;
    } else {
        v3 = *(v256_u *)a2;
        *(v256_u *)(((char *)((void *)a1)) + 208) = *(v256_u *)(((char *)((void *)a2)) + 32);
        *(v256_u *)(((char *)((void *)a1)) + 176) = v3;
    }
    if (v1->f0x20_f32 > 0.0f || v1->f0x1c_f32 > 0.0f || v1->f0x18_f32 > 0.0f) {
        local_38 = v2;
        sub_144a1ff10(a1, a2, &local_38, a3);
    }
    v4 = *(v256_u *)a2;
    *(v256_u *)(((char *)((void *)a1)) + 272) = *(v256_u *)(((char *)((void *)a2)) + 32);
    *(v256_u *)(((char *)((void *)a1)) + 240) = v4;
    return;
}

void sub_144a1f850(struct s_144a1f850_0 *a1, struct s_144a1f850_1 *a2)
{
    float v1, v3;
    uint32_t v2;
    uint128_t v4, v5, v6, v7, v8, v9, v11, v12, v13, v14, v15, v16, v20, v21, v23, v25, v26, v27, v28,
        v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43, v44, v45, v46, v47,
        v48, v49, v50, v51, v52, v53, v54, v55, v56, v57, v58, v59, v60, v61, v62, v63, v64, v65, v66,
        v67, v68, v69, v70, v71, v72, v73;
    uint64_t v10;
    uint8_t v17;
    v256_t v18;
    struct s_144a1f850_32 *v19, *v22, *v24;
    uint32_t local_148;
    uint32_t local_144;
    uint32_t local_140;
    uint32_t local_13c;
    uint128_t local_138;
    uint8_t local_128[32];
    uint8_t local_108[32];
    uint8_t local_e8[32];

    v1 = a2->f0x18_f32;
    local_140 = a2->f0x14_32;
    local_144 = a2->f0x0_32;
    local_138 = a2->f0x10_32;
    local_148 = a2->f0x20_32;
    if (!(v1 > -1.0f)) {
        v2 = 0xbfc90fdb;
    } else if (!(1.0f > v1)) {
        v2 = 0x3fc90fdb;
    } else {
        v2 = (uint32_t)as_u128(asinf(v1));
    }
    v3 = a1->f0xc8_f32;
    local_13c = v2;
    v4 = a2->f0x8_32;
    v5 = a2->f0x28_32;
    v7 = a1->f0xb0_32;
    v6 = a1->f0xc4_32;
    v8 = a1->f0xc0_32;
    v9 = a1->f0xd0_32;
    if (v3 > -1.0f) {
        if (1.0f > v3) {
            asinf(v3);
        }
    }
    v10 = *(uint64_u *)atan2f;
    v11 = v_shuffle32x4((uint128_t)as_u32(v1), (uint128_t)as_u32(v3), 0, 4, 2, 3);
    v12 = v11 ^ u128(0x8000000080000000, 0x8000000080000000);
    ((fn_t)v10)(v9, v7);
    ((fn_t)v10)(v8 ^ u128(0x8000000080000000, 0x8000000080000000), v6);
    v13 = v_fcmp_ole32x4(0, v_fadd32x4(v_fmax_x86_32x4(v12, v11), u128(0xbf800000bf800000, 0xbf800000bf800000)));
    v14 = ((fn_t)v10)(v4 ^ u128(0x8000000080000000, 0x8000000080000000), v5);
    v15 = ((fn_t)v10)(local_148, local_144);
    v16 = ((fn_t)v10)(local_138 ^ u128(0x8000000080000000, 0x8000000080000000), local_140);
    v17 = movemask64x2(v_shuffle32x4(v13, v13, 0, 0, 5, 5));
    if (__builtin_expect(!!((v17 & 1) != 0), 1)) {
        v14 = 0;
    } else {
        v15 = v16;
    }
    ((fn_t)v10)((uint128_t)a1->f0xb8_32 ^ u128(0x8000000080000000, 0x8000000080000000), a1->f0xd8_32);
    v18 = *(v256_u *)a2;
    *(v256_u *)&a1->f0xd0_32 = *(v256_u *)&a2->f0x20_32;
    *(v256_u *)&a1->f0xb0_32 = v18;
    *(uint64_u *)local_e8 = 0;
    *(ptr_u *)&local_e8[8] = (void *)sub_1413b1aa0;
    *(uint128_u *)&local_e8[16] = 0;
    v19 = (struct s_144a1f850_32 *)a1->f0x0_64;
    ((void (*)(FD_ANYARGS))sub_144a20200)(a1, v19, v15, v19->f0x40_32, v19->f0x30_32, ((char *)((void *)a1)) + 80, local_e8,   &v20);
    v21 = local_13c;
    *(uint64_u *)local_108 = 0;
    *(ptr_u *)&local_108[8] = (void *)sub_1452a1570;
    *(uint128_u *)&local_108[16] = 0;
    v22 = (struct s_144a1f850_32 *)a1->f0x0_64;
    ((void (*)(FD_ANYARGS))sub_144a20200)(a1, v22, v21, v22->f0x44_32, v22->f0x34_32, ((char *)((void *)a1)) + 108, local_108,   &v23);
    *(uint64_u *)local_128 = 0;
    *(ptr_u *)&local_128[8] = (void *)sub_1413b1aa0;
    *(uint128_u *)&local_128[16] = 0;
    v24 = (struct s_144a1f850_32 *)a1->f0x0_64;
    ((void (*)(FD_ANYARGS))sub_144a20200)(a1, v24, v14, v24->f0x48_32, v24->f0x38_32, ((char *)((void *)a1)) + 136, local_128,   &v25);
    v26 = (uint32_t)v20;
    v27 = (uint128_t)as_u32(as_f32((uint32_t)v20) * 0.63661975f);
    v28 = v_shuffle32x4(v27, v27, 0, 0, 0, 0);
    v29 = v_ftosi_rtz32x4(v_fadd32x4(v28, (v28 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000)));
    v30 = v_sitof32x4(v29);
    v31 = v_fmuladd32x4(u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v30, v_fmuladd32x4(v30, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4(v26, v26, 0, 0, 0, 0)));
    v32 = v_fmul32x4(v31, v31);
    v33 = v_fmul32x4(v32, v31);
    v34 = v_fmuladd32x4(v33, v_fmuladd32x4(v32, v_fmuladd32x4(v32, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v31);
    v35 = v_fmuladd32x4(v32, v_fmuladd32x4(v32, v_fmuladd32x4(v32, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v36 = v29 & u128(0x100000001, 0x100000001);
    v37 = v_select32x4(v_eq32x4(v36, 0), v34, v35);
    v38 = v_select32x4(v_sub32x4(0, v36), v34, v35);
    v39 = v_select32x4(v_eq32x4(v29 & u128(0x200000002, 0x200000002), 0), v37, v37 ^ u128(0x8000000080000000, 0x8000000080000000));
    v40 = v_select32x4(v_eq32x4(v_sub32x4(v29, v_eq32x4(v33, v33)) & u128(0x200000002, 0x200000002), 0), v38, v38 ^ u128(0x8000000080000000, 0x8000000080000000));
    v41 = v_fmuladd32x4(v39, 0x3f80000000000000, v_fmul32x4(0x3f800000, v40));
    v42 = v_fmuladd32x4(v_fneg32x4(v39), 0x3f800000, v_fmul32x4(0x3f80000000000000, v40));
    v43 = (uint128_t)as_u32(as_f32((uint32_t)v23) * 0.63661975f);
    v44 = v_shuffle32x4(v43, v43, 0, 0, 0, 0);
    v45 = (uint32_t)v23;
    v46 = v_ftosi_rtz32x4(v_fadd32x4(v44, (v44 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000)));
    v47 = v_sitof32x4(v46);
    v48 = v_fmuladd32x4(u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v47, v_fmuladd32x4(v47, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4(v45, v45, 0, 0, 0, 0)));
    v49 = v_fmul32x4(v48, v48);
    v50 = v_fmuladd32x4(v_fmul32x4(v49, v48), v_fmuladd32x4(v49, v_fmuladd32x4(v49, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v48);
    v51 = v_fmuladd32x4(v49, v_fmuladd32x4(v49, v_fmuladd32x4(v49, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v52 = v46 & u128(0x100000001, 0x100000001);
    v53 = v_select32x4(v_eq32x4(v52, 0), v50, v51);
    v54 = v_select32x4(v_sub32x4(0, v52), v50, v51);
    v55 = v53 ^ u128(0x8000000080000000, 0x8000000080000000);
    v56 = v_select32x4(v_eq32x4(v46 & u128(0x200000002, 0x200000002), 0), v53, v55);
    v57 = v_eq32x4(v55, v55);
    v58 = v_select32x4(v_eq32x4(v_sub32x4(v46, v57) & u128(0x200000002, 0x200000002), 0), v54, v54 ^ u128(0x8000000080000000, 0x8000000080000000));
    v59 = (uint128_t)as_u32(as_f32((uint32_t)v25) * 0.63661975f);
    v60 = v_shuffle32x4(v59, v59, 0, 0, 0, 0);
    v61 = v_fmuladd32x4(v_fneg32x4(v56), v42, v_fmul32x4(v58, u128(0x3f800000, 0x0)));
    v62 = (uint32_t)v25;
    v63 = v_ftosi_rtz32x4(v_fadd32x4(v60, (v60 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000)));
    v64 = v_sitof32x4(v63);
    v65 = v63 & u128(0x100000001, 0x100000001);
    v66 = v_fmuladd32x4(v64, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v64, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4(v62, v62, 0, 0, 0, 0)));
    v67 = v_fmul32x4(v66, v66);
    v68 = v_fmuladd32x4(v67, v_fmuladd32x4(v67, v_fmuladd32x4(v67, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v69 = v_fmuladd32x4(v_fmul32x4(v67, v66), v_fmuladd32x4(v67, v_fmuladd32x4(v67, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v66);
    v70 = v_select32x4(v_eq32x4(v65, 0), v69, v68);
    v71 = v_select32x4(v_sub32x4(0, v65), v69, v68);
    v72 = v_select32x4(v_eq32x4(v63 & u128(0x200000002, 0x200000002), 0), v70, v70 ^ u128(0x8000000080000000, 0x8000000080000000));
    v73 = v_select32x4(v_eq32x4(v_sub32x4(v63, v57) & u128(0x200000002, 0x200000002), 0), v71, v71 ^ u128(0x8000000080000000, 0x8000000080000000));
    *(uint128_t *)a2 = v_fmuladd32x4(v_fneg32x4(v61), v72, v_fmul32x4(v41, v73));
    *(uint128_t *)&a2->f0x10_32 = v_shuffle32x4(v_fmuladd32x4(v56, u128(0x3f800000, 0x0), v_fmul32x4(v42, v58)), *(uint128_u *)&a2->f0x10_32, 0, 1, 2, 7);
    *(uint128_t *)&a2->f0x20_32 = v_shuffle32x4(v_fmuladd32x4(v72, v41, v_fmul32x4(v61, v73)), *(uint128_u *)&a2->f0x20_32, 0, 1, 2, 7);
    return;
}

void sub_144a1ff10(void *a1, void *a2, void *a3, void *a4)
{
    uint128_t v1, v3, v4, v6, v7, v16, v17, v18, v19, v20, v21;
    void *v2;
    struct s_144a1ff10_32 *v5, *v10, *v13;
    uint32_t v8, v9, v11, v12, v14, v15;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;

    v1 = *(uint128_t *)a3;
    v2 = ((char *)(a2)) + 48;
    v3 = *(uint128_t *)v2;
    local_b8 = v_sub16x8(v3, v1);
    v4 = v_shuffle32x4(v_fsub32x4(v3, v1), local_b8, 0, 1, 2, 7);
    v5 = ((struct s_140d4f630_38 *)(*(ptr_u *)a1));
    v6 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v4, v4, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v7 = v_fmuladd32x4(v_shuffle64x2(v6, v6, 1, 3), 0x4200000042000000, v4);
    v8 = v5->f0x18_32;
    v9 = v5->f0x24_32;
    local_98 = *(uint128_t *)(((char *)(a4)) + 16);
    local_68 = v7;
    sub_144a200e0(&local_48, ((struct s_144a200e0_1 *)(((char *)(a1)) + 56)), &local_68, &local_98, v9, v8);
    v10 = ((struct s_140d4f630_38 *)(*(ptr_u *)a1));
    v11 = v10->f0x20_32;
    v12 = v10->f0x28_32;
    local_a8 = *(uint128_t *)a4;
    local_78 = v7;
    sub_144a200e0(&local_98, ((struct s_144a200e0_1 *)(((char *)(a1)) + 32)), &local_78, &local_a8, v12, v11);
    v13 = ((struct s_140d4f630_38 *)(*(ptr_u *)a1));
    v14 = v13->f0x1c_32;
    v15 = v13->f0x2c_32;
    local_58 = *(uint128_t *)(((char *)(a4)) + 32);
    local_88 = v7;
    sub_144a200e0(&local_a8, ((struct s_144a200e0_1 *)(((char *)(a1)) + 8)), &local_88, &local_58, v15, v14);
    v16 = *(uint128_t *)v2;
    v17 = v_fadd32x4(v_fadd32x4(local_98, local_48), local_a8);
    local_c8 = v16;
    v18 = v_shuffle32x4(v_fsub32x4(v16, v17), local_c8, 0, 1, 2, 7);
    v19 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
    v20 = v_fround_rtz32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v19), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v19, v19), v18));
    v21 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v20));
    *(uint128_t *)v2 = v_shuffle32x4(v_shuffle32x4(v18, v_fmuladd32x4(v_fneg32x4(v20), u128(0x4200000042000000, 0x4200000042000000), v18), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v21, v21, 0, 0, 0, 0), v18), 0, 1, 2, 7);
    return;
}

void sub_144a200e0(void *a1, struct s_144a200e0_1 *a2, void *a3, void *a4, uint32_t a5, uint32_t a6)
{
    float v1, v2, v5, v6, v7, v10, v12, v13, v14, v15, v16, v17;
    uint128_t v3, v4, v8, v9, v11, v18;

    v1 = as_f32(a5);
    v2 = as_f32(a6);
    v3 = *(uint128_t *)a3;
    v4 = *(uint128_t *)a4;
    v5 = a2->f0x0_f32;
    v6 = *(float_u *)&g_14a958364;
    a2->f0x8_32 = 0;
    a2->f0x10_f32 = v2;
    a2->f0x14_32 = 0x3f800000;
    if (1e-6f >= f32_max_x86(as_f32(as_u32(v2) ^ 0x80000000), v2)) {
        a2->f0x0_32 = 0;
        v7 = a2->f0xc_f32;
    } else {
        v8 = v_shuffle32x4(v_fmul32x4(v4, v3), 0, 0, 1, 2, 7);
        v9 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
        v10 = v5 + as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7)));
        v11 = (uint128_t)as_u32(v1) ^ u128(0x8000000080000000, 0x8000000080000000);
        v12 = f32_fma(v6 * v2, 2.0f, 1.0f);
        v13 = v2 * v2 * v6;
        v14 = v6 * v13;
        v15 = 1.0f / (v12 + v14);
        v16 = a2->f0x4_f32;
        v17 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(v10 < as_f32((uint32_t)v11)), v11, (uint128_t)as_u32(f32_min_x86(v1, v10))));
        a2->f0x0_f32 = f32_fma(v16, v6, f32_fma(v17, v12, v14 * 0.0f)) * v15;
        v7 = f32_fma(-v17, v13, v16) * v15;
    }
    a2->f0x4_f32 = v7;
    v18 = a2->f0x0_32;
    *(uint128_t *)a1 = v_fmul32x4(v_shuffle32x4(v18, v18, 0, 0, 0, 0), *(uint128_u *)a4);
    return;
}

void sub_144a20200(void *a1, void *a2, uint128_t a3, uint128_t a4, uint32_t a5, uint64_t a6, uint64_t a7)
{
    float v1, v8, v9, v10;
    struct s_144a20200_34 *v2;
    struct s_144a20200_33 *v3;
    uint64_t v4, v6, v13, v14;
    uint8_t v5;
    uint128_t v7, v11, v12;

    v1 = as_f32(a5);
    v2 = (struct s_144a20200_34 *)a6;
    v3 = (struct s_144a20200_33 *)a7;
    v4 = v3->f0x8_64;
    v5 = !(as_f32((uint32_t)a4) > 1e-6f) | (v4 == 0);
    if (v5 != 0) {
        return;
    }
    v6 = v3->f0x0_64;
    if (v6 == 0) {
        v7 = ((fn_t)v4)(v6, v5);
    } else {
        v7 = ((fn_t)v4)(v6, v5);
    }
    v8 = *(float_u *)(*(uint64_u *)a1 + 60);
    v9 = f32_max_x86(as_f32((uint32_t)v7 ^ 0x80000000), as_f32((uint32_t)v7));
    if (as_f32((uint32_t)a4) >= 1e-6f) {
        v10 = v9 / as_f32((uint32_t)a4);
        v11 = (uint128_t)as_u32(f32_fma(as_f32((uint32_t)~(int32_t)-(int32_t)(v10 < 0.0f) & as_u32(f32_min_x86(1.0f, v10))), v8 - v1, v1));
    } else {
        v11 = v_select32x4(insert128(a4, (uint32_t)-(int32_t)(as_f32((uint32_t)a4) <= v9), 0, 32), (uint128_t)as_u32(v8), (uint128_t)as_u32(v1));
    }
    sub_140b6a600(v2, v7);
    sub_14548ee10(v2, 0.0, v11, 1.0f, 0);
    v12 = insert128(a3, as_u32(as_f32((uint32_t)a3) - v2->f0x0_f32), 0, 32);
    v13 = v3->f0x0_64;
    v14 = v3->f0x8_64;
    if (__builtin_expect(!!(v13 == 0), 1)) {
        ((fn_t)v14)(v13); return;
    }
    ((fn_t)v14)(v13, v12); return;
}

void sub_144a20360(void *a1, void *a2)
{
    struct s_144a20360_32 *v1;
    uint32_t v2;
    struct s_144a20360_33 *v3;
    struct s_144a20360_34 *v4;
    uint8_t v5;
    uint64_t v6;

    *(uint8_t *)a1 = 0;
    *(uint8_t *)a2 = 0;
    v1 = (struct s_144a20360_32 *)sub_14520d610();
    if (v1 == NULL) {
        return;
    }
    v2 = v1->f0x9c_32;
    v3 = (struct s_144a20360_33 *)sub_144d9f7c0(v2);
    if (v3 != NULL) {
        v4 = (struct s_144a20360_34 *)v3->f0x1eb0_64;
        if (v4 != NULL) {
            v5 = v4->f0x526_8;
            goto L_b6;
        }
    }
    v6 = sub_144dd7510(v2);
    if (v6 == 0) {
        return;
    }
    v5 = 0.0f > v3->f0x1330_f32;
L_b6:
    *(uint8_t *)a2 = v5;
    *(uint8_t *)a1 = 1;
    return;
}

float sub_144a203d0(uint32_t a1)
{
    float v1;

    if (a1 == 1) {
        v1 = (float)*(int32_u *)&g_14a94518c;
    } else {
        if (a1 != 2) {
            return 1.0f;
        }
        v1 = (float)*(int32_u *)&g_14a945190;
    }
    return v1 * *(float_u *)&g_14a945150;
}

uint64_t sub_144a20400(void *a1, struct s_140b6a2b0_0 *a2, uint128_t a3, uint128_t a4, uint32_t a5)
{
    uint32_t v1;
    uint64_t v2;
    uint32_t local_28;
    uint32_t local_24;
    uint32_t local_20;
    uint32_t local_1c;

    v1 = a5;
    local_24 = 0;
    local_1c = 0;
    local_20 = 0;
    local_28 = 0;
    ((void (*)(FD_ANYARGS))sub_144a20480)(a2, 1, a3, a4, v1, &local_1c, &local_20, &local_24, &local_28,   &v2);
    *(uint128_t *)a1 = insert128((uint128_t)local_1c, ((uint64_t)local_1c << 32) | local_20, 64, 64);
    return v2;
}

void sub_144a20480(struct s_140b6a2b0_0 *a1, uint8_t a2, uint128_t a3, uint128_t a4, uint32_t a5, uint64_t a6, uint64_t a7, uint64_t a8, uint64_t a9)
{
    void *v1, *v2, *v14, *v15, *v22, *v23;
    struct s_144a20480_32 *v3;
    uint64_t v4, v7, v9, v10, v11, v12, v17;
    uint8_t v5, v8;
    uint32_t v6, v13, v16;
    uint128_t v18, v19, v24, v26;
    float v20, v21, v25, v27;
    uint64_t local_98;
    uint64_t local_90;

    v1 = (void *)a9;
    v2 = (void *)a8;
    *(uint32_u *)v2 = 0;
    *(uint32_u *)v1 = 0;
    v3 = (struct s_144a20480_32 *)sub_140512ae0();
    if (v3 != NULL) {
        v4 = v3->f0x308_64;
        v5 = v3->f0x2a45_8;
        if (a2 == 0) {
            sub_14501bda0(v4, v5, &local_98, v3->f0x2a68_16, v3->f0x2a6a_8);
            v6 = *(uint32_u *)&g_14a9b3f50;
            *(uint32_u *)v2 = (uint32_t)sub_14501bc80(((struct s_140a04c00_0 *)(sub_14501bc50(((struct s_140250010_38 *)(local_98))))), v6);
            sub_14501bda0(v3->f0x308_64, v3->f0x2a45_8, &local_98, v3->f0x2a6c_16, v3->f0x2a6e_8);
            *(uint32_u *)v1 = (uint32_t)sub_14501bc80(((struct s_140a04c00_0 *)(sub_14501bc50(((struct s_140250010_38 *)(local_98))))), v6) ^ 0x80000000;
            v7 = sub_140132350();
            if ((uint8_t)v7 == 0) goto L_b7;
            v8 = v3->f0x2a6a_8;
            v9 = (uint64_t)&local_98;
            v10 = v3->f0x308_64;
            v11 = (__clobbered_rdx & 0xffffffffffffff00) | v3->f0x2a45_8;
            v12 = v3->f0x2a68_16;
            v13 = v6;
            v14 = ((char *)((void *)v3)) + 0x2a6c;
            v15 = ((char *)((void *)v3)) + 0x2a6e;
        } else {
            sub_14501bda0(v4, v5, &local_90, v3->f0x2c94_16, v3->f0x2c96_8);
            v16 = *(uint32_u *)&g_14a9b3f50;
            *(uint32_u *)v2 = (uint32_t)sub_14501bc80(((struct s_140a04c00_0 *)(sub_14501bc50(((struct s_140250010_38 *)(local_90))))), v16);
            sub_14501bda0(v3->f0x308_64, v3->f0x2a45_8, &local_90, v3->f0x2c88_16, v3->f0x2c8a_8);
            *(uint32_u *)v1 = (uint32_t)sub_14501bc80(((struct s_140a04c00_0 *)(sub_14501bc50(((struct s_140250010_38 *)(local_90))))), v16) ^ 0x80000000;
            v17 = sub_140132350();
            if ((uint8_t)v17 == 0) goto L_b7;
            v8 = v3->f0x2c96_8;
            v9 = (uint64_t)&local_90;
            v10 = v3->f0x308_64;
            v11 = (__clobbered_rdx & 0xffffffffffffff00) | v3->f0x2a45_8;
            v12 = v3->f0x2c94_16;
            v13 = v16;
            v14 = ((char *)((void *)v3)) + 0x2c88;
            v15 = ((char *)((void *)v3)) + 0x2c8a;
        }
        sub_14501bda0(v10, v11, ((void *)(v9)), v12, v8);
        ((uint64_t (*)(FD_ANYARGS))sub_1453d54a0)(sub_14501bc50(((struct s_140250010_38 *)(*(uint64_u *)v9))), v13,   &v18);
        *(uint32_u *)v2 = v18;
        sub_14501bda0(v3->f0x308_64, v3->f0x2a45_8, ((void *)(v9)), *(uint16_u *)v14, *(uint8_t *)v15);
        ((uint64_t (*)(FD_ANYARGS))sub_1453d54a0)(sub_14501bc50(((struct s_140250010_38 *)(*(uint64_u *)v9))), v13,   &v19);
        *(uint32_u *)v1 = (uint32_t)v19 ^ 0x80000000;
        sub_14381fd20(v2, v1);
    }
L_b7:
    v20 = *(float_u *)v2;
    v21 = as_f32(a5);
    v22 = (void *)a7;
    v23 = (void *)a6;
    if (f32_max_x86(as_f32(as_u32(v20) ^ 0x80000000), v20) >= 1e-6f) {
        v24 = 0x3f800000;
    } else {
        v25 = *(float_u *)v1;
        v24 = insert128(0x358637bd, (uint32_t)-(int32_t)(1e-6f <= f32_max_x86(as_f32(as_u32(v25) ^ 0x80000000), v25)), 0, 32) & 0x3f800000;
    }
    ((void (*)(FD_ANYARGS))sub_140b6a2b0)(a1, v24, a3, a4, 1,   &v26);
    v27 = v21 * as_f32((uint32_t)v26);
    *(float_u *)v23 = v27 * *(float_u *)v2;
    *(float_u *)v22 = v27 * *(float_u *)v1;
    return;
}

void sub_144a207e0(struct s_140b6a2b0_0 *a1, uint128_t a2, float a3, uint64_t a4, uint64_t a5)
{
    uint64_t v1;
    uint32_t local_8;
    uint32_t local_4;

    v1 = a5;
    local_4 = 0;
    local_8 = 0;
    sub_144a20480(a1, 1, a2, 0.9f, a3, a4, v1, ((uint64_t)(&local_4)), ((uint64_t)(&local_8)));
    return;
}

int32_t sub_144a20840(struct s_140b6a2b0_0 *a1, uint8_t a2, struct s_140b6a2b0_0 *a3, struct s_140b6a2b0_0 *a4, uint64_t a5, uint64_t a6, uint64_t a7)
{
    void *v1, *v2, *v3, *v5;
    uint64_t v4, v7;
    float v6;
    int32_t v8, v9;
    uint32_t local_70;
    uint32_t local_6c;

    v1 = (void *)a7;
    v2 = (void *)a6;
    v3 = (void *)a5;
    *(uint32_u *)v2 = 0;
    *(uint32_u *)v1 = 0;
    local_6c = 0;
    local_70 = 0;
    ((void (*)(FD_ANYARGS))sub_144a20480)(a1, a2, *(uint32_u *)v3, *(uint32_u *)(((char *)(v3)) + 4), 0x3f800000, &local_6c, &local_70, v2, v1,   &v4);
    v5 = ((char *)(v3)) + 24;
    v6 = *(float_u *)(((char *)(v3)) + 8) * as_f32(local_6c);
    v7 = (uint64_t)v3 + ((uint64_t)((uint8_t)v4 ^ 1) << 2) + 16;
    sub_140b6a2b0(a3, v_select32x4((uint128_t)(uint32_t)-(int32_t)(v6 <= 3.1415927f), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v6 + 3.1415927f), (uint128_t)as_u32(v6), (uint128_t)as_u32(v6 + 6.2831855f)), (uint128_t)as_u32(v6 + -6.2831855f)), *(uint32_u *)v7, *(uint32_u *)v5, 0);
    v8 = *(uint32_u *)v5;
    v9 = *(uint32_u *)v7;
    sub_140b6a2b0(a4, sub_1452a1570(*(float_u *)(((char *)(v3)) + 12) * as_f32(local_70)), v9, v8, 0);
    return v4;
}

int32_t sub_144a20980(void *a1, struct s_140b6a2b0_0 *a2, uint8_t a3, struct s_144a20980_3 *a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8)
{
    uint64_t v1, v3;
    struct s_144a20980_32 *v2;
    uint128_t v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v23,
        v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v39, v40;
    void *v22, *v38;
    uint128_t local_d8;

    v1 = a8;
    v2 = (struct s_144a20980_32 *)a5;
    local_d8 = ((uint128_t)a7 << 64) | a6;
    v3 = sub_144a20840(a2, a3, a4, v2, __unset(stack_28), __unset(stack_30), v1);
    v4 = a4->f0x0_32;
    v5 = v_shuffle32x4(v4, v4, 0, 0, 0, 0);
    v6 = *(uint128_t *)a1;
    v7 = (uint128_t)as_u32(as_f32((uint32_t)v5 ^ 0x80000000) * 0.63661975f);
    v8 = v_shuffle32x4(v7, v7, 0, 0, 0, 0);
    v9 = v_ftosi_rtz32x4(v_fadd32x4(v8, (v8 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000)));
    v10 = v_sitof32x4(v9);
    v11 = v_fmuladd32x4(u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v10, v_fneg32x4(v_fmuladd32x4(v_fneg32x4(v10), u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v5)));
    v12 = v_fmul32x4(v11, v11);
    v13 = v_fmuladd32x4(v_fmul32x4(v12, v11), v_fmuladd32x4(v12, v_fmuladd32x4(v12, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v11);
    v14 = v9 & u128(0x100000001, 0x100000001);
    v15 = v_fmuladd32x4(v12, v_fmuladd32x4(v12, v_fmuladd32x4(v12, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v16 = v_select32x4(v_eq32x4(v14, 0), v13, v15);
    v17 = v_select32x4(v_sub32x4(0, v14), v13, v15);
    v18 = v_eq32x4(v9 & u128(0x200000002, 0x200000002), 0);
    v19 = v_select32x4(v18, v16, v16 ^ u128(0x8000000080000000, 0x8000000080000000));
    v20 = v_eq32x4(v18, v18);
    v21 = v_select32x4(v_eq32x4(v_sub32x4(v9, v20) & u128(0x200000002, 0x200000002), 0), v17, v17 ^ u128(0x8000000080000000, 0x8000000080000000));
    v22 = ((char *)(a1)) + 16;
    v23 = *(uint128_t *)v22;
    v24 = v_fmuladd32x4(v_fneg32x4(v6), v19, v_fmul32x4(v21, v23));
    v25 = (uint128_t)as_u32(0.63661975f * v2->f0x0_f32);
    v26 = v_shuffle32x4(v25, v25, 0, 0, 0, 0);
    v27 = v_ftosi_rtz32x4(v_fadd32x4(v26, (v26 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000)));
    v28 = v2->f0x0_32;
    v29 = v_sitof32x4(v27);
    v30 = v_fmuladd32x4(v29, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v29, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4(v28, v28, 0, 0, 0, 0)));
    v31 = v_fmul32x4(v30, v30);
    v32 = v_fmuladd32x4(v31, v_fmuladd32x4(v31, v_fmuladd32x4(v31, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v33 = v_fmuladd32x4(v_fmul32x4(v31, v30), v_fmuladd32x4(v31, v_fmuladd32x4(v31, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v30);
    v34 = v27 & u128(0x100000001, 0x100000001);
    v35 = v_select32x4(v_eq32x4(v34, 0), v33, v32);
    v36 = v_select32x4(v_sub32x4(0, v34), v33, v32);
    v37 = v_select32x4(v_eq32x4(v27 & u128(0x200000002, 0x200000002), 0), v35, v35 ^ u128(0x8000000080000000, 0x8000000080000000));
    v38 = ((char *)(a1)) + 32;
    v39 = *(uint128_t *)v38;
    *(uint128_t *)a1 = v_fmuladd32x4(v23, v19, v_fmul32x4(v21, v6));
    v40 = v_select32x4(v_eq32x4(v_sub32x4(v27, v20) & u128(0x200000002, 0x200000002), 0), v36, v36 ^ u128(0x8000000080000000, 0x8000000080000000));
    *(uint128_t *)v22 = v_fmuladd32x4(v39, v37, v_fmul32x4(v24, v40));
    *(uint128_t *)v38 = v_fmuladd32x4(v_fneg32x4(v37), v24, v_fmul32x4(v40, v39));
    return v3;
}

struct class_1466c8390 *class_1466c8390::ctor(struct s_140f31930_1 *a2)
{
    ((struct class_1465adf70 *)((struct class_1465adf70 *)this))->ctor(a2);
    this->vt = ((struct class_1466c8390_vtbl *)((void *)&g_1466c8390));
    this->f0x18_64 = (uint64_t)a2;
    sub_144a20cd0(this);
    return this;
}

void sub_144a20cd0(struct class_1466c8390 *a1)
{
    a1->f0x28_32 = 0;
    sub_144a20ce0(a1); return;
}

void sub_144a20ce0(struct class_1466c8390 *a1)
{
    struct s_144a20ce0_32 *v1;
    uint128_t v2, v3;

    v1 = (struct s_144a20ce0_32 *)a1->f0x18_64;
    v2 = v_shuffle32x4((uint128_t)v1->f0x24_32, (uint128_t)v1->f0x1c_32, 0, 4, 2, 3);
    a1->f0x20_32 = 0x3f800000;
    v3 = v_select32x4(v_fcmp_olt32x4(v2, u128(0x3f8000003f800000, 0x3f8000003f800000)), u128(0x3f8000003f800000, 0x3f8000003f800000), v_fmin_x86_32x4(u128(0x4302000043020000, 0x4302000043020000), v2));
    a1->f0x24_f32 = f32_max_x86(as_f32((uint32_t)v3) / as_f32((uint32_t)v_shuffle32x4(v3, v3, 1, 1, 3, 3)), 1.0f);
    return;
}

struct class_1466c8390 *class_1466c8390::deleting_dtor(uint32_t a2)
{
    struct s_144a20d30_32 *v1;
    int32_t v2, v4, v5, v6, v8;
    uint64_t v3, v7, v9;
    bool v10;

    ((struct class_1465adf70 *)((struct class_1465adf70 *)this))->dtor();
    if (a2 == 0) {
        return this;
    }
    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_14a02d010));
    v2 = ((uint64_t)this - v1->f0x0_64) / v1->f0x8_32;
    v3 = v1->f0x20_64;
    v4 = ((*(uint32_u *)(v1->f0x28_64 + ((uint64_t)v2 << 2)) & 0x7f000000) | v2) + 0x1000000;
    v5 = (v4 & 0x7f000000) != 0 ? v4 : (v2 & 0xffffff) | 0x1000000;
    v6 = atomic_add32((uint64_t)&v1->f0x10_32, 0xffffffff);
    v8 = v5 & 0x7f000000;
    v7 = v5 & 0xffffff;
    for (;;) {
        *(uint32_u *)(v1->f0x28_64 + (v7 << 2)) = ((uint32_t)v3 & 0xffffff) | v8;
        v9 = atomic_cas64((uint64_t)&v1->f0x20_64, v3, ((v3 & 0xffffffff00000000) | v7) + 0x100000000);
        v10 = v3 == v9;
        if (v3 != v9) {
            v3 = v10 ? v3 : v9;
        } else {
            break;
        }
    }
    if (v1->f0x18_64 != 0) {
        sub_140189080(v1, this);
    }
    return this;
}

int8_t class_1466c8390__vf1(uint64_t a1, uint32_t a2)
{
    return (a2 == 0x3c6946aa) | (a2 == 0xd026e9a8);
}

void *class_1466c8390__vf2(uint64_t a1, void *a2)
{
    *(uint32_u *)a2 = 0xd026e9a8;
    return a2;
}

int8_t class_1466c83b0__vf1(uint64_t a1, uint32_t a2)
{
    return (a2 == 0x3c6946aa) | (a2 == 0xc93e3d5);
}

void *class_1466c83b0__vf2(uint64_t a1, void *a2)
{
    *(uint32_u *)a2 = 0xc93e3d5;
    return a2;
}

void sub_144a20e60(struct s_144a20e60_0 *a1)
{
    if (a1->f0x48_32 != 1) {
        a1->f0x50_32 = 0xffffffff;
    }
    return;
}

void sub_144a20e70(struct s_144a20e70_0 *a1)
{
    if (a1->f0x48_32 != 4) {
        a1->f0x54_32 = 0xffffffff;
    }
    return;
}

int32_t sub_144a20e80(struct class_1462e6510 *a1, uint32_t a2, void *a3, void *a4, uint32_t a5)
{
    uint64_t rsi;
    v256_t v1;
    uint32_t v2, v3;
    float v4;
    uint64_t v5, v108, v109;
    uint128_t v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24,
        v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43,
        v44, v45, v46, v47, v48, v49, v50, v51, v52, v53, v54, v55, v56, v57, v58, v59, v60, v61, v62,
        v63, v64, v65, v66, v67, v68, v69, v70, v71, v72, v73, v74, v75, v76, v77, v78, v79, v80, v81,
        v82, v83, v84, v85, v86, v87, v88, v89, v90, v91, v92, v93, v94, v95, v96, v97, v98, v99, v102,
        v103, v104, v105, v106, v107;
    void *v100, *v101;
    uint32_t local_14c;
    uint8_t local_148[64];
    uint8_t local_108[64];

    if (__builtin_expect(!!(a2 == 0), 1)) {
        v1 = *(v256_u *)(((char *)((void *)a1)) + 64);
        *(v256_u *)(((char *)(a3)) + 32) = *(v256_u *)(((char *)((void *)a1)) + 96);
        *(v256_u *)a3 = v1;
        v2 = (rsi & 0xffffffffffffff00) | 1;
    } else {
        v3 = a5;
        v4 = *(float_u *)a4;
        if (1e-6f > v4) {
            return sub_144a1e5f0(a1, a2, a3, v3);
        }
        if (!(v4 > 0.999999f)) {
            *(uint64_u *)local_148 = 0x3f800000;
            *(uint64_u *)&local_148[8] = 0;
            *(uint64_u *)&local_148[16] = 0x3f80000000000000;
            *(uint64_u *)&local_148[24] = 0;
            *(uint64_u *)&local_148[32] = 0;
            *(uint64_u *)&local_148[40] = 0x3f800000;
            *(uint128_t *)&local_148[48] = 0;
            if ((uint8_t)sub_144a1e5f0(a1, a2, local_148, v3) == 0) {
                v2 = 0;
            } else {
                v5 = sub_140047dc0(((struct s_14002cb00_35 *)(class_1462e6510__vf22(a1))), a2, &local_14c);
                v2 = v5;
                if ((uint8_t)v5 != 0) {
                    ((struct class_1462e6510 *)(a1))->vf29(local_14c, local_108);
                    v6 = *(uint128_t *)local_148;
                    v7 = *(uint128_t *)&local_148[16];
                    v8 = *(uint128_t *)&local_148[32];
                    v9 = *(uint32_u *)&local_148[40];
                    v10 = v_shuffle32x4(v9, v9, 0, 0, 0, 0);
                    v11 = *(uint32_u *)&local_108[40];
                    v12 = v_shuffle32x4(v11, v11, 0, 0, 0, 0);
                    v13 = v_shuffle32x4(v8, v_shuffle32x4(v6, v7, 0, 5, 2, 3), 4, 5, 2, 3);
                    v14 = v_fadd32x4(v_shuffle32x4(v13, v13, 2, 0, 5, 6), v_shuffle32x4(v13, v13, 1, 2, 4, 5));
                    v15 = v_fadd32x4(v14, v_shuffle32x4(v13, v13, 0, 1, 6, 4));
                    v16 = v_fadd32x4(v_shuffle32x4(v_fsub32x4(v13, v14), v15, 0, 1, 2, 7), u128(0x3f8000003f800000, 0x3f8000003f800000));
                    v17 = rsqrtps(v16);
                    v18 = v_shuffle32x4(v_shuffle32x4(v7, v8, 4, 5, 2, 3), v6, 2, 0, 5, 4);
                    v19 = v_shuffle32x4(v_shuffle32x4(v6, v7, 4, 5, 2, 3), v8, 0, 5, 2, 3);
                    v20 = v_shuffle32x4(v19, v19, 1, 2, 4, 4);
                    v21 = v_fadd32x4(v18, v20);
                    v22 = v_fsub32x4(v18, v20);
                    v23 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v17, v17), v16), u128(0x3f0000003f000000, 0x3f0000003f000000)), v17, v17), u128(0x3f0000003f000000, 0x3f0000003f000000));
                    v24 = v_shuffle32x4(v21, v22, 4, 1, 2, 3);
                    v25 = v_shuffle32x4(v21, v22, 0, 5, 2, 3);
                    v26 = (uint32_t)v23;
                    v27 = *(uint32_u *)local_148;
                    v28 = v_shuffle32x4(v27, v27, 0, 0, 0, 0);
                    v29 = *(uint32_u *)&local_148[20];
                    v30 = v_shuffle32x4(v29, v29, 0, 0, 0, 0);
                    v31 = *(uint128_t *)&local_108[32];
                    v32 = *(uint128_t *)&local_108[16];
                    v33 = (uint32_t)v_fcmp_olt32x4(0, v15);
                    v34 = v_select32x4(v_shuffle32x4(v33, v33, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v23, v23, 3, 3, 7, 7), v_shuffle32x4(v22, v16, 0, 1, 2, 7)), v_select32x4(v_fcmp_olt32x4(v28, v10) & v_fcmp_olt32x4(v30, v10), v_fmul32x4(v_shuffle32x4(v23, v23, 2, 2, 6, 6), v_shuffle32x4(v_shuffle32x4(v21, v22, 1, 0, 6, 6), v16, 0, 1, 6, 3)), v_select32x4(v_fcmp_olt32x4(v28, v30), v_fmul32x4(v_shuffle32x4(v_shuffle64x2(v25, v25, 1, 2), v16, 0, 5, 2, 3), v_shuffle32x4(v23, v23, 1, 1, 5, 5)), v_fmul32x4(v_shuffle32x4(v26, v26, 0, 0, 0, 0), v_shuffle32x4(v_shuffle32x4(v24, v24, 0, 2, 5, 4), v16, 4, 1, 2, 3)))));
                    v35 = *(uint128_t *)local_108;
                    v36 = v_shuffle32x4(v31, v_shuffle32x4(v35, v32, 0, 5, 2, 3), 4, 5, 2, 3);
                    v37 = v_fadd32x4(v_shuffle32x4(v36, v36, 2, 0, 5, 6), v_shuffle32x4(v36, v36, 1, 2, 4, 5));
                    v38 = v_fadd32x4(v37, v_shuffle32x4(v36, v36, 0, 1, 6, 4));
                    v39 = v_fadd32x4(v_shuffle32x4(v_fsub32x4(v36, v37), v38, 0, 1, 2, 7), u128(0x3f8000003f800000, 0x3f8000003f800000));
                    v40 = (uint32_t)v_fcmp_olt32x4(0, v38);
                    v41 = rsqrtps(v39);
                    v42 = v_shuffle32x4(v_shuffle32x4(v32, v31, 4, 5, 2, 3), v35, 2, 0, 5, 4);
                    v43 = v_shuffle32x4(v_shuffle32x4(v35, v32, 4, 5, 2, 3), v31, 0, 5, 2, 3);
                    v44 = v_shuffle32x4(v43, v43, 1, 2, 4, 4);
                    v45 = v_fadd32x4(v42, v44);
                    v46 = v_fsub32x4(v42, v44);
                    v47 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v41, v41), v39), u128(0x3f0000003f000000, 0x3f0000003f000000)), v41, v41), u128(0x3f0000003f000000, 0x3f0000003f000000));
                    v48 = v_shuffle32x4(v45, v46, 4, 1, 2, 3);
                    v49 = v_shuffle32x4(v45, v46, 0, 5, 2, 3);
                    v50 = (uint32_t)v47;
                    v51 = *(uint32_u *)local_108;
                    v52 = v_shuffle32x4(v51, v51, 0, 0, 0, 0);
                    v53 = *(uint32_u *)&local_108[20];
                    v54 = v_shuffle32x4(v53, v53, 0, 0, 0, 0);
                    v55 = v_select32x4(v_shuffle32x4(v40, v40, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v47, v47, 3, 3, 7, 7), v_shuffle32x4(v46, v39, 0, 1, 2, 7)), v_select32x4(v_fcmp_olt32x4(v54, v12) & v_fcmp_olt32x4(v52, v12), v_fmul32x4(v_shuffle32x4(v47, v47, 2, 2, 6, 6), v_shuffle32x4(v_shuffle32x4(v45, v46, 1, 0, 6, 6), v39, 0, 1, 6, 3)), v_select32x4(v_fcmp_olt32x4(v52, v54), v_fmul32x4(v_shuffle32x4(v47, v47, 1, 1, 5, 5), v_shuffle32x4(v_shuffle64x2(v49, v49, 1, 2), v39, 0, 5, 2, 3)), v_fmul32x4(v_shuffle32x4(v50, v50, 0, 0, 0, 0), v_shuffle32x4(v_shuffle32x4(v48, v48, 0, 2, 5, 4), v39, 4, 1, 2, 3)))));
                    v56 = v_fmul32x4(v55, v34);
                    v57 = v_fadd32x4(v_shuffle32x4(v56, v56, 0, 2, 4, 6), v_shuffle32x4(v56, v56, 1, 3, 5, 7));
                    v58 = v_fadd32x4(v_shuffle32x4(v57, v57, 0, 2, 4, 6), v_shuffle32x4(v57, v57, 1, 3, 5, 7));
                    v59 = v58 ^ u128(0x8000000080000000, 0x8000000080000000);
                    v60 = v_fmax_x86_32x4(v59, v58);
                    v61 = rcpps(v60);
                    v62 = v_fmax_x86_32x4(0, v_fmuladd32x4(v_fneg32x4(v60), v60, u128(0x3f8000003f800000, 0x3f8000003f800000)));
                    v63 = rsqrtps(v62);
                    v64 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v62) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v63, v63), v62), u128(0x3f0000003f000000, 0x3f0000003f000000)), v63, v63), v62);
                    v65 = v_fmul32x4(v64, v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v60, v61, u128(0xbf800000bf800000, 0xbf800000bf800000))), v61, v61));
                    v66 = rcpps(v65);
                    v67 = v_fcmp_olt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v65 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff));
                    v68 = v_select32x4(v67, v_fmuladd32x4(v_fmuladd32x4(v65, v66, u128(0xbf800000bf800000, 0xbf800000bf800000)), v66, v_fneg32x4(v66)), v65);
                    v69 = v_fmul32x4(v68, v68);
                    v70 = v_fmul32x4(v69, v69);
                    v71 = v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v70, v70), v68), v_fmuladd32x4(v69, v_fmuladd32x4(v69, v_fmuladd32x4(v69, v_fmuladd32x4(v69, u128(0x3b3bd74a3b3bd74a, 0x3b3bd74a3b3bd74a), u128(0xbc846e02bc846e02, 0xbc846e02bc846e02)), u128(0x3d2fc1fe3d2fc1fe, 0x3d2fc1fe3d2fc1fe)), u128(0xbd9a3174bd9a3174, 0xbd9a3174bd9a3174)), u128(0x3dda3d833dda3d83, 0x3dda3d833dda3d83)), v_fmuladd32x4(v_fmul32x4(v69, v68), v_fmuladd32x4(v69, v_fmuladd32x4(v69, u128(0xbe117fc7be117fc7, 0xbe117fc7be117fc7), u128(0x3e4cbbe53e4cbbe5, 0x3e4cbbe53e4cbbe5)), u128(0xbeaaaa6cbeaaaa6c, 0xbeaaaa6cbeaaaa6c)), v_fadd32x4(v67 & ((v65 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb)), v68)));
                    v72 = v64 ^ u128(0x8000000080000000, 0x8000000080000000);
                    v73 = *(uint32_u *)a4;
                    v74 = v_shuffle32x4(v73, v73, 0, 0, 0, 0);
                    v75 = (uint128_t)as_u32(1.0f - as_f32((uint32_t)v74));
                    v76 = v_fmul32x4(v_select32x4(v_fcmp_oeq32x4(v58, v59), v_select32x4(v_fcmp_olt32x4(v72, v64), u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb), u128(0xbfc90fdbbfc90fdb, 0xbfc90fdbbfc90fdb)), v_select32x4(v_fcmp_olt32x4(v60, v60 ^ u128(0x8000000080000000, 0x8000000080000000)), v_fadd32x4(v71, v_select32x4(v_fcmp_olt32x4(v64, v72), u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb))), v71)), v_shuffle32x4(v_shuffle32x4(v75, v75, 0, 0, 0, 0), v74, 0, 4, 1, 5));
                    v77 = v_fround_rne32x4(v_fmul32x4(v76, u128(0x3ea2f9833ea2f983, 0x3ea2f9833ea2f983)));
                    v78 = v_fmuladd32x4(v77, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), v76);
                    v79 = v_fmul32x4(v78, v78);
                    v80 = v_fmuladd32x4(v79, v_fmuladd32x4(v79, v_fmuladd32x4(v79, v_fmuladd32x4(v79, u128(0x3638ef1d3638ef1d, 0x3638ef1d3638ef1d), u128(0xb9500d01b9500d01, 0xb9500d01b9500d01)), u128(0x3c0888893c088889, 0x3c0888893c088889)), u128(0xbe2aaaabbe2aaaab, 0xbe2aaaabbe2aaaab)), u128(0x3f8000003f800000, 0x3f8000003f800000));
                    v81 = rcpps(v64);
                    v82 = v_fmul32x4(v_select32x4(v_eq32x4(v_ftosi_rtz32x4(v77) & u128(0x100000001, 0x100000001), 0), v_fmul32x4(v80, v78), v_fmuladd32x4(v_fneg32x4(v78), v80, u128(0x8000000080000000, 0x8000000080000000))), v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v64, v81, u128(0xbf800000bf800000, 0xbf800000bf800000))), v81, v81));
                    v83 = v_shuffle32x4(v82, v82, 1, 1, 5, 5);
                    v84 = (uint32_t)v82;
                    v85 = v_fmuladd32x4(v55, v_select32x4(v_fcmp_olt32x4(v58, v59), v83 ^ u128(0x8000000080000000, 0x8000000080000000), v83), v_fmul32x4(v_shuffle32x4(v84, v84, 0, 0, 0, 0), v34));
                    v86 = v_fmul32x4(v85, v85);
                    v87 = v_fadd32x4(v_shuffle32x4(v86, v86, 0, 2, 4, 6), v_shuffle32x4(v86, v86, 1, 3, 5, 7));
                    v88 = v_fadd32x4(v_shuffle32x4(v87, v87, 0, 2, 4, 6), v_shuffle32x4(v87, v87, 1, 3, 5, 7));
                    v89 = rsqrtps(v88);
                    v90 = v_select32x4(v_fcmp_oeq32x4(v64, v72), v34, v_fmul32x4(v85, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v89, v89), v88), u128(0x3f0000003f000000, 0x3f0000003f000000)), v89, v89)));
                    v91 = v_fadd32x4(v90, v90);
                    v92 = v_shuffle32x4(v90, v90, 3, 3, 7, 7);
                    v93 = v_shuffle32x4(v90, v90, 1, 2, 4, 7);
                    v94 = v_shuffle32x4(v90, v90, 2, 0, 5, 7);
                    v95 = v_shuffle32x4(v91, v91, 1, 2, 4, 7);
                    v96 = v_fmuladd32x4(v94, v91, v_fmul32x4(v95, v92));
                    v97 = v_shuffle32x4(v91, v91, 2, 0, 5, 7);
                    v98 = v_fmuladd32x4(v_fneg32x4(v92), v97, v_fmul32x4(v93, v91));
                    v99 = v_fmuladd32x4(v_fneg32x4(v97), v94, v_fneg32x4(v_fmuladd32x4(v93, v95, u128(0xbf800000bf800000, 0xbf800000bf800000))));
                    *(uint128_t *)a3 = v_shuffle32x4(v98, v_shuffle32x4(v99, v96, 0, 5, 2, 3), 4, 5, 2, 3);
                    v100 = ((char *)(a3)) + 16;
                    *(uint128_t *)v100 = v_shuffle32x4(v_shuffle32x4(v96, v_shuffle32x4(v98, v99, 0, 5, 2, 3), 4, 5, 2, 3), *(uint128_u *)v100, 0, 1, 2, 7);
                    v101 = ((char *)(a3)) + 32;
                    v102 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
                    *(uint128_t *)v101 = v_shuffle32x4(v_shuffle32x4(v99, v_shuffle32x4(v96, v98, 0, 5, 2, 3), 4, 5, 2, 3), *(uint128_u *)v101, 0, 1, 2, 7);
                    v103 = *(uint128_t *)&local_148[48];
                    v104 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v103, v103, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                    v105 = v_fmuladd32x4(v_shuffle64x2(v104, v104, 1, 3), 0x4200000042000000, v103);
                    v106 = v_fmuladd32x4(v74, v_fsub32x4(*(uint128_t *)&local_108[48], v105), v105);
                    v107 = v_fround_rtz32x4(v_fmul32x4(v106, v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v102), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v102, v102)));
                    v108 = v_truncsats32to16x4(v_ftosi_rtz32x4(v107));
                    *(uint128_t *)(((char *)(a3)) + 48) = v_shuffle32x4(v_shuffle32x4(v106, v_fmuladd32x4(v_fneg32x4(v107), u128(0x4200000042000000, 0x4200000042000000), v106), 4, 5, 2, 3), ((uint128_t)v108 << 64) | v108, 0, 1, 2, 4);
                }
            }
        } else {
            v109 = sub_140047dc0(((struct s_14002cb00_35 *)(class_1462e6510__vf22(a1))), a2, local_148);
            v2 = v109;
            if ((uint8_t)v109 != 0) {
                ((struct class_1462e6510 *)(a1))->vf28(*(uint32_u *)local_148, a3);
            }
        }
    }
    return v2;
}
