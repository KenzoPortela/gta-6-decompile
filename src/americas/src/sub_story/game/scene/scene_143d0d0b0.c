#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_143d0d0b0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/peds/peds_140003a10.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1400063f0.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/stats/stats_140007d30.h"
#include "americas/src/sub_story/game/audio/audio_1400095a0.h"
#include "americas/src/sub_story/game/audio/audio_14000dce0.h"
#include "americas/src/sub_story/game/system/system_140018d40.h"
#include "americas/src/sub_story/game/camera/camera_14002ca80.h"
#include "americas/src/sub_story/game/camera/camera_14002cb00.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/renderer/renderer_14002e3c0.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/renderer/renderer_140035fd0.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/audio/audio_14003ef50.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/scene/scene_14006d200.h"
#include "americas/src/sub_story/game/scene/scene_1400716e0.h"
#include "americas/src/sub_story/game/audio/audio_140073ea0.h"
#include "americas/src/sub_story/game/audio/audio_140076c60.h"
#include "americas/src/sub_story/game/audio/audio_140086830.h"
#include "americas/src/sub_story/game/scene/scene_140087a90.h"
#include "americas/src/sub_story/game/scene/scene_1400fd6e0.h"
#include "americas/src/sub_story/game/camera/camera_1401167b0.h"
#include "americas/src/sub_story/game/system/system_14011f640.h"
#include "americas/src/sub_story/game/physics/physics_14012c050.h"
#include "americas/src/sub_story/game/camera/camera_14013b010.h"
#include "americas/src/sub_story/game/task/ai_14014d5f0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140162420.h"
#include "americas/src/sub_story/game/physics/physics_140165f30.h"
#include "americas/src/sub_story/game/audio/audio_1401989f0.h"
#include "americas/src/sub_story/game/physics/physics_1401dda30.h"
#include "americas/src/sub_story/game/system/system_1401f1940.h"
#include "americas/src/sub_story/game/scene/scene_1401f7500.h"
#include "americas/src/sub_story/game/physics/physics_1402c16c0.h"
#include "americas/src/sub_story/game/peds/peds_1402e0b20.h"
#include "americas/src/sub_story/game/camera/camera_1402e5390.h"
#include "americas/src/sub_story/game/system/system_140327520.h"
#include "americas/src/sub_story/game/physics/physics_14033c250.h"
#include "americas/src/sub_story/game/network/network_1403dc2f0.h"
#include "americas/src/sub_story/game/camera/camera_140441520.h"
#include "americas/src/sub_story/game/network/network_1404c9d20.h"
#include "americas/src/sub_story/game/streaming/streaming_1405ec360.h"
#include "americas/src/sub_story/game/streaming/streaming_1405f1c90.h"
#include "americas/src/sub_story/game/scene/scene_1407bac60.h"
#include "americas/src/sub_story/game/peds/peds_1407f5140.h"
#include "americas/src/sub_story/game/scene/scene_140830720.h"
#include "americas/src/sub_story/game/control/control_1408d04c0.h"
#include "americas/src/sub_story/game/scene/scene_140989c90.h"
#include "americas/src/sub_story/game/peds/peds_1409e33d0.h"
#include "americas/src/sub_story/game/scene/scene_140a05ee0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140aa7ee0.h"
#include "americas/src/sub_story/game/peds/peds_140b9b700.h"
#include "americas/src/sub_story/game/scene/scene_140bc68d0.h"
#include "americas/src/sub_story/game/scene/scene_140c42200.h"
#include "americas/src/sub_story/game/task/ai_140c45a50.h"
#include "americas/src/sub_story/game/renderer/renderer_140f6b330.h"
#include "americas/src/sub_story/game/control/control_14112d920.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14113bc70.h"
#include "americas/src/sub_story/game/physics/physics_141235fd0.h"
#include "americas/src/sub_story/game/task/ai_14152fbc0.h"
#include "americas/src/sub_story/game/scene/scene_141a01250.h"
#include "americas/src/sub_story/game/scene/scene_142092720.h"
#include "americas/src/sub_story/game/vfx/vfx_1424e2e20.h"
#include "americas/src/sub_story/game/renderer/renderer_1425f3a60.h"
#include "americas/src/sub_story/game/script/script_143102ac0.h"
#include "americas/src/sub_story/game/camera/camera_143832900.h"
#include "americas/src/sub_story/game/scene/scene_143832930.h"
#include "americas/src/sub_story/game/scene/scene_143832bc0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_143833250.h"
#include "americas/src/sub_story/game/physics/physics_143868140.h"
#include "americas/src/sub_story/game/scene/scene_143bfc640.h"
#include "americas/src/sub_story/game/vehicles/vehicles_143bfcb70.h"
#include "americas/src/sub_story/game/audio/audio_1440a4180.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/physics/physics_144da5740.h"
#include "americas/src/sub_story/game/audio/audio_144db7a10.h"
#include "americas/src/sub_story/game/scene/scene_144dd13d0.h"
#include "americas/src/sub_story/game/system/system_144df2420.h"
#include "americas/src/sub_story/game/camera/camera_144e24ee0.h"
#include "americas/src/sub_story/game/peds/peds_144e2a0d0.h"
#include "americas/src/sub_story/game/system/system_144e3b430.h"
#include "americas/src/sub_story/game/peds/peds_144e404f0.h"
#include "americas/src/sub_story/game/audio/audio_144ee9d60.h"
#include "americas/src/sub_story/game/scene/scene_144efcdd0.h"
#include "americas/src/sub_story/game/scene/scene_144f82c90.h"
#include "americas/src/sub_story/game/peds/peds_144faf080.h"
#include "americas/src/sub_story/game/physics/physics_14507cd50.h"
#include "americas/src/sub_story/game/task/ai_1450bb4a0.h"
#include "americas/src/sub_story/game/physics/physics_14518c6d0.h"
#include "americas/src/sub_story/game/scene/scene_1451f53e0.h"
#include "americas/src/sub_story/game/scene/scene_1451f5410.h"
#include "americas/src/sub_story/game/renderer/renderer_1452dfd90.h"
#include "americas/src/sub_story/game/peds/peds_145314670.h"
#include "americas/src/sub_story/game/renderer/renderer_1454b6460.h"
#include "americas/src/sub_story/game/scene/scene_1454c0f00.h"
#include "americas/src/sub_story/game/system/system_1454e3ba0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/scene/scene_145aac400.h"

int8_t sub_143d0d0b0(uint64_t a1)
{
    void *v1;
    struct s_143832900_0 *v2;
    uint8_t v3;
    uint64_t v4;

    v1 = (void *)(a1 & 0xfffffffffffffff0);
    v2 = (struct s_143832900_0 *)sub_1408309c0(v1);
    if (v2 == NULL) {
        v3 = 0;
    } else {
        v4 = sub_143832930(v2, 1);
        v3 = v4 == (uint64_t)v1;
    }
    return v3;
}

int32_t sub_143d0d0f0(struct s_143d0d0f0_0 *a1)
{
    uint32_t v1;

    v1 = *(uint32_u *)((void *)a1 + ((uint64_t)(uint8_t)sub_140a06b70(a1->f0x8_64, (uint8_t)a1->f0x14_32) << 2) + 460);
    return v1;
}

int32_t sub_143d0d120(struct s_143d0d120_0 *a1)
{
    uint32_t v1;

    v1 = *(uint32_u *)((void *)a1 + ((uint64_t)((uint8_t)sub_140a06b70(a1->f0x8_64, (uint8_t)a1->f0x14_32) ^ 1) << 2) + 460);
    return v1;
}

int32_t sub_143d0d150(struct s_143d0d150_0 *a1, uint32_t a2)
{
    uint32_t v1;

    v1 = *(uint32_u *)((void *)a1 + ((uint64_t)((uint8_t)sub_140a06b70(a1->f0x8_64, (uint8_t)a1->f0x14_32) == 0 ? a2 : 3 - a2) << 2) + 468);
    return v1;
}

