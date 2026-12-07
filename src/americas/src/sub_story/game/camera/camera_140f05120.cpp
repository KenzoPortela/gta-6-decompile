#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_140f05120.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/streaming/streaming_140007340.h"
#include "americas/src/sub_story/game/stats/stats_140007d30.h"
#include "americas/src/sub_story/game/audio/audio_14000a040.h"
#include "americas/src/sub_story/game/audio/audio_14000a6e0.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_140014250.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/renderer/renderer_14002fb50.h"
#include "americas/src/sub_story/game/stats/stats_14003aff0.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/physics/physics_140051d40.h"
#include "americas/src/sub_story/game/physics/physics_1400525e0.h"
#include "americas/src/sub_story/game/physics/physics_1400535c0.h"
#include "americas/src/sub_story/game/physics/physics_1400545f0.h"
#include "americas/src/sub_story/game/task/ai_14005bce0.h"
#include "americas/src/sub_story/game/task/ai_1400607c0.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/scene/scene_14006feb0.h"
#include "americas/src/sub_story/game/audio/audio_140074020.h"
#include "americas/src/sub_story/game/audio/audio_1400746e0.h"
#include "americas/src/sub_story/game/audio/audio_1400763f0.h"
#include "americas/src/sub_story/game/audio/audio_140084350.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b1780.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/script/script_14018d860.h"
#include "americas/src/sub_story/game/peds/peds_1401ea900.h"
#include "americas/src/sub_story/game/peds/peds_140217050.h"
#include "americas/src/sub_story/game/peds/peds_14021d1d0.h"
#include "americas/src/sub_story/game/renderer/renderer_14027f110.h"
#include "americas/src/sub_story/game/camera/camera_1402e5390.h"
#include "americas/src/sub_story/game/peds/peds_140308f80.h"
#include "americas/src/sub_story/game/network/network_1403092b0.h"
#include "americas/src/sub_story/game/scene/scene_14030c4a0.h"
#include "americas/src/sub_story/game/camera/camera_14037ffb0.h"
#include "americas/src/sub_story/game/task/ai_1403b4de0.h"
#include "americas/src/sub_story/game/text/text_1403dde50.h"
#include "americas/src/sub_story/game/task/ai_1403f7e30.h"
#include "americas/src/sub_story/game/animation/animation_1404b0340.h"
#include "americas/src/sub_story/game/peds/peds_1405618f0.h"
#include "americas/src/sub_story/game/streaming/streaming_1405f2570.h"
#include "americas/src/sub_story/game/camera/camera_1405f3a40.h"
#include "americas/src/sub_story/game/task/ai_140626740.h"
#include "americas/src/sub_story/game/physics/physics_1406578a0.h"
#include "americas/src/sub_story/game/audio/audio_14066e950.h"
#include "americas/src/sub_story/game/camera/camera_1406bd310.h"
#include "americas/src/sub_story/game/audio/audio_14076cd50.h"
#include "americas/src/sub_story/game/control/control_1408d7e80.h"
#include "americas/src/sub_story/game/control/control_1408d7f90.h"
#include "americas/src/sub_story/game/control/control_1408d7fc0.h"
#include "americas/src/sub_story/game/physics/physics_1409e26a0.h"
#include "americas/src/sub_story/game/control/control_140a173f0.h"
#include "americas/src/sub_story/game/renderer/renderer_140a6c450.h"
#include "americas/src/sub_story/game/task/ai_140bccd00.h"
#include "americas/src/sub_story/game/renderer/renderer_140ce4750.h"
#include "americas/src/sub_story/game/renderer/renderer_140cea900.h"
#include "americas/src/sub_story/game/network/network_140d51ec0.h"
#include "americas/src/sub_story/game/task/ai_140d744c0.h"
#include "americas/src/sub_story/game/streaming/streaming_14109d6d0.h"
#include "americas/src/sub_story/game/animation/animation_14110e510.h"
#include "americas/src/sub_story/game/network/network_1412e8c30.h"
#include "americas/src/sub_story/game/network/network_1416e71b0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1417ac9f0.h"
#include "americas/src/sub_story/game/control/control_1417e9fe0.h"
#include "americas/src/sub_story/game/vfx/vfx_141fd1d20.h"
#include "americas/src/sub_story/game/scene/scene_1420cad50.h"
#include "americas/src/sub_story/game/scene/scene_142131eb0.h"
#include "americas/src/sub_story/game/scene/scene_1421323a0.h"
#include "americas/src/sub_story/game/streaming/streaming_142252320.h"
#include "americas/src/sub_story/game/peds/peds_1424a8910.h"
#include "americas/src/sub_story/game/streaming/streaming_14254b590.h"
#include "americas/src/sub_story/game/control/control_1434008e0.h"
#include "americas/src/sub_story/game/camera/camera_143401d60.h"
#include "americas/src/sub_story/game/vehicles/vehicles_143654ba0.h"
#include "americas/src/sub_story/game/animation/animation_14365fba0.h"
#include "americas/src/sub_story/game/network/network_14366d600.h"
#include "americas/src/sub_story/game/network/network_144985100.h"
#include "americas/src/sub_story/game/network/network_144985170.h"
#include "americas/src/sub_story/game/network/network_144985630.h"
#include "americas/src/sub_story/game/network/network_144985aa0.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/audio/audio_144d9fa40.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/task/ai_144da6540.h"
#include "americas/src/sub_story/game/audio/audio_144db7a60.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/camera/camera_144e24ee0.h"
#include "americas/src/sub_story/game/peds/peds_144e2a0d0.h"
#include "americas/src/sub_story/game/system/system_144e3b430.h"
#include "americas/src/sub_story/game/audio/audio_144e58980.h"
#include "americas/src/sub_story/game/audio/audio_144e58ce0.h"
#include "americas/src/sub_story/game/peds/peds_144e72e10.h"
#include "americas/src/sub_story/game/peds/peds_144eaa5a0.h"
#include "americas/src/sub_story/game/system/system_144ebf810.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"
#include "americas/src/sub_story/game/camera/camera_144eda820.h"
#include "americas/src/sub_story/game/camera/camera_144edcff0.h"
#include "americas/src/sub_story/game/peds/peds_144f11ef0.h"
#include "americas/src/sub_story/game/camera/camera_144f39a00.h"
#include "americas/src/sub_story/game/peds/peds_144f3e760.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f96a30.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97b70.h"
#include "americas/src/sub_story/game/audio/audio_145026bd0.h"
#include "americas/src/sub_story/game/audio/audio_14504eed0.h"
#include "americas/src/sub_story/game/peds/peds_145058cd0.h"
#include "americas/src/sub_story/game/network/network_145097680.h"
#include "americas/src/sub_story/game/peds/peds_1450e0b50.h"
#include "americas/src/sub_story/game/peds/peds_1450e0bd0.h"
#include "americas/src/sub_story/game/peds/peds_1450e0be0.h"
#include "americas/src/sub_story/game/camera/camera_1450e1520.h"
#include "americas/src/sub_story/game/scene/scene_145145d00.h"
#include "americas/src/sub_story/game/camera/camera_1451d3090.h"
#include "americas/src/sub_story/game/renderer/renderer_145204f00.h"
#include "americas/src/sub_story/game/task/ai_14523f8e0.h"
#include "americas/src/sub_story/game/renderer/renderer_145272f60.h"
#include "americas/src/sub_story/game/camera/camera_14527f5c0.h"
#include "americas/src/sub_story/game/camera/camera_1452cbb00.h"
#include "americas/src/sub_story/game/task/ai_1452dd700.h"
#include "americas/src/sub_story/game/peds/peds_14531ddb0.h"
#include "americas/src/sub_story/game/control/control_145358920.h"
#include "americas/src/sub_story/game/camera/camera_1453e9e10.h"
#include "americas/src/sub_story/game/scene/scene_1453fe500.h"
#include "americas/src/sub_story/game/system/system_1453fe5d0.h"
#include "americas/src/sub_story/game/peds/peds_1454060d0.h"
#include "americas/src/sub_story/game/renderer/renderer_145cad7e0.h"

void sub_140f05120(struct s_140f05120_0 *a1)
{
    struct s_140f05120_32 *v1;
    struct s_140f05170_0 *v2;

    v1 = (struct s_140f05120_32 *)sub_144db7a60(((struct s_140214df0_32 *)(a1->f0x10_64)));
    v2 = (struct s_140f05170_0 *)sub_1452ce390(v1->f0x9c_32);
    if (v2 != NULL) {
        sub_140f05170(v2, ((struct s_14003d350_38 *)(v1)));
    }
    sub_140f05210(a1);
    sub_140f06460(a1); return;
}

void sub_140f05170(struct s_140f05170_0 *a1, struct s_140f05170_1 *a2)
{
    struct s_140f05170_1 *v1;
    struct s_140f05170_32 *v2;
    struct s_140f05170_33 *v3;
    uint32_t v4;
    uint8_t local_30[16];
    uint8_t local_20[32];

    if (a2 == NULL) {
        v1 = NULL;
    } else {
        v1 = a2->f0x30_8 == 3 ? a2 : NULL;
    }
    if (a1->f0xc10_64 != 0) {
        v2 = (struct s_140f05170_32 *)a1->f0xbb8_64;
        if (v2 != NULL && v2->f0x50_64 != 0) {
            v3 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abbe940));
            v4 = (uint32_t)(((uint64_t)a1 - v3->f0x0_64) / v3->f0x8_32) & 0x1ffff;
            *(uint32_u *)local_30 = (*(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2)) & 0xfffe0000) | v4;
            *(ptr_u *)&local_30[8] = v1;
            *(ptr_u *)local_20 = local_30;
            *(ptr_u *)&local_20[8] = (void *)sub_14254ba60;
            *(ptr_u *)&local_20[16] = (void *)sub_142254ff0;
            *(ptr_u *)&local_20[24] = (void *)sub_140004380;
            sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_20)));
        }
    }
    return;
}

