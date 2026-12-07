#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_1441a1440.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/scene/scene_1400044d0.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/peds/peds_140005a50.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/system/system_140018d40.h"
#include "americas/src/sub_story/game/control/control_14001b8c0.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/audio/audio_140040120.h"
#include "americas/src/sub_story/game/peds/peds_140063cc0.h"
#include "americas/src/sub_story/game/system/system_1400708e0.h"
#include "americas/src/sub_story/game/audio/audio_14007a980.h"
#include "americas/src/sub_story/game/audio/audio_140093430.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/physics/physics_1400f0e10.h"
#include "americas/src/sub_story/game/SaveLoad/saveload_140118050.h"
#include "americas/src/sub_story/game/system/system_14011f640.h"
#include "americas/src/sub_story/game/task/ai_140188d30.h"
#include "americas/src/sub_story/game/script/script_1401994f0.h"
#include "americas/src/sub_story/game/peds/peds_1401a7a70.h"
#include "americas/src/sub_story/game/renderer/renderer_14020a340.h"
#include "americas/src/sub_story/game/peds/peds_140250010.h"
#include "americas/src/sub_story/game/camera/camera_1402ee070.h"
#include "americas/src/sub_story/game/system/system_140512ae0.h"
#include "americas/src/sub_story/game/streaming/streaming_140609a20.h"
#include "americas/src/sub_story/game/scene/scene_140737800.h"
#include "americas/src/sub_story/game/audio/audio_140765e40.h"
#include "americas/src/sub_story/game/animation/animation_1407ccb90.h"
#include "americas/src/sub_story/game/animation/animation_1407cdd50.h"
#include "americas/src/sub_story/game/audio/audio_140a04ab0.h"
#include "americas/src/sub_story/game/peds/peds_140a050a0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140abdfd0.h"
#include "americas/src/sub_story/game/system/system_140b17100.h"
#include "americas/src/sub_story/game/renderer/renderer_140b69900.h"
#include "americas/src/sub_story/game/camera/camera_140be0660.h"
#include "americas/src/sub_story/game/scene/scene_140c1df80.h"
#include "americas/src/sub_story/game/system/system_140d9d390.h"
#include "americas/src/sub_story/game/camera/camera_140f0a560.h"
#include "americas/src/sub_story/game/camera/camera_140f0a580.h"
#include "americas/src/sub_story/game/peds/peds_14111d360.h"
#include "americas/src/sub_story/game/camera/camera_1411c5d30.h"
#include "americas/src/sub_story/game/task/ai_1411dda50.h"
#include "americas/src/sub_story/game/task/ai_1411e2ba0.h"
#include "americas/src/sub_story/game/network/network_1412bbaa0.h"
#include "americas/src/sub_story/game/task/ai_1412fdfc0.h"
#include "americas/src/sub_story/game/renderer/renderer_1413db550.h"
#include "americas/src/sub_story/game/camera/camera_14157b8d0.h"
#include "americas/src/sub_story/game/audio/audio_14157baa0.h"
#include "americas/src/sub_story/game/network/network_14157bba0.h"
#include "americas/src/sub_story/game/renderer/renderer_1415adb50.h"
#include "americas/src/sub_story/game/renderer/renderer_1415ae800.h"
#include "americas/src/sub_story/game/peds/peds_141b3a9e0.h"
#include "americas/src/sub_story/game/text/text_141bee870.h"
#include "americas/src/sub_story/game/camera/camera_141c80690.h"
#include "americas/src/sub_story/game/audio/audio_1432360f0.h"
#include "americas/src/sub_story/game/audio/audio_1432361c0.h"
#include "americas/src/sub_story/game/camera/camera_144161180.h"
#include "americas/src/sub_story/game/camera/camera_144164f20.h"
#include "americas/src/sub_story/game/camera/camera_144166a90.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/scene/scene_144db8640.h"
#include "americas/src/sub_story/game/task/ai_144e510e0.h"
#include "americas/src/sub_story/game/peds/peds_144e71130.h"
#include "americas/src/sub_story/game/physics/physics_144ec6510.h"
#include "americas/src/sub_story/game/renderer/renderer_144f3fde0.h"
#include "americas/src/sub_story/game/peds/peds_144f63ee0.h"
#include "americas/src/sub_story/game/peds/peds_144f65500.h"
#include "americas/src/sub_story/game/peds/peds_144f67c80.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/physics/physics_144feb6a0.h"
#include "americas/src/sub_story/game/camera/camera_14501bc50.h"
#include "americas/src/sub_story/game/camera/camera_14501bda0.h"
#include "americas/src/sub_story/game/task/ai_1450cb0e0.h"
#include "americas/src/sub_story/game/audio/audio_145210360.h"
#include "americas/src/sub_story/game/scene/scene_1452a1570.h"
#include "americas/src/sub_story/game/scene/scene_1452b3730.h"
#include "americas/src/sub_story/game/camera/camera_1452d2920.h"
#include "americas/src/sub_story/game/network/network_1452d2970.h"
#include "americas/src/sub_story/game/renderer/renderer_1452dfd90.h"
#include "americas/src/sub_story/game/peds/peds_1453159b0.h"
#include "americas/src/sub_story/game/task/ai_145362750.h"
#include "americas/src/sub_story/game/scene/scene_1453af8b0.h"
#include "americas/src/sub_story/game/peds/peds_1453ede80.h"
#include "americas/src/sub_story/game/peds/peds_14540ca30.h"
#include "americas/src/sub_story/game/peds/peds_14546b690.h"
#include "americas/src/sub_story/game/scene/scene_14548ee10.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/camera/camera_1457f33a0.h"

void sub_1441a1440(struct s_1441a1440_0 *a1, void *a2)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20,
        v21, v22, v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39,
        v40, v41, v42, v43, v44;
    uint128_t local_b8;
    uint128_t local_a8;

    sub_1441a1790(((struct s_140001140_32 *)(a1)), ((struct s_140005a50_0 *)(&local_a8)));
    sub_1441a1790(((struct s_140001140_32 *)(((char *)((void *)a1)) + 32)), ((struct s_140005a50_0 *)(&local_b8)));
    v1 = v_fsub32x4(local_b8, local_a8);
    v2 = v_shuffle32x4(v_fmul32x4(v1, v1), 0, 0, 1, 2, 7);
    v3 = v_fadd32x4(v_shuffle32x4(v2, v2, 0, 2, 4, 6), v_shuffle32x4(v2, v2, 1, 3, 5, 7));
    v4 = v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7));
    v5 = rsqrtps(v4);
    v6 = v_select32x4(v_fcmp_olt32x4(u128(0x358637bd358637bd, 0x358637bd358637bd), v4), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v5, v5), v4), u128(0x3f0000003f000000, 0x3f0000003f000000)), v5, v5), v1), 0x3f800000);
    v7 = v_shuffle32x4(v_fmul32x4(v6, v6), 0, 0, 1, 2, 7);
    v8 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
    v9 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
    v10 = rsqrtps(v9);
    v11 = v_fcmp_olt32x4(0, v9) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v10, v10), v9), u128(0x3f0000003f000000, 0x3f0000003f000000)), v10, v10), v6);
    v12 = v_shuffle32x4(v11, v11, 1, 2, 4, 7);
    v13 = v_shuffle32x4(v11, v11, 2, 0, 5, 7);
    v14 = v_select32x4(v_fcmp_olt32x4(u128(0x3f7fffef3f7fffef, 0x3f7fffef3f7fffef), v_shuffle32x4(v11, v11, 2, 2, 6, 6) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)), 0x3f800000, v_fmuladd32x4(v13, u128(0x8000000080000000, 0xbf80000080000000), v_fmul32x4(v12, 0x3f800000)));
    v15 = v_fmuladd32x4(v_fneg32x4(v12), v_shuffle32x4(v14, v14, 2, 0, 5, 7), v_fmul32x4(v_shuffle32x4(v14, v14, 1, 2, 4, 7), v13));
    v16 = v_shuffle32x4(v_fmul32x4(v15, v15), 0, 0, 1, 2, 7);
    v17 = v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7));
    v18 = v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7));
    v19 = rsqrtps(v18);
    v20 = v_fmul32x4(v15, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v19, v19), v18), u128(0x3f0000003f000000, 0x3f0000003f000000)), v19, v19));
    v21 = v_shuffle32x4(v20, v20, 2, 0, 5, 7);
    v22 = v_shuffle32x4(v20, v20, 1, 2, 4, 7);
    v23 = v_fmuladd32x4(v_fneg32x4(v22), v13, v_fmul32x4(v21, v12));
    v24 = v_shuffle32x4(v_fmul32x4(v23, v23), 0, 0, 1, 2, 7);
    v25 = v_fadd32x4(v_shuffle32x4(v24, v24, 0, 2, 4, 6), v_shuffle32x4(v24, v24, 1, 3, 5, 7));
    v26 = v_fadd32x4(v_shuffle32x4(v25, v25, 0, 2, 4, 6), v_shuffle32x4(v25, v25, 1, 3, 5, 7));
    v27 = rsqrtps(v26);
    v28 = v_fmul32x4(v23, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v27, v27), v26), u128(0x3f0000003f000000, 0x3f0000003f000000)), v27, v27));
    *(uint128_t *)(((char *)(a2)) + 16) = v_fmuladd32x4(v_fneg32x4(v21), v_shuffle32x4(v28, v28, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v28, v28, 2, 0, 5, 7), v22));
    v29 = a1->f0x48_32;
    v30 = (uint128_t)as_u32(a1->f0x48_f32 * 0.63661975f);
    v31 = v_shuffle32x4(v30, v30, 0, 0, 0, 0);
    v32 = (v31 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000);
    v33 = v_ftosi_rtz32x4(v_fadd32x4(v31, v32));
    v34 = v_sitof32x4(v33);
    v35 = v_fmuladd32x4(v34, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v34, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4(v29, v29, 0, 0, 0, 0)));
    v36 = v_fmul32x4(v35, v35);
    v37 = v_fmuladd32x4(v_fmul32x4(v36, v35), v_fmuladd32x4(v36, v_fmuladd32x4(v36, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v35);
    v38 = v33 & u128(0x100000001, 0x100000001);
    v39 = v_fmuladd32x4(v36, v_fmuladd32x4(v36, v_fmuladd32x4(v36, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v40 = v_select32x4(v_eq32x4(v38, 0), v37, v39);
    v41 = v_select32x4(v_sub32x4(0, v38), v37, v39);
    v42 = v_select32x4(v_eq32x4(v_sub32x4(v33, v_eq32x4(v32, v32)) & u128(0x200000002, 0x200000002), 0), v41, v41 ^ u128(0x8000000080000000, 0x8000000080000000));
    v43 = v_select32x4(v_eq32x4(v33 & u128(0x200000002, 0x200000002), 0), v40, v40 ^ u128(0x8000000080000000, 0x8000000080000000));
    v44 = local_a8;
    *(uint128_t *)a2 = v_fmuladd32x4(v_fneg32x4(v20), v43, v_fmul32x4(v28, v42));
    *(uint128_t *)(((char *)(a2)) + 32) = v_fmuladd32x4(v28, v43, v_fmul32x4(v42, v20));
    *(uint128_t *)(((char *)(a2)) + 48) = v44;
    return;
}

void sub_1441a1790(struct s_1441a1790_0 *a1, struct s_1441a1790_1 *a2)
{
    uint128_t v1, v2, v3;
    uint8_t local_58[64];

    *(uint128_t *)a2 = *(uint128_t *)(((char *)((void *)a1)) + 16);
    sub_1441a17f0(((void *)(a1->f0x8_64)), ((struct s_140118050_0 *)(local_58)));
    v1 = a2->f0x0_32;
    v2 = a2->f0x4_32;
    v3 = a2->f0x8_32;
    *(uint128_t *)a2 = v_fmuladd32x4(v_shuffle32x4(v3, v3, 0, 0, 0, 0), *(uint128_u *)&local_58[32], v_fmuladd32x4(v_shuffle32x4(v2, v2, 0, 0, 0, 0), *(uint128_u *)&local_58[16], v_fmuladd32x4(v_shuffle32x4(v1, v1, 0, 0, 0, 0), *(uint128_t *)local_58, *(uint128_u *)&local_58[48])));
    return;
}

void sub_1441a17f0(void *a1, struct s_1441a17f0_1 *a2)
{
    v256_t v1;
    uint128_t v2, v3;

    *(v256_u *)a2 = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)a2)) + 32) = v256(0, 0, 0, 0);
    a2->f0x0_32 = 0x3f800000;
    a2->f0x14_32 = 0x3f800000;
    a2->f0x28_32 = 0x3f800000;
    if (a1 != NULL) {
        v1 = *(v256_u *)(((char *)(a1)) + 64);
        *(v256_u *)(((char *)((void *)a2)) + 16) = *(v256_u *)(((char *)(a1)) + 80);
        *(v256_u *)a2 = v1;
        v2 = *(uint128_t *)(((char *)(a1)) + 112);
        v3 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v2, v2, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        *(uint128_t *)(((char *)((void *)a2)) + 48) = v_fmuladd32x4(v_shuffle64x2(v3, v3, 1, 3), 0x4200000042000000, v2);
    }
    return;
}

int8_t sub_1441a1850(void *a1, float a2, float a3, void *a4, uint64_t a5)
{
    void *v1;
    uint128_t v2, v3, v4, v5, v6, v9, v10, v11, v12, v13, v14, v15, v16;
    float v7, v8;

    v1 = (void *)a5;
    if (1e-6f > a2) {
        return 0;
    }
    v2 = *(uint128_t *)a1;
    if (((uint8_t)movemask32x4(v_fcmp_ole32x4(v_fadd32x4(v2, u128(0xb58637bdb58637bd, 0xb58637bdb58637bd)), u128(0x4880000046a8c000, 0x4880000048800000)) & v_fcmp_ole32x4(u128(0x4880000046a8c000, 0x4880000048800000), v_fadd32x4(v2, u128(0x358637bd358637bd, 0x358637bd358637bd)))) & 7) == 7) {
        return 0;
    }
    v3 = *(uint128_t *)v1;
    v4 = v_fsub32x4(v3, v2);
    v5 = v_shuffle32x4(v_fmul32x4(v4, v4), 0, 0, 1, 2, 7);
    v6 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
    v7 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7)));
    if (1e-12f > v7) {
        return 0;
    }
    v8 = a2 * a2;
    if (v7 > v8) {
        v9 = v_fsub32x4(v3, *(uint128_u *)a4);
        v10 = v_shuffle32x4(v_fmul32x4(v9, v9), 0, 0, 1, 2, 7);
        v11 = v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7));
        if (!(1e-12f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7))))) {
            v4 = v9;
        }
        v12 = v_shuffle32x4(v_fmul32x4(v4, v4), 0, 0, 1, 2, 7);
        v13 = v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7));
        v14 = v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7));
        v15 = rsqrtps(v14);
        v16 = (uint128_t)as_u32(a3 - f32_sqrt(v8) + f32_sqrt(v7));
        *(uint128_t *)v1 = v_fmuladd32x4(v_fneg32x4(v_fcmp_olt32x4(0, v14) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v15, v15), v14), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v15, v15), v4)), v_shuffle32x4(v16, v16, 0, 0, 0, 0), v3);
        return 1;
    }
    return 0;
}

int32_t sub_1441a19b0(void *a1, uint128_t a2, uint32_t a3, uint8_t a4, uint64_t a5)
{
    uint128_t v1, v2, v3, v20, v21, v23, v24, v27, v28, v29, v30, v36, v37, v39, v40;
    uint32_t v4, v44;
    uint64_t v5, v13, v17, v19, v25, v26, v31, v33, v34, v35, v41, v43;
    v256_t v6, v7, v8, v9, v10, v11;
    uint16_t v12;
    struct s_1441a19b0_33 *v14, *v16;
    void *v15, *v18, *v22, *v32;
    float v38;
    uint8_t v42;
    uint128_t local_e38;
    uint8_t local_e28[32];
    uint8_t local_e08[40];
    uint8_t local_de0[1256];
    uint8_t local_8f8[40];
    uint8_t local_8d0[1133];
    uint8_t local_458[400];
    uint8_t local_2c8[572];

    v1 = v_fsub32x4(*(uint128_t *)a5, *(uint128_u *)a1);
    v2 = v_shuffle32x4(v_fmul32x4(v1, v1), 0, 0, 1, 2, 7);
    v3 = v_fadd32x4(v_shuffle32x4(v2, v2, 0, 2, 4, 6), v_shuffle32x4(v2, v2, 1, 3, 5, 7));
    if (!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7))) > 1e-12f)) {
        return 0;
    }
    *(uint32_u *)&local_458[368] = 0;
    *(uint128_u *)&local_458[376] = 0;
    *(ptr_u *)&local_458[392] = local_2c8;
    *(uint32_u *)&local_458[384] = 6;
    *(uint64_u *)&local_2c8[48] = 128;
    *(uint32_u *)&local_2c8[568] = 0;
    sub_144f63ee0(((struct s_14010a590_0 *)(local_e08)));
    if (*(uint8_t *)(*(uint64_u *)local_e08 + 30) != 3) {
        memcpy(local_8f8, local_e08, 1296);
    } else {
        v4 = *(uint32_u *)&local_e08[36];
        *(v256_u *)local_8f8 = *(v256_u *)local_e08;
        *(uint64_u *)&local_8f8[32] = 256;
        if (v4 != 0) {
            v5 = (uint64_t)v4 << 2;
            if (v4 >= 257) {
                *(uint32_u *)&local_8f8[32] = v4;
            }
            memcpy(local_8d0, local_de0, v5);
            *(uint32_u *)&local_8f8[36] = v4;
        }
        v6 = *(v256_u *)&local_de0[1056];
        v7 = *(v256_u *)&local_de0[1088];
        v8 = *(v256_u *)&local_de0[1024];
        *(v256_u *)&local_8d0[1101] = *(v256_u *)&local_de0[1101];
        *(v256_u *)&local_8d0[1088] = v7;
        *(v256_u *)&local_8d0[1056] = v6;
        v9 = *(v256_u *)&local_de0[1144];
        v10 = *(v256_u *)&local_de0[1176];
        *(v256_u *)&local_8d0[1024] = v8;
        *(v256_u *)local_458 = v9;
        *(v256_u *)&local_458[32] = v10;
        v11 = *(v256_u *)&local_de0[1224];
        *(v256_u *)&local_458[64] = *(v256_u *)&local_de0[1208];
        *(v256_u *)&local_458[80] = v11;
    }
    *(ptr_u *)local_8f8 = local_458;
    *(uint64_u *)&local_e08[16] = 0;
    *(uint128_t *)local_e08 = 0;
    *(uint64_u *)&local_e08[24] = 0x1ffffffff;
    *(uint32_u *)&local_e08[32] = 0;
    *(uint8_t *)&local_e08[36] = 0;
    *(ptr_u *)&local_458[376] = local_e08;
    sub_144ec6720();
    v12 = *(uint16_u *)&local_e08[28];
    v13 = (uint32_t)v12 << 6;
    v14 = (struct s_1441a19b0_33 *)sub_144f97130(v13);
    if (__builtin_expect(!!(v12 != 0 && v14 != NULL), 1)) {
        v15 = ((char *)((void *)v14)) + v13;
        v16 = v14;
        do {
            *(v256_u *)(((char *)((void *)v16)) + 16) = v256(0, 0, 0, 0);
            *(v256_u *)v16 = v256(0, 0, 0, 0);
            v16->f0x20_64 = 0xffffffff00000000;
            v16->f0x28_16 = 0xffff;
            v16 = ((struct s_1400dd220_37 *)(((char *)((void *)v16)) + 64));
        } while (v16 != v15);
    }
    *(ptr_u *)local_e08 = v14;
    sub_144ec6670();
    *(uint8_t *)&local_e08[36] = 1;
    sub_144f65500(((struct class_146208640 *)(*(uint64_u *)local_8f8)), ((void *)(*(uint64_u *)local_e08)), *(uint16_u *)&local_e08[28], 0);
    v17 = (uint8_t)a3 != 0 ? (uint64_t)0x208e113ec4 : 0x8e1128c4;
    v18 = (void *)a5;
    *(ptr_u *)(*(uint64_u *)local_8f8 + 16) = local_e08;
    v19 = a4 == 0 ? v17 : v17 | 0x800000000;
    *(uint64_u *)&local_8d0[1096] = v19;
    *(uint64_u *)&local_8d0[1104] = 0x400000;
    v21 = *(uint128_t *)a1;
    v20 = *(uint128_t *)v18;
    v22 = (void *)sub_144febb80(local_8f8);
    v23 = (uint32_t)a2;
    v24 = v_shuffle32x4(v23, v23, 0, 0, 0, 0);
    *(uint128_t *)local_e28 = v21;
    local_e38 = v24;
    *(uint128_t *)&local_e28[16] = v20;
    sub_1453159b0(v22, local_e28, &local_e38);
    v25 = *(uint64_u *)local_8f8 + 31;
    *(uint8_t *)v25 = *(uint8_t *)v25 & 0xdf;
    v26 = sub_1400d0610(((struct s_140095710_0 *)(local_8f8)), 0);
    if ((uint8_t)v26 != 0) {
        v27 = *(uint128_t *)a1;
        v28 = *(uint32_u *)(*(uint64_u *)local_e08 + 44);
        *(uint128_t *)v18 = v_fmuladd32x4(v_fsub32x4(*(uint128_t *)v18, v27), v_shuffle32x4(v28, v28, 0, 0, 0, 0), v27);
    }
    if ((uint8_t)a3 != 0) {
        *(uint64_u *)&local_8d0[1096] = 0x2000001400;
        v29 = *(uint128_t *)v18;
        local_e38 = v24;
        v30 = *(uint128_t *)a1;
        *(uint128_t *)local_e28 = v30;
        *(uint128_t *)&local_e28[16] = v29;
        sub_1453159b0(v22, local_e28, &local_e38);
        v31 = *(uint64_u *)local_8f8 + 31;
        *(uint8_t *)v31 = (*(uint8_t *)v31 & 0xe7) | 8;
        sub_144e71130(*(uint32_u *)&local_e08[24]);
        *(uint16_u *)&local_e08[30] = 0;
        *(uint32_u *)&local_e08[32] = 0;
        v32 = *(ptr_u *)local_e08;
        if (v32 != NULL) {
            memset(v32, 0, (uint32_t)*(uint16_u *)&local_e08[28] << 6);
            if (*(uint16_u *)&local_e08[28] != 0) {
                v33 = 0;
                v34 = 42;
                do {
                    v33 = v33 + 1;
                    v35 = *(uint64_u *)local_e08 + v34;
                    *(uint64_u *)(v35 - 10) = 0xffffffff00000000;
                    *(uint8_t *)v35 = 0;
                    *(uint16_u *)(v35 - 2) = 0xffff;
                    v34 = v34 + 64;
                } while (v33 < *(uint16_u *)&local_e08[28]);
            }
        }
        if ((uint8_t)sub_1400d0610(((struct s_140095710_0 *)(local_8f8)), 0) != 0) {
            v36 = *(uint128_t *)a1;
            v37 = *(uint32_u *)(*(uint64_u *)local_e08 + 44);
            *(uint128_t *)v18 = v_fmuladd32x4(v_fsub32x4(*(uint128_t *)v18, v36), v_shuffle32x4(v37, v37, 0, 0, 0, 0), v36);
        }
    }
    v38 = as_f32((uint32_t)a2) + -0.022f;
    *(uint64_u *)&local_8d0[1096] = v19;
    *(uint64_u *)&local_458[376] = 0;
    sub_144f65500(((struct class_146208640 *)(*(uint64_u *)local_8f8)), 0, 0, 0);
    *(uint64_u *)(*(uint64_u *)local_8f8 + 16) = 0;
    v39 = *(uint128_t *)v18;
    v40 = *(uint128_t *)a1;
    local_e38 = v_shuffle32x4((uint128_t)as_u32(v38), (uint128_t)as_u32(v38), 0, 0, 0, 0);
    *(uint128_t *)local_e28 = v40;
    *(uint128_t *)&local_e28[16] = v39;
    sub_1453159b0(v22, local_e28, &local_e38);
    v41 = *(uint64_u *)local_8f8 + 31;
    *(uint8_t *)v41 = (*(uint8_t *)v41 & 0xc7) | 0x20;
    v42 = (uint8_t)sub_1400d0610(((struct s_140095710_0 *)(local_8f8)), 0);
    if (v42 != 0) {
        *(uint128_t *)v18 = *(uint128_t *)a1;
    }
    sub_144e510e0(((struct class_1463708a0 *)(local_e08)));
    *(uint64_u *)&local_2c8[48] = 128;
    *(uint32_u *)&local_458[388] = 0;
    v43 = *(uint64_u *)&local_458[392];
    if (__builtin_expect(!!((uint64_t)local_2c8 != v43 && v43 != 0), 0)) {
        sub_144d9c130(v43);
    }
    v44 = ((uint64_t)(uint32_t)v26 & 0xffffffffffffff00) | ((uint8_t)v26 | v42);
    *(uint32_u *)&local_458[384] = 6;
    *(uint64_u *)&local_458[392] = 0;
    sub_144f67c80(((struct s_140095710_0 *)(local_8f8)));
    return v44;
}

void sub_1441a1f20(uint128_t a1, struct s_1441a1f20_1 *a2)
{
    uint64_t v1;
    float v2;
    uint128_t local_78;
    uint32_t local_44;
    uint8_t local_40[8];
    uint128_t local_38;

    local_44 = 0;
    sub_145362750(local_40);
    local_38 = *(uint128_t *)a2;
    local_78 = 0;
    v1 = sub_144f413e0(&local_38, &local_44, 0, 0, __unset(stack_28), __unset(stack_30), 1, ((uint64_t)(local_40)), 0);
    v2 = as_f32((uint32_t)a1) + as_f32(local_44);
    if (((v2 > a2->f0x8_f32) & ((uint32_t)v1 != 0)) == 1) {
        a2->f0x8_f32 = v2;
    }
    return;
}