void sub_143d0d190(struct s_143d0d190_0 *a1)
{
    void *v1, *v37, *v70;
    struct s_143d0d190_32 *v2;
    uint64_t v3, v5, v7, v39, v40;
    uint32_t v4;
    uint8_t v6;
    uint128_t v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25,
        v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v41, v42, v43, v44, v45, v46, v47, v48,
        v49, v50, v51, v52, v53, v54, v55, v56, v57, v58, v59, v60, v61, v62, v63, v64, v65, v66, v67,
        v68, v69;
    struct s_1440a9660_0 *v38;
    struct s_1440a9660_0 *v71;
    uint8_t local_d8[64];

    v1 = (void *)(a1->f0x8_64 & 0xfffffffffffffff0);
    v2 = (struct s_143d0d190_32 *)VCALL(v1, 22)(v1);
    v3 = a1->f0x8_64;
    v4 = a1->f0x14_32;
    v5 = sub_14113c250(v3, (uint8_t)v4);
    if ((int32_t)v5 < 0) {
        v6 = v4;
    } else {
        v7 = v2->f0x28_64 + (uint64_t)(uint32_t)v5 * 80;
        v8 = *(uint128_t *)v7;
        v9 = *(uint32_u *)(v7 + 12);
        v10 = v_shuffle32x4(v9, v9, 0, 0, 0, 0);
        v11 = v_fadd32x4(v8, v8);
        v12 = v_shuffle32x4(v8, v8, 1, 2, 4, 7);
        v13 = v_shuffle32x4(v8, v8, 2, 0, 5, 7);
        v14 = v_shuffle32x4(v11, v11, 1, 2, 4, 7);
        v15 = v_shuffle32x4(v11, v11, 2, 0, 5, 7);
        v16 = v_fmuladd32x4(v13, v11, v_fmul32x4(v14, v10));
        v17 = v_fmuladd32x4(v_fneg32x4(v10), v15, v_fmul32x4(v12, v11));
        v18 = v_fmuladd32x4(v_fneg32x4(v15), v13, v_fneg32x4(v_fmuladd32x4(v12, v14, u128(0xbf800000bf800000, 0xbf800000bf800000))));
        *(uint128_t *)&local_d8[32] = v_shuffle32x4(v18, v_shuffle32x4(v16, v17, 0, 5, 2, 3), 4, 5, 2, 3);
        v19 = v_shuffle32x4(v17, v_shuffle32x4(v18, v16, 0, 5, 2, 3), 4, 5, 2, 3);
        v20 = v_shuffle32x4(v16, v_shuffle32x4(v17, v18, 0, 5, 2, 3), 4, 5, 2, 3);
        v21 = a1->f0x4c_32;
        v22 = (uint128_t)as_u32(a1->f0x4c_f32 * 0.63661975f);
        v23 = v_shuffle32x4(v22, v22, 0, 0, 0, 0);
        v24 = (v23 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000);
        v25 = v_ftosi_rtz32x4(v_fadd32x4(v23, v24));
        v26 = v_sitof32x4(v25);
        v27 = v_fmuladd32x4(v26, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v26, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4(v21, v21, 0, 0, 0, 0)));
        v28 = v_fmul32x4(v27, v27);
        v29 = v_fmuladd32x4(v28, v_fmuladd32x4(v28, v_fmuladd32x4(v28, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v30 = v25 & u128(0x100000001, 0x100000001);
        v31 = v_fmuladd32x4(v_fmul32x4(v28, v27), v_fmuladd32x4(v28, v_fmuladd32x4(v28, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v27);
        v32 = v_select32x4(v_eq32x4(v30, 0), v31, v29);
        v33 = v_select32x4(v_sub32x4(0, v30), v31, v29);
        v34 = v_select32x4(v_eq32x4(v_sub32x4(v25, v_eq32x4(v24, v24)) & u128(0x200000002, 0x200000002), 0), v33, v33 ^ u128(0x8000000080000000, 0x8000000080000000));
        v35 = v_select32x4(v_eq32x4(v25 & u128(0x200000002, 0x200000002), 0), v32, v32 ^ u128(0x8000000080000000, 0x8000000080000000));
        v36 = v_fmuladd32x4(v20, v35, v_fmul32x4(v34, v19));
        *(uint128_t *)local_d8 = v36;
        *(uint128_t *)&local_d8[16] = v_fmuladd32x4(v_fneg32x4(v19), v35, v_fmul32x4(v34, v20));
        *(uint128_t *)&local_d8[48] = *(uint128_t *)(v7 + 16);
        v37 = *(ptr_u *)v1;
        v38 = (struct s_1440a9660_0 *)VTCALL(v37, 19)(v1, v37, v34, v36);
        sub_1440a9660(v38, (uint32_t)v5, local_d8);
        v3 = a1->f0x8_64;
        v6 = a1->f0x14_32;
    }
    v39 = sub_140c45eb0(v3, v6);
    if ((int32_t)v39 >= 0) {
        v40 = v2->f0x28_64 + (uint64_t)(uint32_t)v39 * 80;
        v41 = *(uint128_t *)v40;
        v42 = *(uint32_u *)(v40 + 12);
        v43 = v_shuffle32x4(v42, v42, 0, 0, 0, 0);
        v44 = v_fadd32x4(v41, v41);
        v45 = v_shuffle32x4(v41, v41, 1, 2, 4, 7);
        v46 = v_shuffle32x4(v41, v41, 2, 0, 5, 7);
        v47 = v_shuffle32x4(v44, v44, 1, 2, 4, 7);
        v48 = v_shuffle32x4(v44, v44, 2, 0, 5, 7);
        v49 = v_fmuladd32x4(v46, v44, v_fmul32x4(v47, v43));
        v50 = v_fmuladd32x4(v_fneg32x4(v43), v48, v_fmul32x4(v45, v44));
        v51 = v_fmuladd32x4(v_fneg32x4(v48), v46, v_fneg32x4(v_fmuladd32x4(v45, v47, u128(0xbf800000bf800000, 0xbf800000bf800000))));
        *(uint128_t *)&local_d8[32] = v_shuffle32x4(v51, v_shuffle32x4(v49, v50, 0, 5, 2, 3), 4, 5, 2, 3);
        v52 = v_shuffle32x4(v50, v_shuffle32x4(v51, v49, 0, 5, 2, 3), 4, 5, 2, 3);
        v53 = v_shuffle32x4(v49, v_shuffle32x4(v50, v51, 0, 5, 2, 3), 4, 5, 2, 3);
        v54 = a1->f0x50_32;
        v55 = (uint128_t)as_u32(a1->f0x50_f32 * 0.63661975f);
        v56 = v_shuffle32x4(v55, v55, 0, 0, 0, 0);
        v57 = (v56 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000);
        v58 = v_ftosi_rtz32x4(v_fadd32x4(v56, v57));
        v59 = v_sitof32x4(v58);
        v60 = v_fmuladd32x4(v59, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v59, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4(v54, v54, 0, 0, 0, 0)));
        v61 = v_fmul32x4(v60, v60);
        v62 = v_fmuladd32x4(v61, v_fmuladd32x4(v61, v_fmuladd32x4(v61, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v63 = v58 & u128(0x100000001, 0x100000001);
        v64 = v_fmuladd32x4(v_fmul32x4(v61, v60), v_fmuladd32x4(v61, v_fmuladd32x4(v61, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v60);
        v65 = v_select32x4(v_eq32x4(v63, 0), v64, v62);
        v66 = v_select32x4(v_sub32x4(0, v63), v64, v62);
        v67 = v_select32x4(v_eq32x4(v_sub32x4(v58, v_eq32x4(v57, v57)) & u128(0x200000002, 0x200000002), 0), v66, v66 ^ u128(0x8000000080000000, 0x8000000080000000));
        v68 = v_select32x4(v_eq32x4(v58 & u128(0x200000002, 0x200000002), 0), v65, v65 ^ u128(0x8000000080000000, 0x8000000080000000));
        v69 = v_fmuladd32x4(v53, v68, v_fmul32x4(v67, v52));
        *(uint128_t *)local_d8 = v69;
        *(uint128_t *)&local_d8[16] = v_fmuladd32x4(v_fneg32x4(v52), v68, v_fmul32x4(v67, v53));
        *(uint128_t *)&local_d8[48] = *(uint128_t *)(v40 + 16);
        v70 = *(ptr_u *)v1;
        v71 = (struct s_1440a9660_0 *)VTCALL(v70, 19)(v1, v70, v67, v69);
        sub_1440a9660(v71, (uint32_t)v39, local_d8);
    }
    return;
}

void sub_143d0d620(struct s_143d0d620_0 *a1)
{
    void *v1;
    struct s_143d0d620_32 *v2;
    uint64_t v3, v5, v7, v23, v24;
    uint32_t v4;
    uint8_t v6;
    uint128_t v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v25, v26, v27, v28,
        v29, v30, v31, v32, v33, v34, v35, v36, v37, v38;
    struct s_1440a9660_0 *v22;
    struct s_1440a9660_0 *v39;
    uint8_t local_b8[64];
    uint128_t local_78;
    uint128_t local_68;

    v1 = (void *)(a1->f0x8_64 & 0xfffffffffffffff0);
    sub_143d0e630(a1, &local_68, &local_78);
    v2 = (struct s_143d0d620_32 *)VCALL(v1, 22)(v1);
    v4 = a1->f0x14_32;
    v3 = a1->f0x8_64;
    v5 = sub_140a06cd0(v3, (uint8_t)v4);
    if ((int32_t)v5 < 0) {
        v6 = v4;
    } else {
        v7 = v2->f0x28_64 + (uint64_t)(uint32_t)v5 * 80;
        v8 = *(uint128_t *)v7;
        v9 = *(uint32_u *)(v7 + 12);
        v10 = v_shuffle32x4(v9, v9, 0, 0, 0, 0);
        v11 = v_fadd32x4(v8, v8);
        v12 = v_shuffle32x4(v8, v8, 1, 2, 4, 7);
        v13 = v_shuffle32x4(v8, v8, 2, 0, 5, 7);
        v14 = v_shuffle32x4(v11, v11, 1, 2, 4, 7);
        v15 = v_shuffle32x4(v11, v11, 2, 0, 5, 7);
        v16 = v_fmuladd32x4(v13, v11, v_fmul32x4(v14, v10));
        v17 = v_fmuladd32x4(v_fneg32x4(v10), v15, v_fmul32x4(v12, v11));
        v18 = v_fmuladd32x4(v_fneg32x4(v15), v13, v_fneg32x4(v_fmuladd32x4(v12, v14, u128(0xbf800000bf800000, 0xbf800000bf800000))));
        v19 = v_shuffle32x4(v16, v17, 0, 5, 2, 3);
        v20 = v_shuffle32x4(v17, v18, 0, 5, 2, 3);
        *(uint128_t *)local_b8 = v_shuffle32x4(v17, v_shuffle32x4(v18, v16, 0, 5, 2, 3), 4, 5, 2, 3);
        v21 = local_68;
        *(uint128_t *)&local_b8[16] = v_shuffle32x4(v16, v20, 4, 5, 2, 3);
        *(uint128_t *)&local_b8[32] = v_shuffle32x4(v18, v19, 4, 5, 2, 3);
        *(uint128_t *)&local_b8[48] = v21;
        if ((uint8_t)sub_140a06b70(v3, (uint8_t)v4) != 0) {
            *(uint128_t *)&local_b8[48] = v21 ^ u128(0x8000000080000000, 0x8000000080000000);
        }
        v22 = (struct s_1440a9660_0 *)VCALL(v1, 19)(v1, v20, v19, v17);
        sub_1440a9660(v22, (uint32_t)v5, local_b8);
        v3 = a1->f0x8_64;
        v6 = a1->f0x14_32;
    }
    v23 = sub_140a06da0(v3, v6);
    if ((int32_t)v23 >= 0) {
        v24 = v2->f0x28_64 + (uint64_t)(uint32_t)v23 * 80;
        v25 = *(uint128_t *)v24;
        v26 = *(uint32_u *)(v24 + 12);
        v27 = v_shuffle32x4(v26, v26, 0, 0, 0, 0);
        v28 = v_fadd32x4(v25, v25);
        v29 = v_shuffle32x4(v25, v25, 1, 2, 4, 7);
        v30 = v_shuffle32x4(v25, v25, 2, 0, 5, 7);
        v31 = v_shuffle32x4(v28, v28, 1, 2, 4, 7);
        v32 = v_shuffle32x4(v28, v28, 2, 0, 5, 7);
        v33 = v_fmuladd32x4(v30, v28, v_fmul32x4(v31, v27));
        v34 = v_fmuladd32x4(v_fneg32x4(v27), v32, v_fmul32x4(v29, v28));
        v35 = v_fmuladd32x4(v_fneg32x4(v32), v30, v_fneg32x4(v_fmuladd32x4(v29, v31, u128(0xbf800000bf800000, 0xbf800000bf800000))));
        v36 = v_shuffle32x4(v33, v34, 0, 5, 2, 3);
        v37 = v_shuffle32x4(v34, v35, 0, 5, 2, 3);
        *(uint128_t *)local_b8 = v_shuffle32x4(v34, v_shuffle32x4(v35, v33, 0, 5, 2, 3), 4, 5, 2, 3);
        v38 = local_78;
        *(uint128_t *)&local_b8[16] = v_shuffle32x4(v33, v37, 4, 5, 2, 3);
        *(uint128_t *)&local_b8[32] = v_shuffle32x4(v35, v36, 4, 5, 2, 3);
        *(uint128_t *)&local_b8[48] = v38;
        if ((uint8_t)sub_140a06b70(v3, v6) != 0) {
            *(uint128_t *)&local_b8[48] = v38 ^ u128(0x8000000080000000, 0x8000000080000000);
        }
        v39 = (struct s_1440a9660_0 *)VCALL(v1, 19)(v1, v37, v36, v34);
        sub_1440a9660(v39, (uint32_t)v23, local_b8);
    }
    return;
}

void sub_143d0d870(struct s_143d0d870_0 *a1)
{
    struct s_143d0d870_32 *v1;
    struct s_143d0d150_0 *v2;
    int64_t v3, v7;
    uint64_t v4, v8;
    struct s_143d0d870_33 *v5;
    struct s_143d0d150_0 *v6;

    v1 = (struct s_143d0d870_32 *)a1->f0x20_64;
    if (v1 != NULL) {
        v2 = (struct s_143d0d150_0 *)sub_144e2a320(v1->f0x9c_32);
        v3 = (uint32_t)sub_143d0d150(v2, 2);
        sub_143d0da30(a1, v1, (uint32_t)sub_143d0d150(a1, 0), v3, 0x3e800000);
        v4 = sub_143d0d150(v2, 3);
        sub_143d0da30(a1, v1, (uint32_t)sub_143d0d150(a1, 1), (uint32_t)v4, 0x3e800000);
    }
    v5 = (struct s_143d0d870_33 *)a1->f0x28_64;
    if (v5 != NULL) {
        v6 = (struct s_143d0d150_0 *)sub_144e2a320(v5->f0x9c_32);
        v7 = (uint32_t)sub_143d0d150(v6, 0);
        sub_143d0da30(a1, v5, (uint32_t)sub_143d0d150(a1, 2), v7, 0x3e800000);
        v8 = sub_143d0d150(v6, 1);
        sub_143d0da30(a1, v5, (uint32_t)sub_143d0d150(a1, 3), (uint32_t)v8, 0x3e800000);
    }
    return;
}

void sub_143d0d990(struct s_143d0d990_0 *a1)
{
    struct s_143d0d990_32 *v1;
    uint64_t v2, v4;
    struct s_143d0d990_33 *v3;

    v1 = (struct s_143d0d990_32 *)a1->f0x20_64;
    if (v1 != NULL) {
        v2 = sub_143d0d120(sub_144e2a320(v1->f0x9c_32));
        sub_143d0da30(a1, v1, (uint32_t)sub_143d0d0f0(a1), (uint32_t)v2, 0);
    }
    v3 = (struct s_143d0d990_33 *)a1->f0x28_64;
    if (v3 != NULL) {
        v4 = sub_143d0d0f0(sub_144e2a320(v3->f0x9c_32));
        sub_143d0da30(a1, v3, (uint32_t)sub_143d0d120(a1), (uint32_t)v4, 0);
    }
    return;
}

void sub_143d0da30(struct s_143d0da30_0 *a1, void *a2, int32_t a3, int32_t a4, uint32_t a5)
{
    void *v1, *v10, *v12, *v15, *v46, *v47, *v50, *v51, *v54, *v186;
    struct s_143d0da30_32 *v2;
    struct s_143d0da30_33 *v3;
    uint128_t v4, v5, v6, v7, v13, v14, v16, v18, v19, v20, v21, v22, v23, v24, v25, v26, v27, v28, v29,
        v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43, v48, v49, v52, v53, v55,
        v56, v57, v58, v59, v60, v61, v62, v63, v64, v65, v66, v67, v68, v69, v70, v71, v72, v73, v74,
        v75, v76, v77, v78, v79, v80, v81, v84, v86, v87, v88, v89, v90, v91, v92, v93, v94, v95, v96,
        v97, v98, v99, v100, v101, v102, v103, v104, v105, v106, v107, v108, v109, v110, v111, v112, v116,
        v117, v118, v119, v120, v121, v122, v123, v124, v125, v126, v127, v128, v129, v130, v131, v132,
        v133, v134, v135, v136, v137, v138, v139, v140, v141, v142, v143, v144, v145, v146, v147, v148,
        v149, v150, v151, v152, v153, v154, v155, v156, v157, v158, v159, v160, v161, v162, v163, v164,
        v165, v166, v167, v168, v169, v170, v171, v172, v173, v174, v175, v176, v177, v178, v179, v180,
        v181, v182, v183, v184, v185, v187, v188, v189, v190, v191, v192, v193, v194, v195, v196, v197,
        v198, v199, v200;
    int32_t v8, v9, v44, v45;
    uint64_t v11, v17, v82, v83;
    struct s_144e1ecf0_0 *v85;
    float v113, v114, v115;
    uint64_t local_290;
    uint128_t local_288;
    uint128_t local_278;
    uint8_t local_268[160];
    uint8_t local_1c8[64];
    uint8_t local_188[64];
    uint128_t local_148;
    uint128_t local_138;
    uint8_t local_128[16];
    uint128_t local_118;
    uint8_t local_108[16];
    uint128_t local_f8;

    if (a3 == -1) {
        return;
    }
    v1 = (void *)(a1->f0x8_64 & 0xfffffffffffffff0);
    v2 = (struct s_143d0da30_32 *)VCALL(v1, 20)(v1);
    v3 = (struct s_143d0da30_33 *)VCALL(a2, 21)(a2);
    if (((v3 == NULL) | (v2 == NULL)) != 0) {
        return;
    }
    *(v256_u *)local_268 = v256(0, 0, 0, 0);
    *(v256_u *)&local_268[32] = v256(0, 0, 0, 0);
    *(uint32_u *)local_268 = 0x3f800000;
    *(uint32_u *)&local_268[20] = 0x3f800000;
    *(uint32_u *)&local_268[40] = 0x3f800000;
    if (a4 == -1) {
        v4 = *(uint128_t *)local_268;
        v5 = *(uint128_t *)&local_268[16];
        v6 = *(uint128_t *)&local_268[32];
        v7 = 0;
    } else {
        v8 = v2->f0x1d0_32;
        v9 = a3 - v8;
        if (a3 >= v8) {
            v10 = (void *)v2 + 416;
        } else {
            v10 = (void *)(v2->f0x18_64 + 48);
            v9 = a3;
        }
        v11 = *(uint64_u *)v10 + ((int64_t)v9 << 6);
        v12 = (void *)(v11 + 16);
        v13 = *(uint128_t *)v12;
        v14 = *(uint128_t *)v11;
        v15 = (void *)(v11 + 32);
        v16 = *(uint128_t *)v15;
        v17 = a1->f0x8_64 & 0xfffffffffffffff0;
        v18 = *(uint32_u *)(v11 + 24);
        v19 = *(uint128_t *)(v17 + 64);
        v20 = *(uint128_t *)(v17 + 80);
        v21 = v_shuffle32x4(v14, v16, 0, 4, 1, 5);
        v22 = v_shuffle32x4(v13, 0, 0, 4, 1, 5);
        v23 = *(uint32_u *)(v11 + 56);
        v24 = v_shuffle32x4(v_shuffle32x4(v14, v16, 2, 6, 3, 7), v_shuffle32x4(v13, 0, 2, 6, 3, 7), 0, 4, 1, 5);
        v25 = *(uint32_u *)(v11 + 48);
        v26 = v_shuffle32x4(v21, v22, 0, 4, 1, 5);
        v27 = *(uint32_u *)(v11 + 52);
        v28 = v_shuffle32x4(v21, v22, 2, 6, 3, 7);
        v29 = *(uint32_u *)(v11 + 36);
        *(uint128_t *)&local_268[112] = v26;
        *(uint128_t *)&local_268[128] = v28;
        *(uint128_t *)&local_268[144] = v24;
        v30 = *(uint32_u *)v11;
        v31 = *(uint128_t *)(v17 + 112);
        v32 = *(uint32_u *)v12;
        v33 = *(uint32_u *)(v11 + 4);
        v34 = v_fmuladd32x4(v_fneg32x4(v24), v_shuffle32x4(v23, v23, 0, 0, 0, 0), v_fneg32x4(v_fmuladd32x4(v28, v_shuffle32x4(v27, v27, 0, 0, 0, 0), v_fmul32x4(v26, v_shuffle32x4(v25, v25, 0, 0, 0, 0)))));
        v35 = *(uint32_u *)(v11 + 20);
        v36 = *(uint32_u *)v15;
        v37 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v31, v31, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v38 = v_fmuladd32x4(v_shuffle64x2(v37, v37, 1, 3), 0x4200000042000000, v31);
        v39 = *(uint128_t *)(v17 + 96);
        v40 = *(uint32_u *)(v11 + 40);
        v41 = *(uint32_u *)(v11 + 8);
        v42 = (uint32_t)v34;
        v43 = v_fmuladd32x4(v39, v_shuffle32x4(v29, v29, 0, 0, 0, 0), v_fmuladd32x4(v20, v_shuffle32x4(v35, v35, 0, 0, 0, 0), v_fmul32x4(v19, v_shuffle32x4(v33, v33, 0, 0, 0, 0))));
        *(uint128_t *)&local_268[64] = v38;
        *(uint128_t *)local_188 = v_fmuladd32x4(v39, v_shuffle32x4(v36, v36, 0, 0, 0, 0), v_fmuladd32x4(v20, v_shuffle32x4(v32, v32, 0, 0, 0, 0), v_fmul32x4(v19, v_shuffle32x4(v30, v30, 0, 0, 0, 0))));
        *(uint128_t *)&local_188[16] = v43;
        *(uint128_t *)&local_188[32] = v_fmuladd32x4(v39, v_shuffle32x4(v40, v40, 0, 0, 0, 0), v_fmuladd32x4(v20, v_shuffle32x4(v18, v18, 0, 0, 0, 0), v_fmul32x4(v19, v_shuffle32x4(v41, v41, 0, 0, 0, 0))));
        *(uint128_t *)&local_188[48] = v_fmuladd32x4(v39, v_shuffle32x4(v34, v34, 2, 2, 6, 6), v_fmuladd32x4(v20, v_shuffle32x4(v34, v34, 1, 1, 5, 5), v_fmuladd32x4(v19, v_shuffle32x4(v42, v42, 0, 0, 0, 0), v38)));
        v44 = v3->f0x1d0_32;
        v45 = a4 - v44;
        if (a4 >= v44) {
            v46 = (void *)v3 + 416;
        } else {
            v46 = (void *)(v3->f0x18_64 + 48);
            v45 = a4;
        }
        v47 = *(ptr_u *)v46;
        v48 = *(uint128_t *)(a2 + 64);
        v49 = *(uint128_t *)(a2 + 96);
        local_290 = (uint64_t)v3;
        v50 = v47 + ((int64_t)v45 << 6);
        v51 = v50 + 16;
        v52 = *(uint128_t *)v51;
        v53 = *(uint128_t *)v50;
        v54 = v50 + 32;
        v55 = *(uint128_t *)v54;
        v56 = *(uint32_u *)(v50 + 36);
        v57 = *(uint32_u *)(v50 + 40);
        *(uint128_t *)&local_268[96] = v48;
        v58 = v_shuffle32x4(v53, v55, 0, 4, 1, 5);
        v59 = v_shuffle32x4(v52, 0, 0, 4, 1, 5);
        v60 = *(uint32_u *)(v50 + 48);
        v61 = *(uint128_t *)(a2 + 80);
        v62 = *(uint32_u *)(v50 + 52);
        v63 = *(uint32_u *)(v50 + 56);
        v64 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v_shuffle32x4(v53, v55, 2, 6, 3, 7), v_shuffle32x4(v52, 0, 2, 6, 3, 7), 0, 4, 1, 5)), v_shuffle32x4(v63, v63, 0, 0, 0, 0), v_fneg32x4(v_fmuladd32x4(v_shuffle32x4(v58, v59, 2, 6, 3, 7), v_shuffle32x4(v62, v62, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v58, v59, 0, 4, 1, 5), v_shuffle32x4(v60, v60, 0, 0, 0, 0)))));
        v65 = *(uint128_t *)(a2 + 112);
        v66 = *(uint32_u *)v54;
        v67 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v65, v65, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v68 = v_fmuladd32x4(v_shuffle64x2(v67, v67, 1, 3), 0x4200000042000000, v65);
        v69 = *(uint32_u *)v50;
        v70 = *(uint32_u *)v51;
        v71 = *(uint32_u *)(v50 + 4);
        *(uint128_t *)&local_268[80] = v68;
        v72 = v_fmuladd32x4(v49, v_shuffle32x4(v66, v66, 0, 0, 0, 0), v_fmuladd32x4(v61, v_shuffle32x4(v70, v70, 0, 0, 0, 0), v_fmul32x4(v48, v_shuffle32x4(v69, v69, 0, 0, 0, 0))));
        v73 = *(uint32_u *)(v50 + 20);
        v74 = *(uint32_u *)(v50 + 8);
        v75 = v_fmuladd32x4(v49, v_shuffle32x4(v56, v56, 0, 0, 0, 0), v_fmuladd32x4(v61, v_shuffle32x4(v73, v73, 0, 0, 0, 0), v_fmul32x4(v48, v_shuffle32x4(v71, v71, 0, 0, 0, 0))));
        v76 = *(uint32_u *)(v50 + 24);
        *(uint128_t *)local_1c8 = v72;
        *(uint128_t *)&local_1c8[16] = v75;
        v77 = (uint32_t)v64;
        v78 = v_shuffle32x4(v_fmul32x4(v75, v43), 0, 0, 1, 2, 7);
        v79 = v_fadd32x4(v_shuffle32x4(v78, v78, 0, 2, 4, 6), v_shuffle32x4(v78, v78, 1, 3, 5, 7));
        v80 = v_shuffle32x4(v64, v64, 2, 2, 6, 6);
        *(uint128_t *)&local_1c8[32] = v_fmuladd32x4(v49, v_shuffle32x4(v57, v57, 0, 0, 0, 0), v_fmuladd32x4(v61, v_shuffle32x4(v76, v76, 0, 0, 0, 0), v_fmul32x4(v48, v_shuffle32x4(v74, v74, 0, 0, 0, 0))));
        *(uint128_t *)&local_1c8[48] = v_fmuladd32x4(v49, v80, v_fmuladd32x4(v61, v_shuffle32x4(v64, v64, 1, 1, 5, 5), v_fmuladd32x4(v48, v_shuffle32x4(v77, v77, 0, 0, 0, 0), v68)));
        if (0.0f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v79, v79, 0, 2, 4, 6), v_shuffle32x4(v79, v79, 1, 3, 5, 7)))) {
            local_278 = v39;
            local_288 = v_sub32x4(u128(0x200000002, 0x200000002), v_eq32x4(v80, v80));
            v39 = local_278;
            v81 = v_select32x4(v_eq32x4(local_288 & u128(0x200000002, 0x200000002), 0), u128(0x3f8000003f800000, 0x3f8000003f800000), u128(0xbf800000bf800000, 0xbf800000bf800000));
            *(uint128_t *)local_1c8 = v_fmuladd32x4(v75, u128(0xb3bbbd2eb3bbbd2e, 0xb3bbbd2eb3bbbd2e), v_fmul32x4(v81, v72));
            *(uint128_t *)&local_1c8[16] = v_fmuladd32x4(v_fneg32x4(v72), u128(0xb3bbbd2eb3bbbd2e, 0xb3bbbd2eb3bbbd2e), v_fmul32x4(v81, v75));
        }
        local_f8 = u128(0x3f0000003f000000, 0x3f0000003f000000);
        sub_141530b60(&local_f8, local_188, local_1c8, local_268);
        if (__builtin_expect(!!(as_f32(a5) > 0.0f), 1)) {
            v82 = sub_144da5a50(v2, (uint32_t)a3);
            v83 = sub_144da5a50(local_290, (uint32_t)a4);
            if ((uint32_t)v82 != -1) {
                if ((uint32_t)v83 != -1) {
                    sub_144e1ecf0(v2, local_108, (uint32_t)v82);
                    sub_144e1ecf0(v2, &local_118, (uint32_t)a3);
                    v84 = *(uint32_u *)local_108;
                    v85 = (struct s_144e1ecf0_0 *)local_290;
                    v86 = v_fsub32x4(*(uint128_t *)local_108, local_118);
                    v87 = v_shuffle32x4(v_fmul32x4(v86, v86), 0, 0, 1, 2, 7);
                    v88 = v_fadd32x4(v_shuffle32x4(v87, v87, 0, 2, 4, 6), v_shuffle32x4(v87, v87, 1, 3, 5, 7));
                    v89 = v_fadd32x4(v_shuffle32x4(v88, v88, 0, 2, 4, 6), v_shuffle32x4(v88, v88, 1, 3, 5, 7));
                    v90 = rsqrtps(v89);
                    v91 = *(uint32_u *)&local_108[4];
                    v92 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v89) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v90, v90), v89), u128(0x3f0000003f000000, 0x3f0000003f000000)), v90, v90), v89);
                    v93 = *(uint32_u *)&local_108[8];
                    local_288 = v_shuffle32x4(v91, v91, 0, 0, 0, 0);
                    local_278 = v_shuffle32x4(v93, v93, 0, 0, 0, 0);
                    sub_144e1ecf0(v85, local_128, (uint32_t)v83);
                    sub_144e1ecf0(v85, &local_138, (uint32_t)a4);
                    v94 = *(uint128_t *)&local_268[32];
                    v95 = v_fsub32x4(*(uint128_t *)local_128, local_138);
                    v96 = v_fmuladd32x4(v39, local_278, v_fmuladd32x4(v20, local_288, v_fmuladd32x4(v_shuffle32x4(v84, v84, 0, 0, 0, 0), v19, *(uint128_u *)&local_268[64])));
                    v97 = v_shuffle32x4(v_fmul32x4(v95, v95), 0, 0, 1, 2, 7);
                    v98 = v_fadd32x4(v_shuffle32x4(v97, v97, 0, 2, 4, 6), v_shuffle32x4(v97, v97, 1, 3, 5, 7));
                    v99 = v_fadd32x4(v_shuffle32x4(v98, v98, 0, 2, 4, 6), v_shuffle32x4(v98, v98, 1, 3, 5, 7));
                    v100 = v_shuffle32x4(v_fmul32x4(v94, v96), 0, 0, 1, 2, 7);
                    v101 = v_fadd32x4(v_shuffle32x4(v100, v100, 0, 2, 4, 6), v_shuffle32x4(v100, v100, 1, 3, 5, 7));
                    v102 = rsqrtps(v99);
                    v103 = *(uint32_u *)&local_128[8];
                    v104 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v99) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v102, v102), v99), u128(0x3f0000003f000000, 0x3f0000003f000000)), v102, v102), v99);
                    v105 = *(uint32_u *)local_128;
                    v106 = *(uint32_u *)&local_128[4];
                    v107 = v_fmuladd32x4(v_shuffle32x4(v103, v103, 0, 0, 0, 0), v49, v_fmuladd32x4(v_shuffle32x4(v106, v106, 0, 0, 0, 0), v61, v_fmuladd32x4(v_shuffle32x4(v105, v105, 0, 0, 0, 0), *(uint128_t *)&local_268[96], *(uint128_u *)&local_268[80])));
                    v108 = v_fsub32x4(v96, v107);
                    v109 = v_shuffle32x4(v_fmul32x4(v107, v94), 0, 0, 1, 2, 7);
                    v110 = v_fadd32x4(v_shuffle32x4(v109, v109, 0, 2, 4, 6), v_shuffle32x4(v109, v109, 1, 3, 5, 7));
                    v111 = v_shuffle32x4(v_fmul32x4(v108, v108), 0, 0, 1, 2, 7);
                    v112 = v_fadd32x4(v_shuffle32x4(v111, v111, 0, 2, 4, 6), v_shuffle32x4(v111, v111, 1, 3, 5, 7));
                    v113 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v112, v112, 0, 2, 4, 6), v_shuffle32x4(v112, v112, 1, 3, 5, 7)));
                    v114 = as_f32(rsqrtss(as_u32(v113)));
                    v115 = as_f32((uint32_t)v92) + as_f32((uint32_t)v104);
                    v116 = v_shuffle32x4(v104, v92, 0, 4, -1, -1);
                    v117 = (uint128_t)as_u32(f32_min_x86(as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v113) & as_u32(f32_fma(f32_fma(v114 * v114 * v113, -0.5f, 0.5f), v114, v114) * v113)), v115));
                    v118 = (uint128_t)as_u32(1.0f / v115);
                    v119 = v_fmul32x4(v_shuffle32x4(v117, v117, 0, 0, 0, 0), v_fmul32x4(v116, v_shuffle32x4(v118, v118, 0, 0, 0, 0)));
                    v120 = *(uint128_t *)&local_268[48];
                    v121 = v_shuffle32x4(v_fmul32x4(v94, v120), 0, 0, 1, 2, 7);
                    v122 = v_fsqrt32x4(v_fmax_x86_32x4(v_fmuladd32x4(v116, v116, v_fneg32x4(v_fmul32x4(v119, v119))), 0));
                    v123 = v_fadd32x4(v_shuffle32x4(v121, v121, 0, 2, 4, 6), v_shuffle32x4(v121, v121, 1, 3, 5, 7));
                    v124 = (uint128_t)as_u32(as_f32(as_u32(f32_fma(0.5f, as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v122, v122, 0, 2, 4, 6), v_shuffle32x4(v122, v122, 1, 3, 5, 7))) - (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v110, v110, 0, 2, 4, 6), v_shuffle32x4(v110, v110, 1, 3, 5, 7))) + as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v101, v101, 0, 2, 4, 6), v_shuffle32x4(v101, v101, 1, 3, 5, 7)))), as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v123, v123, 0, 2, 4, 6), v_shuffle32x4(v123, v123, 1, 3, 5, 7))))) ^ 0x80000000) * as_f32(a5));
                    *(uint128_t *)&local_268[48] = v_fmuladd32x4(v94, v_shuffle32x4(v124, v124, 0, 0, 0, 0), v120);
                    v17 = a1->f0x8_64 & 0xfffffffffffffff0;
                }
            }
        }
        v125 = *(uint128_t *)(v17 + 96);
        v126 = *(uint128_t *)(v17 + 112);
        v127 = *(uint128_t *)(v17 + 64);
        v128 = *(uint128_t *)(v17 + 80);
        v129 = *(uint128_t *)&local_268[16];
        v130 = *(uint128_t *)&local_268[32];
        v131 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v126, v126, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v132 = *(uint128_t *)local_268;
        v133 = v_fadd32x4(v_fmuladd32x4(v_fneg32x4(v_shuffle64x2(v131, v131, 1, 3)), 0x4200000042000000, v_fneg32x4(v126)), *(uint128_u *)&local_268[48]);
        v134 = v_shuffle32x4(v_fmul32x4(v132, v127), 0, 0, 1, 2, 7);
        v135 = v_shuffle32x4(v_fmul32x4(v132, v128), 0, 0, 1, 2, 7);
        v136 = v_shuffle32x4(v_fmul32x4(v132, v125), 0, 0, 1, 2, 7);
        v137 = v_shuffle32x4(v_fmul32x4(v129, v125), 0, 0, 1, 2, 7);
        v138 = v_shuffle32x4(v_fmul32x4(v130, v125), 0, 0, 1, 2, 7);
        v139 = v_fadd32x4(v_shuffle32x4(v136, v135, 0, 2, 4, 6), v_shuffle32x4(v136, v135, 1, 3, 5, 7));
        v140 = v_fadd32x4(v_shuffle32x4(v134, v135, 0, 2, 4, 6), v_shuffle32x4(v134, v135, 1, 3, 5, 7));
        v141 = v_shuffle32x4(v_fmul32x4(v129, v128), 0, 0, 1, 2, 7);
        v142 = *(uint128_t *)&local_268[112];
        v143 = v_fadd32x4(v_shuffle32x4(v137, v141, 0, 2, 4, 6), v_shuffle32x4(v137, v141, 1, 3, 5, 7));
        v144 = v_shuffle32x4(v_fmul32x4(v133, v127), 0, 0, 1, 2, 7);
        v145 = v_shuffle32x4(v_fmul32x4(v133, v128), 0, 0, 1, 2, 7);
        v146 = v_shuffle32x4(v_fmul32x4(v133, v125), 0, 0, 1, 2, 7);
        v147 = v_fadd32x4(v_shuffle32x4(v146, v145, 0, 2, 4, 6), v_shuffle32x4(v146, v145, 1, 3, 5, 7));
        v148 = v_fadd32x4(v_shuffle32x4(v144, v145, 0, 2, 4, 6), v_shuffle32x4(v144, v145, 1, 3, 5, 7));
        v149 = v_fadd32x4(v_shuffle32x4(v140, v139, 0, 2, 4, 6), v_shuffle32x4(v140, v139, 1, 3, 5, 7));
        v150 = v_shuffle32x4(v_fmul32x4(v129, v127), 0, 0, 1, 2, 7);
        v151 = v_shuffle32x4(v_fmul32x4(v130, v128), 0, 0, 1, 2, 7);
        v152 = *(uint128_t *)&local_268[144];
        v153 = v_fadd32x4(v_shuffle32x4(v150, v141, 0, 2, 4, 6), v_shuffle32x4(v150, v141, 1, 3, 5, 7));
        v154 = v_shuffle32x4(v_fmul32x4(v130, v127), 0, 0, 1, 2, 7);
        v155 = v_fadd32x4(v_shuffle32x4(v138, v151, 0, 2, 4, 6), v_shuffle32x4(v138, v151, 1, 3, 5, 7));
        v156 = *(uint128_t *)&local_268[128];
        v157 = v_fadd32x4(v_shuffle32x4(v153, v143, 0, 2, 4, 6), v_shuffle32x4(v153, v143, 1, 3, 5, 7));
        v158 = v_fadd32x4(v_shuffle32x4(v154, v151, 0, 2, 4, 6), v_shuffle32x4(v154, v151, 1, 3, 5, 7));
        v159 = v_fsub32x4(v_fadd32x4(v_shuffle32x4(v148, v147, 0, 2, 4, 6), v_shuffle32x4(v148, v147, 1, 3, 5, 7)), v34);
        v160 = v_shuffle32x4(v_fmul32x4(v142, v149), 0, 0, 1, 2, 7);
        v161 = v_shuffle32x4(v_fmul32x4(v156, v149), 0, 0, 1, 2, 7);
        v162 = v_shuffle32x4(v_fmul32x4(v152, v149), 0, 0, 1, 2, 7);
        v163 = v_fadd32x4(v_shuffle32x4(v160, v161, 0, 2, 4, 6), v_shuffle32x4(v160, v161, 1, 3, 5, 7));
        v164 = v_fadd32x4(v_shuffle32x4(v158, v155, 0, 2, 4, 6), v_shuffle32x4(v158, v155, 1, 3, 5, 7));
        v165 = v_shuffle32x4(v_fmul32x4(v142, v157), 0, 0, 1, 2, 7);
        v166 = v_shuffle32x4(v_fmul32x4(v156, v157), 0, 0, 1, 2, 7);
        v167 = v_shuffle32x4(v_fmul32x4(v152, v157), 0, 0, 1, 2, 7);
        v168 = v_shuffle32x4(v_fmul32x4(v142, v164), 0, 0, 1, 2, 7);
        v169 = v_shuffle32x4(v_fmul32x4(v156, v164), 0, 0, 1, 2, 7);
        v170 = v_shuffle32x4(v_fmul32x4(v152, v164), 0, 0, 1, 2, 7);
        v171 = v_shuffle32x4(v_fmul32x4(v142, v159), 0, 0, 1, 2, 7);
        v172 = v_shuffle32x4(v_fmul32x4(v156, v159), 0, 0, 1, 2, 7);
        v173 = v_shuffle32x4(v_fmul32x4(v152, v159), 0, 0, 1, 2, 7);
        v174 = v_fadd32x4(v_shuffle32x4(v162, v161, 0, 2, 4, 6), v_shuffle32x4(v162, v161, 1, 3, 5, 7));
        v175 = v_fadd32x4(v_shuffle32x4(v165, v166, 0, 2, 4, 6), v_shuffle32x4(v165, v166, 1, 3, 5, 7));
        v176 = v_fadd32x4(v_shuffle32x4(v168, v169, 0, 2, 4, 6), v_shuffle32x4(v168, v169, 1, 3, 5, 7));
        v177 = v_fadd32x4(v_shuffle32x4(v173, v172, 0, 2, 4, 6), v_shuffle32x4(v173, v172, 1, 3, 5, 7));
        v178 = v_fadd32x4(v_shuffle32x4(v167, v166, 0, 2, 4, 6), v_shuffle32x4(v167, v166, 1, 3, 5, 7));
        v179 = v_fadd32x4(v_shuffle32x4(v171, v172, 0, 2, 4, 6), v_shuffle32x4(v171, v172, 1, 3, 5, 7));
        v180 = v_fadd32x4(v_shuffle32x4(v170, v169, 0, 2, 4, 6), v_shuffle32x4(v170, v169, 1, 3, 5, 7));
        v4 = v_fadd32x4(v_shuffle32x4(v163, v174, 0, 2, 4, 6), v_shuffle32x4(v163, v174, 1, 3, 5, 7));
        v5 = v_fadd32x4(v_shuffle32x4(v175, v178, 0, 2, 4, 6), v_shuffle32x4(v175, v178, 1, 3, 5, 7));
        v6 = v_fadd32x4(v_shuffle32x4(v176, v180, 0, 2, 4, 6), v_shuffle32x4(v176, v180, 1, 3, 5, 7));
        v7 = v_fadd32x4(v_shuffle32x4(v179, v177, 0, 2, 4, 6), v_shuffle32x4(v179, v177, 1, 3, 5, 7));
    }
    v181 = v_shuffle32x4(v6, v_shuffle32x4(v4, v5, 0, 5, 2, 3), 4, 5, 2, 3);
    v182 = v_shuffle32x4(v_shuffle32x4(v4, v5, 4, 5, 2, 3), v6, 0, 5, 2, 3);
    *(uint128_t *)local_188 = v7;
    v183 = v_shuffle32x4(v182, v182, 1, 2, 4, 4);
    v184 = v_fadd32x4(v_shuffle32x4(v181, v181, 2, 0, 5, 6), v_shuffle32x4(v181, v181, 1, 2, 4, 5));
    v185 = v_fadd32x4(v184, v_shuffle32x4(v181, v181, 0, 1, 6, 4));
    v186 = (void *)(a1->f0x8_64 & 0xfffffffffffffff0);
    v187 = v_fadd32x4(v_shuffle32x4(v_fsub32x4(v181, v184), v185, 0, 1, 2, 7), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v188 = rsqrtps(v187);
    v189 = v_shuffle32x4(v5, v5, 1, 1, 5, 5);
    v190 = v_shuffle32x4(v6, v6, 2, 2, 6, 6);
    v191 = v_shuffle32x4(v_shuffle32x4(v5, v6, 4, 5, 2, 3), v4, 2, 0, 5, 4);
    v192 = (uint32_t)v4;
    v193 = v_shuffle32x4(v192, v192, 0, 0, 0, 0);
    v194 = v_fadd32x4(v183, v191);
    v195 = v_fsub32x4(v191, v183);
    v196 = v_fmul32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v188, v188), v187), u128(0x3f0000003f000000, 0x3f0000003f000000)), v188, v188));
    v197 = v_shuffle32x4(v194, v195, 4, 1, 2, 3);
    v198 = v_shuffle32x4(v194, v195, 0, 5, 2, 3);
    v199 = (uint32_t)v196;
    v200 = (uint32_t)v_fcmp_olt32x4(0, v185);
    local_148 = v_select32x4(v_shuffle32x4(v200, v200, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v196, v196, 3, 3, 7, 7), v_shuffle32x4(v195, v187, 0, 1, 2, 7)), v_select32x4(v_fcmp_olt32x4(v193, v190) & v_fcmp_olt32x4(v189, v190), v_fmul32x4(v_shuffle32x4(v196, v196, 2, 2, 6, 6), v_shuffle32x4(v_shuffle32x4(v194, v195, 1, 0, 6, 6), v187, 0, 1, 6, 3)), v_select32x4(v_fcmp_olt32x4(v193, v189), v_fmul32x4(v_shuffle32x4(v196, v196, 1, 1, 5, 5), v_shuffle32x4(v_shuffle64x2(v198, v198, 1, 2), v187, 0, 5, 2, 3)), v_fmul32x4(v_shuffle32x4(v_shuffle32x4(v197, v197, 0, 2, 5, 4), v187, 4, 1, 2, 3), v_shuffle32x4(v199, v199, 0, 0, 0, 0)))));
    sub_1424e2e20(v186, (uint32_t)a3, &local_148, local_188, 1);
    return;
}