void sub_140f05210(struct s_140f05210_0 *a1)
{
    uint8_t v1, v2, v5;
    struct s_140f05210_32 *v3;
    uint64_t v4, v12, v13;
    struct s_140f05210_33 *v6;
    struct s_140f05210_34 *v7;
    struct s_140f05210_35 *v8;
    struct s_140f05210_36 *v9;
    uint32_t v10, v16, v20, v22, v49;
    void *v11, *v18;
    struct s_140f05210_37 *v14;
    struct s_140f05210_39 *v15;
    struct s_140f05210_40 *v17;
    struct s_1400746e0_0 *v19;
    struct s_1400746e0_0 *v21;
    uint128_t v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40,
        v41, v42, v43, v44, v45, v46, v47, v48, v50, v51, v52, v53, v54, v55, v56, v57, v58, v59, v60,
        v61, v62, v63, v64, v65, v66, v67, v68, v69, v70, v71, v72, v73, v74, v75, v76, v77, v78, v79,
        v80, v81, v82, v83, v84, v85, v86, v87, v90, v91, v92, v93, v94, v95, v96, v97, v98, v99, v100,
        v101, v102, v103, v104, v105, v106, v107, v108, v109, v110, v111, v112, v113, v114, v115, v116,
        v117, v118, v119, v120, v121, v122, v123, v124, v125, v126, v127, v128;
    struct s_1454060d0_0 *v88;
    struct s_145358920_0 *v89;
    uint32_t local_25c;
    uint32_t local_258;
    uint32_t local_254;
    uint8_t local_250[16];
    uint8_t local_228[64];
    uint128_t local_1e8;
    uint128_t local_1d8;
    uint128_t local_1c8;
    uint128_t local_1b8;
    uint8_t local_1a8[64];
    uint8_t local_168[64];
    uint8_t local_128[64];

    if (__builtin_expect(!!(a1->f0x38_8 != 0), 1)) {
        v1 = (uint8_t)sub_140f08600(a1, 0);
        a1->f0x38_8 = v1 ^ 1;
        if (__builtin_expect(!!(v1 != 0), 1)) {
            return;
        }
    } else {
        v2 = (uint8_t)sub_140f05dc0(a1);
        a1->f0x38_8 = v2;
        if (v2 == 0) {
            return;
        }
    }
    v3 = (struct s_140f05210_32 *)sub_144db7a60(((struct s_140214df0_32 *)(a1->f0x10_64)));
    v4 = ((uint64_t)(class_1462e6510__vf36((struct class_1462e6510 *)v3)));
    if (v4 == 0) {
        return;
    }
    v5 = *(uint8_t *)(v4 + *(uint8_t *)&g_14abc3b60 + 192);
    if (v5 == 255) {
        return;
    }
    v6 = ((struct s_1400cf4b0_33 *)(*(ptr_u *)(v4 + ((uint64_t)v5 << 3) + 16)));
    if (v6 == NULL) {
        return;
    }
    v7 = (struct s_140f05210_34 *)sub_14030c4a0(((struct s_1401ef860_0 *)(v6->f0x20_64)), 0x82e3d1fc);
    if (v7 == NULL) {
        return;
    }
    v8 = (struct s_140f05210_35 *)sub_14523f8e0(((void *)(a1->f0x10_64)));
    if (v8 == NULL) {
        return;
    }
    v9 = (struct s_140f05210_36 *)v8->f0x20_64;
    do {
        v10 = v9->f0xc_32;
        if (v10 == 0) goto continue_b27;
        v11 = (void *)v9->f0x10_64;
        v12 = (uint64_t)v10 << 3;
        v13 = 0;
        do {
            v14 = ((struct s_140f05210_37 *)(*(ptr_u *)(((char *)(v11)) + v13)));
            if (v14 == NULL) goto continue_b26;
            if (((uint8_t (*)(FD_ANYARGS))VCALL(v14, 0))(v14, 0x9a60256d)   == 0) goto continue_b26;
            sub_144e72fd0(((struct s_14242bfd0_0 *)(local_250)));
            if ((uint8_t)sub_1403b6fe0(v3, ((struct s_140034e90_1 *)(*(uint64_u *)(v14->f0xb8_64 + 200))), ((struct s_1405668f0_0 *)(local_250))) == 0) {
                sub_144e2aa90(local_250);
                return;
            }
            v15 = (struct s_140f05210_39 *)sub_144d9f7c0(v3->f0x9c_32);
            if (v15 == NULL) {
                v16 = 0x7d177861;
            } else {
                v17 = (struct s_140f05210_40 *)v15->f0x1eb0_64;
                if (v17 == NULL) {
                    v16 = 0x7d177861;
                } else {
                    v18 = (void *)v17->f0x20_64;
                    if (v18 == NULL) {
                        v16 = 0x7d177861;
                    } else {
                        v16 = (uint8_t)sub_145272f60(((char *)(v18)) + 24, 4, 3) != 0 ? (uint32_t)0x83c1537c : 0x7d177861;
                    }
                }
            }
            v19 = ((struct class_146699e40 *)(*(ptr_u *)&local_250[8]));
            local_254 = 0xffffffff;
            if ((uint8_t)sub_14006feb0(v19, v16, &local_254) == 0) {
                sub_144e2aa90(local_250);
                return;
            }
            v20 = local_254;
            *(v256_u *)local_228 = v256(0, 0, 0, 0);
            *(v256_u *)&local_228[32] = v256(0, 0, 0, 0);
            *(uint32_u *)local_228 = 0x3f800000;
            *(uint32_u *)&local_228[20] = 0x3f800000;
            *(uint32_u *)&local_228[40] = 0x3f800000;
            sub_140f08360(((struct s_1405668f0_0 *)(local_250)), v3, v20, ((struct s_140658860_1 *)(local_228)));
            v21 = (struct s_1400746e0_0 *)class_1462e6510__vf21((struct class_1462e6510 *)v3);
            if (v21 != NULL) {
                local_258 = 0xffffffff;
                local_25c = 0xffffffff;
                if ((uint8_t)sub_1400746e0(v21, 0x2546b0e4, &local_258) != 0) {
                    if ((uint8_t)sub_14006feb0(((struct class_146699e40 *)(*(uint64_u *)&local_250[8])), v16 == 0x7d177861 ? (uint32_t)0x295d8f8 : 0x3363e579, &local_25c) != 0) {
                        v22 = local_258;
                        *(v256_u *)local_168 = v256(0, 0, 0, 0);
                        *(v256_u *)&local_168[32] = v256(0, 0, 0, 0);
                        *(uint32_u *)local_168 = 0x3f800000;
                        *(uint32_u *)&local_168[20] = 0x3f800000;
                        *(uint32_u *)&local_168[40] = 0x3f800000;
                        sub_144ec0a70(v21, v22, local_168);
                        v23 = *(uint32_u *)&local_168[8];
                        v24 = v_shuffle32x4(v23, v23, 0, 0, 0, 0);
                        v25 = *(uint32_u *)&local_168[32];
                        v26 = *(uint128_t *)local_168;
                        v27 = *(uint32_u *)&local_168[40];
                        v28 = v_shuffle32x4(v27, v27, 0, 0, 0, 0);
                        v29 = rcpps(v24);
                        v30 = v_fmuladd32x4(v_fmuladd32x4(v24, v29, u128(0xbf800000bf800000, 0xbf800000bf800000)), v29, v_fneg32x4(v29));
                        v31 = *(uint32_u *)&local_168[16];
                        v32 = v_fmuladd32x4(v_fneg32x4(v26), v26, u128(0x3f8000003f800000, 0x3f8000003f800000));
                        v33 = rsqrtps(v32);
                        v34 = v24 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
                        v35 = v_fcmp_ugt32x4(v_fadd32x4(u128(0xba83126fba83126f, 0xba83126fba83126f), v34), u128(0x3f8000003f800000, 0x3f8000003f800000)) | v_fcmp_ugt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_fadd32x4(u128(0x3a83126f3a83126f, 0x3a83126f3a83126f), v34));
                        v36 = v_select32x4(v35, v_fmul32x4(v_shuffle32x4(v_shuffle64x2(v26, *(uint128_u *)&local_168[16], 1, 3), v26, 2, 0, 5, 4), u128(0x3f800000, 0xbf8000003f800000)), v_fmul32x4(v30, v_shuffle32x4(v31, v31, 0, 0, 0, 0)));
                        v37 = v_select32x4(v35, v_shuffle32x4(v_shuffle64x2(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v33, v33), v32), u128(0x3f0000003f000000, 0x3f0000003f000000)), v33, v33), v32) & v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v32), v28, 1, 2), insert128(v28, (uint64_t)v26, 64, 64), 2, 0, 6, 4), v_fmul32x4(v30, v_shuffle32x4(v25, v25, 0, 0, 0, 0)));
                        v38 = rcpps(v37);
                        v39 = v37 ^ u128(0x8000000080000000, 0x8000000080000000);
                        v40 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v37, v38, u128(0xbf800000bf800000, 0xbf800000bf800000))), v38, v38), v36);
                        v41 = rcpps(v40);
                        v42 = v_fcmp_olt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v40 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff));
                        v43 = v_select32x4(v42, v_fmuladd32x4(v_fmuladd32x4(v40, v41, u128(0xbf800000bf800000, 0xbf800000bf800000)), v41, v_fneg32x4(v41)), v40);
                        v44 = v_fmul32x4(v43, v43);
                        v45 = v_fmul32x4(v44, v44);
                        v46 = v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v45, v45), v43), v_fmuladd32x4(v44, v_fmuladd32x4(v44, v_fmuladd32x4(v44, v_fmuladd32x4(v44, u128(0x3b3bd74a3b3bd74a, 0x3b3bd74a3b3bd74a), u128(0xbc846e02bc846e02, 0xbc846e02bc846e02)), u128(0x3d2fc1fe3d2fc1fe, 0x3d2fc1fe3d2fc1fe)), u128(0xbd9a3174bd9a3174, 0xbd9a3174bd9a3174)), u128(0x3dda3d833dda3d83, 0x3dda3d833dda3d83)), v_fmuladd32x4(v_fmul32x4(v44, v43), v_fmuladd32x4(v44, v_fmuladd32x4(v44, u128(0xbe117fc7be117fc7, 0xbe117fc7be117fc7), u128(0x3e4cbbe53e4cbbe5, 0x3e4cbbe53e4cbbe5)), u128(0xbeaaaa6cbeaaaa6c, 0xbeaaaa6cbeaaaa6c)), v_fadd32x4(v42 & ((v40 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb)), v43)));
                        v47 = v_select32x4(v_fcmp_oeq32x4(v37, v39), v_select32x4(v_fcmp_olt32x4(0, v36), 0x3fc90fdb, 0xbfc90fdb), v_select32x4(v_fcmp_olt32x4(v37, v39), v_fadd32x4(v46, v_select32x4(v_fcmp_olt32x4(v36, 0), 0xc0490fdb, 0x40490fdb)), v46));
                        v48 = (uint32_t)v47;
                        local_1c8 = v_shuffle32x4(v48, v48, 0, 0, 0, 0);
                        sub_140f084c0(a1, local_228, &local_1c8, v16);
                        v49 = local_25c;
                        *(v256_u *)local_128 = v256(0, 0, 0, 0);
                        *(v256_u *)&local_128[32] = v256(0, 0, 0, 0);
                        *(uint32_u *)local_128 = 0x3f800000;
                        *(uint32_u *)&local_128[20] = 0x3f800000;
                        *(uint32_u *)&local_128[40] = 0x3f800000;
                        sub_140f08360(((struct s_1405668f0_0 *)(local_250)), v3, v49, ((struct s_140658860_1 *)(local_128)));
                        v50 = v_fsub32x4(*(uint128_t *)&local_228[48], *(uint128_u *)&local_128[48]);
                        v51 = v_shuffle32x4(v_fmul32x4(v50, v50), 0, 0, 1, 2, 7);
                        v52 = v_fadd32x4(v_shuffle32x4(v51, v51, 0, 2, 4, 6), v_shuffle32x4(v51, v51, 1, 3, 5, 7));
                        v53 = v_fadd32x4(v_shuffle32x4(v52, v52, 0, 2, 4, 6), v_shuffle32x4(v52, v52, 1, 3, 5, 7));
                        v54 = rsqrtps(v53);
                        v55 = v_fmul32x4(v54, v50);
                        local_1b8 = v_fmuladd32x4(u128(0x8000000080000000, 0xbf80000080000000), v_shuffle32x4(v55, v55, 2, 0, 5, 7), v_fmul32x4(v_shuffle32x4(v55, v55, 1, 2, 4, 7), 0x3f800000));
                        sub_145058cd0(((struct s_140822e30_0 *)(local_1a8)), ((struct s_14001b8c0_0 *)(&local_1b8)), v47);
                        v56 = (uint32_t)v55;
                        v57 = v_fmuladd32x4(v_shuffle32x4(v55, v55, 2, 2, 6, 6), *(uint128_u *)&local_1a8[32], v_fmuladd32x4(v_shuffle32x4(v55, v55, 1, 1, 5, 5), *(uint128_u *)&local_1a8[16], v_fmul32x4(v_shuffle32x4(v56, v56, 0, 0, 0, 0), *(uint128_u *)local_1a8)));
                        *(v256_u *)&local_1a8[32] = v256(0, 0, 0, 0);
                        *(v256_u *)local_1a8 = v256(0, 0, 0, 0);
                        sub_144ec0a70(v21, v49, local_1a8);
                        v58 = (uint32_t)v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v53) & (uint32_t)v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v54, v54), v53), u128(0x3f0000003f000000, 0x3f0000003f000000)), v54, v54), v53);
                        *(uint128_t *)&local_228[48] = v_fmuladd32x4(v57, v_shuffle32x4(v58, v58, 0, 0, 0, 0), *(uint128_u *)&local_1a8[48]);
                    }
                }
            }
            v59 = *(uint128_t *)(((char *)((void *)v3)) + 80);
            v60 = *(uint128_t *)(((char *)((void *)v3)) + 96);
            v61 = *(uint128_t *)local_228;
            v62 = *(uint128_t *)(((char *)((void *)v3)) + 64);
            v63 = *(uint128_t *)(((char *)((void *)v3)) + 112);
            v64 = v_fmul32x4(v_fadd32x4(v_shuffle32x4(v59, v_shuffle32x4(v60, v59, 3, 0, 7, 4), 3, 3, 4, 6), u128(0x3f8000003f800000, 0x3f8000003f800000)), *(uint128_u *)&local_228[48]);
            v65 = v_shuffle32x4(v_fmul32x4(v61, v61), 0, 0, 1, 2, 7);
            v66 = v_fadd32x4(v_shuffle32x4(v65, v65, 0, 2, 4, 6), v_shuffle32x4(v65, v65, 1, 3, 5, 7));
            v67 = v_fadd32x4(v_shuffle32x4(v66, v66, 0, 2, 4, 6), v_shuffle32x4(v66, v66, 1, 3, 5, 7));
            v68 = rsqrtps(v67);
            v69 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v68, v68), v67), u128(0x3f0000003f000000, 0x3f0000003f000000)), v68, v68), v67) & v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v67);
            v70 = rcpps(v69);
            v71 = v_select32x4(v_fcmp_oeq32x4(v69 ^ u128(0x8000000080000000, 0x8000000080000000), v69), u128(0x4cbebc204cbebc20, 0x4cbebc204cbebc20), v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v69, v70, u128(0xbf800000bf800000, 0xbf800000bf800000))), v70, v70));
            v72 = v_fmul32x4(v71, *(uint128_u *)&local_228[16]);
            v73 = v_fmul32x4(v71, *(uint128_u *)&local_228[32]);
            v74 = v_fmul32x4(v71, v61);
            v75 = (uint32_t)v74;
            v76 = v_fmuladd32x4(v60, v_shuffle32x4(v74, v74, 2, 2, 6, 6), v_fmuladd32x4(v59, v_shuffle32x4(v74, v74, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v75, v75, 0, 0, 0, 0), v62)));
            v77 = (uint32_t)v72;
            v78 = (uint32_t)v73;
            v79 = v_fmuladd32x4(v60, v_shuffle32x4(v72, v72, 2, 2, 6, 6), v_fmuladd32x4(v59, v_shuffle32x4(v72, v72, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v77, v77, 0, 0, 0, 0), v62)));
            v80 = (uint32_t)v64;
            v81 = v_fmuladd32x4(v60, v_shuffle32x4(v73, v73, 2, 2, 6, 6), v_fmuladd32x4(v59, v_shuffle32x4(v73, v73, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v78, v78, 0, 0, 0, 0), v62)));
            v82 = v_fmuladd32x4(v60, v_shuffle32x4(v64, v64, 2, 2, 6, 6), v_fmuladd32x4(v59, v_shuffle32x4(v64, v64, 1, 1, 5, 5), v_fmuladd32x4(v62, v_shuffle32x4(v80, v80, 0, 0, 0, 0), v63)));
            v83 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
            v84 = v_fadd32x4(v69, u128(0xbf800000bf800000, 0xbf800000bf800000));
            v85 = v_shuffle32x4(v82, v63, 0, 1, 2, 7);
            v86 = v_fround_rtz32x4(v_fmul32x4(v85, v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v83), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v83, v83)));
            v87 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v86));
            sub_144e3ba40(v7->f0x8_64, local_168);
            v88 = ((struct s_1400df830_32 *)(*(ptr_u *)local_168));
            local_1d8 = v_shuffle32x4(v_shuffle32x4(v82, v_fmuladd32x4(v_fneg32x4(v86), u128(0x4200000042000000, 0x4200000042000000), v85), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v87, v87, 0, 0, 0, 0), v63), 0, 1, 2, 7);
            sub_1454060d0(v88, &local_1d8);
            v89 = ((struct s_1400df830_32 *)(*(ptr_u *)local_168));
            v90 = v_shuffle32x4(v_shuffle32x4(v81, v84, 0, 1, 2, 6), v_shuffle32x4(v76, v79, 0, 5, 2, 3), 4, 5, 2, 3);
            v91 = v_shuffle32x4(v_shuffle32x4(v76, v79, 4, 5, 2, 3), v81, 0, 5, 2, 3);
            v92 = v_shuffle32x4(v91, v91, 1, 2, 4, 4);
            v93 = v_fadd32x4(v_shuffle32x4(v90, v90, 2, 0, 5, 6), v_shuffle32x4(v90, v90, 1, 2, 4, 5));
            v94 = v_fadd32x4(v93, v_shuffle32x4(v90, v90, 0, 1, 6, 4));
            v95 = v_fadd32x4(v_shuffle32x4(v_fsub32x4(v90, v93), v94, 0, 1, 2, 7), u128(0x3f8000003f800000, 0x3f8000003f800000));
            v96 = rsqrtps(v95);
            v97 = v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(v79, v84, 0, 1, 2, 4), v81, 4, 5, 2, 3), v76, 2, 0, 5, 4);
            v98 = v_fadd32x4(v97, v92);
            v99 = v_fsub32x4(v97, v92);
            v100 = v_fmul32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v96, v96), v95), u128(0x3f0000003f000000, 0x3f0000003f000000)), v96, v96));
            v101 = v_shuffle32x4(v98, v99, 4, 1, 2, 3);
            v102 = v_shuffle32x4(v98, v99, 0, 5, 2, 3);
            v103 = (uint32_t)v100;
            v104 = (uint32_t)v76;
            v105 = v_shuffle32x4(v104, v104, 0, 0, 0, 0);
            v106 = v_shuffle32x4(v79, v79, 1, 1, 5, 5);
            v107 = v_shuffle32x4(v81, v81, 2, 2, 6, 6);
            v108 = (uint32_t)v_fcmp_olt32x4(0, v94);
            v109 = v_fmul32x4(v_select32x4(v_shuffle32x4(v108, v108, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v100, v100, 3, 3, 7, 7), v_shuffle32x4(v99, v95, 0, 1, 2, 7)), v_select32x4(v_fcmp_olt32x4(v105, v107) & v_fcmp_olt32x4(v106, v107), v_fmul32x4(v_shuffle32x4(v100, v100, 2, 2, 6, 6), v_shuffle32x4(v_shuffle32x4(v98, v99, 1, 0, 6, 6), v95, 0, 1, 6, 3)), v_select32x4(v_fcmp_olt32x4(v105, v106), v_fmul32x4(v_shuffle32x4(v100, v100, 1, 1, 5, 5), v_shuffle32x4(v_shuffle64x2(v102, v102, 1, 2), v95, 0, 5, 2, 3)), v_fmul32x4(v_shuffle32x4(v103, v103, 0, 0, 0, 0), v_shuffle32x4(v_shuffle32x4(v101, v101, 0, 2, 5, 4), v95, 4, 1, 2, 3))))), u128(0x3fb504f33fb504f3, 0x3fb504f33fb504f3));
            v110 = v_fmul32x4(v109, v109);
            v111 = v_shuffle32x4(v109, v109, 3, 3, 7, 7);
            v112 = v_fmuladd32x4(v109, v111, v_fmul32x4(v_shuffle32x4(v109, v109, 1, 0, 4, 4), v_shuffle32x4(v109, v109, 2, 2, 5, 5)) ^ u128(0x8000000000000000, 0x8000000000000000));
            v113 = (uint32_t)v109;
            v114 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_fmin_x86_32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_fmul32x4(v112, v112)));
            v115 = rsqrtps(v114);
            v116 = v_fcmp_olt32x4(u128(0x3f7fffef3f7fffef, 0x3f7fffef3f7fffef), v_shuffle32x4(v112, v112, 1, 1, 5, 5) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff));
            v117 = v_shuffle32x4(0, v116, 4, 1, 2, 3);
            v118 = v_select32x4(v117, v111, v_shuffle32x4(v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_fadd32x4(v110, v_shuffle32x4(v110, v110, 1, 1, 5, 5))), v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v114) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v115, v115), v114), u128(0x3f0000003f000000, 0x3f0000003f000000)), v115, v115), v114), 0, 5, 2, 3));
            v119 = v_select32x4(v117, v_shuffle32x4(v113, v113, 0, 0, 0, 0), v112);
            v120 = rcpps(v118);
            v121 = v118 ^ u128(0x8000000080000000, 0x8000000080000000);
            v122 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v118, v120, u128(0xbf800000bf800000, 0xbf800000bf800000))), v120, v120), v119);
            v123 = rcpps(v122);
            v124 = v_fcmp_olt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v122 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff));
            v125 = v_select32x4(v124, v_fmuladd32x4(v_fmuladd32x4(v122, v123, u128(0xbf800000bf800000, 0xbf800000bf800000)), v123, v_fneg32x4(v123)), v122);
            v126 = v_fmul32x4(v125, v125);
            v127 = v_fmul32x4(v126, v126);
            v128 = v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v127, v127), v125), v_fmuladd32x4(v126, v_fmuladd32x4(v126, v_fmuladd32x4(v126, v_fmuladd32x4(v126, u128(0x3b3bd74a3b3bd74a, 0x3b3bd74a3b3bd74a), u128(0xbc846e02bc846e02, 0xbc846e02bc846e02)), u128(0x3d2fc1fe3d2fc1fe, 0x3d2fc1fe3d2fc1fe)), u128(0xbd9a3174bd9a3174, 0xbd9a3174bd9a3174)), u128(0x3dda3d833dda3d83, 0x3dda3d833dda3d83)), v_fmuladd32x4(v_fmul32x4(v126, v125), v_fmuladd32x4(v126, v_fmuladd32x4(v126, u128(0xbe117fc7be117fc7, 0xbe117fc7be117fc7), u128(0x3e4cbbe53e4cbbe5, 0x3e4cbbe53e4cbbe5)), u128(0xbeaaaa6cbeaaaa6c, 0xbeaaaa6cbeaaaa6c)), v_fadd32x4(v124 & ((v122 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb)), v125)));
            local_1e8 = v_fmul32x4(v_select32x4(v116, 0x3f80000040000000, u128(0x3f8000003f800000, 0x3f8000003f800000)), v_select32x4(v_fcmp_oeq32x4(v118, v121), v_select32x4(v_fcmp_olt32x4(0, v119), u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb), u128(0xbfc90fdbbfc90fdb, 0xbfc90fdbbfc90fdb)), v_select32x4(v_fcmp_olt32x4(v118, v121), v_fadd32x4(v128, v_select32x4(v_fcmp_olt32x4(v119, 0), u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb))), v128)));
            sub_145358920(v89, &local_1e8);
            sub_144e2aa90(local_250);
            return;
        continue_b26:
            v13 = v13 + 8;
        } while (v12 != v13);
    continue_b27:
        v9 = (struct s_140f05210_36 *)v9->f0x28_64;
    } while (v9 != NULL);
    return;
}

