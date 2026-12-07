#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_143bec550.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/network/network_140004ce0.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/stats/stats_140007d30.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/control/control_140019da0.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/renderer/renderer_140035fd0.h"
#include "americas/src/sub_story/game/stats/stats_14003abe0.h"
#include "americas/src/sub_story/game/stats/stats_14003aff0.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/audio/audio_14003ef50.h"
#include "americas/src/sub_story/game/audio/audio_140040870.h"
#include "americas/src/sub_story/game/audio/audio_140047d40.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_140052c00.h"
#include "americas/src/sub_story/game/audio/audio_1400554e0.h"
#include "americas/src/sub_story/game/task/ai_140060340.h"
#include "americas/src/sub_story/game/physics/physics_1400668b0.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/audio/audio_140068c00.h"
#include "americas/src/sub_story/game/audio/audio_140073c90.h"
#include "americas/src/sub_story/game/audio/audio_140073ea0.h"
#include "americas/src/sub_story/game/audio/audio_1400746e0.h"
#include "americas/src/sub_story/game/camera/camera_1400bf270.h"
#include "americas/src/sub_story/game/physics/physics_1400ff550.h"
#include "americas/src/sub_story/game/renderer/renderer_1400ff5d0.h"
#include "americas/src/sub_story/game/audio/audio_140127220.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/physics/physics_14015b8c0.h"
#include "americas/src/sub_story/game/renderer/renderer_14015dbd0.h"
#include "americas/src/sub_story/game/renderer/renderer_1401611e0.h"
#include "americas/src/sub_story/game/renderer/renderer_140198500.h"
#include "americas/src/sub_story/game/physics/physics_1401dda30.h"
#include "americas/src/sub_story/game/vfx/vfx_1402a6520.h"
#include "americas/src/sub_story/game/physics/physics_1402c16c0.h"
#include "americas/src/sub_story/game/peds/peds_1402e0b20.h"
#include "americas/src/sub_story/game/physics/physics_14033e6a0.h"
#include "americas/src/sub_story/game/streaming/streaming_14038b000.h"
#include "americas/src/sub_story/game/text/text_1403dd5e0.h"
#include "americas/src/sub_story/game/peds/peds_140437110.h"
#include "americas/src/sub_story/game/audio/audio_140450d10.h"
#include "americas/src/sub_story/game/system/system_14047ccb0.h"
#include "americas/src/sub_story/game/renderer/renderer_14049de50.h"
#include "americas/src/sub_story/game/renderer/renderer_1404a1f50.h"
#include "americas/src/sub_story/game/renderer/renderer_1404b2270.h"
#include "americas/src/sub_story/game/scene/scene_1404be590.h"
#include "americas/src/sub_story/game/task/ai_1404bf940.h"
#include "americas/src/sub_story/game/audio/audio_1404f9e70.h"
#include "americas/src/sub_story/game/audio/audio_14055f9b0.h"
#include "americas/src/sub_story/game/renderer/renderer_140651480.h"
#include "americas/src/sub_story/game/vfx/vfx_14066e510.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14066f2f0.h"
#include "americas/src/sub_story/game/network/network_14068de80.h"
#include "americas/src/sub_story/game/renderer/renderer_1406b6070.h"
#include "americas/src/sub_story/game/network/network_1406fdb00.h"
#include "americas/src/sub_story/game/scene/scene_14073a4f0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1407920b0.h"
#include "americas/src/sub_story/game/peds/peds_1407f8e40.h"
#include "americas/src/sub_story/game/physics/physics_140832d70.h"
#include "americas/src/sub_story/game/physics/physics_14086dc80.h"
#include "americas/src/sub_story/game/control/control_1408d04c0.h"
#include "americas/src/sub_story/game/system/system_1409d3ae0.h"
#include "americas/src/sub_story/game/streaming/streaming_140a0a0c0.h"
#include "americas/src/sub_story/game/system/system_140ac0b10.h"
#include "americas/src/sub_story/game/audio/audio_140adf130.h"
#include "americas/src/sub_story/game/audio/audio_140be6c90.h"
#include "americas/src/sub_story/game/renderer/renderer_140cf2a00.h"
#include "americas/src/sub_story/game/control/control_140d0bf40.h"
#include "americas/src/sub_story/game/control/control_140d11850.h"
#include "americas/src/sub_story/game/camera/camera_140f5ec40.h"
#include "americas/src/sub_story/game/camera/camera_140f60150.h"
#include "americas/src/sub_story/game/camera/camera_140f60180.h"
#include "americas/src/sub_story/game/camera/camera_140f601f0.h"
#include "americas/src/sub_story/game/frontend/frontend_141208450.h"
#include "americas/src/sub_story/game/renderer/renderer_141276fa0.h"
#include "americas/src/sub_story/game/renderer/renderer_1412854e0.h"
#include "americas/src/sub_story/game/network/network_1412c4d70.h"
#include "americas/src/sub_story/game/physics/physics_1413b3f10.h"
#include "americas/src/sub_story/game/streaming/streaming_141421630.h"
#include "americas/src/sub_story/game/streaming/streaming_141421d20.h"
#include "americas/src/sub_story/game/peds/peds_14142feb0.h"
#include "americas/src/sub_story/game/scene/scene_141430000.h"
#include "americas/src/sub_story/game/peds/peds_141430800.h"
#include "americas/src/sub_story/game/network/network_1414e5ca0.h"
#include "americas/src/sub_story/game/renderer/renderer_1415a7a10.h"
#include "americas/src/sub_story/game/renderer/renderer_1415af8d0.h"
#include "americas/src/sub_story/game/renderer/renderer_1417841f0.h"
#include "americas/src/sub_story/game/camera/camera_14178bbf0.h"
#include "americas/src/sub_story/game/renderer/renderer_14182a7d0.h"
#include "americas/src/sub_story/game/renderer/renderer_14182a9e0.h"
#include "americas/src/sub_story/game/renderer/renderer_14182aa60.h"
#include "americas/src/sub_story/game/vfx/vfx_14185b200.h"
#include "americas/src/sub_story/game/text/text_1418914d0.h"
#include "americas/src/sub_story/game/network/network_141897770.h"
#include "americas/src/sub_story/game/peds/peds_141a0f640.h"
#include "americas/src/sub_story/game/audio/audio_141ceebe0.h"
#include "americas/src/sub_story/game/scene/scene_141f83060.h"
#include "americas/src/sub_story/game/network/network_1420810f0.h"
#include "americas/src/sub_story/game/network/network_142081760.h"
#include "americas/src/sub_story/game/scene/scene_1420817b0.h"
#include "americas/src/sub_story/game/renderer/renderer_142081810.h"
#include "americas/src/sub_story/game/network/network_142081870.h"
#include "americas/src/sub_story/game/renderer/renderer_1420818f0.h"
#include "americas/src/sub_story/game/network/network_142081950.h"
#include "americas/src/sub_story/game/streaming/streaming_1422e66b0.h"
#include "americas/src/sub_story/game/peds/peds_1424ceb90.h"
#include "americas/src/sub_story/game/vfx/vfx_1425103a0.h"
#include "americas/src/sub_story/game/camera/camera_14265a890.h"
#include "americas/src/sub_story/game/renderer/renderer_142751400.h"
#include "americas/src/sub_story/game/peds/peds_142789f80.h"
#include "americas/src/sub_story/game/peds/peds_1427a6fc0.h"
#include "americas/src/sub_story/game/physics/physics_142be8a60.h"
#include "americas/src/sub_story/game/scene/scene_143bf2220.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/audio/audio_144db7a10.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/system/system_144de6230.h"
#include "americas/src/sub_story/game/camera/camera_144e24ee0.h"
#include "americas/src/sub_story/game/camera/camera_144e26e60.h"
#include "americas/src/sub_story/game/peds/peds_144e3bfa0.h"
#include "americas/src/sub_story/game/peds/peds_144e404f0.h"
#include "americas/src/sub_story/game/peds/peds_144e8b4f0.h"
#include "americas/src/sub_story/game/audio/audio_144e929d0.h"
#include "americas/src/sub_story/game/peds/peds_144eaa5a0.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"
#include "americas/src/sub_story/game/audio/audio_144ee9d60.h"
#include "americas/src/sub_story/game/renderer/renderer_144f4e390.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/scene/scene_14509c0b0.h"
#include "americas/src/sub_story/game/scene/scene_14509c0f0.h"
#include "americas/src/sub_story/game/task/ai_1450bb4a0.h"
#include "americas/src/sub_story/game/camera/camera_1450caf90.h"
#include "americas/src/sub_story/game/scene/scene_1450d8ed0.h"
#include "americas/src/sub_story/game/peds/peds_145162130.h"
#include "americas/src/sub_story/game/peds/peds_14519f120.h"
#include "americas/src/sub_story/game/peds/peds_1451a3820.h"
#include "americas/src/sub_story/game/task/ai_1451e9e00.h"
#include "americas/src/sub_story/game/task/ai_145220e00.h"
#include "americas/src/sub_story/game/task/ai_145224170.h"
#include "americas/src/sub_story/game/control/control_145285440.h"
#include "americas/src/sub_story/game/camera/camera_14529f910.h"
#include "americas/src/sub_story/game/scene/scene_1452af620.h"
#include "americas/src/sub_story/game/camera/camera_1453ffbd0.h"
#include "americas/src/sub_story/game/peds/peds_145406060.h"
#include "americas/src/sub_story/game/vfx/vfx_1454bc500.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"
#include "americas/src/sub_story/game/frontend/frontend_145870980.h"
#include "americas/src/sub_story/game/network/network_1458925a0.h"
#include "americas/src/sub_story/game/script/script_145da9b70.h"
#include "americas/src/sub_story/game/streaming/streaming_145ed9bb0.h"

uint64_t sub_143bec550(struct s_143bec790_0 *a1, struct s_143bec550_1 *a2, struct s_143bec550_2 *a3, void *a4, uint64_t a5, uint64_t a6, uint8_t a7, uint8_t a8, uint64_t a9, uint32_t a10)
{
    void *v1, *v13, *v17;
    uint8_t v2, v3, v7, v14, v20, v21;
    struct s_143bec550_32 *v4;
    struct s_143bec550_33 *v5;
    v256_t v6;
    uint32_t v8, v9, v11, v18, v22;
    uint64_t v10, v12, v15, v16, v19;
    uint8_t local_a0[31];
    uint32_t local_7c;
    uint8_t local_78[48];

    v1 = (void *)a9;
    v2 = a8;
    v3 = a7;
    v4 = (struct s_143bec550_32 *)a6;
    v5 = (struct s_143bec550_33 *)a5;
    if (a4 == NULL) {
        sub_1406fdb00(((struct s_1401925c0_0 *)(local_78)));
    } else {
        v6 = *(v256_u *)a4;
        *(v256_u *)&local_78[16] = *(v256_u *)(((char *)(a4)) + 16);
        *(v256_u *)local_78 = v6;
    }
    v7 = *(uint8_t *)v1;
    *(ptr_u *)local_a0 = local_78;
    *(ptr_u *)&local_a0[8] = v5;
    *(ptr_u *)&local_a0[16] = v4;
    *(uint8_t *)&local_a0[28] = v3;
    *(uint8_t *)&local_a0[29] = v2;
    *(uint8_t *)&local_a0[30] = v7;
    v8 = v4->f0x38_32;
    sub_140f60150(&local_7c, v8, v5->f0x34_32);
    v9 = local_7c;
    *(uint32_u *)&local_a0[24] = v9;
    if (__builtin_expect(!!(v9 == 0), 0)) {
        *(uint32_u *)&local_a0[24] = a10;
    }
    v10 = VCALL(a2, 2)(a2, v8);
    if (!((int32_t)v10 > 124027708)) {
        if ((int32_t)v10 <= -692678722) {
            if ((uint32_t)v10 == 0x93280908) goto L_143bec73a;
            if ((uint32_t)v10 == 0xbfa77c96) goto L_143bec6d1;
            return v10;
        }
        if ((uint32_t)v10 != 0xd6b68fbf) {
            if ((uint32_t)v10 != 0xfdd12a7b || a2->f0x8_32 == 0) {
                return v10;
            }
            ((void (*)(FD_ANYARGS))sub_143bed5f0)(a1, local_a0, a2,   &v12);
            v13 = (void *)a9;
            v14 = v7 != 64;
            *(uint8_t *)v13 = *(uint8_t *)v13 + v14;
            return (v12 & 0xffffffffffffff00) | v14;
        }
    } else {
        if ((int32_t)v10 > 1711339828) {
            if ((uint32_t)v10 == 0x6600f935) goto L_143bec73a;
            if ((uint32_t)v10 == 0x742a2804) goto L_143bec6d1;
            return v10;
        }
        if ((uint32_t)v10 != 0x764833d) {
            if ((uint32_t)v10 != 0x62987e62 || a2->f0x8_32 == 0) {
                return v10;
            }
            v11 = a3->f0x30_32;
            if (((uint32_t)28 >> (v11 & 0x1f)) & 1) {
                v10 = sub_143bed230(a1, ((struct s_143bed230_1 *)(local_a0)), a2);
            } else {
                v10 = v11;
            }
            return v10;
        }
    }
    v15 = a2->f0x8_64;
    if (v15 == 0) {
        return v10;
    }
    v16 = sub_1404b2430(v15);
    v17 = (void *)a9;
    v18 = (uint8_t)v16 != 0 ? (uint32_t)*(uint8_t *)v17 : 64;
    *(uint8_t *)&local_a0[30] = v18;
    v19 = sub_143bec790(a1, ((struct s_143bec790_1 *)(local_a0)), v15);
    v20 = v18;
    v21 = v20 != 64;
    *(uint8_t *)v17 = *(uint8_t *)v17 + v21;
    return (v19 & 0xffffffffffffff00) | v21;
L_143bec6d1:
    if (a2->f0x8_32 == 0) {
        return v10;
    }
    ((void (*)(FD_ANYARGS))sub_143becee0)(a1, local_a0, a2,   &v12);
    v13 = (void *)a9;
    v14 = v7 != 64;
    *(uint8_t *)v13 = *(uint8_t *)v13 + v14;
    return (v12 & 0xffffffffffffff00) | v14;
L_143bec73a:
    if (a2->f0x8_32 == 0) {
        return v10;
    }
    v17 = (void *)a9;
    v22 = a2->f0x14_8 == 0 ? (uint32_t)*(uint8_t *)v17 : 64;
    *(uint8_t *)&local_a0[30] = v22;
    ((void (*)(FD_ANYARGS))sub_143bede50)(a1, local_a0, a2,   &v19);
    v20 = v22;
    v21 = v20 != 64;
    *(uint8_t *)v17 = *(uint8_t *)v17 + v21;
    return (v19 & 0xffffffffffffff00) | v21;
}