void sub_143d0e630(struct s_143d0e630_0 *a1, void *a2, void *a3)
{
    struct s_143d0e630_32 *v1;
    uint64_t v2;
    uint128_t v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v19, v20, v21, v22,
        v23, v24, v25, v26, v27;
    struct s_143d0e630_33 *v18;
    uint128_t local_88;
    uint128_t local_78;

    if ((uint8_t)sub_140bc68d0(a1) == 0) {
        return;
    }
    sub_140a06c30(a1->f0x8_64, (uint8_t)a1->f0x14_32, &local_88);
    *(uint128_t *)a2 = local_88;
    sub_140a06d00(a1->f0x8_64, (uint8_t)a1->f0x14_32, &local_88);
    *(uint128_t *)a3 = local_88;
    v1 = (struct s_143d0e630_32 *)a1->f0x20_64;
    v2 = a1->f0x8_64 & 0xfffffffffffffff0;
    v3 = *(uint128_t *)(v2 + 112);
    v4 = *(uint128_t *)(v2 + 64);
    v5 = *(uint128_t *)(v2 + 80);
    v6 = *(uint128_t *)(v2 + 96);
    v7 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v3, v3, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v8 = v_fmuladd32x4(v_shuffle64x2(v7, v7, 1, 3), 0x4200000042000000, v3);
    if (__builtin_expect(!!(v1 != NULL), 1)) {
        sub_140c42c90(sub_144e2a320(v1->f0x9c_32), &local_88);
        sub_140c42af0(a1, &local_78);
        v10 = local_88;
        v9 = local_78;
        v11 = v_fsub32x4(v10, v9);
        v12 = v_shuffle32x4(v_fmul32x4(v11, v11), 0, 0, 1, 2, 7);
        v13 = v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7));
        if (__builtin_expect(!!(100.0f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7)))), 1)) {
            v14 = v_shuffle32x4(v5, 0, 0, 4, 1, 5);
            v15 = v_fmuladd32x4(v_fadd32x4(v10, v9), u128(0x3f0000003f000000, 0x3f0000003f000000), v_fneg32x4(v8));
            v16 = v_shuffle32x4(v4, v6, 0, 4, 1, 5);
            v17 = (uint32_t)v15;
            *(uint128_t *)a2 = v_fmuladd32x4(v_shuffle32x4(v_shuffle32x4(v4, v6, 2, 6, 3, 7), v_shuffle32x4(v5, 0, 2, 6, 3, 7), 0, 4, 1, 5), v_shuffle32x4(v15, v15, 2, 2, 6, 6), v_fmuladd32x4(v_shuffle32x4(v16, v14, 2, 6, 3, 7), v_shuffle32x4(v15, v15, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v17, v17, 0, 0, 0, 0), v_shuffle32x4(v16, v14, 0, 4, 1, 5))));
        }
    }
    v18 = (struct s_143d0e630_33 *)a1->f0x28_64;
    if (v18 != NULL) {
        sub_140c42af0(sub_144e2a320(v18->f0x9c_32), &local_88);
        sub_140c42c90(a1, &local_78);
        v20 = local_88;
        v19 = local_78;
        v21 = v_fsub32x4(v20, v19);
        v22 = v_shuffle32x4(v_fmul32x4(v21, v21), 0, 0, 1, 2, 7);
        v23 = v_fadd32x4(v_shuffle32x4(v22, v22, 0, 2, 4, 6), v_shuffle32x4(v22, v22, 1, 3, 5, 7));
        if (100.0f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v23, v23, 0, 2, 4, 6), v_shuffle32x4(v23, v23, 1, 3, 5, 7)))) {
            v24 = v_shuffle32x4(v5, 0, 0, 4, 1, 5);
            v25 = v_fmuladd32x4(v_fadd32x4(v20, v19), u128(0x3f0000003f000000, 0x3f0000003f000000), v_fneg32x4(v8));
            v26 = v_shuffle32x4(v4, v6, 0, 4, 1, 5);
            v27 = (uint32_t)v25;
            *(uint128_t *)a3 = v_fmuladd32x4(v_shuffle32x4(v_shuffle32x4(v4, v6, 2, 6, 3, 7), v_shuffle32x4(v5, 0, 2, 6, 3, 7), 0, 4, 1, 5), v_shuffle32x4(v25, v25, 2, 2, 6, 6), v_fmuladd32x4(v_shuffle32x4(v26, v24, 2, 6, 3, 7), v_shuffle32x4(v25, v25, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v27, v27, 0, 0, 0, 0), v_shuffle32x4(v26, v24, 0, 4, 1, 5))));
        }
    }
    return;
}

void *sub_143d0e880(uint32_t a1)
{
    uint16_t v1;
    struct s_143d0e880_32 *v2;

    if ((a1 & 0x3e0000) == 0x40000) {
        v1 = *(uint16_u *)(*(uint64_u *)&g_14abbdff0 + ((uint64_t)((a1 & 0x1ffff) * *(uint32_u *)&g_14abbdfe4 + 25) << 1));
        if (v1 != 0xffff) {
            v2 = *(ptr_u *)&g_14abbe000;
            return (void *)(v1 * v2->f0x198_64 + v2->f0x190_64);
        }
    }
    return NULL;
}

void sub_143d0e8d0(struct s_143d0e8d0_0 *a1)
{
    struct s_143d0e8d0_32 *v1;
    void *v2, *v3, *v4, *v5;
    uint128_t local_58;
    uint8_t local_48[16];
    uint128_t local_38;

    v1 = (struct s_143d0e8d0_32 *)a1->f0x10_64;
    if (v1 != NULL) {
        if (v1->f0x28_64 != 0) {
            v2 = (void *)(a1->f0x8_64 & 0xfffffffffffffff0);
            sub_142092720(v2, local_48, &local_38);
            v3 = *(ptr_u *)(a1->f0x10_64 + 40);
            VCALL(v3, 16)(v3, local_48);
            v4 = *(ptr_u *)(a1->f0x10_64 + 40);
            VCALL(v4, 19)(v4, v2 + 64);
            v5 = *(ptr_u *)(a1->f0x10_64 + 40);
            local_58 = local_38;
            VCALL(v5, 18)(v5, &local_58);
        }
    }
    return;
}

void sub_143d0e970(struct s_143d0e970_0 *a1)
{
    struct s_143d0e970_32 *v1;
    struct s_143d0e970_33 *v2;
    uint64_t v3, v6, v9, v11, v13, v16, v18;
    struct s_143d0e970_34 *v4, *v12;
    struct s_143d0e970_35 *v5;
    struct s_143d0e970_36 *v7;
    struct s_143d0e970_37 *v8;
    struct s_143d0e970_38 *v10;
    struct s_143d0e970_39 *v14;
    struct s_143d0e970_40 *v15;
    struct s_143d0e970_41 *v17;
    uint8_t local_50[16];
    uint8_t local_40[32];

    v1 = (struct s_143d0e970_32 *)sub_140830b10(a1->f0x9c_32);
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_143d0e970_33 *)v1->f0xc0_64;
    if (v2 != NULL) {
        v3 = sub_143d0fb80(v2->f0x9c_32);
        if (v3 != 0) {
            v4 = (struct s_143d0e970_34 *)v1->f0xd0_64;
            if (v4 != NULL) {
                if (v3 == sub_143d0fb80(v4->f0x9c_32)) goto L_b6;
            }
            *(ptr_u *)local_40 = local_50;
            *(ptr_u *)local_50 = a1;
            *(ptr_u *)&local_40[8] = (void *)sub_143d0fbb0;
            *(ptr_u *)&local_40[16] = (void *)sub_1401167b0;
            *(ptr_u *)&local_40[24] = (void *)sub_140004380;
            sub_1402e5b80(4, local_40);
        }
    }