void sub_1441a1fc0(void *a1, uint128_t a2, struct s_1441a1fc0_2 *a3)
{
    uint32_t v1;
    uint64_t v2, v13, v18, v19, v23, v24, v26;
    v256_t v3, v4, v5, v6, v7, v8;
    uint128_t v9, v11;
    struct s_140f0a560_0 *v10;
    uint16_t v12, v17, v21;
    struct s_1441a1fc0_33 *v14, *v16;
    void *v15, *v22, *v25;
    struct s_1441a1fc0_35 *v20;
    uint128_t local_de8;
    uint128_t local_dd8;
    uint8_t local_dc8[40];
    uint8_t local_da0[1224];
    uint8_t local_8d8[40];
    uint8_t local_8b0[1133];
    uint8_t local_438[400];
    uint8_t local_2a8[572];

    *(uint32_u *)&local_438[368] = 0;
    *(uint128_u *)&local_438[376] = 0;
    *(ptr_u *)&local_438[392] = local_2a8;
    *(uint32_u *)&local_438[384] = 6;
    *(uint64_u *)&local_2a8[48] = 128;
    sub_140f0a580(((struct s_140f0a580_0 *)(local_dc8)));
    if (*(uint8_t *)(*(uint64_u *)local_dc8 + 30) != 3) {
        memcpy(local_8d8, local_dc8, 1264);
    } else {
        v1 = *(uint32_u *)&local_dc8[36];
        *(v256_u *)local_8d8 = *(v256_u *)local_dc8;
        *(uint64_u *)&local_8d8[32] = 256;
        if (v1 != 0) {
            v2 = (uint64_t)v1 << 2;
            if (v1 >= 257) {
                *(uint32_u *)&local_8d8[32] = v1;
            }
            memcpy(local_8b0, local_da0, v2);
            *(uint32_u *)&local_8d8[36] = v1;
        }
        v3 = *(v256_u *)&local_da0[1024];
        v4 = *(v256_u *)&local_da0[1101];
        v5 = *(v256_u *)&local_da0[1088];
        *(v256_u *)&local_8b0[1056] = *(v256_u *)&local_da0[1056];
        v6 = *(v256_u *)&local_da0[1144];
        *(v256_u *)&local_8b0[1101] = v4;
        *(v256_u *)&local_8b0[1088] = v5;
        *(v256_u *)&local_8b0[1024] = v3;
        v7 = *(v256_u *)&local_da0[1176];
        *(v256_u *)local_438 = v6;
        v8 = *(v256_u *)&local_da0[1192];
        *(v256_u *)&local_438[32] = v7;
        *(v256_u *)&local_438[48] = v8;
    }
    *(uint64_u *)&local_dc8[16] = 0;
    *(uint128_t *)local_dc8 = 0;
    *(uint64_u *)&local_dc8[24] = 0x20ffffffff;
    *(ptr_u *)local_8d8 = local_438;
    *(uint32_u *)&local_dc8[32] = 0;
    *(uint8_t *)&local_dc8[36] = 0;
    *(uint64_u *)&local_8b0[1096] = 0x2000001600;
    *(uint64_u *)&local_8b0[1104] = 0x400000;
    *(uint32_u *)&local_2a8[568] = 384;
    *(uint8_t *)&local_438[31] = (*(uint8_t *)&local_438[31] & 0xf8) | 6;
    *(uint64_u *)&local_438[8] = sub_1452b3730(384);
    v9 = *(uint128_t *)a1;
    v10 = (struct s_140f0a560_0 *)sub_144febb80(local_8d8);
    v11 = (uint32_t)a2;
    local_dd8 = v_shuffle32x4(v11, v11, 0, 0, 0, 0);
    local_de8 = v9;
    sub_140f0a560(v10, &local_de8, &local_dd8);
    *(ptr_u *)&local_438[376] = local_dc8;
    sub_144ec6720();
    v12 = *(uint16_u *)&local_dc8[28];
    v13 = (uint32_t)v12 << 6;
    v14 = (struct s_1441a1fc0_33 *)sub_144f97130(v13);
    if (__builtin_expect(!!(v12 != 0 && v14 != NULL), 1)) {
        v15 = ((char *)((void *)v14)) + v13;
        v16 = v14;
        do {
            *(v256_u *)(((char *)((void *)v16)) + 16) = v256(0, 0, 0, 0);
            *(v256_u *)v16 = v256(0, 0, 0, 0);
            v16->f0x20_64 = 0xffffffff00000000;
            v16->f0x28_16 = 0xffff;
            v16 = ((struct s_1400dd220_37 *)(((char *)((void *)v16)) + 64));
        } while (v16 != v15);
    }
    *(ptr_u *)local_dc8 = v14;
    sub_144ec6670();
    *(uint8_t *)&local_dc8[36] = 1;
    sub_144f65500(((struct class_146208640 *)(*(uint64_u *)local_8d8)), ((void *)(*(uint64_u *)local_dc8)), *(uint16_u *)&local_dc8[28], 0);
    *(ptr_u *)(*(uint64_u *)local_8d8 + 16) = local_dc8;
    if ((uint8_t)sub_1400d0610(((struct s_140095710_0 *)(local_8d8)), 0) != 0) {
        v17 = *(uint16_u *)&local_dc8[28];
        if (v17 != 0) {
            v18 = (uint32_t)v17 << 6;
            v19 = 0;
            do {
                v20 = (struct s_1441a1fc0_35 *)sub_14540d1f0(*(uint32_u *)(*(uint64_u *)local_dc8 + v19 + 32));
                if (v20 == NULL || v20->f0x30_8 != 3) goto continue_b21;
                v21 = a3->f0x8_16;
                v22 = (void *)a3->f0x0_64;
                if (v21 != a3->f0xa_16) {
                    v23 = v21;
                } else {
                    v24 = (uint64_t)v21 << 3;
                    v25 = (void *)sub_144d9c140(8, v24 + 128);
                    memcpy(v25, v22, v24);
                    if (v22 != NULL) {
                        sub_144d9c130(((uint64_t)(v22)));
                    }
                    a3->f0xa_16 = v21 + 16;
                    a3->f0x0_64 = (uint64_t)v25;
                    v23 = a3->f0x8_16;
                    v22 = v25;
                }
                a3->f0x8_16 = v23 + 1;
                *(ptr_u *)(((char *)(v22)) + ((uint64_t)(uint16_t)v23 << 3)) = v20;
            continue_b21:
                v19 = v19 + 64;
            } while (v18 != v19);
        }
    }
    sub_144e510e0(((struct class_1463708a0 *)(local_dc8)));
    *(uint64_u *)&local_2a8[48] = 128;
    *(uint32_u *)&local_438[388] = 0;
    v26 = *(uint64_u *)&local_438[392];
    if (__builtin_expect(!!((uint64_t)local_2a8 != v26 && v26 != 0), 0)) {
        sub_144d9c130(v26);
    }
    *(uint32_u *)&local_438[384] = 6;
    *(uint64_u *)&local_438[392] = 0;
    sub_144f67c80(((struct s_140095710_0 *)(local_8d8)));
    return;
}

void sub_1441a23b0(struct s_1441a23b0_0 *a1, void *a2, uint8_t a3)
{
    struct s_1441a23b0_32 *v1, *v2;
    uint128_t v3, v4;

    v1 = (struct s_1441a23b0_32 *)a1->f0x0_64;
    sub_1441a2440(v1->f0x0_32, v1->f0x4_32, a2);
    v2 = (struct s_1441a23b0_32 *)a1->f0x0_64;
    if ((uint8_t)sub_1441a2480(v2) != 0) {
        v3 = *(uint32_u *)a2;
        ((void (*)(FD_ANYARGS))sub_140b6a2b0)(((char *)((void *)a1)) + 8, v3, sub_1441a24a0(v2, a1->f0x8_32, v3, a3), 1.0f, 0,   &v4);
        *(uint32_u *)a2 = v4;
    }
    return;
}

void sub_1441a2440(uint128_t a1, uint128_t a2, void *a3)
{
    float v1, v2;
    uint8_t local_28[8];

    sub_1441a2640(a1, a2, local_28);
    v1 = *(float_u *)a3;
    v2 = *(float_u *)local_28;
    *(uint32_u *)a3 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(v1 < v2), (uint128_t)as_u32(v2), (uint128_t)as_u32(f32_min_x86(*(float_u *)&local_28[4], v1)));
    return;
}

int8_t sub_1441a2480(struct s_1441a2480_0 *a1)
{
    if (a1->f0x8_f32 >= a1->f0x0_f32) {
        return a1->f0x4_f32 >= a1->f0xc_f32;
    }
    return 0;
}

float sub_1441a24a0(struct s_1441a24a0_0 *a1, uint128_t a2, uint128_t a3, uint8_t a4)
{
    uint128_t v1, v2, v8, v11, v12, v17, v18;
    int64_t v3;
    float v4, v5, v6, v7, v9, v10, v13, v14, v15, v16;
    uint8_t local_78[8];
    uint8_t local_68[8];

    v1 = a1->f0x0_32;
    v2 = a1->f0x4_32;
    sub_1441a2640(v1, v2, local_68);
    sub_1441a2640(a1->f0x8_32, a1->f0xc_32, local_78);
    v3 = sub_1441a2660(v1, v2, a2, a3);
    v4 = *(float_u *)local_68;
    if (as_f32((uint32_t)a3) >= v4) {
        v5 = *(float_u *)local_78;
        if (v5 >= as_f32((uint32_t)a3)) {
            v6 = v5 - v4;
            if (!(v6 >= 1e-6f)) {
                v7 = as_f32((uint32_t)((uint128_t)(uint32_t)-(int32_t)(v5 <= as_f32((uint32_t)a3)) & 0x3f800000));
                if ((((uint8_t)v3 ^ 1) | a4) != 0) {
                    v8 = 0;
                    return powf(v8, v7 + 1.0f);
                }
                v9 = a1->f0x10_f32;
                v8 = (uint128_t)as_u32(f32_fma(v7, a1->f0x14_f32 - v9, v9));
                return powf(v8, v7 + 1.0f);
            }
            v10 = (as_f32((uint32_t)a3) - v4) / v6;
            v11 = insert128(a3, (uint32_t)-(int32_t)(v10 < 0.0f), 0, 32);
            v12 = insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v10)), 0, 32);
            v7 = as_f32((uint32_t)(~v11 & v12));
            if ((((uint8_t)v3 ^ 1) | a4) != 0) {
                v8 = 0;
                return powf(v8, v7 + 1.0f);
            }
            v9 = a1->f0x10_f32;
            v8 = (uint128_t)as_u32(f32_fma(v7, a1->f0x14_f32 - v9, v9));
            return powf(v8, v7 + 1.0f);
        }
    }
    v13 = *(float_u *)&local_68[4];
    if (!(v13 >= as_f32((uint32_t)a3))) {
        v7 = 1.0f;
        v8 = 0;
        return powf(v8, v7 + 1.0f);
    }
    v14 = *(float_u *)&local_78[4];
    if (!(as_f32((uint32_t)a3) >= v14)) {
        v7 = 1.0f;
        v8 = 0;
        return powf(v8, v7 + 1.0f);
    }
    v15 = v13 - v14;
    if (v15 >= 1e-6f) {
        v16 = (as_f32((uint32_t)a3) - v14) / v15;
        v7 = as_f32((uint32_t)v_select32x4(insert128(a3, (uint32_t)-(int32_t)(v16 < 0.0f), 0, 32), u128(0x3f8000003f800000, 0x3f8000003f800000), ~insert128(0x3f800000, (uint32_t)-(int32_t)(1.0f < v16), 0, 32) & insert128(0x3f800000, as_u32(1.0f - v16), 0, 32)));
        if ((((uint8_t)v3 ^ 1) | a4) != 0) {
            v8 = 0;
            return powf(v8, v7 + 1.0f);
        }
        v9 = a1->f0x10_f32;
        v8 = (uint128_t)as_u32(f32_fma(v7, a1->f0x14_f32 - v9, v9));
        return powf(v8, v7 + 1.0f);
    }
    v17 = (uint32_t)-(int32_t)(v13 <= as_f32((uint32_t)a3));
    v18 = 0x3f800000;
    v7 = as_f32((uint32_t)(~v17 & v18));
    if ((((uint8_t)v3 ^ 1) | a4) != 0) {
        v8 = 0;
        return powf(v8, v7 + 1.0f);
    }
    v9 = a1->f0x10_f32;
    v8 = (uint128_t)as_u32(f32_fma(v7, a1->f0x14_f32 - v9, v9));
    return powf(v8, v7 + 1.0f);
}

void sub_1441a2640(uint128_t a1, uint128_t a2, void *a3)
{
    uint128_t v1;

    v1 = v_shuffle32x4(a1, a2, 0, 4, 2, 3);
    *(uint128_t *)a3 = v_shuffle32x4(v1, v1, 0, 1, 4, 4);
    return;
}

int32_t sub_1441a2660(uint128_t a1, uint128_t a2, float a3, uint128_t a4)
{
    uint64_t rax;
    float v1, v2, v3, v5, v6;
    uint128_t v4, v7, v8, v9, v10, v12;
    uint32_t v11;
    uint8_t local_38[8];

    sub_1441a2640(a1, a2, local_38);
    v1 = *(float_u *)local_38;
    v2 = *(float_u *)&local_38[4];
    v3 = as_f32((uint32_t)a4) - a3;
    v4 = insert128(a4, as_u32(v3), 0, 32);
    v5 = v2 - v1;
    if (v5 >= 1e-6f) {
        v6 = (as_f32((uint32_t)a4) - v1) / v5;
        v7 = insert128(0x40000000, as_u32(f32_fma(f32_min_x86(1.0f, v6), 2.0f, -1.0f)), 0, 32);
        v8 = u128(0xbf800000bf800000, 0xbf800000bf800000);
        v9 = insert128(a4, (uint32_t)-(int32_t)(v6 < 0.0f), 0, 32);
    } else {
        v7 = u128(0xbf800000bf800000, 0xbf800000bf800000);
        v8 = u128(0x3f8000003f800000, 0x3f8000003f800000);
        v9 = (uint32_t)-(int32_t)(v2 <= as_f32((uint32_t)a4));
    }
    v10 = v_select32x4(v9, v8, v7);
    if (!(f32_max_x86(as_f32(as_u32(v3) ^ 0x80000000), v3) > 1e-6f)) {
        v11 = 0;
    } else {
        v12 = v_select32x4(v_shl32x4(insert128((uint128_t)(uint32_t)((rax & 0xffffffffffffff00) | (uint8_t)(0.0f > v3)), (uint8_t)(0.0f > as_f32((uint32_t)v10)), 32, 8), 31), u128(0xbf800000bf800000, 0xbf800000bf800000), v_fcmp_une32x4(v_shuffle32x4(v4, v10, 0, 4, 2, 3), 0) & u128(0x3f8000003f800000, 0x3f8000003f800000));
        v11 = as_f32((uint32_t)v12) == as_f32((uint32_t)v_shuffle32x4(v12, v12, 1, 1, 3, 3));
    }
    return v11;
}

void sub_1441a2790(void *a1)
{
    void *v1;
    struct s_1441a27f0_0 *v2;
    struct s_1441a2790_32 *v3;

    v1 = ((char *)(a1)) + 16;
    *(uint128_t *)v1 = 0;
    v2 = (struct s_1441a27f0_0 *)sub_140512ae0();
    if (v2 != NULL) {
        v3 = ((struct s_140003340_34 *)(*(ptr_u *)a1));
        if (v3->f0x10_32 == 2) {
            sub_1441a27f0(v2, ((struct s_140063cc0_0 *)(v3)), v1);
            sub_1441a27f0(v2, ((struct s_140063cc0_0 *)(*(uint64_u *)a1 + 8)), ((char *)(a1)) + 20); return;
        }
    }
    return;
}

void sub_1441a27f0(struct s_1441a27f0_0 *a1, struct s_1441a27f0_1 *a2, void *a3)
{
    void *v1;
    uint8_t v2;
    uint32_t v3;
    struct s_14501bc50_0 *v4;
    uint128_t v5;
    uint64_t local_30;

    v1 = ((char *)((void *)a1)) + ((int64_t)(int32_t)a2->f0x0_32 << 2);
    sub_14501bda0(a1->f0x308_64, a1->f0x2a45_8, &local_30, *(uint16_u *)(((char *)(v1)) + 0x2a50), *(uint8_t *)(((char *)(v1)) + 0x2a52));
    v2 = a2->f0x4_8;
    v3 = *(uint32_u *)&g_14a9b3f50;
    v4 = (struct s_14501bc50_0 *)local_30;
    if (a2->f0x5_8 == 1) {
        if (__builtin_expect(!!((uint8_t)sub_1452d2920(((struct s_140a04c00_0 *)(sub_14501bc50(v4))), 0, 0.5f, v3) == 0), 1)) {
            v5 = 0;
            *(float_u *)a3 = as_f32((uint32_t)v5) + *(float_u *)a3;
            return;
        }
    }
    ((uint64_t (*)(FD_ANYARGS))sub_144db8640)(sub_14501bc50(v4), 0, v3,   &v5);
    if (v2 == 0) {
        *(float_u *)a3 = as_f32((uint32_t)v5) + *(float_u *)a3;
        return;
    }
    v5 = v5 ^ u128(0x8000000080000000, 0x8000000080000000);
    *(float_u *)a3 = as_f32((uint32_t)v5) + *(float_u *)a3;
    return;
}

void sub_1441a28b0(struct s_1441a28b0_0 *a1)
{
    uint128_t v1;
    uint32_t local_20;
    uint32_t local_1c;

    sub_1441a2910(((struct s_14007c4d0_32 *)(a1->f0x0_64 + 20)), a1->f0x10_32, ((char *)((void *)a1)) + 32, &local_1c);
    sub_1441a2910(((struct s_14007c4d0_32 *)(a1->f0x0_64 + 20)), a1->f0x14_32, ((char *)((void *)a1)) + 36, &local_20);
    v1 = local_1c;
    *(uint128_t *)(((char *)((void *)a1)) + 48) = v_shuffle32x4(v_shuffle32x4(v1, (uint128_t)local_20, 0, 4, 2, 3), v1, 0, 1, 4, 4);
    return;
}

uint64_t sub_1441a2910(struct s_1441a2910_0 *a1, uint128_t a2, void *a3, void *a4)
{
    uint32_t v1;
    uint128_t v2, v3, v4;
    uint64_t v5;

    v1 = a1->f0x4_32;
    v2 = a2 ^ u128(0x8000000080000000, 0x8000000080000000);
    v3 = powf(f32_max_x86(as_f32((uint32_t)v2), as_f32((uint32_t)a2)), a1->f0x0_32);
    v4 = ((float (*)(FD_ANYARGS))sub_140a05460)(insert128(v3, as_u32(as_f32((uint32_t)v3) * as_f32((uint32_t)v_select32x4(insert128(a2, (uint32_t)-(int32_t)(as_f32((uint32_t)a2) < as_f32((uint32_t)v2)), 0, 32), u128(0xbf800000bf800000, 0xbf800000bf800000), ~insert128(v2, (uint32_t)-(int32_t)(as_f32((uint32_t)v2) == as_f32((uint32_t)a2)), 0, 32) & 0x3f800000))), 0, 32), v1, a1->f0x8_32, a1->f0xc_32, a3, *(uint32_u *)&g_14a95838c, 1,   &v5);
    *(uint32_u *)a4 = v4;
    return v5;
}

void sub_1441a29d0(struct s_1441a29d0_0 *a1)
{
    struct s_1441a27f0_0 *v1;
    struct s_1441a29d0_32 *v2;
    uint32_t v3;

    a1->f0x8_32 = 0;
    v1 = (struct s_1441a27f0_0 *)sub_140512ae0();
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_1441a29d0_32 *)a1->f0x0_64;
    v3 = v2->f0x10_32;
    if (v3 == 2) {
        sub_1441a2a30(v1, ((struct s_1441a2a30_1 *)(v2)), ((char *)((void *)a1)) + 8); return;
    }
    if (v3 == 1) {
        sub_1441a27f0(v1, ((struct s_140063cc0_0 *)(v2)), ((char *)((void *)a1)) + 8); return;
    }
    return;
}

void sub_1441a2a30(struct s_1441a2a30_0 *a1, struct s_1441a2a30_1 *a2, void *a3)
{
    void *v1, *v2;
    uint8_t v3, v11;
    uint32_t v4, v7, v9;
    struct s_144db8640_0 *v5;
    uint64_t v6, v8, v10;
    uint128_t v12;
    uint64_t local_40;
    uint64_t local_38;

    v1 = ((char *)((void *)a1)) + ((int64_t)(int32_t)a2->f0x0_32 << 2);
    sub_14501bda0(a1->f0x308_64, a1->f0x2a45_8, &local_38, *(uint16_u *)(((char *)(v1)) + 0x2a50), *(uint8_t *)(((char *)(v1)) + 0x2a52));
    v2 = ((char *)((void *)a1)) + ((int64_t)(int32_t)a2->f0x8_32 << 2);
    sub_14501bda0(a1->f0x308_64, a1->f0x2a45_8, &local_40, *(uint16_u *)(((char *)(v2)) + 0x2a50), *(uint8_t *)(((char *)(v2)) + 0x2a52));
    v3 = a2->f0x5_8;
    v4 = *(uint32_u *)&g_14a9b3f50;
    v5 = (struct s_144db8640_0 *)sub_14501bc50(((struct s_140250010_38 *)(local_38)));
    if (v3 != 1) {
        v6 = sub_1452d2970(v5, 0, 0.5f, v4);
    } else {
        v6 = sub_1452d2920(v5, 0, 0.5f, v4);
    }
    v7 = *(uint32_u *)&g_14a9b3f50;
    if (a2->f0xd_8 != 1) {
        if ((uint8_t)v6 != 0) {
            v8 = 4;
            v9 = v7;
            v10 = (uint64_t)&local_38;
        } else {
            if ((uint8_t)sub_1452d2970(((struct s_140a04c00_0 *)(((uint64_t (*)(FD_ANYARGS))sub_14501bc50)(local_40, 4))), 0, 0.5f, v7) == 0) {
                return;
            }
            v10 = (uint64_t)&local_40;
            v8 = 12;
            v9 = v7;
        }
    } else if ((uint8_t)sub_1452d2920(((struct s_140a04c00_0 *)(sub_14501bc50(((struct s_140250010_38 *)(local_40))))), 0, 0.5f, v7) == 0) {
        if ((uint8_t)v6 == 0) {
            return;
        }
        v8 = 4;
        v9 = *(uint32_u *)&g_14a9b3f50;
        v10 = (uint64_t)&local_38;
    } else {
        v10 = (uint8_t)v6 != 0 ? (uint64_t)&local_38 : (uint64_t)&local_40;
        v8 = ((uint64_t)((uint8_t)v6 ^ 1) << 3) + 4;
        v9 = v7;
    }
    v11 = *(uint8_t *)(((char *)((void *)a2)) + v8);
    ((uint64_t (*)(FD_ANYARGS))sub_144db8640)(sub_14501bc50(((struct s_140250010_38 *)(*(uint64_u *)v10))), 0, v9,   &v12);
    if (v11 != 0) {
        v12 = v12 ^ u128(0x8000000080000000, 0x8000000080000000);
    }
    *(float_u *)a3 = as_f32((uint32_t)v12) + *(float_u *)a3;
    return;
}

uint64_t sub_1441a2bc0(struct s_1441a2bc0_0 *a1)
{
    return sub_1441a2910(((struct s_14007c4d0_32 *)(a1->f0x0_64 + 20)), a1->f0x8_32, ((char *)((void *)a1)) + 12, ((char *)((void *)a1)) + 16);
}

void sub_1441a2be0(struct s_1441a2be0_0 *a1)
{
    struct s_1441a2c20_0 *v1;
    struct s_1441a2be0_32 *v2;

    a1->f0x8_32 = 0;
    v1 = (struct s_1441a2c20_0 *)sub_140512ae0();
    if (v1 != NULL) {
        v2 = (struct s_1441a2be0_32 *)a1->f0x0_64;
        if (v2->f0x10_32 == 2) {
            sub_1441a2c20(v1, ((struct s_1441a2a30_1 *)(v2)), ((char *)((void *)a1)) + 8); return;
        }
    }
    return;
}

void sub_1441a2c20(struct s_1441a2c20_0 *a1, struct s_1441a2c20_1 *a2, void *a3)
{
    void *v1, *v2;
    uint8_t v3, v11;
    uint32_t v4, v7, v9;
    struct s_144db8640_0 *v5;
    uint64_t v6, v8, v10;
    uint128_t v12;
    uint64_t local_40;
    uint64_t local_38;

    v1 = ((char *)((void *)a1)) + ((int64_t)(int32_t)a2->f0x0_32 << 2);
    sub_14501bda0(a1->f0x308_64, a1->f0x2a45_8, &local_38, *(uint16_u *)(((char *)(v1)) + 0x2a50), *(uint8_t *)(((char *)(v1)) + 0x2a52));
    v2 = ((char *)((void *)a1)) + ((int64_t)(int32_t)a2->f0x8_32 << 2);
    sub_14501bda0(a1->f0x308_64, a1->f0x2a45_8, &local_40, *(uint16_u *)(((char *)(v2)) + 0x2a50), *(uint8_t *)(((char *)(v2)) + 0x2a52));
    v3 = a2->f0x5_8;
    v4 = *(uint32_u *)&g_14a9b3f50;
    v5 = (struct s_144db8640_0 *)sub_14501bc50(((struct s_140250010_38 *)(local_38)));
    if (v3 != 1) {
        v6 = sub_1452d2970(v5, 0, 0.5f, v4);
    } else {
        v6 = sub_1452d2920(v5, 0, 0.5f, v4);
    }
    v7 = *(uint32_u *)&g_14a9b3f50;
    if (a2->f0xd_8 != 1) {
        if ((uint8_t)v6 != 0) {
            v8 = 4;
            v9 = v7;
            v10 = (uint64_t)&local_38;
        } else {
            if ((uint8_t)sub_1452d2970(((struct s_140a04c00_0 *)(((uint64_t (*)(FD_ANYARGS))sub_14501bc50)(local_40, 4))), 0, 0.5f, v7) == 0) {
                return;
            }
            v10 = (uint64_t)&local_40;
            v8 = 12;
            v9 = v7;
        }
    } else if ((uint8_t)sub_1452d2920(((struct s_140a04c00_0 *)(sub_14501bc50(((struct s_140250010_38 *)(local_40))))), 0, 0.5f, v7) == 0) {
        if ((uint8_t)v6 == 0) {
            return;
        }
        v8 = 4;
        v9 = *(uint32_u *)&g_14a9b3f50;
        v10 = (uint64_t)&local_38;
    } else {
        v10 = (uint8_t)v6 != 0 ? (uint64_t)&local_38 : (uint64_t)&local_40;
        v8 = ((uint64_t)((uint8_t)v6 ^ 1) << 3) + 4;
        v9 = v7;
    }
    v11 = *(uint8_t *)(((char *)((void *)a2)) + v8);
    ((uint64_t (*)(FD_ANYARGS))sub_144db8640)(sub_14501bc50(((struct s_140250010_38 *)(*(uint64_u *)v10))), 0, v9,   &v12);
    if (v11 != 0) {
        v12 = v12 ^ u128(0x8000000080000000, 0x8000000080000000);
    }
    *(uint32_u *)a3 = *(uint32_u *)a3 + f32_to_i32_trunc(as_f32((uint32_t)v12));
    return;
}