uint64_t sub_143bec790(struct s_143bec790_0 *a1, struct s_143bec790_1 *a2, uint64_t a3)
{
    uint128_t xmm14;
    uint8_t v1, v2, v10, v15, v64, v66, v68;
    uint32_t v3, v11, v21, v22, v23, v24, v63, v65, v67, v69, v72, v73;
    void *v4, *v71, *v74;
    uint64_t v5, v70, v75;
    struct s_143bec790_34 *v6;
    struct s_143bec790_33 *v7;
    struct s_1420810f0_1 *v8;
    uint128_t v9, v12, v14, v16, v17, v18, v19, v20, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34,
        v38, v39, v40, v41, v42, v43, v44, v45, v46, v47, v48, v49, v50, v51, v52, v53, v54, v55, v56,
        v57, v58, v59, v60, v61;
    struct s_143bec790_35 *v13;
    v256_t v35, v37;
    bool v36;
    struct s_143bec790_36 *v62;
    uint32_t local_2f8;
    uint8_t local_2f4[12];
    uint8_t local_2e8[99];
    uint8_t local_278[146];
    uint8_t local_1d8[32];
    uint8_t local_1b8[32];
    uint8_t local_198[32];
    uint8_t local_178[32];
    uint8_t local_158[48];
    uint8_t local_128[64];

    v1 = a2->f0x1e_8;
    v2 = a2->f0x1c_8;
    v3 = *(uint32_u *)a2->f0x8_64;
    v4 = (void *)(a1->f0x8_64 & 0xfffffffffffffff0);
    v5 = sub_14265a890(v1, ((struct s_140001440_32 *)(v4)));
    if ((uint8_t)v5 != 0) {
        return v5;
    }
    v5 = sub_142081760(((struct class_146208640 *)(*(uint64_u *)(((char *)(v4)) + 56))), ((struct s_14003aff0_32 *)(a2->f0x10_64)));
    if ((uint8_t)v5 != 0) {
        return v5;
    }
    v6 = ((struct s_1401004e0_38 *)(*(ptr_u *)&g_14ab7f650));
    v5 = ((uint64_t)(sub_1400ff550(((struct s_1400ff550_0 *)(v6->f0x370_64)), v6->f0x378_16, a3, 0)));
    if (v5 != 0 && (a1->f0x2b8_8 & 0x40) != 0) {
        return v5;
    }
    v7 = (struct s_143bec790_33 *)a2->f0x10_64;
    v8 = (struct s_1420810f0_1 *)a2->f0x0_64;
    *(ptr_u *)&local_2f4[4] = a1;
    sub_1420810f0(((struct s_1401925c0_0 *)(local_158)), v8, ((struct s_1420810f0_2 *)(v7)));
    v9 = *(uint128_t *)&local_158[16];
    v10 = *(uint8_t *)(((char *)(v4)) + 48);
    v11 = v7->f0x58_32;
    v12 = v_eq32x4(xmm14, xmm14);
    v13 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v10 << 3))));
    v14 = v_fmul32x4(v9, u128(0x3bb60b603bb60b60, 0x3bb60b603bb60b60));
    v15 = a2->f0x1d_8;
    v16 = v_ftosi_rtz32x4(v_fadd32x4(v14, (v14 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000)));
    v17 = v_sitof32x4(v16);
    v18 = v_fmuladd32x4(u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v17, v_fmuladd32x4(v17, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_fmul32x4(v9, u128(0x3c0efa353c0efa35, 0x3c0efa353c0efa35))));
    v19 = v_fmul32x4(v18, v18);
    v20 = v_fmuladd32x4(v_fmul32x4(v19, v18), v_fmuladd32x4(v19, v_fmuladd32x4(v19, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v18);
    v21 = (uint32_t)(((uint64_t)v4 - v13->f0x0_64) / v13->f0x8_32) & 0x1ffff;
    v22 = *(uint32_u *)(a2->f0x8_64 + 48);
    v23 = (((uint32_t)v10 & 0x1f) << 17) | v21 | ((*(uint32_u *)(v13->f0x28_64 + ((uint64_t)v21 << 2)) << 5) & 0xffc00000);
    v24 = a2->f0x18_32;
    *(uint32_u *)local_2e8 = v23;
    *(uint32_u *)&local_2e8[4] = v3;
    *(uint32_u *)local_2f4 = v23;
    local_2f8 = v23;
    *(uint32_u *)&local_2e8[8] = v22;
    v25 = v_fmuladd32x4(v19, v_fmuladd32x4(v19, v_fmuladd32x4(v19, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v26 = v16 & u128(0x100000001, 0x100000001);
    v27 = v_select32x4(v_eq32x4(v26, 0), v20, v25);
    v28 = v_select32x4(v_sub32x4(0, v26), v20, v25);
    v29 = v_select32x4(v_eq32x4(v16 & u128(0x200000002, 0x200000002), 0), v27, v27 ^ u128(0x8000000080000000, 0x8000000080000000));
    v30 = v_select32x4(v_eq32x4(v_sub32x4(v16, v12) & u128(0x200000002, 0x200000002), 0), v28, v28 ^ u128(0x8000000080000000, 0x8000000080000000));
    v31 = (uint32_t)v30;
    v32 = (uint32_t)v29;
    v33 = v_shuffle32x4(v29, v30, 2, 2, 6, 6);
    v34 = v_shuffle32x4(v30, v29, 2, 2, 6, 6);
    v35 = *(v256_u *)&local_158[16];
    *(v256_u *)&local_2e8[16] = *(v256_u *)local_158;
    *(v256_u *)&local_2e8[32] = v35;
    *(uint128_t *)&local_2e8[64] = v_fadd32x4(v_fmul32x4(v_fmul32x4(v_shuffle32x4(v29, v30, 1, 1, 5, 5), v_shuffle32x4(v31, v31, 0, 0, 0, 0)), v_shuffle32x4(v33, v33, 0, 2, 5, 7)) ^ 0x80000000, v_fmul32x4(v_fmul32x4(v_shuffle32x4(v32, v32, 0, 0, 0, 0), v_shuffle32x4(v30, v29, 1, 1, 5, 5)), v_shuffle32x4(v34, v34, 0, 2, 5, 7)) ^ u128(0x80000000, 0x0));
    *(uint32_u *)&local_2e8[88] = v11;
    *(ptr_u *)&local_2e8[80] = v7;
    *(uint32_u *)&local_2e8[92] = v24;
    *(uint8_t *)&local_2e8[96] = v2;
    *(uint8_t *)&local_2e8[97] = v15;
    *(uint8_t *)&local_2e8[98] = v1;
    v36 = v1 != 64;
    sub_14086e840(((struct s_14068de80_0 *)(local_278)), a3, 4);
    sub_14178bbf0(local_128, v4, local_158);
    v37 = *(v256_u *)local_128;
    *(v256_u *)&local_278[32] = *(v256_u *)&local_128[32];
    *(v256_u *)local_278 = v37;
    *(uint8_t *)&local_278[64] = 2;
    *(uint8_t *)&local_278[145] = (*(uint8_t *)&local_278[145] & 0x7f) | (v36 << 7);
    v38 = *(uint128_t *)local_278;
    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, v38)) & 7) != 0) {
        v39 = *(uint128_t *)&local_278[16];
        if (__builtin_expect(!!((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, v39)) & 7) != 0), 0)) {
            v40 = *(uint128_t *)&local_278[32];
            if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v40, 0)) & 7) != 0) goto L_b8;
        }
    }
    v41 = v_shuffle32x4(0, *(uint128_u *)(a2->f0x10_64 + 16), 4, 5, 6, 3);
    v42 = v_fmul32x4(v41, u128(0x3f22f9833f22f983, 0x3f22f9833f22f983));
    v43 = v_ftosi_rtz32x4(v_fadd32x4(v42, (v42 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000)));
    v44 = v_sitof32x4(v43);
    v45 = v_fmuladd32x4(v44, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v44, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v41));
    v46 = v_fmul32x4(v45, v45);
    v47 = v_fmuladd32x4(v46, v_fmuladd32x4(v46, v_fmuladd32x4(v46, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v48 = v_fmuladd32x4(v_fmul32x4(v45, v46), v_fmuladd32x4(v46, v_fmuladd32x4(v46, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v45);
    v49 = v43 & u128(0x100000001, 0x100000001);
    v50 = v_select32x4(v_eq32x4(v49, 0), v48, v47);
    v51 = v_select32x4(v_sub32x4(0, v49), v48, v47);
    v52 = v_select32x4(v_eq32x4(v43 & u128(0x200000002, 0x200000002), 0), v50, v50 ^ u128(0x8000000080000000, 0x8000000080000000));
    v53 = v_select32x4(v_eq32x4(v_sub32x4(v43, v12) & u128(0x200000002, 0x200000002), 0), v51, v51 ^ u128(0x8000000080000000, 0x8000000080000000));
    v54 = v52 ^ u128(0x8000000080000000, 0x8000000080000000);
    v55 = (uint32_t)v52;
    v56 = v_shuffle32x4(v55, v55, 0, 0, 0, 0);
    v57 = v_shuffle32x4(v53, v52, 2, 6, 3, 7);
    v58 = v_shuffle32x4(v_shuffle32x4(v54, v53, 2, 6, 3, 7), 0, 0, 1, 2, 7);
    v59 = (uint32_t)v53;
    v60 = v_shuffle32x4(v59, v59, 0, 0, 0, 0);
    v61 = v_fmul32x4(v57, v_shuffle32x4(v52, v53, 1, 1, 5, 4));
    v38 = v_fmul32x4(v57, v_shuffle32x4(v53, v54, 1, 1, 5, 4));
    *(uint128_t *)local_278 = v38;
    v39 = v_fmuladd32x4(v58, v60, v_fmul32x4(v61, v56));
    v40 = v_fmuladd32x4(v_fneg32x4(v56), v58, v_fmul32x4(v61, v60));
    *(uint128_t *)&local_278[16] = v39;
    *(uint128_t *)&local_278[32] = v40;
L_b8:
    v62 = ((struct s_14055fa30_33 *)(*(ptr_u *)&local_2f4[4]));
    v63 = movemask32x4(v_fcmp_olt32x4(v38 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000)));
    v64 = ~(uint8_t)v63;
    if ((v64 & 7) != 0) {
        return ((uint64_t)v63 & 0xffffffffffffff00) | v64;
    }
    v65 = movemask32x4(v_fcmp_olt32x4(v39 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000)));
    v66 = ~(uint8_t)v65;
    if ((v66 & 7) != 0) {
        return ((uint64_t)v65 & 0xffffffffffffff00) | v66;
    }
    v67 = movemask32x4(v_fcmp_olt32x4(v40 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000)));
    v68 = ~(uint8_t)v67;
    if ((v68 & 7) != 0) {
        return ((uint64_t)v67 & 0xffffffffffffff00) | v68;
    }
    *(ptr_u *)local_178 = &local_2f8;
    *(ptr_u *)&local_178[16] = (void *)sub_1413b41f0;
    *(ptr_u *)&local_178[8] = (void *)sub_143beeac0;
    *(v256_u *)local_1d8 = v256(0, 0, 0, 0);
    *(ptr_u *)local_198 = local_2f4;
    *(ptr_u *)&local_178[24] = (void *)sub_140004380;
    *(ptr_u *)&local_198[16] = (void *)sub_1413b41f0;
    *(ptr_u *)&local_198[8] = (void *)sub_143bf1360;
    *(ptr_u *)&local_198[24] = (void *)sub_140004380;
    *(ptr_u *)local_1b8 = local_2e8;
    *(ptr_u *)&local_1b8[8] = (void *)sub_143bf1370;
    *(ptr_u *)&local_1b8[16] = (void *)sub_1424ceb90;
    *(ptr_u *)&local_1b8[24] = (void *)sub_140004380;
    v5 = sub_141276fa0(((struct s_141277140_1 *)(local_278)), local_1b8, local_198, local_178, ((uint64_t)(local_1d8)));
    if ((uint32_t)v5 == -1) {
        return v5;
    }
    v69 = v62->f0x34_32;
    if (v69 != v62->f0x30_32) {
        v70 = v69;
        v71 = (void *)v62->f0x38_64;
    } else {
        v72 = (v69 > 1 ? v69 >> 1 : 1) + v69;
        v71 = (void *)sub_144d9c140(4, (uint64_t)v72 << 2);
        v73 = v62->f0x34_32;
        if (v73 != 0) {
            v74 = (void *)v62->f0x38_64;
            if (v73 != 1) {
                memcpy(v71, v74, (uint64_t)v73 << 2);
            } else {
                *(uint32_u *)v71 = *(uint32_u *)v74;
            }
        }
        v75 = v62->f0x38_64;
        if (v75 != 0) {
            sub_144d9c130(v75);
        }
        v62->f0x38_64 = (uint64_t)v71;
        v62->f0x30_32 = v72;
        v70 = v62->f0x34_32;
    }
    v62->f0x34_32 = v70 + 1;
    *(uint32_u *)(((char *)(v71)) + ((uint64_t)(uint32_t)v70 << 2)) = v5;
    return (uint64_t)v71;
}

void sub_143becee0(struct s_143becee0_0 *a1, struct s_143becee0_1 *a2, struct s_143becee0_2 *a3)
{
    int8_t v1, v5;
    void *v2;
    struct s_143becee0_32 *v3;
    uint128_t v4, v10, v11, v12, v13, v14, v15, v21, v22, v23, v24, v25, v26, v27, v28, v29, v30, v31;
    uint32_t v6, v9, v16, v18, v19, v20;
    struct s_143becee0_33 *v7;
    uint16_t v8;
    struct s_143becee0_34 *v17;
    v256_t v32;
    uint8_t local_165[1];
    uint8_t local_164[12];
    uint8_t local_158[32];
    uint8_t local_138[32];
    uint8_t local_118[48];
    uint8_t local_e8[99];

    v1 = a2->f0x1e_8;
    v2 = (void *)(a1->f0x8_64 & 0xfffffffffffffff0);
    if ((uint8_t)sub_14265a890(v1, ((struct s_140001440_32 *)(v2))) == 0) {
        if ((uint8_t)sub_142081760(((struct class_146208640 *)(*(uint64_u *)(((char *)(v2)) + 56))), ((struct s_14003aff0_32 *)(a2->f0x10_64))) == 0 && (a1->f0x2b8_8 & 0x40) == 0) {
            v3 = (struct s_143becee0_32 *)a2->f0x10_64;
            sub_1420810f0(((struct s_1401925c0_0 *)(local_118)), ((struct s_14003aff0_32 *)(a2->f0x0_64)), ((struct s_1420810f0_2 *)(v3)));
            v4 = *(uint128_t *)&local_118[16];
            v5 = *(uint8_t *)(((char *)(v2)) + 48);
            v6 = v3->f0x58_32;
            v7 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v5 << 3))));
            v8 = a2->f0x1c_16;
            v9 = a2->f0x18_32;
            v10 = v_fmul32x4(v4, u128(0x3bb60b603bb60b60, 0x3bb60b603bb60b60));
            v11 = (v10 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000);
            v12 = v_ftosi_rtz32x4(v_fadd32x4(v10, v11));
            v13 = v_sitof32x4(v12);
            v14 = v_fmuladd32x4(v13, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v13, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_fmul32x4(v4, u128(0x3c0efa353c0efa35, 0x3c0efa353c0efa35))));
            v15 = v_fmul32x4(v14, v14);
            v16 = (uint32_t)(((uint64_t)v2 - v7->f0x0_64) / v7->f0x8_32) & 0x1ffff;
            v17 = (struct s_143becee0_34 *)a2->f0x8_64;
            v18 = v17->f0x0_32;
            v19 = v17->f0x30_32;
            v20 = a3->f0x8_32;
            *(uint32_u *)local_e8 = (((uint32_t)v5 & 0x1f) << 17) | v16 | ((*(uint32_u *)(v7->f0x28_64 + ((uint64_t)v16 << 2)) << 5) & 0xffc00000);
            *(uint32_u *)&local_e8[4] = v20;
            *(uint32_u *)&local_e8[8] = v18;
            *(uint32_u *)&local_e8[12] = v19;
            v21 = v_fmuladd32x4(v_fmul32x4(v15, v14), v_fmuladd32x4(v15, v_fmuladd32x4(v15, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v14);
            v22 = v12 & u128(0x100000001, 0x100000001);
            v23 = v_fmuladd32x4(v15, v_fmuladd32x4(v15, v_fmuladd32x4(v15, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
            v24 = v_select32x4(v_eq32x4(v22, 0), v21, v23);
            v25 = v_select32x4(v_sub32x4(0, v22), v21, v23);
            v26 = v_select32x4(v_eq32x4(v_sub32x4(v12, v_eq32x4(v11, v11)) & u128(0x200000002, 0x200000002), 0), v25, v25 ^ u128(0x8000000080000000, 0x8000000080000000));
            v27 = v_select32x4(v_eq32x4(v12 & u128(0x200000002, 0x200000002), 0), v24, v24 ^ u128(0x8000000080000000, 0x8000000080000000));
            v28 = (uint32_t)v26;
            v29 = (uint32_t)v27;
            v30 = v_shuffle32x4(v27, v26, 2, 2, 6, 6);
            v31 = v_shuffle32x4(v26, v27, 2, 2, 6, 6);
            v32 = *(v256_u *)&local_118[16];
            *(v256_u *)&local_e8[16] = *(v256_u *)local_118;
            *(v256_u *)&local_e8[32] = v32;
            *(uint128_t *)&local_e8[64] = v_fadd32x4(v_fmul32x4(v_fmul32x4(v_shuffle32x4(v27, v26, 1, 1, 5, 5), v_shuffle32x4(v28, v28, 0, 0, 0, 0)), v_shuffle32x4(v30, v30, 0, 2, 5, 7)) ^ 0x80000000, v_fmul32x4(v_fmul32x4(v_shuffle32x4(v29, v29, 0, 0, 0, 0), v_shuffle32x4(v26, v27, 1, 1, 5, 5)), v_shuffle32x4(v31, v31, 0, 2, 5, 7)) ^ u128(0x80000000, 0x0));
            *(ptr_u *)&local_e8[80] = v3;
            *(uint32_u *)&local_e8[88] = v6;
            *(uint32_u *)&local_e8[92] = v9;
            *(uint16_u *)&local_e8[96] = v8;
            *(uint8_t *)&local_e8[98] = v1;
            *(ptr_u *)local_138 = local_165;
            *(ptr_u *)&local_138[8] = (void *)sub_140004380;
            *(ptr_u *)&local_138[16] = (void *)sub_140004380;
            *(ptr_u *)&local_138[24] = (void *)sub_140004380;
            *(ptr_u *)local_158 = local_e8;
            *(ptr_u *)&local_158[8] = (void *)sub_143bf1000;
            *(ptr_u *)&local_158[16] = (void *)sub_1424ceb90;
            *(ptr_u *)&local_158[24] = (void *)sub_140004380;
            sub_142797850(((struct s_14001b020_1 *)(local_164)), v20, 0, 0, ((uint64_t)(local_158)), ((uint64_t)(local_138)));
        }
    }
    return;
}

uint64_t sub_143bed230(struct s_143bed230_0 *a1, struct s_143bed230_1 *a2, struct s_143bed230_2 *a3)
{
    void *v1, *v16, *v34, *v40;
    uint32_t v2, v7, v9, v10, v15, v20, v21, v27, v30, v31, v38, v41, v42;
    uint64_t v3, v4, v12, v26, v28, v32, v33, v35, v36, v37, v39, v43;
    struct s_143bed230_32 *v5;
    uint8_t v6, v8, v18, v22, v23, v24, v25;
    struct s_143bed230_33 *v11, *v29;
    struct s_143bed230_34 *v13;
    float v14;
    uint128_t v17;
    uint16_t v19;
    uint8_t local_8d;
    uint8_t local_8c[4];
    uint8_t local_88[36];

    v1 = (void *)(a1->f0x8_64 & 0xfffffffffffffff0);
    v2 = *(uint32_u *)(((char *)(v1)) + 48);
    if (((uint32_t)28 >> (v2 & 0x1f)) & 1) {
        return v2;
    }
    v3 = sub_140f60180(a2->f0x18_32);
    v4 = sub_140f601f0((uint8_t)v3);
    v5 = (struct s_143bed230_32 *)a2->f0x10_64;
    v6 = *(uint8_t *)(v4 + 216);
    v7 = v5->f0x20_32;
    v8 = *(uint8_t *)(v4 + 112) | v6;
    if (v7 == 0) {
        v9 = 0;
    } else if ((v8 & 1) == 0) {
        v9 = 0;
    } else {
        v10 = a1->f0x10c_32;
        if (v10 == 0) {
            v9 = 1;
        } else {
            v11 = (struct s_143bed230_33 *)a1->f0x110_64;
            v12 = (uint64_t)v10 << 3;
            while (v11->f0x0_32 != v7) {
                if (v12 == 8) {
                    v9 = 1;
                    goto L_b10;
                }
                v11 = ((struct s_1400554e0_0 *)(((char *)((void *)v11)) + 8));
                v12 = v12 - 8;
            }
            if (v11->f0x4_8 == 1 && (v6 & 1) != 0) {
                return v7;
            }
            v9 = 0;
        }
    }
L_b10:
    sub_1420810f0(((struct s_1401925c0_0 *)(local_88)), ((struct s_14003aff0_32 *)(a2->f0x0_64)), v5);
    v13 = (struct s_143bed230_34 *)sub_144f97130(192);
    if (__builtin_expect(!!(v13 == NULL), 0)) {
        return (uint64_t)v13;
    }
    v14 = *(float_u *)&local_88[24];
    v16 = (void *)a2->f0x8_64;
    v15 = a3->f0xc_32;
    v17 = *(uint128_t *)local_88;
    *(uint32_u *)local_8c = v9;
    v19 = a2->f0x1c_16;
    v18 = a1->f0x2b8_8;
    v20 = *(uint32_u *)&local_88[32];
    local_8d = v3;
    v21 = *(uint32_u *)v16;
    v22 = (v18 >> 5) & 1;
    v23 = (v18 >> 6) & 1;
    v13->f0x0_32 = a3->f0x8_32;
    *(uint128_t *)(((char *)((void *)v13)) + 16) = v17;
    v13->f0x20_f32 = v14 * 0.017453292f;
    v13->f0x24_8 = 2;
    v13->f0x25_16 = v19;
    v13->f0x28_64 = (uint64_t)v1;
    if (v1 != NULL) {
        sub_1450caf90(((struct s_1400016d0_33 *)(v1)), ((char *)((void *)v13)) + 40);
    }
    v24 = *(uint8_t *)local_8c;
    v25 = local_8d;
    v13->f0x30_32 = v21;
    v13->f0x34_32 = v20;
    v13->f0x38_8 = v8 & 1;
    v13->f0x39_32 = 0x1000000;
    v13->f0x40_32 = v15;
    v13->f0x44_8 = v25;
    v13->f0x45_8 = v22;
    v13->f0x46_8 = v23;
    v13->f0x47_8 = 1;
    v13->f0x48_64 = 0xffffffff003fffff;
    v13->f0x50_32 = 0;
    *(uint128_u *)&v13->f0xa8_64 = 0;
    v13->f0xb8_64 = 0;
    if (v24 != 0) {
        v26 = *(uint32_u *)&local_88[32];
        v27 = a1->f0x10c_32;
        if (v27 != a1->f0x108_32) {
            v28 = v27;
            v29 = (struct s_143bed230_33 *)a1->f0x110_64;
        } else {
            v30 = (v27 > 1 ? v27 >> 1 : 1) + v27;
            v29 = (struct s_143bed230_33 *)sub_144d9c140(4, (uint64_t)v30 << 3);
            v31 = a1->f0x10c_32;
            if (v31 != 0) {
                memcpy(v29, ((void *)(a1->f0x110_64)), (uint64_t)v31 << 3);
            }
            v32 = a1->f0x110_64;
            if (v32 != 0) {
                sub_144d9c130(v32);
            }
            a1->f0x110_64 = (uint64_t)v29;
            a1->f0x108_32 = v30;
            v28 = a1->f0x10c_32;
        }
        a1->f0x10c_32 = v28 + 1;
        *(uint64_u *)(((char *)((void *)v29)) + ((uint64_t)(uint32_t)v28 << 3)) = v26;
    }
    v33 = a1->f0xa0_64;
    if (v33 == 0) {
        v34 = NULL;
        v35 = 0;
        v36 = 0;
    } else {
        v36 = a1->f0xb0_64;
        if (v36 == 0) {
            v33 = a1->f0x50_64;
            v34 = NULL;
            v35 = 0;
            v36 = 0;
        } else {
            v34 = ((char *)((void *)a1)) + 80;
            v35 = a1->f0xa8_64;
        }
    }
    v37 = v13->f0xb8_64;
    if (v37 != 0) {
        ((fn_t)v37)(((uint64_t)v13 + 103) & 0xfffffffffffffff0);
    }
    if (v34 == NULL) {
        if (v33 == 0) {
            *(uint128_u *)&v13->f0xa8_64 = 0;
            v13->f0xb8_64 = 0;
        } else {
            *(uint64_u *)(((uint64_t)v13 + 103) & 0xfffffffffffffff0) = v33;
            v13->f0xa8_64 = (uint64_t)sub_1404f9e70;
            v13->f0xb0_64 = (uint64_t)sub_145220e00;
            v13->f0xb8_64 = 0;
        }
    } else {
        ((fn_t)v35)(((uint64_t)v13 + 103) & 0xfffffffffffffff0, v34);
        v13->f0xa8_64 = v33;
        v13->f0xb0_64 = v35;
        v13->f0xb8_64 = v36;
    }
    v38 = a1->f0x24_32;
    if (v38 != a1->f0x20_32) {
        v39 = v38;
        v40 = (void *)a1->f0x28_64;
    } else {
        v41 = (v38 > 1 ? v38 >> 1 : 1) + v38;
        v40 = (void *)sub_144d9c140(8, (uint64_t)v41 << 3);
        v42 = a1->f0x24_32;
        if (v42 != 0) {
            memcpy(v40, ((void *)(a1->f0x28_64)), (uint64_t)v42 << 3);
        }
        v43 = a1->f0x28_64;
        if (v43 != 0) {
            sub_144d9c130(v43);
        }
        a1->f0x28_64 = (uint64_t)v40;
        a1->f0x20_32 = v41;
        v39 = a1->f0x24_32;
    }
    a1->f0x24_32 = v39 + 1;
    *(ptr_u *)(((char *)(v40)) + ((uint64_t)(uint32_t)v39 << 3)) = v13;
    v13 = (struct s_143bed230_34 *)sub_143bf0fd0(a1);
    return (uint64_t)v13;
}

void sub_143bed5f0(struct s_143bed5f0_0 *a1, struct s_143bed5f0_1 *a2, struct s_143bed5f0_2 *a3)
{
    int8_t v1, v68;
    void *v2, *v36, *v37, *v43, *v52, *v58, *v81, *v84;
    uint128_t v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21,
        v22, v23, v24, v25, v26, v27;
    uint32_t v28, v32, v35, v40, v46, v47, v48, v50, v51, v55, v61, v62, v63, v65, v66, v71, v73, v75,
        v76, v77, v78, v79, v82, v83;
    v256_t v29, v30;
    struct s_143bed5f0_33 *v31;
    int32_t v33, v42, v57;
    struct s_143bed5f0_37 *v34;
    uint64_t v38, v39, v44, v45, v53, v54, v59, v60, v64, v70, v80, v85, v86, v87;
    struct s_143bed5f0_38 *v41;
    struct s_143bed5f0_40 *v49;
    struct s_143bed5f0_41 *v56;
    struct s_143bed5f0_34 *v67;
    struct s_143bed5f0_35 *v69;
    uint16_t v72;
    struct s_143bed5f0_36 *v74;
    uint32_t local_8e4;
    uint32_t local_8e0;
    uint32_t local_8dc;
    uint8_t local_8d8[64];
    uint8_t local_898[35];
    uint8_t local_868[32];
    uint8_t local_848[32];
    uint8_t local_828[32];
    uint8_t local_808[48];
    uint8_t local_7d8[632];
    uint8_t local_558[1202];

    v1 = a2->f0x1e_8;
    v2 = (void *)(a1->f0x8_64 & 0xfffffffffffffff0);
    if ((uint8_t)sub_14265a890(v1, ((struct s_140001440_32 *)(v2))) != 0) {
        return;
    }
    sub_1420810f0(((struct s_1401925c0_0 *)(local_808)), ((struct s_14003aff0_32 *)(a2->f0x0_64)), ((struct s_1420810f0_2 *)(a2->f0x10_64)));
    sub_14178bbf0(local_8d8, v2, local_808);
    v3 = *(uint128_t *)local_8d8;
    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v3, 0)) & 7) != 0) {
        v4 = *(uint128_t *)&local_8d8[16];
        if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v4, 0)) & 7) != 0) {
            v5 = *(uint128_t *)&local_8d8[32];
            if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v5, 0)) & 7) != 0) goto L_b5;
        }
    }
    v6 = v_shuffle32x4(0, *(uint128_u *)(a2->f0x10_64 + 16), 4, 5, 6, 3);
    v7 = v_fmul32x4(v6, u128(0x3f22f9833f22f983, 0x3f22f9833f22f983));
    v8 = (v7 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000);
    v9 = v_ftosi_rtz32x4(v_fadd32x4(v7, v8));
    v10 = v_sitof32x4(v9);
    v11 = v_fmuladd32x4(v10, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v10, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v6));
    v12 = v_fmul32x4(v11, v11);
    v13 = v_fmuladd32x4(v_fmul32x4(v12, v11), v_fmuladd32x4(v12, v_fmuladd32x4(v12, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v11);
    v14 = v9 & u128(0x100000001, 0x100000001);
    v15 = v_fmuladd32x4(v12, v_fmuladd32x4(v12, v_fmuladd32x4(v12, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v16 = v_select32x4(v_eq32x4(v14, 0), v13, v15);
    v17 = v_select32x4(v_sub32x4(0, v14), v13, v15);
    v18 = v_select32x4(v_eq32x4(v9 & u128(0x200000002, 0x200000002), 0), v16, v16 ^ u128(0x8000000080000000, 0x8000000080000000));
    v19 = v_select32x4(v_eq32x4(v_sub32x4(v9, v_eq32x4(v8, v8)) & u128(0x200000002, 0x200000002), 0), v17, v17 ^ u128(0x8000000080000000, 0x8000000080000000));
    v20 = v18 ^ u128(0x8000000080000000, 0x8000000080000000);
    v21 = (uint32_t)v18;
    v22 = v_shuffle32x4(v21, v21, 0, 0, 0, 0);
    v23 = v_shuffle32x4(v19, v18, 2, 6, 3, 7);
    v24 = v_shuffle32x4(v_shuffle32x4(v20, v19, 2, 6, 3, 7), 0, 0, 1, 2, 7);
    v25 = (uint32_t)v19;
    v26 = v_shuffle32x4(v25, v25, 0, 0, 0, 0);
    v3 = v_fmul32x4(v23, v_shuffle32x4(v19, v20, 1, 1, 5, 4));
    v27 = v_fmul32x4(v23, v_shuffle32x4(v18, v19, 1, 1, 5, 4));
    *(uint128_t *)local_8d8 = v3;
    v4 = v_fmuladd32x4(v24, v26, v_fmul32x4(v27, v22));
    v5 = v_fmuladd32x4(v_fneg32x4(v22), v24, v_fmul32x4(v27, v26));
    *(uint128_t *)&local_8d8[16] = v4;
    *(uint128_t *)&local_8d8[32] = v5;
L_b5:
    if ((~(uint8_t)movemask32x4(v_fcmp_olt32x4(v3 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7) != 0) {
        return;
    }
    if ((~(uint8_t)movemask32x4(v_fcmp_olt32x4(v4 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7) != 0) {
        return;
    }
    if ((~(uint8_t)movemask32x4(v_fcmp_olt32x4(v5 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7) != 0) {
        return;
    }
    v28 = *(uint32_u *)(a2->f0x10_64 + 88);
    sub_145285ab0(((struct s_145285ab0_0 *)(local_7d8)));
    v29 = *(v256_u *)local_8d8;
    v30 = *(v256_u *)&local_8d8[32];
    *(uint16_u *)&local_558[1200] = 16;
    *(uint64_u *)&local_558[948] = 0x700000004;
    *(v256_u *)&local_558[976] = v29;
    *(v256_u *)&local_558[1008] = v30;
    *(uint8_t *)&local_558[1041] = 1;
    *(uint32_u *)&local_558[956] = *(uint32_u *)((a1->f0x8_64 & 0xfffffffffffffff0) + 160);
    *(uint8_t *)&local_558[1092] = 1;
    *(uint8_t *)&local_7d8[624] = 1;
    *(uint8_t *)&local_7d8[631] = 1;
    *(uint8_t *)&local_558[1120] = 6;
    *(uint32_u *)&local_558[124] = 1;
    *(uint8_t *)&local_558[1185] = v1 != 64;
    v31 = ((struct s_140036ff0_33 *)(*(ptr_u *)&g_14a9ec8e0));
    v32 = a3->f0x8_32;
    v33 = (uint32_t)sub_1452afef0(v31, 2, v32);
    if (v33 < 0) {
        v34 = ((struct s_140049890_33 *)(*(ptr_u *)&g_14a922f18));
        if (((v32 == 0) | (v34 == NULL)) != 0) goto L_b47;
        if (v34->f0x20_8 != 1 || v34->f0x21_8 == 1) {
            v35 = v34->f0x14_32;
            if (v35 == 0) goto L_b47;
            v36 = (void *)v34->f0x18_64;
            v37 = *(ptr_u *)&g_14ab83ec0;
            v38 = (uint64_t)v35 << 2;
            v39 = 0;
            for (;;) {
                v40 = *(uint32_u *)(((char *)(v36)) + v39);
                v41 = ((struct s_143bed5f0_38 *)(((char *)(v37)) + v40));
                if (*(uint32_u *)((v40 != 0 ? (uint64_t)v41 : (uint64_t)v40) + 32) == v32) break;
                v39 = v39 + 4;
                if (v38 == v39) goto L_b47;
            }
        } else {
            v42 = v34->f0x14_32 - 1;
            if (v42 < 0) goto L_b47;
            v43 = (void *)v34->f0x18_64;
            v37 = *(ptr_u *)&g_14ab83ec0;
            v44 = 0;
            v45 = (uint32_t)v42;
            for (;;) {
                v46 = (uint32_t)(v44 + v45) >> 1;
                v47 = *(uint32_u *)(((char *)(v43)) + ((uint64_t)v46 << 2));
                v41 = ((struct s_143bed5f0_38 *)(((char *)(v37)) + v47));
                v48 = *(uint32_u *)((v47 != 0 ? (uint64_t)v41 : (uint64_t)v47) + 32);
                if (v48 == v32) break;
                if (v48 > v32) {
                    v45 = v46 - 1;
                } else {
                    v44 = v46 + 1;
                }
                if ((int32_t)v44 > (int32_t)v45) goto L_b47;
            }
        }
        if (v41 == NULL) goto L_b47;
        if (v41->f0x19_8 != 1) goto L_b47;
        sub_140019da0(*(uint32_u *)(v41->f0x10_64 + 16), &local_8e0);
        v49 = ((struct s_140049890_33 *)(*(ptr_u *)&g_14a922f20));
        if (v49 == NULL) goto L_b47;
        v50 = local_8e0;
        if (v50 == 0) goto L_b47;
        if (v49->f0x20_8 != 1 || v49->f0x21_8 == 1) {
            v51 = v49->f0x14_32;
            if (v51 == 0) goto L_b47;
            v52 = (void *)v49->f0x18_64;
            v53 = (uint64_t)v51 << 2;
            v54 = 0;
            for (;;) {
                v55 = *(uint32_u *)(((char *)(v52)) + v54);
                v56 = ((struct s_143bed5f0_41 *)(((char *)(v37)) + v55));
                if (*(uint32_u *)((v55 != 0 ? (uint64_t)v56 : (uint64_t)v55) + 32) == v50) break;
                v54 = v54 + 4;
                if (v53 == v54) goto L_b47;
            }
        } else {
            v57 = v49->f0x14_32 - 1;
            if (v57 < 0) goto L_b47;
            v58 = (void *)v49->f0x18_64;
            v59 = 0;
            v60 = (uint32_t)v57;
            for (;;) {
                v61 = (uint32_t)(v59 + v60) >> 1;
                v62 = *(uint32_u *)(((char *)(v58)) + ((uint64_t)v61 << 2));
                v56 = ((struct s_143bed5f0_41 *)(((char *)(v37)) + v62));
                v63 = *(uint32_u *)((v62 != 0 ? (uint64_t)v56 : (uint64_t)v62) + 32);
                if (v63 == v50) break;
                if (__builtin_expect(!!(v63 > v50), 0)) {
                    v60 = v61 - 1;
                } else {
                    v59 = v61 + 1;
                }
                if ((int32_t)v59 > (int32_t)v60) goto L_b47;
            }
        }
        if (v56 == NULL || v56->f0x19_8 != 1) goto L_b47;
        sub_140198500(*(uint64_u *)(v56->f0x10_64 + 24), local_898);
        v64 = *(uint64_u *)local_898;
        local_8e4 = 0x3fffff;
        sub_1400bf810(v64, &local_8e4, 0);
        v65 = local_8e4;
        if ((~v65 & 0x3fffff) == 0) goto L_b47;
        *(uint32_u *)&local_558[944] = v65;
        *(uint32_u *)&local_7d8[288] = v32;
    } else {
        *(v256_u *)local_898 = v256(0, 0, 0, 0);
        sub_1406b6070(((struct s_1404a2380_0 *)(*(uint64_u *)(v31->f0x90_64 + ((uint64_t)(uint32_t)v33 << 3)))), &local_8e4, ((struct s_1414ddc10_2 *)(local_898)), 0);
        v66 = local_8e4;
        if ((~v66 & 0x3fffff) == 0) goto L_b47;
        v67 = (struct s_143bed5f0_34 *)sub_144e929d0(v66);
        if (v67 == NULL || (v67->f0x99_8 & 7) != 5) goto L_b47;
        *(uint32_u *)&local_558[944] = v66;
        *(uint32_u *)&local_558[88] = v33;
    }
    v68 = *(uint8_t *)(((char *)(v2)) + 48);
    v69 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v68 << 3))));
    v70 = a2->f0x10_64;
    v71 = a2->f0x18_32;
    v72 = a2->f0x1c_16;
    v73 = (uint32_t)(((uint64_t)v2 - v69->f0x0_64) / v69->f0x8_32) & 0x1ffff;
    v74 = (struct s_143bed5f0_36 *)a2->f0x8_64;
    v75 = v74->f0x0_32;
    v76 = v74->f0x30_32;
    v77 = (((uint32_t)v68 & 0x1f) << 17) | v73 | ((*(uint32_u *)(v69->f0x28_64 + ((uint64_t)v73 << 2)) << 5) & 0xffc00000);
    *(uint32_u *)local_898 = v77;
    *(uint32_u *)&local_898[4] = v75;
    *(uint32_u *)&local_898[8] = v76;
    *(uint64_u *)&local_898[16] = v70;
    *(uint32_u *)&local_898[24] = v28;
    *(uint32_u *)&local_898[28] = v71;
    *(uint16_u *)&local_898[32] = v72;
    *(uint8_t *)&local_898[34] = v1;
    local_8e4 = v77;
    local_8dc = v77;
    *(ptr_u *)local_828 = &local_8dc;
    *(ptr_u *)local_848 = &local_8e4;
    *(ptr_u *)&local_828[8] = (void *)sub_143beeac0;
    *(ptr_u *)&local_828[16] = (void *)sub_1413b41f0;
    *(ptr_u *)&local_828[24] = (void *)sub_140004380;
    *(ptr_u *)&local_848[8] = (void *)sub_143bf0af0;
    *(ptr_u *)&local_848[16] = (void *)sub_1413b41f0;
    *(ptr_u *)&local_848[24] = (void *)sub_140004380;
    *(ptr_u *)local_868 = local_898;
    *(ptr_u *)&local_868[8] = (void *)sub_143bf0b90;
    *(ptr_u *)&local_868[16] = (void *)sub_1422e66b0;
    *(ptr_u *)&local_868[24] = (void *)sub_140004380;
    v78 = (uint32_t)sub_1407920b0(local_868, local_848, ((struct s_140792150_2 *)(local_7d8)), local_828);
    if (v78 != -1) {
        v79 = a1->f0x44_32;
        if (v79 != a1->f0x40_32) {
            v80 = v79;
            v81 = (void *)a1->f0x48_64;
        } else {
            v82 = (v79 > 1 ? v79 >> 1 : 1) + v79;
            v81 = (void *)sub_144d9c140(4, (uint64_t)v82 << 2);
            v83 = a1->f0x44_32;
            if (__builtin_expect(!!(v83 != 0), 0)) {
                v84 = (void *)a1->f0x48_64;
                if (v83 != 1) {
                    memcpy(v81, v84, (uint64_t)v83 << 2);
                } else {
                    *(uint32_u *)v81 = *(uint32_u *)v84;
                }
            }
            v85 = a1->f0x48_64;
            if (__builtin_expect(!!(v85 != 0), 0)) {
                sub_144d9c130(v85);
            }
            a1->f0x48_64 = (uint64_t)v81;
            a1->f0x40_32 = v82;
            v80 = a1->f0x44_32;
        }
        a1->f0x44_32 = v80 + 1;
        *(uint32_u *)(((char *)(v81)) + ((uint64_t)(uint32_t)v80 << 2)) = v78;
    }
L_b47:
    *(uint64_u *)&local_558[208] = 22;
    sub_1452858a0(((struct s_14002cd70_41 *)(local_558)));
    *(uint64_u *)&local_7d8[344] = 16;
    *(uint32_u *)&local_7d8[324] = 0;
    v86 = *(uint64_u *)&local_7d8[328];
    if (v86 != 0) {
        sub_144d9c130(v86);
    }
    *(uint32_u *)&local_7d8[320] = 0;
    *(uint64_u *)&local_7d8[328] = 0;
    sub_145224170(((struct s_140275110_33 *)(*(uint64_u *)&local_7d8[304])));
    *(uint32_u *)&local_7d8[204] = 0;
    v87 = *(uint64_u *)&local_7d8[208];
    if (v87 != 0) {
        sub_144d9c130(v87);
    }
    return;
}

void sub_143bede50(struct s_143bede50_0 *a1, struct s_143bede50_1 *a2, struct s_143bede50_2 *a3)
{
    uint128_t xmm10;
    uint8_t v1, v94;
    void *v2, *v6, *v7, *v13, *v14, *v26, *v27, *v32, *v33, *v72, *v76, *v77, *v78, *v79, *v80, *v81,
        *v82, *v83, *v84, *v85, *v86, *v87, *v88, *v89, *v90, *v91, *v129, *v132, *v141;
    struct s_143bede50_32 *v3;
    uint32_t v4, v5, v10, v17, v18, v19, v20, v24, v25, v30, v36, v37, v38, v73, v92, v106, v117, v119,
        v120, v121, v122, v123, v126, v127, v130, v131, v135, v136, v137, v143, v144;
    uint64_t v8, v9, v15, v16, v21, v28, v29, v34, v35, v39, v69, v70, v71, v74, v75, v125, v128, v133,
        v138, v139, v140, v145, v146;
    struct s_143bede50_33 *v11;
    uint32_t v12, v31;
    struct s_143bede50_37 *v22;
    struct s_143bede50_36 *v23;
    struct s_143bede50_39 *v40, *v105;
    struct s_1420810f0_1 *v41;
    uint128_t v42, v43, v45, v46, v47, v48, v49, v50, v51, v52, v53, v54, v55, v56, v57, v58, v59, v60,
        v61, v62, v63, v64, v65, v66, v67, v68, v93, v97, v98, v99, v100, v101, v102, v103, v104, v107,
        v108, v109, v110, v111, v112, v113, v114;
    v256_t v44, v115, v116;
    uint16_t v95;
    struct s_143bede50_40 *v96;
    struct s_143bede50_41 *v118;
    struct s_143bede50_42 *v124;
    struct s_143bede50_43 *v134;
    struct s_143bede50_44 *v142;
    uint32_t local_23b4;
    uint64_t local_23b0;
    uint8_t local_23a8[8];
    uint32_t local_23a0;
    uint8_t local_239c[36];
    uint8_t local_2378[48];
    uint8_t local_2348[146];
    uint8_t local_22a8[32];
    uint8_t local_2288[32];
    uint8_t local_2268[32];
    uint8_t local_2248[32];
    uint8_t local_2228[136];
    uint8_t local_2198[416];
    uint8_t local_1f88[7839];

    __chkstk();
    v1 = a2->f0x1e_8;
    v2 = (void *)(a1->f0x8_64 & 0xfffffffffffffff0);
    if (__builtin_expect(!!((uint8_t)sub_14265a890(v1, ((struct s_140001440_32 *)(v2))) != 0), 0)) {
        return;
    }
    if (__builtin_expect(!!(a3->f0x14_8 == 0 && (a1->f0x2b8_8 & 0x60) != 0), 0)) {
        return;
    }
    v3 = ((struct s_140049890_33 *)(*(ptr_u *)&g_14999f118));
    if (v3 != NULL) {
        v4 = a3->f0x8_32;
        if (v4 != 0) {
            if (v3->f0x20_8 != 1 || v3->f0x21_8 == 1) {
                v5 = v3->f0x14_32;
                if (v5 == 0) goto L_b23;
                v6 = (void *)v3->f0x18_64;
                v7 = *(ptr_u *)&g_14ab83ec0;
                v8 = (uint64_t)v5 << 2;
                v9 = 0;
                for (;;) {
                    v10 = *(uint32_u *)(((char *)(v6)) + v9);
                    v11 = ((struct s_1404be590_34 *)(((char *)(v7)) + v10));
                    if (*(uint32_u *)((v10 != 0 ? (uint64_t)v11 : (uint64_t)v10) + 32) == v4) break;
                    v9 = v9 + 4;
                    if (v8 == v9) goto L_b23;
                }
            } else {
                v12 = v3->f0x14_32 - 1;
                if (v12 < 0) goto L_b23;
                v13 = (void *)v3->f0x18_64;
                v14 = *(ptr_u *)&g_14ab83ec0;
                v15 = 0;
                v16 = (uint32_t)v12;
                for (;;) {
                    v17 = (uint32_t)(v15 + v16) >> 1;
                    v18 = *(uint32_u *)(((char *)(v13)) + ((uint64_t)v17 << 2));
                    v11 = ((struct s_1404be590_34 *)(((char *)(v14)) + v18));
                    v19 = *(uint32_u *)((v18 != 0 ? (uint64_t)v11 : (uint64_t)v18) + 32);
                    if (v19 == v4) break;
                    if (v19 > v4) {
                        v16 = v17 - 1;
                    } else {
                        v15 = v17 + 1;
                    }
                    if ((int32_t)v15 > (int32_t)v16) goto L_b23;
                }
            }
            if (v11 != NULL && v11->f0x19_8 != 0) {
                v20 = *(uint32_u *)(*(uint64_u *)(((char *)(sub_141899950(((struct s_140019090_34 *)(v11->f0x28_64))))) + 16) + 752);
                v21 = 0;
                v22 = NULL;
                goto L_b43;
            }
        }
    }
L_b23:
    v23 = ((struct s_140049890_33 *)(*(ptr_u *)&g_14aae38b8));
    if (v23 == NULL) {
        return;
    }
    v24 = a3->f0x8_32;
    if (v24 == 0) {
        return;
    }
    if (v23->f0x20_8 != 1 || v23->f0x21_8 == 1) {
        v25 = v23->f0x14_32;
        if (v25 == 0) {
            return;
        }
        v26 = (void *)v23->f0x18_64;
        v27 = *(ptr_u *)&g_14ab83ec0;
        v28 = (uint64_t)v25 << 2;
        v29 = 0;
        for (;;) {
            v30 = *(uint32_u *)(((char *)(v26)) + v29);
            v22 = ((struct s_1404be590_36 *)(((char *)(v27)) + v30));
            if (*(uint32_u *)((v30 != 0 ? (uint64_t)v22 : (uint64_t)v30) + 32) == v24) break;
            v29 = v29 + 4;
            if (v28 == v29) {
                return;
            }
        }
    } else {
        v31 = v23->f0x14_32 - 1;
        if (v31 < 0) {
            return;
        }
        v32 = (void *)v23->f0x18_64;
        v33 = *(ptr_u *)&g_14ab83ec0;
        v34 = 0;
        v35 = (uint32_t)v31;
        for (;;) {
            v36 = (uint32_t)(v34 + v35) >> 1;
            v37 = *(uint32_u *)(((char *)(v32)) + ((uint64_t)v36 << 2));
            v22 = ((struct s_1404be590_36 *)(((char *)(v33)) + v37));
            v38 = *(uint32_u *)((v37 != 0 ? (uint64_t)v22 : (uint64_t)v37) + 32);
            if (v38 == v24) break;
            if (v38 > v24) {
                v35 = v36 - 1;
            } else {
                v34 = v36 + 1;
            }
            if ((int32_t)v34 > (int32_t)v35) {
                return;
            }
        }
    }
    if (v22 == NULL || v22->f0x19_8 == 0) {
        return;
    }
    ((void (*)(FD_ANYARGS))sub_1404bed70)(*(uint32_u *)(v22->f0x10_64 + 16), v22->f0x28_64, local_2198,   &v39);
    v20 = *(uint32_u *)local_2198;
    v21 = (v39 & 0xffffffffffffff00) | 1;
    v11 = NULL;
L_b43:
    if (v20 == 0) {
        return;
    }
    local_23b0 = (uint64_t)&a3->f0x8_32;
    v40 = (struct s_143bede50_39 *)a2->f0x10_64;
    v41 = (struct s_1420810f0_1 *)a2->f0x0_64;
    local_23b4 = v20;
    *(uint64_u *)local_23a8 = v21;
    sub_1420810f0(((struct s_1401925c0_0 *)(local_2378)), v41, ((struct s_1420810f0_2 *)(v40)));
    if ((uint8_t)sub_142081760(((struct class_146208640 *)(*(uint64_u *)(((char *)(v2)) + 56))), ((struct s_14003aff0_32 *)(v40))) != 0) {
        return;
    }
    v42 = v_eq32x4(xmm10, xmm10);
    v43 = *(uint128_t *)&local_2378[16];
    *(uint64_u *)&local_239c[4] = 0x100000001;
    *(uint64_u *)&local_239c[12] = 0x100000001;
    *(uint128_t *)&local_239c[20] = v43;
    sub_14068de80(((struct s_14068de80_0 *)(local_2348)), 0x3fffff, 4);
    sub_14178bbf0(local_2198, v2, local_2378);
    v44 = *(v256_u *)local_2198;
    *(v256_u *)&local_2348[32] = *(v256_u *)&local_2198[32];
    *(v256_u *)local_2348 = v44;
    *(uint32_u *)&local_2348[96] = 4;
    *(uint8_t *)&local_2348[145] = (uint8_t)(v1 == 64 ? (uint32_t)1 : 129) | (*(uint8_t *)&local_2348[145] & 0x7e);
    v45 = *(uint128_t *)local_2348;
    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, v45)) & 7) != 0) {
        v46 = *(uint128_t *)&local_2348[16];
        if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, v46)) & 7) != 0) {
            v47 = *(uint128_t *)&local_2348[32];
            if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v47, 0)) & 7) != 0) goto L_b49;
        }
    }
    v48 = v_shuffle32x4(0, *(uint128_u *)(a2->f0x10_64 + 16), 4, 5, 6, 3);
    v49 = v_fmul32x4(v48, u128(0x3f22f9833f22f983, 0x3f22f9833f22f983));
    v50 = v_ftosi_rtz32x4(v_fadd32x4(v49, (v49 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000)));
    v51 = v_sitof32x4(v50);
    v52 = v_fmuladd32x4(u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v51, v_fmuladd32x4(v51, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v48));
    v53 = v_fmul32x4(v52, v52);
    v54 = v_fmuladd32x4(v_fmul32x4(v53, v52), v_fmuladd32x4(v53, v_fmuladd32x4(v53, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v52);
    v55 = v50 & *(uint128_u *)&local_239c[4];
    v56 = v_fmuladd32x4(v53, v_fmuladd32x4(v53, v_fmuladd32x4(v53, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v57 = v_select32x4(v_eq32x4(v55, 0), v54, v56);
    v58 = v_select32x4(v_sub32x4(0, v55), v54, v56);
    v59 = v_select32x4(v_eq32x4(v50 & u128(0x200000002, 0x200000002), 0), v57, v57 ^ u128(0x8000000080000000, 0x8000000080000000));
    v60 = v_select32x4(v_eq32x4(v_sub32x4(v50, v42) & u128(0x200000002, 0x200000002), 0), v58, v58 ^ u128(0x8000000080000000, 0x8000000080000000));
    v61 = v59 ^ u128(0x8000000080000000, 0x8000000080000000);
    v62 = (uint32_t)v59;
    v63 = v_shuffle32x4(v62, v62, 0, 0, 0, 0);
    v64 = v_shuffle32x4(v60, v59, 2, 6, 3, 7);
    v65 = v_shuffle32x4(v_shuffle32x4(v61, v60, 2, 6, 3, 7), 0, 0, 1, 2, 7);
    v66 = (uint32_t)v60;
    v67 = v_shuffle32x4(v66, v66, 0, 0, 0, 0);
    v68 = v_fmul32x4(v64, v_shuffle32x4(v59, v60, 1, 1, 5, 4));
    v45 = v_fmul32x4(v64, v_shuffle32x4(v60, v61, 1, 1, 5, 4));
    *(uint128_t *)local_2348 = v45;
    v46 = v_fmuladd32x4(v65, v67, v_fmul32x4(v68, v63));
    v47 = v_fmuladd32x4(v_fneg32x4(v63), v65, v_fmul32x4(v68, v67));
    *(uint128_t *)&local_2348[16] = v46;
    *(uint128_t *)&local_2348[32] = v47;
    v42 = v_eq32x4(v68, v68);
L_b49:
    if ((~(uint8_t)movemask32x4(v_fcmp_olt32x4(v45 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7) != 0) {
        return;
    }
    if ((~(uint8_t)movemask32x4(v_fcmp_olt32x4(v46 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7) != 0) {
        return;
    }
    if ((~(uint8_t)movemask32x4(v_fcmp_olt32x4(v47 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7) != 0) {
        return;
    }
    if (a3->f0x14_8 == 0) {
        sub_1415afc70(((struct s_1415afc70_0 *)(local_2198)));
        *(uint32_u *)local_2198 = local_23b4;
        sub_1404bf2e0(((struct s_1400b0140_32 *)(local_2348)), ((struct s_1404bf2e0_1 *)(local_2198)));
    }
    if ((a1->f0x2c0_8 & 1) == 0) {
        v69 = a1->f0xb8_64;
        v70 = (uint64_t)(uint32_t)v69 * 0x5cdcfaa7 + (v69 >> 32);
        a1->f0xb8_64 = v70;
        v71 = (uint32_t)v70 & 0x7fffffff;
    } else {
        v71 = a2->f0x1d_8 + ((uint32_t)a2->f0x1c_8 * 1000 + a1->f0x220_32);
    }
    if (__builtin_expect(!!(*(uint8_t *)local_23a8 == 0), 0)) {
        sub_145ed9bb0(((struct s_1404bf820_0 *)(local_2228)), v11, v71);
        sub_141f83060(((struct s_141f83060_0 *)(local_2198)), ((struct s_141f83060_1 *)(sub_1404bf940(((struct s_1404bef30_1 *)(local_2348)), ((struct s_1404bf940_1 *)(local_2228))))));
        v72 = *(ptr_u *)&local_2228[16];
        v73 = *(uint32_u *)&local_2228[8];
        if (v73 != 0) {
            v74 = ((uint64_t)v73 << 4) + ((uint64_t)v73 << 6);
            v75 = 0;
            do {
                v76 = ((char *)(v72)) + v75;
                if (!sub_overflow_s8(0, *(uint8_t *)v76)) {
                    *(uint8_t *)v76 = 128;
                }
                v77 = ((char *)(v76)) + 1;
                if (!sub_overflow_s8(0, *(uint8_t *)v77)) {
                    *(uint8_t *)v77 = 128;
                }
                v78 = ((char *)(v76)) + 2;
                if (!sub_overflow_s8(0, *(uint8_t *)v78)) {
                    *(uint8_t *)v78 = 128;
                }
                v79 = ((char *)(v76)) + 3;
                if (!sub_overflow_s8(0, *(uint8_t *)v79)) {
                    *(uint8_t *)v79 = 128;
                }
                v80 = ((char *)(v76)) + 4;
                if (!sub_overflow_s8(0, *(uint8_t *)v80)) {
                    *(uint8_t *)v80 = 128;
                }
                v81 = ((char *)(v76)) + 5;
                if (!sub_overflow_s8(0, *(uint8_t *)v81)) {
                    *(uint8_t *)v81 = 128;
                }
                v82 = ((char *)(v76)) + 6;
                if (!sub_overflow_s8(0, *(uint8_t *)v82)) {
                    *(uint8_t *)v82 = 128;
                }
                v83 = ((char *)(v76)) + 7;
                if (!sub_overflow_s8(0, *(uint8_t *)v83)) {
                    *(uint8_t *)v83 = 128;
                }
                v84 = ((char *)(v76)) + 8;
                if (!sub_overflow_s8(0, *(uint8_t *)v84)) {
                    *(uint8_t *)v84 = 128;
                }
                v85 = ((char *)(v76)) + 9;
                if (!sub_overflow_s8(0, *(uint8_t *)v85)) {
                    *(uint8_t *)v85 = 128;
                }
                v86 = ((char *)(v76)) + 10;
                if (!sub_overflow_s8(0, *(uint8_t *)v86)) {
                    *(uint8_t *)v86 = 128;
                }
                v87 = ((char *)(v76)) + 11;
                if (!sub_overflow_s8(0, *(uint8_t *)v87)) {
                    *(uint8_t *)v87 = 128;
                }
                v88 = ((char *)(v76)) + 12;
                if (!sub_overflow_s8(0, *(uint8_t *)v88)) {
                    *(uint8_t *)v88 = 128;
                }
                v89 = ((char *)(v76)) + 13;
                if (!sub_overflow_s8(0, *(uint8_t *)v89)) {
                    *(uint8_t *)v89 = 128;
                }
                v90 = ((char *)(v76)) + 14;
                if (!sub_overflow_s8(0, *(uint8_t *)v90)) {
                    *(uint8_t *)v90 = 128;
                }
                v91 = ((char *)(v76)) + 15;
                if (!sub_overflow_s8(0, *(uint8_t *)v91)) {
                    *(uint8_t *)v91 = 128;
                }
                v75 = v75 + 80;
            } while (v74 != v75);
        }
        if (v72 != NULL) {
            sub_144d9c130(((uint64_t)(v72)));
        }
        v42 = v_eq32x4(v42, v42);
    } else {
        sub_141f83060(((struct s_141f83060_0 *)(local_2198)), ((struct s_141f83060_1 *)(sub_1404beda0(((struct s_1404bef30_1 *)(local_2348)), v22))));
    }
    *(uint8_t *)&local_1f88[7838] = (*(uint8_t *)&local_1f88[7838] & 0xfd) | (a3->f0x14_8 << 1);
    v92 = *(uint32_u *)&local_2348[120];
    if (v92 != -1) {
        v93 = *(uint128_t *)&local_239c[20];
        v94 = *(uint8_t *)(((char *)(v2)) + 48);
        v95 = a2->f0x1c_16;
        v96 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v94 << 3))));
        v97 = v_fmul32x4(v93, u128(0x3bb60b603bb60b60, 0x3bb60b603bb60b60));
        v98 = v_ftosi_rtz32x4(v_fadd32x4(v97, (v97 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000)));
        v99 = v_sitof32x4(v98);
        v100 = v_fmuladd32x4(v99, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v99, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_fmul32x4(v93, u128(0x3c0efa353c0efa35, 0x3c0efa353c0efa35))));
        v101 = v_fmul32x4(v100, v100);
        v102 = v_fmuladd32x4(v101, v_fmuladd32x4(v101, v_fmuladd32x4(v101, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v103 = v_fmuladd32x4(v_fmul32x4(v100, v101), v_fmuladd32x4(v101, v_fmuladd32x4(v101, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v100);
        v104 = v98 & *(uint128_u *)&local_239c[4];
        v105 = (struct s_143bede50_39 *)a2->f0x10_64;
        v106 = v105->f0x58_32;
        v107 = v_select32x4(v_eq32x4(v104, 0), v103, v102);
        v108 = v_select32x4(v_sub32x4(0, v104), v103, v102);
        v109 = v_select32x4(v_eq32x4(v98 & u128(0x200000002, 0x200000002), 0), v107, v107 ^ u128(0x8000000080000000, 0x8000000080000000));
        v110 = v_select32x4(v_eq32x4(v_sub32x4(v98, v42) & u128(0x200000002, 0x200000002), 0), v108, v108 ^ u128(0x8000000080000000, 0x8000000080000000));
        v111 = (uint32_t)v109;
        v112 = (uint32_t)v110;
        v113 = v_shuffle32x4(v109, v110, 2, 2, 6, 6);
        v114 = v_shuffle32x4(v110, v109, 2, 2, 6, 6);
        v115 = *(v256_u *)&local_2378[16];
        v116 = *(v256_u *)local_2378;
        v117 = (uint32_t)(((uint64_t)v2 - v96->f0x0_64) / v96->f0x8_32) & 0x1ffff;
        v118 = (struct s_143bede50_41 *)a2->f0x8_64;
        v119 = a2->f0x18_32;
        v120 = v118->f0x0_32;
        v121 = v118->f0x30_32;
        v122 = (*(uint32_u *)(v96->f0x28_64 + ((uint64_t)v117 << 2)) << 5) & 0xffc00000;
        *(v256_u *)local_22a8 = v256(0, 0, 0, 0);
        v123 = (((uint32_t)v94 & 0x1f) << 17) | v117 | v122;
        *(uint32_u *)local_2228 = v123;
        *(ptr_u *)&local_2228[8] = v105;
        *(uint32_u *)&local_2228[16] = v106;
        *(uint32_u *)local_239c = v123;
        *(ptr_u *)local_2248 = local_239c;
        *(uint32_u *)&local_2228[20] = v120;
        *(uint32_u *)&local_2228[24] = v121;
        *(v256_u *)&local_2228[32] = v116;
        *(v256_u *)&local_2228[48] = v115;
        *(uint128_t *)&local_2228[80] = v_fadd32x4(v_fmul32x4(v_fmul32x4(v_shuffle32x4(v109, v110, 1, 1, 5, 5), v_shuffle32x4(v112, v112, 0, 0, 0, 0)), v_shuffle32x4(v113, v113, 0, 2, 5, 7)) ^ 0x80000000, v_fmul32x4(v_fmul32x4(v_shuffle32x4(v111, v111, 0, 0, 0, 0), v_shuffle32x4(v110, v109, 1, 1, 5, 5)), v_shuffle32x4(v114, v114, 0, 2, 5, 7)) ^ u128(0x80000000, 0x0));
        *(uint32_u *)&local_2228[96] = v119;
        *(uint16_u *)&local_2228[100] = v95;
        *(uint8_t *)&local_2228[102] = v1;
        *(ptr_u *)&local_2248[8] = (void *)sub_143beeac0;
        *(ptr_u *)&local_2228[104] = (void *)&g_146535fb0;
        *(ptr_u *)&local_2248[16] = (void *)sub_1413b41f0;
        *(ptr_u *)&local_2248[24] = (void *)sub_140004380;
        local_23a0 = v123;
        *(ptr_u *)local_2268 = &local_23a0;
        *(ptr_u *)&local_2268[8] = (void *)sub_143beead0;
        *(ptr_u *)&local_2268[16] = (void *)sub_1413b41f0;
        *(ptr_u *)&local_2268[24] = (void *)sub_140004380;
        v124 = (struct s_143bede50_42 *)local_23b0;
        v125 = v124->f0x5_64;
        *(uint64_u *)&local_2228[112] = v124->f0x0_64;
        *(uint64_u *)&local_2228[117] = v125;
        *(uint64_u *)&local_2228[128] = 0;
        *(ptr_u *)local_2288 = local_2228;
        *(ptr_u *)&local_2288[8] = (void *)sub_143beec70;
        *(ptr_u *)&local_2288[16] = (void *)sub_143bef880;
        *(ptr_u *)&local_2288[24] = (void *)sub_140004380;
        v126 = (uint32_t)sub_141276fa0(((struct s_141277140_1 *)(local_2348)), local_2288, local_2268, local_2248, ((uint64_t)(local_22a8)));
        if (v126 != -1) {
            v127 = a1->f0x34_32;
            if (v127 != a1->f0x30_32) {
                v128 = v127;
                v129 = (void *)a1->f0x38_64;
            } else {
                v130 = (v127 > 1 ? v127 >> 1 : 1) + v127;
                v129 = (void *)sub_144d9c140(4, (uint64_t)v130 << 2);
                v131 = a1->f0x34_32;
                if (__builtin_expect(!!(v131 != 0), 0)) {
                    v132 = (void *)a1->f0x38_64;
                    if (v131 != 1) {
                        memcpy(v129, v132, (uint64_t)v131 << 2);
                    } else {
                        *(uint32_u *)v129 = *(uint32_u *)v132;
                    }
                }
                v133 = a1->f0x38_64;
                if (v133 != 0) {
                    sub_144d9c130(v133);
                }
                a1->f0x38_64 = (uint64_t)v129;
                a1->f0x30_32 = v130;
                v128 = a1->f0x34_32;
            }
            a1->f0x34_32 = v128 + 1;
            *(uint32_u *)(((char *)(v129)) + ((uint64_t)(uint32_t)v128 << 2)) = v126;
        }
    }
    v134 = ((struct s_140003fc0_36 *)(*(ptr_u *)&local_1f88[7816]));
    if (v134 != NULL) {
        v135 = atomic_add32((uint64_t)&v134->f0x8_32, 0xffffffff);
        if (v135 == 1) {
            VCALL(v134, 1)(v134);
            v136 = atomic_add32((uint64_t)&v134->f0xc_32, 0xffffffff);
            if (v136 == 1) {
                VCALL(v134, 2)(v134);
            }
        }
    }
    v137 = *(uint32_u *)&local_2198[412];
    if (v137 != 0) {
        v138 = (uint64_t)local_1f88;
        v139 = ((uint64_t)v137 << 8) + ((uint64_t)v137 << 3);
        do {
            *(uint32_u *)(v138 - 12) = 0;
            v140 = v138 - 8;
            v141 = *(ptr_u *)v140;
            if (__builtin_expect(!!(v138 != (uint64_t)v141 && v141 != NULL), 0)) {
                sub_144d9c130(((uint64_t)(v141)));
            }
            *(uint32_u *)(v138 - 16) = 8;
            *(uint64_u *)v140 = 0;
            v142 = ((struct s_140003fc0_36 *)(*(ptr_u *)(v138 - 32)));
            if (v142 == NULL) goto continue_b76;
            v143 = atomic_add32((uint64_t)&v142->f0x8_32, 0xffffffff);
            if (v143 != 1) goto continue_b76;
            VCALL(v142, 1)(v142);
            v144 = atomic_add32((uint64_t)&v142->f0xc_32, 0xffffffff);
            if (v144 == 1) {
                VCALL(v142, 2)(v142);
            }
        continue_b76:
            v138 = v138 + 264;
            v139 = v139 - 264;
        } while (v139 != 0);
    }
    *(uint64_u *)&local_2198[408] = 30;
    *(uint32_u *)&local_2198[388] = 0;
    v145 = *(uint64_u *)&local_2198[392];
    if (v145 != 0) {
        sub_144d9c130(v145);
    }
    *(uint32_u *)&local_2198[384] = 0;
    *(uint64_u *)&local_2198[392] = 0;
    *(uint32_u *)&local_2198[356] = 0;
    v146 = *(uint64_u *)&local_2198[360];
    if (v146 != 0) {
        sub_144d9c130(v146);
    }
    return;
}

int8_t sub_143beeac0(void *a1)
{
    return sub_142081950(*(uint32_u *)a1);
}

void sub_143beead0(void *a1, uint32_t a2)
{
    uint32_t v1, v4, v5, v9, v10, v12, v14, v15, v18, v20, v21, v22, v24;
    uint64_t v2;
    struct s_143beead0_32 *v3;
    void *v6, *v7, *v11, *v16, *v19;
    struct s_143beead0_33 *v8;
    uint128_t v13, v17;
    struct s_143beead0_34 *v23;
    uint8_t local_38[32];

    v1 = *(uint32_u *)a1;
    v2 = (uint64_t)v1 & 0x1ffff;
    if (v2 == 0x1ffff) {
        return;
    }
    v3 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3))));
    if (v3 == NULL) {
        return;
    }
    v4 = *(uint32_u *)(v3->f0x28_64 + (v2 << 2));
    if (((v4 >> 17) & 0x3ff) != v1 >> 22) {
        return;
    }
    v5 = v3->f0x30_32;
    if ((v4 & v5) != v5) {
        return;
    }
    v6 = (void *)v3->f0x0_64;
    if (v6 == NULL) {
        return;
    }
    v7 = ((char *)(v6)) + (uint32_t)v2 * v3->f0x8_32;
    v8 = (struct s_143beead0_33 *)sub_1454bc500(*(uint32_u *)(((char *)(v7)) + 156));
    if (v8 == NULL) {
        return;
    }
    sub_141ceece0(((struct s_14031c590_0 *)(v8)), a2);
    v9 = v8->f0x280_32;
    if (v9 == 0) {
        return;
    }
    v10 = *(uint32_u *)&g_1492ab2e0;
    if (v10 == 0) {
        return;
    }
    v11 = *(ptr_u *)&g_1492ab2e8;
    v12 = v10 - 1;
    v13 = (uint8_t)v9 & 0x7f;
    v14 = v9 >> 7;
    for (;;) {
        v15 = v14 & v12;
        v16 = ((char *)(v11)) + (uint64_t)v15 * 272;
        v17 = *(uint128_t *)v16;
        v18 = movemask8x16(v_eq8x16(v17, v_shuffle8x16(v13, v13, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v18 != 0) {
            v19 = ((char *)(v16)) + 16;
            v20 = (uint16_t)v18;
            do {
                v21 = ctz32(v20);
                if (*(uint32_u *)(((char *)(v19)) + (v21 << 4)) != v9) goto continue_143beebea;
                v22 = (v15 << 4) | v21;
                if (v22 == -1) {
                    return;
                }
                v23 = ((struct s_140068c00_35 *)(*(ptr_u *)(((char *)(v11)) + (uint64_t)(v22 >> 4) * 272 + ((v21 & 0xf) << 4) + 24)));
                if (v23 == NULL) {
                    return;
                }
                if ((uint8_t)sub_14182a9e0(((struct s_14182a9e0_0 *)(v8))) == 0) {
                    return;
                }
                *(ptr_u *)local_38 = v7;
                *(ptr_u *)&local_38[8] = v7;
                *(uint64_u *)&local_38[16] = 0;
                *(uint8_t *)&local_38[24] = 0;
                *(uint32_u *)&local_38[28] = 4;
                sub_14182aa60(v23->f0x2c_32, ((struct s_1401611a0_1 *)(local_38)));
                return;
            continue_143beebea:
                v24 = (v20 - 1) & v20;
                v20 = v24;
            } while (v20 != 0);
        }
        if (movemask8x16(v_select8x16(v17, v_neg8x16(v17), v17) & v_ne8x16(v17, 0)) != 0) break;
        v14 = v15 + 1;
    }
    return;
}

void sub_143beec70(struct s_143beec70_0 *a1, uint32_t a2, struct s_143beec70_2 *a3)
{
    uint32_t v1, v4, v5, v14, v15, v16, v17, v18, v19, v20, v21, v28, v29, v30, v38, v42, v43, v67, v74,
        v75, v76, v79, v80, v84, v85, v92, v93, v96, v100, v101, v104, v105, v107;
    uint64_t v2, v11, v31, v32, v69, v77, v81, v87, v90, v97, v99, v111;
    struct s_143beec70_32 *v3;
    void *v6, *v7, *v8, *v22, *v78, *v82, *v88, *v94, *v95;
    struct s_143beec70_33 *v9;
    struct s_14066f540_0 *v10;
    uint8_t v12, v23, v25, v26, v27, v39, v40, v41, v72, v73, v102;
    struct s_143beec70_34 *v13;
    struct s_143beec70_36 *v24;
    uint128_t v33, v34, v35, v37, v44, v45, v46, v47, v48, v49, v50, v51, v52, v53, v54, v55, v56, v57,
        v58, v59, v60, v61, v62, v63, v108, v109;
    struct s_143beec70_37 *v36;
    struct s_143beec70_35 *v64;
    struct s_1417841f0_1 *v65;
    struct s_1417841f0_0 *v66;
    struct s_140d0edd0_0 *v68;
    struct s_1403dd960_0 *v70;
    struct class_146535fa8 *v71;
    struct s_1420817b0_1 *v83;
    struct s_143beec70_41 *v86;
    struct s_143beec70_38 *v89;
    struct s_143beec70_39 *v91;
    struct s_143beec70_42 *v98;
    struct s_143beec70_40 *v103;
    struct class_1462b03e0 *v106;
    struct s_145da9b70_0 *v110;
    struct s_14182a7d0_0 *v112;
    uint64_t local_258;
    uint64_t local_250;
    uint32_t local_248;
    uint32_t local_240;
    uint8_t local_238;
    uint32_t local_230;
    uint8_t local_228;
    uint8_t local_220;
    uint8_t local_218;
    uint32_t local_20c;
    uint8_t local_208[8];
    uint64_t local_200;
    uint128_t local_1f8;
    uint128_t local_1e8;
    uint128_t local_1d8;
    uint128_t local_1c8;
    uint8_t local_1b8[64];
    uint128_t local_178;
    uint8_t local_168[196];

    v1 = a1->f0x0_32;
    v2 = (uint64_t)v1 & 0x1ffff;
    if (v2 == 0x1ffff) {
        ((struct class_1462e6510 *)((struct class_1462e6510 *)a3))->class_14633e180__vf79_off1(); return;
    }
    v3 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3))));
    if (v3 == NULL) {
        ((struct class_1462e6510 *)((struct class_1462e6510 *)a3))->class_14633e180__vf79_off1(); return;
    }
    v4 = *(uint32_u *)(v3->f0x28_64 + (v2 << 2));
    if (((v4 >> 17) & 0x3ff) != v1 >> 22) {
        ((struct class_1462e6510 *)((struct class_1462e6510 *)a3))->class_14633e180__vf79_off1(); return;
    }
    v5 = v3->f0x30_32;
    if ((v4 & v5) != v5) {
        ((struct class_1462e6510 *)((struct class_1462e6510 *)a3))->class_14633e180__vf79_off1(); return;
    }
    v6 = (void *)v3->f0x0_64;
    if (__builtin_expect(!!(v6 == NULL), 0)) {
        ((struct class_1462e6510 *)((struct class_1462e6510 *)a3))->class_14633e180__vf79_off1(); return;
    }
    v7 = ((char *)(v6)) + (uint32_t)v2 * v3->f0x8_32;
    v8 = ((char *)(v7)) + 156;
    v9 = (struct s_143beec70_33 *)sub_1454bc500(*(uint32_u *)v8);
    if (__builtin_expect(!!(v9 == NULL), 0)) {
        ((struct class_1462e6510 *)((struct class_1462e6510 *)a3))->class_14633e180__vf79_off1(); return;
    }
    sub_141ceece0(((struct s_14031c590_0 *)(v9)), a2);
    a3->f0x103_8 = a3->f0x103_8 | 4;
    v10 = (struct s_14066f540_0 *)sub_140adfb80(a3->f0x9c_32);
    if (v10 != NULL) {
        sub_14066f540(v10, ((struct s_14003d350_38 *)(v7)));
    }
    v11 = sub_140f60180(a1->f0x60_32);
    v12 = v11;
    v13 = (struct s_143beec70_34 *)sub_140f601f0((uint8_t)v11);
    v15 = a1->f0x40_32;
    v14 = v9->f0x190_32;
    local_178 = *(uint128_t *)(((char *)((void *)v9)) + 512);
    v16 = (uint32_t)sub_143bef8e0(((struct s_14003d350_38 *)(v7)), a3, v13, ((struct s_1407f8fb0_32 *)(((char *)((void *)v9)) + 288)), ((uint64_t)(((char *)((void *)v9)) + 264)), ((uint64_t)(&local_178)), v15, v14);
    if (v16 == 1) {
        if ((*(uint8_t *)(((char *)(v7)) + 52) & 1) == 0) goto L_143beedec;
        v17 = 1;
    } else {
        if (v16 == 2) goto L_143beedec;
        v17 = 0;
    }
    v18 = v13->f0x4_32;
    v19 = ((v18 & 0xfffffffe) == 2) | v17;
    local_20c = v19;
    local_200 = (uint64_t)v13;
    if (v19 == 0) {
        v20 = *(uint32_u *)v8;
        *(uint8_t *)local_208 = v11;
        v21 = *(uint32_u *)(((char *)(v7)) + 48);
        v22 = ((char *)((void *)a1)) + 32;
        v23 = (v18 == 1) | (sub_144de6230(v20) != 0);
        if (((uint32_t)28 >> (v21 & 0x1f)) & 1) {
            v24 = (struct s_143beec70_36 *)local_200;
            *(uint8_t *)&local_168[106] = 0;
            *(ptr_u *)local_168 = v7;
            *(uint64_u *)&local_168[8] = 0xffffffff00000000;
            *(uint128_t *)&local_168[32] = 0;
            *(uint64_u *)&local_168[48] = 0;
            *(uint64_u *)&local_168[56] = 0x3f80000000000000;
            *(uint64_u *)&local_168[16] = 0xffffffffffffffff;
            *(uint128_t *)&local_168[64] = 0;
            *(uint64_u *)&local_168[80] = 0;
            *(uint64_u *)&local_168[88] = 0x3f80000000000000;
            *(uint16_u *)&local_168[104] = 0;
            *(uint64_u *)&local_168[96] = 0;
            v25 = v24->f0xe4_8;
            v26 = v24->f0xe6_8;
            v27 = v24->f0xe5_8;
            v28 = v24->f0x8_32;
            v29 = v24->f0xe0_32;
            v30 = a1->f0x40_32;
            local_1e8 = *(uint128_t *)(((char *)((void *)a1)) + 80);
            v31 = v24->f0x0_32;
            local_1f8 = *(uint128_t *)v22;
            local_218 = v25;
            local_220 = v26;
            local_228 = v27;
            local_230 = v28;
            local_238 = v23;
            local_240 = v29;
            local_248 = v30;
            local_250 = (uint64_t)&local_1e8;
            local_258 = (uint64_t)&local_1f8;
            v32 = (uint64_t)local_168;
        } else {
            sub_14178bbf0(local_1b8, v7, v22);
            v33 = *(uint128_t *)local_1b8;
            v34 = *(uint128_t *)&local_1b8[16];
            v35 = *(uint128_t *)&local_1b8[32];
            v36 = (struct s_143beec70_37 *)local_200;
            *(uint8_t *)&local_168[106] = 1;
            *(uint64_u *)local_168 = 0;
            *(uint64_u *)&local_168[8] = 0xffffffff00000000;
            *(uint128_t *)&local_168[32] = 0;
            *(uint64_u *)&local_168[48] = 0;
            *(uint64_u *)&local_168[56] = 0x3f80000000000000;
            *(uint64_u *)&local_168[16] = 0xffffffffffffffff;
            *(uint128_t *)&local_168[64] = 0;
            *(uint64_u *)&local_168[80] = 0;
            *(uint64_u *)&local_168[88] = 0x3f80000000000000;
            *(uint16_u *)&local_168[104] = 0;
            *(uint64_u *)&local_168[96] = 0;
            v37 = v_shuffle32x4(v35, v_shuffle32x4(v33, v34, 0, 5, 2, 3), 4, 5, 2, 3);
            v38 = v36->f0x8_32;
            v39 = v36->f0xe4_8;
            v41 = v36->f0xe5_8;
            v40 = v36->f0xe6_8;
            v42 = v36->f0xe0_32;
            v43 = a1->f0x40_32;
            v44 = v_fadd32x4(v_shuffle32x4(v37, v37, 2, 0, 5, 6), v_shuffle32x4(v37, v37, 1, 2, 4, 5));
            v45 = v_fadd32x4(v44, v_shuffle32x4(v37, v37, 0, 1, 6, 4));
            v46 = (uint32_t)v_fcmp_olt32x4(0, v45);
            v47 = v_fadd32x4(v_shuffle32x4(v_fsub32x4(v37, v44), v45, 0, 1, 2, 7), u128(0x3f8000003f800000, 0x3f8000003f800000));
            v48 = rsqrtps(v47);
            v49 = v_shuffle32x4(v_shuffle32x4(v34, v35, 4, 5, 2, 3), v33, 2, 0, 5, 4);
            v50 = v_shuffle32x4(v_shuffle32x4(v33, v34, 4, 5, 2, 3), v35, 0, 5, 2, 3);
            v51 = v_shuffle32x4(v50, v50, 1, 2, 4, 4);
            v52 = v_fadd32x4(v49, v51);
            v53 = v_fsub32x4(v49, v51);
            v54 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v48, v48), v47), u128(0x3f0000003f000000, 0x3f0000003f000000)), v48, v48), u128(0x3f0000003f000000, 0x3f0000003f000000));
            v55 = *(uint32_u *)&local_1b8[40];
            v56 = v_shuffle32x4(v55, v55, 0, 0, 0, 0);
            v57 = v_shuffle32x4(v52, v53, 4, 1, 2, 3);
            v58 = v_shuffle32x4(v52, v53, 0, 5, 2, 3);
            v59 = (uint32_t)v54;
            v60 = *(uint32_u *)local_1b8;
            v61 = v_shuffle32x4(v60, v60, 0, 0, 0, 0);
            v62 = *(uint32_u *)&local_1b8[20];
            v63 = v_shuffle32x4(v62, v62, 0, 0, 0, 0);
            local_1f8 = *(uint128_t *)&local_1b8[48];
            local_1e8 = v_select32x4(v_shuffle32x4(v46, v46, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v54, v54, 3, 3, 7, 7), v_shuffle32x4(v53, v47, 0, 1, 2, 7)), v_select32x4(v_fcmp_olt32x4(v63, v56) & v_fcmp_olt32x4(v61, v56), v_fmul32x4(v_shuffle32x4(v54, v54, 2, 2, 6, 6), v_shuffle32x4(v_shuffle32x4(v52, v53, 1, 0, 6, 6), v47, 0, 1, 6, 3)), v_select32x4(v_fcmp_olt32x4(v61, v63), v_fmul32x4(v_shuffle32x4(v_shuffle64x2(v58, v58, 1, 2), v47, 0, 5, 2, 3), v_shuffle32x4(v54, v54, 1, 1, 5, 5)), v_fmul32x4(v_shuffle32x4(v59, v59, 0, 0, 0, 0), v_shuffle32x4(v_shuffle32x4(v57, v57, 0, 2, 5, 4), v47, 4, 1, 2, 3)))));
            v31 = v36->f0x0_32;
            local_218 = v39;
            local_220 = v40;
            local_228 = v41;
            local_230 = v38;
            local_238 = v23;
            local_240 = v42;
            local_248 = v43;
            local_250 = (uint64_t)&local_1e8;
            local_258 = (uint64_t)&local_1f8;
            v32 = (uint64_t)local_168;
        }
        sub_143bef9b0(((struct s_143bef9b0_0 *)(v7)), a3, v31, ((struct s_143befe00_2 *)(v32)), local_258, local_250, local_248, local_240, local_238, local_230, local_228, local_220, local_218);
        v12 = *(uint8_t *)local_208;
    } else {
        v64 = (struct s_143beec70_35 *)sub_1450bb780(a3->f0x9c_32);
        if (v64 != NULL) {
            VCALL(v64, 59)(v64, 0, 0, 0);
            if (v13->f0x4_32 != 3) {
                *(uint64_u *)local_168 = 0;
                *(uint64_u *)&local_168[8] = 0xffffffff00000000;
                *(uint16_u *)&local_168[16] = 267;
                sub_1415a7a10(v64->f0x8_64, ((struct s_140003c30_33 *)(local_168)));
            }
        }
        v65 = (struct s_1417841f0_1 *)a3->f0x38_64;
        if (v65 != NULL) {
            v66 = (struct s_1417841f0_0 *)sub_1450da530(*(uint32_u *)v8);
            if (v66 != NULL) {
                sub_1417841f0(v66, v65);
            }
        }
        if ((uint8_t)sub_14509c490(a3->f0x9c_32) == 0) {
            v9->f0x2b8_8 = v9->f0x2b8_8 | 1;
        }
    }
    if (a1->f0x7c_8 != 1) {
        v67 = a3->f0x9c_32;
        v68 = (struct s_140d0edd0_0 *)sub_140adfb80(v67);
        v69 = ((uint64_t)(sub_144eaa5a0(v67)));
        if (v68 == NULL || v69 == 0) {
            ((struct class_1462e6510 *)((struct class_1462e6510 *)a3))->class_14633e180__vf79_off1();
            v9->f0x2c0_8 = v9->f0x2c0_8 | 0x10;
            return;
        }
        sub_1418914d0(v68, a1->f0x74_32, a1->f0x78_32);
        sub_140d0edd0(v68, 42);
        sub_140d0edd0(v68, 38);
        if (local_20c != 0) {
            v70 = (struct s_1403dd960_0 *)sub_1403ddb40(a3->f0x9c_32);
            if (v70 != NULL) {
                sub_1403dd960(v70, 12, 1);
            }
        }
    } else {
        sub_141a0f640(a3, 0, 1, 0, 0);
    }
    v71 = (struct class_146535fa8 *)sub_144f97130(264);
    if (v71 != NULL) {
        v72 = a1->f0x65_8;
        v73 = a1->f0x64_8;
        v74 = a1->f0x10_32;
        v75 = a1->f0x14_32;
        v71->f0x28_32 = 0;
        *(v256_u *)(((char *)((void *)v71)) + 8) = v256(0, 0, 0, 0);
        v71->vt = ((struct class_146535fa8_vtbl *)((void *)&g_146535fa8));
        *(uint128_u *)(((char *)((void *)v71)) + 48) = 0;
        v71->f0x40_32 = v75;
        *(uint128_u *)(((char *)((void *)v71)) + 72) = 0;
        v71->f0x58_32 = 0;
        *(uint128_u *)(((char *)((void *)v71)) + 96) = 0;
        v71->f0x70_8 = v12;
        *(uint128_u *)(((char *)((void *)v71)) + 120) = 0;
        v71->f0x88_8 = v73;
        *(uint128_u *)(((char *)((void *)v71)) + 144) = 0;
        v71->f0xa0_8 = v72;
        *(uint128_u *)(((char *)((void *)v71)) + 168) = 0;
        v71->f0xb8_32 = v74;
        *(uint128_u *)(((char *)((void *)v71)) + 192) = 0;
        v71->f0xd0_8 = 0;
        *(v256_u *)(((char *)((void *)v71)) + 216) = v256(0, 0, 0, 0);
        v71->f0xf8_64 = (uint64_t)a3;
        ((int32_t (*)(FD_ANYARGS))sub_1450caf90)(a3, ((char *)((void *)v71)) + 248, (uint8_t)v75);
        v71->f0x100_8 = 0;
        if (__builtin_expect(!!(v71->f0xd0_8 == 0), 0)) {
            v71->f0xd0_8 = 1;
        }
    }
    v76 = v9->f0xc4_32;
    if (v76 != v9->f0xc0_32) {
        v77 = v76;
        v78 = (void *)v9->f0xc8_64;
    } else {
        v79 = (v76 > 1 ? v76 >> 1 : 1) + v76;
        v78 = (void *)sub_144d9c140(8, (uint64_t)v79 << 3);
        v80 = v9->f0xc4_32;
        if (v80 != 0) {
            memcpy(v78, ((void *)(v9->f0xc8_64)), (uint64_t)v80 << 3);
        }
        v81 = v9->f0xc8_64;
        if (v81 != 0) {
            sub_144d9c130(v81);
        }
        v9->f0xc8_64 = (uint64_t)v78;
        v9->f0xc0_32 = v79;
        v77 = v9->f0xc4_32;
    }
    v9->f0xc4_32 = v77 + 1;
    *(ptr_u *)(((char *)(v78)) + ((uint64_t)(uint32_t)v77 << 3)) = v71;
    v9->f0x2c0_8 = v9->f0x2c0_8 | 0x10;
    *(ptr_u *)local_1b8 = v7;
    *(ptr_u *)&local_1b8[8] = a3;
    *(uint64_u *)&local_1b8[16] = 0;
    *(uint8_t *)&local_1b8[24] = 0;
    *(uint32_u *)&local_1b8[28] = 4;
    v82 = (void *)sub_1401611e0(a1->f0x18_32);
    sub_1420817b0(v82, ((struct s_140d159c0_34 *)(a1->f0x8_64)), ((struct s_140057c80_38 *)(local_1b8)));
    v83 = (struct s_1420817b0_1 *)a1->f0x8_64;
    *(ptr_u *)local_208 = v82;
    sub_142081810(v82, v83, ((struct s_140057c80_38 *)(local_1b8)));
    v84 = a3->f0x9c_32;
    v85 = a1->f0x0_32;
    if ((uint8_t)sub_1451a3820(v84) == 0) {
        v86 = (struct s_143beec70_41 *)sub_140651480(((struct class_1465a8b10 *)(*(uint64_u *)&g_14ab56e30)), a3, 34, 0, 1, 5);
        if (v86 != NULL) {
            v87 = v86->f0x70_64;
            v88 = (void *)(((uint64_t)v86 + 31) & 0xfffffffffffffff0);
            if (v87 != 0) {
                ((fn_t)v87)(v88);
            }
            if (v88 != NULL) {
                *(uint32_u *)v88 = v85;
                *(ptr_u *)(((char *)(v88)) + 8) = a3;
            }
            v86->f0x60_64 = (uint64_t)sub_143befca0;
            v86->f0x68_64 = (uint64_t)sub_1408d04c0;
            v86->f0x70_64 = (uint64_t)sub_140004380;
        }
    } else {
        v89 = (struct s_143beec70_38 *)sub_140a0aa60(v84);
        v90 = (uint64_t)v85 & 0x1ffff;
        if (__builtin_expect(!!(v90 != 0x1ffff), 0)) {
            v91 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v85 >> 17) & 0x1f) << 3))));
            if (v91 != NULL) {
                v92 = *(uint32_u *)(v91->f0x28_64 + (v90 << 2));
                if (((v92 >> 17) & 0x3ff) == v85 >> 22) {
                    v93 = v91->f0x30_32;
                    if ((v92 & v93) == v93) {
                        v94 = (void *)v91->f0x0_64;
                        if (v94 != NULL) {
                            v95 = ((char *)(v94)) + (uint32_t)v90 * v91->f0x8_32;
                            v96 = v89->f0x438_32;
                            v97 = (uint64_t)v96 & 0x1ffff;
                            if (__builtin_expect(!!(v97 != 0x1ffff), 0)) {
                                v98 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v96 >> 17) & 0x1f) << 3))));
                                if (v98 == NULL) {
                                    v99 = 0;
                                } else {
                                    v100 = v98->f0x30_32;
                                    v101 = *(uint32_u *)(v98->f0x28_64 + (v97 << 2));
                                    v99 = (((v96 >> 22) ^ ((v101 >> 17) & 0x3ff)) | ((v101 & v100) ^ v100)) == 0 ? v98->f0x8_32 * (uint32_t)v97 + v98->f0x0_64 : 0;
                                }
                            } else {
                                v99 = 0;
                            }
                            if (v99 != (uint64_t)v95) {
                                v102 = *(uint8_t *)(((char *)(v95)) + 48);
                                v103 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v102 << 3))));
                                v104 = (uint32_t)(((uint64_t)v95 - v103->f0x0_64) / v103->f0x8_32) & 0x1ffff;
                                v89->f0x438_32 = (((uint32_t)v102 & 0x1f) << 17) | ((*(uint32_u *)(v103->f0x28_64 + ((uint64_t)v104 << 2)) << 5) & 0xffc00000) | v104;
                            }
                        }
                    }
                }
            }
        }
    }
    sub_14142feb0(((void *)(*(uint64_u *)local_208)), a1->f0x7c_8 ^ 1, ((struct s_140057c80_38 *)(local_1b8)));
    sub_142081870(((struct s_142081870_0 *)(local_1b8)));
    v105 = *(uint32_u *)&local_1b8[16];
    if (v105 != 0) {
        if (((uint32_t)28 >> (*(uint32_u *)(((char *)(v7)) + 48) & 0x1f)) & 1) {
            if (v71->f0x58_32 != v105) {
                v71->f0x58_32 = v105;
            }
            local_1c8 = 0;
            sub_1402a6520(((struct s_1400016d0_33 *)(v7)), ((struct s_14007c4d0_32 *)(&local_1c8)), 2);
            local_1d8 = 0;
            sub_1402a6520(a3, ((struct s_14007c4d0_32 *)(&local_1d8)), 2);
            v106 = ((struct class_1462b03e0 *)(*(ptr_u *)&g_14ab7f658));
            v107 = *(uint32_u *)&local_1b8[16];
            ((struct class_146209880 *)((struct class_146209880 *)local_168))->ctor();
            v108 = local_1c8;
            v109 = local_1d8;
            *(ptr_u *)local_168 = (void *)&g_146535ff0;
            *(uint32_u *)&local_168[160] = v107;
            *(uint128_u *)&local_168[164] = v108;
            *(uint128_u *)&local_168[180] = v109;
            *(uint32_u *)&local_168[16] = 428;
            v106->vt->vf1(v106, local_168, 0);
            ((struct class_146209880 *)((struct class_146209880 *)local_168))->dtor();
        }
    }
    v110 = (struct s_145da9b70_0 *)sub_140f5f150(a3->f0x9c_32);
    if (__builtin_expect(!!(v110 != NULL), 0)) {
        sub_145da9b70(v110, ((struct s_1400016d0_33 *)(v7)), a1->f0x66_8);
    }
    v111 = a1->f0x80_64;
    v112 = (struct s_14182a7d0_0 *)local_200;
    if (__builtin_expect(!!(v111 != 0), 0)) {
        sub_145870bb0(a3, v111);
    }
    if (local_20c == 0) {
        return;
    }
    *(ptr_u *)local_168 = v7;
    *(ptr_u *)&local_168[8] = a3;
    *(uint64_u *)&local_168[16] = 0;
    *(uint8_t *)&local_168[24] = 0;
    *(uint32_u *)&local_168[28] = 4;
    sub_14182a7d0(v112, ((struct s_14182a7d0_1 *)(local_168)));
    return;