L_b6:
    v5 = (struct s_143d0e970_35 *)v1->f0xc8_64;
    if (v5 == NULL) {
        v6 = 0;
    } else {
        v7 = (struct s_143d0e970_36 *)sub_140830a60(v5->f0x9c_32);
        if (v7 == NULL) {
            v6 = 0;
        } else {
            v8 = (struct s_143d0e970_37 *)v7->f0xc8_64;
            if (v8 == NULL) {
                v9 = 0;
            } else {
                v9 = sub_140830a60(v8->f0x9c_32);
            }
            if (v9 == (uint64_t)v1) {
                v6 = sub_140830a50(v7->f0x8_64);
            } else {
                v10 = (struct s_143d0e970_38 *)v7->f0xd0_64;
                if (v10 == NULL) {
                    v11 = 0;
                } else {
                    v11 = sub_140830a60(v10->f0x9c_32);
                }
                if (v11 == (uint64_t)v1) {
                    v6 = sub_140830ac0(v7->f0xb0_32);
                } else {
                    v6 = 0;
                }
            }
        }
    }
    v12 = (struct s_143d0e970_34 *)v1->f0xd0_64;
    if (v12 == NULL) {
        v13 = 0;
    } else {
        v14 = (struct s_143d0e970_39 *)sub_140830a60(v12->f0x9c_32);
        if (v14 == NULL) {
            v13 = 0;
        } else {
            v15 = (struct s_143d0e970_40 *)v14->f0xc8_64;
            if (v15 == NULL) {
                v16 = 0;
            } else {
                v16 = sub_140830a60(v15->f0x9c_32);
            }
            if (v16 == (uint64_t)v1) {
                v13 = sub_140830a50(v14->f0x8_64);
            } else {
                v17 = (struct s_143d0e970_41 *)v14->f0xd0_64;
                if (v17 == NULL) {
                    v18 = 0;
                } else {
                    v18 = sub_140830a60(v17->f0x9c_32);
                }
                if (v18 == (uint64_t)v1) {
                    v13 = sub_140830ac0(v14->f0xb0_32);
                } else {
                    v13 = 0;
                }
            }
        }
    }
    if (v6 != 0) {
        *(ptr_u *)local_40 = local_50;
        *(ptr_u *)&local_40[8] = (void *)sub_143d0fc20;
        *(ptr_u *)local_50 = a1;
        *(uint64_u *)&local_50[8] = v6;
        *(ptr_u *)&local_40[16] = (void *)sub_1408d04c0;
        *(ptr_u *)&local_40[24] = (void *)sub_140004380;
        sub_1402e5b80(4, local_40);
    }
    if (v13 != 0) {
        *(ptr_u *)local_40 = local_50;
        *(ptr_u *)&local_40[8] = (void *)sub_143d0fc70;
        *(ptr_u *)local_50 = a1;
        *(uint64_u *)&local_50[8] = v13;
        *(ptr_u *)&local_40[16] = (void *)sub_1408d04c0;
        *(ptr_u *)&local_40[24] = (void *)sub_140004380;
        sub_1402e5b80(4, local_40);
    }
    return;
}

int8_t sub_143d0eba0(uint64_t a1, uint32_t a2)
{
    struct s_143d0eba0_32 *v1;
    struct s_140441670_0 *v2;
    uint32_t v3;
    uint64_t v4, v5, v7, v14, v18;
    struct s_143d0eba0_34 *v6;
    struct s_143d0eba0_36 *v8;
    uint16_t v9, v10, v16;
    struct s_143d0eba0_38 *v11, *v12;
    struct s_143d0eba0_39 *v13;
    struct s_143d0eba0_40 *v15;
    uint128_t v17;
    uint8_t local_50[8];
    uint8_t local_48[24];

    v1 = (struct s_143d0eba0_32 *)sub_1451f53e0(a2);
    if (v1 == NULL || v1->f0x30_8 == 3) {
        return 0;
    }
    v2 = (struct s_140441670_0 *)sub_14507deb0(a2);
    if (v2 == NULL) {
        return 0;
    }
    sub_144e3ba40(a1, local_50);
    v3 = *(uint32_u *)local_50;
    v4 = (uint32_t)(uint16_t)v3 << 4;
    v5 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + v4;
    if (*(uint16_u *)(v5 + 8) == (uint16_t)(v3 >> 16)) {
        v6 = *(ptr_u *)v5;
        if (v6 != NULL) {
            v7 = v6->f0xf8_64;
            v8 = *(ptr_u *)(v6->f0x8_64 + 32);
            if (v8->f0x10_8 == 6) {
                v9 = *(uint16_u *)&local_50[4];
                if (v9 != 0xfffe) {
                    if (v8->f0x88_64 != 0) {
                        v10 = (uint16_t)sub_1403dc2f0(v6, v9);
                        if (v10 == 0xffff) goto L_b11;
                        v7 = v7 & *(uint64_u *)(v8->f0x88_64 + ((uint32_t)v10 << 4));
                    }
                }
            }
            if ((v7 >> 19) & 1) {
                return 0;
            }
        }
    }
L_b11:
    v11 = *(ptr_u *)(*(uint64_u *)&g_14abbf348 + 40);
    v12 = (void *)v11 + v4;
    if (*(uint16_u *)((void *)v12 + 8) != (uint16_t)(v3 >> 16)) {
        return 1;
    }
    v13 = *(ptr_u *)v12;
    if (v13 == NULL) {
        v11 = v12;
        return 1;
    }
    v11 = (struct s_143d0eba0_38 *)v13->f0x8_64;
    v14 = v13->f0xf8_64;
    v15 = (struct s_143d0eba0_40 *)v11->f0x20_64;
    if (v15->f0x10_8 == 6) {
        v16 = *(uint16_u *)&local_50[4];
        if (v16 != 0xfffe) {
            if (v15->f0x88_64 != 0) {
                v11 = (struct s_143d0eba0_38 *)sub_1403dc2f0(v13, v16);
                if ((uint16_t)(uint64_t)v11 == 0xffff) {
                    return 1;
                }
                v11 = (struct s_143d0eba0_38 *)(uint64_t)((uint32_t)(uint16_t)(uint64_t)v11 << 4);
                v14 = v14 & *(uint64_u *)((void *)v11 + v15->f0x88_64);
            }
        }
    }
    if (((uint8_t)v14 & 4) != 0) {
        v17 = *(uint128_u *)&g_14ab440c8;
        *(uint64_u *)&local_48[16] = *(uint64_u *)&g_14ab440d8;
        v18 = *(uint64_u *)local_50;
        *(uint128_t *)local_48 = v17;
        v11 = (struct s_143d0eba0_38 *)sub_140441670(v2, v18, local_48);
        if ((uint8_t)(uint64_t)v11 == 0) {
            return 0;
        }
    }
    return 1;
}

int8_t sub_143d0ed20(struct s_143d0ed20_0 *a1)
{
    struct s_143d0ed20_32 *v1;
    uint64_t v2, v4;
    struct s_143d0ed20_33 *v3;
    uint8_t v5;

    v1 = (struct s_143d0ed20_32 *)a1->f0xc8_64;
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        v2 = sub_140830a60(v1->f0x9c_32);
        v3 = (struct s_143d0ed20_33 *)((v2 & 0xffffffffffffff00) | 1);
        if (v2 != 0) {
            return (uint64_t)v3;
        }
    }
    v3 = (struct s_143d0ed20_33 *)a1->f0xd0_64;
    if (__builtin_expect(!!(v3 != NULL), 0)) {
        v4 = sub_140830a60(v3->f0x9c_32);
        v3 = (struct s_143d0ed20_33 *)((v4 & 0xffffffffffffff00) | 1);
        if (v4 != 0) {
            return (uint64_t)v3;
        }
    }
    v5 = a1->f0xd8_8;
    if (__builtin_expect(!!((v5 & 1) != 0), 0)) {
        return ((uint64_t)v3 & 0xffffffffffffff00) | 1;
    }
    return ((uint64_t)v3 & 0xffffffffffffff00) | ((v5 & 2) >> 1);
}

void sub_143d0eda0(void *a1)
{
    uint64_t rdi;
    uint64_t v1, v11, v27, v29;
    struct s_143d0eda0_34 *v2, *v28;
    uint16_t v3, v12, v26;
    uint32_t v4, v10, v14, v16, v21, v22;
    struct s_143d0eda0_36 *v5;
    uint8_t v6, v7, v24;
    struct s_143d0eda0_37 *v8;
    struct s_143d0eda0_38 *v9;
    struct s_143d0eda0_39 *v13;
    struct s_143d0f200_0 *v15;
    struct s_144e40a00_0 *v17;
    struct s_143d0eda0_40 *v18;
    void *v19, *v25;
    struct s_143d0eda0_41 *v20;
    uint128_t v23;
    uint64_t local_cc0;
    uint64_t local_cb8;
    uint8_t local_cb0[4];
    uint32_t local_cac;
    uint8_t local_ca8[9];
    uint128_t local_c98;
    uint8_t local_c88[16];
    uint128_t local_c78;
    uint128_t local_c68;
    uint128_t local_c58;
    uint128_t local_c48;
    uint128_t local_c38;
    uint8_t local_c28[16];
    uint8_t local_c18[1680];
    uint8_t local_588[1312];

    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5026;
    if (__builtin_expect(!!(*(uint16_u *)v1 == 0), 1)) {
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        *(uint64_u *)local_ca8 = 0;
        v2 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
        v3 = v2->f0x13a4_16;
        *(uint8_t *)&local_ca8[8] = v3 == 0;
        if (__builtin_expect(!!(v3 != 0), 0)) {
            v4 = (rdi & 0xffffffffffffff00) | 1;
        } else {
            *(ptr_u *)local_ca8 = (void *)&g_14aad4568;
            sub_1400fd6e0(&g_14aad4568);
            v4 = 0;
        }
    } else {
        *(uint64_u *)local_ca8 = 0;
        *(uint8_t *)&local_ca8[8] = 0;
        v4 = (rdi & 0xffffffffffffff00) | 1;
    }
    v5 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
    v6 = v5->f0x8_8;
    if (v6 != 0) {
        v7 = v6;
    } else {
        sub_1455db994();
        v8 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
        v7 = v8->f0x8_8;
    }
    if (__builtin_expect(!!(*(uint16_u *)v1 == 0), 1)) {
        if (v7 == 0) {
            sub_1455db994();
            v9 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
            v7 = v9->f0x8_8;
        }
        v10 = (v1 & 0xffffffffffffff00) | (uint8_t)(*(uint16_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5028) != 0);
    } else {
        v10 = 0;
    }
    if (v7 == 0) {
        sub_1455db994();
    }
    local_cac = v4;
    *(uint32_u *)local_cb0 = v10;
    if ((uint8_t)v10 == 0) {
        local_cc0 = 0;
        local_cb8 = 0;
    } else {
        v11 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5024;
        v12 = *(uint16_u *)v11;
        *(uint16_u *)v11 = (uint32_t)v12 + 1;
        if (v12 == 0) {
            local_cc0 = (uint64_t)&g_14aad4568;
            sub_1400716e0(&g_14aad4568);
            local_cb8 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5024;
        } else {
            local_cb8 = v11;
            local_cc0 = (uint64_t)&g_14aad4568;
        }
    }
    v13 = *(ptr_u *)a1;
    v14 = v13->f0x9c_32;
    v15 = (struct s_143d0f200_0 *)sub_140830a60(v14);
    if (v15 == NULL) {
        v16 = v14;
    } else {
        sub_143d0f200(v15);
        v13 = *(ptr_u *)a1;
        v16 = v13->f0x9c_32;
    }
    v17 = (struct s_144e40a00_0 *)sub_144db7a10(v16);
    sub_144ee9d60(local_588, v13);
    sub_1451f54f0(local_c18, local_588, 0);
    *(ptr_u *)local_c88 = local_c18;
    *(uint64_u *)&local_c88[8] = 0;
    sub_14033c5e0(local_c88);
    v18 = *(ptr_u *)local_c88;
    while (v18 != NULL) {
        if ((uint8_t)sub_143d0eba0(v18->f0x658_64, v18->f0x664_32) == 0) goto continue_b33;
        v19 = (void *)v18 + 1360;
        v20 = (struct s_143d0eda0_41 *)sub_1451f53e0(v18->f0x664_32);
        sub_140f6b510(v19, local_c28);
        v21 = v18->f0x674_32;
        local_c78 = *(uint128_t *)((void *)v18 + 1424);
        sub_140aa8120(&local_c78, v21, &local_c38);
        if ((uint8_t)sub_1407f5c70(v18->f0x59c_32) != 0) {
            v22 = 0;
        } else {
            v22 = v18->f0x670_32;
        }
        if (__builtin_expect(!!(((uint32_t)28 >> (v20->f0x30_32 & 0x1f)) & 1), 1)) {
            sub_144e40a00(sub_1450bb780(v20->f0x9c_32), &local_c98);
        } else {
            local_c98 = 0;
        }
        sub_144e40a00(v17, &local_c48);
        v23 = v_fsub32x4(local_c98, local_c48);
        local_c68 = local_c38;
        local_c58 = v23;
        sub_143d0f240(*(uint64_u *)a1, &local_c68, v20, &local_c58, v22);
    continue_b33:
        sub_14033c5e0(local_c88);
        v18 = *(ptr_u *)local_c88;
    }
    sub_1451f5410(local_c18);
    v24 = local_cac;
    if (*(uint8_t *)local_cb0 != 0) {
        v25 = (void *)local_cb8;
        v26 = *(uint16_u *)v25;
        *(uint16_u *)v25 = v26 - 1;
        if (v26 == 1) {
            v27 = *(uint64_u *)(local_cc0 + 24);
            if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1), 0)) {
                v28 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
                v28->f0x1440_8 = 1;
                v29 = sub_1400063f0();
                v28->f0x1438_64 = v29;
            } else {
                v29 = *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5176);
            }
            if (v29 != v27) {
                sub_1402c59f0(local_cc0);
            }
        }
    }
    if (v24 == 0) {
        sub_14098cf70(local_ca8);
    }
    return;
}

void sub_143d0f200(struct s_143d0f200_0 *a1)
{
    if (a1->f0xdc_32 < *(uint32_u *)&g_14abbef44) {
        sub_143d0fb40(a1, 0);
        sub_143d0fb60(a1, 0);
        a1->f0xd8_8 = a1->f0xd8_8 & 0xfc;
        a1->f0xdc_32 = *(uint32_u *)&g_14abbef44;
    }
    return;
}

void sub_143d0f240(struct s_143d0f240_0 *a1, void *a2, struct s_143d0f240_2 *a3, uint64_t a4, uint32_t a5)
{
    uint32_t v1;
    float v2, v35;
    struct s_143d0f240_32 *v3;
    uint64_t v4, v24, v25;
    struct s_143d0f240_33 *v5;
    struct s_143d0f240_34 *v6;
    struct s_143d0f240_35 *v7, *v8, *v9, *v10;
    bool v11, v12, v13, v15, v21;
    uint8_t v14, v41, v42;
    struct s_143d0f240_36 *v16;
    uint128_t v17, v18, v19, v20, v22, v23, v26, v28, v29, v30, v31, v32, v33, v34, v36, v37, v38, v39,
        v40;
    void *v27;
    uint8_t local_e0[4];
    uint8_t local_dc[4];
    uint64_t local_d8;
    uint64_t local_d0;
    uint64_t local_c8;
    uint64_t local_c0;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;

    local_d8 = a4;
    v1 = a1->f0x9c_32;
    v2 = as_f32(a5);
    v3 = (struct s_143d0f240_32 *)sub_144e2a320(v1);
    v4 = sub_1450bb780(v1);
    v5 = (struct s_143d0f240_33 *)v3->f0x20_64;
    v6 = (struct s_143d0f240_34 *)v3->f0x28_64;
    local_c0 = v4;
    v7 = (struct s_143d0f240_35 *)sub_1454c0f00(v1);
    if (v6 == NULL) {
        v8 = v7;
        v9 = NULL;
    } else {
        v8 = (struct s_143d0f240_35 *)sub_1454c0f00(v6->f0x9c_32);
        v9 = v8;
    }
    local_c8 = (uint64_t)v5;
    if (v5 == NULL) {
        v10 = NULL;
    } else {
        v8 = (struct s_143d0f240_35 *)sub_1454c0f00(v5->f0x9c_32);
        v10 = v8;
    }
    v11 = v7 == NULL;
    if (v11) {
        *(uint32_u *)local_dc = 0;
    } else {
        v8 = (struct s_143d0f240_35 *)(((uint64_t)v8 & 0xffffffffffffff00) | (uint8_t)(v7->f0x10_32 != 0));
        *(uint32_u *)local_dc = (uint32_t)(uint64_t)v8;
    }
    v12 = v9 == NULL;
    if (v12) {
        *(uint32_u *)local_e0 = 0;
    } else {
        *(uint32_u *)local_e0 = ((uint64_t)v8 & 0xffffffffffffff00) | (uint8_t)(v9->f0x10_32 != 0);
    }
    local_d0 = (uint64_t)v6;
    v13 = v10 == NULL;
    if (__builtin_expect(!!(v13), 1)) {
        v14 = 0;
    } else {
        v14 = v10->f0x10_32 != 0;
    }
    if (__builtin_expect(!!((uint8_t)sub_140087a90((uint8_t)v3->f0x14_32, v3->f0x18_8) == 0), 0)) {
        return;
    }
    v15 = a3 == NULL;
    if (!v15) {
        if (__builtin_expect(!!(a3->f0x30_8 == 2 && (uint8_t)(a3->f0xfa_8 - 12) <= 2), 1)) {
            v16 = (struct s_143d0f240_36 *)sub_144e2a320(a3->f0x9c_32);
            if (__builtin_expect(!!((uint8_t)sub_140087a90((uint8_t)v16->f0x14_32, v16->f0x18_8) != 0), 1)) {
                local_98 = *(uint128_t *)a2;
                sub_143d0f620(a1, a3, &local_98);
            }
        }
    }
    v17 = *(uint128_t *)a2;
    v18 = v_shuffle32x4(v_fmul32x4(v17, *(uint128_u *)local_d8), 0, 0, 1, 2, 7);
    v19 = v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7));
    v20 = v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7));
    if (!v15) {
        v21 = f32_unordered(v2, 0.0f);
        if (!f32_lessgreater(v2, 0.0f) && !v21) {
            if (as_f32((uint32_t)v20) > 0.0f) {
                ((void (*)(FD_ANYARGS))sub_14033c480)(*(uint64_u *)(local_c0 + 8),   &v22);
                if (((uint32_t)28 >> (a3->f0x30_32 & 0x1f)) & 1) {
                    ((void (*)(FD_ANYARGS))sub_14033c480)(*(uint64_u *)(sub_1450bb780(a3->f0x9c_32) + 8),   &v23);
                    v22 = insert128(v23, as_u32(as_f32((uint32_t)v23) + as_f32((uint32_t)v22)), 0, 32);
                }
                v2 = as_f32((uint32_t)v_select32x4(insert128(v22, (uint32_t)-(int32_t)(as_f32((uint32_t)v22) != 0.0f), 0, 32), insert128(v20, as_u32(as_f32((uint32_t)v20) / as_f32((uint32_t)v22)), 0, 32), (uint128_t)as_u32(v2)));
                v17 = *(uint128_t *)a2;
            }
        }
    }
    v24 = (__clobbered_r8 & 0xffffffffffffff00) | 1;
    v25 = (__clobbered_r9 & 0xffffffffffffff00) | 1;
    v26 = v_fmul32x4(v_shuffle32x4((uint128_t)as_u32(v2), (uint128_t)as_u32(v2), 0, 0, 0, 0), v17);
    local_a8 = v26;
    sub_1438341d0(a1, &local_a8, v24, v25);
    v27 = (void *)local_d8;
    v28 = (uint32_t)v20;
    v29 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v28, v28, 0, 0, 0, 0)), *(uint128_t *)a2, *(uint128_u *)v27);
    v30 = v_shuffle32x4(v_fmul32x4(v29, v29), 0, 0, 1, 2, 7);
    v31 = v_fadd32x4(v_shuffle32x4(v30, v30, 0, 2, 4, 6), v_shuffle32x4(v30, v30, 1, 3, 5, 7));
    v32 = v_fadd32x4(v_shuffle32x4(v31, v31, 0, 2, 4, 6), v_shuffle32x4(v31, v31, 1, 3, 5, 7));
    v33 = rsqrtps(v32);
    v34 = v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v33, v33), v32), u128(0x3f0000003f000000, 0x3f0000003f000000)), v33, v33);
    v35 = as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v32)), 0, 32) & insert128(v34, as_u32(as_f32((uint32_t)v34) * as_f32((uint32_t)v32)), 0, 32)));
    if (v35 != 0.0f) {
        v36 = v_shuffle32x4(v_fmul32x4(v26, v26), 0, 0, 1, 2, 7);
        v37 = v_fadd32x4(v_shuffle32x4(v36, v36, 0, 2, 4, 6), v_shuffle32x4(v36, v36, 1, 3, 5, 7));
        v38 = v_fadd32x4(v_shuffle32x4(v37, v37, 0, 2, 4, 6), v_shuffle32x4(v37, v37, 1, 3, 5, 7));
        v39 = rsqrtps(v38);
        v40 = (uint32_t)v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v38) & (uint32_t)v_fmul32x4(v_fmul32x4(v38, 0x3dcccccd), v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v39, v39), v38), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v39, v39));
        local_b8 = v_fmul32x4(v_fmul32x4(v34, v29), v_shuffle32x4(v40, v40, 0, 0, 0, 0));
        ((void * (*)(FD_ANYARGS))sub_1438341d0)(a1, &local_b8, v24, v25,   &v27);
    }
    if ((v11 | *(uint8_t *)local_dc) != 0) {
        return;
    }
    if (__builtin_expect(!!((v14 | *(uint8_t *)local_e0 | (v7->f0x10_32 == 0)) != 0), 0)) {
        return;
    }
    v41 = 1;
    if (__builtin_expect(!!(v12), 0)) {
        v42 = 1;
    } else {
        v42 = v9->f0x10_32 == 0;
    }
    if (!v13) {
        v41 = v10->f0x10_32 == 0;
    }
    if (__builtin_expect(!!(v15 || a3->f0x30_8 != 2), 0)) {
        return;
    }
    if ((((v42 & v41) ^ 1) | ((a3->f0xfa_8 & 0xfe) != 12)) != 0) {
        return;
    }
    if (local_d0 != 0) {
        sub_1438355e0(v3->f0x28_64);
    }
    if (local_c8 != 0) {
        sub_1438355e0(v3->f0x20_64); return;
    }
    return;
}