int32_t sub_1441a2db0(struct s_1441a2db0_0 *a1)
{
    uint32_t v1;

    v1 = a1->f0x8_32;
    a1->f0x10_32 = v1;
    return v1;
}

struct s_1441a2dc0_0 *sub_1441a2dc0(struct s_1441a2dc0_0 *a1, void *a2, struct class_1465b1d80 *a3)
{
    a1->f0x0_64 = (uint64_t)a2;
    a1->f0x8_64 = (uint64_t)a3;
    a1->f0x10_64 = 0;
    a1->f0x18_64 = (uint64_t)a2 + 24;
    a1->f0x20_64 = 0;
    a1->f0x28_32 = 0;
    a1->f0x30_64 = 0;
    a1->f0x38_32 = 0;
    a1->f0x40_32 = 0xffffffff;
    a1->f0x44_8 = 0;
    return a1;
}

void sub_1441a2e00(struct s_1441a2e00_0 *a1, float a2, uint64_t a3)
{
    float v1, v20, v21;
    uint16_t v2, v15, v22, v25, v38;
    void *v3, *v7, *v10, *v11, *v12, *v13, *v16, *v17, *v23, *v27, *v30, *v31, *v32, *v34, *v35, *v37,
        *v39, *v40;
    uint128_t v4, v5;
    uint64_t v6, v8, v9, v24, v28, v29, v33, v36, v41;
    struct s_1441a2e00_32 *v14;
    uint32_t v18, v26;
    struct s_1441a2e00_33 *v19;

    if (a1->f0x44_8 != 0) {
        return;
    }
    v1 = as_f32((uint32_t)as_u128(tanf(a2 * 0.008726646f)));
    v2 = a1->f0x38_16;
    v3 = (void *)a1->f0x30_64;
    v4 = insert128(0x358637bd, (uint32_t)-(int32_t)(1e-6f < as_f32(as_u32(v1 + v1) & 0x7fffffff)), 0, 32) & insert128(0x41400000, as_u32(12.0f / v1), 0, 32);
    v5 = ~insert128(v4, (uint32_t)-(int32_t)(as_f32((uint32_t)v4) < 0.0f), 0, 32) & insert128(0x461c3c00, as_u32(f32_min_x86(9999.0f, as_f32((uint32_t)v4))), 0, 32);
    if (__builtin_expect(!!(v2 != a1->f0x3a_16), 0)) {
        v6 = v2;
        v7 = v3;
    } else {
        v8 = (uint64_t)v2 << 3;
        v7 = (void *)sub_144d9c140(4, v8 + 128);
        if (v2 != 0) {
            v9 = 0;
            do {
                v10 = ((char *)(v7)) + v9;
                if (v10 != NULL) {
                    v11 = ((char *)(v3)) + v9;
                    *(uint32_u *)v10 = *(uint32_u *)v11;
                    *(uint32_u *)(((char *)(v10)) + 4) = *(uint32_u *)(((char *)(v11)) + 4);
                }
                v9 = v9 + 8;
            } while (v8 != v9);
        }
        if (v7 != NULL) {
            *(uint64_u *)(((char *)(v7)) + v8) = 0;
        }
        v12 = ((char *)(v7)) + v8;
        *(v256_u *)(((char *)(v12)) + 8) = v256(0, 0, 0, 0);
        *(v256_u *)(((char *)(v12)) + 40) = v256(0, 0, 0, 0);
        *(v256_u *)(((char *)(v12)) + 72) = v256(0, 0, 0, 0);
        *(uint128_u *)(((char *)(v12)) + 104) = 0;
        *(uint64_u *)(((char *)(v12)) + 120) = 0;
        if (v3 != NULL) {
            sub_144d9c130(((uint64_t)(v3)));
        }
        a1->f0x3a_16 = v2 + 16;
        a1->f0x30_64 = (uint64_t)v7;
        v6 = a1->f0x38_16;
    }
    a1->f0x38_16 = v6 + 1;
    v13 = ((char *)(v7)) + ((uint64_t)(uint16_t)v6 << 3);
    *(uint32_u *)(((char *)(v13)) + 4) = 0x4dd0744b;
    *(uint32_u *)v13 = v5;
    v14 = (struct s_1441a2e00_32 *)a1->f0x0_64;
    v15 = v14->f0x10_16;
    if (v15 != 0) {
        v16 = (void *)v14->f0x8_64;
        v17 = ((char *)(v16)) + ((uint64_t)v15 << 2);
        do {
            v18 = *(uint32_u *)v16;
            v19 = (struct s_1441a2e00_33 *)sub_1415ae800(*(uint32_u *)a1->f0x0_64, v18, ((struct class_14659e650 *)(*(uint64_u *)&g_146ddb038)));
            if (v19 == NULL) goto continue_b37;
            v20 = v19->f0x60_f32;
            v21 = as_f32((uint32_t)v5) - v20;
            if (0.1f >= f32_max_x86(as_f32((uint32_t)(insert128(v5, as_u32(v21), 0, 32) ^ u128(0x8000000080000000, 0x8000000080000000))), v21)) goto continue_b37;
            v22 = a1->f0x38_16;
            v23 = (void *)a1->f0x30_64;
            if (v22 != a1->f0x3a_16) {
                v24 = v22;
            } else {
                v25 = *(uint16_u *)(a1->f0x0_64 + 16);
                v26 = v25 + (uint32_t)v22;
                if (v26 == 0) {
                    v27 = NULL;
                } else {
                    v27 = (void *)sub_144d9c140(4, v26 << 3);
                }
                if (v22 != 0) {
                    v28 = (uint64_t)v22 << 3;
                    v29 = 0;
                    do {
                        v30 = ((char *)(v27)) + v29;
                        if (v30 != NULL) {
                            v31 = ((char *)(v23)) + v29;
                            *(uint32_u *)v30 = *(uint32_u *)v31;
                            *(uint32_u *)(((char *)(v30)) + 4) = *(uint32_u *)(((char *)(v31)) + 4);
                        }
                        v29 = v29 + 8;
                    } while (v28 != v29);
                }
                if (__builtin_expect(!!(v25 != 0), 0)) {
                    v32 = ((char *)(v27)) + ((uint64_t)v22 << 3);
                    v33 = (uint32_t)v25 << 3;
                    do {
                        if (v32 != NULL) {
                            *(uint64_u *)v32 = 0;
                        }
                        v32 = ((char *)(v32)) + 8;
                        v33 = v33 - 8;
                    } while (v33 != 0);
                }
                if (v23 != NULL) {
                    sub_144d9c130(((uint64_t)(v23)));
                }
                a1->f0x3a_16 = v26;
                a1->f0x30_64 = (uint64_t)v27;
                v24 = a1->f0x38_16;
                v23 = v27;
            }
            a1->f0x38_16 = v24 + 1;
            v34 = ((char *)(v23)) + ((uint64_t)(uint16_t)v24 << 3);
            *(uint32_u *)(((char *)(v34)) + 4) = v18;
            *(float_u *)v34 = v20;
        continue_b37:
            v16 = ((char *)(v16)) + 4;
        } while (v16 != v17);
    }
    v35 = (void *)a1->f0x30_64;
    v36 = a1->f0x38_16;
    sub_1441a3170(v35, ((char *)(v35)) + (v36 << 3), v36);
    v37 = (void *)a1->f0x30_64;
    v38 = a1->f0x38_16;
    if (v38 == 0) {
        v39 = v37;
    } else {
        v40 = ((char *)(v37)) + ((uint64_t)v38 << 3);
        v39 = v37;
        v41 = (uint32_t)v38 << 3;
        while (*(uint32_u *)(((char *)(v39)) + 4) != 0x4dd0744b) {
            if (v41 == 8) {
                v39 = v40;
                break;
            }
            v39 = ((char *)(v39)) + 8;
            v41 = v41 - 8;
        }
    }
    a1->f0x40_32 = (uint32_t)(((uint64_t)v39 - (uint64_t)v37) >> 3);
    a1->f0x10_64 = a3;
    a1->f0x44_8 = 1;
    sub_1441a3950(a1); return;
}

void sub_1441a3170(void *a1, void *a2, uint64_t a3)
{
    uint64_t v1, v4, v6, v27, v37, v60, v62, v65, v69, v70, v79, v93, v96, v107, v165, v170;
    void *v2, *v7, *v12, *v13, *v14, *v15, *v16, *v18, *v20, *v21, *v22, *v24, *v32, *v33, *v34, *v35,
        *v36, *v39, *v41, *v42, *v43, *v44, *v49, *v51, *v52, *v53, *v55, *v59, *v63, *v66, *v68, *v71,
        *v73, *v75, *v77, *v81, *v83, *v84, *v85, *v87, *v89, *v90, *v92, *v94, *v98, *v100, *v101, *v103,
        *v105, *v106, *v109, *v110, *v114, *v116, *v117, *v119, *v123, *v124, *v125, *v126, *v127, *v130,
        *v132, *v134, *v137, *v138, *v140, *v142, *v144, *v146, *v148, *v150, *v152, *v154, *v155, *v157,
        *v159, *v161, *v163, *v164, *v169, *v171, *v172;
    int64_t v3, v5, v10, v11, v17, v26, v28, v29, v30, v31, v38, v45;
    float v8, v19, v23, v40, v46, v47, v48, v56, v57, v61, v64, v72, v76, v78, v80, v86, v91, v95, v97,
        v102, v108, v111, v112, v113, v120, v121, v128, v129, v135, v136, v166, v168;
    uint32_t v9, v25, v50, v54, v58, v67, v74, v82, v88, v99, v104, v115, v118, v122, v131, v133, v139,
        v141, v143, v145, v147, v149, v151, v153, v156, v158, v160, v162, v167;

    v1 = (uint64_t)a2 - (uint64_t)a1;
    if ((int64_t)v1 >= 257) {
        v2 = a2;
        do {
            v3 = v1 >> 4;
            if ((int64_t)a3 < 1) {
                v4 = (v1 >> 3) - 1;
                v5 = v4 >> 1;
                for (;;) {
                    v6 = v3 - 1;
                    v7 = ((char *)(a1)) + (v3 << 3);
                    v8 = *(float_u *)(((char *)(v7)) - 8);
                    v9 = *(uint32_u *)(((char *)(v7)) - 4);
                    if (v3 > v5) {
                        v10 = v6;
                    } else {
                        v11 = v6;
                        do {
                            v12 = ((char *)(a1)) + (v11 << 4);
                            if (*(float_u *)(((char *)(v12)) + 8) > *(float_u *)(((char *)(v12)) + 16)) {
                                v10 = (v11 << 1) + 1;
                            } else {
                                v10 = (v11 << 1) + 2;
                            }
                            v13 = ((char *)(a1)) + (v10 << 3);
                            v14 = ((char *)(a1)) + (v11 << 3);
                            *(uint32_u *)(((char *)(v14)) + 4) = *(uint32_u *)(((char *)(v13)) + 4);
                            *(uint32_u *)v14 = *(uint32_u *)v13;
                            v11 = v10;
                        } while (v11 < v5);
                    }
                    if (((uint8_t)v1 & 8) == 0 && v10 == v5) {
                        v15 = ((char *)(a1)) + (v1 & 0xfffffffffffffff8);
                        v16 = ((char *)(a1)) + (v5 << 3);
                        *(uint32_u *)(((char *)(v16)) + 4) = *(uint32_u *)(((char *)(v15)) - 4);
                        *(uint32_u *)v16 = *(uint32_u *)(((char *)(v15)) - 8);
                        v10 = v4;
                    }
                    if (v10 >= v3) {
                        for (;;) {
                            v17 = (v10 - 1) >> 1;
                            v18 = ((char *)(a1)) + (v17 << 3);
                            v19 = *(float_u *)v18;
                            if (!(v8 > v19)) break;
                            v20 = ((char *)(a1)) + (v10 << 3);
                            *(uint32_u *)(((char *)(v20)) + 4) = *(uint32_u *)(((char *)(v18)) + 4);
                            *(float_u *)v20 = v19;
                            if (v17 < v3) {
                                v10 = v17;
                                break;
                            }
                            v10 = v17;
                        }
                    }
                    v21 = ((char *)(a1)) + (v10 << 3);
                    *(uint32_u *)(((char *)(v21)) + 4) = v9;
                    *(float_u *)v21 = v8;
                    if (v3 > 1) {
                        v3 = v6;
                    } else {
                        break;
                    }
                }
                if ((int64_t)((uint64_t)a2 - (uint64_t)a1) < 9) {
                    return;
                }
                for (;;) {
                    v22 = ((char *)(a2)) - 8;
                    v23 = *(float_u *)v22;
                    v24 = ((char *)(a2)) - 4;
                    v25 = *(uint32_u *)v24;
                    *(uint32_u *)v24 = *(uint32_u *)(((char *)(a1)) + 4);
                    *(uint32_u *)v22 = *(uint32_u *)a1;
                    v26 = (uint64_t)v22 - (uint64_t)a1;
                    v27 = v26 >> 3;
                    v28 = v27 - 1;
                    v29 = v28 >> 1;
                    if (v29 < 1) {
                        v30 = 0;
                    } else {
                        v31 = 0;
                        do {
                            v32 = ((char *)(a1)) + (v31 << 4);
                            if (*(float_u *)(((char *)(v32)) + 8) > *(float_u *)(((char *)(v32)) + 16)) {
                                v30 = (v31 << 1) + 1;
                            } else {
                                v30 = (v31 << 1) + 2;
                            }
                            v33 = ((char *)(a1)) + (v30 << 3);
                            v34 = ((char *)(a1)) + (v31 << 3);
                            *(uint32_u *)(((char *)(v34)) + 4) = *(uint32_u *)(((char *)(v33)) + 4);
                            *(uint32_u *)v34 = *(uint32_u *)v33;
                            v31 = v30;
                        } while (v31 < v29);
                    }
                    if (((uint8_t)v26 & 8) == 0 && v30 == v29) {
                        v35 = ((char *)(a1)) + (v27 << 3);
                        v36 = ((char *)(a1)) + (v29 << 3);
                        *(uint32_u *)(((char *)(v36)) + 4) = *(uint32_u *)(((char *)(v35)) - 4);
                        *(uint32_u *)v36 = *(uint32_u *)(((char *)(v35)) - 8);
                        v30 = v28;
                    }
                    if (v30 < 1) goto continue_b108;
                    for (;;) {
                        v37 = v30 - 1;
                        v38 = v37 >> 1;
                        v39 = ((char *)(a1)) + (v38 << 3);
                        v40 = *(float_u *)v39;
                        if (!(v23 > v40)) break;
                        v41 = ((char *)(a1)) + (v30 << 3);
                        *(uint32_u *)(((char *)(v41)) + 4) = *(uint32_u *)(((char *)(v39)) + 4);
                        *(float_u *)v41 = v40;
                        if (v37 <= 1) {
                            v30 = 0;
                            break;
                        }
                        v30 = v38;
                    }
                continue_b108:
                    v42 = ((char *)(a1)) + (v30 << 3);
                    *(uint32_u *)(((char *)(v42)) + 4) = v25;
                    *(float_u *)v42 = v23;
                    if (v26 <= 8) {
                        return;
                    }
                    a2 = v22;
                }
            }
            v43 = ((char *)(a2)) - 8;
            v44 = ((char *)(a1)) + (v3 << 3);
            v45 = (int64_t)((uint64_t)v43 - (uint64_t)a1) >> 3;
            if (v45 < 41) {
                v46 = *(float_u *)v44;
                v47 = *(float_u *)a1;
                if (!(v47 > v46)) {
                    v48 = v46;
                } else {
                    v49 = ((char *)(v44)) + 4;
                    v50 = *(uint32_u *)v49;
                    v51 = ((char *)(a1)) + 4;
                    *(uint32_u *)v51 = v50;
                    *(uint32_u *)v49 = *(uint32_u *)v51;
                    *(float_u *)v44 = v47;
                    *(float_u *)a1 = v46;
                    v48 = *(float_u *)v44;
                }
                if (!(v48 > *(float_u *)v43)) {
                    v52 = v44;
                } else {
                    v53 = ((char *)(a2)) - 4;
                    v54 = *(uint32_u *)v53;
                    v55 = ((char *)(v44)) + 4;
                    *(uint32_u *)v55 = v54;
                    *(uint32_u *)v53 = *(uint32_u *)v55;
                    v56 = *(float_u *)v43;
                    *(float_u *)v44 = v56;
                    *(uint32_u *)v43 = *(uint32_u *)v44;
                    v57 = *(float_u *)a1;
                    if (!(v57 > v56)) {
                        v52 = v44;
                    } else {
                        v58 = *(uint32_u *)v55;
                        v59 = ((char *)(a1)) + 4;
                        *(uint32_u *)v55 = *(uint32_u *)v59;
                        *(uint32_u *)v59 = v58;
                        *(float_u *)v44 = v57;
                        *(float_u *)a1 = v56;
                        v52 = v44;
                    }
                }
            } else {
                v60 = v45 + 1;
                v61 = *(float_u *)a1;
                v62 = v60 & 0xfffffffffffffff8;
                v63 = ((char *)(a1)) + v62;
                v64 = *(float_u *)v63;
                v65 = v60 >> 3;
                if (v61 > v64) {
                    v66 = ((char *)(v63)) + 4;
                    v67 = *(uint32_u *)v66;
                    v68 = ((char *)(a1)) + 4;
                    *(uint32_u *)v66 = *(uint32_u *)v68;
                    *(uint32_u *)v68 = v67;
                    *(float_u *)v63 = v61;
                    *(float_u *)a1 = v64;
                    v64 = *(float_u *)v63;
                }
                v69 = v65 << 1;
                v70 = v65 << 4;
                v71 = ((char *)(a1)) + v70;
                v72 = *(float_u *)v71;
                if (v64 > v72) {
                    v73 = ((char *)(v71)) + 4;
                    v74 = *(uint32_u *)v73;
                    v75 = ((char *)(v63)) + 4;
                    *(uint32_u *)v73 = *(uint32_u *)v75;
                    *(uint32_u *)v75 = v74;
                    *(float_u *)v71 = v64;
                    *(float_u *)v63 = v72;
                    v76 = *(float_u *)a1;
                    if (v76 > v72) {
                        v77 = ((char *)(a1)) + 4;
                        *(uint32_u *)v75 = *(uint32_u *)v77;
                        *(uint32_u *)v77 = v74;
                        *(float_u *)v63 = v76;
                        *(float_u *)a1 = v72;
                    }
                }
                v78 = *(float_u *)v44;
                v79 = -v65;
                v80 = *(float_u *)(((char *)(v44)) - v62);
                if (v80 > v78) {
                    v81 = ((char *)(v44)) + 4;
                    v82 = *(uint32_u *)v81;
                    v83 = ((char *)(v44)) + (v79 << 3);
                    v84 = ((char *)(v83)) + 4;
                    *(uint32_u *)v81 = *(uint32_u *)v84;
                    *(uint32_u *)v84 = v82;
                    *(float_u *)v44 = v80;
                    *(float_u *)v83 = v78;
                    v78 = *(float_u *)v44;
                }
                v85 = ((char *)(v44)) + v62;
                v86 = *(float_u *)v85;
                if (__builtin_expect(!!(v78 > v86), 1)) {
                    v87 = ((char *)(v85)) + 4;
                    v88 = *(uint32_u *)v87;
                    v89 = ((char *)(v44)) + 4;
                    *(uint32_u *)v87 = *(uint32_u *)v89;
                    *(uint32_u *)v89 = v88;
                    *(float_u *)v85 = v78;
                    *(float_u *)v44 = v86;
                    v90 = ((char *)(v44)) + (v79 << 3);
                    v91 = *(float_u *)v90;
                    if (v91 > v86) {
                        v92 = ((char *)(v90)) + 4;
                        *(uint32_u *)v89 = *(uint32_u *)v92;
                        *(uint32_u *)v92 = v88;
                        *(float_u *)v44 = v91;
                        *(float_u *)v90 = v86;
                    }
                }
                v93 = v79 << 3;
                v94 = ((char *)(v43)) + v93;
                v95 = *(float_u *)v94;
                v96 = -v69;
                v97 = *(float_u *)(((char *)(v43)) - v70);
                if (v97 > v95) {
                    v98 = ((char *)(v94)) + 4;
                    v99 = *(uint32_u *)v98;
                    v100 = ((char *)(v43)) + (v96 << 3);
                    v101 = ((char *)(v100)) + 4;
                    *(uint32_u *)v98 = *(uint32_u *)v101;
                    *(uint32_u *)v101 = v99;
                    *(float_u *)v94 = v97;
                    *(float_u *)v100 = v95;
                    v95 = *(float_u *)v94;
                }
                v102 = *(float_u *)v43;
                if (v95 > v102) {
                    v103 = ((char *)(a2)) - 4;
                    v104 = *(uint32_u *)v103;
                    v105 = ((char *)(a2)) + v93;
                    v106 = ((char *)(v105)) - 4;
                    *(uint32_u *)v106 = v104;
                    *(uint32_u *)v103 = *(uint32_u *)v106;
                    *(float_u *)v43 = v95;
                    *(float_u *)(((char *)(v105)) - 8) = v102;
                    v107 = v96 << 3;
                    v108 = *(float_u *)(((char *)(a2)) + v107 - 8);
                    if (v108 > v102) {
                        v109 = ((char *)(v43)) + v107;
                        v110 = ((char *)(v109)) + 4;
                        *(uint32_u *)(((char *)(v94)) + 4) = *(uint32_u *)v110;
                        *(uint32_u *)v110 = v104;
                        *(float_u *)v94 = v108;
                        *(float_u *)v109 = v102;
                    }
                }
                v111 = *(float_u *)v44;
                v112 = *(float_u *)v63;
                if (!(v112 > v111)) {
                    v113 = v111;
                } else {
                    v114 = ((char *)(v44)) + 4;
                    v115 = *(uint32_u *)v114;
                    v116 = ((char *)(v63)) + 4;
                    *(uint32_u *)v116 = v115;
                    *(uint32_u *)v114 = *(uint32_u *)v116;
                    *(float_u *)v44 = v112;
                    *(float_u *)v63 = v111;
                    v113 = *(float_u *)v44;
                }
                if (!(v113 > *(float_u *)v94)) {
                    v52 = v44;
                } else {
                    v117 = ((char *)(v94)) + 4;
                    v118 = *(uint32_u *)v117;
                    v119 = ((char *)(v44)) + 4;
                    *(uint32_u *)v117 = *(uint32_u *)v119;
                    *(uint32_u *)v119 = v118;
                    v120 = *(float_u *)v94;
                    *(uint32_u *)v94 = *(uint32_u *)v44;
                    *(float_u *)v44 = v120;
                    v121 = *(float_u *)v63;
                    if (!(v121 > v120)) {
                        v52 = v44;
                    } else {
                        v122 = *(uint32_u *)v119;
                        v123 = ((char *)(v63)) + 4;
                        *(uint32_u *)v119 = *(uint32_u *)v123;
                        *(uint32_u *)v123 = v122;
                        *(float_u *)v44 = v121;
                        *(float_u *)v63 = v120;
                        v52 = v44;
                    }
                }
            }
            while ((uint64_t)v52 > (uint64_t)a1) {
                v124 = ((char *)(v52)) - 8;
                if (f32_lessgreater(*(float_u *)v124, *(float_u *)v52)) break;
                v52 = v124;
            }
            v125 = ((char *)(v44)) + 8;
            while ((uint64_t)v125 < (uint64_t)a2) {
                if (f32_lessgreater(*(float_u *)v125, *(float_u *)v52)) break;
                v125 = ((char *)(v125)) + 8;
            }
            v126 = v125;
            v127 = v52;
            for (;;) {
                if ((uint64_t)v125 < (uint64_t)a2) {
                    v128 = *(float_u *)v52;
                    v129 = *(float_u *)v125;
                    if (!(v129 > v128)) {
                        if (v128 > v129) goto L_b42;
                        if (v125 != v126) {
                            v130 = ((char *)(v126)) + 4;
                            v131 = *(uint32_u *)v130;
                            v132 = ((char *)(v125)) + 4;
                            *(uint32_u *)v130 = *(uint32_u *)v132;
                            v133 = *(uint32_u *)v126;
                            *(uint32_u *)v132 = v131;
                            *(uint32_u *)v126 = *(uint32_u *)v125;
                            *(uint32_u *)v125 = v133;
                        }
                        v126 = ((char *)(v126)) + 8;
                    }
                    v125 = ((char *)(v125)) + 8;
                    continue;
                }
            L_b42:
                if ((uint64_t)v127 <= (uint64_t)a1) {
                    v134 = v127;
                } else {
                    do {
                        v134 = ((char *)(v127)) - 8;
                        v135 = *(float_u *)v134;
                        v136 = *(float_u *)v52;
                        if (!(v136 > v135)) {
                            if (v135 > v136) {
                                v134 = v127;
                                goto L_b51;
                            }
                            v137 = ((char *)(v52)) - 8;
                            if (v127 == v52) {
                                v52 = v137;
                            } else {
                                v138 = ((char *)(v52)) - 4;
                                v139 = *(uint32_u *)v138;
                                v140 = ((char *)(v127)) - 4;
                                *(uint32_u *)v138 = *(uint32_u *)v140;
                                v141 = *(uint32_u *)v137;
                                *(uint32_u *)v140 = v139;
                                *(uint32_u *)v137 = *(uint32_u *)v134;
                                *(uint32_u *)v134 = v141;
                                v52 = v137;
                            }
                        }
                        v127 = v134;
                    } while ((uint64_t)v127 > (uint64_t)a1);
                }
            L_b51:
                if (v125 == a2 && v134 == a1) break;
                if (v134 == a1) {
                    if (v126 != v125) {
                        v142 = ((char *)(v52)) + 4;
                        v143 = *(uint32_u *)v142;
                        v144 = ((char *)(v126)) + 4;
                        *(uint32_u *)v142 = *(uint32_u *)v144;
                        v145 = *(uint32_u *)v52;
                        *(uint32_u *)v144 = v143;
                        *(uint32_u *)v52 = *(uint32_u *)v126;
                        *(uint32_u *)v126 = v145;
                    }
                    v146 = ((char *)(v52)) + 4;
                    v147 = *(uint32_u *)v146;
                    v148 = ((char *)(v125)) + 4;
                    *(uint32_u *)v146 = *(uint32_u *)v148;
                    v149 = *(uint32_u *)v52;
                    *(uint32_u *)v148 = v147;
                    *(uint32_u *)v52 = *(uint32_u *)v125;
                    *(uint32_u *)v125 = v149;
                    v125 = ((char *)(v125)) + 8;
                    v52 = ((char *)(v52)) + 8;
                    v126 = ((char *)(v126)) + 8;
                    v127 = v134;
                } else {
                    v127 = ((char *)(v134)) - 8;
                    if (v125 == a2) {
                        if (v134 != v52) {
                            v150 = ((char *)(v134)) - 4;
                            v151 = *(uint32_u *)v150;
                            v152 = ((char *)(v52)) - 4;
                            *(uint32_u *)v150 = *(uint32_u *)v152;
                            v153 = *(uint32_u *)v127;
                            *(uint32_u *)v152 = v151;
                            v154 = ((char *)(v52)) - 8;
                            *(uint32_u *)v127 = *(uint32_u *)v154;
                            *(uint32_u *)v154 = v153;
                        }
                        v155 = ((char *)(v52)) - 4;
                        v156 = *(uint32_u *)v155;
                        v157 = ((char *)(v126)) - 4;
                        v52 = ((char *)(v52)) - 8;
                        *(uint32_u *)v155 = *(uint32_u *)v157;
                        *(uint32_u *)v157 = v156;
                        v158 = *(uint32_u *)v52;
                        v126 = ((char *)(v126)) - 8;
                        *(uint32_u *)v52 = *(uint32_u *)v126;
                        *(uint32_u *)v126 = v158;
                    } else {
                        v159 = ((char *)(v125)) + 4;
                        v160 = *(uint32_u *)v159;
                        v161 = ((char *)(v134)) - 4;
                        *(uint32_u *)v159 = *(uint32_u *)v161;
                        v162 = *(uint32_u *)v125;
                        *(uint32_u *)v161 = v160;
                        *(uint32_u *)v125 = *(uint32_u *)v127;
                        *(uint32_u *)v127 = v162;
                        v125 = ((char *)(v125)) + 8;
                    }
                }
            }
            a3 = (a3 >> 2) + (a3 >> 1);
            if (!((int64_t)((uint64_t)v52 - (uint64_t)a1) >= (int64_t)((uint64_t)v2 - (uint64_t)v126))) {
                sub_1441a3170(a1, v52, a3);
                v2 = a2;
                a1 = v126;
            } else {
                sub_1441a3170(v126, a2, a3);
                v2 = v52;
                a2 = v52;
                v126 = a1;
            }
            v1 = (uint64_t)v2 - (uint64_t)a1;
        } while ((int64_t)v1 > 256);
        a1 = v126;
    }
    if (a1 == a2) {
        return;
    }
    v163 = ((char *)(a1)) + 8;
    if (v163 == a2) {
        return;
    }
    v164 = a1;
    v165 = 8;
    do {
        v166 = *(float_u *)(((char *)(v164)) + 8);
        v167 = *(uint32_u *)(((char *)(v164)) + 12);
        if (!(*(float_u *)a1 > v166)) {
            v168 = *(float_u *)(((char *)(v163)) - 8);
            v169 = v163;
            while (v168 > v166) {
                *(uint32_u *)(((char *)(v169)) + 4) = *(uint32_u *)(((char *)(v169)) - 4);
                *(float_u *)v169 = v168;
                v168 = *(float_u *)(((char *)(v169)) - 16);
                v169 = ((char *)(v169)) - 8;
            }
        } else {
            v170 = v165;
            do {
                v171 = ((char *)(a1)) + v170;
                *(uint32_u *)(((char *)(v171)) + 4) = *(uint32_u *)(((char *)(v171)) - 4);
                *(uint32_u *)v171 = *(uint32_u *)(((char *)(v171)) - 8);
                v170 = v170 - 8;
            } while (v170 != 0);
            v169 = a1;
        }
        *(uint32_u *)(((char *)(v169)) + 4) = v167;
        *(float_u *)v169 = v166;
        v172 = ((char *)(v163)) + 8;
        v164 = v163;
        v163 = v172;
        v165 = v165 + 8;
    } while (v163 != a2);
    return;
}