L_143beedec:
    ((struct class_1462e6510 *)((struct class_1462e6510 *)a3))->class_14633e180__vf79_off1();
    if ((uint8_t)sub_14509c490(a3->f0x9c_32) != 0) {
        v9->f0x2c0_8 = v9->f0x2c0_8 | 0x10;
        return;
    }
    v9->f0x2b8_8 = v9->f0x2b8_8 | 1;
    v9->f0x2c0_8 = v9->f0x2c0_8 | 0x10;
    return;
}

void sub_143bef880(struct s_143bef880_0 *a1, struct s_143bef880_1 *a2)
{
    v256_t v1, v2;
    uint64_t v3;

    if (a1 != NULL) {
        a1->f0x5f_64 = a2->f0x5f_64;
        v1 = *(v256_u *)a2;
        v2 = *(v256_u *)(((char *)((void *)a2)) + 32);
        *(v256_u *)(((char *)((void *)a1)) + 64) = *(v256_u *)(((char *)((void *)a2)) + 64);
        *(v256_u *)(((char *)((void *)a1)) + 32) = v2;
        *(v256_u *)a1 = v1;
        a1->f0x68_64 = (uint64_t)&g_146535fb0;
        v3 = a2->f0x75_64;
        a1->f0x70_64 = a2->f0x70_64;
        a1->f0x75_64 = v3;
        a1->f0x80_64 = a2->f0x80_64;
    }
    return;
}