void sub_143d0f620(struct s_143d0f620_0 *a1, struct s_143d0f620_1 *a2, void *a3)
{
    struct s_140a06070_0 *v1;
    void *v2;
    uint128_t v3, v4, v7, v8, v10, v11;
    uint32_t v5, v6, v25, v26;
    bool v9, v14, v17;
    struct s_143d0f620_32 *v12;
    uint64_t v13, v19, v20, v22;
    struct s_143d0f620_33 *v15;
    uint8_t v16, v21, v24, v28, v29;
    struct s_143d0f620_34 *v18;
    struct s_143d0f620_35 *v23;
    struct s_143d0f9d0_0 *v27;
    struct s_143d0fa20_2 *v30;
    struct s_143d0fa20_0 *v31;
    uint8_t local_e4;
    uint8_t local_e3;
    uint8_t local_e2;
    uint8_t local_e1;
    uint64_t local_e0;
    uint64_t local_d8;
    uint64_t local_d0;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;

    if ((((void *)a1 == a2) | (a1 == NULL)) != 0) {
        return;
    }
    v1 = (struct s_140a06070_0 *)sub_140830a60(a1->f0x9c_32);
    v2 = (void *)sub_140830a60(a2->f0x9c_32);
    if ((uint8_t)sub_143d0f910(v1, v2) == 0) {
        return;
    }
    v3 = *(uint128_t *)((void *)a1 + 80);
    v5 = a1->f0x9c_32;
    v4 = *(uint128_t *)a3;
    local_e0 = (uint64_t)v1;
    local_d8 = (uint64_t)v2;
    local_b8 = v3;
    sub_140a06b20(&local_b8, v5, &local_98);
    v6 = a2->f0x9c_32;
    v7 = v_shuffle32x4(v_fmul32x4(v4, local_98), 0, 0, 1, 2, 7);
    v8 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
    local_c8 = *(uint128_t *)((void *)a2 + 80);
    v9 = 0.0f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7)));
    sub_140a06b20(&local_c8, v6, &local_a8);
    v10 = v_shuffle32x4(v_fmul32x4(v4, local_a8), 0, 0, 1, 2, 7);
    v11 = v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7));
    v12 = (struct s_143d0f620_32 *)sub_144e2a320(v5);
    v13 = v12->f0x28_64;
    v14 = v12->f0x20_64 == 0;
    local_e1 = v13 != 0;
    v15 = (struct s_143d0f620_33 *)sub_1454c0f00(v5);
    local_e4 = 1;
    if (v15 == NULL) {
        v16 = 1;
    } else {
        v16 = v15->f0x10_32 == 0;
    }
    local_e2 = v16;
    v17 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7))) >= 0.0f;
    v18 = (struct s_143d0f620_34 *)sub_144e2a320(v6);
    v19 = v18->f0x20_64;
    v20 = v18->f0x28_64;
    local_d0 = v19;
    v21 = (v19 == 0) & v17;
    v22 = ((uint64_t)v5 & 0xffffffffffffff00) | v21;
    local_e3 = v20 != 0;
    v23 = (struct s_143d0f620_35 *)sub_1454c0f00(v6);
    if (__builtin_expect(!!(v23 != NULL), 0)) {
        local_e4 = v23->f0x10_32 == 0;
    }
    v24 = v14 & v9;
    v25 = ((uint64_t)&local_a8 & 0xffffffffffffff00) | v24;
    if (v21 == 0) {
        v26 = v9 ? (uint32_t)v14 : (uint32_t)(v13 == 0);
        if (__builtin_expect(!!((uint8_t)v26 == 1 && ((v17 | local_e3) & local_e4) != 0), 0)) {
            v27 = (struct s_143d0f9d0_0 *)local_e0;
            v22 = v25;
            sub_143d0f9d0(v27, v22); return;
        }
        v28 = v26;
    } else {
        v28 = v9 ? (uint32_t)v14 : (uint32_t)(v13 == 0);
    }
    v29 = v17 ? (uint32_t)(local_d0 == 0) : (uint32_t)(v20 == 0);
    if ((((v9 | local_e1) ^ v24) & local_e2) == 1 && v29 != 0) {
        v27 = (struct s_143d0f9d0_0 *)local_d8;
        sub_143d0f9d0(v27, v22); return;
    }
    v30 = (struct s_143d0fa20_2 *)local_d8;
    v31 = (struct s_143d0fa20_0 *)local_e0;
    if (__builtin_expect(!!((v29 & v28) == 1), 1)) {
        sub_143d0fa20(v31, v24, v30, v21); return;
    }
    return;
}

int32_t sub_143d0f910(struct s_140a06070_0 *a1, void *a2)
{
    struct s_143d0f910_32 *v1, *v3, *v6, *v8;
    uint64_t v2;
    uint32_t v4;
    struct s_143d0f910_33 *v5;
    struct s_143d0f910_34 *v7;

    if (a1 == a2 || a1 == NULL || a2 == NULL) {
        return 0;
    }
    v1 = (struct s_143d0f910_32 *)sub_140a06070(a1);
    v2 = 0;
    v3 = NULL;
    v4 = 100;
    do {
        v2 = (v2 & 0xffffffffffffff00) | 1;
        if (v1 == NULL) {
            return v2;
        }
        if (v1 == a2) {
            return 0;
        }
        v5 = (struct s_143d0f910_33 *)v1->f0xc8_64;
        if (v5 == NULL) {
            v6 = NULL;
        } else {
            v6 = (struct s_143d0f910_32 *)sub_140830a60(v5->f0x9c_32);
        }
        v7 = (struct s_143d0f910_34 *)v1->f0xd0_64;
        if (v7 == NULL) {
            v8 = NULL;
        } else {
            v8 = (struct s_143d0f910_32 *)sub_140830a60(v7->f0x9c_32);
        }
        if (v6 != NULL && v6 != v3) goto continue_b16;
        if (v8 == NULL || v8 == v3) {
            return v2;
        }
        v6 = v8;
    continue_b16:
        v3 = v1;
        v4 = v4 - 1;
        v1 = v6;
    } while (v4 != 0);
    return v2;
}

void sub_143d0f9d0(struct s_143d0f9d0_0 *a1, uint8_t a2)
{
    struct s_143d0f9d0_32 *v1;
    uint8_t v2;

    if (a2 == 0) {
        v1 = (struct s_143d0f9d0_32 *)a1->f0xd0_64;
        v2 = 2;
    } else {
        v1 = (struct s_143d0f9d0_32 *)a1->f0xc8_64;
        v2 = 1;
    }
    if (v1 != NULL) {
        if (sub_140830a60(v1->f0x9c_32) != 0) {
            return;
        }
    }
    a1->f0xd8_8 = a1->f0xd8_8 | v2;
    return;
}

void sub_143d0fa20(struct s_143d0fa20_0 *a1, uint8_t a2, struct s_143d0fa20_2 *a3, uint8_t a4)
{
    bool v1, v5;
    struct s_143d0fa20_33 *v2;
    uint8_t v3;
    struct s_143d0fa20_32 *v4;
    struct s_143d0fa20_35 *v6;
    struct s_143d0fa20_34 *v7;

    v1 = a2 == 0;
    if (v1) {
        v2 = (struct s_143d0fa20_33 *)a1->f0xd0_64;
        if (v2 != NULL) {
            if (sub_140830a60(v2->f0x9c_32) != 0) {
                return;
            }
        }
        if ((a1->f0xd8_8 & 2) != 0) {
            return;
        }
        v3 = 1;
    } else {
        v4 = (struct s_143d0fa20_32 *)a1->f0xc8_64;
        if (v4 != NULL) {
            if (sub_140830a60(v4->f0x9c_32) != 0) {
                v3 = 0;
                goto L_b8;
            }
        }
        if ((a1->f0xd8_8 & 1) == 0) {
            v3 = 1;
        } else {
            v3 = 0;
        }
    }
L_b8:
    v5 = a4 == 0;
    if (v5) {
        v6 = (struct s_143d0fa20_35 *)a3->f0xd0_64;
        if (v6 != NULL) {
            if (sub_140830a60(v6->f0x9c_32) != 0) {
                return;
            }
        }
        if (((v3 ^ 1) | ((a3->f0xd8_8 & 2) >> 1)) != 0) {
            return;
        }
    } else {
        v7 = (struct s_143d0fa20_34 *)a3->f0xc8_64;
        if (v7 != NULL) {
            if (sub_140830a60(v7->f0x9c_32) != 0) {
                return;
            }
        }
        if ((v3 & (a3->f0xd8_8 ^ 1)) == 0) {
            return;
        }
    }
    if (v1) {
        sub_143d0fb60(a1, a3);
    } else {
        sub_143d0fb40(a1, a3);
    }
    if (v5) {
        sub_143d0fb60(a3, a1); return;
    }
    sub_143d0fb40(a3, a1); return;
}

void sub_143d0fb40(void *a1, struct s_143d0fb40_1 *a2)
{
    struct s_141a013d0_1 *v1;

    if (a2 == NULL) {
        v1 = NULL;
    } else {
        v1 = (struct s_141a013d0_1 *)(a2->f0x8_64 & 0xfffffffffffffff0);
    }
    sub_141a013d0(a1 + 200, v1); return;
}

void sub_143d0fb60(void *a1, struct s_143d0fb60_1 *a2)
{
    struct s_141a013d0_1 *v1;

    if (a2 == NULL) {
        v1 = NULL;
    } else {
        v1 = (struct s_141a013d0_1 *)(a2->f0x8_64 & 0xfffffffffffffff0);
    }
    sub_141a013d0(a1 + 208, v1); return;
}

uint64_t sub_143d0fb80(uint32_t a1)
{
    struct s_143d0fb80_32 *v1;

    v1 = (struct s_143d0fb80_32 *)sub_144e2a320(a1);
    if (v1 == NULL) {
        return 0;
    }
    return sub_140830ac0(v1->f0x3c_32);
}

struct s_143d0fbb0_16 *sub_143d0fbb0(void *a1)
{
    struct s_143d0fbb0_16 *v1;
    struct s_1452dfd90_0 *v2;

    v1 = (struct s_143d0fbb0_16 *)sub_140830b10(*(uint32_u *)(*(uint64_u *)a1 + 156));
    if (__builtin_expect(!!(v1 == NULL), 1)) {
        return v1;
    }
    if (v1->f0xc0_64 != 0) {
        sub_140004b40(&g_14abbf350);
        v2 = (struct s_1452dfd90_0 *)v1->f0xc0_64;
        if (v2 != NULL) {
            sub_1452dfd90(v2, (void *)v1 + 192);
        }
        v1->f0xc0_64 = 0;
        return sub_144d9dab0(&g_14abbf350);
    }
    return v1;
}

void sub_143d0fc20(struct s_143d0fc20_0 *a1)
{
    struct s_143d0fc20_33 *v1;
    uint32_t v2;
    struct s_143d0fc20_35 *v3;

    v1 = (struct s_143d0fc20_33 *)sub_140830b10(*(uint32_u *)(a1->f0x0_64 + 156));
    if (v1 == NULL) {
        return;
    }
    v2 = *(uint32_u *)(sub_140830a50(v1->f0x8_64) + 156);
    v3 = (struct s_143d0fc20_35 *)sub_1405ef460(v2);
    sub_143d0fcc0(v3->f0x8_64, a1->f0x8_64); return;
}

void sub_143d0fc70(struct s_143d0fc70_0 *a1)
{
    struct s_143d0fc70_33 *v1;
    struct s_143d0fc70_34 *v2;
    struct s_143d0fc70_35 *v3;

    v1 = (struct s_143d0fc70_33 *)sub_140830b10(*(uint32_u *)(a1->f0x0_64 + 156));
    if (v1 != NULL) {
        v2 = (struct s_143d0fc70_34 *)sub_140830ac0(v1->f0xb0_32);
        if (v2 != NULL) {
            v3 = (struct s_143d0fc70_35 *)sub_1405ef460(v2->f0x9c_32);
            sub_143d0fcc0(v3->f0x8_64, a1->f0x8_64); return;
        }
    }
    return;
}

void sub_143d0fcc0(uint64_t a1, struct s_143d0fcc0_1 *a2)
{
    uint64_t v1;
    uint32_t v2, v4;
    struct s_143d0fcc0_32 *v3;
    struct s_143d0fcc0_33 *v5;
    struct s_143d0fcc0_34 *v6;
    uint128_t v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22;
    uint8_t local_a8[32];
    uint128_t local_88;
    uint128_t local_78;
    uint8_t local_68[16];

    if (a2 == NULL) {
        return;
    }
    v1 = a1 & 0xfffffffffffffff0;
    v2 = *(uint32_u *)(v1 + 156);
    v3 = (struct s_143d0fcc0_32 *)sub_1454c0f00(v2);
    v4 = a2->f0x9c_32;
    v5 = (struct s_143d0fcc0_33 *)sub_1454c0f00(v4);
    if ((v3 == NULL || v3->f0x10_32 == 0) && (v5 == NULL || v5->f0x10_32 == 0)) {
        v6 = (struct s_143d0fcc0_34 *)sub_144e2a320(v2);
        v7 = *(uint128_t *)(v1 + 80);
        v8 = v6->f0x1a4_32;
        local_78 = v7;
        sub_140a06b20(&local_78, v2, local_a8);
        v9 = v_fmul32x4(v_shuffle32x4(v8, v8, 0, 0, 0, 0), *(uint128_u *)local_a8);
        v10 = *(uint32_u *)(sub_144e2a320(v4) + 420);
        local_88 = v7;
        sub_140a06b20(&local_88, v2, local_a8);
        v11 = *(uint128_t *)(v1 + 112);
        v12 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v11, v11, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v13 = *(uint128_t *)((void *)a2 + 112);
        v14 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v13, v13, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v15 = v_fadd32x4(v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v12, v12, 1, 3), v11), v_fmuladd32x4(u128(0x8000000080000000, 0xc2000000c2000000), v_shuffle64x2(v14, v14, 1, 3), v_fneg32x4(v13)));
        v16 = v_shuffle32x4(v_fmul32x4(v15, v15), 0, 0, 1, 2, 7);
        v17 = v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7));
        v18 = v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7));
        v19 = rsqrtps(v18);
        v20 = v_shuffle32x4(v_fmul32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v18) & v_fmul32x4(v15, v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v19, v19), v18), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v19, v19)), v_fmuladd32x4(v_shuffle32x4(v10, v10, 0, 0, 0, 0), *(uint128_u *)local_a8, v_fneg32x4(v9))), 0, 0, 1, 2, 7);
        v21 = v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7));
        v22 = v_fadd32x4(v_shuffle32x4(v21, v21, 0, 2, 4, 6), v_shuffle32x4(v21, v21, 1, 3, 5, 7));
        if (0.5f > f32_max_x86(as_f32((uint32_t)(v22 ^ u128(0x8000000080000000, 0x8000000080000000))), as_f32((uint32_t)v22))) {
            *(ptr_u *)local_a8 = local_68;
            *(ptr_u *)&local_a8[8] = (void *)sub_143d0fec0;
            *(uint64_u *)local_68 = v1;
            *(ptr_u *)&local_68[8] = a2;
            *(ptr_u *)&local_a8[16] = (void *)sub_1408d04c0;
            *(ptr_u *)&local_a8[24] = (void *)sub_140004380;
            sub_1402e5b80(6, local_a8);
        }
    }
    return;
}

void sub_143d0fec0(struct s_143d0fec0_0 *a1)
{
    struct s_143d0fec0_33 *v1;
    struct s_143d0fec0_34 *v2;
    struct s_143d0fec0_35 *v3;

    if (__builtin_expect(!!((uint8_t)sub_143832ec0(a1->f0x0_64, a1->f0x8_64) == 0), 1)) {
        return;
    }
    v1 = (struct s_143d0fec0_33 *)sub_140830a60(*(uint32_u *)(a1->f0x0_64 + 156));
    v2 = (struct s_143d0fec0_34 *)v1->f0xc8_64;
    if (v2 != NULL) {
        if ((uint64_t)v1 == sub_140830a60(v2->f0x9c_32)) {
            sub_143d0fb40(v1, 0);
        }
    }
    v3 = (struct s_143d0fec0_35 *)v1->f0xd0_64;
    if (v3 != NULL) {
        if ((uint64_t)v1 == sub_140830a60(v3->f0x9c_32)) {
            sub_143d0fb60(v1, 0); return;
        }
    }
    return;
}

void sub_143d0ff40(struct s_143d0ff40_0 *a1)
{
    uint32_t v1;
    uint128_t v2;

    v1 = a1->f0x14_32;
    a1->f0x14_32 = (v1 & 0xffffffbf) | (((uint32_t)((v1 >> 6) & 1) - 1) & 0x40);
    a1->f0x1a4_64 = a1->f0x1a4_64 ^ 0x8000000080000000;
    *(uint128_t *)&a1->f0x1b0_64 = v_shuffle32x4((uint128_t)a1->f0x1b0_64 ^ u128(0x8000000080000000, 0x8000000080000000), (uint128_t)a1->f0x1b8_64, 0, 1, 5, 4);
    v2 = a1->f0x4c_64;
    a1->f0x4c_64 = v_shuffle32x4(v2, v2, 1, 0, 6, 7);
    return;
}

void sub_143d0ffb0(struct s_143d0ffb0_0 *a1)
{
    uint64_t v1, v6, v8;
    void *v2;
    struct s_143d0ffb0_32 *v3;
    uint32_t v4, v9;
    struct s_143d0ffb0_34 *v5;
    uint8_t v7;
    uint128_t v10, v11;
    uint8_t local_98[16];
    uint8_t local_88[32];

    v1 = a1->f0x8_64 & 0xfffffffffffffff0;
    if ((*(uint8_t *)(v1 + 54) & 6) != 0 || (*(uint8_t *)(v1 + 49) & 0x41) != 0) {
        v2 = (void *)sub_1450bb780(*(uint32_u *)(v1 + 156));
        VCALL(v2, 59)(v2, 0, 0, 0);
    }
    v3 = (struct s_143d0ffb0_32 *)a1->f0x20_64;
    if (v3 != NULL) {
        v4 = v3->f0x9c_32;
        if (*(uint32_u *)(sub_1454c0f00(v4) + 16) == 0) {
            sub_143d10190(sub_1405ef460(v4));
        }
    }
    if (a1->f0x28_64 != 0) {
        sub_143d10190(a1);
    }
    v5 = (struct s_143d0ffb0_34 *)sub_14113c280(*(uint32_u *)(v1 + 156));
    if (v5 != NULL && v5->f0x10_32 == 0) {
        if (*(uint8_t *)(v1 + 48) != 2 || *(uint8_t *)(v1 + 250) != 14) {
            sub_1405f1c90(a1);
            v6 = a1->f0x8_64;
            v7 = a1->f0x14_32;
            v8 = sub_140a06b70(v6, v7);
            v9 = a1->f0x1c0_32;
            v10 = a1->f0x1c4_32;
            sub_140c45e50(v6, v7, local_88);
            v11 = *(uint32_u *)&local_88[4];
            sub_14113c1f0(a1->f0x8_64, (uint8_t)a1->f0x14_32, local_98);
            sub_143bfcc20(v5, *(uint32_u *)&local_98[4], v11, v10, v9, (uint8_t)v8);
        } else {
            sub_143bfc640(v5);
        }
    }
    a1->f0x1e4_8 = a1->f0x1e4_8 | 4;
    a1->f0x70_32 = *(uint32_u *)&g_14abbef40;
    a1->f0x74_32 = 0xffffffff;
    *(uint64_u *)local_98 = v1;
    *(ptr_u *)local_88 = local_98;
    *(ptr_u *)&local_98[8] = a1;
    *(ptr_u *)&local_88[8] = (void *)sub_143d11520;
    *(ptr_u *)&local_88[16] = (void *)sub_1408d04c0;
    *(ptr_u *)&local_88[24] = (void *)sub_140004380;
    sub_1402e5b80(6, local_88);
    return;
}