int32_t sub_140f05dc0(struct s_140f05dc0_0 *a1)
{
    struct s_140f05dc0_32 *v1;
    struct s_140f05dc0_33 *v2;
    uint32_t v3;
    struct s_140f05dc0_34 *v4;
    void *v5, *v11;
    uint64_t v6;
    uint8_t v7;
    struct s_140f05dc0_35 *v8;
    struct s_140f05dc0_36 *v9;
    struct s_1420cad50_1 *v10;
    uint128_t v12, v13, v14, v15, v16, v18, v19, v20, v21, v22, v23, v24, v25, v26, v27, v28, v29, v30,
        v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43, v44, v45, v46, v47, v48, v49,
        v50, v51, v52, v53, v54, v55, v56;
    struct s_145358920_0 *v17;
    uint128_t local_1a8;
    uint128_t local_198;
    uint8_t local_180[24];
    uint64_t local_158;
    uint8_t local_108[128];

    if (__builtin_expect(!!((uint8_t)sub_140f06320(((struct s_140214df0_32 *)(a1->f0x10_64))) == 0), 1)) {
        return 0;
    }
    v1 = (struct s_140f05dc0_32 *)sub_144db7a60(((struct s_140214df0_32 *)(a1->f0x10_64)));
    if ((uint8_t)sub_144f3a020(v1->f0x9c_32, 1) == 0) {
        return 0;
    }
    v2 = (struct s_140f05dc0_33 *)sub_144d9f7c0(v1->f0x9c_32);
    if (v2 == NULL) {
        v3 = 0;
    } else {
        v4 = (struct s_140f05dc0_34 *)v2->f0x1eb0_64;
        if (v4 == NULL) {
            v3 = 0;
        } else {
            v5 = (void *)v4->f0x20_64;
            if (v5 == NULL) {
                v3 = 0;
            } else {
                v3 = (uint8_t)sub_145272f60(((char *)(v5)) + 24, 4, 3);
            }
        }
    }
    sub_140f063b0(local_108);
    if ((uint8_t)sub_140f063f0(local_108, ((struct s_140001440_32 *)(sub_144db7a60(((struct s_140214df0_32 *)(a1->f0x10_64))))), v3) == 0) {
        return 0;
    }
    v6 = ((uint64_t)(class_1462e6510__vf36((struct class_1462e6510 *)v1)));
    if (v6 == 0) {
        return 0;
    }
    v7 = *(uint8_t *)(v6 + *(uint8_t *)&g_14abc3b60 + 192);
    if (v7 == 255) {
        return 0;
    }
    v8 = ((struct s_1400cf4b0_33 *)(*(ptr_u *)(v6 + ((uint64_t)v7 << 3) + 16)));
    if (v8 == NULL) {
        return 0;
    }
    v9 = (struct s_140f05dc0_36 *)sub_14030c4a0(((struct s_1401ef860_0 *)(v8->f0x20_64)), 0x82e3d1fc);
    if (v9 == NULL) {
        ((struct class_1465e5b10 *)((struct class_1465e5b10 *)&local_158))->ctor_3();
        sub_14021d8c0(((struct s_14021d8c0_0 *)(local_180)), 0, ((struct class_1466e2750 *)(&local_158)), 1);
        v10 = (struct s_1420cad50_1 *)sub_14021d280(((struct s_14021d280_0 *)(local_180)));
        if (v10 == NULL) {
            v9 = NULL;
        } else {
            v9 = (struct s_140f05dc0_36 *)sub_1404b0710(v8, 0x82e3d1fc, v10);
        }
        v11 = *(ptr_u *)&local_180[16];
        if (v11 != NULL) {
            VCALL(v11, 0)(v11, 1);
        }
        ((struct class_1465e5b10 *)((struct class_1465e5b10 *)&local_158))->dtor();
        if (v9 == NULL) {
            return 0;
        }
    }
    sub_144e3ba40(v9->f0x8_64, &local_158);
    local_198 = *(uint128_t *)(((char *)((void *)v1)) + 112);
    sub_140657c40(&local_158, &local_198);
    v12 = *(uint128_t *)&v1->f0x40_32;
    v13 = *(uint128_t *)(((char *)((void *)v1)) + 80);
    v14 = *(uint128_t *)(((char *)((void *)v1)) + 96);
    v15 = v1->f0x68_32;
    v16 = v_shuffle32x4(v15, v15, 0, 0, 0, 0);
    v17 = (struct s_145358920_0 *)local_158;
    v18 = v_shuffle32x4(v14, v_shuffle32x4(v12, v13, 0, 5, 2, 3), 4, 5, 2, 3);
    v19 = v_fadd32x4(v_shuffle32x4(v18, v18, 2, 0, 5, 6), v_shuffle32x4(v18, v18, 1, 2, 4, 5));
    v20 = v_fadd32x4(v19, v_shuffle32x4(v18, v18, 0, 1, 6, 4));
    v21 = v_fadd32x4(v_shuffle32x4(v_fsub32x4(v18, v19), v20, 0, 1, 2, 7), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v22 = rsqrtps(v21);
    v23 = v_shuffle32x4(v_shuffle32x4(v13, v14, 4, 5, 2, 3), v12, 2, 0, 5, 4);
    v24 = v_shuffle32x4(v_shuffle32x4(v12, v13, 4, 5, 2, 3), v14, 0, 5, 2, 3);
    v25 = v_shuffle32x4(v24, v24, 1, 2, 4, 4);
    v26 = v_fadd32x4(v23, v25);
    v27 = v_fsub32x4(v23, v25);
    v28 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v22, v22), v21), u128(0x3f0000003f000000, 0x3f0000003f000000)), v22, v22), u128(0x3f0000003f000000, 0x3f0000003f000000));
    v29 = v_shuffle32x4(v26, v27, 4, 1, 2, 3);
    v30 = v_shuffle32x4(v26, v27, 0, 5, 2, 3);
    v31 = (uint32_t)v28;
    v32 = v1->f0x40_32;
    v33 = v_shuffle32x4(v32, v32, 0, 0, 0, 0);
    v34 = v1->f0x54_32;
    v35 = v_shuffle32x4(v34, v34, 0, 0, 0, 0);
    v36 = (uint32_t)v_fcmp_olt32x4(0, v20);
    v37 = v_fmul32x4(v_select32x4(v_shuffle32x4(v36, v36, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v28, v28, 3, 3, 7, 7), v_shuffle32x4(v27, v21, 0, 1, 2, 7)), v_select32x4(v_fcmp_olt32x4(v33, v16) & v_fcmp_olt32x4(v35, v16), v_fmul32x4(v_shuffle32x4(v28, v28, 2, 2, 6, 6), v_shuffle32x4(v_shuffle32x4(v26, v27, 1, 0, 6, 6), v21, 0, 1, 6, 3)), v_select32x4(v_fcmp_olt32x4(v33, v35), v_fmul32x4(v_shuffle32x4(v_shuffle64x2(v30, v30, 1, 2), v21, 0, 5, 2, 3), v_shuffle32x4(v28, v28, 1, 1, 5, 5)), v_fmul32x4(v_shuffle32x4(v31, v31, 0, 0, 0, 0), v_shuffle32x4(v_shuffle32x4(v29, v29, 0, 2, 5, 4), v21, 4, 1, 2, 3))))), u128(0x3fb504f33fb504f3, 0x3fb504f33fb504f3));
    v38 = v_fmul32x4(v37, v37);
    v39 = v_shuffle32x4(v37, v37, 3, 3, 7, 7);
    v40 = v_fmuladd32x4(v37, v39, v_fmul32x4(v_shuffle32x4(v37, v37, 1, 0, 4, 4), v_shuffle32x4(v37, v37, 2, 2, 5, 5)) ^ u128(0x8000000000000000, 0x8000000000000000));
    v41 = (uint32_t)v37;
    v42 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_fmin_x86_32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_fmul32x4(v40, v40)));
    v43 = rsqrtps(v42);
    v44 = v_fcmp_olt32x4(u128(0x3f7fffef3f7fffef, 0x3f7fffef3f7fffef), v_shuffle32x4(v40, v40, 1, 1, 5, 5) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff));
    v45 = v_shuffle32x4(0, v44, 4, 1, 2, 3);
    v46 = v_select32x4(v45, v39, v_shuffle32x4(v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_fadd32x4(v38, v_shuffle32x4(v38, v38, 1, 1, 5, 5))), v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v42) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v43, v43), v42), u128(0x3f0000003f000000, 0x3f0000003f000000)), v43, v43), v42), 0, 5, 2, 3));
    v47 = v_select32x4(v45, v_shuffle32x4(v41, v41, 0, 0, 0, 0), v40);
    v48 = rcpps(v46);
    v49 = v46 ^ u128(0x8000000080000000, 0x8000000080000000);
    v50 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v46, v48, u128(0xbf800000bf800000, 0xbf800000bf800000))), v48, v48), v47);
    v51 = rcpps(v50);
    v52 = v_fcmp_olt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v50 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff));
    v53 = v_select32x4(v52, v_fmuladd32x4(v_fmuladd32x4(v50, v51, u128(0xbf800000bf800000, 0xbf800000bf800000)), v51, v_fneg32x4(v51)), v50);
    v54 = v_fmul32x4(v53, v53);
    v55 = v_fmul32x4(v54, v54);
    v56 = v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v55, v55), v53), v_fmuladd32x4(v54, v_fmuladd32x4(v54, v_fmuladd32x4(v54, v_fmuladd32x4(v54, u128(0x3b3bd74a3b3bd74a, 0x3b3bd74a3b3bd74a), u128(0xbc846e02bc846e02, 0xbc846e02bc846e02)), u128(0x3d2fc1fe3d2fc1fe, 0x3d2fc1fe3d2fc1fe)), u128(0xbd9a3174bd9a3174, 0xbd9a3174bd9a3174)), u128(0x3dda3d833dda3d83, 0x3dda3d833dda3d83)), v_fmuladd32x4(v_fmul32x4(v54, v53), v_fmuladd32x4(v54, v_fmuladd32x4(v54, u128(0xbe117fc7be117fc7, 0xbe117fc7be117fc7), u128(0x3e4cbbe53e4cbbe5, 0x3e4cbbe53e4cbbe5)), u128(0xbeaaaa6cbeaaaa6c, 0xbeaaaa6cbeaaaa6c)), v_fadd32x4(v52 & ((v50 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb)), v53)));
    local_1a8 = v_fmul32x4(v_select32x4(v44, 0x3f80000040000000, u128(0x3f8000003f800000, 0x3f8000003f800000)), v_select32x4(v_fcmp_oeq32x4(v46, v49), v_select32x4(v_fcmp_olt32x4(0, v47), u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb), u128(0xbfc90fdbbfc90fdb, 0xbfc90fdbbfc90fdb)), v_select32x4(v_fcmp_olt32x4(v46, v49), v_fadd32x4(v56, v_select32x4(v_fcmp_olt32x4(v47, 0), u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb))), v56)));
    sub_145358920(v17, &local_1a8);
    return ((uint64_t)&local_158 & 0xffffffffffffff00) | 1;
}