int32_t sub_143bef8e0(struct s_143bf0500_0 *a1, void *a2, void *a3, struct s_143bf0500_3 *a4, uint64_t a5, uint64_t a6, uint32_t a7, uint32_t a8)
{
    void *v1;
    uint32_t v2, v3, v5;
    uint64_t v4;
    uint128_t local_68;
    uint128_t local_58;

    v1 = (void *)a6;
    v2 = a8;
    v3 = a7;
    v4 = a5;
    local_58 = *(uint128_t *)v1;
    if ((uint8_t)sub_143bf0500(a1, ((uint64_t)(a2)), ((struct s_143bf0500_2 *)(((char *)(a3)) + 120)), a4, v4, ((uint64_t)(&local_58)), v2, v3) != 0) {
        v5 = 2;
    } else {
        local_68 = *(uint128_t *)v1;
        v5 = (uint8_t)sub_143bf0500(a1, ((uint64_t)(a2)), ((struct s_143bf0500_2 *)(((char *)(a3)) + 16)), a4, v4, ((uint64_t)(&local_68)), v2, v3);
    }
    return v5;
}

void sub_143bef9b0(struct s_143bef9b0_0 *a1, struct s_143bef9b0_1 *a2, uint32_t a3, struct s_143befe00_2 *a4, uint64_t a5, uint64_t a6, uint32_t a7, uint32_t a8, uint8_t a9, uint32_t a10, uint8_t a11, uint8_t a12, uint8_t a13)
{
    void *v1, *v10, *v18, *v19, *v25, *v26;
    uint8_t v2, v3, v4, v7;
    uint32_t v5, v6, v8, v17, v22, v29, v30, v31, v33;
    struct s_143bef9b0_35 *v9;
    struct s_142751400_1 *v11;
    struct s_143bef9b0_32 *v12, *v14;
    uint64_t v13, v20, v21, v27, v28, v35;
    struct s_141421d20_0 *v15;
    struct s_143bef9b0_33 *v16;
    struct s_143bef9b0_34 *v23;
    uint32_t v24;
    struct s_143bef9b0_36 *v32;
    struct s_1425106b0_2 *v34;
    struct s_143bef9b0_37 *v36;
    uint128_t local_68;
    uint128_t local_58;

    v1 = (void *)a5;
    v2 = a13;
    v3 = a12;
    v4 = a11;
    v5 = a8;
    v6 = a7;
    v7 = a9;
    v8 = a10;
    local_58 = *(uint128_t *)a6;
    local_68 = *(uint128_t *)v1;
    if ((uint8_t)sub_143befe00(a1, a2, a4, &local_68, ((uint64_t)(&local_58)), v6, v7, v8) == 0) {
        if (v3 == 0 && (a1->f0x34_8 & 1) != 0) {
            return;
        }
        if ((uint8_t)sub_14509c490(a2->f0x9c_32) == 0) {
            v9 = (struct s_143bef9b0_35 *)sub_1454bc500(a1->f0x9c_32);
            if (v9 != NULL) {
                v9->f0x2b8_8 = v9->f0x2b8_8 | 1;
            }
        }
        VCALL(a2, 79)(a2); return;
    }
    if ((a1->f0x34_8 & 1) == 0) {
        v10 = (void *)sub_144e3bfa0(a1);
        v11 = (struct s_142751400_1 *)sub_144e8f430(v10, *(uint32_u *)&g_1492ab4d4);
        if (v11 != NULL) {
            v12 = (struct s_143bef9b0_32 *)a2->f0x38_64;
            if (v12 != NULL) {
                v12->f0x19_8 = v12->f0x19_8 | 0x10;
            }
            v13 = sub_144f4e390(((uint64_t)(a2)), 30);
            sub_142751400(((struct class_1462e6510 *)(a2)), v11, 1);
            VCALL(a2, 60)(a2, 30, (uint32_t)v13, 0);
        }
    }
    if (v4 != 0) {
        v14 = (struct s_143bef9b0_32 *)a2->f0x38_64;
        if (v14 != NULL) {
            v14->f0x19_8 = v14->f0x19_8 | 0x10;
        }
        VCALL(a2, 60)(a2, 4, 0, 0);
    }
    if (v5 == 0 || a2->f0x30_8 != 4) {
        return;
    }
    v15 = (struct s_141421d20_0 *)sub_145406060(a1->f0x9c_32);
    if (v15 != NULL) {
        v16 = ((struct s_140049890_33 *)(*(ptr_u *)&g_1493f35c8));
        if (v16 != NULL) {
            if (v16->f0x20_8 != 1 || v16->f0x21_8 == 1) {
                v17 = v16->f0x14_32;
                if (v17 == 0) goto L_b40;
                v18 = (void *)v16->f0x18_64;
                v19 = *(ptr_u *)&g_14ab83ec0;
                v20 = (uint64_t)v17 << 2;
                v21 = 0;
                for (;;) {
                    v22 = *(uint32_u *)(((char *)(v18)) + v21);
                    v23 = ((struct s_1404a1f50_33 *)(((char *)(v19)) + v22));
                    if (*(uint32_u *)((v22 != 0 ? (uint64_t)v23 : (uint64_t)v22) + 32) == v5) break;
                    v21 = v21 + 4;
                    if (v20 == v21) goto L_b40;
                }
            } else {
                v24 = v16->f0x14_32 - 1;
                if (v24 < 0) goto L_b40;
                v25 = (void *)v16->f0x18_64;
                v26 = *(ptr_u *)&g_14ab83ec0;
                v27 = 0;
                v28 = (uint32_t)v24;
                for (;;) {
                    v29 = (uint32_t)(v27 + v28) >> 1;
                    v30 = *(uint32_u *)(((char *)(v25)) + ((uint64_t)v29 << 2));
                    v23 = ((struct s_1404a1f50_33 *)(((char *)(v26)) + v30));
                    v31 = *(uint32_u *)((v30 != 0 ? (uint64_t)v23 : (uint64_t)v30) + 32);
                    if (v31 == v5) break;
                    if (v31 > v5) {
                        v28 = v29 - 1;
                    } else {
                        v27 = v29 + 1;
                    }
                    if ((int32_t)v27 > (int32_t)v28) goto L_b40;
                }
            }
            if (v23 != NULL && v23->f0x19_8 == 1) {
                v32 = (struct s_143bef9b0_36 *)sub_14073b020(((void *)(v23->f0x10_64)));
                v33 = v32->f0x4_32;
                if (v33 != 0) {
                    v34 = (struct s_1425106b0_2 *)v32->f0x8_64;
                    v35 = ((uint64_t)v33 << 5) + ((uint64_t)v33 << 6);
                    do {
                        sub_141421d20(v15, a2, v34, a3);
                        v34 = ((struct s_14004cb50_0 *)(((char *)((void *)v34)) + 96));
                        v35 = v35 - 96;
                    } while (v35 != 0);
                }
            }
        }
    }
L_b40:
    if (v2 != 0) {
        v36 = (struct s_143bef9b0_37 *)sub_1454bc500(a1->f0x9c_32);
        if (v36 != NULL) {
            sub_143beffa0(v36->f0x8_64, a3, v5); return;
        }
    }
    return;
}