void sub_143d10190(struct s_143d10190_0 *a1)
{
    struct s_143d10190_32 *v1;
    uint64_t v2, v3, v15, v16, v19, v27, v28, v38, v52, v69, v80, v82, v134, v161, v163, v211, v237, v239;
    uint128_t v4, v5, v6, v7, v8, v9, v10, v22, v24, v29, v32, v34, v37, v40, v43, v44, v45, v48, v49,
        v50, v53, v54, v55, v56, v57, v58, v59, v60, v61, v62, v63, v64, v65, v66, v67, v68, v71, v72,
        v73, v77, v78, v79, v83, v84, v85, v86, v87, v88, v89, v90, v91, v92, v93, v94, v95, v96, v97,
        v98, v99, v101, v102, v103, v104, v105, v106, v107, v108, v109, v110, v111, v112, v113, v114,
        v115, v116, v118, v119, v120, v121, v124, v125, v126, v130, v131, v132, v135, v136, v137, v138,
        v139, v140, v141, v142, v143, v144, v145, v146, v147, v148, v149, v150, v152, v153, v154, v158,
        v159, v160, v164, v165, v166, v167, v168, v169, v170, v171, v172, v173, v174, v175, v176, v177,
        v178, v179, v180, v182, v183, v184, v185, v186, v187, v188, v189, v190, v191, v192, v193, v194,
        v195, v196, v197, v198, v199, v202, v203, v204, v207, v208, v209, v212, v213, v214, v215, v216,
        v217, v218, v219, v220, v221, v222, v223, v224, v225, v226, v227, v229, v230, v234, v235, v236,
        v240, v241, v242, v243, v244, v245, v246, v247, v248, v249, v250, v251, v252, v253, v254, v255,
        v256, v258, v259, v260, v261, v262, v263, v264, v265, v266, v267, v268, v269, v270, v271;
    float v11, v12, v18;
    struct s_143d10190_33 *v13;
    uint8_t v14, v20;
    bool v17;
    uint32_t v21, v30;
    void *v23, *v25, *v31, *v33, *v36, *v39, *v41, *v42, *v70, *v100, *v122, *v123, *v151, *v181, *v200,
        *v201, *v228, *v257;
    v256_t v26;
    struct s_143d10190_36 *v35;
    struct s_143d10190_37 *v46;
    struct s_143d10190_39 *v47;
    uint16_t v51, v81, v117, v133, v162, v210, v238;
    struct s_143d10190_41 *v74;
    struct s_143d10190_42 *v75;
    struct s_143d10190_43 *v76;
    struct s_143d10190_46 *v127;
    struct s_143d10190_47 *v128;
    struct s_143d10190_48 *v129;
    struct s_143d10190_50 *v155;
    struct s_143d10190_51 *v156;
    struct s_143d10190_52 *v157;
    struct s_143d10190_55 *v205;
    struct s_143d10190_57 *v206;
    struct s_143d10190_59 *v231;
    struct s_143d10190_60 *v232;
    struct s_143d10190_61 *v233;
    uint32_t local_314;
    uint64_t local_310;
    uint8_t local_308[96];
    uint8_t local_2a8[48];
    uint8_t local_278[7];
    uint8_t local_270[48];
    uint8_t local_238[112];
    uint8_t local_1c8[210];

    v1 = (struct s_143d10190_32 *)a1->f0x28_64;
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        return;
    }
    if (a1->f0x62_16 != 0 || a1->f0x66_16 != 0 || a1->f0x6a_16 != 0 || a1->f0x6e_16 != 0) {
        return;
    }
    v2 = a1->f0x8_64;
    v3 = v2 & 0xfffffffffffffff0;
    v4 = *(uint128_t *)(v3 + 112);
    v5 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v4, v4, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v6 = *(uint128_t *)((void *)v1 + 112);
    v7 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v6, v6, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v8 = v_fadd32x4(v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v5, v5, 1, 3), v4), v_fmuladd32x4(u128(0x8000000080000000, 0xc2000000c2000000), v_shuffle64x2(v7, v7, 1, 3), v_fneg32x4(v6)));
    v9 = v_shuffle32x4(v_fmul32x4(v8, v8), 0, 0, 1, 2, 7);
    v10 = v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7));
    v11 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7)));
    v12 = as_f32(rsqrtss(as_u32(v11)));
    if (__builtin_expect(!!(as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v11), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v12 * v12 * v11, -0.5f, 0.5f), v12, v12) * v11), 0, 32))) > 50.0f), 0)) {
        return;
    }
    v13 = (struct s_143d10190_33 *)sub_144e2a320(v1->f0x9c_32);
    v14 = a1->f0x14_32;
    local_310 = (uint64_t)a1;
    v15 = sub_140a06b70(v2, v14);
    v16 = sub_140a06b70(v13->f0x8_64, (uint8_t)v13->f0x14_32);
    sub_140a06d00(v2, v14, local_2a8);
    v17 = (uint8_t)v15 != 0;
    if (v17) {
        v18 = -0.1f;
    } else {
        v18 = 0.1f;
    }
    *(float_u *)&local_2a8[4] = *(float_u *)&local_2a8[4] - v18;
    v19 = v13->f0x8_64;
    v20 = v13->f0x14_32;
    if (v17) {
        v21 = 0xbf800000;
    } else {
        v21 = 0x3f800000;
    }
    sub_140a06c30(v19, v20, local_238);
    v22 = *(uint128_t *)local_2a8;
    *(uint32_u *)local_278 = 10;
    *(uint16_u *)&local_278[4] = 257;
    *(uint8_t *)&local_278[6] = 0;
    *(uint64_u *)local_270 = 0xffffffff00000000;
    *(uint64_u *)&local_270[8] = 0xffffffff00000000;
    *(uint8_t *)&local_270[34] = 0;
    *(uint16_u *)&local_270[32] = 256;
    *(uint64_u *)&local_270[16] = 0x3f8000003f800000;
    *(uint64_u *)&local_270[40] = 0x461c4000;
    *(uint64_u *)&local_270[24] = 0x3f80000000000000;
    *(uint128_t *)&local_238[16] = v22;
    *(uint16_u *)&local_238[32] = 1;
    *(uint64_u *)&local_238[48] = 0x3f800000;
    *(uint64_u *)&local_238[56] = 0;
    *(uint64_u *)&local_238[64] = 0x3f80000000000000;
    *(uint64_u *)&local_238[72] = 0;
    *(uint64_u *)&local_238[80] = 0;
    *(uint64_u *)&local_238[88] = 0x3f800000;
    *(uint64_u *)&local_238[96] = 0x3dcccccd3dcccccd;
    *(uint64_u *)&local_238[104] = 0x3dcccccd3ecccccd;
    sub_1451986d0(v1->f0x38_64, local_270);
    v23 = (void *)(v3 + 56);
    sub_1451986d0(*(uint64_u *)v23, &local_270[8]);
    *(uint8_t *)&local_270[36] = 1;
    ((struct s_144dd13d0_16 * (*)(FD_ANYARGS))sub_144dd13d0)(*(uint64_u *)(sub_1450bb780(*(uint32_u *)(v3 + 156)) + 8),   &v24);
    v25 = (void *)(*(uint64_u *)&g_14a95dee0 + 0x20ba0);
    *(float_u *)&local_270[40] = f32_fma(as_f32((uint32_t)v24), 50.0f, 10.0f);
    sub_141236280(v25, local_1c8, local_278);
    v26 = *(v256_t *)&g_146174240;
    *(uint32_u *)(local_310 + 96) = *(uint32_u *)local_1c8;
    *(uint32_u *)local_1c8 = 15;
    *(uint16_u *)&local_1c8[4] = 257;
    *(uint8_t *)&local_1c8[6] = 0;
    *(uint8_t *)&local_1c8[42] = 0;
    *(uint16_u *)&local_1c8[40] = 256;
    *(uint64_u *)&local_1c8[24] = 0x3f8000003f800000;
    *(uint64_u *)&local_1c8[32] = 0x3f80000000000000;
    *(uint64_u *)&local_1c8[48] = 0x461c4000;
    *(uint64_u *)&local_1c8[64] = 0;
    *(uint64_u *)&local_1c8[72] = 0x3f800000;
    *(v256_u *)&local_1c8[80] = v26;
    *(uint64_u *)&local_1c8[112] = 0x7f7fffff00000000;
    *(uint64_u *)&local_1c8[120] = 0;
    *(uint32_u *)&local_1c8[128] = 0x7f7fffff;
    *(uint8_t *)&local_1c8[208] = 1;
    *(uint16_u *)&local_1c8[208] = 0;
    *(uint8_t *)&local_1c8[44] = 0;
    sub_1451986d0(*(uint64_u *)v23, local_308);
    v27 = *(uint64_u *)local_308;
    *(uint64_u *)&local_1c8[8] = v27;
    sub_1451986d0(v1->f0x38_64, local_308);
    v28 = *(uint64_u *)local_308;
    v29 = v_shuffle32x4((uint128_t)v21, (uint128_t)v21, 0, 0, 0, 0);
    *(uint64_u *)&local_1c8[16] = v28;
    if ((uint8_t)v16 != 0) {
        v30 = 0xbf800000;
    } else {
        v30 = 0x3f800000;
    }
    v31 = (void *)v1 + 96;
    v32 = *(uint128_t *)v31;
    v33 = (void *)(v3 + 80);
    v34 = v_fmul32x4(v29, *(uint128_u *)v33);
    v35 = *(ptr_u *)&g_14abbf348;
    v36 = (void *)(v3 + 96);
    v37 = *(uint128_t *)v36;
    v38 = (uint32_t)(uint16_t)v27 << 4;
    *(uint64_u *)&local_308[8] = v28 >> 32;
    local_314 = (uint32_t)v27 >> 16;
    v39 = (void *)v35->f0x28_64;
    *(uint128_t *)&local_308[64] = v32;
    v40 = v_shuffle32x4((uint128_t)v30, (uint128_t)v30, 0, 0, 0, 0);
    *(uint128_t *)&local_308[32] = v40;
    v41 = (void *)v1 + 80;
    *(uint128_t *)&local_308[80] = v_fmul32x4(v40, *(uint128_u *)v41);
    v42 = v39 + v38;
    if (__builtin_expect(!!(*(uint16_u *)(v42 + 8) != (uint16_t)(v27 >> 16)), 0)) {
        v43 = 0x3f800000;
        v44 = u128(0x3f800000, 0x0);
        v45 = 0x3f80000000000000;
    } else {
        v46 = *(ptr_u *)v42;
        if (v46 == NULL) {
            v43 = 0x3f800000;
            v44 = u128(0x3f800000, 0x0);
            v45 = 0x3f80000000000000;
        } else {
            v47 = *(ptr_u *)(v46->f0x8_64 + 32);
            if (v47 == NULL) {
                v48 = 0x3f800000;
                v49 = 0x3f80000000000000;
                v50 = u128(0x3f800000, 0x0);
            } else if ((((uint16_t)(v27 >> 32) == 0xfffe) | (v47->f0x10_8 != 6)) != 0) {
                v48 = 0x3f800000;
                v49 = 0x3f80000000000000;
                v50 = u128(0x3f800000, 0x0);
            } else {
                v51 = (uint16_t)sub_1403dc2f0(v46, (uint16_t)(uint32_t)(v27 >> 32));
                if (v51 == 0xffff || v51 >= v47->f0x9a_16) {
                    v48 = 0x3f800000;
                    v49 = 0x3f80000000000000;
                    v50 = u128(0x3f800000, 0x0);
                } else {
                    v52 = v47->f0x78_64 + ((uint32_t)v51 << 6);
                    v48 = *(uint128_t *)v52;
                    v49 = *(uint128_t *)(v52 + 16);
                    v50 = *(uint128_t *)(v52 + 32);
                }
            }
            v53 = *(uint128_t *)((void *)v46 + 80);
            v54 = v_shuffle32x4(0, *(uint128_u *)((void *)v46 + 96), 4, 5, 6, 3);
            v55 = v_shuffle32x4(0, *(uint128_u *)((void *)v46 + 112), 4, 5, 6, 3);
            v56 = v_shuffle32x4(v_fmul32x4(v48, v48), 0, 0, 1, 2, 7);
            v57 = v_fadd32x4(v_shuffle32x4(v56, v56, 0, 2, 4, 6), v_shuffle32x4(v56, v56, 1, 3, 5, 7));
            v58 = v_fadd32x4(v_shuffle32x4(v57, v57, 0, 2, 4, 6), v_shuffle32x4(v57, v57, 1, 3, 5, 7));
            v59 = rsqrtps(v58);
            v60 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v58) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v59, v59), v58), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v59, v59), v58);
            v61 = rcpps(v60);
            v62 = v_select32x4(v_fcmp_oeq32x4(v60 ^ u128(0x8000000080000000, 0x8000000080000000), v60), u128(0x4cbebc204cbebc20, 0x4cbebc204cbebc20), v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v60, v61, u128(0xbf800000bf800000, 0xbf800000bf800000))), v61, v61));
            v63 = v_fmul32x4(v48, v62);
            v64 = v_fmul32x4(v49, v62);
            v65 = v_fmul32x4(v50, v62);
            v66 = (uint32_t)v63;
            v67 = (uint32_t)v64;
            v68 = (uint32_t)v65;
            v39 = *(ptr_u *)(*(uint64_u *)&g_14abbf348 + 40);
            v43 = v_fmuladd32x4(v55, v_shuffle32x4(v63, v63, 2, 2, 6, 6), v_fmuladd32x4(v54, v_shuffle32x4(v63, v63, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v66, v66, 0, 0, 0, 0), v53)));
            v44 = v_shuffle32x4(v_fmuladd32x4(v55, v_shuffle32x4(v65, v65, 2, 2, 6, 6), v_fmuladd32x4(v54, v_shuffle32x4(v65, v65, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v68, v68, 0, 0, 0, 0), v53))), 0, 0, 1, 2, 7);
            v45 = v_shuffle32x4(v_fmuladd32x4(v55, v_shuffle32x4(v64, v64, 2, 2, 6, 6), v_fmuladd32x4(v54, v_shuffle32x4(v64, v64, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v67, v67, 0, 0, 0, 0), v53))), 0, 0, 1, 2, 7);
        }
    }
    *(uint128_t *)&local_308[16] = v29;
    v69 = (uint32_t)(uint16_t)v28 << 4;
    v70 = v39 + v69;
    if (*(uint16_u *)(v70 + 8) != (uint16_t)(v28 >> 16)) {
        v71 = 0x3f800000;
        v72 = u128(0x3f800000, 0x0);
        v73 = 0x3f80000000000000;
    } else {
        v74 = *(ptr_u *)v70;
        if (v74 == NULL) {
            v71 = 0x3f800000;
            v72 = u128(0x3f800000, 0x0);
            v73 = 0x3f80000000000000;
        } else {
            v75 = (struct s_143d10190_42 *)v74->f0x8_64;
            *(uint128_t *)&local_308[48] = v34;
            *(uint128_t *)&local_2a8[32] = v37;
            v76 = (struct s_143d10190_43 *)v75->f0x20_64;
            if (v76 == NULL) {
                v77 = 0x3f800000;
                v78 = 0x3f80000000000000;
                v79 = u128(0x3f800000, 0x0);
            } else {
                v80 = *(uint64_u *)&local_308[8];
                if ((((uint16_t)v80 == 0xfffe) | (v76->f0x10_8 != 6)) != 0) {
                    v77 = 0x3f800000;
                    v78 = 0x3f80000000000000;
                    v79 = u128(0x3f800000, 0x0);
                } else {
                    v81 = (uint16_t)sub_1403dc2f0(v74, v80);
                    if (v81 == 0xffff) {
                        v77 = 0x3f800000;
                        v78 = 0x3f80000000000000;
                        v79 = u128(0x3f800000, 0x0);
                    } else if (v81 >= v76->f0x9a_16) {
                        v77 = 0x3f800000;
                        v78 = 0x3f80000000000000;
                        v79 = u128(0x3f800000, 0x0);
                    } else {
                        v82 = v76->f0x78_64 + ((uint32_t)v81 << 6);
                        v77 = *(uint128_t *)v82;
                        v78 = *(uint128_t *)(v82 + 16);
                        v79 = *(uint128_t *)(v82 + 32);
                    }
                }
            }
            v83 = *(uint128_t *)((void *)v74 + 80);
            v84 = v_shuffle32x4(0, *(uint128_u *)((void *)v74 + 96), 4, 5, 6, 3);
            v85 = v_shuffle32x4(0, *(uint128_u *)((void *)v74 + 112), 4, 5, 6, 3);
            v86 = v_shuffle32x4(v_fmul32x4(v77, v77), 0, 0, 1, 2, 7);
            v87 = v_fadd32x4(v_shuffle32x4(v86, v86, 0, 2, 4, 6), v_shuffle32x4(v86, v86, 1, 3, 5, 7));
            v88 = v_fadd32x4(v_shuffle32x4(v87, v87, 0, 2, 4, 6), v_shuffle32x4(v87, v87, 1, 3, 5, 7));
            v89 = rsqrtps(v88);
            v90 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v88) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v89, v89), v88), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v89, v89), v88);
            v91 = rcpps(v90);
            v92 = v_select32x4(v_fcmp_oeq32x4(v90 ^ u128(0x8000000080000000, 0x8000000080000000), v90), u128(0x4cbebc204cbebc20, 0x4cbebc204cbebc20), v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v90, v91, u128(0xbf800000bf800000, 0xbf800000bf800000))), v91, v91));
            v93 = v_fmul32x4(v77, v92);
            v94 = v_fmul32x4(v79, v92);
            v95 = v_fmul32x4(v78, v92);
            v96 = (uint32_t)v93;
            v97 = (uint32_t)v94;
            v98 = (uint32_t)v95;
            v37 = *(uint128_t *)&local_2a8[32];
            v34 = *(uint128_t *)&local_308[48];
            v71 = v_fmuladd32x4(v85, v_shuffle32x4(v93, v93, 2, 2, 6, 6), v_fmuladd32x4(v84, v_shuffle32x4(v93, v93, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v96, v96, 0, 0, 0, 0), v83)));
            v72 = v_shuffle32x4(v_fmuladd32x4(v85, v_shuffle32x4(v94, v94, 2, 2, 6, 6), v_fmuladd32x4(v84, v_shuffle32x4(v94, v94, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v97, v97, 0, 0, 0, 0), v83))), 0, 0, 1, 2, 7);
            v73 = v_shuffle32x4(v_fmuladd32x4(v85, v_shuffle32x4(v95, v95, 2, 2, 6, 6), v_fmuladd32x4(v84, v_shuffle32x4(v95, v95, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v98, v98, 0, 0, 0, 0), v83))), 0, 0, 1, 2, 7);
            v29 = *(uint128_t *)&local_308[16];
        }
    }
    v99 = v_shuffle32x4(v43, v44, 0, 4, 1, 5);
    v100 = (void *)(*(uint64_u *)&g_14a95dee0 + 0x20ba0);
    v101 = v_shuffle32x4(v45, 0, 0, 4, 1, 5);
    v102 = v_shuffle32x4(v99, v101, 0, 4, 1, 5);
    v103 = v_shuffle32x4(v99, v101, 2, 6, 3, 7);
    v104 = (uint32_t)v37;
    v105 = v_shuffle32x4(v_shuffle32x4(v43, v44, 2, 6, 3, 7), v_shuffle32x4(v45, 0, 2, 6, 3, 7), 0, 4, 1, 5);
    *(uint128_t *)&local_1c8[144] = v_fmuladd32x4(v105, v_shuffle32x4(v37, v37, 2, 2, 6, 6), v_fmuladd32x4(v103, v_shuffle32x4(v37, v37, 1, 1, 5, 5), v_fmul32x4(v102, v_shuffle32x4(v104, v104, 0, 0, 0, 0))));
    v106 = (uint32_t)v34;
    v107 = v_shuffle32x4(v71, v72, 0, 4, 1, 5);
    v108 = v_shuffle32x4(v_shuffle32x4(v71, v72, 2, 6, 3, 7), v_shuffle32x4(v73, 0, 2, 6, 3, 7), 0, 4, 1, 5);
    *(uint128_t *)&local_1c8[160] = v_fmuladd32x4(v105, v_shuffle32x4(v34, v34, 2, 2, 6, 6), v_fmuladd32x4(v103, v_shuffle32x4(v34, v34, 1, 1, 5, 5), v_fmul32x4(v102, v_shuffle32x4(v106, v106, 0, 0, 0, 0))));
    v109 = v_shuffle32x4(v73, 0, 0, 4, 1, 5);
    v110 = v_shuffle32x4(v107, v109, 0, 4, 1, 5);
    v111 = v_shuffle32x4(v107, v109, 2, 6, 3, 7);
    v112 = *(uint128_t *)&local_308[64];
    v113 = (uint32_t)v112;
    v114 = *(uint128_t *)&local_308[80];
    *(uint128_t *)&local_1c8[176] = v_fmuladd32x4(v108, v_shuffle32x4(v112, v112, 2, 2, 6, 6), v_fmuladd32x4(v111, v_shuffle32x4(v112, v112, 1, 1, 5, 5), v_fmul32x4(v110, v_shuffle32x4(v113, v113, 0, 0, 0, 0))));
    v115 = (uint32_t)v114;
    *(uint128_t *)&local_1c8[192] = v_fmuladd32x4(v108, v_shuffle32x4(v114, v114, 2, 2, 6, 6), v_fmuladd32x4(v111, v_shuffle32x4(v114, v114, 1, 1, 5, 5), v_fmul32x4(v110, v_shuffle32x4(v115, v115, 0, 0, 0, 0))));
    *(uint64_u *)&local_1c8[80] = 0x3f490fdbbf490fdb;
    sub_141236280(v100, local_308, local_1c8);
    v116 = *(uint128_t *)&local_308[32];
    v117 = local_314;
    *(uint32_u *)(local_310 + 108) = *(uint32_u *)local_308;
    v118 = v_fmul32x4(v29, *(uint128_u *)(v3 + 64));
    v119 = v_fmul32x4(v29, *(uint128_u *)v33);
    v120 = v_fmul32x4(v116, *(uint128_u *)((void *)v1 + 64));
    v121 = v_fmul32x4(v116, *(uint128_u *)v41);
    v122 = *(ptr_u *)(*(uint64_u *)&g_14abbf348 + 40);
    v123 = v122 + v38;
    if (__builtin_expect(!!(*(uint16_u *)(v123 + 8) != v117), 0)) {
        v124 = 0x3f800000;
        v125 = u128(0x3f800000, 0x0);
        v126 = 0x3f80000000000000;
    } else {
        v127 = *(ptr_u *)v123;
        if (__builtin_expect(!!(v127 == NULL), 0)) {
            v124 = 0x3f800000;
            v125 = u128(0x3f800000, 0x0);
            v126 = 0x3f80000000000000;
        } else {
            v128 = (struct s_143d10190_47 *)v127->f0x8_64;
            *(uint128_t *)&local_308[64] = v120;
            v129 = (struct s_143d10190_48 *)v128->f0x20_64;
            if (__builtin_expect(!!(v129 == NULL), 0)) {
                v130 = 0x3f800000;
                v131 = u128(0x3f800000, 0x0);
                v132 = 0x3f80000000000000;
            } else if ((((uint16_t)(v27 >> 32) == 0xfffe) | (v129->f0x10_8 != 6)) != 0) {
                v130 = 0x3f800000;
                v131 = u128(0x3f800000, 0x0);
                v132 = 0x3f80000000000000;
            } else {
                v133 = (uint16_t)sub_1403dc2f0(v127, (uint16_t)(uint32_t)(v27 >> 32));
                if (v133 == 0xffff || v133 >= v129->f0x9a_16) {
                    v130 = 0x3f800000;
                    v131 = u128(0x3f800000, 0x0);
                    v132 = 0x3f80000000000000;
                } else {
                    v134 = v129->f0x78_64 + ((uint32_t)v133 << 6);
                    v130 = *(uint128_t *)v134;
                    v131 = *(uint128_t *)(v134 + 32);
                    v132 = *(uint128_t *)(v134 + 16);
                }
            }
            v135 = *(uint128_t *)((void *)v127 + 80);
            v136 = v_shuffle32x4(0, *(uint128_u *)((void *)v127 + 96), 4, 5, 6, 3);
            v137 = v_shuffle32x4(0, *(uint128_u *)((void *)v127 + 112), 4, 5, 6, 3);
            v138 = v_shuffle32x4(v_fmul32x4(v130, v130), 0, 0, 1, 2, 7);
            v139 = v_fadd32x4(v_shuffle32x4(v138, v138, 0, 2, 4, 6), v_shuffle32x4(v138, v138, 1, 3, 5, 7));
            v140 = v_fadd32x4(v_shuffle32x4(v139, v139, 0, 2, 4, 6), v_shuffle32x4(v139, v139, 1, 3, 5, 7));
            v141 = rsqrtps(v140);
            v142 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v140) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v141, v141), v140), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v141, v141), v140);
            v143 = rcpps(v142);
            v144 = v_select32x4(v_fcmp_oeq32x4(v142 ^ u128(0x8000000080000000, 0x8000000080000000), v142), u128(0x4cbebc204cbebc20, 0x4cbebc204cbebc20), v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v142, v143, u128(0xbf800000bf800000, 0xbf800000bf800000))), v143, v143));
            v145 = v_fmul32x4(v130, v144);
            v146 = v_fmul32x4(v132, v144);
            v147 = v_fmul32x4(v131, v144);
            v148 = (uint32_t)v145;
            v149 = (uint32_t)v146;
            v150 = (uint32_t)v147;
            v122 = *(ptr_u *)(*(uint64_u *)&g_14abbf348 + 40);
            v124 = v_fmuladd32x4(v137, v_shuffle32x4(v145, v145, 2, 2, 6, 6), v_fmuladd32x4(v136, v_shuffle32x4(v145, v145, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v148, v148, 0, 0, 0, 0), v135)));
            v125 = v_shuffle32x4(v_fmuladd32x4(v137, v_shuffle32x4(v147, v147, 2, 2, 6, 6), v_fmuladd32x4(v136, v_shuffle32x4(v147, v147, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v150, v150, 0, 0, 0, 0), v135))), 0, 0, 1, 2, 7);
            v126 = v_shuffle32x4(v_fmuladd32x4(v137, v_shuffle32x4(v146, v146, 2, 2, 6, 6), v_fmuladd32x4(v136, v_shuffle32x4(v146, v146, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v149, v149, 0, 0, 0, 0), v135))), 0, 0, 1, 2, 7);
            v120 = *(uint128_t *)&local_308[64];
        }
    }
    v151 = v122 + v69;
    if (*(uint16_u *)(v151 + 8) != (uint16_t)(v28 >> 16)) {
        v152 = 0x3f800000;
        v153 = u128(0x3f800000, 0x0);
        v154 = 0x3f80000000000000;
    } else {
        v155 = *(ptr_u *)v151;
        if (v155 == NULL) {
            v152 = 0x3f800000;
            v153 = u128(0x3f800000, 0x0);
            v154 = 0x3f80000000000000;
        } else {
            v156 = (struct s_143d10190_51 *)v155->f0x8_64;
            *(uint128_t *)&local_308[80] = v121;
            *(uint128_t *)&local_308[48] = v119;
            v157 = (struct s_143d10190_52 *)v156->f0x20_64;
            if (v157 == NULL) {
                v158 = 0x3f800000;
                v159 = u128(0x3f800000, 0x0);
                v160 = 0x3f80000000000000;
            } else {
                v161 = *(uint64_u *)&local_308[8];
                if ((((uint16_t)v161 == 0xfffe) | (v157->f0x10_8 != 6)) != 0) {
                    v158 = 0x3f800000;
                    v159 = u128(0x3f800000, 0x0);
                    v160 = 0x3f80000000000000;
                } else {
                    v162 = (uint16_t)sub_1403dc2f0(v155, v161);
                    if (v162 == 0xffff || v162 >= v157->f0x9a_16) {
                        v158 = 0x3f800000;
                        v159 = u128(0x3f800000, 0x0);
                        v160 = 0x3f80000000000000;
                    } else {
                        v163 = v157->f0x78_64 + ((uint32_t)v162 << 6);
                        v158 = *(uint128_t *)v163;
                        v159 = *(uint128_t *)(v163 + 32);
                        v160 = *(uint128_t *)(v163 + 16);
                    }
                }
            }
            v164 = *(uint128_t *)((void *)v155 + 80);
            v165 = v_shuffle32x4(0, *(uint128_u *)((void *)v155 + 96), 4, 5, 6, 3);
            v166 = v_shuffle32x4(0, *(uint128_u *)((void *)v155 + 112), 4, 5, 6, 3);
            v167 = v_shuffle32x4(v_fmul32x4(v158, v158), 0, 0, 1, 2, 7);
            v168 = v_fadd32x4(v_shuffle32x4(v167, v167, 0, 2, 4, 6), v_shuffle32x4(v167, v167, 1, 3, 5, 7));
            v169 = v_fadd32x4(v_shuffle32x4(v168, v168, 0, 2, 4, 6), v_shuffle32x4(v168, v168, 1, 3, 5, 7));
            v170 = rsqrtps(v169);
            v171 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v169) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v170, v170), v169), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v170, v170), v169);
            v172 = rcpps(v171);
            v173 = v_select32x4(v_fcmp_oeq32x4(v171, v171 ^ u128(0x8000000080000000, 0x8000000080000000)), u128(0x4cbebc204cbebc20, 0x4cbebc204cbebc20), v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v171, v172, u128(0xbf800000bf800000, 0xbf800000bf800000))), v172, v172));
            v174 = v_fmul32x4(v158, v173);
            v175 = v_fmul32x4(v159, v173);
            v176 = v_fmul32x4(v173, v160);
            v177 = (uint32_t)v174;
            v178 = (uint32_t)v175;
            v179 = (uint32_t)v176;
            v119 = *(uint128_t *)&local_308[48];
            v152 = v_fmuladd32x4(v166, v_shuffle32x4(v174, v174, 2, 2, 6, 6), v_fmuladd32x4(v165, v_shuffle32x4(v174, v174, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v177, v177, 0, 0, 0, 0), v164)));
            v153 = v_shuffle32x4(v_fmuladd32x4(v166, v_shuffle32x4(v175, v175, 2, 2, 6, 6), v_fmuladd32x4(v165, v_shuffle32x4(v175, v175, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v178, v178, 0, 0, 0, 0), v164))), 0, 0, 1, 2, 7);
            v154 = v_shuffle32x4(v_fmuladd32x4(v166, v_shuffle32x4(v176, v176, 2, 2, 6, 6), v_fmuladd32x4(v165, v_shuffle32x4(v176, v176, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v179, v179, 0, 0, 0, 0), v164))), 0, 0, 1, 2, 7);
            v121 = *(uint128_t *)&local_308[80];
        }
    }
    v180 = v_shuffle32x4(v124, v125, 0, 4, 1, 5);
    *(uint64_u *)&local_2a8[16] = 0x3f80000000000000;
    *(uint64_u *)&local_2a8[24] = 0;
    v181 = (void *)(*(uint64_u *)&g_14a95dee0 + 0x20ba0);
    v182 = v_shuffle32x4(v126, 0, 0, 4, 1, 5);
    v183 = v_shuffle32x4(v180, v182, 0, 4, 1, 5);
    v184 = v_shuffle32x4(v180, v182, 2, 6, 3, 7);
    v185 = (uint32_t)v118;
    v186 = v_shuffle32x4(v_shuffle32x4(v124, v125, 2, 6, 3, 7), v_shuffle32x4(v126, 0, 2, 6, 3, 7), 0, 4, 1, 5);
    *(uint128_t *)&local_1c8[144] = v_fmuladd32x4(v186, v_shuffle32x4(v118, v118, 2, 2, 6, 6), v_fmuladd32x4(v184, v_shuffle32x4(v118, v118, 1, 1, 5, 5), v_fmul32x4(v183, v_shuffle32x4(v185, v185, 0, 0, 0, 0))));
    v187 = (uint32_t)v119;
    v188 = v_shuffle32x4(v152, v153, 0, 4, 1, 5);
    v189 = v_shuffle32x4(v_shuffle32x4(v152, v153, 2, 6, 3, 7), v_shuffle32x4(v154, 0, 2, 6, 3, 7), 0, 4, 1, 5);
    v190 = (uint32_t)v121;
    *(uint128_t *)&local_1c8[160] = v_fmuladd32x4(v186, v_shuffle32x4(v119, v119, 2, 2, 6, 6), v_fmuladd32x4(v184, v_shuffle32x4(v119, v119, 1, 1, 5, 5), v_fmul32x4(v183, v_shuffle32x4(v187, v187, 0, 0, 0, 0))));
    v191 = v_shuffle32x4(v154, 0, 0, 4, 1, 5);
    v192 = v_shuffle32x4(v188, v191, 0, 4, 1, 5);
    v193 = v_shuffle32x4(v188, v191, 2, 6, 3, 7);
    v194 = (uint32_t)v120;
    *(uint128_t *)&local_1c8[176] = v_fmuladd32x4(v189, v_shuffle32x4(v120, v120, 2, 2, 6, 6), v_fmuladd32x4(v193, v_shuffle32x4(v120, v120, 1, 1, 5, 5), v_fmul32x4(v192, v_shuffle32x4(v194, v194, 0, 0, 0, 0))));
    *(uint128_t *)&local_1c8[192] = v_fmuladd32x4(v189, v_shuffle32x4(v121, v121, 2, 2, 6, 6), v_fmuladd32x4(v193, v_shuffle32x4(v121, v121, 1, 1, 5, 5), v_fmul32x4(v192, v_shuffle32x4(v190, v190, 0, 0, 0, 0))));
    *(uint64_u *)&local_1c8[80] = 0x3f060a92bf060a92;
    sub_141236280(v181, local_308, local_1c8);
    v195 = *(uint128_t *)&local_308[16];
    *(uint32_u *)(local_310 + 100) = *(uint32_u *)local_308;
    v196 = v_fmul32x4(v195, *(uint128_u *)v33);
    v197 = *(uint128_t *)v36;
    v198 = *(uint128_t *)v31;
    v199 = v_fmul32x4(*(uint128_t *)&local_308[32], *(uint128_u *)v41);
    v200 = *(ptr_u *)(*(uint64_u *)&g_14abbf348 + 40);
    v201 = v200 + v38;
    if (*(uint16_u *)(v201 + 8) != (uint16_t)local_314) {
        v202 = 0x3f800000;
        v203 = u128(0x3f800000, 0x0);
        v204 = 0x3f80000000000000;
    } else {
        v205 = *(ptr_u *)v201;
        if (v205 == NULL) {
            v202 = 0x3f800000;
            v203 = u128(0x3f800000, 0x0);
            v204 = 0x3f80000000000000;
        } else {
            v206 = *(ptr_u *)(v205->f0x8_64 + 32);
            if (v206 == NULL) {
                v207 = 0x3f800000;
                v208 = 0x3f80000000000000;
                v209 = u128(0x3f800000, 0x0);
            } else if ((((uint16_t)(v27 >> 32) == 0xfffe) | (v206->f0x10_8 != 6)) != 0) {
                v207 = 0x3f800000;
                v208 = 0x3f80000000000000;
                v209 = u128(0x3f800000, 0x0);
            } else {
                v210 = (uint16_t)sub_1403dc2f0(v205, (uint16_t)(uint32_t)(v27 >> 32));
                if (v210 == 0xffff || v210 >= v206->f0x9a_16) {
                    v207 = 0x3f800000;
                    v208 = 0x3f80000000000000;
                    v209 = u128(0x3f800000, 0x0);
                } else {
                    v211 = v206->f0x78_64 + ((uint32_t)v210 << 6);
                    v207 = *(uint128_t *)v211;
                    v208 = *(uint128_t *)(v211 + 16);
                    v209 = *(uint128_t *)(v211 + 32);
                }
            }
            v212 = *(uint128_t *)((void *)v205 + 80);
            v213 = v_shuffle32x4(0, *(uint128_u *)((void *)v205 + 96), 4, 5, 6, 3);
            v214 = v_shuffle32x4(0, *(uint128_u *)((void *)v205 + 112), 4, 5, 6, 3);
            v215 = v_shuffle32x4(v_fmul32x4(v207, v207), 0, 0, 1, 2, 7);
            v216 = v_fadd32x4(v_shuffle32x4(v215, v215, 0, 2, 4, 6), v_shuffle32x4(v215, v215, 1, 3, 5, 7));
            v217 = v_fadd32x4(v_shuffle32x4(v216, v216, 0, 2, 4, 6), v_shuffle32x4(v216, v216, 1, 3, 5, 7));
            v218 = rsqrtps(v217);
            v219 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v217) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v218, v218), v217), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v218, v218), v217);
            v220 = rcpps(v219);
            v221 = v_select32x4(v_fcmp_oeq32x4(v219, v219 ^ u128(0x8000000080000000, 0x8000000080000000)), u128(0x4cbebc204cbebc20, 0x4cbebc204cbebc20), v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v219, v220, u128(0xbf800000bf800000, 0xbf800000bf800000))), v220, v220));
            v222 = v_fmul32x4(v207, v221);
            v223 = v_fmul32x4(v208, v221);
            v224 = v_fmul32x4(v209, v221);
            v225 = (uint32_t)v222;
            v226 = (uint32_t)v224;
            v227 = (uint32_t)v223;
            v200 = *(ptr_u *)(*(uint64_u *)&g_14abbf348 + 40);
            v202 = v_fmuladd32x4(v214, v_shuffle32x4(v222, v222, 2, 2, 6, 6), v_fmuladd32x4(v213, v_shuffle32x4(v222, v222, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v225, v225, 0, 0, 0, 0), v212)));
            v203 = v_shuffle32x4(v_fmuladd32x4(v214, v_shuffle32x4(v224, v224, 2, 2, 6, 6), v_fmuladd32x4(v213, v_shuffle32x4(v224, v224, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v226, v226, 0, 0, 0, 0), v212))), 0, 0, 1, 2, 7);
            v204 = v_shuffle32x4(v_fmuladd32x4(v214, v_shuffle32x4(v223, v223, 2, 2, 6, 6), v_fmuladd32x4(v213, v_shuffle32x4(v223, v223, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v227, v227, 0, 0, 0, 0), v212))), 0, 0, 1, 2, 7);
        }
    }
    v228 = v200 + v69;
    if (__builtin_expect(!!(*(uint16_u *)(v228 + 8) != (uint16_t)(v28 >> 16)), 0)) {
        v229 = 0x3f800000;
        v230 = u128(0x3f800000, 0x0);
    } else {
        v231 = *(ptr_u *)v228;
        if (v231 == NULL) {
            v229 = 0x3f800000;
            v230 = u128(0x3f800000, 0x0);
        } else {
            v232 = (struct s_143d10190_60 *)v231->f0x8_64;
            *(uint128_t *)&local_308[32] = v198;
            *(uint128_t *)&local_308[16] = v199;
            v233 = (struct s_143d10190_61 *)v232->f0x20_64;
            if (v233 == NULL) {
                v234 = 0x3f800000;
                v235 = 0x3f80000000000000;
                v236 = u128(0x3f800000, 0x0);
            } else {
                v237 = *(uint64_u *)&local_308[8];
                if ((((uint16_t)v237 == 0xfffe) | (v233->f0x10_8 != 6)) != 0) {
                    v234 = 0x3f800000;
                    v235 = 0x3f80000000000000;
                    v236 = u128(0x3f800000, 0x0);
                } else {
                    v238 = (uint16_t)sub_1403dc2f0(v231, v237);
                    if (v238 == 0xffff || v238 >= v233->f0x9a_16) {
                        v234 = 0x3f800000;
                        v235 = 0x3f80000000000000;
                        v236 = u128(0x3f800000, 0x0);
                    } else {
                        v239 = v233->f0x78_64 + ((uint32_t)v238 << 6);
                        v234 = *(uint128_t *)v239;
                        v235 = *(uint128_t *)(v239 + 16);
                        v236 = *(uint128_t *)(v239 + 32);
                    }
                }
            }
            v240 = *(uint128_t *)((void *)v231 + 80);
            v241 = v_shuffle32x4(0, *(uint128_u *)((void *)v231 + 96), 4, 5, 6, 3);
            v242 = v_shuffle32x4(0, *(uint128_u *)((void *)v231 + 112), 4, 5, 6, 3);
            v243 = v_shuffle32x4(v_fmul32x4(v234, v234), 0, 0, 1, 2, 7);
            v244 = v_fadd32x4(v_shuffle32x4(v243, v243, 0, 2, 4, 6), v_shuffle32x4(v243, v243, 1, 3, 5, 7));
            v245 = v_fadd32x4(v_shuffle32x4(v244, v244, 0, 2, 4, 6), v_shuffle32x4(v244, v244, 1, 3, 5, 7));
            v246 = rsqrtps(v245);
            v247 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v245) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v246, v246), v245), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v246, v246), v245);
            v248 = rcpps(v247);
            v249 = v_select32x4(v_fcmp_oeq32x4(v247, v247 ^ u128(0x8000000080000000, 0x8000000080000000)), u128(0x4cbebc204cbebc20, 0x4cbebc204cbebc20), v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v247, v248, u128(0xbf800000bf800000, 0xbf800000bf800000))), v248, v248));
            v250 = v_fmul32x4(v234, v249);
            v251 = v_fmul32x4(v235, v249);
            v252 = v_fmul32x4(v236, v249);
            v199 = *(uint128_t *)&local_308[16];
            v253 = (uint32_t)v250;
            v254 = (uint32_t)v252;
            v255 = (uint32_t)v251;
            v198 = *(uint128_t *)&local_308[32];
            *(uint128_t *)&local_2a8[16] = v_shuffle32x4(v_fmuladd32x4(v242, v_shuffle32x4(v251, v251, 2, 2, 6, 6), v_fmuladd32x4(v241, v_shuffle32x4(v251, v251, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v255, v255, 0, 0, 0, 0), v240))), 0, 0, 1, 2, 7);
            v229 = v_fmuladd32x4(v242, v_shuffle32x4(v250, v250, 2, 2, 6, 6), v_fmuladd32x4(v241, v_shuffle32x4(v250, v250, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v253, v253, 0, 0, 0, 0), v240)));
            v230 = v_shuffle32x4(v_fmuladd32x4(v242, v_shuffle32x4(v252, v252, 2, 2, 6, 6), v_fmuladd32x4(v241, v_shuffle32x4(v252, v252, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v254, v254, 0, 0, 0, 0), v240))), 0, 0, 1, 2, 7);
        }
    }
    v256 = v_shuffle32x4(v202, v203, 0, 4, 1, 5);
    v257 = (void *)(*(uint64_u *)&g_14a95dee0 + 0x20ba0);
    v258 = v_shuffle32x4(v204, 0, 0, 4, 1, 5);
    v259 = v_shuffle32x4(v_shuffle32x4(v202, v203, 2, 6, 3, 7), v_shuffle32x4(v204, 0, 2, 6, 3, 7), 0, 4, 1, 5);
    v260 = v_shuffle32x4(v256, v258, 0, 4, 1, 5);
    v261 = v_shuffle32x4(v256, v258, 2, 6, 3, 7);
    v262 = (uint32_t)v196;
    *(uint128_t *)&local_1c8[144] = v_fmuladd32x4(v259, v_shuffle32x4(v196, v196, 2, 2, 6, 6), v_fmuladd32x4(v261, v_shuffle32x4(v196, v196, 1, 1, 5, 5), v_fmul32x4(v260, v_shuffle32x4(v262, v262, 0, 0, 0, 0))));
    v263 = (uint32_t)v197;
    v264 = *(uint128_t *)&local_2a8[16];
    v265 = v_shuffle32x4(v229, v230, 0, 4, 1, 5);
    *(uint128_t *)&local_1c8[160] = v_fmuladd32x4(v259, v_shuffle32x4(v197, v197, 2, 2, 6, 6), v_fmuladd32x4(v261, v_shuffle32x4(v197, v197, 1, 1, 5, 5), v_fmul32x4(v260, v_shuffle32x4(v263, v263, 0, 0, 0, 0))));
    v266 = v_shuffle32x4(v264, 0, 0, 4, 1, 5);
    v267 = v_shuffle32x4(v265, v266, 0, 4, 1, 5);
    v268 = v_shuffle32x4(v265, v266, 2, 6, 3, 7);
    v269 = (uint32_t)v199;
    v270 = v_shuffle32x4(v_shuffle32x4(v229, v230, 2, 6, 3, 7), v_shuffle32x4(v264, 0, 2, 6, 3, 7), 0, 4, 1, 5);
    *(uint128_t *)&local_1c8[176] = v_fmuladd32x4(v270, v_shuffle32x4(v199, v199, 2, 2, 6, 6), v_fmuladd32x4(v268, v_shuffle32x4(v199, v199, 1, 1, 5, 5), v_fmul32x4(v267, v_shuffle32x4(v269, v269, 0, 0, 0, 0))));
    v271 = (uint32_t)v198;
    *(uint128_t *)&local_1c8[192] = v_fmuladd32x4(v270, v_shuffle32x4(v198, v198, 2, 2, 6, 6), v_fmuladd32x4(v268, v_shuffle32x4(v198, v198, 1, 1, 5, 5), v_fmul32x4(v267, v_shuffle32x4(v271, v271, 0, 0, 0, 0))));
    *(uint64_u *)&local_1c8[80] = 0x3e32b8c2be32b8c2;
    sub_141236280(v257, local_308, local_1c8);
    *(uint32_u *)(local_310 + 104) = *(uint32_u *)local_308;
    return;
}