int8_t sub_140f06320(struct s_144db7a60_0 *a1)
{
    struct s_140f06320_32 *v1;
    void *v2;
    uint64_t v3;
    uint8_t v4, v5;
    struct s_140f06320_33 *v6;
    uint32_t v7;
    uint8_t local_11;

    v1 = (struct s_140f06320_32 *)sub_144db7a60(a1);
    v2 = (void *)sub_144d9fa40(v1->f0x9c_32);
    if (v2 == NULL) {
        return 0;
    }
    ((int8_t (*)(FD_ANYARGS))sub_144f97b70)(v2, &local_11,   &v3);
    v4 = local_11;
    if (v4 < 2) {
    } else {
        if ((v4 & 0xfe) != 2) {
            return 0;
        }
        v5 = v1->f0x30_8;
        v6 = ((struct s_14001b020_1 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v5 << 3))));
        v7 = (uint32_t)(((uint64_t)v1 - v6->f0x0_64) / v6->f0x8_32) << 2;
        if (!((*(uint32_u *)(*(uint64_u *)(g_14ab75fb0 + ((uint32_t)v5 << 4)) + ((uint64_t)(v7 >> 5) << 2)) >> (v7 & 0x1f)) & 1)) {
            return 0;
        }
    }
    return 1;
}

void *sub_140f063b0(void *a1)
{
    sub_14002fc10(((char *)(a1)) + 32);
    sub_14002fc10(((char *)(a1)) + 64);
    sub_14002fc10(((char *)(a1)) + 96);
    *(v256_u *)a1 = v256(0, 0, 0, 0);
    return a1;
}

int8_t sub_140f063f0(void *a1, struct s_140f063f0_1 *a2, uint32_t a3)
{
    struct s_140f063f0_32 *v1;
    void *v2;
    uint8_t v3;

    v1 = (struct s_140f063f0_32 *)sub_144d9f7c0(a2->f0x9c_32);
    if (v1 != NULL) {
        v2 = (void *)v1->f0x1eb0_64;
        if (v2 != NULL) {
            v1 = (struct s_140f063f0_32 *)sub_140f07e30(((struct s_140014250_35 *)(((char *)(v2)) + 1208)), a2);
            if (__builtin_expect(!!(v1 != NULL), 0)) {
                v1 = (struct s_140f063f0_32 *)sub_140f083b0(a1, ((struct s_140002c80_32 *)(v1)), a3);
                v3 = 1;
                return (uint8_t)(uint64_t)v1 & v3;
            }
        }
        v3 = 0;
        return (uint8_t)(uint64_t)v1 & v3;
    }
    return 0;
}