void sub_1441a3950(struct s_1441a3950_0 *a1)
{
    uint32_t v1, v2;
    struct s_1441a3950_32 *v3;
    struct s_1441a3950_33 *v4;
    void *v5;
    struct class_146694670 *v6, *v7;
    uint128_t v8;
    uint32_t local_a0;
    uint32_t local_9c;
    uint8_t local_98[108];

    local_9c = 0;
    local_a0 = 0;
    sub_1441a3ac0(a1, &local_9c, &local_a0);
    v1 = local_9c;
    v2 = local_a0;
    if (((v2 != 0) & (v1 != 0)) != 1) {
        return;
    }
    sub_144166a90(((struct class_1463d8fe0 *)(a1->f0x8_64)));
    sub_144163ac0(((struct class_1463d8fe0 *)(a1->f0x8_64)), v1, v2);
    v3 = (struct s_1441a3950_32 *)a1->f0x8_64;
    if (__builtin_expect(!!((v3->f0x278_64 | v3->f0x280_64) != 0), 0)) {
        return;
    }
    v4 = (struct s_1441a3950_33 *)a1->f0x10_64;
    if (v4 == NULL) {
        return;
    }
    *(uint32_u *)&local_98[16] = v4->f0x10_32;
    *(uint64_u *)&local_98[8] = v4->f0x8_64;
    *(ptr_u *)local_98 = (void *)&g_146719da0;
    *(uint128_t *)&local_98[32] = *(uint128_t *)(((char *)((void *)v4)) + 32);
    *(uint32_u *)&local_98[48] = v4->f0x30_32;
    *(ptr_u *)&local_98[56] = (void *)&g_14671a010;
    v5 = (void *)v4->f0x40_64;
    if (!(v5 == NULL)) {
        v6 = (struct class_146694670 *)sub_144f97130(48);
        if (v6 == NULL) {
            sub_14157bba0(v5, 0);
            v7 = NULL;
        } else {
            ((struct class_146694670 *)(v6))->ctor();
            sub_14157bba0(v5, v6);
            v7 = v6;
        }
        *(ptr_u *)&local_98[64] = v7;
        v3 = (struct s_1441a3950_32 *)a1->f0x8_64;
    } else {
        *(uint64_u *)&local_98[64] = 0;
        v6 = NULL;
    }
    *(uint32_u *)&local_98[104] = v4->f0x68_32;
    *(v256_u *)&local_98[72] = *(v256_u *)(((char *)((void *)v4)) + 72);
    ((void (*)(FD_ANYARGS))sub_1441a3ae0)(a1,   &v8);
    *(uint32_u *)&local_98[96] = v8;
    sub_144164ce0(v3, ((struct s_14157baa0_32 *)(local_98)));
    if (v6 != NULL) {
        v6->vt->vf0_deleting_dtor(v6, 1);
    }
    return;
}

void sub_1441a3ac0(struct s_1441a3ac0_0 *a1, void *a2, void *a3)
{
    if (a1->f0x40_32 < a1->f0x38_16) {
        *(uint32_u *)a2 = *(uint32_u *)a1->f0x0_64;
        *(uint32_u *)a3 = *(uint32_u *)(a1->f0x30_64 + ((uint64_t)a1->f0x40_32 << 3) + 4);
    }
    return;
}

void sub_1441a3ae0(struct s_1441a3ae0_0 *a1)
{
    return;
}

int32_t sub_1441a3b00(void *a1, uint8_t a2)
{
    void *v1;

    v1 = ((char *)(a1)) + 24;
    if (a2 != 0) {
        sub_1441a2be0(((struct s_1441a2be0_0 *)(v1)));
    }
    return sub_1441a2db0(((struct s_14020a340_34 *)(v1)));
}

void sub_1441a3b30(struct s_1441a3b30_0 *a1)
{
    sub_1441a3b40(a1, a1->f0x28_32); return;
}

void sub_1441a3b40(struct s_1441a3b40_0 *a1, uint32_t a2)
{
    uint16_t v1;
    uint32_t v2;
    int32_t v3, v4, v5;

    if (a1->f0x44_8 == 1) {
        v1 = a1->f0x38_16;
        if (((a2 == 0) | (v1 == 0)) == 0) {
            v2 = a1->f0x40_32;
            v3 = (uint32_t)v1 - 1;
            v4 = a2 + v2;
            v5 = v4 > -1 ? (v4 < v3 ? v4 : v3) : 0;
            a1->f0x40_32 = v5;
            if (v2 != (uint32_t)v5) {
                sub_1441a3950(a1); return;
            }
        }
    }
    return;
}

void sub_1441a3b80(void *a1, void *a2)
{
    float v1, v3;
    uint128_t v2;
    uint128_t local_38;
    uint8_t local_28[8];

    local_38 = *(uint128_t *)a1;
    sub_1441a3c00(&local_38, local_28);
    v1 = *(float_u *)a2;
    v2 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(v1 <= 3.1415927f), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v1 + 3.1415927f), (uint128_t)as_u32(v1), (uint128_t)as_u32(v1 + 6.2831855f)), (uint128_t)as_u32(v1 + -6.2831855f));
    v3 = *(float_u *)local_28;
    *(uint32_u *)a2 = v_select32x4(insert128(v2, (uint32_t)-(int32_t)(as_f32((uint32_t)v2) < v3), 0, 32), (uint128_t)as_u32(v3), (uint128_t)as_u32(f32_min_x86(*(float_u *)&local_28[4], as_f32((uint32_t)v2))));
    return;
}

void sub_1441a3c00(void *a1, void *a2)
{
    uint128_t v1;

    v1 = *(uint128_u *)a1;
    *(uint128_t *)a2 = v_fmul32x4(v_shuffle32x4(v1, v1, 0, 1, 0, 0), u128(0x3c8efa353c8efa35, 0x3c8efa353c8efa35));
    return;
}

struct class_1465b1cf0 *class_1465b1cf0::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 176);
    }
    return this;
}

int8_t class_1465b1cf0__vf1(uint64_t a1, uint32_t a2)
{
    uint8_t v1;

    if (a2 == 0x1c989167) {
        v1 = 1;
    } else {
        v1 = (a2 == 0x3c6946aa) | (a2 == 0x6bfb7fb2);
    }
    return v1;
}

void *class_1465b1cf0__vf2(uint64_t a1, void *a2)
{
    *(uint32_u *)a2 = 0x1c989167;
    return a2;
}

void sub_1441a3c80(struct class_1465b1cf0 *a1)
{
    void *v1;
    uint128_t v2, v3;
    struct s_1441a3d70_0 *v4;
    int32_t v5;
    uint128_t local_28;

    if (1e-6f > a1->f0x2a0_f32) {
        return;
    }
    v1 = ((char *)((void *)a1)) + 656;
    v2 = *(uint128_t *)v1;
    v3 = v_fcmp_ole32x4(v_fadd32x4(v2, u128(0xb58637bdb58637bd, 0xb58637bdb58637bd)), u128(0x4880000046a8c000, 0x4880000048800000));
    if ((~(v3 & v_fcmp_ole32x4(u128(0x4880000046a8c000, 0x4880000048800000), v_fadd32x4(v2, u128(0x358637bd358637bd, 0x358637bd358637bd)))) & v_eq32x4(v3, v3)) != 0) {
        v4 = (struct s_1441a3d70_0 *)sub_1441a3d30(a1);
        if (v4 != NULL) {
            local_28 = *(uint128_t *)v1;
            v5 = a1->f0x2a0_32;
            sub_1441a3d70(v4, &local_28, v5);
        }
        *(uint64_u *)v1 = 0x4880000048800000;
        *(uint64_u *)(((char *)(v1)) + 8) = 0x4880000046a8c000;
        a1->f0x2a0_32 = 0;
    }
    return;
}

void *sub_1441a3d30(struct class_1465b1cf0 *a1)
{
    void *v1;

    v1 = (void *)a1->f0x278_64;
    if (v1 != NULL) {
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v1, 1))(v1, 0xa1790424)   != 0) {
            return (void *)a1->f0x278_64;
        }
    }
    return NULL;
}

void sub_1441a3d70(struct s_1441a3d70_0 *a1, void *a2, float a3)
{
    *(uint128_t *)(((char *)((void *)a1)) + 1184) = *(uint128_t *)a2;
    a1->f0x4c0_32 = as_u32(a3);
    return;
}

void sub_1441a3d90(struct class_1465b1cf0 *a1, uint32_t a2)
{
    void *v1, *v2, *v3;

    v1 = (void *)a1->f0x278_64;
    if (__builtin_expect(!!(v1 != NULL), 1)) {
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v1, 1))(v1, 0xa1790424)   != 0) {
            return;
        }
        v2 = (void *)a1->f0x278_64;
        if (v2 != NULL) {
            VCALL(v2, 0)(v2, 1);
        }
    }
    v3 = (void *)sub_1415ae800(*(uint32_u *)(a1->f0x270_64 + 40), a2, ((struct class_14659e650 *)(*(uint64_u *)&g_146caf658)));
    if (v3 == NULL) {
        return;
    }
    sub_14546b690(((char *)((void *)a1)) + 632, ((struct s_1400016d0_33 *)(sub_1411c5f00(v3, 0xa1790424)))); return;
}

void sub_1441a3e20(struct class_1465b1cf0 *a1, uint32_t a2)
{
    void *v1, *v2, *v3;

    v1 = (void *)a1->f0x278_64;
    if (__builtin_expect(!!(v1 != NULL), 1)) {
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v1, 1))(v1, 0xf0d3605d)   != 0) {
            return;
        }
        v2 = (void *)a1->f0x278_64;
        if (v2 != NULL) {
            VCALL(v2, 0)(v2, 1);
        }
    }
    v3 = (void *)sub_1415ae800(*(uint32_u *)(a1->f0x270_64 + 40), a2, ((struct class_14659e650 *)(*(uint64_u *)&g_146caf928)));
    if (v3 == NULL) {
        return;
    }
    sub_14546b690(((char *)((void *)a1)) + 632, ((struct s_1400016d0_33 *)(sub_1411c5f00(v3, 0xf0d3605d)))); return;
}

void class_1465b1cf0::dtor()
{
    struct s_1450cb0e0_0 *v1;

    this->vt = ((struct class_1465b1cf0_vtbl *)((void *)&g_1465b1cf0));
    sub_1441a3f00(this);
    v1 = (struct s_1450cb0e0_0 *)this->f0x278_64;
    if (v1 != NULL) {
        sub_1450cb0e0(v1, ((char *)((void *)this)) + 632);
    }
    this->f0x278_64 = 0;
    ((struct class_1465adee0 *)((struct class_1465adee0 *)this))->dtor(__noarg); return;
}

void sub_1441a3f00(struct class_1465b1cf0 *a1)
{
    struct s_1441a3f00_32 *v1, *v2;
    struct s_1411e2dc0_2 *v3;
    struct s_1441a3f00_33 *v4;

    v1 = (struct s_1441a3f00_32 *)a1->f0x278_64;
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        VCALL(v1, 0)(v1, 1);
        if (a1->f0x278_64 != 0) {
            sub_140004b40(((struct s_140004b40_0 *)(&g_14abbf350)));
            v2 = (struct s_1441a3f00_32 *)a1->f0x278_64;
            if (v2 != NULL) {
                sub_1452dfd90(v2, ((char *)((void *)a1)) + 632);
            }
            a1->f0x278_64 = 0;
            sub_144d9dab0(((struct s_140004b40_0 *)(&g_14abbf350)));
        }
    }
    a1->f0x280_32 = 0;
    v3 = (struct s_1411e2dc0_2 *)a1->f0x288_64;
    if (v3 != NULL) {
        v4 = ((struct s_1400095e0_32 *)(*(ptr_u *)&g_14ab5d090));
        sub_1411e2dc0(v4->f0x4_32, ((void *)(v4->f0x8_64)), v3);
        a1->f0x288_64 = 0;
    }
    return;
}

struct class_1465b1d80 *class_1465b1d80::ctor(struct s_141c80690_1 *a2)
{
    ((struct class_1465addd0 *)((struct class_1465addd0 *)this))->ctor(a2);
    this->vt = ((struct class_1465b1d80_vtbl *)((void *)&g_1465b1d80));
    this->f0x2c0_64 = (uint64_t)a2;
    this->f0x2d0_64 = (uint64_t)a2 + 48;
    *(v256_u *)(((char *)((void *)this)) + 736) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 752) = v256(0, 0, 0, 0);
    this->f0x310_64 = (uint64_t)a2 + 84;
    this->f0x318_64 = 0;
    this->f0x320_32 = 0;
    this->f0x330_64 = (uint64_t)a2 + 228;
    *(v256_u *)(((char *)((void *)this)) + 832) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 848) = v256(0, 0, 0, 0);
    this->f0x370_64 = (uint64_t)a2 + 264;
    this->f0x378_64 = 0;
    this->f0x380_32 = 0;
    this->f0x388_64 = (uint64_t)a2 + 372;
    this->f0x390_64 = 0;
    this->f0x398_32 = 0;
    this->f0x3a0_64 = (uint64_t)a2 + 300;
    sub_1412fe370(((struct s_1408e4d10_0 *)(((char *)((void *)this)) + 936)));
    this->f0x3c8_64 = (uint64_t)a2 + 324;
    sub_1412fe370(((struct s_1408e4d10_0 *)(((char *)((void *)this)) + 976)));
    this->f0x3f0_64 = (uint64_t)a2 + 348;
    sub_1412fe370(((struct s_1408e4d10_0 *)(((char *)((void *)this)) + 1016)));
    this->f0x418_64 = (uint64_t)a2 + 408;
    sub_1412fe200(((struct s_14076ff70_0 *)(((char *)((void *)this)) + 1056)));
    sub_1441a2dc0(((struct s_1441a2dc0_0 *)(((char *)((void *)this)) + 1088)), ((char *)((void *)a2)) + 432, this);
    this->f0x488_64 = 0;
    this->f0x490_32 = 0;
    this->f0x498_16 = 0;
    *(uint64_u *)(((char *)((void *)this)) + 1184) = 0x4880000048800000;
    *(uint64_u *)(((char *)((void *)this)) + 1192) = 0x4880000046a8c000;
    *(uint64_u *)(((char *)((void *)this)) + 1200) = 0x4880000048800000;
    *(uint64_u *)(((char *)((void *)this)) + 1208) = 0x4880000046a8c000;
    this->f0x4c0_32 = 0;
    this->f0x4c4_8 = this->f0x4c4_8 & 0xf8;
    sub_1441a4140(((struct class_1465addd0 *)(this)));
    sub_1441a4150(this);
    this->f0x498_16 = 0xffff;
    return this;
}

void sub_1441a4140(struct class_1465addd0 *a1)
{
    sub_1453af8b0(((struct class_1465ad8c0 *)(((char *)((void *)a1)) + 32)), ((struct class_1465ad8c0 *)(&g_14a02cf40))); return;
}

void sub_1441a4150(struct class_1465b1d80 *a1)
{
    struct s_1441a4150_32 *v1;
    uint64_t v2;

    v1 = (struct s_1441a4150_32 *)a1->f0x2c0_64;
    v2 = ((uint64_t)(sub_1415ae800(v1->f0x20_32, v1->f0x24_32, ((struct class_14659e650 *)(*(uint64_u *)&g_146ddb038)))));
    sub_1441a2e00(((struct s_1441a2dc0_0 *)(((char *)((void *)a1)) + 1088)), a1->f0x70_32, v2); return;
}

struct class_1465b1d80 *class_1465b1d80::deleting_dtor(uint64_t a2)
{
    struct s_1441a4190_32 *v1;
    int32_t v2, v4, v5, v6, v8;
    uint64_t v3, v7, v9;
    bool v10;

    this->dtor(a2);
    if ((uint32_t)a2 == 0) {
        return this;
    }
    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_149a631f0));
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

int8_t class_1465b1d80__vf1(uint64_t a1, uint32_t a2)
{
    uint8_t v1;

    if (a2 == 0xa1790424) {
        v1 = 1;
    } else {
        v1 = (a2 == 0x3c6946aa) | (a2 == 0xfe12ce88);
    }
    return v1;
}

void *class_1465b1d80__vf2(uint64_t a1, void *a2)
{
    *(uint32_u *)a2 = 0xa1790424;
    return a2;
}

int8_t class_1465b1d80::vf23()
{
    sub_1441a42f0(this);
    sub_1441a43c0(this);
    sub_1441a4740(this);
    sub_1441a4790(this);
    return 1;
}

uint64_t class_1465b1d80::vf26()
{
    uint64_t v1;

    v1 = ((struct class_1465addd0 *)((struct class_1465addd0 *)this))->vf26();
    this->f0x154_32 = 0x3f800000;
    return v1;
}

int8_t class_1465b1d80::vf31(struct class_146719da0 *a2)
{
    ((struct class_1465addd0 *)((struct class_1465addd0 *)this))->vf31(a2);
    return 1;
}

int32_t sub_1441a42f0(struct class_1465b1d80 *a1)
{
    void *v1, *v2, *v3, *v4, *v5;

    v1 = ((char *)((void *)a1)) + 720;
    if ((a1->f0x498_8 & 1) != 0) {
        sub_1441a2790(v1);
    }
    sub_1441a28b0(((struct s_14023cc30_33 *)(v1)));
    v2 = ((char *)((void *)a1)) + 784;
    if ((a1->f0x498_8 & 2) != 0) {
        sub_1441a29d0(((struct s_1441a29d0_0 *)(v2)));
    }
    sub_1441a2bc0(((struct s_1441a29d0_0 *)(v2)));
    v3 = ((char *)((void *)a1)) + 816;
    if ((a1->f0x498_8 & 4) != 0) {
        sub_1441a2790(v3);
    }
    sub_1441a28b0(((struct s_14023cc30_33 *)(v3)));
    v4 = ((char *)((void *)a1)) + 880;
    if ((a1->f0x498_8 & 8) != 0) {
        sub_1441a29d0(((struct s_1441a29d0_0 *)(v4)));
    }
    sub_1441a2bc0(((struct s_1441a29d0_0 *)(v4)));
    v5 = ((char *)((void *)a1)) + 904;
    if ((a1->f0x498_8 & 0x10) != 0) {
        sub_1441a29d0(((struct s_1441a29d0_0 *)(v5)));
    }
    sub_1441a2bc0(((struct s_1441a29d0_0 *)(v5)));
    return sub_1441a3b00(((char *)((void *)a1)) + 1088, (uint8_t)(((uint32_t)a1->f0x498_16 & 0x20) >> 5));
}