uint64_t sub_143d11520(struct s_143d11520_0 *a1)
{
    struct s_143d11520_33 *v1;
    struct s_143d11520_34 *v2;
    uint32_t v3, v5, v7, v10;
    struct s_143d11520_35 *v4;
    uint64_t v6, v9;
    uint128_t v8;
    struct s_1401e3b80_0 *v11;
    uint128_t local_48;

    v1 = (struct s_143d11520_33 *)a1->f0x0_64;
    v2 = (struct s_143d11520_34 *)a1->f0x8_64;
    v3 = v1->f0x9c_32;
    v4 = (struct s_143d11520_35 *)sub_144faf160(v3);
    if (v4 == NULL) {
        v5 = v3;
    } else {
        v4->f0xd2_8 = v4->f0xd2_8 & 0xef;
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v6 = sub_144f82c90(v4);
        if ((uint8_t)v6 == 0) {
            return v6;
        }
        v1 = (struct s_143d11520_33 *)a1->f0x0_64;
        v7 = v1->f0x9c_32;
        if ((uint8_t)sub_144efcdd0(v7) == 0) {
            v5 = v7;
        } else {
            sub_1407bac60(*(uint64_u *)&g_14ab56e30, v1, v1->f0xc0_16, 37, 1);
            v1 = (struct s_143d11520_33 *)a1->f0x0_64;
            v5 = v1->f0x9c_32;
        }
    }
    v8 = *(uint128_t *)((void *)v1 + 80);
    v9 = sub_140a06b70(v2->f0x8_64, (uint8_t)v2->f0x14_32);
    v10 = v2->f0x1a4_32;
    if (__builtin_expect(!!((uint8_t)v9 != 0), 0)) {
        v10 = v10 ^ 0x80000000;
    }
    v11 = (struct s_1401e3b80_0 *)sub_1450bb780(v5);
    local_48 = v_fmul32x4(v_shuffle32x4((uint128_t)v10, (uint128_t)v10, 0, 0, 0, 0), v8);
    v6 = sub_1401e3b80(v11, &local_48);
    return v6;
}