void sub_140f06460(struct s_140f06460_0 *a1)
{
    struct s_140f06460_32 *v1, *v39, *v63;
    struct s_140f06460_33 *v2;
    uint32_t v3, v10, v13, v14, v15, v22, v27, v28, v41, v45, v50, v59, v62, v69, v74, v80, v111, v114,
        v115, v116, v135, v137, v142, v150, v151, v152, v154, v156, v157, v159, v164, v165, v172, v173,
        v174, v175, v176, v177, v200, v201, v204, v205, v208;
    uint64_t v4, v6, v7, v9, v16, v17, v20, v23, v29, v31, v33, v38, v42, v61, v65, v70, v73, v96, v99,
        v160, v166, v206, v235, v238, v270;
    struct s_140f06460_34 *v5;
    struct s_140f06460_35 *v8;
    struct s_140f06460_36 *v11;
    struct s_140f06460_37 *v12, *v21;
    uint8_t v18, v25, v30, v32, v35, v36, v37, v47, v48, v49, v52, v57, v60, v64, v68, v76, v117, v118,
        v120, v121, v122, v123, v138, v139, v140, v141, v143, v144, v149, v153, v162, v167, v168, v170,
        v207, v242, v266, v267;
    struct s_140f06460_39 *v19;
    bool v24, v71, v75, v84, v88, v103, v124, v126, v131, v155, v163, v169;
    struct s_140f06460_42 *v26;
    struct s_140f06460_44 *v34;
    struct s_140f06460_38 *v40;
    struct s_140f06460_45 *v43;
    struct s_140f06460_47 *v44;
    struct s_140f06460_48 *v46;
    uint128_t v51, v53, v54, v55, v67, v82, v91, v92, v93, v94, v95, v104, v119, v146, v148, v180, v181,
        v182, v183, v184, v185, v186, v187, v188, v189, v190, v191, v192, v193, v194, v195, v196, v197,
        v198, v211, v212, v213, v214, v215, v216, v217, v218, v219, v220, v221, v222, v223, v224, v225,
        v226, v227, v228, v229, v230, v231, v232, v233, v234, v245, v247, v248, v249, v250, v251, v252,
        v253, v254, v255, v256, v257, v258, v259, v260, v261, v262, v263;
    struct s_140f06460_51 *v56;
    struct s_140f06460_52 *v58;
    struct s_140f06460_53 *v66;
    struct s_140f06460_62 *v72;
    float v77, v85, v87, v97, v98, v101, v102, v105, v106, v107, v108, v109, v112, v113, v125, v127, v128,
        v129, v130, v132, v133, v136, v145, v147, v246;
    struct s_140f06460_60 *v78;
    struct s_140f06460_54 *v79;
    struct s_140f06460_56 *v81;
    struct s_140f06460_57 *v83;
    struct s_140f06460_59 *v86;
    struct s_140f06460_63 *v89, *v100, *v236;
    void *v90, *v178, *v179, *v199, *v264;
    int8_t v110, v161, v171, v241;
    struct s_140f06460_66 *v134;
    struct s_145097680_0 *v158;
    struct class_1461efe00 *v202;
    struct s_145097680_0 *v203;
    v256_t v209, v210, v268, v269;
    struct s_140f06460_67 *v237;
    struct s_140f06460_68 *v239;
    struct s_140f06460_69 *v240;
    struct s_140f06460_70 *v243;
    uint16_t v244, v265;
    uint8_t local_428[55];
    uint8_t local_3f1[41];
    uint8_t local_3c8[176];
    uint8_t local_318[27];
    uint8_t local_2f8[64];
    uint8_t local_2b8[80];
    uint8_t local_268[281];
    uint128_t local_148;
    uint128_t local_138;
    uint128_t local_128;
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;

    v1 = (struct s_140f06460_32 *)a1->f0x10_64;
    v2 = (struct s_140f06460_33 *)sub_144db7a60(v1);
    v3 = v2->f0x9c_32;
    v4 = ((uint64_t)(sub_14531ddb0(v3)));
    if (v4 == 0) {
        return;
    }
    v5 = (struct s_140f06460_34 *)sub_144d9f7c0(v3);
    v6 = v5->f0x1e68_64;
    v7 = v5->f0x1eb0_64;
    v8 = (struct s_140f06460_35 *)sub_144985100(v1);
    v9 = VCALL(a1, 17)(a1);
    *(uint64_u *)&local_3f1[9] = v7;
    if (v7 == 0 || v8 == NULL) {
        return;
    }
    if ((uint8_t)v9 == 0) {
        return;
    }
    *(uint64_u *)&local_3c8[168] = v6;
    v10 = v2->f0x9c_32;
    *(ptr_u *)&local_3c8[152] = v5;
    *(uint64_u *)&local_3c8[136] = v4;
    *(uint64_u *)&local_3f1[17] = ((uint64_u)(sub_144f3a1d0(v10)));
    v11 = (struct s_140f06460_36 *)sub_144eda820(v10);
    v12 = (struct s_140f06460_37 *)v8->f0x10_64;
    *(ptr_u *)&local_3f1[1] = v2;
    v13 = v12->f0x348_32 & 0x800000;
    v14 = v12->f0x35c_32 & 0x200000;
    v15 = v12->f0x34c_32;
    v16 = sub_14527f5c0(v2, 0, 0, 0);
    *(uint32_u *)&local_3f1[37] = 0;
    *(ptr_u *)&local_3f1[25] = v8;
    if ((uint8_t)v16 == 0) {
        v17 = 0;
        v18 = 0;
    } else {
        v19 = ((struct s_1400016d0_33 *)(*(ptr_u *)&local_3f1[1]));
        v20 = sub_145204f00(v19, 0, 0, 0, 0, 0);
        v21 = (struct s_140f06460_37 *)v8->f0x10_64;
        v17 = ((uint64_t)v8 & 0xffffffffffffff00) | 32;
        *(uint32_u *)&local_3f1[37] = v20;
        if ((v21->f0x35e_8 & 8) == 0) {
            v18 = 0;
        } else {
            v22 = *(uint32_u *)(*(uint64_u *)(((char *)(sub_144da6540(v19->f0x9c_32))) + 4264) + 3220);
            v23 = sub_140d522c0(v22);
            v18 = (uint8_t)v23 ^ 1;
        }
        v8 = ((struct s_140f06460_35 *)(*(ptr_u *)&local_3f1[25]));
    }
    *(uint64_u *)&local_3c8[8] = 0xffffffff;
    *(v256_u *)&local_3c8[16] = v256(0xbf800000bf800000, 0xbf800000bf800000, 0xbf800000bf800000, 0xbf800000bf800000);
    *(uint64_u *)&local_3c8[48] = 0xbf800000bf800000;
    *(uint32_u *)&local_3c8[56] = 0xbf800000;
    *(uint64_u *)&local_3c8[64] = 0xbf800000bf800000;
    *(uint64_u *)&local_3c8[72] = 0xbf800000bf800000;
    *(uint128_u *)&local_3c8[80] = 0;
    *(uint8_t *)&local_3c8[96] = 207;
    *(uint8_t *)&local_3c8[97] = 64;
    *(uint8_t *)&local_3c8[99] = 0;
    *(uint8_t *)&local_3c8[100] = 0;
    *(uint32_u *)&local_3c8[104] = 0;
    *(uint64_u *)&local_3c8[108] = 0;
    *(uint64_u *)&local_3c8[116] = 0x600000006;
    *(uint8_t *)&local_3c8[98] = v17;
    v24 = v11 == NULL;
    if (v24) {
        v25 = 0;
    } else {
        v26 = ((struct s_1401ea970_33 *)(*(ptr_u *)&local_3f1[9]));
        if (v26->f0x4a6_8 != 0) {
            v25 = 64;
        } else {
            v27 = v11->f0x14_32;
            if (((uint8_t)v27 & 0x20) != 0) {
                v25 = 64;
            } else {
                v25 = 0;
            }
        }
    }
    v28 = *(uint32_u *)&g_146df5b80;
    v29 = *(uint64_u *)&local_3f1[17];
    *(uint8_t *)&local_3c8[98] = v25 | (uint8_t)v17;
    *(uint32_u *)&local_3c8[60] = v28;
    if (__builtin_expect(!!(v29 == 0), 0)) {
        v30 = ((uint8_t)v15 << 1) & 0x10;
        v31 = v30;
    } else if ((uint8_t)sub_1405fdc00(((struct s_1400016d0_33 *)(*(uint64_u *)(*(uint64_u *)&local_3f1[17] + 5152)))) != 0) {
        v30 = 16;
        v31 = v15;
    } else {
        v30 = ((uint8_t)v15 << 1) & 0x10;
        v31 = v30;
    }
    *(uint8_t *)&local_3c8[96] = v30 | 0xcf;
    v32 = *(uint8_t *)(v8->f0x10_64 + 852);
    *(uint8_t *)local_3f1 = 1;
    *(uint8_t *)&local_3c8[100] = ((v14 | v13) != 0) & (v32 >> 3);
    v33 = sub_142131eb0(((struct s_140214df0_32 *)(a1->f0x10_64)), ((struct s_142131eb0_1 *)(local_3c8)), local_3f1);
    if ((uint8_t)v33 == 0) {
        VCALL(a1, 16)(a1, local_3c8,   &v33);
    }
    if (v18 != 0) {
        *(uint8_t *)&local_3c8[96] = *(uint8_t *)&local_3c8[96] & 0xfe;
        *(uint32_u *)&local_3c8[64] = 0x3e000000;
    }
    v34 = ((struct s_140f06460_44 *)(*(ptr_u *)&local_3f1[9]));
    v34->f0x580_8 = *(uint8_t *)&local_3c8[97] >> 7;
    v35 = *(uint8_t *)&local_3c8[100];
    v36 = (*(uint8_t *)&local_3c8[98] & 0x20) >> 5;
    v37 = (((v35 >> 1) & v36) << 1) | ((uint8_t)(((v33 & 0xffffffffffffff00) | v36) - 4) & v35);
    v38 = ((uint64_t)v34 & 0xffffffffffffff00) | v37;
    *(uint8_t *)&local_3c8[100] = v37;
    v39 = (struct s_140f06460_32 *)a1->f0x10_64;
    if (v39 == NULL) {
        v40 = (struct s_140f06460_38 *)(uint64_t)v13;
    } else {
        v40 = (struct s_140f06460_38 *)v39->f0x20_64;
        do {
            v41 = v40->f0xc_32;
            if (v41 == 0) goto continue_b27;
            v31 = v40->f0x10_64;
            v42 = (uint64_t)v41 << 3;
            v17 = 0;
            do {
                v43 = ((struct s_1400535c0_34 *)(*(ptr_u *)(v31 + v17)));
                if (v43 == NULL) goto continue_b26;
                if (((uint8_t (*)(FD_ANYARGS))VCALL(v43, 0))(v43, 0x9a60256d)   != 0) {
                    sub_1409e26a0(((struct s_1409e26a0_0 *)(v43)));
                    v38 = __clobbered_rcx;
                    goto L_b30;
                }
                v38 = __clobbered_rcx;
            continue_b26:
                v17 = v17 + 8;
            } while (v42 != v17);
        continue_b27:
            v40 = (struct s_140f06460_38 *)v40->f0x28_64;
        } while (v40 != NULL);
    }
L_b30:
    v44 = ((struct s_140061300_0 *)(*(ptr_u *)(*(uint64_u *)&local_3c8[152] + 7984)));
    if (v44 == NULL) {
        v45 = 0;
    } else {
        v45 = (v38 & 0xffffffffffffff00) | (uint8_t)(v44->f0x94_32 == 2);
    }
    *(ptr_u *)&local_3c8[144] = v44;
    v46 = ((struct s_1400c87d0_33 *)(*(ptr_u *)&local_3c8[168]));
    *(uint32_u *)&local_3c8[164] = v45;
    if (v46 == NULL) {
        v47 = 0;
    } else {
        v47 = v46->f0x12_8;
    }
    v48 = *(uint8_t *)&local_3c8[98];
    *(uint8_t *)&local_3c8[97] = *(uint8_t *)&local_3c8[97] & 0xf7;
    if (__builtin_expect(!!(v24), 0)) {
        v49 = 0;
    } else {
        v49 = (v11->f0x13_8 & 0x10) >> 4;
    }
    v50 = *(uint32_u *)(*(uint64_u *)&local_3f1[1] + 156);
    v51 = *(uint32_u *)(g_146182938 + ((uint64_t)(sub_144e58980(v50) == 0) << 2));
    v52 = *(uint8_t *)&local_3c8[96];
    if (((((v52 & 0x40) == 0) | ((~*(uint32_u *)(v8->f0x10_64 + 840) & 0x410) != 0)) & ((v52 & 0x20) == 0)) == 0) {
        v53 = *(uint64_u *)&local_3c8[64];
        v54 = (v48 & 0x40) == 0;
        v55 = v_ashr32x4(v_shl32x4(v_shuffle8x16(v54, v54, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0), 31), 31) & v_select32x4(v_fcmp_ole32x4(0, v53), v53, v_shuffle32x4(v51, 0x3e4ccccd00000000, 0, 5, 6, 7));
        v56 = (struct s_140f06460_51 *)sub_144f3ea40(((struct class_146628a10 *)(*(uint64_u *)(sub_144da10f0(v50) + 1624))), 370);
        if (v56 == NULL) {
            v57 = 1;
        } else {
            v57 = v56->f0x191_8;
        }
    } else {
        v57 = 0;
        v55 = 0;
    }
    v58 = ((struct s_140f06460_52 *)(*(ptr_u *)&local_3f1[9]));
    v60 = v48 >> 5;
    v59 = *(uint32_u *)&local_3c8[92];
    *(uint64_u *)&local_318[8] = 0x3e0000003e000000;
    *(uint64_u *)&local_318[16] = 0x3e0000003e000000;
    *(uint16_u *)&local_318[24] = 0;
    *(uint8_t *)&local_318[26] = 0;
    v61 = v58->f0x584_64;
    *(uint64_u *)local_318 = v61;
    if (v57 == 0) {
        if (v59 != 2) goto L_140f069b5;
        v62 = 2;
    } else {
        if (v59 - 1 >= 3) goto L_140f069b5;
        v62 = v59;
    }
    *(uint32_u *)&local_318[4] = v62;
    if ((uint32_t)v61 == 0) {
        *(uint32_u *)local_318 = 1;
        goto L_140f069e9;
    L_140f069b5:
        if ((uint32_t)v61 - 1 <= 2) {
            *(uint32_u *)local_318 = 4;
        }
    }
L_140f069e9:
    v63 = (struct s_140f06460_32 *)a1->f0x10_64;
    v64 = v60 & v49;
    *(uint64_u *)&local_3c8[128] = *(uint64_u *)&local_3f1[17] + 5136;
    sub_144985170(v63, ((struct s_144985170_1 *)(local_318)));
    v65 = *(uint64_u *)&local_3c8[84];
    v66 = ((struct s_140f06460_52 *)(*(ptr_u *)&local_3f1[9]));
    *(uint64_u *)&local_318[16] = v65;
    v67 = *(uint64_u *)&local_318[8];
    v68 = *(uint8_t *)&local_318[24];
    v69 = *(uint8_t *)&local_318[25];
    *(uint8_t *)&local_428[54] = *(uint8_t *)&local_318[26];
    v70 = *(uint64_u *)local_318;
    *(uint8_t *)&local_428[53] = v68;
    v66->f0x584_64 = v70;
    v71 = v68 != 0;
    if (((uint8_t)(v71 ? v69 : (uint32_t)v57) & 1) == 0) {
        v72 = ((struct s_140309160_32 *)(*(ptr_u *)&local_3c8[136]));
        *(uint64_u *)local_2b8 = 0;
        *(uint64_u *)&local_2b8[8] = 0xffffffffffffffff;
        *(uint64_u *)&local_2b8[16] = 0;
        v73 = sub_1403092b0(((struct class_146401c40 *)(v72->f0xe0_64)), ((struct s_1403092b0_1 *)(local_2b8)));
        if ((uint8_t)v73 != 0) {
            if (*(uint64_u *)&local_3f1[17] == 0) {
                v74 = 0;
            } else {
                v73 = sub_144edcff0(((struct s_140407090_0 *)(*(uint64_u *)&local_3c8[128])), 0);
                v74 = v73;
            }
            v75 = v74 != 0;
            if (*(uint8_t *)(local_428 + v75 + 384) != 0) {
                v76 = 1;
            } else {
                v76 = *(float_u *)(local_428 + ((uint64_t)v75 << 2) + 368) > 0.0f;
            }
            if (__builtin_expect(!!(v76 != 0), 0)) {
                v77 = *(float_u *)&local_3c8[68];
                if (v77 != -1.0f) {
                    sub_143401d60(((struct s_143401d60_0 *)(local_2f8)), v75);
                    if (v77 != 0.0f) {
                        *(float_u *)&local_2f8[8] = 1.0f / v77;
                        *(uint8_t *)&local_2f8[15] = *(uint8_t *)&local_2f8[15] & 0xfd;
                    } else {
                        *(uint8_t *)&local_2f8[14] = 5;
                        *(uint8_t *)&local_2f8[15] = *(uint8_t *)&local_2f8[15] | 1;
                    }
                    sub_1451d3090(((struct class_146401200 *)(*(uint64_u *)&local_3c8[136])), ((struct s_140315ed0_1 *)(local_2f8)));
                }
            }
        }
        v78 = ((struct s_1400016d0_33 *)(*(ptr_u *)&local_3f1[1]));
    } else {
        if (!v71) {
            v67 = v55;
        }
        v79 = ((struct s_140001440_32 *)(*(ptr_u *)&local_3f1[1]));
        *(uint32_u *)local_2f8 = 0x3f800000;
        v80 = v79->f0x9c_32;
        v81 = (struct s_140f06460_56 *)sub_144f124c0(((void *)(*(uint64_u *)(((char *)(sub_144f12500(v80))) + 48))), 0);
        sub_145146ab0(((struct s_14003bdc0_0 *)(((char *)((void *)v81)) + (uint64_t)v81->f0x78_32 * 48 + 128)), 0x328851e9, local_2f8);
        if (1.0f > *(float_u *)local_2f8) {
            v67 = v_fmax_x86_32x4(v67, v_shuffle32x4(v51, 0x3e4ccccd00000000, 0, 5, 6, 7));
        }
        v82 = v_shuffle32x4(v67, v67, 1, 1, 3, 3);
        v83 = (struct s_140f06460_57 *)sub_144da6540(v80);
        v84 = v83 == NULL;
        if (__builtin_expect(!!(!v84), 1)) {
            if ((uint8_t)sub_14076ce20(v83->f0x8_64, (__clobbered_rdx & 0xffffffffffffff00) | v83->f0x1331_8, 1) != 0) {
                v82 = 0;
            }
        }
        if (__builtin_expect(!!(*(int32_u *)(*(uint64_u *)&local_3c8[152] + 7532) > -1), 0)) {
            v67 = 0;
        }
        v85 = 1.0f / as_f32((uint32_t)sub_14504fc60(((struct s_1400016d0_33 *)(*(uint64_u *)&local_3f1[1]))));
        *(uint128_t *)local_2b8 = 0;
        *(uint16_u *)&local_2b8[20] = 0;
        *(uint8_t *)&local_2b8[22] = 0;
        *(uint16_u *)&local_2b8[32] = 0;
        v86 = ((struct s_140ceac90_38 *)(*(ptr_u *)&local_3f1[9]));
        *(uint64_u *)&local_2b8[24] = v_fmul32x4(v_shuffle32x4(v67, v82, 0, 4, 2, 3), v_shuffle32x4((uint128_t)as_u32(v85), (uint128_t)as_u32(v85), 0, 0, 0, 0));
        v87 = v86->f0x43c_f32;
        v88 = f32_unordered(v87, 0.0f);
        if (__builtin_expect(!!(!f32_lessgreater(v87, 0.0f) && !v88), 0)) {
            *(uint64_u *)&local_2b8[24] = 0;
        }
        *(uint32_u *)&local_2b8[16] = *(uint32_u *)&local_3c8[8];
        v78 = ((struct s_1400016d0_33 *)(*(ptr_u *)&local_3f1[1]));
        if (!v84) {
            if ((*(uint8_t *)(sub_144e59150(v78->f0x9c_32) + 43) & 8) == 0 && (*(uint8_t *)(v8->f0x10_64 + 850) & 0x20) != 0) {
                *(uint128_t *)local_2b8 = *(uint128_t *)&g_149fefa70;
            }
        }
        VCALL(a1, 19)(a1, v78, local_2b8, v8);
    }
    if (((~*(uint8_t *)&g_149fef291 | v47 | v64) & 1) != 0) {
        *(uint8_t *)&local_3c8[97] = *(uint8_t *)&local_3c8[97] & 0xcf;
    }
    v89 = ((struct s_140f06460_63 *)(*(ptr_u *)&local_3c8[136]));
    v90 = *(ptr_u *)&local_3c8[144];
    if (*(uint64_u *)&local_3f1[17] == 0) {
        *(uint32_u *)&local_428[48] = 0;
    } else {
        *(uint32_u *)&local_428[48] = (uint32_t)sub_144edcff0(((struct s_140407090_0 *)(*(uint64_u *)&local_3c8[128])), 0);
    }
    if (v90 == NULL) {
        v91 = u128(0x3f80000000000000, 0x0);
        v92 = 0;
        v93 = 0x3f800000;
        v94 = 0x3f80000000000000;
        v95 = u128(0x3f800000, 0x0);
    } else {
        v96 = *(uint32_u *)&local_428[48] == 0;
        VCALL(v90, 18)(v90, local_2b8, v96, 0.0);
        v93 = *(uint128_t *)local_2b8;
        v94 = *(uint128_t *)&local_2b8[16];
        v95 = *(uint128_t *)&local_2b8[32];
        v92 = *(uint128_t *)&local_2b8[48];
        VCALL(v90, 19)(v90, local_2b8, v96);
        v78 = ((struct s_1400016d0_33 *)(*(ptr_u *)&local_3f1[1]));
        v91 = *(uint128_t *)local_2b8;
    }
    sub_1421323a0(((struct s_140214df0_32 *)(a1->f0x10_64)), *(uint32_u *)&local_3c8[80]);
    if ((uint8_t)sub_1452dd700(v78->f0x9c_32) != 0) {
        a1->f0x132_8 = 1;
    }
    if ((*(uint8_t *)&local_3c8[96] & 1) == 0) {
        v97 = *(float_u *)&local_3c8[44];
        v98 = *(float_u *)&local_3c8[36];
        if (v97 >= 0.0f || v98 >= 0.0f) {
            if (v97 >= 0.0f) {
                a1->f0xf4_f32 = v97;
                a1->f0xf0_f32 = v97;
            }
            if (v98 >= 0.0f) {
                a1->f0xe4_f32 = v98;
            }
            v99 = (uint64_t)a1 + 80;
            v100 = v89;
            sub_1451d3090(((struct class_146401200 *)(v89)), ((struct s_140315ed0_1 *)(v99)));
            v89 = v100;
        }
    } else {
        v101 = *(float_u *)&local_3c8[48];
        v102 = *(float_u *)&local_3c8[52];
        v103 = !(v101 >= 0.0f);
        if (v103) {
            v104 = 0x3f800000;
        } else {
            ((void (*)(FD_ANYARGS))sub_1434008e0)(v89->f0xa8_64,   &v104);
            v105 = *(float_u *)&local_3c8[48];
            v106 = *(float_u *)&g_14abbef4c;
            v107 = *(float_u *)&g_149fef2cc;
            if (!(v105 > as_f32((uint32_t)v104))) {
                if (as_f32((uint32_t)v104) > v105) {
                    v108 = f32_fma(-v107, v106, as_f32((uint32_t)v104));
                    if (!(v105 > v108)) {
                        v104 = insert128(v104, as_u32(v108), 0, 32);
                    } else {
                        v104 = (uint128_t)as_u32(v105);
                    }
                }
            } else {
                v109 = f32_fma(v107, v106, as_f32((uint32_t)v104));
                v104 = insert128(v104, as_u32(v109), 0, 32);
                if (v109 > v105) {
                    v104 = (uint128_t)as_u32(v105);
                }
            }
        }
        v110 = *(uint8_t *)&local_3c8[97];
        if (v110 < 0) {
            v111 = 0x3f800000;
        } else {
            v111 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v102), (uint128_t)*(uint32_u *)&local_3c8[52], v104);
        }
        v112 = *(float_u *)&local_3c8[56];
        if (v112 >= 0.0f) {
            v113 = v112 * *(float_u *)&local_3c8[60];
            *(float_u *)&local_3c8[56] = v113;
            v114 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(v113 == 0.0f), u128(0x447a0000447a0000, 0x447a0000447a0000), insert128(0x3f800000, as_u32(1.0f / v113), 0, 32));
        } else {
            v114 = 0x40800000;
        }
        a1->f0xa8_32 = v114;
        v115 = (*(uint32_u *)&local_3c8[96] & 4) << 5;
        if (v103) {
            v116 = v115;
        } else {
            a1->f0xf8_32 = v104;
            v116 = v115 | 0x40;
        }
        v117 = v48 & 0x20;
        if ((v110 & 8) != 0) {
            *(uint64_u *)&a1->f0xe0_32 = 0x3dcccccd3e800000;
            *(uint64_u *)(((char *)((void *)a1)) + 232) = 0x3e8000003e800000;
            a1->f0xf0_64 = 0x3dcccccd3dcccccd;
        }
        v118 = v117 >> 5;
        if (v49 != 0) {
            v119 = (uint128_t)as_u32(0.25f / as_f32((uint32_t)sub_14504fc60(v78)));
            *(uint128_u *)&a1->f0xe8_32 = v_shuffle32x4(v119, v119, 0, 0, 0, 0);
            sub_1451d3090(((struct class_146401200 *)(v89)), ((struct s_140315ed0_1 *)(((char *)((void *)a1)) + 80)));
        }
        v120 = *(uint8_t *)&local_3c8[98];
        v121 = v120;
        v122 = (uint8_t)*(uint32_u *)&local_3c8[164] & v118;
        if ((v120 & 0x40) != 0) {
            *(uint128_u *)&a1->f0xe8_32 = 0;
        }
        v123 = *(uint8_t *)&local_428[53];
        v124 = v122 == 0;
        if (!v124) {
            *(uint32_u *)&local_3c8[44] = *(uint32_u *)&g_149fefa38;
        }
        if (v123 != 0) {
            *(uint64_u *)&local_3c8[40] = v65;
        }
        v125 = *(float_u *)(*(uint64_u *)&local_3f1[9] + 1084);
        v126 = f32_unordered(v125, 0.0f);
        if (__builtin_expect(!!(f32_lessgreater(v125, 0.0f) || v126), 1)) {
            v127 = *(float_u *)&local_3c8[32];
            if (v127 >= 0.0f) {
                a1->f0xe0_f32 = v127;
            }
        } else {
            *(uint32_u *)&local_3c8[32] = 0;
            v128 = 0.0f;
            a1->f0xe0_f32 = v128;
        }
        v129 = *(float_u *)&local_3c8[36];
        if (v129 >= 0.0f) {
            a1->f0xe4_f32 = v129;
        }
        v130 = *(float_u *)(*(uint64_u *)&local_3f1[9] + 1084);
        v131 = f32_unordered(v130, 0.0f);
        if (__builtin_expect(!!(f32_lessgreater(v130, 0.0f) || v131), 1)) {
            v132 = *(float_u *)&local_3c8[40];
            if (!(v132 >= 0.0f)) goto L_140f070c2;
        } else {
            *(uint64_u *)&local_3c8[40] = 0;
            v132 = 0.0f;
        }
        a1->f0xec_f32 = v132;
        a1->f0xe8_f32 = v132;
    L_140f070c2:
        v133 = *(float_u *)&local_3c8[44];
        if (!(v133 >= 0.0f)) {
            if ((uint8_t)sub_140626f60(v78->f0x9c_32) == 0) goto L_140f070fd;
            v133 = 0.25f;
        }
        a1->f0xf4_f32 = v133;
        a1->f0xf0_f32 = v133;
    L_140f070fd:
        v134 = ((struct s_140f06460_66 *)(*(ptr_u *)&local_3c8[152]));
        if ((int32_t)v134->f0x1d6c_32 >= 0) {
            v135 = v134->f0x1d5c_32;
            a1->f0xec_32 = v135;
            a1->f0xe8_32 = v135;
            a1->f0xe0_32 = v134->f0x1d60_32;
            v136 = v134->f0x1d64_f32;
            a1->f0xa8_32 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(v136 == 0.0f), u128(0x447a0000447a0000, 0x447a0000447a0000), insert128(0x3f800000, as_u32(1.0f / v136), 0, 32));
            v137 = v134->f0x1d68_32;
            if (v137 != 0) {
                v138 = (v120 & 0xfb) | ((v137 == 3) << 2);
                *(uint8_t *)&local_3c8[98] = v138;
                *(uint8_t *)&local_3c8[97] = (*(uint8_t *)&local_3c8[97] & 0x7f) | ((v137 == 2) << 7);
                v121 = v138;
            }
        }
        v139 = *(uint8_t *)&local_3c8[96];
        v140 = *(uint8_t *)&local_3c8[100];
        v141 = ((v139 & 2) >> 1) | v140;
        if ((v141 & 1) == 0) {
            sub_140a18d00(((struct s_140a18d00_0 *)(local_2b8)));
            sub_140a18990(((struct s_140a18990_0 *)(local_268)));
            *(v256_u *)&local_268[240] = v256(0, 0, 0, 0);
            *(uint8_t *)&local_268[280] = *(uint8_t *)&local_268[280] & 0xfc;
            *(uint64_u *)&local_268[272] = 0;
            sub_14066e950(((struct class_1464015b0 *)(v89->f0xa8_64)), ((struct s_14066e950_1 *)(local_2b8)));
            if (__builtin_expect(!!(*(float_u *)&local_268[272] > 0.0f), 0)) {
                a1->f0xf0_64 = *(uint64_u *)&local_268[160];
                v116 = v116 | (*(uint32_u *)&local_2b8[64] & 0xfffeff3c);
                v121 = *(uint8_t *)&local_3c8[98];
                v78 = ((struct s_1400016d0_33 *)(*(ptr_u *)&local_3f1[1]));
            } else {
                if (*(float_u *)&local_268[276] > 0.0f) {
                    a1->f0xf0_64 = *(uint64_u *)&local_268[160];
                    v116 = v116 | (*(uint32_u *)&local_2b8[64] & 0xfffeff3c);
                }
                v121 = *(uint8_t *)&local_3c8[98];
                v78 = ((struct s_1400016d0_33 *)(*(ptr_u *)&local_3f1[1]));
            }
        } else {
            v142 = *(uint32_u *)&g_14abbceb8;
            v143 = *(uint8_t *)&local_3c8[97];
            v144 = v143 & 0x10;
            if (__builtin_expect(!!(v144 != 0 || (v143 & 0x20) != 0), 0)) {
                v145 = *(float_u *)&local_3c8[72];
                if (v145 >= 0.0f) {
                    v146 = (uint128_t)as_u32(v145);
                    v142 = v_select32x4(insert128(v146, (uint32_t)-(int32_t)(as_f32((uint32_t)v146) == 0.0f), 0, 32), u128(0x447a0000447a0000, 0x447a0000447a0000), insert128(0x3f800000, as_u32(1.0f / as_f32((uint32_t)v146)), 0, 32));
                    goto L_b151;
                }
            }
            v147 = *(float_u *)&local_3c8[76];
            if (v147 >= 0.0f) {
                v148 = (uint128_t)as_u32(v147);
                v142 = v_select32x4(insert128(v148, (uint32_t)-(int32_t)(as_f32((uint32_t)v148) == 0.0f), 0, 32), u128(0x447a0000447a0000, 0x447a0000447a0000), insert128(0x3f800000, as_u32(1.0f / as_f32((uint32_t)v148)), 0, 32));
            }
        L_b151:
            a1->f0xa4_32 = v142;
            v149 = v139 & 8;
            if (v149 != 0) {
                v150 = *(uint32_u *)&local_428[48] == 0;
                v151 = v116 | (uint32_t)((v144 == 0 ? 0 : (v150 << 8) + 256) + (uint64_t)((((uint8_t)(v_fcmp_ole32x4(0, (uint128_t)as_u32(v101)) | v_fcmp_ole32x4(0, (uint128_t)as_u32(v102))) & 1) == 0 ? 0 : (v150 << 4) + 16) | v150) + 1);
                if (v124) {
                    v116 = v151;
                } else {
                    if (*(int8_t *)&local_3c8[99] < 0) {
                        v152 = ((uint32_t)(*(uint32_u *)&local_428[48] == 0) << 21) + 0x200000;
                    } else {
                        v152 = ((uint32_t)(*(uint32_u *)&local_428[48] == 0) << 12) + 4096;
                    }
                    v116 = v151 | v152;
                }
            }
            *(uint32_u *)(((char *)((void *)a1)) + ((uint64_t)(*(uint32_u *)&local_428[48] == 0) << 2) + 252) = v111;
            if ((v139 & 0x10) == 0 && (*(uint8_t *)&local_428[53] & *(uint8_t *)&local_428[54]) == 0) {
                if ((v140 & 2) == 0) {
                    v153 = 0;
                    goto L_b166;
                }
            }
            v154 = *(uint32_u *)&local_428[48];
            v155 = v154 != 0;
            *(uint32_u *)(((char *)((void *)a1)) + ((uint64_t)v155 << 2) + 252) = v111;
            v156 = (((uint8_t)(v_fcmp_ole32x4(0, (uint128_t)as_u32(v101)) | v_fcmp_ole32x4(0, (uint128_t)as_u32(v102))) & 1) == 0 ? 0 : ((uint32_t)v155 << 4) + 16) - (v154 == 0) + (uint64_t)((v143 & 0x20) == 0 ? 0 : ((uint32_t)v155 << 8) + 256) + 2;
            v153 = 1;
            v116 = v116 | v156;
        L_b166:
            if ((v122 & ((v149 >> 3) | v153)) == 1) {
                if (*(int8_t *)&local_3c8[99] < 0) {
                    v157 = ((uint32_t)(*(uint32_u *)&local_428[48] != 0) << 21) + 0x200000;
                } else {
                    v157 = ((uint32_t)(*(uint32_u *)&local_428[48] != 0) << 12) + 4096;
                }
                v116 = v116 | v157;
            }
            if (*(uint64_u *)&local_3f1[17] != 0) {
                v158 = ((struct s_140407090_0 *)(*(ptr_u *)&local_3c8[128]));
                v159 = ((uint32_t)v140 & 4) << 21;
                v160 = sub_144edcff0(v158, 0);
                v161 = *(uint8_t *)&local_3c8[98];
                v162 = *(uint8_t *)&local_3c8[99];
                v163 = (uint32_t)v160 == 0;
                v89 = ((struct s_140f06460_63 *)(*(ptr_u *)&local_3c8[136]));
                v164 = (v162 & 8) == 0 ? 0 : ((uint32_t)v163 << 19) + 0x80000;
                v165 = (v161 > -1 ? 0 : (uint32_t)(((uint64_t)v163 << 2) + 4)) | v159 | v164 | ((v162 & 2) == 0 ? 0 : ((v161 & 0x20) != 0 ? 0 : ((uint32_t)v163 << 10) + 1024));
                v166 = ((int32_t (*)(FD_ANYARGS))sub_144edcff0)(v158, 1, (uint8_t)v164);
                v167 = *(uint8_t *)&local_3c8[99];
                v168 = *(uint8_t *)&local_3c8[98];
                v169 = (uint32_t)v166 == 0;
                v121 = v168;
                v116 = ((v167 & 0x10) == 0 ? 0 : ((uint32_t)v169 << 19) + 0x80000) | ((v167 & 1) == 0 ? 0 : (uint32_t)(((uint64_t)v169 << 2) + 4)) | ((v167 & 4) == 0 ? 0 : ((v168 & 0x20) != 0 ? 0 : ((uint32_t)v169 << 10) + 1024)) | v165 | v116;
            }
        }
        if (*(uint8_t *)&local_3f1[37] != 0) {
            v170 = v121 | 3;
            *(uint8_t *)&local_3c8[98] = v170;
            v121 = v170;
            v116 = v116 & 0xff9fcf7f;
        }
        v171 = *(uint8_t *)&local_3c8[97];
        if ((((v171 < 0) | v121) & 1) == 0) {
            if ((v121 & 0xc) != 0) {
                v172 = ((uint32_t)(*(uint32_u *)&local_428[48] == 0) << 17) + 0x20000;
                v116 = v116 | v172;
            }
        } else if ((*(uint8_t *)&local_3c8[100] & 0x18) == 0) {
            v173 = ((uint32_t)(*(uint32_u *)&local_428[48] == 0) << 14) + 0x4000;
            v116 = v116 | v173;
        } else {
            v174 = ((uint32_t)(*(uint32_u *)&local_428[48] == 0) << 24) + 0x1000000;
            v116 = v116 | v174;
        }
        if ((((v121 & 2) == 0) & (v171 > -1)) == 0) {
            if ((*(uint8_t *)&local_3c8[100] & 0x28) == 0) {
                v175 = ((uint32_t)(*(uint32_u *)&local_428[48] != 0) << 14) + 0x4000;
                v116 = v116 | v175;
            } else {
                v176 = ((uint32_t)(*(uint32_u *)&local_428[48] != 0) << 24) + 0x1000000;
                v116 = v116 | v176;
            }
        } else if ((v121 & 0x14) != 0) {
            v177 = ((uint32_t)(*(uint32_u *)&local_428[48] != 0) << 17) + 0x20000;
            v116 = v116 | v177;
        }
        v178 = ((char *)((void *)a1)) + 80;
        sub_1412e8c30(v78, *(uint64_u *)&local_3f1[25], ((struct s_1412e8c30_2 *)(local_3c8)), ((struct s_1412e8c30_3 *)(v178)));
        sub_1451d3090(((struct class_146401200 *)(v89)), ((struct s_140315ed0_1 *)(v178)));
        a1->f0x180_32 = v116;
        v179 = ((char *)((void *)a1)) + 320;
        if (*(uint8_t *)local_3f1 == 1) {
            local_118 = v92;
            sub_14109d740(((struct s_140a18d00_0 *)(v179)), &local_118);
            v180 = v_shuffle32x4(v95, v_shuffle32x4(v93, v94, 0, 5, 2, 3), 4, 5, 2, 3);
            v181 = v_shuffle32x4(v_shuffle32x4(v93, v94, 4, 5, 2, 3), v95, 0, 5, 2, 3);
            v182 = v_shuffle32x4(v181, v181, 1, 2, 4, 4);
            v183 = v_fadd32x4(v_shuffle32x4(v180, v180, 2, 0, 5, 6), v_shuffle32x4(v180, v180, 1, 2, 4, 5));
            v184 = v_fadd32x4(v183, v_shuffle32x4(v180, v180, 0, 1, 6, 4));
            v185 = v_fadd32x4(v_shuffle32x4(v_fsub32x4(v180, v183), v184, 0, 1, 2, 7), u128(0x3f8000003f800000, 0x3f8000003f800000));
            v186 = rsqrtps(v185);
            v187 = v_shuffle32x4(v94, v94, 1, 1, 5, 5);
            v188 = v_shuffle32x4(v95, v95, 2, 2, 6, 6);
            v189 = v_shuffle32x4(v_shuffle32x4(v94, v95, 4, 5, 2, 3), v93, 2, 0, 5, 4);
            v190 = v_fadd32x4(v189, v182);
            v191 = v_fsub32x4(v189, v182);
            v192 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v186, v186), v185), u128(0x3f0000003f000000, 0x3f0000003f000000)), v186, v186), u128(0x3f0000003f000000, 0x3f0000003f000000));
            v193 = v_shuffle32x4(v190, v191, 4, 1, 2, 3);
            v194 = v_shuffle32x4(v190, v191, 0, 5, 2, 3);
            v195 = (uint32_t)v192;
            v196 = (uint32_t)v93;
            v197 = v_shuffle32x4(v196, v196, 0, 0, 0, 0);
            v198 = (uint32_t)v_fcmp_olt32x4(0, v184);
            local_128 = v_select32x4(v_shuffle32x4(v198, v198, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v192, v192, 3, 3, 7, 7), v_shuffle32x4(v191, v185, 0, 1, 2, 7)), v_select32x4(v_fcmp_olt32x4(v187, v188) & v_fcmp_olt32x4(v197, v188), v_fmul32x4(v_shuffle32x4(v_shuffle32x4(v190, v191, 1, 0, 6, 6), v185, 0, 1, 6, 3), v_shuffle32x4(v192, v192, 2, 2, 6, 6)), v_select32x4(v_fcmp_olt32x4(v197, v187), v_fmul32x4(v_shuffle32x4(v192, v192, 1, 1, 5, 5), v_shuffle32x4(v_shuffle64x2(v194, v194, 1, 2), v185, 0, 5, 2, 3)), v_fmul32x4(v_shuffle32x4(v195, v195, 0, 0, 0, 0), v_shuffle32x4(v_shuffle32x4(v193, v193, 0, 2, 5, 4), v185, 4, 1, 2, 3)))));
            sub_14027f110(v179, &local_128);
        }
        v199 = ((char *)((void *)a1)) + 368;
        *(uint128_t *)v199 = v91;
        sub_1451d3090(((struct class_146401200 *)(v89)), ((struct s_140315ed0_1 *)(v179)));
        if ((*(uint8_t *)&local_3c8[98] & 0x20) != 0) {
            v200 = v116 & 0xff9fcfff;
            if ((*(uint8_t *)&local_3c8[100] & 1) == 0) {
                v201 = v200;
            } else {
                v201 = (*(uint8_t *)&local_3c8[96] & 2) == 0 ? v116 & 0xff9fcffc : v200;
            }
            v202 = ((struct class_1461efe00 *)(*(ptr_u *)&local_3c8[144]));
            if (((~v141 | (*(uint64_u *)&local_3f1[17] == 0)) & 1) == 0) {
                v203 = ((struct s_140407090_0 *)(*(ptr_u *)&local_3c8[128]));
                v204 = ((uint32_t)((uint32_t)sub_144edcff0(v203, 0) == 0) << 10) + 1024;
                v205 = *(int8_t *)&local_3c8[98] < 0 ? v204 : ((*(uint8_t *)&local_3c8[99] & 2) != 0 ? v204 : 0);
                v206 = sub_144edcff0(v203, 1);
                v207 = *(uint8_t *)&local_3c8[99];
                v208 = ((uint32_t)((uint32_t)v206 == 0) << 10) + 1024;
                v201 = v201 | (((v207 & 4) != 0 ? v208 : ((v207 & 1) != 0 ? v208 : 0)) | v205);
            }
            v209 = *(v256_u *)v179;
            v210 = *(v256_u *)(((char *)((void *)a1)) + 352);
            *(v256_u *)&local_2b8[48] = *(v256_u *)v199;
            *(v256_u *)&local_2b8[32] = v210;
            *(v256_u *)local_2b8 = v209;
            *(uint32_u *)&local_2b8[64] = v201 | 0x10000;
            if (v202 == NULL) {
                v211 = 0;
                v212 = 0x3f800000;
                v213 = 0x3f80000000000000;
                v214 = u128(0x3f800000, 0x0);
                v215 = u128(0x3f80000000000000, 0x0);
            } else if (v202->f0x94_32 != 2) {
                v211 = 0;
                v212 = 0x3f800000;
                v213 = 0x3f80000000000000;
                v214 = u128(0x3f800000, 0x0);
                v215 = u128(0x3f80000000000000, 0x0);
            } else {
                sub_1424ae600(v202, ((struct s_140118050_0 *)(local_2f8)));
                v212 = *(uint128_t *)local_2f8;
                v213 = *(uint128_t *)&local_2f8[16];
                v214 = *(uint128_t *)&local_2f8[32];
                v211 = *(uint128_t *)&local_2f8[48];
                sub_1424ae630(local_2f8);
                v215 = *(uint128_t *)local_2f8;
            }
            local_138 = v211;
            sub_14109d740(((struct s_140a18d00_0 *)(local_2b8)), &local_138);
            v216 = v_shuffle32x4(v214, v_shuffle32x4(v212, v213, 0, 5, 2, 3), 4, 5, 2, 3);
            v217 = v_shuffle32x4(v_shuffle32x4(v212, v213, 4, 5, 2, 3), v214, 0, 5, 2, 3);
            v218 = v_shuffle32x4(v217, v217, 1, 2, 4, 4);
            v219 = v_fadd32x4(v_shuffle32x4(v216, v216, 2, 0, 5, 6), v_shuffle32x4(v216, v216, 1, 2, 4, 5));
            v220 = v_fadd32x4(v219, v_shuffle32x4(v216, v216, 0, 1, 6, 4));
            v221 = (uint32_t)v_fcmp_olt32x4(0, v220);
            v222 = v_fadd32x4(v_shuffle32x4(v_fsub32x4(v216, v219), v220, 0, 1, 2, 7), u128(0x3f8000003f800000, 0x3f8000003f800000));
            v223 = rsqrtps(v222);
            v224 = v_shuffle32x4(v_shuffle32x4(v213, v214, 4, 5, 2, 3), v212, 2, 0, 5, 4);
            v225 = v_fadd32x4(v224, v218);
            v226 = v_fsub32x4(v224, v218);
            v227 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v223, v223), v222), u128(0x3f0000003f000000, 0x3f0000003f000000)), v223, v223), u128(0x3f0000003f000000, 0x3f0000003f000000));
            v228 = v_shuffle32x4(v225, v226, 4, 1, 2, 3);
            v229 = v_shuffle32x4(v225, v226, 0, 5, 2, 3);
            v230 = (uint32_t)v227;
            v231 = (uint32_t)v212;
            v232 = v_shuffle32x4(v231, v231, 0, 0, 0, 0);
            v233 = v_shuffle32x4(v213, v213, 1, 1, 5, 5);
            v234 = v_shuffle32x4(v214, v214, 2, 2, 6, 6);
            local_148 = v_select32x4(v_shuffle32x4(v221, v221, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v227, v227, 3, 3, 7, 7), v_shuffle32x4(v226, v222, 0, 1, 2, 7)), v_select32x4(v_fcmp_olt32x4(v233, v234) & v_fcmp_olt32x4(v232, v234), v_fmul32x4(v_shuffle32x4(v_shuffle32x4(v225, v226, 1, 0, 6, 6), v222, 0, 1, 6, 3), v_shuffle32x4(v227, v227, 2, 2, 6, 6)), v_select32x4(v_fcmp_olt32x4(v232, v233), v_fmul32x4(v_shuffle32x4(v227, v227, 1, 1, 5, 5), v_shuffle32x4(v_shuffle64x2(v229, v229, 1, 2), v222, 0, 5, 2, 3)), v_fmul32x4(v_shuffle32x4(v230, v230, 0, 0, 0, 0), v_shuffle32x4(v_shuffle32x4(v228, v228, 0, 2, 5, 4), v222, 4, 1, 2, 3)))));
            sub_14027f110(local_2b8, &local_148);
            *(uint128_t *)&local_2b8[48] = v215;
            v235 = (uint64_t)local_2b8;
            v236 = v89;
            sub_1451d3090(((struct class_146401200 *)(v89)), ((struct s_140315ed0_1 *)(v235)));
            v89 = v236;
        }
    }
    v237 = ((struct s_140007340_32 *)(*(ptr_u *)&local_3c8[168]));
    if (v237 == NULL) {
        v238 = 0;
    } else {
        v238 = ((uint64_t)v237 & 0xffffffffffffff00) | v237->f0x18_8;
    }
    v239 = ((struct s_140001440_32 *)(*(ptr_u *)&local_3f1[1]));
    v240 = ((struct s_140f06460_69 *)(*(ptr_u *)&local_3f1[25]));
    if ((*(uint8_t *)&local_3c8[98] & 0x20) == 0 && (uint8_t)v238 == 0) {
        v241 = *(uint8_t *)&local_3c8[96];
        v242 = ~v241;
        if (__builtin_expect(!!((((v241 > -1) | v242) & 1) != 0), 0)) {
            v238 = (v238 & 0xffffffffffffff00) | v242;
        } else {
            v243 = (struct s_140f06460_70 *)sub_144dd7540(v239->f0x9c_32);
            if (v243 != NULL) {
                v244 = v243->f0x10_32;
                if ((((uint8_t)v244 & 0x20) != 0 && v243->f0x898_64 != 0) || ((v244 >> 11) & 1 && v243->f0x8e8_64 != 0)) {
                    a1->f0x1f0_8 = 6;
                }
            }
            v245 = *(uint128_t *)(((char *)((void *)a1)) + 96);
            v246 = *(float_u *)(*(uint64_u *)&local_3f1[9] + 1340);
            if (v246 != 0.0f) {
                v247 = (uint128_t)as_u32(v246 * 0.63661975f);
                v248 = v_shuffle32x4(v247, v247, 0, 0, 0, 0);
                v249 = (v248 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000);
                v250 = v_ftosi_rtz32x4(v_fadd32x4(v248, v249));
                v251 = v_sitof32x4(v250);
                v252 = v_fmuladd32x4(v251, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v251, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4((uint128_t)as_u32(v246), (uint128_t)as_u32(v246), 0, 0, 0, 0)));
                v253 = v_fmul32x4(v252, v252);
                v254 = v_fmuladd32x4(v_fmul32x4(v253, v252), v_fmuladd32x4(v253, v_fmuladd32x4(v253, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v252);
                v255 = v250 & u128(0x100000001, 0x100000001);
                v256 = v_fmuladd32x4(v253, v_fmuladd32x4(v253, v_fmuladd32x4(v253, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
                v257 = v_select32x4(v_eq32x4(v255, 0), v254, v256);
                v258 = v_select32x4(v_sub32x4(0, v255), v254, v256);
                v259 = (uint32_t)v245;
                v260 = v_shuffle32x4(v_fmul32x4(v_select32x4(v_eq32x4(v250 & u128(0x200000002, 0x200000002), 0), v257, v257 ^ u128(0x8000000080000000, 0x8000000080000000)), u128(0x3f800000, 0x0)), v_select32x4(v_eq32x4(v_sub32x4(v250, v_eq32x4(v249, v249)) & u128(0x200000002, 0x200000002), 0), v258, v258 ^ u128(0x8000000080000000, 0x8000000080000000)), 0, 1, 2, 7);
                v261 = v260 ^ u128(0x8000000080000000, 0x8000000080000000);
                v262 = v_shuffle32x4(v261, v260, 0, 5, 2, 7);
                v263 = v_shuffle32x4(v261, v260, 4, 1, 2, 7);
                v245 = v_fmuladd32x4(v_shuffle32x4(v245, v245, 2, 2, 6, 6), v_shuffle32x4(v263, v263, 1, 0, 7, 6), v_fmuladd32x4(v_shuffle32x4(v245, v245, 1, 1, 5, 5), v_shuffle64x2(v260, v261, 1, 2), v_fmuladd32x4(v_shuffle32x4(v259, v259, 0, 0, 0, 0), v_shuffle32x4(v262, v262, 3, 2, 5, 4), v_fmul32x4(v260, v_shuffle32x4(v245, v245, 3, 3, 7, 7)))));
            }
            v264 = ((char *)((void *)a1)) + 400;
            local_f8 = v245;
            sub_14027f110(v264, &local_f8);
            local_108 = v92;
            sub_1406becb0(v264, &local_108);
            if ((uint8_t)sub_144e238f0(v239->f0x9c_32) == 0) {
                v265 = 3;
            } else {
                v265 = ((uint64_t)((~*(uint32_u *)(v240->f0x10_64 + 840) & 0x410) == 0) << 1) + 3;
            }
            a1->f0x1e6_16 = v265;
            ((uint64_t (*)(FD_ANYARGS))sub_1451d3090)(v89, v264,   &v238);
        }
    }
    v266 = *(uint8_t *)&local_3c8[97];
    if ((v266 & 1) == 0) {
        v267 = v266;
    } else {
        v268 = *(v256_t *)&g_146182960;
        v269 = *(v256_u *)&g_149fef244;
        v270 = *(uint64_u *)&g_149fef264;
        *(uint64_u *)local_2b8 = 14;
        *(v256_u *)&local_2b8[48] = v268;
        *(uint64_u *)local_268 = 0x41f0000041f00000;
        *(uint32_u *)&local_268[8] = 2;
        *(v256_u *)&local_2b8[8] = v269;
        *(uint64_u *)&local_2b8[40] = v270;
        *(uint8_t *)&local_268[12] = 1;
        sub_1451d3090(((struct class_146401200 *)(v89)), ((struct s_140315ed0_1 *)(local_2b8)));
        v267 = *(uint8_t *)&local_3c8[97];
    }
    if ((v267 & 2) != 0) {
        sub_140a18f30(local_2b8);
        sub_1451d3090(((struct class_146401200 *)(v89)), ((struct s_140315ed0_1 *)(local_2b8)));
    }
    return;
}

void *sub_140f07e30(struct s_140f07e30_0 *a1, struct s_140f07e30_1 *a2)
{
    struct s_140f07e30_32 *v1;
    uint16_t v2;
    struct s_140f07e30_33 *v3, *v5;
    uint64_t v4, v6, v20, v25, v27, v29, v31, v33;
    void *v7, *v9, *v16, *v32;
    uint32_t v8, v12, v14, v15, v21, v23, v26, v30;
    struct s_140f07e30_34 *v10;
    struct s_140f07e30_35 *v11;
    struct s_140f07e30_36 *v13;
    struct s_140f07e30_37 *v17;
    struct s_1401ea9a0_0 *v18;
    struct s_140f07e30_38 *v19;
    struct s_140f07e30_39 *v22;
    struct s_140f07e30_40 *v24;
    uint8_t v28;
    uint8_t local_1c8[52];
    uint8_t local_194[48];
    uint8_t local_164[52];
    uint8_t local_130[258];

    v1 = ((struct s_140f07e30_32 *)(*(ptr_u *)&g_14a952388));
    v2 = v1->f0xa0_16;
    if (v2 == 0) {
        return (void *)a1->f0x30_64;
    }
    v3 = (struct s_140f07e30_33 *)v1->f0x98_64;
    v4 = v2;
    v5 = v3;
    do {
        v6 = v4 >> 1;
        v7 = ((char *)((void *)v5)) + (v6 << 4);
        v8 = *(uint32_u *)v7;
        v4 = v8 > 0xf5908851 ? v6 : ~v6 + v4;
        v5 = (struct s_140f07e30_33 *)(v8 < 0xf5908852 ? (uint64_t)v7 + 16 : (uint64_t)v5);
    } while ((int64_t)v4 > 0);
    if ((uint64_t)v5 == (uint64_t)v3 + ((uint32_t)v2 << 4) || v5->f0x0_32 != 0xf5908852) {
        return (void *)a1->f0x30_64;
    }
    v9 = (void *)v5->f0x8_64;
    if (((uint8_t (*)(FD_ANYARGS))VCALL(v9, 5))(v9, 0xb6b39931, v4, v6)   == 0) {
        return (void *)a1->f0x30_64;
    }
    v10 = (struct s_140f07e30_34 *)sub_1450e1520(a2->f0x9c_32);
    if (v10 == NULL) {
        return (void *)a1->f0x30_64;
    }
    v11 = (struct s_140f07e30_35 *)v10->f0x88_64;
    if (v11 == NULL) {
        return (void *)a1->f0x30_64;
    }
    v12 = v11->f0x18_32;
    if (v12 == 0x1ffff) {
        return (void *)a1->f0x30_64;
    }
    v13 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe2e8));
    v14 = v12 & 0x1ffff;
    v15 = *(uint32_u *)(v13->f0x28_64 + ((uint64_t)v14 << 2));
    if ((~v15 & v13->f0x30_32) != 0) {
        return (void *)a1->f0x30_64;
    }
    if ((v15 & 0x7fe0000) != (v12 & 0xfffe0000)) {
        return (void *)a1->f0x30_64;
    }
    v16 = (void *)v13->f0x0_64;
    if (v16 == NULL) {
        return (void *)a1->f0x30_64;
    }
    v17 = (struct s_140f07e30_37 *)sub_144eaa5a0(*(uint32_u *)(((char *)(v16)) + v14 * v13->f0x8_32 + 156));
    if (v17 == NULL) {
        return (void *)a1->f0x30_64;
    }
    *(uint16_u *)local_130 = 0;
    *(uint8_t *)&local_130[2] = 1;
    *(v256_u *)&local_130[8] = v256(0, 0, 0, 0);
    *(v256_u *)&local_130[40] = v256(0, 0, 0, 0);
    *(uint16_u *)&local_130[72] = 0;
    *(v256_u *)&local_130[80] = v256(0, 0, 0, 0);
    *(uint32_u *)&local_130[112] = 0;
    *(v256_u *)&local_130[216] = v256(0, 0, 0, 0);
    *(v256_u *)&local_130[120] = v256(0, 0, 0, 0);
    *(v256_u *)&local_130[152] = v256(0, 0, 0, 0);
    *(v256_u *)&local_130[184] = v256(0, 0, 0, 0);
    *(v256_u *)&local_130[226] = v256(0, 0, 0, 0);
    sub_144ed0120(local_130, 0, a2);
    *(uint64_u *)local_194 = 0xa0000000a;
    *(v256_u *)&local_194[8] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_194[40] = 0;
    sub_140f08130(((struct class_146485450 *)(((char *)(v9)) + 80)), ((struct s_1400763f0_34 *)(local_130)), ((struct s_140001550_33 *)(local_194)));
    v18 = (struct s_1401ea9a0_0 *)sub_144f3a1d0(a2->f0x9c_32);
    if (v18 != NULL) {
        v19 = (struct s_140f07e30_38 *)sub_1401ea9a0(v18);
        if (__builtin_expect(!!(v19 == NULL), 0)) {
            v20 = *(uint32_u *)&local_194[16];
        } else {
            *(uint32_u *)&local_194[8] = v19->f0x8_32;
            v21 = v19->f0x10_32;
            *(uint32_u *)&local_194[16] = v21;
            *(uint32_u *)&local_194[40] = v19->f0x18_32;
            v20 = v21;
        }
        *(uint64_u *)local_164 = 0xb0000000b;
        *(v256_u *)&local_164[8] = v256(0, 0, 0, 0);
        *(v256_u *)&local_164[20] = v256(0, 0, 0, 0);
        sub_140f08230(a2, v17, 0x12110fe4, v20, ((uint64_t)(local_164)), 0);
        v22 = (struct s_140f07e30_39 *)v17->f0x28_64;
        if (v22 == NULL) {
            v23 = 0;
        } else {
            v24 = (struct s_140f07e30_40 *)v22->f0x28_64;
            if (v24 == NULL) {
                v23 = 0;
            } else {
                v23 = v24->f0x20_32;
            }
        }
        v25 = *(uint64_u *)&local_164[28];
        *(uint32_u *)&local_194[12] = v23;
        *(uint64_u *)&local_194[28] = v25;
    }
    v26 = *(uint32_u *)&local_194[4];
    if (v26 == 0) {
        return (void *)a1->f0x30_64;
    }
    v27 = 0;
    v28 = 0;
    for (;;) {
        v29 = v27 << 2;
        v30 = *(uint32_u *)(local_1c8 + v29 + 60);
        v31 = (uint64_t)a1 + v29 + 8;
        if (*(uint32_u *)v31 != v30) {
            *(uint32_u *)v31 = v30;
            v27 = v27 + 1;
            if (v27 == v26) break;
            v28 = 1;
        } else {
            v27 = v27 + 1;
            if (v26 == v27) {
                if ((v28 & 1) != 0) break;
                return (void *)a1->f0x30_64;
            }
        }
    }
    a1->f0x30_64 = 0;
    v32 = (void *)sub_140f08590(v9, ((struct s_140001550_33 *)(local_194)));
    if (v32 != NULL) {
        v33 = sub_145cad7e0(v32);
        if (v33 != 0) {
            a1->f0x30_64 = v33;
        }
    }
    return (void *)a1->f0x30_64;
}

void sub_140f08130(struct s_140f08130_0 *a1, struct s_140f08130_1 *a2, struct s_140f08130_2 *a3)
{
    uint32_t v1, v2;
    uint64_t v3;
    void *v4;
    struct s_140ce4750_0 *v5;
    uint8_t local_88[88];

    v1 = a1->f0x58_32;
    if (v1 - 1 > 9) {
        return;
    }
    v2 = a3->f0x4_32;
    if (v2 <= 9) {
        v3 = (uint64_t)v2 << 2;
        memset(((char *)((void *)a3)) + v3 + 8, 0, 40 - v3);
    }
    a3->f0x4_32 = 10;
    v4 = ((char *)((void *)a1)) + 8;
    v5 = (struct s_140ce4750_0 *)sub_144f96a30(a2->f0x88_64);
    if (v5 != NULL) {
        sub_14110e510(v5, v4, ((char *)((void *)a3)) + 8, v1);
        sub_143660630(a1, a2, a3, v5);
        sub_143658580(((struct s_14005bce0_47 *)(v5))); return;
    }
    ((struct class_146484690 *)((struct class_146484690 *)local_88))->ctor();
    sub_1450e0be0(a2, local_88);
    sub_14110e510(((struct class_146484690 *)(local_88)), v4, ((char *)((void *)a3)) + 8, a1->f0x58_32);
    sub_143660630(a1, a2, a3, ((struct class_146484690 *)(local_88)));
    sub_1450e0bd0(a2);
    ((struct class_146484690 *)((struct class_146484690 *)local_88))->dtor();
    return;
}

void sub_140f08230(struct s_140f08230_0 *a1, struct s_140f08230_1 *a2, uint32_t a3, uint32_t a4, uint64_t a5, uint64_t a6)
{
    struct s_140f08230_32 *v1;
    uint64_t v2;
    struct s_140f08230_33 *v3;
    uint32_t v4;
    struct s_140f08230_34 *v5;
    uint8_t local_138[258];

    v1 = (struct s_140f08230_32 *)a5;
    v2 = a6;
    v1->f0x8_32 = a3;
    v3 = (struct s_140f08230_33 *)a2->f0x28_64;
    if (v3 == NULL) {
        v4 = 0;
    } else {
        v5 = (struct s_140f08230_34 *)v3->f0x28_64;
        if (v5 == NULL) {
            v4 = 0;
        } else {
            v4 = v5->f0x20_32;
        }
    }
    v1->f0xc_32 = v4;
    v1->f0x14_32 = (uint32_t)sub_140bcf100(a1->f0x9c_32, 0);
    v1->f0x18_32 = a4 != 0 ? a4 : 0xde37f72e;
    v1->f0x1c_64 = 0;
    if (v2 == 0) {
        v2 = ((uint64_t)(sub_1416e71b0()));
        if (v2 == 0) {
            return;
        }
    }
    *(uint16_u *)local_138 = 0;
    *(uint8_t *)&local_138[2] = 1;
    *(v256_u *)&local_138[8] = v256(0, 0, 0, 0);
    *(v256_u *)&local_138[40] = v256(0, 0, 0, 0);
    *(uint16_u *)&local_138[72] = 0;
    *(v256_u *)&local_138[80] = v256(0, 0, 0, 0);
    *(uint32_u *)&local_138[112] = 0;
    *(v256_u *)&local_138[216] = v256(0, 0, 0, 0);
    *(v256_u *)&local_138[120] = v256(0, 0, 0, 0);
    *(v256_u *)&local_138[152] = v256(0, 0, 0, 0);
    *(v256_u *)&local_138[184] = v256(0, 0, 0, 0);
    *(v256_u *)&local_138[226] = v256(0, 0, 0, 0);
    sub_144ed0120(local_138, 0, a1);
    sub_144ed0120(local_138, 1, ((void *)(a2->f0x340_64)));
    sub_14366ee80(((struct s_140007de0_32 *)(v2 + 80)), ((struct s_1400763f0_34 *)(local_138)), ((struct s_140001550_33 *)(v1)), 1);
    return;
}

void sub_140f08360(struct s_1453fe5d0_0 *a1, struct s_140f08360_1 *a2, uint32_t a3, struct s_1408d7f90_1 *a4)
{
    if (__builtin_expect(!!(a1 == NULL || a2 == NULL), 0)) {
        return;
    }
    sub_1453fe500(a1, a3, a4);
    sub_1408d7fc0(a2, a4);
    sub_1408d7f90(a2->f0x9c_32, a4); return;
}

int8_t sub_140f083b0(void *a1, struct s_140f083b0_1 *a2, uint32_t a3)
{
    void *v1, *v6, *v7, *v8, *v9, *v12, *v15;
    uint64_t v2;
    v256_t v3, v4, v5, v18, v19, v20;
    uint128_t v10, v11, v13, v14, v16, v17;

    if (__builtin_expect(!!(a3 == 1), 0)) {
        v1 = (void *)a2->f0x10_64;
        if (v1 != NULL) goto L_b2;
        v2 = 8;
    } else {
        v1 = (void *)a2->f0x8_64;
        if (v1 != NULL) goto L_b2;
        v2 = 16;
    }
    v1 = *(ptr_u *)(((char *)((void *)a2)) + v2);
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        return 0;
    }
    v3 = *(v256_u *)v1;
    v4 = *(v256_u *)(((char *)(v1)) + 32);
    v5 = *(v256_u *)(((char *)(v1)) + 96);
    v6 = ((char *)(a1)) + 64;
    *(v256_u *)v6 = *(v256_u *)(((char *)(v1)) + 64);
    v7 = ((char *)(a1)) + 32;
    *(v256_u *)v7 = v4;
    v8 = ((char *)(a1)) + 96;
    *(v256_u *)v8 = v5;
    *(v256_u *)a1 = v3;
    v9 = ((char *)(a1)) + 48;
    v10 = *(uint128_t *)v9;
    v11 = *(uint128_t *)v7;
    *(uint128_t *)v9 = v_shuffle32x4(v10, v10 ^ u128(0x8000000080000000, 0x8000000080000000), 4, 5, 2, 3);
    *(uint128_t *)v7 = v_shuffle32x4(v11, v11 ^ u128(0x8000000080000000, 0x8000000080000000), 0, 1, 6, 3);
    v12 = ((char *)(a1)) + 80;
    v13 = *(uint128_t *)v12;
    v14 = *(uint128_t *)v6;
    *(uint128_t *)v12 = v_shuffle32x4(v13, v13 ^ u128(0x8000000080000000, 0x8000000080000000), 4, 5, 2, 3);
    *(uint128_t *)v6 = v_shuffle32x4(v14, v14 ^ u128(0x8000000080000000, 0x8000000080000000), 0, 1, 6, 3);
    v15 = ((char *)(a1)) + 112;
    v16 = *(uint128_t *)v15;
    *(uint128_t *)v15 = v_shuffle32x4(v16, v16 ^ u128(0x8000000080000000, 0x8000000080000000), 4, 5, 2, 3);
    v17 = *(uint128_t *)v8;
    *(uint128_t *)v8 = v_shuffle32x4(v17, v17 ^ u128(0x8000000080000000, 0x8000000080000000), 0, 1, 6, 3);
    return 1;
L_b2:
    v18 = *(v256_u *)v1;
    v19 = *(v256_u *)(((char *)(v1)) + 32);
    v20 = *(v256_u *)(((char *)(v1)) + 64);
    *(v256_u *)(((char *)(a1)) + 96) = *(v256_u *)(((char *)(v1)) + 96);
    *(v256_u *)(((char *)(a1)) + 64) = v20;
    *(v256_u *)(((char *)(a1)) + 32) = v19;
    *(v256_u *)a1 = v18;
    return 1;
}