void sub_1441a43c0(struct class_1465b1d80 *a1)
{
    void *v1, *v3, *v4, *v37;
    v256_t v2;
    uint128_t v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23,
        v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35;
    uint64_t v36;
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;
    uint128_t local_e8;
    uint8_t local_d8[48];
    uint128_t local_a8;

    v1 = ((char *)((void *)a1)) + 32;
    v2 = *(v256_u *)v1;
    v3 = ((char *)((void *)a1)) + 48;
    *(v256_u *)&local_d8[16] = *(v256_u *)v3;
    *(v256_u *)local_d8 = v2;
    v4 = ((char *)((void *)a1)) + 80;
    v5 = *(uint128_t *)v4;
    local_e8 = 0;
    local_f8 = 0;
    v6 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v5, v5, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    local_a8 = v_fmuladd32x4(v_shuffle64x2(v6, v6, 1, 3), 0x4200000042000000, v5);
    v7 = a1->f0x320_32;
    local_108 = *(uint128_t *)(((char *)((void *)a1)) + 768);
    sub_1441a48e0(&local_108, v7, &local_e8);
    sub_1441a4900(a1, &local_f8);
    sub_1441a4930(a1, ((struct s_14001b8c0_0 *)(&local_f8)), ((struct s_1400e0280_47 *)(local_d8)));
    local_118 = local_e8;
    sub_1441a4ea0(((struct s_140005a50_0 *)(&local_118)), local_d8);
    sub_1441a4ed0(a1, ((struct s_1400044d0_16 *)(&local_a8)), __noarg);
    v8 = *(uint128_t *)&local_d8[16];
    v9 = *(uint128_t *)&local_d8[32];
    v10 = *(uint128_t *)local_d8;
    v11 = v_shuffle32x4(v_fmul32x4(v9, v9), 0, 0, 1, 2, 7);
    v12 = v_shuffle32x4(v_fmul32x4(v8, v8), 0, 0, 1, 2, 7);
    v13 = v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7));
    v14 = v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7));
    v15 = v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7));
    v16 = v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7));
    v17 = v_shuffle32x4(v_fmul32x4(v10, v10), 0, 0, 1, 2, 7);
    v18 = v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7));
    v19 = v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7));
    v20 = rsqrtps(v19);
    v21 = v_fcmp_ole32x4(v_fmax_x86_32x4(v_fadd32x4(v19, u128(0xbf800000bf800000, 0xbf800000bf800000)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v_fmax_x86_32x4(v_fadd32x4(v16, u128(0xbf800000bf800000, 0xbf800000bf800000)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v_fadd32x4(v15, u128(0xbf800000bf800000, 0xbf800000bf800000)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))), u128(0x3c23d70a3c23d70a, 0x3c23d70a3c23d70a));
    v22 = rsqrtps(v16);
    v23 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v20, v20), v19), u128(0x3f0000003f000000, 0x3f0000003f000000)), v20, v20), v10);
    v24 = rsqrtps(v15);
    v25 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v22, v22), v16), u128(0x3f0000003f000000, 0x3f0000003f000000)), v22, v22), v8);
    v26 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v24, v24), v15), u128(0x3f0000003f000000, 0x3f0000003f000000)), v24, v24), v9);
    v27 = v_shuffle32x4(v_fmul32x4(v25, v26), 0, 0, 1, 2, 7);
    v28 = v_shuffle32x4(v_fmul32x4(v23, v26), 0, 0, 1, 2, 7);
    v29 = v_shuffle32x4(v_fmul32x4(v25, v23), 0, 0, 1, 2, 7);
    v30 = v_fadd32x4(v_shuffle32x4(v27, v27, 0, 2, 4, 6), v_shuffle32x4(v27, v27, 1, 3, 5, 7));
    v31 = v_fadd32x4(v_shuffle32x4(v28, v28, 0, 2, 4, 6), v_shuffle32x4(v28, v28, 1, 3, 5, 7));
    v32 = v_fadd32x4(v_shuffle32x4(v29, v29, 0, 2, 4, 6), v_shuffle32x4(v29, v29, 1, 3, 5, 7));
    if ((~(v_fcmp_ole32x4(v_fmax_x86_32x4(v_fadd32x4(v_shuffle32x4(v32, v32, 0, 2, 4, 6), v_shuffle32x4(v32, v32, 1, 3, 5, 7)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v_fmax_x86_32x4(v_fadd32x4(v_shuffle32x4(v31, v31, 0, 2, 4, 6), v_shuffle32x4(v31, v31, 1, 3, 5, 7)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v_fadd32x4(v_shuffle32x4(v30, v30, 0, 2, 4, 6), v_shuffle32x4(v30, v30, 1, 3, 5, 7)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))), u128(0x3c23d70a3c23d70a, 0x3c23d70a3c23d70a)) & v21) & v_eq32x4(v21, v21)) != 0) {
        return;
    }
    if ((~(uint8_t)movemask32x4(v_fcmp_olt32x4(v10 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7) != 0) {
        return;
    }
    if ((~(uint8_t)movemask32x4(v_fcmp_olt32x4(v8 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7) == 0) {
        if ((~(uint8_t)movemask32x4(v_fcmp_olt32x4(v9 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7) == 0) {
            v33 = local_a8;
            if ((~(uint8_t)movemask32x4(v_fcmp_olt32x4(v33 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7) == 0) {
                *(uint128_t *)v1 = v10;
                v34 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
                v35 = v_fround_rtz32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v34), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v34, v34), v33));
                v36 = v_truncsats32to16x4(v_ftosi_rtz32x4(v35));
                *(uint128_t *)v4 = v_shuffle32x4(v_shuffle32x4(v33, v_fmuladd32x4(v_fneg32x4(v35), u128(0x4200000042000000, 0x4200000042000000), v33), 4, 5, 2, 3), ((uint128_t)v36 << 64) | v36, 0, 1, 2, 4);
                *(uint128_t *)v3 = v_shuffle32x4(v8, *(uint128_u *)v3, 0, 1, 2, 7);
                v37 = ((char *)((void *)a1)) + 64;
                *(uint128_t *)v37 = v_shuffle32x4(v9, *(uint128_u *)v37, 0, 1, 2, 7);
            }
        }
    }
    return;
}

void sub_1441a4740(struct class_1465b1d80 *a1)
{
    float v1;
    struct s_1441a4740_32 *v2;

    v1 = a1->f0x398_f32;
    if (v1 != 0.0f) {
        v2 = (struct s_1441a4740_32 *)a1->f0x2c0_64;
        sub_144163ac0(((struct class_1463d8fe0 *)(a1)), v2->f0x20_32, v2->f0x24_32);
    }
    sub_1441a3b30(((struct s_1441a2dc0_0 *)(((char *)((void *)a1)) + 1088))); return;
}

void sub_1441a4790(struct class_1465b1d80 *a1)
{
    struct s_1441a4790_32 *v1;
    void *v2;
    uint64_t v3;
    float v4, v6;
    uint128_t v5, v7, v8;
    uint32_t local_1c;

    v1 = (struct s_1441a4790_32 *)a1->f0x280_64;
    if (v1 == NULL) {
        v1 = (struct s_1441a4790_32 *)a1->f0x278_64;
    }
    if (v1 == NULL || v1->f0x64_8 != 1) {
        v2 = ((char *)((void *)a1)) + 1048;
        local_1c = as_u32(a1->f0x398_f32 + a1->f0x70_f32);
        v3 = sub_1441a48d0(a1->f0x18_32, (uint8_t)a1->f0xc4_16);
        sub_1441a23b0(((struct s_1441a23b0_0 *)(v2)), &local_1c, (uint8_t)v3);
        v4 = as_f32(local_1c);
        if (!(v4 >= 1.0f) || !(130.0f >= v4)) {
            v5 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(v4 < 1.0f), u128(0x3f8000003f800000, 0x3f8000003f800000), insert128(0x43020000, as_u32(f32_min_x86(130.0f, v4)), 0, 32));
        } else {
            v5 = (uint128_t)as_u32(v4);
        }
    } else {
        v6 = v1->f0x60_f32;
        if (!(as_f32(as_u32(v6) & 0x7fffffff) > 1e-6f)) {
            v7 = 0x42340000;
        } else {
            v8 = atanf(12.0f / v6);
            v7 = insert128(v8, as_u32(as_f32((uint32_t)v8) * 114.59155f), 0, 32);
        }
        v5 = v_select32x4(insert128(v7, (uint32_t)-(int32_t)(as_f32((uint32_t)v7) < 1.0f), 0, 32), u128(0x3f8000003f800000, 0x3f8000003f800000), insert128(0x43020000, as_u32(f32_min_x86(130.0f, as_f32((uint32_t)v7))), 0, 32));
        if (!(as_f32((uint32_t)v5) >= 1.0f) || !(130.0f >= as_f32((uint32_t)v5))) {
            v5 = insert128(0x3f800000, as_u32(f32_max_x86(1.0f, as_f32((uint32_t)v5))), 0, 32);
        }
    }
    a1->f0x70_32 = v5;
    return;
}

int8_t sub_1441a48d0(uint32_t a1, uint8_t a2)
{
    return ((a2 & 0xc) != 0) | (a1 == 0);
}

void sub_1441a48e0(void *a1, uint128_t a2, void *a3)
{
    uint128_t v1;

    v1 = *(uint128_t *)a1;
    *(uint128_t *)a3 = v_shuffle32x4(v_shuffle32x4(v1, a2, 0, 1, 4, 3), v1, 0, 1, 2, 4);
    return;
}

void sub_1441a4900(struct class_1465b1d80 *a1, void *a2)
{
    uint128_t v1;

    v1 = a1->f0x364_32;
    *(uint128_t *)a2 = v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(v1, (uint128_t)a1->f0x380_32, 0, 4, 2, 3), (uint128_t)a1->f0x360_32, 0, 1, 4, 3), v1, 0, 1, 2, 4);
    return;
}

void sub_1441a4930(struct class_1465b1d80 *a1, struct s_1441a4930_1 *a2, struct s_1441a4930_2 *a3)
{
    float v1, v12, v17, v18;
    void *v2, *v5;
    uint128_t v3, v4, v6, v9, v13, v14, v15, v16, v19, v20, v21, v22, v23, v24, v25, v26, v27, v28, v29,
        v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43, v44, v45, v46, v47, v48,
        v49, v50, v51, v52, v53, v54, v55, v56, v57, v58, v59, v60, v61, v62, v63, v64, v65, v66;
    uint16_t v7;
    uint32_t v8;
    uint64_t v10, v11;
    uint32_t local_e4;
    uint32_t local_e0;
    uint32_t local_dc;

    v1 = a3->f0x18_f32;
    v2 = ((char *)((void *)a3)) + 32;
    v3 = *(uint128_t *)v2;
    v4 = *(uint128_t *)a3;
    v5 = ((char *)((void *)a3)) + 16;
    v6 = *(uint128_t *)v5;
    v7 = a1->f0xc4_16;
    v8 = a1->f0x18_32;
    if (!(v1 > -1.0f)) {
        v9 = 0xbfc90fdb;
    } else if (!(1.0f > v1)) {
        v9 = 0x3fc90fdb;
    } else {
        v9 = asinf(v1);
    }
    v10 = sub_1441a48d0(v8, (uint8_t)v7);
    v11 = *(uint64_u *)atan2f;
    v12 = f32_max_x86(as_f32(as_u32(v1) ^ 0x80000000), v1) + -1.0f;
    v13 = ((fn_t)v11)(v3, v7);
    v14 = ((fn_t)v11)(v6 ^ u128(0x8000000080000000, 0x8000000080000000), v_shuffle32x4(v6, v6, 1, 1, 3, 3));
    v15 = ((fn_t)v11)(v_shuffle64x2(v4, v4, 1, 2) ^ u128(0x8000000080000000, 0x8000000080000000), v_shuffle64x2(v3, v3, 1, 2));
    v16 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v12), v13, v14);
    if (__builtin_expect(!!(v12 >= 0.0f), 0)) {
        v15 = 0;
    }
    v17 = as_f32((uint32_t)v16) + a2->f0x8_f32;
    local_dc = v_select32x4(insert128(v16, (uint32_t)-(int32_t)(v17 <= 3.1415927f), 0, 32), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= 3.1415927f + v17), insert128(v16, as_u32(v17), 0, 32), insert128(0x40c90fdb, as_u32(6.2831855f + v17), 0, 32)), insert128(0xc0c90fdb, as_u32(-6.2831855f + v17), 0, 32));
    sub_1441a50c0(((struct s_1441a50c0_0 *)(((char *)((void *)a1)) + 928)), &local_dc, (uint8_t)v10);
    local_e0 = (uint32_t)sub_1452a1570(insert128(v9, as_u32(as_f32((uint32_t)v9) + a2->f0x0_f32), 0, 32));
    sub_1441a50c0(((struct s_1441a50c0_0 *)(((char *)((void *)a1)) + 968)), &local_e0, (uint8_t)v10);
    v18 = as_f32((uint32_t)v15) + a2->f0x4_f32;
    local_e4 = v_select32x4(insert128(v15, (uint32_t)-(int32_t)(v18 <= 3.1415927f), 0, 32), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= 3.1415927f + v18), insert128(v15, as_u32(v18), 0, 32), insert128(0x40c90fdb, as_u32(6.2831855f + v18), 0, 32)), insert128(0xc0c90fdb, as_u32(-6.2831855f + v18), 0, 32));
    sub_1441a50c0(((struct s_1441a50c0_0 *)(((char *)((void *)a1)) + 1008)), &local_e4, (uint8_t)v10);
    v19 = local_dc;
    v20 = v_shuffle32x4(v19, v19, 0, 0, 0, 0);
    v21 = (uint128_t)as_u32(as_f32((uint32_t)v20) * 0.63661975f);
    v22 = v_shuffle32x4(v21, v21, 0, 0, 0, 0);
    v23 = v_ftosi_rtz32x4(v_fadd32x4(v22, (v22 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000)));
    v24 = v_sitof32x4(v23);
    v25 = v_fmuladd32x4(u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v24, v_fmuladd32x4(v24, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v20));
    v26 = v_fmul32x4(v25, v25);
    v27 = v_fmuladd32x4(v_fmul32x4(v26, v25), v_fmuladd32x4(v26, v_fmuladd32x4(v26, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v25);
    v28 = v_fmuladd32x4(v26, v_fmuladd32x4(v26, v_fmuladd32x4(v26, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v29 = v23 & u128(0x100000001, 0x100000001);
    v30 = v_select32x4(v_eq32x4(v29, 0), v27, v28);
    v31 = v_select32x4(v_sub32x4(0, v29), v27, v28);
    v32 = v_select32x4(v_eq32x4(v23 & u128(0x200000002, 0x200000002), 0), v30, v30 ^ u128(0x8000000080000000, 0x8000000080000000));
    v33 = v_select32x4(v_eq32x4(v_sub32x4(v23, u128(0xffffffffffffffff, 0xffffffffffffffff)) & u128(0x200000002, 0x200000002), 0), v31, v31 ^ u128(0x8000000080000000, 0x8000000080000000));
    v34 = v_fmuladd32x4(v32, 0x3f80000000000000, v_fmul32x4(v33, 0x3f800000));
    v35 = v_fmuladd32x4(v_fneg32x4(v32), 0x3f800000, v_fmul32x4(0x3f80000000000000, v33));
    v36 = local_e0;
    v37 = v_shuffle32x4(v36, v36, 0, 0, 0, 0);
    v38 = (uint128_t)as_u32(as_f32((uint32_t)v37) * 0.63661975f);
    v39 = v_shuffle32x4(v38, v38, 0, 0, 0, 0);
    v40 = v_ftosi_rtz32x4(v_fadd32x4((v39 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000), v39));
    v41 = v_sitof32x4(v40);
    v42 = v_fmuladd32x4(u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v41, v_fmuladd32x4(v41, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v37));
    v43 = v_fmul32x4(v42, v42);
    v44 = v_fmuladd32x4(v_fmul32x4(v43, v42), v_fmuladd32x4(v43, v_fmuladd32x4(v43, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v42);
    v45 = v_fmuladd32x4(v43, v_fmuladd32x4(v43, v_fmuladd32x4(v43, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v46 = v40 & u128(0x100000001, 0x100000001);
    v47 = v_select32x4(v_eq32x4(v46, 0), v44, v45);
    v48 = v_select32x4(v_sub32x4(0, v46), v44, v45);
    v49 = v_select32x4(v_eq32x4(v40 & u128(0x200000002, 0x200000002), 0), v47, v47 ^ u128(0x8000000080000000, 0x8000000080000000));
    v50 = v_select32x4(v_eq32x4(v_sub32x4(v40, u128(0xffffffffffffffff, 0xffffffffffffffff)) & u128(0x200000002, 0x200000002), 0), v48, v48 ^ u128(0x8000000080000000, 0x8000000080000000));
    v51 = local_e4;
    v52 = v_shuffle32x4(v51, v51, 0, 0, 0, 0);
    v53 = v_fmuladd32x4(v_fneg32x4(v49), v35, v_fmul32x4(v50, u128(0x3f800000, 0x0)));
    v54 = (uint128_t)as_u32(as_f32((uint32_t)v52) * 0.63661975f);
    v55 = v_shuffle32x4(v54, v54, 0, 0, 0, 0);
    v56 = v_ftosi_rtz32x4(v_fadd32x4(v55, (v55 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000)));
    v57 = v_sitof32x4(v56);
    v58 = v_fmuladd32x4(v57, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v57, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v52));
    v59 = v_fmul32x4(v58, v58);
    v60 = v_fmuladd32x4(v59, v_fmuladd32x4(v59, v_fmuladd32x4(v59, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v61 = v_fmuladd32x4(v_fmul32x4(v59, v58), v_fmuladd32x4(v59, v_fmuladd32x4(v59, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v58);
    v62 = v56 & u128(0x100000001, 0x100000001);
    v63 = v_select32x4(v_eq32x4(v62, 0), v61, v60);
    v64 = v_select32x4(v_sub32x4(0, v62), v61, v60);
    v65 = v_select32x4(v_eq32x4(v56 & u128(0x200000002, 0x200000002), 0), v63, v63 ^ u128(0x8000000080000000, 0x8000000080000000));
    *(uint128_t *)v5 = v_fmuladd32x4(v49, u128(0x3f800000, 0x0), v_fmul32x4(v35, v50));
    v66 = v_select32x4(v_eq32x4(v_sub32x4(v56, u128(0xffffffffffffffff, 0xffffffffffffffff)) & u128(0x200000002, 0x200000002), 0), v64, v64 ^ u128(0x8000000080000000, 0x8000000080000000));
    *(uint128_t *)a3 = v_fmuladd32x4(v_fneg32x4(v53), v65, v_fmul32x4(v34, v66));
    *(uint128_t *)v2 = v_fmuladd32x4(v65, v34, v_fmul32x4(v53, v66));
    return;
}

void sub_1441a4ea0(struct s_1441a4ea0_0 *a1, void *a2)
{
    uint128_t v1, v2, v3;
    void *v4;

    v1 = a1->f0x0_32;
    v2 = a1->f0x4_32;
    v3 = a1->f0x8_32;
    v4 = ((char *)(a2)) + 48;
    *(uint128_t *)v4 = v_fmuladd32x4(v_shuffle32x4(v3, v3, 0, 0, 0, 0), *(uint128_u *)(((char *)(a2)) + 32), v_fmuladd32x4(v_shuffle32x4(v2, v2, 0, 0, 0, 0), *(uint128_u *)(((char *)(a2)) + 16), v_fmuladd32x4(v_shuffle32x4(v1, v1, 0, 0, 0, 0), *(uint128_t *)a2, *(uint128_u *)v4)));
    return;
}

void sub_1441a4ed0(struct class_1465b1d80 *a1, struct s_1441a1f20_1 *a2, uint64_t a3)
{
    void *v1;
    uint128_t v2, v4, v9, v12, v14, v17, v26;
    int32_t v3, v5;
    uint64_t v6, v11, v16, v18, v22, v24;
    uint8_t v7, v10, v15, v19, v21, v23;
    struct s_1441a4ed0_32 *v8, *v13, *v20, *v25;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;
    uint128_t local_38;
    uint128_t local_28;

    v1 = ((char *)((void *)a1)) + 80;
    v2 = *(uint128_t *)v1;
    v3 = *(uint32_u *)(a1->f0x2c0_64 + 812);
    v4 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v2, v2, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v5 = a1->f0x4c0_32;
    local_58 = *(uint128_t *)(((char *)((void *)a1)) + 1184);
    local_68 = v_fmuladd32x4(v_shuffle64x2(v4, v4, 1, 3), 0x4200000042000000, v2);
    v6 = sub_1441a1850(&local_58, v5, v3, &local_68, ((uint64_t)(a2)));
    v7 = a1->f0x4c4_8;
    a1->f0x4c4_8 = (v7 & 0xfd) | ((uint8_t)v6 << 1);
    if ((v7 & 4) != 0 && a1->f0x18_32 == 0) {
        v8 = (struct s_1441a4ed0_32 *)a1->f0x2c0_64;
        v9 = v8->f0x320_32;
        v10 = v8->f0x332_8;
        local_28 = *(uint128_t *)(((char *)((void *)a1)) + 1200);
        v11 = sub_1441a19b0(&local_28, v9, 0, v10, ((uint64_t)(a2)));
        a1->f0x4c4_8 = (a1->f0x4c4_8 & 0xfb) | (uint8_t)v11;
        a3 = __clobbered_r8;
    }
    v12 = *(uint128_t *)v1;
    v13 = (struct s_1441a4ed0_32 *)a1->f0x2c0_64;
    v14 = v13->f0x320_32;
    v15 = v13->f0x332_8;
    v16 = (a3 & 0xffffffffffffff00) | v13->f0x330_8;
    v17 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v12, v12, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    local_38 = v_fmuladd32x4(v_shuffle64x2(v17, v17, 1, 3), 0x4200000042000000, v12);
    v18 = sub_1441a19b0(&local_38, v14, v16, v15, ((uint64_t)(a2)));
    v19 = (a1->f0x4c4_8 & 0xfe) | (uint8_t)v18;
    a1->f0x4c4_8 = v19;
    v20 = (struct s_1441a4ed0_32 *)a1->f0x2c0_64;
    if (v20->f0x324_8 != 1) {
        v21 = v19;
    } else {
        ((void (*)(FD_ANYARGS))sub_1441a1f20)(v20->f0x328_32, a2,   &v22);
        v23 = (uint8_t)v22 | a1->f0x4c4_8;
        a1->f0x4c4_8 = v23;
        v21 = v23;
    }
    if (__builtin_expect(!!((((v21 & 2) == 0) & (v21 ^ 1)) == 0), 1)) {
        *(v256_u *)(((char *)((void *)a1)) + 752) = v256(0, 0, 0, 0);
        *(v256_u *)(((char *)((void *)a1)) + 736) = v256(0, 0, 0, 0);
    }
    v24 = a1->f0x488_64;
    if (v24 != 0) {
        sub_144d9c130(v24);
    }
    a1->f0x488_64 = 0;
    a1->f0x490_32 = 0;
    v25 = (struct s_1441a4ed0_32 *)a1->f0x2c0_64;
    if (v25->f0x331_8 == 1) {
        local_48 = *(uint128_t *)a2;
        v26 = v25->f0x320_32;
        sub_1441a1fc0(&local_48, v26, ((struct s_140123730_33 *)(((char *)((void *)a1)) + 1160)));
    }
    return;
}

void sub_1441a50c0(struct s_1441a50c0_0 *a1, void *a2, uint8_t a3)
{
    struct s_1441a50c0_32 *v1;
    uint128_t v2, v3;
    uint128_t local_48;

    local_48 = *(uint64_u *)a1->f0x0_64;
    sub_1441a3b80(&local_48, a2);
    v1 = (struct s_1441a50c0_32 *)a1->f0x0_64;
    if ((uint8_t)sub_1441a2480(((struct s_1401994f0_36 *)(v1))) != 0) {
        v2 = *(uint32_u *)a2;
        ((void (*)(FD_ANYARGS))sub_14548ee10)(((char *)((void *)a1)) + 8, v2, sub_1441a5150(v1, a1->f0x8_32, v2, a3), 1.0f, 0,   &v3);
        *(uint32_u *)a2 = v3;
    }
    return;
}

float sub_1441a5150(struct s_1441a5150_0 *a1, uint128_t a2, uint128_t a3, uint8_t a4)
{
    uint128_t v1, v7, v10, v11, v16, v17;
    uint64_t v2;
    float v3, v4, v5, v6, v8, v9, v12, v13, v14, v15;
    uint8_t local_98[8];
    uint8_t local_88[8];
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;

    v1 = a1->f0x0_64;
    local_58 = v1;
    sub_1441a3c00(&local_58, local_88);
    local_68 = a1->f0x8_64;
    sub_1441a3c00(&local_68, local_98);
    local_78 = v1;
    v2 = sub_1441a52f0(&local_78, a2, a3);
    v3 = *(float_u *)local_88;
    if (as_f32((uint32_t)a3) >= v3) {
        v4 = *(float_u *)local_98;
        if (v4 >= as_f32((uint32_t)a3)) {
            v5 = v4 - v3;
            if (!(v5 >= 1e-6f)) {
                v6 = as_f32((uint32_t)((uint128_t)(uint32_t)-(int32_t)(v4 <= as_f32((uint32_t)a3)) & 0x3f800000));
                if ((((uint8_t)v2 ^ 1) | a4) != 0) {
                    v7 = 0;
                    return powf(v7, v6 + 1.0f);
                }
                v8 = a1->f0x10_f32;
                v7 = (uint128_t)as_u32(f32_fma(v6, a1->f0x14_f32 - v8, v8));
                return powf(v7, v6 + 1.0f);
            }
            v9 = (as_f32((uint32_t)a3) - v3) / v5;
            v10 = insert128(a3, (uint32_t)-(int32_t)(v9 < 0.0f), 0, 32);
            v11 = insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v9)), 0, 32);
            v6 = as_f32((uint32_t)(~v10 & v11));
            if ((((uint8_t)v2 ^ 1) | a4) != 0) {
                v7 = 0;
                return powf(v7, v6 + 1.0f);
            }
            v8 = a1->f0x10_f32;
            v7 = (uint128_t)as_u32(f32_fma(v6, a1->f0x14_f32 - v8, v8));
            return powf(v7, v6 + 1.0f);
        }
    }
    v12 = *(float_u *)&local_88[4];
    if (!(v12 >= as_f32((uint32_t)a3))) {
        v6 = 1.0f;
        v7 = 0;
        return powf(v7, v6 + 1.0f);
    }
    v13 = *(float_u *)&local_98[4];
    if (!(as_f32((uint32_t)a3) >= v13)) {
        v6 = 1.0f;
        v7 = 0;
        return powf(v7, v6 + 1.0f);
    }
    v14 = v12 - v13;
    if (v14 >= 1e-6f) {
        v15 = (as_f32((uint32_t)a3) - v13) / v14;
        v6 = as_f32((uint32_t)v_select32x4(insert128(a3, (uint32_t)-(int32_t)(v15 < 0.0f), 0, 32), u128(0x3f8000003f800000, 0x3f8000003f800000), ~insert128(0x3f800000, (uint32_t)-(int32_t)(1.0f < v15), 0, 32) & insert128(0x3f800000, as_u32(1.0f - v15), 0, 32)));
        if ((((uint8_t)v2 ^ 1) | a4) != 0) {
            v7 = 0;
            return powf(v7, v6 + 1.0f);
        }
        v8 = a1->f0x10_f32;
        v7 = (uint128_t)as_u32(f32_fma(v6, a1->f0x14_f32 - v8, v8));
        return powf(v7, v6 + 1.0f);
    }
    v16 = (uint32_t)-(int32_t)(v12 <= as_f32((uint32_t)a3));
    v17 = 0x3f800000;
    v6 = as_f32((uint32_t)(~v16 & v17));
    if ((((uint8_t)v2 ^ 1) | a4) != 0) {
        v7 = 0;
        return powf(v7, v6 + 1.0f);
    }
    v8 = a1->f0x10_f32;
    v7 = (uint128_t)as_u32(f32_fma(v6, a1->f0x14_f32 - v8, v8));
    return powf(v7, v6 + 1.0f);
}

int32_t sub_1441a52f0(void *a1, float a2, uint128_t a3)
{
    uint64_t rax;
    float v1, v2, v3, v5, v6;
    uint128_t v4, v7, v8, v9, v10, v12;
    uint32_t v11;
    uint128_t local_48;
    uint8_t local_38[8];

    local_48 = *(uint128_t *)a1;
    sub_1441a3c00(&local_48, local_38);
    v1 = *(float_u *)local_38;
    v2 = *(float_u *)&local_38[4];
    v3 = as_f32((uint32_t)a3) - a2;
    v4 = insert128(a3, as_u32(v3), 0, 32);
    v5 = v2 - v1;
    if (v5 >= 1e-6f) {
        v6 = (as_f32((uint32_t)a3) - v1) / v5;
        v7 = insert128(0x40000000, as_u32(f32_fma(f32_min_x86(1.0f, v6), 2.0f, -1.0f)), 0, 32);
        v8 = u128(0xbf800000bf800000, 0xbf800000bf800000);
        v9 = insert128(a3, (uint32_t)-(int32_t)(v6 < 0.0f), 0, 32);
    } else {
        v7 = u128(0xbf800000bf800000, 0xbf800000bf800000);
        v8 = u128(0x3f8000003f800000, 0x3f8000003f800000);
        v9 = (uint32_t)-(int32_t)(v2 <= as_f32((uint32_t)a3));
    }
    v10 = v_select32x4(v9, v8, v7);
    if (!(f32_max_x86(as_f32(as_u32(v3) ^ 0x80000000), v3) > 1e-6f)) {
        v11 = 0;
    } else {
        v12 = v_select32x4(v_shl32x4(insert128((uint128_t)(uint32_t)((rax & 0xffffffffffffff00) | (uint8_t)(0.0f > v3)), (uint8_t)(0.0f > as_f32((uint32_t)v10)), 32, 8), 31), u128(0xbf800000bf800000, 0xbf800000bf800000), v_fcmp_une32x4(v_shuffle32x4(v4, v10, 0, 4, 2, 3), 0) & u128(0x3f8000003f800000, 0x3f8000003f800000));
        v11 = as_f32((uint32_t)v12) == as_f32((uint32_t)v_shuffle32x4(v12, v12, 1, 1, 3, 3));
    }
    return v11;
}

void class_1465b1d80::dtor(uint64_t a2)
{
    uint64_t v1, v2;

    this->vt = ((struct class_1465b1d80_vtbl *)((void *)&g_1465b1d80));
    if (this->f0x492_16 != 0) {
        v1 = this->f0x488_64;
        if (v1 != 0) {
            sub_144d9c130(v1);
            a2 = __clobbered_rdx;
        }
    }
    if (this->f0x47a_16 != 0) {
        v2 = this->f0x470_64;
        if (v2 != 0) {
            sub_144d9c130(v2);
            a2 = __clobbered_rdx;
        }
    }
    ((struct class_1465addd0 *)((struct class_1465addd0 *)this))->dtor(a2); return;
}

struct class_1465b1fd0 *class_1465b1fd0::ctor(struct s_141c80690_1 *a2)
{
    ((struct class_1465addd0 *)((struct class_1465addd0 *)this))->ctor(a2);
    this->vt = ((struct class_1465b1fd0_vtbl *)((void *)&g_1465b1fd0));
    this->f0x2c0_64 = (uint64_t)a2;
    this->f0x2d0_64 = (uint64_t)a2 + 48;
    *(v256_u *)(((char *)((void *)this)) + 736) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 752) = v256(0, 0, 0, 0);
    this->f0x310_64 = (uint64_t)a2 + 84;
    this->f0x318_64 = 0;
    this->f0x320_32 = 0;
    this->f0x330_64 = (uint64_t)a2 + 300;
    *(v256_u *)(((char *)((void *)this)) + 832) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 848) = v256(0, 0, 0, 0);
    this->f0x370_64 = (uint64_t)a2 + 336;
    this->f0x378_64 = 0;
    this->f0x380_32 = 0;
    this->f0x388_64 = (uint64_t)a2 + 444;
    this->f0x390_64 = 0;
    this->f0x398_32 = 0;
    this->f0x3a0_64 = (uint64_t)a2 + 156;
    sub_1412fe200(((struct s_14076ff70_0 *)(((char *)((void *)this)) + 936)));
    this->f0x3c8_64 = (uint64_t)a2 + 180;
    sub_1412fe200(((struct s_14076ff70_0 *)(((char *)((void *)this)) + 976)));
    this->f0x3f0_64 = (uint64_t)a2 + 204;
    sub_1412fe200(((struct s_14076ff70_0 *)(((char *)((void *)this)) + 1016)));
    this->f0x418_64 = (uint64_t)a2 + 228;
    sub_1412fe200(((struct s_14076ff70_0 *)(((char *)((void *)this)) + 1056)));
    this->f0x440_64 = (uint64_t)a2 + 252;
    sub_1412fe200(((struct s_14076ff70_0 *)(((char *)((void *)this)) + 1096)));
    this->f0x468_64 = (uint64_t)a2 + 276;
    sub_1412fe200(((struct s_14076ff70_0 *)(((char *)((void *)this)) + 1136)));
    this->f0x490_64 = (uint64_t)a2 + 372;
    sub_1412fe370(((struct s_1408e4d10_0 *)(((char *)((void *)this)) + 1176)));
    this->f0x4b8_64 = (uint64_t)a2 + 396;
    sub_1412fe370(((struct s_1408e4d10_0 *)(((char *)((void *)this)) + 1216)));
    this->f0x4e0_64 = (uint64_t)a2 + 420;
    sub_1412fe370(((struct s_1408e4d10_0 *)(((char *)((void *)this)) + 1256)));
    this->f0x508_64 = (uint64_t)a2 + 480;
    sub_1412fe200(((struct s_14076ff70_0 *)(((char *)((void *)this)) + 1296)));
    this->f0x530_64 = 0;
    this->f0x538_32 = 0;
    this->f0x540_64 = 0;
    *(uint64_u *)(((char *)((void *)this)) + 1360) = 0x3f800000;
    *(uint64_u *)(((char *)((void *)this)) + 1368) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 1376) = 0x3f80000000000000;
    *(uint64_u *)(((char *)((void *)this)) + 1384) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 1392) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 1400) = 0x3f800000;
    *(uint128_t *)(((char *)((void *)this)) + 1408) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 1424) = 0x3f800000;
    *(uint64_u *)(((char *)((void *)this)) + 1432) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 1440) = 0x3f80000000000000;
    *(uint64_u *)(((char *)((void *)this)) + 1448) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 1456) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 1464) = 0x3f800000;
    *(v256_u *)(((char *)((void *)this)) + 1472) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 1488) = v256(0, 0, 0, 0);
    *(uint64_u *)(((char *)((void *)this)) + 1520) = 0x4880000048800000;
    *(uint64_u *)(((char *)((void *)this)) + 1528) = 0x4880000046a8c000;
    *(uint64_u *)(((char *)((void *)this)) + 1536) = 0x4880000048800000;
    *(uint64_u *)(((char *)((void *)this)) + 1544) = 0x4880000046a8c000;
    *(uint64_u *)(((char *)((void *)this)) + 1552) = 0x4880000048800000;
    *(uint64_u *)(((char *)((void *)this)) + 1560) = 0x4880000046a8c000;
    *(uint128_t *)(((char *)((void *)this)) + 1568) = 0;
    this->f0x630_16 = 1;
    sub_1441a4140(((struct class_1465addd0 *)(this)));
    return this;
}