void sub_143d11630(struct s_143d11630_0 *a1, void *a2, float a3)
{
    float v1, v42;
    bool v2;
    uint128_t v3, v4, v5, v6, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22,
        v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41,
        v43, v44, v46, v47, v49, v50, v51, v52, v53, v54, v56, v57, v58, v59, v60, v61;
    uint64_t v7;
    void *v45, *v48, *v55;
    uint32_t local_13c;
    uint128_t local_138;
    uint128_t local_128;
    uint128_t local_118;
    uint128_t local_108;
    uint8_t local_f8[64];

    if (__builtin_expect(!!((a1->f0x14_8 & 4) == 0), 1)) {
        return;
    }
    v1 = a1->f0xc0_f32;
    if (!(v1 > 0.0f)) {
        return;
    }
    v2 = f32_unordered(v1, 5.0f);
    local_13c = as_u32(a3);
    if (!f32_lessgreater(v1, 5.0f) && !v2) {
        v3 = *(uint128_t *)a2;
        v4 = *(uint128_t *)(a2 + 16);
        v5 = *(uint128_t *)(a2 + 32);
        v6 = *(uint128_t *)(a2 + 48);
        v7 = a1->f0x8_64 & 0xfffffffffffffff0;
        v8 = *(uint128_t *)(v7 + 112);
        v9 = *(uint32_u *)(v7 + 72);
        v10 = *(uint32_u *)(v7 + 64);
        v11 = *(uint32_u *)(v7 + 68);
        v12 = *(uint32_u *)(v7 + 80);
        v13 = *(uint32_u *)(v7 + 84);
        v14 = *(uint32_u *)(v7 + 96);
        local_108 = v_shuffle32x4(v9, v9, 0, 0, 0, 0);
        v15 = *(uint32_u *)(v7 + 100);
        v16 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v8, v8, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v17 = *(uint32_u *)(v7 + 88);
        local_138 = v_shuffle32x4(v15, v15, 0, 0, 0, 0);
        local_118 = v_shuffle32x4(v17, v17, 0, 0, 0, 0);
        v18 = *(uint32_u *)(v7 + 104);
        local_128 = v_shuffle32x4(v18, v18, 0, 0, 0, 0);
        sub_140c42af0(a1, local_f8);
        v19 = v_shuffle32x4(v3, v3, 1, 2, 4, 7);
        v20 = v_shuffle32x4(v4, v4, 2, 0, 5, 7);
        v21 = v_shuffle32x4(v3, v3, 2, 0, 5, 7);
        v22 = v_shuffle32x4(v4, v4, 1, 2, 4, 7);
        v23 = v_shuffle32x4(v5, v5, 1, 2, 4, 7);
        v24 = v_shuffle32x4(v5, v5, 2, 0, 5, 7);
        v25 = v_fadd32x4(v_fsub32x4(v_fmuladd32x4(v_shuffle64x2(v16, v16, 1, 3), 0x4200000042000000, v8), v_fadd32x4(v6, *(uint128_u *)((void *)a1 + 208))), *(uint128_u *)local_f8);
        v26 = v_fmuladd32x4(v_fneg32x4(v22), v21, v_fmul32x4(v20, v19));
        v27 = v_fmuladd32x4(v_fneg32x4(v23), v20, v_fmul32x4(v24, v22));
        v28 = v_fmuladd32x4(v_fneg32x4(v19), v24, v_fmul32x4(v23, v21));
        v29 = v_shuffle32x4(v_fmul32x4(v26, v5), 0, 0, 1, 2, 7);
        v30 = v_fadd32x4(v_shuffle32x4(v29, v29, 0, 2, 4, 6), v_shuffle32x4(v29, v29, 1, 3, 5, 7));
        v31 = v_fadd32x4(v_shuffle32x4(v30, v30, 0, 2, 4, 6), v_shuffle32x4(v30, v30, 1, 3, 5, 7));
        v32 = rcpps(v31);
        v33 = v_shuffle32x4(v27, v26, 0, 4, 1, 5);
        v34 = v_fcmp_une32x4(v31, v31 ^ u128(0x8000000080000000, 0x8000000080000000)) & v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v31, v32, u128(0xbf800000bf800000, 0xbf800000bf800000))), v32, v32);
        v35 = v_shuffle32x4(v28, 0, 0, 4, 1, 5);
        v36 = v_fmul32x4(v34, v_shuffle32x4(v_shuffle32x4(v27, v26, 2, 6, 3, 7), v_shuffle32x4(v28, 0, 2, 6, 3, 7), 0, 4, 1, 5));
        v37 = v_fmul32x4(v_shuffle32x4(v33, v35, 0, 4, 1, 5), v34);
        v38 = v_fmul32x4(v34, v_shuffle32x4(v33, v35, 2, 6, 3, 7));
        v39 = (uint32_t)v25;
        v40 = v_fmuladd32x4(v36, local_118, v_fmuladd32x4(v38, v_shuffle32x4(v13, v13, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v12, v12, 0, 0, 0, 0), v37)));
        v41 = v_fmuladd32x4(v36, local_128, v_fmuladd32x4(v38, local_138, v_fmul32x4(v_shuffle32x4(v14, v14, 0, 0, 0, 0), v37)));
        *(uint128_t *)&a1->f0x80_32 = v_fmuladd32x4(v36, local_108, v_fmuladd32x4(v38, v_shuffle32x4(v11, v11, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v10, v10, 0, 0, 0, 0), v37)));
        *(uint128_t *)&a1->f0xa0_32 = v41;
        *(uint128_t *)&a1->f0x90_32 = v40;
        *(uint128_t *)&a1->f0xb0_32 = v_fmuladd32x4(v36, v_shuffle32x4(v25, v25, 2, 2, 6, 6), v_fmuladd32x4(v38, v_shuffle32x4(v25, v25, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v39, v39, 0, 0, 0, 0), v37)));
        v1 = a1->f0xc0_f32;
    }
    v42 = f32_max_x86(v1 - as_f32(local_13c), 0.0f);
    a1->f0xc0_f32 = v42;
    *(uint64_u *)local_f8 = 0x3f800000;
    *(uint64_u *)&local_f8[8] = 0;
    *(uint64_u *)&local_f8[24] = 0;
    *(uint64_u *)&local_f8[16] = 0x3f80000000000000;
    *(uint64_u *)&local_f8[32] = 0;
    *(uint64_u *)&local_f8[40] = 0x3f800000;
    *(uint128_t *)&local_f8[48] = 0;
    sub_145314670((void *)a1 + 128, (void *)a1 + 128, local_f8, f32_fma(v42, -0.2f, 1.0f));
    v43 = *(uint128_t *)a2;
    v44 = a1->f0x80_32;
    v45 = a2 + 16;
    v46 = *(uint128_t *)v45;
    v47 = a1->f0x84_32;
    v48 = a2 + 32;
    v49 = *(uint128_t *)v48;
    v50 = a1->f0x88_32;
    v51 = a1->f0xa4_32;
    v52 = a1->f0xa8_32;
    v53 = a1->f0xb0_32;
    v54 = a1->f0x98_32;
    v55 = a2 + 48;
    v56 = v_fmuladd32x4(v43, v_shuffle32x4(v53, v53, 0, 0, 0, 0), *(uint128_u *)v55);
    v57 = a1->f0x90_32;
    v58 = a1->f0x94_32;
    v59 = a1->f0xa0_32;
    v60 = a1->f0xb8_32;
    v61 = a1->f0xb4_32;
    *(uint128_t *)a2 = v_fmuladd32x4(v49, v_shuffle32x4(v50, v50, 0, 0, 0, 0), v_fmuladd32x4(v46, v_shuffle32x4(v47, v47, 0, 0, 0, 0), v_fmul32x4(v43, v_shuffle32x4(v44, v44, 0, 0, 0, 0))));
    *(uint128_t *)v45 = v_fmuladd32x4(v49, v_shuffle32x4(v54, v54, 0, 0, 0, 0), v_fmuladd32x4(v46, v_shuffle32x4(v58, v58, 0, 0, 0, 0), v_fmul32x4(v43, v_shuffle32x4(v57, v57, 0, 0, 0, 0))));
    *(uint128_t *)v48 = v_fmuladd32x4(v49, v_shuffle32x4(v52, v52, 0, 0, 0, 0), v_fmuladd32x4(v46, v_shuffle32x4(v51, v51, 0, 0, 0, 0), v_fmul32x4(v43, v_shuffle32x4(v59, v59, 0, 0, 0, 0))));
    *(uint128_t *)v55 = v_fmuladd32x4(v49, v_shuffle32x4(v60, v60, 0, 0, 0, 0), v_fmuladd32x4(v46, v_shuffle32x4(v61, v61, 0, 0, 0, 0), v56));
    return;
}

void sub_143d11a40(struct s_143d11a40_0 *a1)
{
    struct s_143d11a40_32 *v1;
    uint32_t v2;
    struct s_143d11a40_33 *v3;

    v1 = (struct s_143d11a40_32 *)a1->f0x20_64;
    if (!(v1 == NULL)) {
        v3 = (struct s_143d11a40_33 *)sub_144e2a320(v1->f0x9c_32);
        a1->f0x60_32 = v3->f0x60_32;
        a1->f0x64_32 = v3->f0x64_32;
        a1->f0x68_32 = v3->f0x68_32;
        v2 = v3->f0x6c_32;
    } else {
        a1->f0x60_64 = 0;
        a1->f0x68_32 = 0;
        v2 = 0;
    }
    a1->f0x6c_32 = v2;
    return;
}

void sub_143d11a90(struct s_143d11a90_0 *a1)
{
    uint32_t v1;
    void *v2;
    uint64_t v3;
    uint128_t v4;

    v1 = a1->f0x5c_32;
    if (__builtin_expect(!!(v1 == 0 || v1 >= *(uint32_u *)&g_14abbef40), 1)) {
        return;
    }
    v2 = (void *)(a1->f0x8_64 & 0xfffffffffffffff0);
    v3 = sub_145aac470(v2);
    if (((uint8_t)sub_145aac4f0(v2) | (uint8_t)v3) != 1) {
        a1->f0x5c_32 = 0;
        return;
    }
    if ((uint8_t)v3 != 0) {
        v4 = 0x3dcccccd;
    } else {
        v4 = 0x3ca3d70a;
    }
    sub_14112d920(50, v4, 0);
    a1->f0x5c_32 = 0;
    return;
}

void sub_143d11b00(struct s_143d11b00_0 *a1)
{
    uint64_t v1, v4, v5, v6, v9, v11, v13;
    int16_t v2;
    struct s_143d11b00_35 *v3;
    int16_t v7, v8;
    uint32_t v10, v12;

    v1 = a1->f0x8_64 & 0xfffffffffffffff0;
    v2 = *(uint16_u *)(*(uint64_u *)*(uint64_u *)(*(uint64_u *)(v1 + 32) + 248) + 1258);
    if (v2 == -1) {
        return;
    }
    v3 = *(ptr_u *)(sub_144e25990(*(uint32_u *)(v1 + 156)) + 24);
    v4 = sub_144e25cf0(v3, (uint32_t)v2);
    if ((uint16_t)v4 == 0xffff) {
        a1->f0x14_8 = a1->f0x14_8 | 8;
        return;
    }
    if (*(uint64_u *)(*(uint64_u *)(v3->f0x8_64 + 32) + 136) == 0) {
        a1->f0x14_8 = a1->f0x14_8 | 8;
        return;
    }
    v5 = (uint32_t)sub_1454e3ba0(v3->f0x170_64, (uint16_t)v4) << 2;
    v6 = (int64_t)(int16_t)v4 * 112 + *(uint64_u *)(v3->f0x1a8_64 + 32);
    v7 = *(uint16_u *)(v6 + ((int64_t)*(int32_u *)(g_1466c7130 + v5) << 1) + 26);
    v8 = *(uint16_u *)(v6 + ((int64_t)*(int32_u *)(g_146161460 + v5) << 1) + 26);
    if (v7 >= v8) {
        v9 = v7;
    } else {
        v9 = v7;
        for (;;) {
            if (((uint16_t (*)(FD_ANYARGS))VCALL(v3, 129))(v3, (uint32_t)v9)   != 0xffff) break;
            v10 = (uint32_t)v9 + 1;
            if (__builtin_expect(!!(v8 == (uint16_t)v10), 0)) {
                a1->f0x14_8 = a1->f0x14_8 | 8;
                return;
            }
            v9 = v10;
        }
    }
    if ((uint16_t)v9 >= v8) {
        a1->f0x14_8 = a1->f0x14_8 | 8;
        return;
    }
    for (;;) {
        v11 = VCALL(v3, 129)(v3, (uint32_t)v9);
        sub_1454b6460(v3->f0x8_64, (uint16_t)v11, 0x2000001e00);
        do {
            v12 = v9 + 1;
            if ((uint16_t)v12 >= v8) {
                a1->f0x14_8 = a1->f0x14_8 | 8;
                return;
            }
            v13 = VCALL(v3, 129)(v3, v12);
            v9 = (uint32_t)v9 + 1;
        } while ((uint16_t)v13 == 0xffff);
    }
}

void sub_143d11c30(struct s_143d11c30_0 *a1)
{
    (void)((uint8_t)sub_143d0d0b0(a1->f0x8_64) != 0);
    return;
}