void sub_140f084c0(struct s_140f084c0_0 *a1, void *a2, void *a3, uint32_t a4)
{
    struct s_140f084c0_32 *v1;
    struct s_140f084c0_33 *v2;
    uint64_t v3;
    void *v4;
    uint128_t local_c8;
    uint8_t local_b8[128];

    v1 = (struct s_140f084c0_32 *)sub_144db7a60(((struct s_140214df0_32 *)(a1->f0x10_64)));
    v2 = (struct s_140f084c0_33 *)sub_144d9f7c0(v1->f0x9c_32);
    if (v2 != NULL) {
        v3 = ((uint64_t)(sub_140d74a50(v2->f0x1ea8_32, v2->f0x1eb0_64)));
        if (v3 != 0) {
            sub_140f063b0(local_b8);
            if ((uint8_t)sub_140f063f0(local_b8, v1, a4 != 0x7d177861) != 0) {
                v4 = (void *)(v3 + 688);
                sub_141fd1d20(v4, local_b8, ((struct s_1400016d0_33 *)(sub_144db7a60(((struct s_140214df0_32 *)(a1->f0x10_64))))));
                local_c8 = *(uint128_t *)a3;
                sub_144985630(a2, v4, &local_c8);
            }
        }
    }
    return;
}

void *sub_140f08590(void *a1, struct s_140f08590_1 *a2)
{
    uint32_t v1;
    void *v2;
    uint64_t v3;
    uint8_t local_68[8];
    uint8_t local_60[40];
    uint8_t local_38[32];

    *(uint64_u *)local_68 = 10;
    v1 = a2->f0x4_32;
    if (v1 != 0) {
        v2 = ((char *)((void *)a2)) + 8;
        v3 = (uint64_t)v1 << 2;
        if (v1 >= 11) {
            *(uint32_u *)local_68 = v1;
        }
        memcpy(local_60, v2, v3);
        *(uint32_u *)&local_68[4] = v1;
    }
    *(v256_u *)local_38 = v256(0, 0, 0, 0);
    return (void *)sub_14365a030(((struct s_14365a030_0 *)(((char *)(a1)) + 16)), local_68, ((struct s_140007b80_0 *)(local_38)));
}