struct class_1465b1fd0 *class_1465b1fd0::deleting_dtor(uint64_t a2)
{
    struct s_1441a5720_32 *v1;
    int32_t v2, v4, v5, v6, v8;
    uint64_t v3, v7, v9;
    bool v10;

    this->dtor(a2);
    if ((uint32_t)a2 == 0) {
        return this;
    }
    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_149a631f0));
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

int8_t class_1465b1fd0__vf1(uint64_t a1, uint32_t a2)
{
    uint8_t v1;

    if (a2 == 0xf0d3605d) {
        v1 = 1;
    } else {
        v1 = (a2 == 0x3c6946aa) | (a2 == 0xfe12ce88);
    }
    return v1;
}

void *class_1465b1fd0__vf2(uint64_t a1, void *a2)
{
    *(uint32_u *)a2 = 0xf0d3605d;
    return a2;
}

int8_t class_1465b1fd0::vf23()
{
    struct s_1441a5820_32 *v1;
    uint8_t v2;
    uint128_t v3, v5;
    v256_t v4;

    v1 = (struct s_1441a5820_32 *)this->f0x540_64;
    if (v1 == NULL || v1->f0x8_16 == 0) {
        v2 = 0;
    } else {
        v3 = *(uint128_t *)(((char *)((void *)this)) + 80);
        v4 = *(v256_u *)(((char *)((void *)this)) + 48);
        v5 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v3, v3, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        *(v256_u *)(((char *)((void *)this)) + 1424) = *(v256_u *)(((char *)((void *)this)) + 32);
        *(v256_u *)(((char *)((void *)this)) + 1440) = v4;
        *(uint128_t *)(((char *)((void *)this)) + 1472) = v_fmuladd32x4(v_shuffle64x2(v5, v5, 1, 3), 0x4200000042000000, v3);
        sub_1441a5e40(this);
        sub_1441a5eb0(this);
        sub_1441a6720(this);
        sub_1441a6780(this);
        sub_1441a6810(this);
        sub_1441a6b30(this, __noarg, __noarg);
        sub_1441a6d90(this);
        v2 = 1;
    }
    return v2;
}

uint64_t class_1465b1fd0::vf27(void *a2, void *a3)
{
    struct class_1465b1fd0 *self = this;
    struct s_1441a58d0_32 *v1;
    uint64_t v2;
    float v3;
    uint128_t v4, v5, v6;
    uint32_t local_28;
    uint32_t local_24;

    v1 = (struct s_1441a58d0_32 *)self->f0x540_64;
    if (v1 != NULL && v1->f0x8_16 != 0) {
        local_28 = 0;
        local_24 = 0;
        v2 = sub_1441a5c90(v1, self->f0x620_32, &local_28, &local_24);
        v3 = as_f32(local_24);
        if (!(v3 > 1e-6f)) {
            self = (struct class_1465b1fd0 *)v2;
        } else {
            v4 = *(uint128_t *)(((char *)((void *)self)) + 256);
            v5 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v4, v4, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            v6 = local_28;
            *(uint128_t *)a2 = v_fmuladd32x4(v_shuffle32x4(v6, v6, 0, 0, 0, 0), *(uint128_u *)(((char *)((void *)self)) + 224), v_fmuladd32x4(v_shuffle64x2(v5, v5, 1, 3), 0x4200000042000000, v4));
            *(float_u *)a3 = v3;
            self = (struct class_1465b1fd0 *)v2;
        }
    }
    return (uint64_t)self;
}

int32_t class_1465b1fd0::vf31(struct class_146719da0 *a2)
{
    uint64_t v1;
    struct s_1441a5970_32 *v2;

    v1 = ((struct class_1465addd0 *)((struct class_1465addd0 *)this))->vf31(a2);
    if ((uint8_t)v1 != 0) {
        v2 = (struct s_1441a5970_32 *)this->f0x540_64;
        if (v2 != NULL && v2->f0x8_16 != 0) {
            sub_1441a59c0(v2, this->f0x620_32, this->f0x90_32, a2);
            v1 = (uint32_t)v1;
        }
    }
    return v1;
}

void sub_1441a59c0(struct s_1441a59c0_0 *a1, uint128_t a2, uint128_t a3, struct class_146719da0 *a4)
{
    uint16_t v1;
    void *v2, *v5, *v10, *v11;
    uint32_t v3;
    uint64_t v4, v13;
    float v6, v14, v15, v18, v19, v20, v21;
    int32_t v7;
    uint128_t v8, v9, v12, v16, v17;
    uint32_t local_90;
    uint32_t local_8c;

    local_8c = 0xffffffff;
    local_90 = 0xffffffff;
    v1 = a1->f0x8_16;
    v2 = (void *)a1->f0x0_64;
    sub_1441a5bf0(v2, v1, a2, &local_8c, ((uint64_t)(&local_90)));
    v3 = local_8c;
    if (__builtin_expect(!!(v3 >= v1), 0)) {
        return;
    }
    v4 = (uint64_t)v3 * 96;
    if (a4->f0x48_8 != 0) {
        a3 = a4->f0x30_32;
    }
    v5 = ((char *)(v2)) + v4;
    v6 = *(float_u *)(((char *)(v5)) + 84);
    v7 = local_90;
    v8 = v_select32x4(insert128(0x358637bd, (uint32_t)-(int32_t)(1e-6f < v6), 0, 32), (uint128_t)as_u32(v6), a3);
    if (((v7 > v1) | (v7 <= (int32_t)v3)) == 0) {
        v9 = *(uint32_u *)(((char *)(v5)) + 88);
        v10 = ((char *)(v5)) + 92;
        v11 = ((char *)(v2)) + (uint64_t)(uint32_t)v7 * 96;
        v12 = *(uint32_u *)(((char *)(v11)) + 88);
        v13 = sub_1441a5c80(*(uint32_u *)v10);
        v14 = as_f32((uint32_t)sub_145210d50((uint32_t)v13, a2, v9, v12, 0, 0x3f800000));
        if (!(0.999999f >= v14) || *(uint32_u *)v10 != 0) {
            v15 = *(float_u *)(((char *)(v11)) + 84);
            v16 = v_select32x4(insert128(0x358637bd, (uint32_t)-(int32_t)(1e-6f < v15), 0, 32), (uint128_t)as_u32(v15), a3);
            if (__builtin_expect(!!(*(int32_u *)&g_14a02cff4 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)), 0)) {
                sub_1455db8cc(&g_14a02cff4);
                if (*(uint32_u *)&g_14a02cff4 == -1) {
                    *(uint32_u *)&g_14a02cff0 = 0x40d49a79;
                    sub_1455db934(&g_14a02cff4);
                }
            }
            v17 = log10f(v8);
            v18 = *(float_u *)&g_14a02cff0;
            v19 = v18 * as_f32((uint32_t)v17);
            v20 = f32_fma(-f32_fma(-v18, as_f32((uint32_t)as_u128(log10f(v16))), v19), v14, v19);
            v8 = powf(1.4142135f, v20);
        }
    }
    if (as_f32((uint32_t)v8) > 1e-6f) {
        v21 = as_f32((uint32_t)v8) - as_f32((uint32_t)a3);
        if (__builtin_expect(!!(!(1e-6f >= f32_max_x86(as_f32((uint32_t)(insert128(v8, as_u32(v21), 0, 32) ^ u128(0x8000000080000000, 0x8000000080000000))), v21))), 1)) {
            a4->f0x48_16 = 1;
            a4->f0x30_32 = v8;
        }
    }
    return;
}

void *sub_1441a5bf0(void *a1, uint16_t a2, float a3, void *a4, uint64_t a5)
{
    void *v1, *v5;
    uint32_t v2;
    uint64_t v3, v4, v6;
    float v7, v8;

    v1 = (void *)a5;
    if (a2 != 1) {
        if (__builtin_expect(!!(a2 == 0), 0)) {
            return v1;
        }
        v2 = (uint32_t)a2 - 1;
        v3 = (uint64_t)v2 - 1;
        v4 = 0;
        v5 = ((char *)(a1)) + 184;
        do {
            v6 = v4 + 1;
            *(uint32_u *)a4 = v4;
            *(uint32_u *)v1 = v6;
            v7 = *(float_u *)(((char *)(a1)) + (uint64_t)*(uint32_u *)a4 * 96 + 88);
            if (v7 > a3) break;
            v8 = *(float_u *)v5;
            if (a3 >= v7 && v8 > a3) break;
            if (v3 == v4 && a3 > v8) {
                *(uint32_u *)a4 = v2;
                *(uint32_u *)v1 = 0xffffffff;
            }
            v4 = v6;
            v5 = ((char *)(v5)) + 96;
        } while (v2 != v4);
    } else {
        *(uint32_u *)a4 = 0;
        *(uint32_u *)v1 = 0xffffffff;
    }
    return v1;
}

int32_t sub_1441a5c80(int32_t a1)
{
    return *(uint32_u *)(g_1465b20e0 + ((int64_t)a1 << 2));
}

int16_t sub_1441a5c90(struct s_1441a5c90_0 *a1, uint128_t a2, void *a3, void *a4)
{
    uint16_t v1, v7;
    void *v2, *v11, *v12;
    uint32_t v3;
    int32_t v4;
    uint64_t v5, v14, v16;
    uint8_t v6, v17;
    float v8, v19, v20;
    uint128_t v9, v10, v13, v15;
    bool v18;
    uint32_t local_70;
    uint32_t local_6c;

    local_6c = 0xffffffff;
    local_70 = 0xffffffff;
    v1 = a1->f0x8_16;
    v2 = (void *)a1->f0x0_64;
    sub_1441a5bf0(v2, v1, a2, &local_6c, ((uint64_t)(&local_70)));
    v3 = local_6c;
    if (__builtin_expect(!!(v3 >= v1), 0)) {
        return v1;
    }
    v4 = local_70;
    v5 = (uint64_t)v3 * 96 + (uint64_t)v2;
    v6 = v4 <= v1;
    v7 = ((uint64_t)v1 & 0xffffffffffffff00) | v6;
    if (((v4 > (int32_t)v3) & v6) == 0) {
        v8 = *(float_u *)(v5 + 80);
        v9 = 0x358637bd;
    } else {
        v10 = *(uint32_u *)(v5 + 88);
        v11 = (void *)(v5 + 92);
        v12 = ((char *)(v2)) + (uint64_t)(uint32_t)v4 * 96;
        v13 = *(uint32_u *)(((char *)(v12)) + 88);
        v14 = sub_1441a5c80(*(uint32_u *)v11);
        v15 = ((float (*)(FD_ANYARGS))sub_145210d50)((uint32_t)v14, a2, v10, v13, 0, 0x3f800000,   &v16);
        v17 = *(uint32_u *)v11 == 0;
        v7 = (v16 & 0xffffffffffffff00) | v17;
        v18 = 0.999999f >= as_f32((uint32_t)v15);
        if (1e-6f > as_f32((uint32_t)v15) || (v18 & v17) != 0) {
            v8 = *(float_u *)(v5 + 80);
            v9 = 0x358637bd;
        } else {
            if (__builtin_expect(!!(!(as_f32((uint32_t)v15) > 0.999999f)), 0)) {
                v19 = *(float_u *)(v5 + 80);
                v20 = *(float_u *)(((char *)(v12)) + 80);
                if (!(v19 > 1e-6f)) {
                    if (!(v20 > 1e-6f)) {
                        return v7;
                    }
                    *(uint32_u *)a4 = v15;
                    *(float_u *)a3 = v20;
                    return v7;
                }
                if (!(v20 > 1e-6f)) {
                    *(float_u *)a3 = v19;
                    v15 = insert128(0x3f800000, as_u32(1.0f - as_f32((uint32_t)v15)), 0, 32);
                    *(uint32_u *)a4 = v15;
                    return v7;
                }
                *(float_u *)a3 = f32_fma(v20 - v19, as_f32((uint32_t)v15), v19);
                v15 = 0x3f800000;
                *(uint32_u *)a4 = v15;
                return v7;
            }
            v8 = *(float_u *)(((char *)(v12)) + 80);
            v9 = 0x358637bd;
        }
    }
    *(float_u *)a3 = v8;
    v15 = insert128(v9, (uint32_t)-(int32_t)(as_f32((uint32_t)v9) < v8), 0, 32) & 0x3f800000;
    *(uint32_u *)a4 = v15;
    return v7;
}

uint64_t sub_1441a5e40(struct class_1465b1fd0 *a1)
{
    uint64_t v1;
    uint128_t v2, v3;

    v1 = sub_1441a7650(((struct s_140040120_33 *)(a1->f0x540_64)), a1->f0x620_32, a1->f0x624_32, ((char *)((void *)a1)) + 1585, ((uint64_t)(((char *)((void *)a1)) + 32)));
    v2 = *(uint128_t *)(((char *)((void *)a1)) + 80);
    v3 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v2, v2, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    *(uint128_t *)(((char *)((void *)a1)) + 1520) = v_fmuladd32x4(v_shuffle64x2(v3, v3, 1, 3), 0x4200000042000000, v2);
    return v1;
}