uint64_t sub_143befca0(struct s_143befca0_0 *a1)
{
    struct s_143befca0_33 *v1;
    uint32_t v2, v5, v6, v9, v13, v14, v17;
    uint64_t v3, v10, v12;
    struct s_143befca0_34 *v4;
    void *v7, *v8;
    struct s_143befca0_36 *v11;
    uint8_t v15;
    struct s_143befca0_35 *v16;

    v1 = (struct s_143befca0_33 *)sub_140a0aa60(*(uint32_u *)(a1->f0x8_64 + 156));
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        return (uint64_t)v1;
    }
    v2 = a1->f0x0_32;
    v3 = (uint64_t)v2 & 0x1ffff;
    if (v3 == 0x1ffff) {
        return (uint64_t)v1;
    }
    v4 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v2 >> 17) & 0x1f) << 3))));
    if (v4 == NULL) {
        return (uint64_t)v1;
    }
    v5 = *(uint32_u *)(v4->f0x28_64 + (v3 << 2));
    if (((v5 >> 17) & 0x3ff) != v2 >> 22) {
        return (uint64_t)v1;
    }
    v6 = v4->f0x30_32;
    if ((v5 & v6) != v6) {
        return (uint64_t)v1;
    }
    v7 = (void *)v4->f0x0_64;
    if (v7 == NULL) {
        return (uint64_t)v1;
    }
    v8 = ((char *)(v7)) + (uint32_t)v3 * v4->f0x8_32;
    v9 = v1->f0x438_32;
    v10 = (uint64_t)v9 & 0x1ffff;
    if (__builtin_expect(!!(v10 != 0x1ffff), 0)) {
        v11 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v9 >> 17) & 0x1f) << 3))));
        if (v11 == NULL) {
            v12 = 0;
        } else {
            v13 = v11->f0x30_32;
            v14 = *(uint32_u *)(v11->f0x28_64 + (v10 << 2));
            v12 = (((v9 >> 22) ^ ((v14 >> 17) & 0x3ff)) | ((v14 & v13) ^ v13)) == 0 ? v11->f0x8_32 * (uint32_t)v10 + v11->f0x0_64 : 0;
        }
    } else {
        v12 = 0;
    }
    if (v12 != (uint64_t)v8) {
        v15 = *(uint8_t *)(((char *)(v8)) + 48);
        v16 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v15 << 3))));
        v17 = (uint32_t)(((uint64_t)v8 - v16->f0x0_64) / v16->f0x8_32) & 0x1ffff;
        v1->f0x438_32 = (((uint32_t)v15 & 0x1f) << 17) | ((*(uint32_u *)(v16->f0x28_64 + ((uint64_t)v17 << 2)) << 5) & 0xffc00000) | v17;
        v1 = (struct s_143befca0_33 *)(uint64_t)v17;
    }
    return (uint64_t)v1;
}