int32_t sub_140f08600(struct s_140f08600_0 *a1, uint8_t a2)
{
    struct s_144db7a60_0 *v1;
    struct s_140f08600_32 *v2;
    struct s_140f08600_33 *v3;
    struct s_140f08600_34 *v4;
    void *v5;
    uint64_t v6;
    uint8_t v7;
    struct s_140f08600_35 *v8;
    uint32_t v9;
    struct s_140f08600_36 *v10;
    struct s_140f08600_37 *v11;
    struct s_1417ea270_0 *v12;
    uint8_t local_a8[128];

    v1 = (struct s_144db7a60_0 *)a1->f0x10_64;
    v2 = (struct s_140f08600_32 *)sub_144db7a60(v1);
    if (__builtin_expect(!!(a2 == 0), 1)) {
        if (__builtin_expect(!!((uint8_t)sub_140f06320(v1) != 0), 1)) {
            v3 = (struct s_140f08600_33 *)sub_144d9f7c0(v2->f0x9c_32);
            if (v3 == NULL) {
                v1 = NULL;
            } else {
                v4 = (struct s_140f08600_34 *)v3->f0x1eb0_64;
                if (v4 == NULL) {
                    v1 = NULL;
                } else {
                    v5 = (void *)v4->f0x20_64;
                    if (v5 == NULL) {
                        v1 = NULL;
                    } else {
                        v1 = (struct s_144db7a60_0 *)(uint64_t)(uint8_t)sub_145272f60(((char *)(v5)) + 24, 4, 3);
                    }
                }
            }
            sub_140f063b0(local_a8);
            if ((uint8_t)sub_140f063f0(local_a8, ((struct s_140001440_32 *)(sub_144db7a60(((struct s_140214df0_32 *)(a1->f0x10_64))))), (uint32_t)(uint64_t)v1) != 0) {
                return 0;
            }
        }
    }
    v6 = ((uint64_t)(class_1462e6510__vf36((struct class_1462e6510 *)sub_144db7a60(((struct s_140214df0_32 *)(a1->f0x10_64))))));
    if (v6 == 0) {
        return 0;
    }
    v7 = *(uint8_t *)(v6 + *(uint8_t *)&g_14abc3b60 + 192);
    if (v7 == 255) {
        return 0;
    }
    v8 = ((struct s_1400cf4b0_33 *)(*(ptr_u *)(v6 + ((uint64_t)v7 << 3) + 16)));
    if (v8 == NULL) {
        return 0;
    }
    if ((uint8_t)sub_140a6c450(((struct s_1401ef860_0 *)(v8->f0x20_64)), 0x82e3d1fc) == 0) {
        return 0;
    }
    v9 = ((uint64_t)v1 & 0xffffffffffffff00) | 1;
    if ((uint8_t)sub_144f3a020(v2->f0x9c_32, 1) != 0) {
        return v9;
    }
    if ((uint8_t)sub_144e238f0(v2->f0x9c_32) != 0) {
        return v9;
    }
    v10 = (struct s_140f08600_36 *)sub_14523f8e0(((void *)(a1->f0x10_64)));
    if (v10 == NULL) {
        return v9;
    }
    v11 = (struct s_140f08600_37 *)sub_144985aa0(((struct s_144985aa0_0 *)(v10->f0x20_64)));
    if (v11 == NULL) {
        return v9;
    }
    v12 = (struct s_1417ea270_0 *)v11->f0xb8_64;
    sub_1417ea270(v12, ((struct s_1402018a0_1 *)(sub_1403dde50(((void *)(a1->f0x10_64))))), 0);
    return v9;
}