void sub_1441a5eb0(struct class_1465b1fd0 *a1)
{
    void *v1, *v3, *v5, *v7, *v8, *v25, *v30, *v33, *v41;
    uint128_t v2, v4, v6, v9, v10, v11, v27, v28, v29, v36, v37, v38, v39, v45, v49, v50, v51, v52, v53,
        v54, v55, v56, v57, v58, v59, v60, v61, v62, v63, v64, v65, v66, v67, v68, v69, v70, v71, v72,
        v73;
    uint32_t v12, v35;
    uint64_t v13, v20, v21, v23, v31, v42, v43, v44, v47, v74;
    v256_t v14, v15, v16, v17, v18, v19;
    uint16_t v22, v34;
    struct s_1441a5eb0_34 *v24, *v26;
    struct s_1441a5eb0_37 *v32;
    float v40, v46, v48;
    uint8_t local_e78[37];
    uint32_t local_e50;
    uint32_t local_e4c;
    uint128_t local_e48;
    uint8_t local_e38[40];
    uint8_t local_e10[1256];
    uint8_t local_928[40];
    uint8_t local_900[1133];
    uint8_t local_488[400];
    uint8_t local_2f8[572];

    v1 = ((char *)((void *)a1)) + 32;
    v2 = *(uint128_t *)v1;
    v3 = ((char *)((void *)a1)) + 48;
    v4 = *(uint128_t *)v3;
    v5 = ((char *)((void *)a1)) + 64;
    v6 = *(uint128_t *)v5;
    a1->f0x630_8 = 1;
    if ((uint8_t)sub_1441a48d0(a1->f0x18_32, (uint8_t)a1->f0xc4_16) != 0) {
        *(uint128_t *)(((char *)((void *)a1)) + 1536) = *(uint128_t *)(((char *)((void *)a1)) + 1520);
    }
    v7 = ((char *)((void *)a1)) + 1520;
    v8 = ((char *)((void *)a1)) + 1536;
    v9 = v_fsub32x4(*(uint128_t *)v7, *(uint128_u *)v8);
    v10 = v_shuffle32x4(v_fmul32x4(v9, v9), 0, 0, 1, 2, 7);
    v11 = v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7));
    if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7))) > 1e-12f) {
        *(uint32_u *)&local_488[368] = 0;
        *(uint128_u *)&local_488[376] = 0;
        *(ptr_u *)&local_488[392] = local_2f8;
        *(uint32_u *)&local_488[384] = 6;
        *(uint64_u *)&local_2f8[48] = 128;
        *(uint32_u *)&local_2f8[568] = 0;
        sub_144f63ee0(((struct s_14010a590_0 *)(local_e38)));
        if (*(uint8_t *)(*(uint64_u *)local_e38 + 30) != 3) {
            memcpy(local_928, local_e38, 1296);
        } else {
            v12 = *(uint32_u *)&local_e38[36];
            *(v256_u *)local_928 = *(v256_u *)local_e38;
            *(uint64_u *)&local_928[32] = 256;
            if (v12 != 0) {
                v13 = (uint64_t)v12 << 2;
                if (v12 >= 257) {
                    *(uint32_u *)&local_928[32] = v12;
                }
                memcpy(local_900, local_e10, v13);
                *(uint32_u *)&local_928[36] = v12;
            }
            v14 = *(v256_u *)&local_e10[1056];
            v15 = *(v256_u *)&local_e10[1088];
            v16 = *(v256_u *)&local_e10[1024];
            *(v256_u *)&local_900[1101] = *(v256_u *)&local_e10[1101];
            *(v256_u *)&local_900[1088] = v15;
            *(v256_u *)&local_900[1056] = v14;
            v17 = *(v256_u *)&local_e10[1144];
            v18 = *(v256_u *)&local_e10[1176];
            *(v256_u *)&local_900[1024] = v16;
            *(v256_u *)local_488 = v17;
            *(v256_u *)&local_488[32] = v18;
            v19 = *(v256_u *)&local_e10[1224];
            *(v256_u *)&local_488[64] = *(v256_u *)&local_e10[1208];
            *(v256_u *)&local_488[80] = v19;
        }
        *(ptr_u *)local_928 = local_488;
        *(uint128_t *)local_e78 = 0;
        *(uint64_u *)&local_e78[16] = 0;
        *(uint64_u *)&local_e78[24] = 0x1ffffffff;
        *(uint32_u *)&local_e78[32] = 0;
        *(uint8_t *)&local_e78[36] = 0;
        v20 = *(uint8_t *)(a1->f0x2c0_64 + 522);
        *(ptr_u *)&local_488[376] = local_e78;
        v21 = (v20 << 35) | 0x80000004;
        sub_144ec6720();
        v22 = *(uint16_u *)&local_e78[28];
        v23 = (uint32_t)v22 << 6;
        v24 = (struct s_1441a5eb0_34 *)sub_144f97130(v23);
        if (__builtin_expect(!!(v22 != 0 && v24 != NULL), 1)) {
            v25 = ((char *)((void *)v24)) + v23;
            v26 = v24;
            do {
                *(v256_u *)(((char *)((void *)v26)) + 16) = v256(0, 0, 0, 0);
                *(v256_u *)v26 = v256(0, 0, 0, 0);
                v26->f0x20_64 = 0xffffffff00000000;
                v26->f0x28_16 = 0xffff;
                v26 = ((struct s_1400dd220_37 *)(((char *)((void *)v26)) + 64));
            } while (v26 != v25);
        }
        *(ptr_u *)local_e78 = v24;
        sub_144ec6670();
        *(uint8_t *)&local_e78[36] = 1;
        sub_144f65500(((struct class_146208640 *)(*(uint64_u *)local_928)), ((void *)(*(uint64_u *)local_e78)), *(uint16_u *)&local_e78[28], 0);
        *(ptr_u *)(*(uint64_u *)local_928 + 16) = local_e78;
        *(uint64_u *)&local_900[1096] = v21;
        *(uint64_u *)&local_900[1104] = 0x400000;
        v27 = *(uint128_t *)v7;
        v28 = *(uint128_t *)v8;
        v29 = *(uint32_u *)(a1->f0x2c0_64 + 504);
        v30 = (void *)sub_144febb80(local_928);
        *(uint128_t *)local_e38 = v28;
        local_e48 = v_shuffle32x4(v29, v29, 0, 0, 0, 0);
        *(uint128_t *)&local_e38[16] = v27;
        ((void (*)(FD_ANYARGS))sub_1453159b0)(v30, local_e38, &local_e48, 0);
        v31 = *(uint64_u *)local_928 + 31;
        *(uint8_t *)v31 = *(uint8_t *)v31 & 0xdf;
        if ((uint8_t)sub_1400d0610(((struct s_140095710_0 *)(local_928)), 0) == 0) {
            *(uint128_t *)v8 = *(uint128_t *)v7;
        } else {
            local_e4c = 0xffffffff;
            local_e50 = 0xffffffff;
            v32 = (struct s_1441a5eb0_37 *)a1->f0x540_64;
            v33 = (void *)v32->f0x0_64;
            v34 = v32->f0x8_16;
            sub_1441a5bf0(v33, v34, a1->f0x620_32, &local_e4c, ((uint64_t)(&local_e50)));
            v35 = local_e50;
            if (v35 < v34) {
                sub_1441a1440(((struct s_140093430_1 *)(((char *)(v33)) + (uint64_t)v35 * 96)), local_e38);
                v36 = *(uint128_t *)&local_e10[8];
                v37 = v_fsub32x4(v36, *(uint128_u *)v7);
                v38 = v_shuffle32x4(v_fmul32x4(v37, v37), 0, 0, 1, 2, 7);
                v39 = v_fadd32x4(v_shuffle32x4(v38, v38, 0, 2, 4, 6), v_shuffle32x4(v38, v38, 1, 3, 5, 7));
                v40 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v39, v39, 0, 2, 4, 6), v_shuffle32x4(v39, v39, 1, 3, 5, 7)));
                if (v40 > 1e-12f) {
                    sub_144e71130(*(uint32_u *)&local_e78[24]);
                    *(uint16_u *)&local_e78[30] = 0;
                    *(uint32_u *)&local_e78[32] = 0;
                    v41 = *(ptr_u *)local_e78;
                    if (v41 != NULL) {
                        memset(v41, 0, (uint32_t)*(uint16_u *)&local_e78[28] << 6);
                        if (*(uint16_u *)&local_e78[28] != 0) {
                            v42 = 0;
                            v43 = 42;
                            do {
                                v42 = v42 + 1;
                                v44 = *(uint64_u *)local_e78 + v43;
                                *(uint64_u *)(v44 - 10) = 0xffffffff00000000;
                                *(uint8_t *)v44 = 0;
                                *(uint16_u *)(v44 - 2) = 0xffff;
                                v43 = v43 + 64;
                            } while (v42 < *(uint16_u *)&local_e78[28]);
                        }
                    }
                    v45 = *(uint32_u *)(a1->f0x2c0_64 + 504);
                    *(uint128_t *)local_e38 = *(uint128_t *)v7;
                    *(uint128_t *)&local_e38[16] = v36;
                    local_e48 = v_shuffle32x4(v45, v45, 0, 0, 0, 0);
                    sub_1453159b0(v30, local_e38, &local_e48);
                    if ((uint8_t)sub_1400d0610(((struct s_140095710_0 *)(local_928)), 0) != 0) {
                        v46 = as_f32(rsqrtss(as_u32(v40)));
                        if (!(f32_fma(v46 * 0.5f * f32_fma(v46, v40 * v46, -3.0f), *(float_u *)(a1->f0x2c0_64 + 504), 1.0f) > *(float_u *)(*(uint64_u *)local_e78 + 44))) {
                            *(uint128_t *)v8 = *(uint128_t *)v7;
                        } else {
                            a1->f0x630_8 = 0;
                        }
                    }
                }
            }
        }
        sub_144e510e0(((struct class_1463708a0 *)(local_e78)));
        *(uint64_u *)&local_2f8[48] = 128;
        *(uint32_u *)&local_488[388] = 0;
        v47 = *(uint64_u *)&local_488[392];
        if (__builtin_expect(!!((uint64_t)local_2f8 != v47 && v47 != 0), 0)) {
            sub_144d9c130(v47);
        }
        *(uint32_u *)&local_488[384] = 6;
        *(uint64_u *)&local_488[392] = 0;
        sub_144f67c80(((struct s_140095710_0 *)(local_928)));
        if ((a1->f0x630_8 & 1) == 0) {
            *(uint128_t *)v7 = *(uint128_t *)v8;
            v48 = a1->f0x62c_f32;
            if (__builtin_expect(!!(!(v48 >= 1.0f) || !(130.0f >= v48)), 0)) {
                v48 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(v48 < 1.0f), u128(0x3f8000003f800000, 0x3f8000003f800000), insert128(0x43020000, as_u32(f32_min_x86(130.0f, v48)), 0, 32)));
            }
            v2 = *(uint128_t *)(((char *)((void *)a1)) + 1360);
            v4 = *(uint128_t *)(((char *)((void *)a1)) + 1376);
            v6 = *(uint128_t *)(((char *)((void *)a1)) + 1392);
            a1->f0x70_f32 = v48;
        }
    }
    v49 = v_shuffle32x4(v_fmul32x4(v6, v6), 0, 0, 1, 2, 7);
    v50 = v_shuffle32x4(v_fmul32x4(v4, v4), 0, 0, 1, 2, 7);
    v51 = v_fadd32x4(v_shuffle32x4(v50, v50, 0, 2, 4, 6), v_shuffle32x4(v50, v50, 1, 3, 5, 7));
    v52 = v_fadd32x4(v_shuffle32x4(v49, v49, 0, 2, 4, 6), v_shuffle32x4(v49, v49, 1, 3, 5, 7));
    v53 = v_fadd32x4(v_shuffle32x4(v52, v52, 0, 2, 4, 6), v_shuffle32x4(v52, v52, 1, 3, 5, 7));
    v54 = v_fadd32x4(v_shuffle32x4(v51, v51, 0, 2, 4, 6), v_shuffle32x4(v51, v51, 1, 3, 5, 7));
    v55 = v_shuffle32x4(v_fmul32x4(v2, v2), 0, 0, 1, 2, 7);
    v56 = v_fadd32x4(v_shuffle32x4(v55, v55, 0, 2, 4, 6), v_shuffle32x4(v55, v55, 1, 3, 5, 7));
    v57 = v_fadd32x4(v_shuffle32x4(v56, v56, 0, 2, 4, 6), v_shuffle32x4(v56, v56, 1, 3, 5, 7));
    v58 = rsqrtps(v57);
    v59 = v_fcmp_ole32x4(v_fmax_x86_32x4(v_fadd32x4(v57, u128(0xbf800000bf800000, 0xbf800000bf800000)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v_fmax_x86_32x4(v_fadd32x4(v54, u128(0xbf800000bf800000, 0xbf800000bf800000)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v_fadd32x4(v53, u128(0xbf800000bf800000, 0xbf800000bf800000)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))), u128(0x3c23d70a3c23d70a, 0x3c23d70a3c23d70a));
    v60 = rsqrtps(v54);
    v61 = v_fmul32x4(v2, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v58, v58), v57), u128(0x3f0000003f000000, 0x3f0000003f000000)), v58, v58));
    v62 = rsqrtps(v53);
    v63 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v60, v60), v54), u128(0x3f0000003f000000, 0x3f0000003f000000)), v60, v60), v4);
    v64 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v62, v62), v53), u128(0x3f0000003f000000, 0x3f0000003f000000)), v62, v62), v6);
    v65 = v_shuffle32x4(v_fmul32x4(v64, v63), 0, 0, 1, 2, 7);
    v66 = v_shuffle32x4(v_fmul32x4(v64, v61), 0, 0, 1, 2, 7);
    v67 = v_shuffle32x4(v_fmul32x4(v63, v61), 0, 0, 1, 2, 7);
    v68 = v_fadd32x4(v_shuffle32x4(v65, v65, 0, 2, 4, 6), v_shuffle32x4(v65, v65, 1, 3, 5, 7));
    v69 = v_fadd32x4(v_shuffle32x4(v66, v66, 0, 2, 4, 6), v_shuffle32x4(v66, v66, 1, 3, 5, 7));
    v70 = v_fadd32x4(v_shuffle32x4(v67, v67, 0, 2, 4, 6), v_shuffle32x4(v67, v67, 1, 3, 5, 7));
    if (__builtin_expect(!!((~(v_fcmp_ole32x4(v_fmax_x86_32x4(v_fadd32x4(v_shuffle32x4(v70, v70, 0, 2, 4, 6), v_shuffle32x4(v70, v70, 1, 3, 5, 7)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v_fmax_x86_32x4(v_fadd32x4(v_shuffle32x4(v69, v69, 0, 2, 4, 6), v_shuffle32x4(v69, v69, 1, 3, 5, 7)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v_fadd32x4(v_shuffle32x4(v68, v68, 0, 2, 4, 6), v_shuffle32x4(v68, v68, 1, 3, 5, 7)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))), u128(0x3c23d70a3c23d70a, 0x3c23d70a3c23d70a)) & v59) & v_eq32x4(v59, v59)) != 0), 0)) {
        return;
    }
    if ((~(uint8_t)movemask32x4(v_fcmp_olt32x4(v2 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7) != 0) {
        return;
    }
    if ((~(uint8_t)movemask32x4(v_fcmp_olt32x4(v4 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7) == 0) {
        if ((~(uint8_t)movemask32x4(v_fcmp_olt32x4(v6 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7) == 0) {
            v71 = *(uint128_t *)v7;
            if ((~(uint8_t)movemask32x4(v_fcmp_olt32x4(v71 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7) == 0) {
                *(uint128_t *)v1 = v2;
                v72 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
                v73 = v_fround_rtz32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v72), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v72, v72), v71));
                v74 = v_truncsats32to16x4(v_ftosi_rtz32x4(v73));
                *(uint128_t *)(((char *)((void *)a1)) + 80) = v_shuffle32x4(v_shuffle32x4(v71, v_fmuladd32x4(v_fneg32x4(v73), u128(0x4200000042000000, 0x4200000042000000), v71), 4, 5, 2, 3), ((uint128_t)v74 << 64) | v74, 0, 1, 2, 4);
                *(uint128_t *)v3 = v_shuffle32x4(v4, *(uint128_u *)v3, 0, 1, 2, 7);
                *(uint128_t *)v5 = v_shuffle32x4(v6, *(uint128_u *)v5, 0, 1, 2, 7);
            }
        }
    }
    return;
}

void sub_1441a6720(struct class_1465b1fd0 *a1)
{
    uint128_t v1, v3;
    v256_t v2;

    v1 = *(uint128_t *)(((char *)((void *)a1)) + 80);
    v2 = *(v256_u *)(((char *)((void *)a1)) + 48);
    v3 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v1, v1, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    *(v256_u *)(((char *)((void *)a1)) + 1360) = *(v256_u *)(((char *)((void *)a1)) + 32);
    *(v256_u *)(((char *)((void *)a1)) + 1376) = v2;
    *(uint128_t *)(((char *)((void *)a1)) + 1408) = v_fmuladd32x4(v_shuffle64x2(v3, v3, 1, 3), 0x4200000042000000, v1);
    a1->f0x62c_32 = a1->f0x70_32;
    return;
}

uint64_t sub_1441a6780(struct class_1465b1fd0 *a1)
{
    void *v1, *v2, *v3, *v4, *v5;

    v1 = ((char *)((void *)a1)) + 720;
    sub_1441a2790(v1);
    sub_1441a28b0(((struct s_14023cc30_33 *)(v1)));
    v2 = ((char *)((void *)a1)) + 784;
    sub_1441a29d0(((struct s_1441a29d0_0 *)(v2)));
    sub_1441a2bc0(((struct s_1441a29d0_0 *)(v2)));
    v3 = ((char *)((void *)a1)) + 816;
    sub_1441a2790(v3);
    sub_1441a28b0(((struct s_14023cc30_33 *)(v3)));
    v4 = ((char *)((void *)a1)) + 880;
    sub_1441a29d0(((struct s_1441a29d0_0 *)(v4)));
    sub_1441a2bc0(((struct s_1441a29d0_0 *)(v4)));
    v5 = ((char *)((void *)a1)) + 904;
    sub_1441a29d0(((struct s_1441a29d0_0 *)(v5)));
    return sub_1441a2bc0(((struct s_1441a29d0_0 *)(v5)));
}

uint64_t sub_1441a6810(struct class_1465b1fd0 *a1)
{
    void *v1, *v3, *v4, *v44;
    v256_t v2;
    uint128_t v5, v6, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24,
        v25, v26, v27, v28, v29, v30, v31, v38, v41, v42;
    uint64_t v7, v43;
    uint32_t v32, v34, v36, v39;
    uint8_t v33, v35, v37, v40;
    uint8_t local_c8[64];

    if ((uint8_t)sub_1441a48d0(a1->f0x18_32, (uint8_t)a1->f0xc4_16) != 0) {
        sub_1441a6e60(a1);
    }
    v1 = ((char *)((void *)a1)) + 32;
    v2 = *(v256_u *)v1;
    v3 = ((char *)((void *)a1)) + 48;
    *(v256_u *)&local_c8[16] = *(v256_u *)v3;
    *(v256_u *)local_c8 = v2;
    v4 = ((char *)((void *)a1)) + 80;
    v5 = *(uint128_t *)v4;
    v6 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v5, v5, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    *(uint128_t *)&local_c8[48] = v_fmuladd32x4(v_shuffle64x2(v6, v6, 1, 3), 0x4200000042000000, v5);
    sub_1441a6e80(a1, local_c8);
    v7 = sub_1441a6ef0(a1, ((struct s_1400e0280_47 *)(local_c8)));
    v8 = *(uint128_t *)&local_c8[16];
    v9 = *(uint128_t *)&local_c8[32];
    v10 = *(uint128_t *)local_c8;
    v11 = v_shuffle32x4(v_fmul32x4(v9, v9), 0, 0, 1, 2, 7);
    v12 = v_shuffle32x4(v_fmul32x4(v8, v8), 0, 0, 1, 2, 7);
    v13 = v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7));
    v14 = v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7));
    v15 = v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7));
    v16 = v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7));
    v17 = v_shuffle32x4(v_fmul32x4(v10, v10), 0, 0, 1, 2, 7);
    v18 = v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7));
    v19 = v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7));
    v20 = rsqrtps(v19);
    v21 = rsqrtps(v16);
    v22 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v20, v20), v19), u128(0x3f0000003f000000, 0x3f0000003f000000)), v20, v20), v10);
    v23 = rsqrtps(v15);
    v24 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v21, v21), v16), u128(0x3f0000003f000000, 0x3f0000003f000000)), v21, v21), v8);
    v25 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v23, v23), v15), u128(0x3f0000003f000000, 0x3f0000003f000000)), v23, v23), v9);
    v26 = v_shuffle32x4(v_fmul32x4(v24, v25), 0, 0, 1, 2, 7);
    v27 = v_shuffle32x4(v_fmul32x4(v22, v25), 0, 0, 1, 2, 7);
    v28 = v_shuffle32x4(v_fmul32x4(v24, v22), 0, 0, 1, 2, 7);
    v29 = v_fadd32x4(v_shuffle32x4(v26, v26, 0, 2, 4, 6), v_shuffle32x4(v26, v26, 1, 3, 5, 7));
    v30 = v_fadd32x4(v_shuffle32x4(v27, v27, 0, 2, 4, 6), v_shuffle32x4(v27, v27, 1, 3, 5, 7));
    v31 = v_fadd32x4(v_shuffle32x4(v28, v28, 0, 2, 4, 6), v_shuffle32x4(v28, v28, 1, 3, 5, 7));
    if (~(v_fcmp_ole32x4(v_fmax_x86_32x4(v_fadd32x4(v_shuffle32x4(v31, v31, 0, 2, 4, 6), v_shuffle32x4(v31, v31, 1, 3, 5, 7)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v_fmax_x86_32x4(v_fadd32x4(v_shuffle32x4(v30, v30, 0, 2, 4, 6), v_shuffle32x4(v30, v30, 1, 3, 5, 7)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v_fadd32x4(v_shuffle32x4(v29, v29, 0, 2, 4, 6), v_shuffle32x4(v29, v29, 1, 3, 5, 7)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))), u128(0x3c23d70a3c23d70a, 0x3c23d70a3c23d70a)) & v_fcmp_ole32x4(v_fmax_x86_32x4(v_fadd32x4(v19, u128(0xbf800000bf800000, 0xbf800000bf800000)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v_fmax_x86_32x4(v_fadd32x4(v16, u128(0xbf800000bf800000, 0xbf800000bf800000)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v_fadd32x4(v15, u128(0xbf800000bf800000, 0xbf800000bf800000)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))), u128(0x3c23d70a3c23d70a, 0x3c23d70a3c23d70a))) != 0) {
        return v7;
    }
    v32 = movemask32x4(v_fcmp_olt32x4(v10 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000)));
    v33 = ~(uint8_t)v32;
    if ((v33 & 7) != 0) {
        return ((uint64_t)v32 & 0xffffffffffffff00) | v33;
    }
    v34 = movemask32x4(v_fcmp_olt32x4(v8 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000)));
    v35 = ~(uint8_t)v34;
    if ((v35 & 7) != 0) {
        v7 = ((uint64_t)v34 & 0xffffffffffffff00) | v35;
    } else {
        v36 = movemask32x4(v_fcmp_olt32x4(v9 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000)));
        v37 = ~(uint8_t)v36;
        if ((v37 & 7) != 0) {
            v7 = ((uint64_t)v36 & 0xffffffffffffff00) | v37;
        } else {
            v38 = *(uint128_t *)&local_c8[48];
            v39 = movemask32x4(v_fcmp_olt32x4(v38 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000)));
            v40 = ~(uint8_t)v39;
            v7 = ((uint64_t)v39 & 0xffffffffffffff00) | v40;
            if ((v40 & 7) == 0) {
                *(uint128_t *)v1 = v10;
                v41 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
                v42 = v_fround_rtz32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v41), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v41, v41), v38));
                v43 = v_truncsats32to16x4(v_ftosi_rtz32x4(v42));
                *(uint128_t *)v4 = v_shuffle32x4(v_shuffle32x4(v38, v_fmuladd32x4(v_fneg32x4(v42), u128(0x4200000042000000, 0x4200000042000000), v38), 4, 5, 2, 3), ((uint128_t)v43 << 64) | v43, 0, 1, 2, 4);
                *(uint128_t *)v3 = v_shuffle32x4(v8, *(uint128_u *)v3, 0, 1, 2, 7);
                v44 = ((char *)((void *)a1)) + 64;
                *(uint128_t *)v44 = v_shuffle32x4(v9, *(uint128_u *)v44, 0, 1, 2, 7);
            }
        }
    }
    return v7;
}

void sub_1441a6b30(struct class_1465b1fd0 *a1, uint64_t a2, uint64_t a3)
{
    void *v1, *v10;
    uint128_t v2, v3, v4, v8, v11, v12, v13, v15, v20, v22, v23, v27, v28, v29;
    uint32_t v5;
    int8_t v6, v9, v16, v18;
    struct s_1441a6b30_32 *v7, *v14, *v19, *v26;
    uint64_t v17, v21, v24, v25;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;

    v1 = ((char *)((void *)a1)) + 80;
    v2 = *(uint128_t *)v1;
    v3 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v2, v2, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v4 = v_fmuladd32x4(v_shuffle64x2(v3, v3, 1, 3), 0x4200000042000000, v2);
    local_78 = v4;
    v5 = a1->f0x18_32;
    if (((v5 == 0) | (uint8_t)sub_1441a48d0(v5, (uint8_t)a1->f0xc4_16)) != 1) {
        v6 = 0;
    } else {
        v7 = (struct s_1441a6b30_32 *)a1->f0x2c0_64;
        v8 = v7->f0x1f8_32;
        v9 = v7->f0x20a_8;
        local_48 = *(uint128_t *)(((char *)((void *)a1)) + 1520);
        v6 = (uint8_t)sub_1441a19b0(&local_48, v8, 0, v9, ((uint64_t)(&local_78)));
        *(uint128_t *)(((char *)((void *)a1)) + 1552) = local_78;
        v4 = local_78;
        a3 = __clobbered_r8;
    }
    v10 = ((char *)((void *)a1)) + 1552;
    v11 = v_fsub32x4(*(uint128_t *)v10, v4);
    v12 = v_shuffle32x4(v_fmul32x4(v11, v11), 0, 0, 1, 2, 7);
    v13 = v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7));
    if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7))) > 1e-12f) {
        v14 = (struct s_1441a6b30_32 *)a1->f0x2c0_64;
        v15 = v14->f0x1f8_32;
        v16 = v14->f0x20a_8;
        v17 = (a3 & 0xffffffffffffff00) | v14->f0x208_8;
        local_58 = *(uint128_t *)v10;
        v18 = v6 | (uint8_t)sub_1441a19b0(&local_58, v15, v17, v16, ((uint64_t)(&local_78)));
        v19 = (struct s_1441a6b30_32 *)a1->f0x2c0_64;
        if (!(v19->f0x1fc_8 != 1)) {
            ((void (*)(FD_ANYARGS))sub_1441a1f20)(v19->f0x200_32, &local_78,   &v21);
            v20 = local_78;
            if ((v18 | (uint8_t)v21) == 0) goto L_b9;
        } else {
            v20 = local_78;
            if (v18 == 0) goto L_b9;
        }
        *(uint128_t *)(((char *)((void *)a1)) + 1488) = v_fsub32x4(v20, *(uint128_u *)(((char *)((void *)a1)) + 1408));
        *(v256_u *)(((char *)((void *)a1)) + 736) = v256(0, 0, 0, 0);
        *(v256_u *)(((char *)((void *)a1)) + 752) = v256(0, 0, 0, 0);
    L_b9:
        *(uint128_t *)v10 = local_78;
        v22 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
        v23 = v_fround_rtz32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v22), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v22, v22), v20));
        v24 = v_truncsats32to16x4(v_ftosi_rtz32x4(v23));
        *(uint128_t *)v1 = v_shuffle32x4(v_shuffle32x4(v20, v_fmuladd32x4(v_fneg32x4(v23), u128(0x4200000042000000, 0x4200000042000000), v20), 4, 5, 2, 3), ((uint128_t)v24 << 64) | v24, 0, 1, 2, 4);
    }
    v25 = a1->f0x530_64;
    if (v25 != 0) {
        sub_144d9c130(v25);
    }
    a1->f0x530_64 = 0;
    a1->f0x538_32 = 0;
    v26 = (struct s_1441a6b30_32 *)a1->f0x2c0_64;
    if (v26->f0x209_8 == 1) {
        v27 = *(uint128_t *)v1;
        v28 = v26->f0x1f8_32;
        v29 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v27, v27, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        local_68 = v_fmuladd32x4(v_shuffle64x2(v29, v29, 1, 3), 0x4200000042000000, v27);
        sub_1441a1fc0(&local_68, v28, ((struct s_140123730_33 *)(((char *)((void *)a1)) + 1328)));
    }
    return;
}

void sub_1441a6d90(struct class_1465b1fd0 *a1)
{
    void *v1;
    uint64_t v2;
    float v3;
    uint128_t v4;

    v1 = ((char *)((void *)a1)) + 1288;
    a1->f0x628_f32 = a1->f0x628_f32 + a1->f0x398_f32;
    v2 = sub_1441a48d0(a1->f0x18_32, (uint8_t)a1->f0xc4_16);
    sub_1441a23b0(((struct s_1441a23b0_0 *)(v1)), ((char *)((void *)a1)) + 1576, (uint8_t)v2);
    v3 = a1->f0x628_f32 + a1->f0x70_f32;
    v4 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(v3 < 5.0f), u128(0x40a0000040a00000, 0x40a0000040a00000), insert128(0x42f00000, as_u32(f32_min_x86(120.0f, v3)), 0, 32));
    if (__builtin_expect(!!(!(as_f32((uint32_t)v4) >= 1.0f) || !(130.0f >= as_f32((uint32_t)v4))), 0)) {
        v4 = v_select32x4(insert128(v4, (uint32_t)-(int32_t)(as_f32((uint32_t)v4) < 1.0f), 0, 32), u128(0x3f8000003f800000, 0x3f8000003f800000), insert128(0x43020000, as_u32(f32_min_x86(130.0f, as_f32((uint32_t)v4))), 0, 32));
    }
    a1->f0x70_32 = v4;
    return;
}

void sub_1441a6e60(struct class_1465b1fd0 *a1)
{
    a1->f0x628_32 = 0;
    *(v256_u *)(((char *)((void *)a1)) + 1488) = v256(0, 0, 0, 0);
    return;
}

void sub_1441a6e80(struct class_1465b1fd0 *a1, void *a2)
{
    uint128_t v1, v2, v3;
    void *v4, *v5;

    v1 = a1->f0x300_32;
    v2 = a1->f0x304_32;
    v3 = a1->f0x320_32;
    v4 = ((char *)((void *)a1)) + 1488;
    *(uint128_t *)v4 = v_fmuladd32x4(v_shuffle32x4(v3, v3, 0, 0, 0, 0), *(uint128_u *)(((char *)((void *)a1)) + 1456), v_fmuladd32x4(v_shuffle32x4(v2, v2, 0, 0, 0, 0), *(uint128_u *)(((char *)((void *)a1)) + 1440), v_fmuladd32x4(v_shuffle32x4(v1, v1, 0, 0, 0, 0), *(uint128_t *)(((char *)((void *)a1)) + 1424), *(uint128_u *)v4)));
    sub_1441a75a0(a1);
    v5 = ((char *)(a2)) + 48;
    *(uint128_t *)v5 = v_fadd32x4(*(uint128_t *)v5, *(uint128_u *)v4);
    return;
}