uint64_t sub_143befe00(void *a1, struct s_143befe00_1 *a2, struct s_143befe00_2 *a3, void *a4, uint64_t a5, uint32_t a6, uint8_t a7, uint32_t a8)
{
    uint32_t v1, v3;
    uint8_t v2;
    void *v4, *v5, *v6;
    struct s_1400746e0_0 *v7;
    v256_t v8, v9, v10;
    uint8_t local_d8[136];

    v1 = a8;
    v2 = a7;
    v3 = a6;
    v4 = (void *)a5;
    v5 = (void *)sub_1450bb780(a2->f0x9c_32);
    if (v5 != NULL) {
        VCALL(v5, 59)(v5, v2 ^ 1, 0, 0);
    }
    v6 = ((char *)((void *)a3)) + 32;
    *(uint128_t *)v6 = *(uint128_t *)a4;
    *(uint128_t *)(((char *)((void *)a3)) + 48) = *(uint128_t *)v4;
    a3->f0x60_32 = 1024;
    if (v3 != 0) {
        v7 = (struct s_1400746e0_0 *)VCALL(a1, 21)(a1);
        if (v7 != NULL) {
            *(uint32_u *)local_d8 = 0;
            if ((uint8_t)sub_1400746e0(v7, v3, local_d8) != 0) {
                a3->f0x10_32 = *(uint32_u *)local_d8;
            }
        }
    }
    if (__builtin_expect(!!(v2 == 0), 0)) {
        return sub_1412854e0(((uint64_t)(a2)), a3);
    }
    v8 = *(v256_u *)a3;
    v9 = *(v256_u *)(((char *)((void *)a3)) + 64);
    v10 = *(v256_u *)(((char *)((void *)a3)) + 80);
    *(v256_u *)&local_d8[32] = *(v256_u *)v6;
    *(v256_u *)&local_d8[80] = v10;
    *(v256_u *)&local_d8[64] = v9;
    *(v256_u *)local_d8 = v8;
    *(uint32_u *)&local_d8[112] = 0;
    *(uint64_u *)&local_d8[128] = 0xbf800000;
    *(uint64_u *)&local_d8[120] = 0x3e80000000000000;
    *(uint32_u *)&local_d8[116] = v1;
    if ((uint8_t)sub_1409d3e70(0xed0838b5, (__clobbered_rdx & 0xffffffffffffff00) | 1) != 0) {
        *(uint8_t *)&local_d8[96] = *(uint8_t *)&local_d8[96] | 2;
    }
    return ((uint64_t (*)(FD_ANYARGS))sub_140adf130)(a2, local_d8, 0);
}

int32_t sub_143beffa0(uint64_t a1, uint32_t a2, uint32_t a3)
{
    struct s_143beffa0_32 *v1, *v2;
    uint8_t local_110[16];
    uint8_t local_100[24];
    uint8_t local_e8[104];
    uint8_t local_80[104];

    v1 = (struct s_143beffa0_32 *)sub_144db7a10(*(uint32_u *)((a1 & 0xfffffffffffffff0) + 156));
    if (v1 == NULL) {
        v2 = v1;
    } else {
        *(uint32_u *)local_110 = 1;
        *(uint64_u *)local_100 = 0;
        *(uint64_u *)&local_100[8] = 1;
        *(uint32_u *)&local_110[12] = a3;
        *(uint32_u *)&local_110[8] = a2;
        *(ptr_u *)&local_80[80] = (void *)sub_143bf0080;
        *(ptr_u *)&local_80[88] = (void *)sub_140004380;
        *(ptr_u *)&local_80[96] = (void *)sub_140004380;
        *(ptr_u *)&local_e8[80] = (void *)sub_143bf0090;
        *(ptr_u *)&local_e8[88] = (void *)sub_140004380;
        *(ptr_u *)&local_e8[96] = (void *)sub_140004380;
        *(uint64_u *)&local_100[16] = 0x3dcccccd3f800000;
        v2 = (struct s_143beffa0_32 *)((struct s_140007210_32 * (*)(FD_ANYARGS))sub_140be6c90)(((struct s_1400016d0_33 *)(v1->f0x8_64 & 0xfffffffffffffff0)), ((struct s_140057970_32 *)(local_110)), ((struct s_140001830_35 *)(local_100)), ((struct s_14006be10_32 *)(local_e8)), ((uint64_t)(local_80)));
    }
    return (__clobbered_rcx & 0xffffffffffffff00) | ((v1 != NULL) & (uint8_t)(uint64_t)v2);
}

int32_t sub_143bf0080(uint64_t a1, struct s_143bf0190_0 *a2, struct s_143bf0080_2 *a3, void *a4)
{
    return sub_143bf0190(a2, a3->f0x8_32, a4);
}

int32_t sub_143bf0090(uint64_t a1, struct s_143bf0090_1 *a2, struct s_143bf0090_2 *a3)
{
    return sub_143bf00a0(a2->f0x9c_32, a3->f0x8_32);
}

int32_t sub_143bf00a0(uint32_t a1, uint32_t a2)
{
    struct s_143bf00a0_32 *v1;
    struct s_143bf00a0_33 *v2;
    int32_t v3;
    void *v4, *v7;
    uint32_t v5, v8, v9, v10, v13, v15;
    struct s_143bf00a0_34 *v6;
    uint64_t v11, v14;
    uint8_t v12;

    v1 = (struct s_143bf00a0_32 *)sub_145406060(a1);
    if (((a2 == 0) | (v1 == NULL)) != 0) {
        return 1;
    }
    v2 = (struct s_143bf00a0_33 *)sub_142510690(v1->f0x1bc_32, ((void *)(v1->f0x1c0_64)), a2);
    if (v2 == NULL) {
        return 1;
    }
    v3 = v2->f0x4_32;
    if (v3 < 1) {
        return 1;
    }
    v4 = (void *)v2->f0x8_64;
    v5 = *(uint32_u *)v4;
    if (v5 == 0x1ffff) {
        return 2;
    }
    v6 = ((struct s_14000b5b0_33 *)(*(ptr_u *)&g_14abbe2e8));
    v7 = (void *)v6->f0x28_64;
    v8 = v6->f0x30_32;
    v9 = v5;
    v10 = 0;
    v11 = 1;
    v12 = 1;
    do {
        v13 = *(uint32_u *)(((char *)(v7)) + ((uint64_t)(v9 & 0x1ffff) << 2));
        if ((~v13 & v8) != 0 || (v13 & 0x7fe0000) != (v9 & 0xfffe0000)) break;
        v14 = v6->f0x0_64;
        v10 = v10 + (v14 != 0);
        if (v14 == 0) break;
        v12 = v11 < (uint64_t)v3;
        if (v11 == (uint64_t)v3) break;
        v15 = *(uint32_u *)(((char *)(v4)) + (v11 << 2));
        v9 = v15;
        v11 = v11 + 1;
    } while (v9 != 0x1ffff);
    return (v12 & 1) == 0 ? (uint32_t)(v10 == 0) : 2;
}

int32_t sub_143bf0190(struct s_143bf0190_0 *a1, uint32_t a2, void *a3)
{
    struct s_143bf0190_32 *v1;
    struct s_143bf0190_33 *v2;
    int32_t v3;
    uint32_t v4;
    uint64_t v5, v7, v8, v9;
    struct s_143bf0190_34 *v6;
    uint128_t v10, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26, v27, v28,
        v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43, v44, v45, v46, v47,
        v48, v49, v50, v51, v52, v53, v54, v55, v56, v57, v58;
    void *v11, *v59;

    v1 = (struct s_143bf0190_32 *)sub_145406060(a1->f0x9c_32);
    v2 = (struct s_143bf0190_33 *)sub_142510690(v1->f0x1bc_32, ((void *)(v1->f0x1c0_64)), a2);
    v3 = v2->f0x4_32;
    if (v3 < 1) {
        v4 = 0;
    } else {
        v5 = sub_144e258f0(a1);
        v6 = ((struct s_140004ce0_1 *)(*(ptr_u *)&g_14abbe2e8));
        v7 = (int64_t)v3 << 2;
        v8 = 0;
        do {
            v9 = v6->f0x0_64 + (*(uint32_u *)(v2->f0x8_64 + v8) & 0x1ffff) * v6->f0x8_32;
            v10 = *(uint128_t *)(v9 + 112);
            v11 = *(ptr_u *)(v9 + 32);
            v12 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v10, v10, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            v13 = v_fmuladd32x4(v_shuffle64x2(v12, v12, 1, 3), 0x4200000042000000, v10);
            if (v11 == NULL) {
                v14 = *(uint128_t *)(v5 + 128);
                v15 = *(uint128_t *)(v5 + 80);
                v16 = *(uint128_t *)(v5 + 96);
                v17 = *(uint128_t *)(v5 + 112);
                v18 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v14, v14, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                v19 = v_shuffle32x4(v15, v17, 0, 4, 1, 5);
                v20 = v_fadd32x4(v_fmuladd32x4(v_fneg32x4(v_shuffle64x2(v18, v18, 1, 3)), 0x4200000042000000, v_fneg32x4(v14)), v13);
                v21 = v_shuffle32x4(v16, 0, 0, 4, 1, 5);
                v22 = (uint32_t)v20;
                v23 = v_fmuladd32x4(v_shuffle32x4(v_shuffle32x4(v15, v17, 2, 6, 3, 7), v_shuffle32x4(v16, 0, 2, 6, 3, 7), 0, 4, 1, 5), v_shuffle32x4(v20, v20, 2, 2, 6, 6), v_fmuladd32x4(v_shuffle32x4(v19, v21, 2, 6, 3, 7), v_shuffle32x4(v20, v20, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v22, v22, 0, 0, 0, 0), v_shuffle32x4(v19, v21, 0, 4, 1, 5))));
                v24 = v_fadd32x4(v23, u128(0xbf000000bf000000, 0xbf000000bf000000));
                v25 = v_fadd32x4(v23, u128(0x3f0000003f000000, 0x3f0000003f000000));
            } else {
                v26 = *(uint128_t *)(v5 + 128);
                v27 = *(uint128_t *)(v5 + 96);
                v28 = *(uint128_t *)(v5 + 80);
                v29 = *(uint128_t *)(v5 + 112);
                v30 = *(uint32_u *)(v9 + 88);
                v31 = *(uint32_u *)(v9 + 104);
                v32 = *(uint128_t *)(((char *)(v11)) + 48);
                v33 = *(uint128_t *)(((char *)(v11)) + 64);
                v34 = v_shuffle32x4(v28, v29, 0, 4, 1, 5);
                v35 = v_shuffle32x4(v27, 0, 0, 4, 1, 5);
                v36 = v_shuffle32x4(v_shuffle32x4(v28, v29, 2, 6, 3, 7), v_shuffle32x4(v27, 0, 2, 6, 3, 7), 0, 4, 1, 5);
                v37 = v_shuffle32x4(v34, v35, 2, 6, 3, 7);
                v38 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v26, v26, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                v39 = v_fmuladd32x4(v_shuffle64x2(v38, v38, 1, 3), 0x4200000042000000, v26);
                v40 = v_shuffle32x4(v34, v35, 0, 4, 1, 5);
                v41 = (uint32_t)v39;
                v42 = *(uint32_u *)(v9 + 64);
                v43 = *(uint32_u *)(v9 + 72);
                v44 = *(uint32_u *)(v9 + 68);
                v45 = *(uint32_u *)(v9 + 80);
                v46 = v_fmuladd32x4(v36, v_shuffle32x4(v43, v43, 0, 0, 0, 0), v_fmuladd32x4(v37, v_shuffle32x4(v44, v44, 0, 0, 0, 0), v_fmul32x4(v40, v_shuffle32x4(v42, v42, 0, 0, 0, 0))));
                v47 = *(uint32_u *)(v9 + 84);
                v48 = *(uint32_u *)(v9 + 96);
                v49 = v_fmuladd32x4(v36, v_shuffle32x4(v30, v30, 0, 0, 0, 0), v_fmuladd32x4(v37, v_shuffle32x4(v47, v47, 0, 0, 0, 0), v_fmul32x4(v40, v_shuffle32x4(v45, v45, 0, 0, 0, 0))));
                v50 = *(uint32_u *)(v9 + 100);
                v51 = v_fmuladd32x4(v36, v_shuffle32x4(v31, v31, 0, 0, 0, 0), v_fmuladd32x4(v37, v_shuffle32x4(v50, v50, 0, 0, 0, 0), v_fmul32x4(v40, v_shuffle32x4(v48, v48, 0, 0, 0, 0))));
                v52 = (uint32_t)v13;
                v53 = v_fmul32x4(v_fadd32x4(v33, v32), u128(0x3f0000003f000000, 0x3f0000003f000000));
                v54 = (uint32_t)v53;
                v55 = v_fmul32x4(v_fsub32x4(v33, v32), u128(0x3f0000003f000000, 0x3f0000003f000000));
                v56 = (uint32_t)v55;
                v57 = v_fmuladd32x4(v51, v_shuffle32x4(v53, v53, 2, 2, 6, 6), v_fneg32x4(v_fmuladd32x4(v_fneg32x4(v49), v_shuffle32x4(v53, v53, 1, 1, 5, 5), v_fmuladd32x4(v_fneg32x4(v46), v_shuffle32x4(v54, v54, 0, 0, 0, 0), v_fmuladd32x4(v_fneg32x4(v36), v_shuffle32x4(v13, v13, 2, 2, 6, 6), v_fmuladd32x4(v_fneg32x4(v37), v_shuffle32x4(v13, v13, 1, 1, 5, 5), v_fmuladd32x4(v_fneg32x4(v40), v_shuffle32x4(v52, v52, 0, 0, 0, 0), v_fmuladd32x4(v36, v_shuffle32x4(v39, v39, 2, 2, 6, 6), v_fmuladd32x4(v37, v_shuffle32x4(v39, v39, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v41, v41, 0, 0, 0, 0), v40))))))))));
                v58 = v_fmuladd32x4(v51 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v_shuffle32x4(v55, v55, 2, 2, 6, 6), v_fmuladd32x4(v49 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v_shuffle32x4(v55, v55, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v56, v56, 0, 0, 0, 0), v46 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))));
                v24 = v_fsub32x4(v57, v58);
                v25 = v_fadd32x4(v57, v58);
            }
            v59 = ((char *)(a3)) + (v8 << 3);
            *(uint128_t *)v59 = v24;
            *(uint128_t *)(((char *)(v59)) + 16) = v25;
            v8 = v8 + 4;
        } while (v7 != v8);
        v4 = v3;
    }
    return v4;
}

int32_t sub_143bf0500(struct s_143bf0500_0 *a1, uint64_t a2, struct s_143bf0500_2 *a3, struct s_143bf0500_3 *a4, uint64_t a5, uint64_t a6, uint32_t a7, uint32_t a8)
{
    uint64_t rbp;
    uint8_t v1, v25, v42;
    uint64_t v2, v3, v8, v9, v14, v15, v63;
    uint16_t v4, v10;
    void *v5, *v7, *v12, *v13, *v27;
    uint32_t v6, v11, v59, v61;
    struct s_143bf0500_32 *v16;
    struct s_143bf0500_33 *v17;
    bool v18;
    struct s_1400746e0_0 *v19;
    float v20, v21, v22, v23, v24, v32, v34, v38, v39, v40, v41, v43, v44, v46, v50;
    uint128_t v26, v28, v29, v30, v31, v35, v36, v37, v47, v48, v49, v51, v52, v53, v54, v55, v56, v57,
        v58;
    struct s_144e40a00_0 *v33;
    struct s_144e40a00_0 *v45;
    struct s_143bf0500_34 *v60;
    struct s_143bf0500_35 *v62;
    uint64_t local_5c8;
    uint64_t local_5c0;
    uint128_t local_5b8;
    uint8_t local_5a8[258];

    v1 = a1->f0x30_8;
    if (a3->f0x0_64 != 0) {
        v2 = *(uint64_u *)&g_14ab56e38;
        *(uint16_u *)local_5a8 = 0;
        *(uint8_t *)&local_5a8[2] = 1;
        *(v256_u *)&local_5a8[8] = v256(0, 0, 0, 0);
        *(v256_u *)&local_5a8[40] = v256(0, 0, 0, 0);
        *(uint16_u *)&local_5a8[72] = 0;
        *(v256_u *)&local_5a8[80] = v256(0, 0, 0, 0);
        *(uint32_u *)&local_5a8[112] = 0;
        *(v256_u *)&local_5a8[216] = v256(0, 0, 0, 0);
        *(v256_u *)&local_5a8[120] = v256(0, 0, 0, 0);
        *(v256_u *)&local_5a8[152] = v256(0, 0, 0, 0);
        *(v256_u *)&local_5a8[184] = v256(0, 0, 0, 0);
        *(v256_u *)&local_5a8[226] = v256(0, 0, 0, 0);
        sub_144ed0120(local_5a8, 0, ((void *)(v2)));
        sub_144ed0120(local_5a8, 1, a1);
        sub_144ed0120(local_5a8, 2, ((void *)(a2)));
        v3 = sub_14519fae0(((struct class_146600350 *)(a3->f0x0_64)), ((struct s_1400704c0_1 *)(local_5a8)));
        rbp = (rbp & 0xffffffffffffff00) | 1;
        if ((uint8_t)v3 != 0) {
            return rbp;
        }
    }
    v4 = a3->f0x10_16;
    local_5c0 = a2;
    local_5c8 = (uint64_t)a1;
    if (__builtin_expect(!!(v4 != 0), 1)) {
        v5 = (void *)a3->f0x8_64;
        v6 = a4->f0x4_32;
        v7 = (void *)a4->f0x8_64;
        v8 = (uint32_t)v4 << 2;
        v9 = 0;
        do {
            if ((uint8_t)sub_143bf0ab0(v6, v7, *(uint32_u *)(((char *)(v5)) + v9)) != 0) {
                rbp = v6;
                rbp = (rbp & 0xffffffffffffff00) | 1;
                return rbp;
            }
            v9 = v9 + 4;
        } while (v8 != v9);
        rbp = v6;
    }
    v10 = a3->f0x20_16;
    if (v10 != 0) {
        v11 = a4->f0x14_32;
        v12 = (void *)a3->f0x18_64;
        v13 = (void *)a4->f0x18_64;
        v14 = (uint32_t)v10 << 2;
        v15 = 0;
        do {
            if ((uint8_t)sub_143bf0ab0(v11, v13, *(uint32_u *)(((char *)(v12)) + v15)) != 0) {
                rbp = v11;
                rbp = (rbp & 0xffffffffffffff00) | 1;
                return rbp;
            }
            v15 = v15 + 4;
        } while (v14 != v15);
        rbp = v11;
    }
    v16 = (struct s_143bf0500_32 *)local_5c8;
    v17 = (struct s_143bf0500_33 *)local_5c0;
    v18 = ((uint8_t)((uint32_t)1 << (v1 & 0x1f)) & 0x1c) == 0;
    if (__builtin_expect(!!(!v18), 1)) {
        if (__builtin_expect(!!(a3->f0x28_32 != 0), 1)) {
            v19 = (struct s_1400746e0_0 *)VCALL(v16, 21)(v16);
            if (v19 != NULL) {
                *(uint32_u *)local_5a8 = 0;
                if ((uint8_t)sub_1400746e0(v19, a3->f0x28_32, local_5a8) != 0) {
                    v20 = as_f32((uint32_t)sub_144e26e60(v16, *(uint32_u *)local_5a8, 1));
                    if (v20 >= a3->f0x2c_f32 && a3->f0x30_f32 >= v20) {
                        rbp = (rbp & 0xffffffffffffff00) | 1;
                        return rbp;
                    }
                }
            }
        }
    }
    v21 = a3->f0x3c_f32;
    v22 = a3->f0x40_f32;
    v24 = a3->f0x48_f32;
    v23 = a3->f0x44_f32;
    v25 = (uint8_t)v_fcmp_olt32x4(0, (uint128_t)as_u32(v21)) | (uint8_t)v_fcmp_olt32x4(0, (uint128_t)as_u32(v22));
    if ((v25 & 1) == 0) {
        if (!(v23 > 0.0f) && !(v24 > 0.0f)) goto L_b29;
    }
    if (((~v25 | v18) & 1) != 0) {
        v26 = 0;
    } else if (v21 >= v22) {
        v26 = (uint128_t)as_u32(v21);
    } else {
        v26 = sub_1451e9e50(v16->f0xf8_16, v21, v22, 0x852eb7a3);
    }
    v27 = (void *)a6;
    if (v23 > 0.0f || v24 > 0.0f) {
        if (v23 >= v24) {
            v26 = (uint128_t)as_u32(v23 + as_f32((uint32_t)v26));
        } else {
            v28 = sub_1451e9e50(v17->f0xf8_16, v23, v24, 0x89b68611);
            v26 = insert128(v28, as_u32(as_f32((uint32_t)v28) + as_f32((uint32_t)v26)), 0, 32);
        }
    }
    local_5b8 = *(uint128_t *)(((char *)((void *)v16)) + 112);
    sub_144dc3790(&local_5b8, local_5a8);
    v29 = v_fsub32x4(*(uint128_t *)local_5a8, *(uint128_u *)v27);
    v30 = v_shuffle32x4(v_fmul32x4(v29, v29), 0, 0, 1, 2, 7);
    v31 = v_fadd32x4(v_shuffle32x4(v30, v30, 0, 2, 4, 6), v_shuffle32x4(v30, v30, 1, 3, 5, 7));
    if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v31, v31, 0, 2, 4, 6), v_shuffle32x4(v31, v31, 1, 3, 5, 7))) >= as_f32((uint32_t)v26) * as_f32((uint32_t)v26)) {
        v32 = a3->f0x5c_f32;
        rbp = (rbp & 0xffffffffffffff00) | 1;
        if (__builtin_expect(!!(v32 == 0.0f), 1)) {
            return rbp;
        }
        v33 = (struct s_144e40a00_0 *)sub_1450bb780(v16->f0x9c_32);
        if (v33 != NULL) {
            v34 = v32 * v32;
            sub_144e40a00(v33, local_5a8);
            v35 = *(uint128_t *)local_5a8;
            v36 = v_shuffle32x4(v_fmul32x4(v35, v35), 0, 0, 1, 2, 7);
            v37 = v_fadd32x4(v_shuffle32x4(v36, v36, 0, 2, 4, 6), v_shuffle32x4(v36, v36, 1, 3, 5, 7));
            if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v37, v37, 0, 2, 4, 6), v_shuffle32x4(v37, v37, 1, 3, 5, 7))) >= v34) {
                return rbp;
            }
        }
    }
L_b29:
    v38 = a3->f0x4c_f32;
    v39 = a3->f0x50_f32;
    v40 = a3->f0x54_f32;
    v41 = a3->f0x58_f32;
    v42 = (uint8_t)v_fcmp_olt32x4(0, (uint128_t)as_u32(v38)) | (uint8_t)v_fcmp_olt32x4(0, (uint128_t)as_u32(v39));
    if ((v42 & 1) == 0) {
        if (!(v40 > 0.0f) && !(v41 > 0.0f)) goto L_b47;
    }
    if (((~v42 | v18) & 1) != 0) {
        v38 = 0.0f;
    } else if (!(v38 >= v39)) {
        v38 = as_f32((uint32_t)sub_1451e9e50(v16->f0xf8_16, v38, v39, 0x763aca94));
    }
    v43 = as_f32(a7);
    if (v40 > 0.0f || v41 > 0.0f) {
        if (v40 >= v41) {
            v38 = v40 + v38;
        } else {
            v38 = as_f32((uint32_t)sub_1451e9e50(v17->f0xf8_16, v40, v41, 0x85eb25e)) + v38;
        }
    }
    if (v43 >= v38) {
        v44 = a3->f0x5c_f32;
        rbp = (rbp & 0xffffffffffffff00) | 1;
        if (v44 == 0.0f) {
            return rbp;
        }
        v45 = (struct s_144e40a00_0 *)sub_1450bb780(v16->f0x9c_32);
        if (v45 != NULL) {
            v46 = v44 * v44;
            sub_144e40a00(v45, local_5a8);
            v47 = *(uint128_t *)local_5a8;
            v48 = v_shuffle32x4(v_fmul32x4(v47, v47), 0, 0, 1, 2, 7);
            v49 = v_fadd32x4(v_shuffle32x4(v48, v48, 0, 2, 4, 6), v_shuffle32x4(v48, v48, 1, 3, 5, 7));
            if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v49, v49, 0, 2, 4, 6), v_shuffle32x4(v49, v49, 1, 3, 5, 7))) >= v46) {
                return rbp;
            }
        }
    }