uint64_t sub_1441a6ef0(struct class_1465b1fd0 *a1, struct s_1441a6ef0_1 *a2)
{
    float v1, v9, v15, v18, v50;
    void *v2, *v5;
    uint128_t v3, v4, v6, v7, v10, v11, v13, v14, v16, v17, v19, v20, v21, v22, v23, v24, v25, v26, v27,
        v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43, v44, v45, v46,
        v47, v48, v49, v51, v52, v53, v54, v55, v56, v57, v58, v59, v60, v61, v62, v63;
    uint64_t v8, v12;

    a1->f0x5e0_64 = v_fadd32x4((uint128_t)a1->f0x5e0_64, v_shuffle32x4(*(uint128_u *)(((char *)((void *)a1)) + 868), (uint128_t)a1->f0x380_32, 0, 4, 2, 3));
    a1->f0x5e8_f32 = a1->f0x5e8_f32 + a1->f0x360_f32;
    sub_1441a7460(a1);
    v1 = a2->f0x18_f32;
    v2 = ((char *)((void *)a2)) + 32;
    v3 = *(uint128_t *)v2;
    v4 = *(uint128_t *)a2;
    v5 = ((char *)((void *)a2)) + 16;
    v6 = *(uint128_t *)v5;
    if (!(v1 > -1.0f)) {
        v7 = 0xbfc90fdb;
    } else if (!(1.0f > v1)) {
        v7 = 0x3fc90fdb;
    } else {
        v7 = asinf(v1);
    }
    v8 = *(uint64_u *)atan2f;
    v9 = f32_max_x86(as_f32(as_u32(v1) ^ 0x80000000), v1) + -1.0f;
    v10 = ((fn_t)v8)(v3, v4);
    v11 = ((fn_t)v8)(v6 ^ u128(0x8000000080000000, 0x8000000080000000), v_shuffle32x4(v6, v6, 1, 1, 3, 3));
    v12 = ((fn_t)v8)(v_shuffle64x2(v4, v4, 1, 2) ^ u128(0x8000000080000000, 0x8000000080000000), v_shuffle64x2(v3, v3, 1, 2),   &v13);
    v14 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v9), v10, v11);
    if (v9 >= 0.0f) {
        v13 = 0;
    }
    v15 = as_f32((uint32_t)v14) + a1->f0x5e8_f32;
    v16 = v_select32x4(insert128(v14, (uint32_t)-(int32_t)(v15 <= 3.1415927f), 0, 32), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= 3.1415927f + v15), insert128(v14, as_u32(v15), 0, 32), insert128(0x40c90fdb, as_u32(6.2831855f + v15), 0, 32)), insert128(0xc0c90fdb, as_u32(-6.2831855f + v15), 0, 32));
    v17 = sub_1452a1570(insert128(v7, as_u32(as_f32((uint32_t)v7) + a1->f0x5e0_f32), 0, 32));
    v18 = as_f32((uint32_t)v13) + a1->f0x5e4_f32;
    v19 = (uint32_t)v16;
    v20 = (uint128_t)as_u32(as_f32((uint32_t)v16) * 0.63661975f);
    v21 = v_shuffle32x4(v20, v20, 0, 0, 0, 0);
    v22 = v_ftosi_rtz32x4(v_fadd32x4(v21, (v21 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000)));
    v23 = v_sitof32x4(v22);
    v24 = v_fmuladd32x4(u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v23, v_fmuladd32x4(v23, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4(v19, v19, 0, 0, 0, 0)));
    v25 = v_fmul32x4(v24, v24);
    v26 = v_fmuladd32x4(v_fmul32x4(v25, v24), v_fmuladd32x4(v25, v_fmuladd32x4(v25, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v24);
    v27 = v_fmuladd32x4(v25, v_fmuladd32x4(v25, v_fmuladd32x4(v25, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v28 = v22 & u128(0x100000001, 0x100000001);
    v29 = v_select32x4(v_eq32x4(v28, 0), v26, v27);
    v30 = v_select32x4(v_sub32x4(0, v28), v26, v27);
    v31 = v_select32x4(v_eq32x4(v22 & u128(0x200000002, 0x200000002), 0), v29, v29 ^ u128(0x8000000080000000, 0x8000000080000000));
    v32 = v_select32x4(v_eq32x4(v_sub32x4(v22, u128(0xffffffffffffffff, 0xffffffffffffffff)) & u128(0x200000002, 0x200000002), 0), v30, v30 ^ u128(0x8000000080000000, 0x8000000080000000));
    v33 = v_fmuladd32x4(v31, 0x3f80000000000000, v_fmul32x4(v32, 0x3f800000));
    v34 = v_fmuladd32x4(v_fneg32x4(v31), 0x3f800000, v_fmul32x4(0x3f80000000000000, v32));
    v35 = (uint128_t)as_u32(as_f32((uint32_t)v17) * 0.63661975f);
    v36 = v_shuffle32x4(v35, v35, 0, 0, 0, 0);
    v37 = (uint32_t)v17;
    v38 = v_ftosi_rtz32x4(v_fadd32x4(v36, (v36 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000)));
    v39 = v_sitof32x4(v38);
    v40 = v_fmuladd32x4(u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v39, v_fmuladd32x4(v39, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4(v37, v37, 0, 0, 0, 0)));
    v41 = v_fmul32x4(v40, v40);
    v42 = v_fmuladd32x4(v_fmul32x4(v41, v40), v_fmuladd32x4(v41, v_fmuladd32x4(v41, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v40);
    v43 = v_fmuladd32x4(v41, v_fmuladd32x4(v41, v_fmuladd32x4(v41, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v44 = v38 & u128(0x100000001, 0x100000001);
    v45 = v_select32x4(v_eq32x4(v44, 0), v42, v43);
    v46 = v_select32x4(v_sub32x4(0, v44), v42, v43);
    v47 = v_select32x4(v_eq32x4(v38 & u128(0x200000002, 0x200000002), 0), v45, v45 ^ u128(0x8000000080000000, 0x8000000080000000));
    v48 = v_select32x4(v_eq32x4(v_sub32x4(v38, u128(0xffffffffffffffff, 0xffffffffffffffff)) & u128(0x200000002, 0x200000002), 0), v46, v46 ^ u128(0x8000000080000000, 0x8000000080000000));
    v49 = v_fmuladd32x4(v_fneg32x4(v47), v34, v_fmul32x4(v48, u128(0x3f800000, 0x0)));
    v50 = as_f32((uint32_t)v_select32x4(insert128(v13, (uint32_t)-(int32_t)(v18 <= 3.1415927f), 0, 32), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= 3.1415927f + v18), insert128(v13, as_u32(v18), 0, 32), insert128(0x40c90fdb, as_u32(6.2831855f + v18), 0, 32)), insert128(0xc0c90fdb, as_u32(-6.2831855f + v18), 0, 32)));
    v51 = (uint128_t)as_u32(v50 * 0.63661975f);
    v52 = v_shuffle32x4(v51, v51, 0, 0, 0, 0);
    v53 = v_ftosi_rtz32x4(v_fadd32x4(v52, (v52 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000)));
    v54 = v_sitof32x4(v53);
    v55 = v_fmuladd32x4(v54, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v54, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4((uint128_t)as_u32(v50), (uint128_t)as_u32(v50), 0, 0, 0, 0)));
    v56 = v_fmul32x4(v55, v55);
    v57 = v_fmuladd32x4(v56, v_fmuladd32x4(v56, v_fmuladd32x4(v56, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v58 = v_fmuladd32x4(v_fmul32x4(v56, v55), v_fmuladd32x4(v56, v_fmuladd32x4(v56, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v55);
    v59 = v53 & u128(0x100000001, 0x100000001);
    v60 = v_select32x4(v_eq32x4(v59, 0), v58, v57);
    v61 = v_select32x4(v_sub32x4(0, v59), v58, v57);
    *(uint128_t *)v5 = v_fmuladd32x4(v47, u128(0x3f800000, 0x0), v_fmul32x4(v34, v48));
    v62 = v_select32x4(v_eq32x4(v53 & u128(0x200000002, 0x200000002), 0), v60, v60 ^ u128(0x8000000080000000, 0x8000000080000000));
    v63 = v_select32x4(v_eq32x4(v_sub32x4(v53, u128(0xffffffffffffffff, 0xffffffffffffffff)) & u128(0x200000002, 0x200000002), 0), v61, v61 ^ u128(0x8000000080000000, 0x8000000080000000));
    *(uint128_t *)a2 = v_fmuladd32x4(v_fneg32x4(v49), v62, v_fmul32x4(v33, v63));
    *(uint128_t *)v2 = v_fmuladd32x4(v62, v33, v_fmul32x4(v49, v63));
    return v12;
}

void sub_1441a7460(struct class_1465b1fd0 *a1)
{
    uint64_t v1;
    struct s_1441a7460_32 *v2;
    float v3, v5, v7, v8, v10;
    bool v4, v6;
    uint128_t v9, v11;

    v1 = sub_1441a48d0(a1->f0x18_32, (uint8_t)a1->f0xc4_16);
    v2 = (struct s_1441a7460_32 *)a1->f0x2c0_64;
    v3 = v2->f0x174_f32;
    v4 = f32_unordered(v3, -180.0f);
    if (!f32_lessgreater(v3, -180.0f) && !v4) {
        v5 = v2->f0x178_f32;
        v6 = f32_unordered(v5, 180.0f);
        if (!f32_lessgreater(v5, 180.0f) && !v6) {
            v7 = a1->f0x5e8_f32;
            v8 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v7), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
            v9 = fmodf(v8 + v7, 6.2831855f);
            v10 = as_f32((uint32_t)v9) - v8;
            v11 = v_select32x4(insert128(v9, (uint32_t)-(int32_t)(v10 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v9, as_u32(v10), 0, 32));
            a1->f0x5e8_32 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(v7 <= 3.1415927f), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= 3.1415927f + v7), (uint128_t)as_u32(v7), v11), v11);
            sub_1441a50c0(((struct s_1441a50c0_0 *)(((char *)((void *)a1)) + 1208)), ((char *)((void *)a1)) + 1504, (uint8_t)v1);
            sub_1441a50c0(((struct s_1441a50c0_0 *)(((char *)((void *)a1)) + 1248)), ((char *)((void *)a1)) + 1508, (uint8_t)v1); return;
        }
    }
    sub_1441a50c0(((struct s_1441a50c0_0 *)(((char *)((void *)a1)) + 1168)), ((char *)((void *)a1)) + 1512, (uint8_t)v1);
    sub_1441a50c0(((struct s_1441a50c0_0 *)(((char *)((void *)a1)) + 1208)), ((char *)((void *)a1)) + 1504, (uint8_t)v1);
    sub_1441a50c0(((struct s_1441a50c0_0 *)(((char *)((void *)a1)) + 1248)), ((char *)((void *)a1)) + 1508, (uint8_t)v1); return;
}

void sub_1441a75a0(struct class_1465b1fd0 *a1)
{
    uint64_t v1;
    uint8_t v2;
    void *v3, *v4, *v6, *v7;
    bool v5;

    v1 = sub_1441a48d0(a1->f0x18_32, (uint8_t)a1->f0xc4_16);
    v2 = a1->f0x631_8;
    v3 = ((char *)((void *)a1)) + 1492;
    v4 = (void *)(v2 == 0 ? (uint64_t)a1 + 1008 : (uint64_t)a1 + 1128);
    v5 = v2 != 0;
    v6 = (void *)(v5 ? (uint64_t)a1 + 1088 : (uint64_t)a1 + 968);
    v7 = ((char *)((void *)a1)) + 1496;
    sub_1441a23b0(((struct s_1441a23b0_0 *)(v5 ? (uint64_t)a1 + 1048 : (uint64_t)a1 + 928)), ((char *)((void *)a1)) + 1488, (uint8_t)v1);
    sub_1441a23b0(((struct s_1441a23b0_0 *)(v6)), v3, (uint8_t)v1);
    sub_1441a23b0(((struct s_1441a23b0_0 *)(v4)), v7, (uint8_t)v1); return;
}

uint64_t sub_1441a7650(struct s_1441a7650_0 *a1, uint128_t a2, uint128_t a3, void *a4, uint64_t a5)
{
    uint16_t v1;
    void *v2, *v3, *v5, *v15, *v97, *v98;
    uint32_t v4, v6, v8;
    uint8_t v7, v9, v19;
    int32_t v10;
    uint128_t v11, v12, v13, v14, v16, v18, v20, v21, v22, v23, v24, v26, v27, v28, v29, v30, v31, v32,
        v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43, v44, v45, v46, v47, v48, v49, v50, v51,
        v52, v53, v54, v55, v56, v57, v58, v59, v60, v61, v62, v63, v64, v65, v66, v67, v68, v69, v70,
        v71, v72, v73, v74, v75, v76, v77, v78, v79, v80, v81, v82, v83, v84, v85, v86, v87, v88, v89,
        v90, v91, v92, v93, v94, v95, v99, v100;
    uint64_t v17, v96;
    float v25;
    uint32_t local_14c;
    uint8_t local_148[32];
    uint8_t local_124[4];
    uint32_t local_120;
    uint32_t local_11c;
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;

    local_11c = 0xffffffff;
    local_14c = 0xffffffff;
    v1 = a1->f0x8_16;
    v2 = (void *)a1->f0x0_64;
    v3 = (void *)sub_1441a5bf0(v2, v1, a2, &local_11c, ((uint64_t)(&local_14c)));
    v4 = local_11c;
    if (v4 >= v1) {
        return (uint64_t)v3;
    }
    v5 = ((char *)(v2)) + (uint64_t)v4 * 96;
    v6 = *(uint32_u *)(((char *)(v5)) + 92);
    local_120 = 0xffffffff;
    v7 = v6 == 0;
    *(uint8_t *)&local_148[16] = v7;
    sub_1441a5bf0(v2, v1, a3, &local_120, ((uint64_t)(local_124)));
    v8 = local_120;
    if (v4 != v8) {
        if (v8 >= v1) {
            v9 = 1;
        } else {
            v9 = *(uint32_u *)(((char *)(v2)) + (uint64_t)v8 * 96 + 92) == 0;
        }
    } else {
        v9 = 0;
    }
    v10 = local_14c;
    if (__builtin_expect(!!(((v10 > (int32_t)v4) & (v10 <= v1)) == 0), 1)) {
        sub_1441a1790(((struct s_140001140_32 *)(v5)), ((struct s_140005a50_0 *)(local_148)));
        v11 = *(uint128_t *)local_148;
        sub_1441a1790(((struct s_140001140_32 *)(((char *)(v5)) + 32)), ((struct s_140005a50_0 *)(local_148)));
        v12 = *(uint128_t *)local_148;
        v13 = *(uint64_u *)(((char *)(v5)) + 72);
        *(uint8_t *)a4 = 1;
    } else {
        v14 = *(uint32_u *)(((char *)(v5)) + 88);
        v15 = ((char *)(v2)) + (uint64_t)(uint32_t)v10 * 96;
        v16 = *(uint32_u *)(((char *)(v15)) + 88);
        v17 = sub_1441a5c80(v6);
        v18 = sub_145210d50((uint32_t)v17, a2, v14, v16, 0, 0x3f800000);
        v19 = (0.999999f >= as_f32((uint32_t)v18)) & v7;
        *(uint8_t *)a4 = v19;
        if (__builtin_expect(!!((!(1e-6f > as_f32((uint32_t)v18)) & (v19 ^ 1)) != 0), 1)) {
            if (!(as_f32((uint32_t)v18) > 0.999999f)) {
                sub_1441a1790(((struct s_140001140_32 *)(v5)), ((struct s_140005a50_0 *)(local_148)));
                sub_1441a1790(((struct s_140001140_32 *)(((char *)(v5)) + 32)), ((struct s_140005a50_0 *)(&local_f8)));
                sub_1441a1790(((struct s_140001140_32 *)(v15)), ((struct s_140005a50_0 *)(&local_108)));
                sub_1441a1790(((struct s_140001140_32 *)(((char *)(v15)) + 32)), ((struct s_140005a50_0 *)(&local_118)));
                v20 = *(uint128_t *)local_148;
                v21 = (uint32_t)v18;
                v22 = v_shuffle32x4(v21, v21, 0, 0, 0, 0);
                v11 = v_fmuladd32x4(v22, v_fsub32x4(local_108, v20), v20);
                v23 = local_f8;
                v12 = v_fmuladd32x4(v22, v_fsub32x4(local_118, v23), v23);
                v24 = sub_1453ede80(*(uint32_u *)(((char *)(v5)) + 72), *(uint32_u *)(((char *)(v15)) + 72), v18);
                v25 = *(float_u *)(((char *)(v5)) + 76);
                v13 = v_shuffle32x4(v24, (uint128_t)as_u32(f32_fma(as_f32((uint32_t)v18), *(float_u *)(((char *)(v15)) + 76) - v25, v25)), 0, 4, 2, 3);
            } else {
                sub_1441a1790(((struct s_140001140_32 *)(v15)), ((struct s_140005a50_0 *)(local_148)));
                v11 = *(uint128_t *)local_148;
                sub_1441a1790(((struct s_140001140_32 *)(((char *)(v15)) + 32)), ((struct s_140005a50_0 *)(local_148)));
                v12 = *(uint128_t *)local_148;
                v13 = *(uint64_u *)(((char *)(v15)) + 72);
                v9 = *(uint8_t *)&local_148[16];
            }
        } else {
            sub_1441a1790(((struct s_140001140_32 *)(v5)), ((struct s_140005a50_0 *)(local_148)));
            v11 = *(uint128_t *)local_148;
            sub_1441a1790(((struct s_140001140_32 *)(((char *)(v5)) + 32)), ((struct s_140005a50_0 *)(local_148)));
            v12 = *(uint128_t *)local_148;
            v13 = *(uint64_u *)(((char *)(v5)) + 72);
        }
    }
    v26 = v_fsub32x4(v12, v11);
    *(uint128_t *)&local_148[16] = v13;
    v3 = (void *)a5;
    v27 = v_shuffle32x4(v_fmul32x4(v26, v26), 0, 0, 1, 2, 7);
    v28 = v_fadd32x4(v_shuffle32x4(v27, v27, 0, 2, 4, 6), v_shuffle32x4(v27, v27, 1, 3, 5, 7));
    v29 = v_fadd32x4(v_shuffle32x4(v28, v28, 0, 2, 4, 6), v_shuffle32x4(v28, v28, 1, 3, 5, 7));
    v30 = rsqrtps(v29);
    v31 = v_select32x4(v_fcmp_olt32x4(u128(0x358637bd358637bd, 0x358637bd358637bd), v29), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v30, v30), v29), u128(0x3f0000003f000000, 0x3f0000003f000000)), v30, v30), v26), 0x3f800000);
    v32 = v_shuffle32x4(v_fmul32x4(v31, v31), 0, 0, 1, 2, 7);
    v33 = v_fadd32x4(v_shuffle32x4(v32, v32, 0, 2, 4, 6), v_shuffle32x4(v32, v32, 1, 3, 5, 7));
    v34 = v_fadd32x4(v_shuffle32x4(v33, v33, 0, 2, 4, 6), v_shuffle32x4(v33, v33, 1, 3, 5, 7));
    v35 = rsqrtps(v34);
    v36 = v_fcmp_olt32x4(0, v34) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v35, v35), v34), u128(0x3f0000003f000000, 0x3f0000003f000000)), v35, v35), v31);
    v37 = v_shuffle32x4(v36, v36, 1, 2, 4, 7);
    v38 = v_shuffle32x4(v36, v36, 2, 0, 5, 7);
    v39 = v_select32x4(v_fcmp_olt32x4(u128(0x3f7fffef3f7fffef, 0x3f7fffef3f7fffef), v_shuffle32x4(v36, v36, 2, 2, 6, 6) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)), 0x3f800000, v_fmuladd32x4(v38, u128(0x8000000080000000, 0xbf80000080000000), v_fmul32x4(v37, 0x3f800000)));
    v40 = v_fmuladd32x4(v_fneg32x4(v37), v_shuffle32x4(v39, v39, 2, 0, 5, 7), v_fmul32x4(v38, v_shuffle32x4(v39, v39, 1, 2, 4, 7)));
    v41 = v_shuffle32x4(v_fmul32x4(v40, v40), 0, 0, 1, 2, 7);
    v42 = v_fadd32x4(v_shuffle32x4(v41, v41, 0, 2, 4, 6), v_shuffle32x4(v41, v41, 1, 3, 5, 7));
    v43 = v_fadd32x4(v_shuffle32x4(v42, v42, 0, 2, 4, 6), v_shuffle32x4(v42, v42, 1, 3, 5, 7));
    v44 = rsqrtps(v43);
    v45 = v_fmul32x4(v40, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v44, v44), v43), u128(0x3f0000003f000000, 0x3f0000003f000000)), v44, v44));
    v46 = v_shuffle32x4(v45, v45, 2, 0, 5, 7);
    v47 = v_shuffle32x4(v45, v45, 1, 2, 4, 7);
    v48 = v_fmuladd32x4(v_fneg32x4(v47), v38, v_fmul32x4(v46, v37));
    v49 = v_shuffle32x4(v_fmul32x4(v48, v48), 0, 0, 1, 2, 7);
    v50 = v_fadd32x4(v_shuffle32x4(v49, v49, 0, 2, 4, 6), v_shuffle32x4(v49, v49, 1, 3, 5, 7));
    v51 = v_fadd32x4(v_shuffle32x4(v50, v50, 0, 2, 4, 6), v_shuffle32x4(v50, v50, 1, 3, 5, 7));
    v52 = rsqrtps(v51);
    v53 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v52, v52), v51), u128(0x3f0000003f000000, 0x3f0000003f000000)), v52, v52), v48);
    v54 = v_fmuladd32x4(v_fneg32x4(v46), v_shuffle32x4(v53, v53, 1, 2, 4, 7), v_fmul32x4(v47, v_shuffle32x4(v53, v53, 2, 0, 5, 7)));
    v55 = (uint32_t)v13;
    v56 = (uint128_t)as_u32(as_f32((uint32_t)v13) * 0.63661975f);
    v57 = v_shuffle32x4(v56, v56, 0, 0, 0, 0);
    v58 = v_ftosi_rtz32x4(v_fadd32x4(v57, (v57 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000)));
    v59 = v_sitof32x4(v58);
    v60 = v_fmuladd32x4(v59, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v59, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4(v55, v55, 0, 0, 0, 0)));
    v61 = v_fmul32x4(v60, v60);
    v62 = v_fmuladd32x4(v61, v_fmuladd32x4(v61, v_fmuladd32x4(v61, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v63 = v_fmuladd32x4(v_fmul32x4(v61, v60), v_fmuladd32x4(v61, v_fmuladd32x4(v61, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v60);
    v64 = v58 & u128(0x100000001, 0x100000001);
    v65 = v_select32x4(v_eq32x4(v64, 0), v63, v62);
    v66 = v_select32x4(v_sub32x4(0, v64), v63, v62);
    v67 = v_eq32x4(v58 & u128(0x200000002, 0x200000002), 0);
    v68 = v_select32x4(v67, v65, v65 ^ u128(0x8000000080000000, 0x8000000080000000));
    v69 = v_eq32x4(v67, v67);
    v70 = v_select32x4(v_eq32x4(v_sub32x4(v58, v69) & u128(0x200000002, 0x200000002), 0), v66, v66 ^ u128(0x8000000080000000, 0x8000000080000000));
    v71 = v_fmuladd32x4(v_fneg32x4(v45), v68, v_fmul32x4(v53, v70));
    v72 = v_fmuladd32x4(v53, v68, v_fmul32x4(v45, v70));
    v73 = v_shuffle32x4(v_fmul32x4(v54, v54), 0, 0, 1, 2, 7);
    v74 = v_fadd32x4(v_shuffle32x4(v73, v73, 0, 2, 4, 6), v_shuffle32x4(v73, v73, 1, 3, 5, 7));
    v75 = v_shuffle32x4(v_fmul32x4(v72, v72), 0, 0, 1, 2, 7);
    v76 = v_fadd32x4(v_shuffle32x4(v75, v75, 0, 2, 4, 6), v_shuffle32x4(v75, v75, 1, 3, 5, 7));
    v77 = v_fadd32x4(v_shuffle32x4(v74, v74, 0, 2, 4, 6), v_shuffle32x4(v74, v74, 1, 3, 5, 7));
    v78 = v_fadd32x4(v_shuffle32x4(v76, v76, 0, 2, 4, 6), v_shuffle32x4(v76, v76, 1, 3, 5, 7));
    v79 = v_shuffle32x4(v_fmul32x4(v71, v71), 0, 0, 1, 2, 7);
    v80 = v_fadd32x4(v_shuffle32x4(v79, v79, 0, 2, 4, 6), v_shuffle32x4(v79, v79, 1, 3, 5, 7));
    v81 = v_fadd32x4(v_shuffle32x4(v80, v80, 0, 2, 4, 6), v_shuffle32x4(v80, v80, 1, 3, 5, 7));
    v82 = rsqrtps(v81);
    v83 = rsqrtps(v77);
    v84 = rsqrtps(v78);
    v85 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v82, v82), v81), u128(0x3f0000003f000000, 0x3f0000003f000000)), v82, v82), v71);
    v86 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v83, v83), v77), u128(0x3f0000003f000000, 0x3f0000003f000000)), v83, v83), v54);
    v87 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v84, v84), v78), u128(0x3f0000003f000000, 0x3f0000003f000000)), v84, v84), v72);
    v88 = v_shuffle32x4(v_fmul32x4(v86, v87), 0, 0, 1, 2, 7);
    v89 = v_shuffle32x4(v_fmul32x4(v87, v85), 0, 0, 1, 2, 7);
    v90 = v_shuffle32x4(v_fmul32x4(v86, v85), 0, 0, 1, 2, 7);
    v91 = v_fadd32x4(v_shuffle32x4(v88, v88, 0, 2, 4, 6), v_shuffle32x4(v88, v88, 1, 3, 5, 7));
    v92 = v_fadd32x4(v_shuffle32x4(v89, v89, 0, 2, 4, 6), v_shuffle32x4(v89, v89, 1, 3, 5, 7));
    v93 = v_fadd32x4(v_shuffle32x4(v90, v90, 0, 2, 4, 6), v_shuffle32x4(v90, v90, 1, 3, 5, 7));
    if ((~(v_fcmp_ole32x4(v_fmax_x86_32x4(v_fadd32x4(v_shuffle32x4(v93, v93, 0, 2, 4, 6), v_shuffle32x4(v93, v93, 1, 3, 5, 7)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v_fmax_x86_32x4(v_fadd32x4(v_shuffle32x4(v92, v92, 0, 2, 4, 6), v_shuffle32x4(v92, v92, 1, 3, 5, 7)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v_fadd32x4(v_shuffle32x4(v91, v91, 0, 2, 4, 6), v_shuffle32x4(v91, v91, 1, 3, 5, 7)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))), u128(0x3c23d70a3c23d70a, 0x3c23d70a3c23d70a)) & v_fcmp_ole32x4(v_fmax_x86_32x4(v_fadd32x4(v81, u128(0xbf800000bf800000, 0xbf800000bf800000)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v_fmax_x86_32x4(v_fadd32x4(v77, u128(0xbf800000bf800000, 0xbf800000bf800000)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v_fadd32x4(v78, u128(0xbf800000bf800000, 0xbf800000bf800000)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))), u128(0x3c23d70a3c23d70a, 0x3c23d70a3c23d70a))) & v69) == 0) {
        if (__builtin_expect(!!((~(uint8_t)movemask32x4(v_fcmp_olt32x4(v71 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7) == 0 && (~(uint8_t)movemask32x4(v_fcmp_olt32x4(v54 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7) == 0 && (~(uint8_t)movemask32x4(v_fcmp_olt32x4(v72 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7) == 0 && (~(uint8_t)movemask32x4(v_fcmp_olt32x4(v11 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7) == 0), 0)) {
            *(uint128_t *)v3 = v71;
            v94 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
            v95 = v_fround_rtz32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v94), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v94, v94), v11));
            v96 = v_truncsats32to16x4(v_ftosi_rtz32x4(v95));
            *(uint128_t *)(((char *)(v3)) + 48) = v_shuffle32x4(v_shuffle32x4(v11, v_fmuladd32x4(v_fneg32x4(v95), u128(0x4200000042000000, 0x4200000042000000), v11), 4, 5, 2, 3), ((uint128_t)v96 << 64) | v96, 0, 1, 2, 4);
            v97 = ((char *)(v3)) + 16;
            *(uint128_t *)v97 = v_shuffle32x4(v54, *(uint128_u *)v97, 0, 1, 2, 7);
            v98 = ((char *)(v3)) + 32;
            *(uint128_t *)v98 = v_shuffle32x4(v72, *(uint128_u *)v98, 0, 1, 2, 7);
        }
    }
    v99 = *(uint128_u *)&local_148[16];
    v100 = v_shuffle32x4(v99, v99, 1, 1, 3, 3);
    if (!(as_f32((uint32_t)v100) >= 1.0f) || !(130.0f >= as_f32((uint32_t)v100))) {
        v100 = v_select32x4(insert128(v100, (uint32_t)-(int32_t)(as_f32((uint32_t)v100) < 1.0f), 0, 32), u128(0x3f8000003f800000, 0x3f8000003f800000), insert128(0x43020000, as_u32(f32_min_x86(130.0f, as_f32((uint32_t)v100))), 0, 32));
    }
    *(uint32_u *)(((char *)(v3)) + 80) = v100;
    if (v9 != 0) {
        *(uint8_t *)(((char *)(v3)) + 164) = *(uint8_t *)(((char *)(v3)) + 164) | 0xc;
    }
    return (uint64_t)v3;
}

void class_1465b1fd0::dtor(uint64_t a2)
{
    uint64_t v1;

    this->vt = ((struct class_1465b1fd0_vtbl *)((void *)&g_1465b1fd0));
    if (this->f0x53a_16 != 0) {
        v1 = this->f0x530_64;
        if (v1 != 0) {
            sub_144d9c130(v1);
            a2 = __clobbered_rdx;
        }
    }
    ((struct class_1465addd0 *)((struct class_1465addd0 *)this))->dtor(a2); return;
}