L_b47:
    v50 = a3->f0x34_f32;
    if (v50 > 0.0f) {
        v51 = cosf(v50 * 0.017453292f);
        v52 = *(uint128_t *)(((char *)((void *)v16)) + 96);
        rbp = (rbp & 0xffffffffffffff00) | 1;
        v53 = v_shuffle32x4(v_fmul32x4(v52, v52), 0, 0, 1, 2, 7);
        v54 = v_fadd32x4(v_shuffle32x4(v53, v53, 0, 2, 4, 6), v_shuffle32x4(v53, v53, 1, 3, 5, 7));
        v55 = v_fadd32x4(v_shuffle32x4(v54, v54, 0, 2, 4, 6), v_shuffle32x4(v54, v54, 1, 3, 5, 7));
        v56 = rsqrtps(v55);
        v57 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v56, v56), v55), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v56, v56), v52);
        if (as_f32((uint32_t)v51) >= as_f32((uint32_t)v_shuffle64x2(v57, v57, 1, 2))) {
            return rbp;
        }
    }
    if (a3->f0x38_f32 > 0.0f) {
        sub_144ee9d60(((struct s_144ee9d60_0 *)(local_5a8)), v16);
        if (*(uint64_u *)local_5a8 != 0) {
            v58 = sub_1402ca230(((struct class_1461bf888 *)(local_5a8)), 0);
            if (__builtin_expect(!!(as_f32((uint32_t)v58) > a3->f0x38_f32), 0)) {
                rbp = (rbp & 0xffffffffffffff00) | 1;
                return rbp;
            }
        }
    }
    v59 = a8;
    if (((v59 != 0) & a3->f0x60_8) != 1) {
        rbp = 0;
        return rbp;
    }
    v60 = (struct s_143bf0500_34 *)a5;
    v61 = v60->f0x4_32;
    if (v61 == 0) {
        rbp = 0;
        return rbp;
    }
    v62 = (struct s_143bf0500_35 *)v60->f0x8_64;
    v63 = (uint64_t)v61 << 3;
    while (v62->f0x0_32 != v59) {
        if (v63 == 8) {
            rbp = 0;
            return rbp;
        }
        v62 = ((struct s_1400554e0_0 *)(((char *)((void *)v62)) + 8));
        v63 = v63 - 8;
    }
    rbp = v62->f0x4_8;
    return rbp;
}

int8_t sub_143bf0ab0(uint32_t a1, void *a2, uint32_t a3)
{
    uint64_t v1, v2;
    void *v3;

    if (a1 == 0) {
        return 0;
    }
    v1 = (uint64_t)a1 << 3;
    v2 = 0;
    for (;;) {
        v3 = ((char *)(a2)) + v2;
        if (*(uint32_u *)v3 == a3 && *(uint8_t *)(((char *)(v3)) + 4) != 0) break;
        v2 = v2 + 8;
        if (v1 == v2) {
            return 0;
        }
    }
    return 1;
}

void sub_143bf0ae0(void)
{
    sub_142bea310(((struct s_14170ed20_0 *)(&g_1492ab2f0))); return;
}

void sub_143bf0af0(void *a1, uint32_t a2)
{
    uint32_t v1, v4, v5;
    uint64_t v2;
    struct s_143bf0af0_32 *v3;
    void *v6;
    struct s_143bf0f90_0 *v7;

    v1 = *(uint32_u *)a1;
    v2 = (uint64_t)v1 & 0x1ffff;
    if (v2 == 0x1ffff) {
        return;
    }
    v3 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3))));
    if (v3 == NULL) {
        return;
    }
    v4 = *(uint32_u *)(v3->f0x28_64 + (v2 << 2));
    if (((v4 >> 17) & 0x3ff) != v1 >> 22) {
        return;
    }
    v5 = v3->f0x30_32;
    if ((v4 & v5) == v5) {
        v6 = (void *)v3->f0x0_64;
        if (v6 != NULL) {
            v7 = (struct s_143bf0f90_0 *)sub_1454bc500(*(uint32_u *)(((char *)(v6)) + (uint32_t)v2 * v3->f0x8_32 + 156));
            if (v7 != NULL) {
                sub_143bf0f90(v7, a2); return;
            }
        }
    }
    return;
}

void sub_143bf0b90(struct s_143bf0b90_0 *a1, uint32_t a2, struct s_143bf0b90_2 *a3)
{
    uint32_t v1, v5, v6, v12, v15, v16, v19, v20, v23, v25;
    uint64_t v2, v10, v17, v21;
    void *v3, *v7, *v8, *v18, *v22;
    struct s_143bf0b90_32 *v4;
    struct s_143bf0b90_33 *v9;
    struct class_146535fa8 *v11;
    uint8_t v13, v14;
    struct class_1462b03e0 *v24;
    uint128_t v26, v27;
    struct s_145da9b70_0 *v28;
    uint128_t local_168;
    uint128_t local_158;
    uint8_t local_140[32];
    uint8_t local_120[196];

    v1 = a1->f0x0_32;
    v2 = (uint64_t)v1 & 0x1ffff;
    if (v2 == 0x1ffff) {
        v3 = (void *)a3->f0x0_64;
        ((fn_t)*(uint64_u *)(((char *)(v3)) + 632))(a3); return;
    }
    v4 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3))));
    if (v4 == NULL) {
        v3 = (void *)a3->f0x0_64;
        ((fn_t)*(uint64_u *)(((char *)(v3)) + 632))(a3); return;
    }
    v5 = *(uint32_u *)(v4->f0x28_64 + (v2 << 2));
    if (((v5 >> 17) & 0x3ff) != v1 >> 22) {
        v3 = (void *)a3->f0x0_64;
        ((fn_t)*(uint64_u *)(((char *)(v3)) + 632))(a3); return;
    }
    v6 = v4->f0x30_32;
    if ((v5 & v6) != v6) {
        v3 = (void *)a3->f0x0_64;
        ((fn_t)*(uint64_u *)(((char *)(v3)) + 632))(a3); return;
    }
    v7 = (void *)v4->f0x0_64;
    if (v7 == NULL) {
        v3 = (void *)a3->f0x0_64;
        ((fn_t)*(uint64_u *)(((char *)(v3)) + 632))(a3); return;
    }
    v8 = ((char *)(v7)) + (uint32_t)v2 * v4->f0x8_32;
    v9 = (struct s_143bf0b90_33 *)sub_1454bc500(*(uint32_u *)(((char *)(v8)) + 156));
    v3 = (void *)a3->f0x0_64;
    if (v9 == NULL) {
        ((fn_t)*(uint64_u *)(((char *)(v3)) + 632))(a3); return;
    }
    VTCALL(v3, 133)(a3, 0);
    a3->f0x90_8 = 255;
    a3->f0x94_8 = (a3->f0x94_8 & 0x3f) | 0x80;
    v10 = sub_140f60180(a1->f0x1c_32);
    v11 = (struct class_146535fa8 *)sub_144f97130(264);
    if (v11 != NULL) {
        v12 = a1->f0x4_32;
        v13 = a1->f0x21_8;
        v14 = a1->f0x20_8;
        v11->f0x28_32 = 0;
        v15 = a1->f0x18_32;
        *(v256_u *)(((char *)((void *)v11)) + 8) = v256(0, 0, 0, 0);
        v11->vt = ((struct class_146535fa8_vtbl *)((void *)&g_146535fa8));
        *(uint128_u *)(((char *)((void *)v11)) + 48) = 0;
        v11->f0x40_32 = v12;
        *(uint128_u *)(((char *)((void *)v11)) + 72) = 0;
        v11->f0x58_32 = 0;
        *(uint128_u *)(((char *)((void *)v11)) + 96) = 0;
        v11->f0x70_8 = v10;
        *(uint128_u *)(((char *)((void *)v11)) + 120) = 0;
        v11->f0x88_8 = v14;
        *(uint128_u *)(((char *)((void *)v11)) + 144) = 0;
        v11->f0xa0_8 = v13;
        *(uint128_u *)(((char *)((void *)v11)) + 168) = 0;
        v11->f0xb8_32 = v15;
        *(uint128_u *)(((char *)((void *)v11)) + 192) = 0;
        v11->f0xd0_8 = 0;
        *(v256_u *)(((char *)((void *)v11)) + 216) = v256(0, 0, 0, 0);
        v11->f0xf8_64 = (uint64_t)a3;
        ((int32_t (*)(FD_ANYARGS))sub_1450caf90)(a3, ((char *)((void *)v11)) + 248, v14);
        v11->f0x100_8 = 0;
        if (v11->f0xd0_8 == 0) {
            v11->f0xd0_8 = 1;
        }
    }
    v16 = v9->f0xc4_32;
    if (v16 != v9->f0xc0_32) {
        v17 = v16;
        v18 = (void *)v9->f0xc8_64;
    } else {
        v19 = (v16 > 1 ? v16 >> 1 : 1) + v16;
        v18 = (void *)sub_144d9c140(8, (uint64_t)v19 << 3);
        v20 = v9->f0xc4_32;
        if (v20 != 0) {
            memcpy(v18, ((void *)(v9->f0xc8_64)), (uint64_t)v20 << 3);
        }
        v21 = v9->f0xc8_64;
        if (v21 != 0) {
            sub_144d9c130(v21);
        }
        v9->f0xc8_64 = (uint64_t)v18;
        v9->f0xc0_32 = v19;
        v17 = v9->f0xc4_32;
    }
    v9->f0xc4_32 = v17 + 1;
    *(ptr_u *)(((char *)(v18)) + ((uint64_t)(uint32_t)v17 << 3)) = v11;
    v9->f0x2c0_8 = v9->f0x2c0_8 | 0x10;
    *(ptr_u *)local_140 = v8;
    *(ptr_u *)&local_140[8] = a3;
    *(uint64_u *)&local_140[16] = 0;
    *(uint8_t *)&local_140[24] = 0;
    *(uint32_u *)&local_140[28] = 4;
    v22 = (void *)sub_1401611e0(a1->f0x8_32);
    sub_1420817b0(v22, ((struct s_140d159c0_34 *)(a1->f0x10_64)), ((struct s_140057c80_38 *)(local_140)));
    sub_142081810(v22, ((struct s_140d159c0_34 *)(a1->f0x10_64)), ((struct s_140057c80_38 *)(local_140)));
    sub_14142feb0(v22, 0, ((struct s_140057c80_38 *)(local_140)));
    sub_142081870(((struct s_142081870_0 *)(local_140)));
    sub_143bf0f90(((struct s_140047d40_32 *)(v9)), a2);
    v23 = *(uint32_u *)&local_140[16];
    if (v23 != 0) {
        if (((uint32_t)28 >> (*(uint32_u *)(((char *)(v8)) + 48) & 0x1f)) & 1) {
            if (v11->f0x58_32 != v23) {
                v11->f0x58_32 = v23;
            }
            local_158 = 0;
            sub_1402a6520(((struct s_1400016d0_33 *)(v8)), ((struct s_14007c4d0_32 *)(&local_158)), 2);
            local_168 = 0;
            sub_1402a6520(a3, ((struct s_14007c4d0_32 *)(&local_168)), 2);
            v24 = ((struct class_1462b03e0 *)(*(ptr_u *)&g_14ab7f658));
            v25 = *(uint32_u *)&local_140[16];
            ((struct class_146209880 *)((struct class_146209880 *)local_120))->ctor();
            v26 = local_158;
            v27 = local_168;
            *(ptr_u *)local_120 = (void *)&g_146535ff0;
            *(uint32_u *)&local_120[160] = v25;
            *(uint128_u *)&local_120[164] = v26;
            *(uint128_u *)&local_120[180] = v27;
            *(uint32_u *)&local_120[16] = 428;
            v24->vt->vf1(v24, local_120, 0);
            ((struct class_146209880 *)((struct class_146209880 *)local_120))->dtor();
        }
    }
    v28 = (struct s_145da9b70_0 *)sub_140f5f150(a3->f0x9c_32);
    if (v28 != NULL) {
        sub_145da9b70(v28, ((struct s_1400016d0_33 *)(v8)), a1->f0x22_8);
    }
    return;
}

void sub_143bf0f90(struct s_143bf0f90_0 *a1, uint32_t a2)
{
    uint32_t v1, v5;
    void *v2, *v4;
    uint64_t v3;

    v1 = a1->f0x44_32;
    if (v1 == 0) {
        return;
    }
    v2 = (void *)a1->f0x48_64;
    v3 = 0;
    for (;;) {
        v4 = ((char *)(v2)) + (v3 << 2);
        if (*(uint32_u *)v4 == a2) break;
        v3 = v3 + 1;
        if (v1 == v3) {
            return;
        }
    }
    v5 = v1 - 1;
    if (v5 != (uint32_t)v3) {
        *(uint32_u *)v4 = *(uint32_u *)(((char *)(v2)) + ((uint64_t)v5 << 2));
        v3 = a1->f0x44_32 - 1;
    }
    a1->f0x44_32 = v3;
    return;
}

int32_t sub_143bf0fd0(void *a1)
{
    void *v1, *v2;

    v1 = ((char *)(a1)) + 704;
    *(uint8_t *)v1 = *(uint8_t *)v1 | 0x80;
    v2 = ((char *)(a1)) + 696;
    *(uint8_t *)v2 = *(uint8_t *)v2 | 0x80;
    return sub_140ac0c20(((struct class_1461fd800 *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)&g_14ab760a0 + 1088) + 320))), a1);
}

uint64_t sub_143bf1000(struct s_143bf1000_0 *a1)
{
    uint8_t v1, v2, v3;
    uint32_t v4;
    uint64_t v5;
    uint128_t local_38;

    v1 = a1->f0x62_8;
    v2 = a1->f0x61_8;
    v3 = a1->f0x60_8;
    v4 = a1->f0x58_32;
    v5 = a1->f0x50_64;
    local_38 = *(uint128_t *)(((char *)((void *)a1)) + 64);
    return sub_143bf1080(a1->f0x0_32, a1->f0x4_32, a1->f0x8_32, a1->f0xc_32, ((uint64_t)(((char *)((void *)a1)) + 16)), ((uint64_t)(&local_38)), v5, v4, a1->f0x5c_32, v3, v2, v1);
}

uint64_t sub_143bf1080(uint32_t a1, uint32_t a2, uint32_t a3, uint32_t a4, uint64_t a5, uint64_t a6, uint64_t a7, uint32_t a8, uint32_t a9, uint8_t a10, uint8_t a11, uint8_t a12)
{
    uint32_t v1, v3, v4, v10, v11, v20, v23, v24;
    struct s_143bf1080_32 *v2;
    void *v5, *v6, *v8, *v9, *v22, *v25;
    struct s_143bf1080_33 *v7;
    uint64_t v12, v19, v21, v26;
    uint8_t v13, v14, v15;
    v256_t v16;
    uint128_t v17;
    struct s_1458925a0_0 *v18;
    uint32_t local_160;
    uint32_t local_15c;
    uint8_t local_158[32];
    uint8_t local_138[32];
    uint8_t local_118[32];
    uint8_t local_f8[64];
    uint8_t local_b8[99];

    v1 = a1 & 0x1ffff;
    if (v1 == 0x1ffff) {
        return v1;
    }
    v2 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((a1 >> 17) & 0x1f) << 3))));
    if (v2 == NULL) {
        return v1;
    }
    v3 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v1 << 2));
    if (((v3 >> 17) & 0x3ff) != a1 >> 22) {
        return v1;
    }
    v4 = v2->f0x30_32;
    if ((v3 & v4) != v4) {
        return v1;
    }
    v5 = (void *)v2->f0x0_64;
    if (v5 == NULL) {
        return v1;
    }
    v6 = ((char *)(v5)) + v1 * v2->f0x8_32;
    v7 = (struct s_143bf1080_33 *)sub_1454bc500(*(uint32_u *)(((char *)(v6)) + 156));
    if (v7 == NULL) {
        return (uint64_t)v7;
    }
    v8 = (void *)a5;
    v9 = (void *)a6;
    v10 = a9;
    v11 = a8;
    v12 = a7;
    v13 = a12;
    v14 = a11;
    v15 = a10;
    *(uint32_u *)local_b8 = a1;
    *(uint32_u *)&local_b8[4] = a3;
    *(uint32_u *)&local_b8[8] = a4;
    v16 = *(v256_u *)(((char *)(v8)) + 16);
    *(v256_u *)&local_b8[16] = *(v256_u *)v8;
    *(v256_u *)&local_b8[32] = v16;
    v17 = *(uint128_t *)v9;
    local_15c = a1;
    local_160 = a1;
    *(ptr_u *)local_138 = &local_15c;
    *(ptr_u *)&local_138[8] = (void *)sub_143bf1360;
    *(uint128_t *)&local_b8[64] = v17;
    *(uint64_u *)&local_b8[80] = v12;
    *(uint32_u *)&local_b8[88] = v11;
    *(uint32_u *)&local_b8[92] = v10;
    *(uint8_t *)&local_b8[96] = v15;
    *(uint8_t *)&local_b8[97] = v14;
    *(uint8_t *)&local_b8[98] = v13;
    v18 = ((struct s_1412c4d70_33 *)(*(ptr_u *)&g_14ab56d70));
    *(ptr_u *)local_118 = &local_160;
    *(ptr_u *)local_158 = local_b8;
    *(ptr_u *)&local_118[8] = (void *)sub_143beeac0;
    *(ptr_u *)&local_118[16] = (void *)sub_1413b41f0;
    *(ptr_u *)&local_118[24] = (void *)sub_140004380;
    *(ptr_u *)&local_158[8] = (void *)sub_143bf1370;
    *(ptr_u *)&local_138[16] = (void *)sub_1413b41f0;
    *(ptr_u *)&local_138[24] = (void *)sub_140004380;
    *(ptr_u *)&local_158[16] = (void *)sub_1424ceb90;
    *(ptr_u *)&local_158[24] = (void *)sub_140004380;
    sub_14178bbf0(local_f8, v6, v8);
    v19 = sub_1427ac990(v18, a2, local_f8, 4, 0, 0, ((uint64_t)(local_158)), ((uint64_t)(local_138)), ((uint64_t)(local_118)), 0, 0, a12 != 64);
    if ((uint32_t)v19 == -1) {
        return v19;
    }
    v20 = v7->f0x34_32;
    if (v20 != v7->f0x30_32) {
        v21 = v20;
        v22 = (void *)v7->f0x38_64;
    } else {
        v23 = (v20 > 1 ? v20 >> 1 : 1) + v20;
        v22 = (void *)sub_144d9c140(4, (uint64_t)v23 << 2);
        v24 = v7->f0x34_32;
        if (__builtin_expect(!!(v24 != 0), 0)) {
            v25 = (void *)v7->f0x38_64;
            if (v24 != 1) {
                memcpy(v22, v25, (uint64_t)v24 << 2);
            } else {
                *(uint32_u *)v22 = *(uint32_u *)v25;
            }
        }
        v26 = v7->f0x38_64;
        if (__builtin_expect(!!(v26 != 0), 0)) {
            sub_144d9c130(v26);
        }
        v7->f0x38_64 = (uint64_t)v22;
        v7->f0x30_32 = v23;
        v21 = v7->f0x34_32;
    }
    v7->f0x34_32 = v21 + 1;
    *(uint32_u *)(((char *)(v22)) + ((uint64_t)(uint32_t)v21 << 2)) = v19;
    return (uint64_t)v22;
}

void sub_143bf1360(void *a1, uint32_t a2)
{
    sub_141ceebe0(*(uint32_u *)a1, a2); return;
}

void sub_143bf1370(struct s_143bf1370_0 *a1, uint32_t a2, uint64_t a3)
{
    uint8_t v1, v2, v3;
    uint32_t v4;
    uint64_t v5;
    uint128_t local_48;

    v1 = a1->f0x62_8;
    v2 = a1->f0x61_8;
    v3 = a1->f0x60_8;
    v4 = a1->f0x58_32;
    v5 = a1->f0x50_64;
    local_48 = *(uint128_t *)(((char *)((void *)a1)) + 64);
    sub_143bf1400(a1->f0x0_32, a1->f0x4_32, a1->f0x8_32, ((struct s_14003aff0_32 *)(((char *)((void *)a1)) + 16)), ((uint64_t)(&local_48)), v5, v4, ((uint64_t)(((char *)((void *)a1)) + 92)), v3, v2, v1, a2, a3);
    return;
}

void sub_143bf1400(uint32_t a1, uint32_t a2, uint32_t a3, struct s_143bf1400_3 *a4, uint64_t a5, uint64_t a6, uint32_t a7, uint64_t a8, uint8_t a9, uint8_t a10, uint8_t a11, uint32_t a12, uint64_t a13)
{
    struct s_143bf1400_32 *v1;
    uint32_t v2, v4, v5, v6, v8, v15, v16, v17, v18, v23, v29, v30, v33, v34, v36, v37, v39, v41, v42,
        v45, v47, v48, v49, v51, v53, v60, v61, v62, v70, v74, v95, v102, v105, v106, v112, v113, v115,
        v120, v121, v124, v128, v132;
    struct s_143bf1400_33 *v3;
    void *v7, *v10, *v11, *v22, *v26, *v32, *v38, *v43, *v46, *v56, *v100, *v109, *v114, *v117;
    uint64_t v9, v13, v25, v31, v35, v54, v63, v64, v65, v108, v116, v119, v126, v130;
    struct s_143bf1400_34 *v12;
    struct s_143bf1400_35 *v14;
    struct class_146535fa8 *v19;
    uint8_t v20, v21, v28, v55, v57, v58, v59, v71, v72, v73, v101, v104, v122;
    struct class_146535fa8 *v24;
    struct class_146535fa8 *v27;
    uint128_t v40, v44, v66, v67, v68, v69, v75, v76, v77, v78, v79, v80, v81, v82, v83, v84, v85, v86,
        v87, v88, v89, v90, v91, v92, v93, v94, v133, v134;
    struct s_143bf1400_37 *v50;
    struct s_143bf1400_40 *v52;
    struct s_1420817b0_1 *v96;
    struct s_143bf1400_38 *v97;
    struct s_1417841f0_1 *v98;
    struct s_1417841f0_0 *v99;
    struct s_143bf1400_42 *v103;
    struct s_143bf1400_46 *v107;
    struct s_143bf1400_43 *v110;
    struct s_143bf1400_44 *v111;
    struct s_143bf1400_49 *v118;
    struct s_143bf1400_45 *v123;
    struct s_143bf1400_47 *v125;
    struct s_14182a7d0_0 *v127;
    struct s_143bf1400_48 *v129;
    struct class_1462b03e0 *v131;
    struct s_145da9b70_0 *v135;
    uint64_t local_2a0;
    uint32_t local_298;
    uint32_t local_290;
    uint8_t local_288;
    uint32_t local_280;
    uint8_t local_278;
    uint8_t local_270;
    uint8_t local_268;
    uint8_t local_25b;
    uint8_t local_25a;
    uint8_t local_259;
    uint32_t local_258;
    uint8_t local_254[4];
    uint64_t local_250;
    uint64_t local_248;
    uint64_t local_240;
    uint64_t local_238;
    uint32_t local_22c;
    uint32_t local_228;
    uint32_t local_224;
    uint64_t local_220;
    uint8_t local_218[64];
    uint128_t local_1d8;
    uint128_t local_1c8;
    uint128_t local_1b8;
    uint128_t local_1a8;
    uint128_t local_198;
    uint128_t local_188;
    uint128_t local_178;
    uint8_t local_168[196];

    v1 = (struct s_143bf1400_32 *)a13;
    v2 = a1 & 0x1ffff;
    if (v2 == 0x1ffff) {
        ((struct class_1462e6510 *)((struct class_1462e6510 *)v1))->class_14633e180__vf79_off1(); return;
    }
    v3 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((a1 >> 17) & 0x1f) << 3))));
    if (__builtin_expect(!!(v3 == NULL), 0)) {
        ((struct class_1462e6510 *)((struct class_1462e6510 *)v1))->class_14633e180__vf79_off1(); return;
    }
    v4 = *(uint32_u *)(v3->f0x28_64 + ((uint64_t)v2 << 2));
    v5 = (v4 >> 17) & 0x3ff;
    if (v5 != a1 >> 22) {
        ((struct class_1462e6510 *)((struct class_1462e6510 *)v1))->class_14633e180__vf79_off1(); return;
    }
    v6 = v3->f0x30_32;
    if ((v4 & v6) != v6) {
        ((struct class_1462e6510 *)((struct class_1462e6510 *)v1))->class_14633e180__vf79_off1(); return;
    }
    v7 = (void *)v3->f0x0_64;
    if (v7 == NULL) {
        ((struct class_1462e6510 *)((struct class_1462e6510 *)v1))->class_14633e180__vf79_off1(); return;
    }
    local_22c = v5;
    local_224 = a3;
    local_228 = a1;
    v8 = a12;
    v9 = v3->f0x8_32 * v2;
    local_25a = a11;
    v10 = ((char *)(v7)) + v9;
    *(uint8_t *)local_254 = a10;
    local_259 = a9;
    v11 = (void *)a8;
    local_258 = a7;
    local_238 = a6;
    local_220 = a5;
    v12 = (struct s_143bf1400_34 *)sub_1454bc500(*(uint32_u *)(((char *)(v10)) + 156));
    if (v12 == NULL) {
        ((struct class_1462e6510 *)((struct class_1462e6510 *)v1))->class_14633e180__vf79_off1(); return;
    }
    sub_141ceece0(((struct s_14031c590_0 *)(v12)), v8);
    v1->f0x103_8 = v1->f0x103_8 | 4;
    v13 = sub_140f60180(*(uint32_u *)v11);
    v14 = (struct s_143bf1400_35 *)sub_140f601f0((uint8_t)v13);
    v16 = a4->f0x20_32;
    v15 = v12->f0x190_32;
    local_178 = *(uint128_t *)(((char *)((void *)v12)) + 512);
    local_248 = (uint64_t)v10;
    v17 = (uint32_t)sub_143bef8e0(((struct s_14003d350_38 *)(v10)), v1, v14, ((struct s_1407f8fb0_32 *)(((char *)((void *)v12)) + 288)), ((uint64_t)(((char *)((void *)v12)) + 264)), ((uint64_t)(&local_178)), v16, v15);
    if (!(v17 == 1)) {
        if (v17 == 2) goto L_143bf15ec;
        v18 = 0;
    } else {
        if ((*(uint8_t *)(local_248 + 52) & 1) == 0) goto L_143bf15ec;
        v18 = 1;
    }
    local_25b = (v14->f0x4_32 & 0xfffffffe) == 2;
    v19 = (struct class_146535fa8 *)sub_144f97130(264);
    local_240 = (uint64_t)v14;
    local_250 = (uint64_t)v19;
    if (v19 != NULL) {
        v20 = local_259;
        v21 = *(uint8_t *)local_254;
        v19->f0x28_32 = 0;
        *(v256_u *)(((char *)((void *)v19)) + 8) = v256(0, 0, 0, 0);
        v19->vt = ((struct class_146535fa8_vtbl *)((void *)&g_146535fa8));
        *(uint128_u *)(((char *)((void *)v19)) + 48) = 0;
        v19->f0x40_32 = a2;
        *(uint128_u *)(((char *)((void *)v19)) + 72) = 0;
        v19->f0x58_32 = 0;
        *(uint128_u *)(((char *)((void *)v19)) + 96) = 0;
        v19->f0x70_8 = v13;
        *(uint128_u *)(((char *)((void *)v19)) + 120) = 0;
        v22 = (void *)local_250;
        v19->f0x88_8 = v20;
        v23 = local_258;
        *(uint128_u *)(((char *)((void *)v19)) + 144) = 0;
        v19->f0xa0_8 = v21;
        *(uint128_u *)(((char *)((void *)v19)) + 168) = 0;
        v24 = (struct class_146535fa8 *)local_250;
        v19->f0xb8_32 = v23;
        v25 = local_250;
        *(uint128_u *)(((char *)(v22)) + 192) = 0;
        v26 = (void *)local_250;
        v27 = (struct class_146535fa8 *)local_250;
        v24->f0xd0_8 = 0;
        *(v256_u *)(((char *)(v26)) + 216) = v256(0, 0, 0, 0);
        v27->f0xf8_64 = (uint64_t)v1;
        sub_1450caf90(v1, ((void *)(v25 + 248)));
        v19 = (struct class_146535fa8 *)local_250;
        v19->f0x100_8 = 0;
        v14 = (struct s_143bf1400_35 *)local_240;
        if (v19->f0xd0_8 == 0) {
            v19->f0xd0_8 = 1;
        }
    }
    v28 = local_25b;
    v29 = v12->f0xc4_32;
    if (v29 != v12->f0xc0_32) {
        v30 = v28;
        v31 = v29;
        v32 = (void *)v12->f0xc8_64;
    } else {
        local_258 = v28;
        *(uint32_u *)local_254 = v18;
        v33 = (v29 > 1 ? v29 >> 1 : 1) + v29;
        v32 = (void *)sub_144d9c140(8, (uint64_t)v33 << 3);
        v34 = v12->f0xc4_32;
        if (v34 != 0) {
            memcpy(v32, ((void *)(v12->f0xc8_64)), (uint64_t)v34 << 3);
        }
        v35 = v12->f0xc8_64;
        if (v35 != 0) {
            sub_144d9c130(v35);
        }
        v12->f0xc8_64 = (uint64_t)v32;
        v12->f0xc0_32 = v33;
        v18 = *(uint32_u *)local_254;
        v30 = local_258;
        v31 = v12->f0xc4_32;
        v19 = (struct class_146535fa8 *)local_250;
    }
    v36 = v18 | v30;
    v12->f0xc4_32 = v31 + 1;
    *(ptr_u *)(((char *)(v32)) + ((uint64_t)(uint32_t)v31 << 3)) = v19;
    v12->f0x2c0_8 = v12->f0x2c0_8 | 0x10;
    if (a2 != 0) {
        v37 = *(uint32_u *)&g_1492ab2e0;
        if (v37 != 0) {
            v38 = *(ptr_u *)&g_1492ab2e8;
            v39 = v37 - 1;
            v40 = (uint8_t)a2 & 0x7f;
            v41 = a2 >> 7;
            for (;;) {
                v42 = v41 & v39;
                v43 = ((char *)(v38)) + (uint64_t)v42 * 272;
                v44 = *(uint128_t *)v43;
                v45 = movemask8x16(v_eq8x16(v44, v_shuffle8x16(v40, v40, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v45 != 0) {
                    v46 = ((char *)(v43)) + 16;
                    v47 = (uint16_t)v45;
                    do {
                        v48 = ctz32(v47);
                        if (*(uint32_u *)(((char *)(v46)) + (v48 << 4)) != a2) goto continue_143bf18ac;
                        v49 = (v42 << 4) | v48;
                        if (v49 == -1) goto break_b36;
                        v50 = ((struct s_143bf1400_37 *)(*(ptr_u *)(((char *)(v38)) + (uint64_t)(v49 >> 4) * 272 + ((v48 & 0xf) << 4) + 24)));
                        if (v50 == NULL || (v50->f0x4_8 & 0x40) == 0) goto break_b36;
                        ((struct class_1462e6510 *)((struct class_1462e6510 *)v1))->class_14633e180__vf63_off1(3);
                        goto break_b36;
                    continue_143bf18ac:
                        v51 = (v47 - 1) & v47;
                        v47 = v51;
                    } while (v47 != 0);
                }
                if (movemask8x16(v_select8x16(v44, v_neg8x16(v44), v44) & v_ne8x16(v44, 0)) != 0) break;
                v41 = v42 + 1;
            }
        }
    }
break_b36:
    *(uint32_u *)local_254 = v36;
    if (v36 == 0) {
        v52 = (struct s_143bf1400_40 *)local_248;
        v53 = v52->f0x30_32;
        v54 = ((uint64_t)(sub_144de6230(v52->f0x9c_32)));
        v55 = (v14->f0x4_32 == 1) | (v54 != 0);
        if (((uint32_t)28 >> (v53 & 0x1f)) & 1) {
            v56 = (void *)local_220;
            *(uint8_t *)&local_168[106] = 0;
            *(ptr_u *)local_168 = v52;
            *(uint64_u *)&local_168[8] = 0xffffffff00000000;
            *(uint128_t *)&local_168[32] = 0;
            *(uint64_u *)&local_168[48] = 0;
            *(uint64_u *)&local_168[56] = 0x3f80000000000000;
            *(uint64_u *)&local_168[16] = 0xffffffffffffffff;
            *(uint128_t *)&local_168[64] = 0;
            *(uint64_u *)&local_168[80] = 0;
            *(uint64_u *)&local_168[88] = 0x3f80000000000000;
            *(uint16_u *)&local_168[104] = 0;
            *(uint64_u *)&local_168[96] = 0;
            v57 = v14->f0xe4_8;
            v59 = v14->f0xe5_8;
            v58 = v14->f0xe6_8;
            v60 = v14->f0x8_32;
            v61 = v14->f0xe0_32;
            v62 = a4->f0x20_32;
            local_188 = *(uint128_t *)v56;
            v63 = v14->f0x0_32;
            local_198 = *(uint128_t *)a4;
            local_268 = v57;
            local_270 = v58;
            local_278 = v59;
            local_280 = v60;
            local_288 = v55;
            local_290 = v61;
            local_298 = v62;
            local_2a0 = (uint64_t)&local_188;
            v64 = (uint64_t)&local_198;
            v65 = (uint64_t)local_168;
        } else {
            sub_14178bbf0(local_218, v52, a4);
            v66 = *(uint128_t *)local_218;
            v67 = *(uint128_t *)&local_218[16];
            v68 = *(uint128_t *)&local_218[32];
            *(uint8_t *)&local_168[106] = 1;
            *(uint64_u *)local_168 = 0;
            *(uint64_u *)&local_168[8] = 0xffffffff00000000;
            *(uint128_t *)&local_168[32] = 0;
            *(uint64_u *)&local_168[48] = 0;
            *(uint64_u *)&local_168[56] = 0x3f80000000000000;
            *(uint64_u *)&local_168[16] = 0xffffffffffffffff;
            *(uint128_t *)&local_168[64] = 0;
            *(uint64_u *)&local_168[80] = 0;
            *(uint64_u *)&local_168[88] = 0x3f80000000000000;
            *(uint16_u *)&local_168[104] = 0;
            *(uint64_u *)&local_168[96] = 0;
            v69 = v_shuffle32x4(v68, v_shuffle32x4(v66, v67, 0, 5, 2, 3), 4, 5, 2, 3);
            v70 = v14->f0x8_32;
            v71 = v14->f0xe4_8;
            v72 = v14->f0xe6_8;
            v74 = a4->f0x20_32;
            v73 = v14->f0xe5_8;
            v75 = v_fadd32x4(v_shuffle32x4(v69, v69, 2, 0, 5, 6), v_shuffle32x4(v69, v69, 1, 2, 4, 5));
            local_258 = v14->f0xe0_32;
            v76 = v_fadd32x4(v75, v_shuffle32x4(v69, v69, 0, 1, 6, 4));
            v77 = (uint32_t)v_fcmp_olt32x4(0, v76);
            v78 = v_fadd32x4(v_shuffle32x4(v_fsub32x4(v69, v75), v76, 0, 1, 2, 7), u128(0x3f8000003f800000, 0x3f8000003f800000));
            v79 = rsqrtps(v78);
            local_1b8 = *(uint128_t *)&local_218[48];
            v80 = v_shuffle32x4(v_shuffle32x4(v67, v68, 4, 5, 2, 3), v66, 2, 0, 5, 4);
            v81 = v_shuffle32x4(v_shuffle32x4(v66, v67, 4, 5, 2, 3), v68, 0, 5, 2, 3);
            v82 = v_shuffle32x4(v81, v81, 1, 2, 4, 4);
            v83 = v_fadd32x4(v80, v82);
            v84 = v_fsub32x4(v80, v82);
            v85 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v79, v79), v78), u128(0x3f0000003f000000, 0x3f0000003f000000)), v79, v79), u128(0x3f0000003f000000, 0x3f0000003f000000));
            v86 = *(uint32_u *)&local_218[40];
            v87 = v_shuffle32x4(v86, v86, 0, 0, 0, 0);
            v88 = v_shuffle32x4(v83, v84, 4, 1, 2, 3);
            v89 = v_shuffle32x4(v83, v84, 0, 5, 2, 3);
            v90 = (uint32_t)v85;
            v91 = *(uint32_u *)local_218;
            v92 = v_shuffle32x4(v91, v91, 0, 0, 0, 0);
            v93 = *(uint32_u *)&local_218[20];
            v94 = v_shuffle32x4(v93, v93, 0, 0, 0, 0);
            local_1a8 = v_select32x4(v_shuffle32x4(v77, v77, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v85, v85, 3, 3, 7, 7), v_shuffle32x4(v84, v78, 0, 1, 2, 7)), v_select32x4(v_fcmp_olt32x4(v94, v87) & v_fcmp_olt32x4(v92, v87), v_fmul32x4(v_shuffle32x4(v85, v85, 2, 2, 6, 6), v_shuffle32x4(v_shuffle32x4(v83, v84, 1, 0, 6, 6), v78, 0, 1, 6, 3)), v_select32x4(v_fcmp_olt32x4(v92, v94), v_fmul32x4(v_shuffle32x4(v_shuffle64x2(v89, v89, 1, 2), v78, 0, 5, 2, 3), v_shuffle32x4(v85, v85, 1, 1, 5, 5)), v_fmul32x4(v_shuffle32x4(v90, v90, 0, 0, 0, 0), v_shuffle32x4(v_shuffle32x4(v88, v88, 0, 2, 5, 4), v78, 4, 1, 2, 3)))));
            v63 = v14->f0x0_32;
            local_268 = v71;
            local_270 = v72;
            local_278 = v73;
            local_280 = v70;
            local_288 = v55;
            v95 = local_258;
            local_298 = v74;
            local_2a0 = (uint64_t)&local_1a8;
            local_290 = v95;
            v64 = (uint64_t)&local_1b8;
            v65 = (uint64_t)local_168;
        }
        sub_143bef9b0(v52, v1, v63, ((struct s_143befe00_2 *)(v65)), v64, local_2a0, local_298, local_290, local_288, local_280, local_278, local_270, local_268);
        v96 = (struct s_1420817b0_1 *)local_238;
    } else {
        v97 = (struct s_143bf1400_38 *)sub_1450bb780(v1->f0x9c_32);
        if (v97 != NULL) {
            VCALL(v97, 59)(v97, 0, 0, 0);
            if (v14->f0x4_32 != 3) {
                *(uint64_u *)local_168 = 0;
                *(uint64_u *)&local_168[8] = 0xffffffff00000000;
                *(uint16_u *)&local_168[16] = 267;
                sub_1415a7a10(v97->f0x8_64, ((struct s_140003c30_33 *)(local_168)));
            }
        }
        v98 = (struct s_1417841f0_1 *)v1->f0x38_64;
        v96 = (struct s_1420817b0_1 *)local_238;
        if (v98 != NULL) {
            v99 = (struct s_1417841f0_0 *)sub_1450da530(*(uint32_u *)(local_248 + 156));
            if (v99 != NULL) {
                sub_1417841f0(v99, v98);
            }
        }
        if ((uint8_t)sub_14509c490(v1->f0x9c_32) == 0) {
            v12->f0x2b8_8 = v12->f0x2b8_8 | 1;
        }
    }
    v100 = (void *)sub_1401611e0(local_224);
    *(uint64_u *)local_218 = local_248;
    *(ptr_u *)&local_218[8] = v1;
    *(uint64_u *)&local_218[16] = 0;
    *(uint8_t *)&local_218[24] = 0;
    *(uint32_u *)&local_218[28] = 4;
    sub_1420817b0(v100, v96, ((struct s_140057c80_38 *)(local_218)));
    v1->f0x90_8 = 255;
    v1->f0x94_8 = (v1->f0x94_8 & 0x3f) | 0x80;
    if ((v1->f0xa4_32 & 0xfffe) == 0x7ffe) {
        sub_14509c0b0(v1, *(uint32_u *)(local_248 + 160), 0, 0);
    }
    sub_1401de7d0(v1);
    sub_142081810(v100, v96, ((struct s_140057c80_38 *)(local_218)));
    if (*(uint8_t *)&local_218[21] == 0) {
        if (__builtin_expect(!!(*(uint8_t *)&local_218[20] != 1), 0)) {
            v101 = 0;
        } else {
            sub_141430390(v1, 22, 1, 0);
            v101 = *(uint8_t *)&local_218[20];
        }
        if ((uint8_t)sub_14509ce30(v1, v101 & 1, 0, 0) == 0) {
            v102 = 0;
        } else {
            sub_141430800(v1, 24, 1, 0);
            v102 = 1;
        }
    } else {
        v102 = 0;
    }
    v103 = (struct s_143bf1400_42 *)sub_144fa4cb0(((struct s_1401004e0_38 *)(*(uint64_u *)&g_14ab7f650)), v1, 0);
    if (v103 == NULL) {
        v104 = 0;
    } else {
        v104 = v103->f0x128_32 != 0;
    }
    v105 = local_228;
    if (((uint8_t)v102 | v104) == 1) {
        v106 = v1->f0x9c_32;
        if ((uint8_t)sub_1451a3820(v106) == 0) {
            v107 = (struct s_143bf1400_46 *)sub_140651480(((struct class_1465a8b10 *)(*(uint64_u *)&g_14ab56e30)), v1, 34, 0, 1, 5);
            if (v107 != NULL) {
                v108 = v107->f0x70_64;
                v109 = (void *)(((uint64_t)v107 + 31) & 0xfffffffffffffff0);
                if (v108 != 0) {
                    ((fn_t)v108)(v109);
                }
                if (v109 != NULL) {
                    *(uint64_u *)v109 = ((uint64_t)v104 << 40) | ((uint64_t)(uint8_t)v102 << 32) | v105;
                    *(ptr_u *)(((char *)(v109)) + 8) = v1;
                }
                v107->f0x60_64 = (uint64_t)sub_143bf2220;
                v107->f0x68_64 = (uint64_t)sub_1408d04c0;
                v107->f0x70_64 = (uint64_t)sub_140004380;
            }
        } else {
            v110 = (struct s_143bf1400_43 *)sub_140a0aa60(v106);
            if (v104 != 0) {
                v110->f0x125_8 = v110->f0x125_8 | 4;
            }
            if (__builtin_expect(!!((uint8_t)v102 != 0), 0)) {
                v111 = ((struct s_143bf1400_44 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v105 >> 17) & 0x1f) << 3))));
                if (v111 != NULL) {
                    v112 = *(uint32_u *)(v111->f0x28_64 + ((uint64_t)(v105 & 0x1ffff) << 2));
                    if (((v112 >> 17) & 0x3ff) == local_22c && (v113 = v111->f0x30_32, (v112 & v113) == v113)) {
                        v114 = (void *)v111->f0x0_64;
                        if (v114 != NULL) {
                            v115 = v110->f0x438_32;
                            v116 = (uint64_t)v115 & 0x1ffff;
                            v117 = ((char *)(v114)) + v2 * v111->f0x8_32;
                            if (__builtin_expect(!!(v116 != 0x1ffff), 0)) {
                                v118 = ((struct s_143bf1400_49 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v115 >> 17) & 0x1f) << 3))));
                                if (v118 == NULL) {
                                    v119 = 0;
                                } else {
                                    v120 = v118->f0x30_32;
                                    v121 = *(uint32_u *)(v118->f0x28_64 + (v116 << 2));
                                    v119 = (((v115 >> 22) ^ ((v121 >> 17) & 0x3ff)) | ((v121 & v120) ^ v120)) == 0 ? v118->f0x8_32 * (uint32_t)v116 + v118->f0x0_64 : 0;
                                }
                            } else {
                                v119 = 0;
                            }
                            if (v119 != (uint64_t)v117) {
                                v122 = *(uint8_t *)(((char *)(v117)) + 48);
                                v123 = ((struct s_143bf1400_45 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v122 << 3))));
                                v124 = (uint32_t)(((uint64_t)v117 - v123->f0x0_64) / v123->f0x8_32) & 0x1ffff;
                                v110->f0x438_32 = (((uint32_t)v122 & 0x1f) << 17) | ((*(uint32_u *)(v123->f0x28_64 + ((uint64_t)v124 << 2)) << 5) & 0xffc00000) | v124;
                            }
                        }
                    }
                }
            }
        }
    }
    sub_14142feb0(v100, (uint8_t)v102, ((struct s_140057c80_38 *)(local_218)));
    if (*(uint8_t *)&local_218[22] == 0) {
        v125 = (struct s_143bf1400_47 *)sub_145162130(v1->f0x9c_32);
        if (v125 != NULL) {
            v125->f0x59_8 = v125->f0x59_8 | 1;
        }
    }
    sub_142081870(((struct s_142081870_0 *)(local_218)));
    v126 = v12->f0xa0_64;
    v127 = (struct s_14182a7d0_0 *)local_240;
    if (v126 != 0) {
        ((fn_t)v126)(((uint64_t)v12 + 95) & 0xfffffffffffffff0, v1, v102);
    }
    v128 = *(uint32_u *)&local_218[16];
    v129 = (struct s_143bf1400_48 *)local_248;
    if (v128 != 0) {
        if (((uint32_t)28 >> (v129->f0x30_32 & 0x1f)) & 1) {
            v130 = local_250 + 88;
            if (*(uint32_u *)v130 != v128) {
                *(uint32_u *)v130 = v128;
            }
            local_1c8 = 0;
            sub_1402a6520(((struct s_1400016d0_33 *)(v129)), ((struct s_14007c4d0_32 *)(&local_1c8)), 2);
            local_1d8 = 0;
            sub_1402a6520(v1, ((struct s_14007c4d0_32 *)(&local_1d8)), 2);
            v131 = ((struct class_1462b03e0 *)(*(ptr_u *)&g_14ab7f658));
            v132 = *(uint32_u *)&local_218[16];
            ((struct class_146209880 *)((struct class_146209880 *)local_168))->ctor();
            v133 = local_1c8;
            v134 = local_1d8;
            *(ptr_u *)local_168 = (void *)&g_146535ff0;
            *(uint32_u *)&local_168[160] = v132;
            v129 = (struct s_143bf1400_48 *)local_248;
            *(uint128_u *)&local_168[164] = v133;
            *(uint128_u *)&local_168[180] = v134;
            *(uint32_u *)&local_168[16] = 428;
            v131->vt->vf1(v131, local_168, 0);
            ((struct class_146209880 *)((struct class_146209880 *)local_168))->dtor();
            v127 = (struct s_14182a7d0_0 *)local_240;
        }
    }
    v135 = (struct s_145da9b70_0 *)sub_140f5f150(v1->f0x9c_32);
    if (__builtin_expect(!!(v135 != NULL), 0)) {
        sub_145da9b70(v135, ((struct s_1400016d0_33 *)(v129)), local_25a);
    }
    if (*(uint32_u *)local_254 == 0) {
        return;
    }
    *(ptr_u *)local_168 = v129;
    *(ptr_u *)&local_168[8] = v1;
    *(uint64_u *)&local_168[16] = 0;
    *(uint8_t *)&local_168[24] = 0;
    *(uint32_u *)&local_168[28] = 4;
    sub_14182a7d0(v127, ((struct s_14182a7d0_1 *)(local_168)));
    return;
L_143bf15ec:
    ((struct class_1462e6510 *)((struct class_1462e6510 *)v1))->class_14633e180__vf79_off1();
    if ((uint8_t)sub_14509c490(v1->f0x9c_32) == 0) {
        v12->f0x2b8_8 = v12->f0x2b8_8 | 1;
    }
    v12->f0x2c0_8 = v12->f0x2c0_8 | 0x10;
    return;
}
