#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_14300af80.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/streaming/streaming_140006180.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/audio/audio_140007c20.h"
#include "americas/src/sub_story/game/stats/stats_140007d30.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/renderer/renderer_14002fb50.h"
#include "americas/src/sub_story/game/scene/scene_140038eb0.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/audio/audio_1400746e0.h"
#include "americas/src/sub_story/game/audio/audio_14007a980.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/renderer/bumpTexture.h"
#include "americas/src/sub_story/game/audio/audio_1400f3720.h"
#include "americas/src/sub_story/game/camera/camera_1401167b0.h"
#include "americas/src/sub_story/game/physics/physics_1401dda30.h"
#include "americas/src/sub_story/game/system/system_1401ebae0.h"
#include "americas/src/sub_story/game/camera/camera_1402e5390.h"
#include "americas/src/sub_story/game/audio/audio_140323580.h"
#include "americas/src/sub_story/game/task/ai_1403f7e30.h"
#include "americas/src/sub_story/game/vfx/vfx_14041bc50.h"
#include "americas/src/sub_story/game/task/ai_140547ce0.h"
#include "americas/src/sub_story/game/script/script_140890530.h"
#include "americas/src/sub_story/game/streaming/streaming_1408fdfa0.h"
#include "americas/src/sub_story/game/streaming/streaming_140a0a0c0.h"
#include "americas/src/sub_story/game/audio/audio_140adf130.h"
#include "americas/src/sub_story/game/camera/camera_140b271e0.h"
#include "americas/src/sub_story/game/peds/peds_140ca4970.h"
#include "americas/src/sub_story/game/task/ai_140ee88b0.h"
#include "americas/src/sub_story/game/streaming/streaming_14128a290.h"
#include "americas/src/sub_story/game/audio/audio_141564050.h"
#include "americas/src/sub_story/game/animation/animation_1416ff9f0.h"
#include "americas/src/sub_story/game/scene/scene_1418571c0.h"
#include "americas/src/sub_story/game/script/script_141bdd8e0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_142077260.h"
#include "americas/src/sub_story/game/physics/physics_14208b520.h"
#include "americas/src/sub_story/game/renderer/renderer_1427502a0.h"
#include "americas/src/sub_story/game/scene/scene_142969ad0.h"
#include "americas/src/sub_story/game/renderer/renderer_142982290.h"
#include "americas/src/sub_story/game/peds/peds_142db3fc0.h"
#include "americas/src/sub_story/game/peds/peds_142dbbbe0.h"
#include "americas/src/sub_story/game/camera/camera_1437cfbc0.h"
#include "americas/src/sub_story/game/peds/peds_1437e81f0.h"
#include "americas/src/sub_story/game/peds/peds_1437e8260.h"
#include "americas/src/sub_story/game/system/system_143af9fe0.h"
#include "americas/src/sub_story/game/task/ai_143be4ac0.h"
#include "americas/src/sub_story/game/task/ai_143be4be0.h"
#include "americas/src/sub_story/game/task/ai_143be5190.h"
#include "americas/src/sub_story/game/task/ai_143be9d50.h"
#include "americas/src/sub_story/game/scene/scene_143bfbfa0.h"
#include "americas/src/sub_story/game/peds/peds_143c92060.h"
#include "americas/src/sub_story/game/audio/audio_1440b7190.h"
#include "americas/src/sub_story/game/vfx/vfx_1440ca4c0.h"
#include "americas/src/sub_story/game/peds/peds_1440d1930.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/peds/peds_144da1090.h"
#include "americas/src/sub_story/game/physics/physics_144db77b0.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/peds/peds_144e29d40.h"
#include "americas/src/sub_story/game/peds/peds_144e2a0d0.h"
#include "americas/src/sub_story/game/peds/peds_144e3bfa0.h"
#include "americas/src/sub_story/game/peds/peds_144e3f970.h"
#include "americas/src/sub_story/game/peds/peds_144e404f0.h"
#include "americas/src/sub_story/game/audio/audio_144e4c850.h"
#include "americas/src/sub_story/game/scene/scene_144e634f0.h"
#include "americas/src/sub_story/game/physics/physics_144e688c0.h"
#include "americas/src/sub_story/game/peds/peds_144e8b4f0.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/system/system_144ebf810.h"
#include "americas/src/sub_story/game/peds/peds_144ed8740.h"
#include "americas/src/sub_story/game/scene/scene_144eda0b0.h"
#include "americas/src/sub_story/game/physics/physics_144ee3000.h"
#include "americas/src/sub_story/game/audio/audio_144ef36c0.h"
#include "americas/src/sub_story/game/scene/scene_144efd450.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/peds/peds_144faf080.h"
#include "americas/src/sub_story/game/scene/scene_144fb1a90.h"
#include "americas/src/sub_story/game/peds/peds_144fe4920.h"
#include "americas/src/sub_story/game/streaming/streaming_144ffea40.h"
#include "americas/src/sub_story/game/audio/audio_145026220.h"
#include "americas/src/sub_story/game/task/ai_1450bb4a0.h"
#include "americas/src/sub_story/game/scene/scene_1450d8ed0.h"
#include "americas/src/sub_story/game/task/ai_1450e1d70.h"
#include "americas/src/sub_story/game/peds/peds_1451b7e20.h"
#include "americas/src/sub_story/game/renderer/renderer_1452ff370.h"
#include "americas/src/sub_story/game/task/ai_145310cd0.h"
#include "americas/src/sub_story/game/scene/scene_1453fe500.h"
#include "americas/src/sub_story/game/renderer/renderer_145461e90.h"
#include "americas/src/sub_story/game/text/text_14547cdc0.h"
#include "americas/src/sub_story/game/vfx/vfx_1454bc500.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

uint64_t sub_14300af80(struct s_14300af80_0 *a1, struct s_14300b8a0_0 *a2, uint64_t a3, struct s_14300af80_3 *a4, uint64_t a5, uint32_t a6, uint64_t a7, uint8_t a8, uint64_t a9, uint32_t a10, uint32_t a11, uint64_t a12, uint8_t a13)
{
    uint128_t v1, v19, v20, v21, v22, v23, v24, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36,
        v37, v38, v39, v40, v41, v42, v43, v44, v45, v51, v52, v53, v54, v55, v56, v57, v59, v60, v61,
        v62, v63, v64, v65, v66, v68, v69, v70, v71, v72, v73, v74, v75, v76, v77, v78, v79, v80, v81,
        v82, v83, v84, v85, v86, v87, v88, v89, v90, v91, v92, v93, v94, v95, v96, v97, v98, v99, v100,
        v101, v102, v103, v104, v105, v106, v107, v108, v109, v110, v111, v112, v113, v114, v115, v116,
        v117, v118, v119, v120, v121, v122, v123, v124, v125, v126, v127;
    uint8_t v2, v3;
    void *v4, *v9, *v13, *v18;
    uint32_t v5, v14, v16, v17, v128;
    struct s_14300af80_33 *v6;
    struct s_14300af80_34 *v7;
    struct s_14300af80_35 *v8;
    int16_t v10;
    uint64_t v11, v12, v25, v46, v47, v50;
    uint16_t v15, v49;
    struct s_14300af80_32 *v48;
    struct s_14300b8a0_1 *v58;
    float v67;
    uint64_t local_1f8;
    uint32_t local_1ec;
    uint8_t local_1e8[80];
    uint8_t local_198[64];
    uint8_t local_158[64];
    uint8_t local_118[64];

    v1 = a10;
    v2 = a13;
    v3 = a8;
    v4 = (void *)a7;
    v5 = a6;
    local_1f8 = a3;
    if (a4 == NULL) {
        v6 = (struct s_14300af80_33 *)a5;
        if (((v6 == NULL) | (v3 != 2)) != 0) goto L_14300b13f;
        *(ptr_u *)&local_1e8[64] = a2;
        v7 = (struct s_14300af80_34 *)local_1f8;
        *(ptr_u *)&local_1e8[72] = a1;
        local_1ec = 0xffffffff;
        v8 = (struct s_14300af80_35 *)sub_144da1090(v7, v5, local_118);
        v9 = (void *)v6->f0x20_64;
        v10 = (uint16_t)sub_1400b8cd0(v9, v6->f0x34_16, v7->f0x18_64, v8->f0x1c_32);
        v11 = (int64_t)v10 * 112;
        sub_1400746e0(v7, *(uint32_u *)(v9 + v11 + 8), &local_1ec);
        if (v10 == -1) {
            v12 = 0xffff;
        } else {
            v12 = *(uint16_u *)(v6->f0x20_64 + v11 + 26);
        }
        v13 = (void *)v6->f0x28_64;
        v14 = a6;
        v15 = *(uint16_u *)(v13 + ((uint32_t)(v12 * 5) << 4) + 74);
        v16 = local_1ec;
        a1 = *(ptr_u *)&local_1e8[72];
        a2 = *(ptr_u *)&local_1e8[64];
        v17 = (uint64_t)*(uint16_u *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)(v6->f0x10_64 + 32) + 112) + ((uint64_t)v15 << 3)) + 18) * 5;
        v18 = v13 + (v17 << 4);
        v19 = *(uint128_t *)v18;
        v20 = *(uint32_u *)(v18 + 12);
        v21 = v_shuffle32x4(v20, v20, 0, 0, 0, 0);
        v22 = v_fadd32x4(v19, v19);
        v23 = v_shuffle32x4(v19, v19, 1, 2, 4, 7);
        v24 = v_shuffle32x4(v19, v19, 2, 0, 5, 7);
        v25 = *(uint64_u *)(*(uint64_u *)(*(uint64_u *)(a9 + 8) + 32) + 120) + ((uint32_t)v15 << 6);
        v26 = *(uint128_t *)v25;
        v27 = v_shuffle32x4(v22, v22, 1, 2, 4, 7);
        v28 = v_shuffle32x4(v22, v22, 2, 0, 5, 7);
        v29 = v_fmuladd32x4(v_fneg32x4(v21), v28, v_fmul32x4(v23, v22));
        v30 = v_fmuladd32x4(v24, v22, v_fmul32x4(v27, v21));
        v31 = v_fmuladd32x4(v_fneg32x4(v28), v24, v_fneg32x4(v_fmuladd32x4(v23, v27, u128(0xbf800000bf800000, 0xbf800000bf800000))));
        v32 = (uint32_t)v30;
        v33 = v_shuffle32x4(v_shuffle32x4(v31, v30, 0, 5, 2, 3), v_shuffle32x4(v30, v29, 0, 5, 2, 3), 0, 4, 1, 5);
        v34 = v_fmul32x4(v_shuffle32x4(v1, v1, 0, 0, 0, 0), *(uint128_u *)(v18 + 16) ^ u128(0x8000000080000000, 0x8000000080000000));
        v35 = v_shuffle32x4(v29, v31, 0, -1, 5, -1);
        v36 = (uint32_t)v34;
        v37 = (uint32_t)v29;
        v38 = (uint32_t)v31;
        v39 = *(uint128_t *)(v25 + 32);
        v40 = v_fmuladd32x4(v_shuffle32x4(v_shuffle32x4(v29, v31, 2, 6, 3, 7), v_shuffle32x4(v30, 0, 2, 6, 3, 7), 0, 4, 1, 5), v_shuffle32x4(v34, v34, 2, 2, 6, 6), v_fmuladd32x4(v_shuffle32x4(v33, v35, 2, 6, 3, 7), v_shuffle32x4(v34, v34, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v33, v35, 0, 4, 1, 5), v_shuffle32x4(v36, v36, 0, 0, 0, 0))));
        v41 = *(uint128_t *)(v25 + 16);
        v42 = (uint32_t)v40;
        *(uint128_t *)&local_1e8[48] = v_fmuladd32x4(v39, v_shuffle32x4(v40, v40, 2, 2, 6, 6), v_fmuladd32x4(v41, v_shuffle32x4(v40, v40, 1, 1, 5, 5), v_fmuladd32x4(v26, v_shuffle32x4(v42, v42, 0, 0, 0, 0), *(uint128_u *)(v25 + 48))));
        v43 = v_fmuladd32x4(v39, v_shuffle32x4(v32, v32, 0, 0, 0, 0), v_fmuladd32x4(v41, v_shuffle32x4(v37, v37, 0, 0, 0, 0), v_fmul32x4(v26, v_shuffle32x4(v38, v38, 0, 0, 0, 0))));
        v44 = v_fmuladd32x4(v39, v_shuffle32x4(v31, v31, 2, 2, 6, 6), v_fmuladd32x4(v41, v_shuffle32x4(v30, v30, 2, 2, 6, 6), v_fmul32x4(v26, v_shuffle32x4(v29, v29, 2, 2, 6, 6))));
        v45 = v_fmuladd32x4(v39, v_shuffle32x4(v29, v29, 1, 1, 5, 5), v_fmuladd32x4(v41, v_shuffle32x4(v31, v31, 1, 1, 5, 5), v_fmul32x4(v26, v_shuffle32x4(v30, v30, 1, 1, 5, 5))));
    } else {
        v46 = sub_144ee3c10(a4, v5);
        if ((uint16_t)v46 != 0xffff) {
            if ((uint8_t)sub_144e3f970(a4->f0x170_64, (uint16_t)v46) != 0) {
                return 0;
            }
        }
        if (v3 != 2) goto L_14300b13f;
        local_1ec = 0xffffffff;
        v47 = sub_144ee3c10(a4, v5);
        if ((uint16_t)v47 == 0xffff) {
            v48 = (struct s_14300af80_32 *)a4->f0x170_64;
            if (v48 != NULL) {
                if ((int16_t)v48->f0x154_16 >= 1) {
                    v49 = *(uint16_u *)(v48->f0x158_64 + 8);
                    if (v49 != 0xffff) {
                        v47 = v49;
                        goto L_b9;
                    }
                }
                *(uint128_t *)&local_1e8[48] = 0;
                v43 = 0x3f800000;
                v44 = u128(0x3f800000, 0x0);
                v45 = 0x3f80000000000000;
                v16 = 0xffffffff;
                v14 = v5;
                goto L_b13;
            }
            v47 = 0;
        }
    L_b9:
        v50 = sub_144fb1a90(a4, (uint16_t)v47);
        sub_1452ff370(a4, (uint32_t)v50, local_1e8);
        v43 = *(uint128_t *)local_1e8;
        v44 = *(uint128_t *)&local_1e8[32];
        v45 = *(uint128_t *)&local_1e8[16];
        v16 = v50;
        v14 = v5;
    }
L_b13:
    v51 = v_shuffle32x4(v1, v1, 0, 0, 0, 0);
    v52 = v_fmul32x4(v43, v51);
    v53 = v_fmul32x4(v44, v51);
    v54 = v_fmul32x4(v45, v51);
    *(uint128_t *)local_1e8 = v52;
    *(uint128_t *)&local_1e8[16] = v54;
    *(uint128_t *)&local_1e8[32] = v53;
    if (v16 == v14) {
        v55 = *(uint128_u *)local_1e8;
        v56 = *(uint128_u *)&local_1e8[16];
        *(uint128_u *)(v4 + 32) = *(uint128_u *)&local_1e8[32];
        v57 = *(uint128_u *)&local_1e8[48];
        *(uint128_u *)v4 = v55;
        *(uint128_u *)(v4 + 16) = v56;
        *(uint128_u *)(v4 + 48) = v57;
        goto L_b21;
    }
    v58 = (struct s_14300b8a0_1 *)local_1f8;
    sub_14300b8a0(a2, v58, v16, local_118, v2);
    sub_14300b8a0(a2, v58, v14, local_198, v2);
    v59 = *(uint128_t *)local_118;
    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v59, 0)) & 7) == 0) {
        v60 = 0;
        v61 = 0;
        v62 = 0;
        v63 = 0;
    } else {
        v64 = *(uint128_t *)&local_118[16];
        v65 = *(uint128_t *)&local_118[32];
        v66 = *(uint32_u *)&local_198[40];
        v67 = as_f32(a11);
        v68 = v_fsub32x4(*(uint128_t *)&local_198[48], *(uint128_u *)&local_118[48]);
        v69 = v_shuffle32x4(v59, v59, 1, 2, 4, 7);
        v70 = v_shuffle32x4(v59, v59, 2, 0, 5, 7);
        v71 = v_shuffle32x4(v64, v64, 2, 0, 5, 7);
        v72 = v_shuffle32x4(v64, v64, 1, 2, 4, 7);
        v73 = v_shuffle32x4(v65, v65, 2, 0, 5, 7);
        v74 = v_shuffle32x4(v65, v65, 1, 2, 4, 7);
        v75 = v_fmuladd32x4(v_fneg32x4(v72), v70, v_fmul32x4(v71, v69));
        v76 = v_fmuladd32x4(v_fneg32x4(v74), v71, v_fmul32x4(v73, v72));
        v77 = v_fmuladd32x4(v_fneg32x4(v69), v73, v_fmul32x4(v74, v70));
        v78 = v_shuffle32x4(v_fmul32x4(v75, v65), 0, 0, 1, 2, 7);
        v79 = v_fadd32x4(v_shuffle32x4(v78, v78, 0, 2, 4, 6), v_shuffle32x4(v78, v78, 1, 3, 5, 7));
        v80 = v_fadd32x4(v_shuffle32x4(v79, v79, 0, 2, 4, 6), v_shuffle32x4(v79, v79, 1, 3, 5, 7));
        v81 = rcpps(v80);
        v82 = v_shuffle32x4(v77, 0, 0, 4, 1, 5);
        v83 = v_shuffle32x4(v76, v75, 0, 4, 1, 5);
        v84 = v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v80, v81, u128(0xbf800000bf800000, 0xbf800000bf800000))), v81, v81) & v_fcmp_une32x4(v80 ^ u128(0x8000000080000000, 0x8000000080000000), v80);
        v85 = *(uint32_u *)&local_198[24];
        v86 = v_fmul32x4(v84, v_shuffle32x4(v83, v82, 2, 6, 3, 7));
        v87 = v_fmul32x4(v84, v_shuffle32x4(v_shuffle32x4(v76, v75, 2, 6, 3, 7), v_shuffle32x4(v77, 0, 2, 6, 3, 7), 0, 4, 1, 5));
        v88 = v_fmul32x4(v_shuffle32x4(v83, v82, 0, 4, 1, 5), v84);
        v89 = *(uint32_u *)local_198;
        v90 = *(uint32_u *)&local_198[4];
        v91 = *(uint32_u *)&local_198[8];
        v92 = *(uint32_u *)&local_198[16];
        v60 = v_fmuladd32x4(v87, v_shuffle32x4(v91, v91, 0, 0, 0, 0), v_fmuladd32x4(v86, v_shuffle32x4(v90, v90, 0, 0, 0, 0), v_fmul32x4(v88, v_shuffle32x4(v89, v89, 0, 0, 0, 0))));
        v93 = *(uint32_u *)&local_198[20];
        *(uint128_t *)local_158 = v60;
        v94 = *(uint32_u *)&local_198[32];
        v62 = v_fmuladd32x4(v87, v_shuffle32x4(v85, v85, 0, 0, 0, 0), v_fmuladd32x4(v86, v_shuffle32x4(v93, v93, 0, 0, 0, 0), v_fmul32x4(v88, v_shuffle32x4(v92, v92, 0, 0, 0, 0))));
        v95 = *(uint32_u *)&local_198[36];
        *(uint128_t *)&local_158[16] = v62;
        v96 = (uint32_t)v68;
        v63 = v_fmuladd32x4(v87, v_shuffle32x4(v66, v66, 0, 0, 0, 0), v_fmuladd32x4(v86, v_shuffle32x4(v95, v95, 0, 0, 0, 0), v_fmul32x4(v88, v_shuffle32x4(v94, v94, 0, 0, 0, 0))));
        *(uint128_t *)&local_158[32] = v63;
        v61 = v_fmuladd32x4(v87, v_shuffle32x4(v68, v68, 2, 2, 6, 6), v_fmuladd32x4(v86, v_shuffle32x4(v68, v68, 1, 1, 5, 5), v_fmul32x4(v88, v_shuffle32x4(v96, v96, 0, 0, 0, 0))));
        *(uint128_t *)&local_158[48] = v61;
        if (v67 != -1.0f && (v97 = v_fsub32x4(v61, *(uint128_u *)a12), v98 = v_shuffle32x4(v_fmul32x4(v97, v97), 0, 0, 1, 2, 7), v99 = v_fadd32x4(v_shuffle32x4(v98, v98, 0, 2, 4, 6), v_shuffle32x4(v98, v98, 1, 3, 5, 7)), as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v99, v99, 0, 2, 4, 6), v_shuffle32x4(v99, v99, 1, 3, 5, 7))) > v67 * v67)) {
            sub_140ae2390(local_1f8, v16, v14, local_158);
            v60 = *(uint128_t *)local_158;
            v61 = *(uint128_t *)&local_158[48];
            v62 = *(uint128_t *)&local_158[16];
            v63 = *(uint128_t *)&local_158[32];
        }
    }
    v100 = (uint32_t)v60;
    v101 = (uint32_t)v61;
    v102 = v_fmuladd32x4(v52, v_shuffle32x4(v101, v101, 0, 0, 0, 0), *(uint128_u *)&local_1e8[48]);
    v103 = (uint32_t)v62;
    *(uint128_t *)v4 = v_fmuladd32x4(v53, v_shuffle32x4(v60, v60, 2, 2, 6, 6), v_fmuladd32x4(v54, v_shuffle32x4(v60, v60, 1, 1, 5, 5), v_fmul32x4(v52, v_shuffle32x4(v100, v100, 0, 0, 0, 0))));
    v104 = (uint32_t)v63;
    *(uint128_t *)(v4 + 16) = v_fmuladd32x4(v53, v_shuffle32x4(v62, v62, 2, 2, 6, 6), v_fmuladd32x4(v54, v_shuffle32x4(v62, v62, 1, 1, 5, 5), v_fmul32x4(v52, v_shuffle32x4(v103, v103, 0, 0, 0, 0))));
    *(uint128_t *)(v4 + 32) = v_fmuladd32x4(v53, v_shuffle32x4(v63, v63, 2, 2, 6, 6), v_fmuladd32x4(v54, v_shuffle32x4(v63, v63, 1, 1, 5, 5), v_fmul32x4(v52, v_shuffle32x4(v104, v104, 0, 0, 0, 0))));
    *(uint128_t *)(v4 + 48) = v_fmuladd32x4(v53, v_shuffle32x4(v61, v61, 2, 2, 6, 6), v_fmuladd32x4(v54, v_shuffle32x4(v61, v61, 1, 1, 5, 5), v102));
    goto L_b21;
L_14300b13f:
    sub_14300b8a0(a2, local_1f8, v5, v4, v2);
    v14 = v5;
L_b21:
    v105 = *(uint128_t *)v4;
    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v105, 0)) & 7) == 0) {
        sub_145026220(local_1f8, v14, local_1e8);
        v106 = *(uint128_t *)local_1e8;
        if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v106, 0)) & 7) != 0) {
            v107 = *(uint128_t *)a1;
            v108 = *(uint128_t *)((void *)a1 + 32);
            v109 = *(uint128_t *)((void *)a1 + 16);
            v110 = *(uint32_u *)&local_1e8[36];
            v111 = *(uint32_u *)&local_1e8[40];
            v112 = *(uint32_u *)&local_1e8[48];
            v113 = *(uint32_u *)&local_1e8[24];
            v114 = v_shuffle32x4(v107, v108, 0, 4, 1, 5);
            v115 = v_shuffle32x4(v109, 0, 0, 4, 1, 5);
            v116 = a1->f0x34_32;
            v117 = v_shuffle32x4(v_shuffle32x4(v107, v108, 2, 6, 3, 7), v_shuffle32x4(v109, 0, 2, 6, 3, 7), 0, 4, 1, 5);
            v118 = v_shuffle32x4(v114, v115, 0, 4, 1, 5);
            v119 = v_shuffle32x4(v114, v115, 2, 6, 3, 7);
            v120 = a1->f0x30_32;
            v121 = a1->f0x38_32;
            v122 = (uint32_t)v106;
            v123 = *(uint32_u *)&local_1e8[20];
            v124 = *(uint32_u *)&local_1e8[16];
            v125 = *(uint32_u *)&local_1e8[32];
            v126 = *(uint32_u *)&local_1e8[56];
            v127 = *(uint32_u *)&local_1e8[52];
            *(uint128_t *)local_1e8 = v_fmuladd32x4(v117, v_shuffle32x4(v106, v106, 2, 2, 6, 6), v_fmuladd32x4(v119, v_shuffle32x4(v106, v106, 1, 1, 5, 5), v_fmul32x4(v118, v_shuffle32x4(v122, v122, 0, 0, 0, 0))));
            *(uint128_t *)&local_1e8[16] = v_fmuladd32x4(v117, v_shuffle32x4(v113, v113, 0, 0, 0, 0), v_fmuladd32x4(v119, v_shuffle32x4(v123, v123, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v124, v124, 0, 0, 0, 0), v118)));
            *(uint128_t *)&local_1e8[32] = v_fmuladd32x4(v117, v_shuffle32x4(v111, v111, 0, 0, 0, 0), v_fmuladd32x4(v119, v_shuffle32x4(v110, v110, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v125, v125, 0, 0, 0, 0), v118)));
            *(uint128_t *)&local_1e8[48] = v_fmuladd32x4(v117, v_shuffle32x4(v126, v126, 0, 0, 0, 0), v_fneg32x4(v_fmuladd32x4(v_fneg32x4(v119), v_shuffle32x4(v127, v127, 0, 0, 0, 0), v_fmuladd32x4(v_fneg32x4(v118), v_shuffle32x4(v112, v112, 0, 0, 0, 0), v_fmuladd32x4(v117, v_shuffle32x4(v121, v121, 0, 0, 0, 0), v_fmuladd32x4(v119, v_shuffle32x4(v116, v116, 0, 0, 0, 0), v_fmul32x4(v118, v_shuffle32x4(v120, v120, 0, 0, 0, 0))))))));
            *(uint128_u *)v4 = *(uint128_u *)local_1e8;
            *(uint128_u *)(v4 + 16) = *(uint128_u *)&local_1e8[16];
            *(uint128_u *)(v4 + 32) = *(uint128_u *)&local_1e8[32];
            *(uint128_u *)(v4 + 48) = *(uint128_u *)&local_1e8[48];
        }
        v105 = *(uint128_t *)v4;
    }
    v128 = movemask32x4(v_fcmp_oeq32x4(v105, 0));
    return ((uint64_t)v128 & 0xffffffffffffff00) | (uint8_t)((~(uint8_t)v128 & 7) != 0);
}

void sub_14300b8a0(struct s_14300b8a0_0 *a1, struct s_14300b8a0_1 *a2, int32_t a3, void *a4, uint8_t a5)
{
    uint8_t v1;
    uint64_t v2;
    uint128_t v3, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v19, v20, v21, v22, v24;
    void *v4;
    bool v18, v23;
    uint8_t local_a0[16];
    uint8_t local_90[16];

    if (a1 == NULL) {
        if (a2 != NULL) {
            if ((int32_t)a2->f0x1d4_32 > a3) {
                sub_144ec0a70(a2, (uint32_t)a3, a4);
                goto L_14300b97e;
            }
        }
        *(uint64_u *)a4 = 0x3f800000;
        *(uint64_u *)(a4 + 8) = 0;
        *(uint64_u *)(a4 + 16) = 0x3f80000000000000;
        *(uint64_u *)(a4 + 24) = 0;
        *(uint64_u *)(a4 + 32) = 0;
        *(uint64_u *)(a4 + 40) = 0x3f800000;
        *(uint128_t *)(a4 + 48) = 0;
    } else {
        v1 = a5;
        v2 = sub_144db7870(a1->f0x8_64);
        *(uint8_t *)local_a0 = 0;
        *(uint8_t *)&local_a0[8] = 0;
        if (v1 != 0) {
            sub_14300bc10(local_a0, v2 + 144);
        }
        sub_14547cdc0(a1, local_90);
        if (*(int32_u *)(*(uint64_u *)&local_90[8] + 468) <= a3) {
            *(uint64_u *)a4 = 0x3f800000;
            *(uint64_u *)(a4 + 8) = 0;
            *(uint64_u *)(a4 + 16) = 0x3f80000000000000;
            *(uint64_u *)(a4 + 24) = 0;
            *(uint64_u *)(a4 + 32) = 0;
            *(uint64_u *)(a4 + 40) = 0x3f800000;
            *(uint128_t *)(a4 + 48) = 0;
        } else {
            sub_1453fe500(local_90, (uint32_t)a3, a4);
        }
        sub_144e2aa90(local_90);
        if (*(uint8_t *)local_a0 == 1) {
            sub_140323580(*(uint64_u *)&local_a0[8]);
        }
    }
L_14300b97e:
    v3 = *(uint128_t *)a4;
    v4 = a4 + 16;
    v5 = *(uint128_t *)v4;
    v6 = v_shuffle32x4(v5, v5, 2, 0, 5, 7);
    v7 = v_shuffle32x4(v5, v5, 1, 2, 4, 7);
    v8 = v_fmuladd32x4(v_fneg32x4(v7), v_shuffle32x4(v3, v3, 2, 0, 5, 7), v_fmul32x4(v_shuffle32x4(v3, v3, 1, 2, 4, 7), v6));
    v9 = v_fmuladd32x4(v_fneg32x4(v6), v_shuffle32x4(v8, v8, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v8, v8, 2, 0, 5, 7), v7));
    v10 = v_shuffle32x4(v_fmul32x4(v9, v9), 0, 0, 1, 2, 7);
    v11 = v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7));
    v12 = v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7));
    v13 = rsqrtps(v12);
    if ((~(uint8_t)movemask32x4(v_fcmp_olt32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v13, v13), v12), u128(0x3f0000003f000000, 0x3f0000003f000000)), v13, v13), v9) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7) != 0 || (v14 = v_shuffle32x4(v_fmul32x4(v5, v5), 0, 0, 1, 2, 7), v15 = v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7)), v16 = v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7)), v17 = rsqrtps(v16), v18 = (~(uint8_t)movemask32x4(v_fcmp_olt32x4(v_shuffle32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v17, v17), v16), u128(0x3f0000003f000000, 0x3f0000003f000000)), v17, v17), v5), 0, 0, 1, 2, 7) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7) != 0, v18) || (v19 = v_shuffle32x4(v_fmul32x4(v8, v8), 0, 0, 1, 2, 7), v20 = v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7)), v21 = v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7)), v22 = rsqrtps(v21), v23 = (~(uint8_t)movemask32x4(v_fcmp_olt32x4(v_shuffle32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v22, v22), v21), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v22, v22), v8), 0, 0, 1, 2, 7) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7) != 0, v23) || (~(uint8_t)movemask32x4(u128(0xffffffffffffffff, 0xffffffffffffffff)) & 7) != 0) {
        *(uint64_u *)a4 = 0x3f800000;
        *(uint64_u *)(a4 + 8) = 0;
        *(uint64_u *)v4 = 0x3f80000000000000;
        *(uint64_u *)(v4 + 8) = 0;
        *(uint64_u *)(a4 + 32) = 0;
        *(uint64_u *)(a4 + 40) = 0x3f800000;
        v3 = 0x3f800000;
        v5 = 0x3f80000000000000;
    }
    if ((~(uint8_t)movemask32x4(v_fcmp_olt32x4(v3 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7) == 0) {
        if ((~(uint8_t)movemask32x4(v_fcmp_olt32x4(v5 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7) == 0) {
            if ((~(uint8_t)movemask32x4(v_fcmp_olt32x4(*(uint128_u *)(a4 + 32) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7) == 0) {
                v24 = *(uint128_u *)(a4 + 48) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
                if ((~(uint8_t)movemask32x4(v_fcmp_olt32x4(v24, u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7) == 0) {
                    if ((~(uint8_t)movemask32x4(v_fcmp_olt32x4(v24, u128(0x47c3500047c35000, 0x47c3500047c35000))) & 7) == 0) {
                        return;
                    }
                }
            }
        }
    }
    *(uint64_u *)a4 = 0x3f800000;
    *(uint64_u *)(a4 + 8) = 0;
    *(uint64_u *)v4 = 0x3f80000000000000;
    *(uint64_u *)(v4 + 8) = 0;
    *(uint64_u *)(a4 + 32) = 0;
    *(uint64_u *)(a4 + 40) = 0x3f800000;
    *(uint128_t *)(a4 + 48) = 0;
    return;
}

void sub_14300bc10(struct s_14300bc10_0 *a1, struct s_14300bc10_1 *a2)
{
    uint32_t v1, v2, v5, v7, v9;
    bool v3, v6, v11, v15;
    uint64_t v4;
    int64_t v8, v10, v12, v13, v14;
    uint64_t local_38;

    if (a1->f0x0_8 == 1) {
        sub_140323580(a1->f0x8_64);
    }
    a1->f0x0_8 = 1;
    a1->f0x8_64 = (uint64_t)a2;
    v1 = a2->f0x0_32;
    for (;;) {
        if ((v1 & 0x1ff0000) == 0) {
            v2 = atomic_cas32((uint64_t)a2, v1, v1 + 1);
            v3 = v1 == v2;
            if (v1 == v2) {
                return;
            }
            v1 = v3 ? (uint64_t)v1 : (uint64_t)v2;
        } else {
            v4 = v1;
            v5 = atomic_cas32((uint64_t)a2, v1, v1 + 256);
            v6 = v1 == v5;
            if (v1 != v5) {
                v1 = v6 ? v4 : (uint64_t)v5;
                continue;
            }
            v7 = ((uint32_t)a2->f0x8_64 >> 7) & 0xffffff;
            v8 = a2->f0x8_64;
            v9 = v7;
            while (v9 != 0) {
                if (v8 < 4294967296) {
                    pause();
                    v8 = a2->f0x8_64;
                } else {
                    v10 = atomic_cas64((uint64_t)&a2->f0x8_64, (uint64_t)v8, (uint64_t)(v8 + -4294967296));
                    v11 = v8 == v10;
                    v12 = v11 ? v8 : v10;
                    if (v8 == v12) goto L_b18;
                    v8 = v12;
                }
                v9 = v9 - 1;
            }
            v13 = a2->f0x8_64;
            do {
                local_38 = v13;
                for (; v13 <= 4294967295; v13 = local_38) {
                    if ((uint8_t)sub_140006180((void *)a2 + 8, 1, &local_38) != 0) goto L_b18;
                }
                v14 = atomic_cas64((uint64_t)&a2->f0x8_64, (uint64_t)v13, (uint64_t)(v13 + -4294967296));
                v15 = v13 == v14;
                v13 = v15 ? v13 : v14;
            } while (local_38 != (uint64_t)v13);
        L_b18:
            v1 = v4;
        }
    }
}

void sub_14300bd10(struct s_14300bd10_0 *a1, uint32_t a2)
{
    uint64_t r15;
    uint64_t rsi;
    uint64_t v1, v4, v7, v9, v12, v13, v14, v16, v17, v18, v19, v29, v33, v36, v47, v52, v55, v56, v57,
        v58, v59, v68, v71, v73, v74, v75, v77, v78, v79, v80, v84, v87, v88, v93, v105, v108, v115, v124,
        v127, v131, v132, v133, v145, v149, v152, v157, v164, v170, v173, v174, v175, v176, v177, v186,
        v189, v191, v192, v193, v195, v196, v197, v198, v202, v205, v206, v209, v223, v230;
    struct s_14300bd10_33 *v2;
    uint8_t v3, v5, v41, v42, v48, v49, v61, v62, v66, v67, v109, v112, v113, v117, v126, v158, v159,
        v165, v166, v169, v179, v180, v184, v185;
    uint32_t v6, v8, v11, v20, v21, v22, v23, v25, v26, v34, v43, v44, v63, v72, v82, v90, v91, v94, v96,
        v98, v114, v119, v121, v134, v135, v137, v138, v139, v141, v142, v150, v160, v161, v181, v190,
        v200, v208, v210, v212, v214, v216, v225, v226, v231;
    uint16_t v10, v45, v50, v53, v54, v64, v69, v83, v85, v162, v167, v171, v172, v182, v187, v201, v203;
    struct s_14300bd10_35 *v15, *v125;
    bool v24, v31, v35, v37, v40, v46, v51, v60, v65, v70, v76, v81, v86, v92, v95, v100, v104, v136,
        v140, v147, v151, v153, v156, v163, v168, v178, v183, v188, v194, v199, v204, v211, v213, v218,
        v222, v224;
    void *v27, *v32, *v89, *v106, *v107, *v118, *v128, *v129, *v130, *v143, *v148, *v207;
    int64_t v28, v30, v38, v39, v97, v99, v101, v102, v103, v144, v146, v154, v155, v215, v217, v219,
        v220, v221;
    struct s_14300bd10_36 *v110;
    struct s_1401e3b80_0 *v111;
    struct s_143c92060_0 *v116;
    struct s_1437e8260_0 *v120;
    struct s_1440d3df0_0 *v122;
    struct s_14300bd10_37 *v123;
    uint128_t v227, v228, v229;
    struct s_14296a200_0 *v232;
    struct s_14208b520_0 *v233;
    uint32_t local_170;
    uint8_t local_169;
    uint8_t local_168[4];
    uint32_t local_164;
    uint32_t local_160;
    uint32_t local_15c;
    uint8_t local_158[64];
    uint128_t local_118;
    uint128_t local_108;
    uint64_t local_f0;
    uint8_t local_e8[64];
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;

    v1 = a2;
    if ((a2 & 0x280) == 0 && a1->f0x30_8 == 4) {
        v2 = (struct s_14300bd10_33 *)sub_140adfb80(a1->f0x9c_32);
        if (v2 != NULL) {
            sub_143b00180(sub_145310cd0(v2->f0x8_64), v1); return;
        }
    }
    local_15c = 0;
    *(uint64_u *)local_e8 = 0x3f800000;
    *(uint64_u *)&local_e8[8] = 0;
    *(uint64_u *)&local_e8[16] = 0x3f80000000000000;
    *(uint64_u *)&local_e8[24] = 0;
    *(uint64_u *)&local_e8[32] = 0;
    *(uint64_u *)&local_e8[40] = 0x3f800000;
    *(uint128_t *)&local_e8[48] = 0;
    local_108 = 0;
    local_118 = 0;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v3 = *(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5003);
    v4 = sub_144efd450(a1->f0x9c_32);
    v5 = (v4 != 0) & v3;
    v6 = (r15 & 0xffffffffffffff00) | v5;
    if (v5 != 1) {
        v7 = v4;
        v8 = 0;
    } else {
        v9 = v4 + 344;
        v10 = *(uint16_u *)v9;
        v11 = (rsi & 0xffffffffffffff00) | 1;
        v12 = (uint64_t)v10 & 0xff;
        if (v12 != 255) {
            v7 = (uint32_t)v12 >> 6;
            v13 = v7 << 3;
            if ((*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + v13 + 5008) >> ((uint64_t)v10 & 0x3f)) & 1) {
                v6 = 0;
                v8 = 0;
                goto L_b46;
            }
            v14 = (uint64_t)1 << ((uint8_t)v10 & 0x3f);
            v15 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
            v16 = *(uint64_u *)((void *)v15 + v13 + 5016);
            if ((v16 & v14) != 0) {
                *(uint32_u *)local_168 = v6;
                local_170 = a2;
                *(uint64_u *)((void *)v15 + 5016 + v13) = ~v14 & v16;
                v17 = (uint8_t)*(uint16_u *)v9;
                v18 = v17 * 24;
                v19 = v18 + (uint64_t)g_14a9b3708;
                v20 = atomic_add32(v19, 0xffffffff);
                v21 = v20 - 1;
                if ((uint8_t)v21 == 0) {
                    if ((v21 & 0xff0000) == 0) {
                        if ((v21 & 0xff00) != 0) {
                            v22 = *(uint32_u *)v19;
                            for (;;) {
                                v23 = atomic_cas32(v19, v22, v22 & 0xffff00ff);
                                v24 = v22 == v23;
                                v25 = v24 ? (uint64_t)v22 : (uint64_t)v23;
                                if (v22 != v23) {
                                    v22 = v25;
                                } else {
                                    break;
                                }
                            }
                            v26 = (v25 >> 8) & 0xff;
                            if (v26 != 0) {
                                v27 = (void *)g_14a9b3710 + v18;
                                v28 = *(uint64_u *)v27;
                                v29 = (uint64_t)v26 << 32;
                                *(uint64_u *)local_158 = v28;
                                for (;;) {
                                    if (v28 < 0) {
                                        if ((uint8_t)sub_1400062d0(v27, v26, local_158) != 0) break;
                                        v28 = *(uint64_u *)local_158;
                                    } else {
                                        v30 = atomic_cas64((uint64_t)v27, (uint64_t)v28, v28 + v29);
                                        v31 = v28 == v30;
                                        v28 = v31 ? v28 : v30;
                                        if (*(uint64_u *)local_158 == (uint64_t)v28) break;
                                        *(uint64_u *)local_158 = v28;
                                    }
                                }
                            }
                        }
                    } else {
                        v32 = (void *)g_14a9b3718 + v18;
                        v33 = v21;
                        for (;;) {
                            if (((uint32_t)v33 & 0xff0000) == 0) break;
                            v34 = atomic_cas32(v19, (uint32_t)v33, (uint32_t)(v33 - 0x10000));
                            v35 = (uint32_t)v33 == v34;
                            v36 = v35 ? (uint64_t)(uint32_t)v33 : (uint64_t)v34;
                            v37 = (uint32_t)v33 != v34;
                            if (v37) {
                                v33 = v36;
                            } else {
                                v38 = *(uint64_u *)v32;
                                for (;;) {
                                    *(uint64_u *)local_158 = v38;
                                    for (;;) {
                                        if (v38 > -1) {
                                            v39 = atomic_cas64((uint64_t)v32, (uint64_t)v38, (uint64_t)(v38 + 4294967296));
                                            v40 = v38 == v39;
                                            v38 = v40 ? v38 : v39;
                                            if (*(uint64_u *)local_158 == (uint64_t)v38) goto break_b180;
                                            break;
                                        }
                                        if ((uint8_t)sub_1400062d0(v32, 1, local_158) != 0) goto break_b180;
                                        v38 = *(uint64_u *)local_158;
                                    }
                                }
                            }
                        break_b180:
                            if (!v37) break;
                        }
                    }
                }
                v41 = *(uint8_t *)(v4 + 345);
                v42 = *(uint8_t *)v9;
                v43 = (uint64_t)v41 - 1;
                v44 = ((uint32_t)v41 << 8) | v42;
                v45 = atomic_cas16(v9, (uint16_t)v44, (uint16_t)((uint8_t)(-(int32_t)((uint8_t)v43 == 0) | v42) | ((uint32_t)(uint8_t)v43 << 8)));
                v46 = (uint16_t)v44 == v45;
                v47 = v46 ? (uint64_t)v44 : ((uint64_t)v44 & 0xffffffffffff0000) | v45;
                if (v46) {
                    v48 = v43;
                } else {
                    for (;;) {
                        v49 = (uint8_t)(v47 >> 8) - 1;
                        v50 = atomic_cas16(v9, (uint16_t)v47, (uint16_t)(((uint8_t)(v47 >> 8) == 1 ? 255 : (uint32_t)v47 & 0xff) | ((uint32_t)v49 << 8)));
                        v51 = (uint16_t)v47 == v50;
                        if ((uint16_t)v47 != v50) {
                            v47 = v51 ? v47 : (v47 & 0xffffffffffff0000) | v50;
                        } else {
                            v48 = v49;
                            break;
                        }
                    }
                }
                v6 = *(uint32_u *)local_168;
                if (v48 == 0) {
                    v52 = v17 << 32;
                    v53 = *(uint16_u *)&g_14a9b3dac;
                    v54 = *(uint16_u *)&g_14a9b3dae;
                    v55 = *(uint32_u *)&g_14a9b3da8;
                    do {
                        v56 = v53;
                        *(uint16_u *)(g_14a9b3d20 + (v17 << 1)) = v53;
                        v57 = (uint32_t)v55;
                        v58 = (v56 << 32) | ((uint64_t)v54 << 48) | v57;
                        v59 = atomic_cas64((uint64_t)&g_14a9b3da8, v58, (v56 << 48) | v52 | v57);
                        v60 = v58 == v59;
                        v55 = v60 ? v58 : v59;
                        v53 = v55 >> 32;
                        v54 = v55 >> 48;
                    } while (v58 != v59);
                }
                v1 = local_170;
                v11 = 0;
            }
        }
        v61 = *(uint8_t *)(v4 + 345);
        v62 = *(uint8_t *)v9;
        v63 = ((uint32_t)v61 << 8) | v62;
        v64 = atomic_cas16(v9, (uint16_t)v63, (uint16_t)(((uint32_t)(uint8_t)(v61 + 1) << 8) | v62));
        v65 = (uint16_t)v63 == v64;
        if (v65) {
            v66 = v61;
            v67 = v62;
        } else {
            v68 = v65 ? (uint64_t)v63 : ((uint64_t)v63 & 0xffffffffffff0000) | v64;
            for (;;) {
                v69 = atomic_cas16(v9, (uint16_t)v68, (uint16_t)((uint32_t)v68 + 256));
                v70 = (uint16_t)v68 == v69;
                if ((uint16_t)v68 != v69) {
                    v68 = v70 ? v68 : (v68 & 0xffffffffffff0000) | v69;
                } else {
                    break;
                }
            }
            v66 = (uint32_t)v68 >> 8;
            v67 = v68;
        }
        *(ptr_u *)&local_158[32] = a1;
        local_170 = v1;
        local_160 = v11;
        *(uint32_u *)local_168 = v6;
        if (v66 == 0) {
            for (;;) {
            continue_14300bf0e:
                v71 = *(uint64_u *)&g_14a9b3da8;
                v72 = v71 >> 32;
                if ((uint16_t)(v71 >> 32) == 64) continue;
                v73 = v71 >> 48;
                v74 = (uint32_t)(v71 + 1) | ((v73 << 32) | ((uint64_t)*(uint16_u *)(g_14a9b3d20 + (v73 << 1)) << 48));
                v75 = atomic_cas64((uint64_t)&g_14a9b3da8, v71, v74);
                v76 = v71 == v75;
                if (!v76) {
                    v77 = v76 ? v71 : v75;
                    for (;;) {
                        v72 = v77 >> 32;
                        if ((uint16_t)(v77 >> 32) == 64) goto continue_14300bf0e;
                        v78 = v77 >> 48;
                        v79 = (uint32_t)(v77 + 1) | ((v78 << 32) | ((uint64_t)*(uint16_u *)(g_14a9b3d20 + (v78 << 1)) << 48));
                        v80 = atomic_cas64((uint64_t)&g_14a9b3da8, v77, v79);
                        v81 = v77 == v80;
                        if (v77 != v80) {
                            v77 = v81 ? v77 : v80;
                        } else {
                            break;
                        }
                    }
                }
                if ((uint8_t)v72 <= 63) break;
            }
            v82 = (uint8_t)v72;
            v83 = v82 | 0x100;
            v84 = (uint32_t)v67 | 0x100;
            for (;;) {
                v85 = atomic_cas16(v9, (uint16_t)v84, v83);
                v86 = (uint16_t)v84 == v85;
                v84 = v86 ? v84 : (v84 & 0xffffffffffff0000) | v85;
                if (v86) break;
                v83 = ((uint32_t)v84 & 0xffffff00) | v82;
            }
            v67 = v72;
        } else {
            for (; v67 == 255; v67 = *(uint16_u *)v9) {
            }
        }
        v87 = (uint64_t)v67 * 24;
        v88 = v87 + (uint64_t)g_14a9b3708;
        v89 = (void *)g_14a9b3718 + v87;
        v90 = *(uint32_u *)v88;
        for (;;) {
            if ((v90 & 0x10000ff) == 0) {
                v91 = atomic_cas32(v88, v90, v90 | 0x1000000);
                v92 = v90 == v91;
                if (v90 == v91) break;
                v90 = v92 ? (uint64_t)v90 : (uint64_t)v91;
            } else {
                v93 = v90;
                v94 = atomic_cas32(v88, v90, v90 + 0x10000);
                v95 = v90 == v94;
                if (v90 != v94) {
                    v90 = v95 ? v93 : (uint64_t)v94;
                    continue;
                }
                v96 = ((uint32_t)*(uint64_u *)v89 >> 7) & 0xffffff;
                if (v96 != 0) {
                    v97 = *(uint64_u *)v89;
                    v98 = v96;
                    for (;;) {
                        if (v97 < 4294967296) {
                            pause();
                            v97 = *(uint64_u *)v89;
                        } else {
                            v99 = atomic_cas64((uint64_t)v89, (uint64_t)v97, (uint64_t)(v97 + -4294967296));
                            v100 = v97 == v99;
                            v101 = v100 ? v97 : v99;
                            if (v97 == v101) goto L_b44;
                            v97 = v101;
                        }
                        if (v98 == 1) break;
                        v98 = v98 - 1;
                    }
                }
                v102 = *(uint64_u *)v89;
                do {
                    *(uint64_u *)local_158 = v102;
                    for (; v102 <= 4294967295; v102 = *(uint64_u *)local_158) {
                        if ((uint8_t)sub_140006180(v89, 1, local_158) != 0) goto L_b44;
                    }
                    v103 = atomic_cas64((uint64_t)v89, (uint64_t)v102, (uint64_t)(v102 + -4294967296));
                    v104 = v102 == v103;
                    v102 = v104 ? v102 : v103;
                } while (*(uint64_u *)local_158 != (uint64_t)v102);
            L_b44:
                v90 = v93;
            }
        }
        a1 = *(ptr_u *)&local_158[32];
        v8 = local_160;
        v6 = *(uint32_u *)local_168;
        v7 = (uint64_t)1 << (v67 & 0x3f);
        v105 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + ((uint32_t)v67 >> 6 << 3);
        v106 = (void *)(v105 + 5016);
        *(uint64_u *)v106 = *(uint64_u *)v106 | v7;
        v107 = (void *)(v105 + 5008);
        *(uint64_u *)v107 = *(uint64_u *)v107 | v7;
        v1 = local_170;
    }
    if (v4 == 0) {
        return;
    }
L_b46:
    v108 = v4 + 332;
    v109 = *(uint8_t *)v108;
    *(uint8_t *)local_168 = v109;
    if (v109 == 0) {
        local_164 = 0xffffffff;
        v110 = NULL;
        v111 = NULL;
    } else {
        v110 = *(ptr_u *)(v4 + 16);
        v112 = a1->f0x30_8;
        local_164 = 0xffffffff;
        if (v112 != 3) {
            v113 = v112;
        } else {
            v114 = a1->f0x9c_32;
            v115 = sub_144dd7540(v114);
            v116 = (struct s_143c92060_0 *)sub_144d9f7c0(v114);
            if (v116 != NULL) {
                ((void (*)(FD_ANYARGS))sub_143c92060)(v116, (uint8_t)v1,   &v116);
            }
            if (v110 == NULL) {
                local_164 = 0xffffffff;
            } else {
                v117 = v110->f0x30_8;
                local_164 = 0xffffffff;
                if (v117 == 3) {
                    v116 = (struct s_143c92060_0 *)sub_144eb3780(v110->f0x9c_32);
                    if (v116 != NULL) {
                        v116 = (struct s_143c92060_0 *)sub_1450e1d70(v116, a1);
                        local_164 = (uint32_t)(uint64_t)v116;
                    }
                }
            }
            if (v115 != 0) {
                ((void (*)(FD_ANYARGS))sub_142dbbbe0)(v115, (uint32_t)v1, local_e8, &local_15c,   &v116);
            }
            v113 = a1->f0x30_8;
        }
        if (v113 != 2) {
            v118 = (void *)sub_144e3bfa0(a1);
            if (sub_144e8f430(v118, *(uint32_u *)&g_148efa114) != 0) {
                if ((uint8_t)sub_144ef4040(a1) == 0) {
                    *(ptr_u *)local_158 = &local_f0;
                    *(ptr_u *)&local_158[8] = (void *)sub_1427502a0;
                    *(ptr_u *)&local_158[16] = (void *)sub_1401167b0;
                    local_f0 = (uint64_t)a1;
                    *(ptr_u *)&local_158[24] = (void *)sub_140004380;
                    sub_1402e5b80(6, local_158);
                }
            }
        }
        v111 = (struct s_1401e3b80_0 *)sub_1450bb780(a1->f0x9c_32);
        if (v111 != NULL) {
            sub_143be4ac0(v111, (uint8_t)v1, &local_108, &local_118);
        }
        sub_140ee88b0(a1, (uint16_t)v1);
        if (v110 != NULL) {
            v119 = v110->f0x9c_32;
            v120 = (struct s_1437e8260_0 *)sub_140890620(v119);
            if (v120 == NULL) {
                v121 = v119;
            } else {
                sub_1437e81f0(v120, a1, (uint16_t)v1);
                v121 = v110->f0x9c_32;
            }
            v122 = (struct s_1440d3df0_0 *)sub_140548400(v121);
            if (v122 != NULL) {
                sub_1440d4150(v122, a1, (uint16_t)v1);
                v121 = v110->f0x9c_32;
            }
            v123 = (struct s_14300bd10_37 *)sub_144eda390(v121);
            if (v123 != NULL) {
                sub_141bdd8e0(v123->f0xfc_8, a1);
            }
        }
        local_169 = *(uint8_t *)v108;
        sub_140b271e0(v4, (int16_t)v1 > -1, (uint8_t)~(uint8_t)v1 >> 7, !((v1 >> 16) & 1));
    }
    if ((uint8_t)v6 != 0) {
        local_160 = v8;
        *(ptr_u *)&local_158[48] = v110;
        local_170 = v1;
        v124 = v4 + 344;
        v125 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
        v126 = *(uint16_u *)v124;
        v127 = rol64(0xfffffffffffffffe, v126 & 0x3f);
        v128 = (void *)v125 + ((uint32_t)v126 >> 6 << 3);
        v129 = v128 + 5016;
        *(uint64_u *)v129 = *(uint64_u *)v129 & v127;
        v130 = v128 + 5008;
        *(uint64_u *)v130 = *(uint64_u *)v130 & v127;
        *(ptr_u *)&local_158[56] = (void *)v125 + 5016;
        v131 = (uint8_t)*(uint16_u *)v124;
        v132 = v131 * 24;
        v133 = v132 + (uint64_t)g_14a9b3708;
        v134 = *(uint32_u *)v133;
        for (;;) {
            v135 = atomic_cas32(v133, v134, v134 & 0xfeffffff);
            v136 = v134 == v135;
            v137 = v136 ? (uint64_t)v134 : (uint64_t)v135;
            if (v134 != v135) {
                v134 = v137;
            } else {
                break;
            }
        }
        *(ptr_u *)&local_158[40] = v111;
        *(ptr_u *)&local_158[32] = a1;
        if ((v137 & 0xff0000) == 0) {
            if ((v137 & 0xff00) != 0) {
                v138 = *(uint32_u *)v133;
                for (;;) {
                    v139 = atomic_cas32(v133, v138, v138 & 0xffff00ff);
                    v140 = v138 == v139;
                    v141 = v140 ? (uint64_t)v138 : (uint64_t)v139;
                    if (v138 != v139) {
                        v138 = v141;
                    } else {
                        break;
                    }
                }
                v142 = (v141 >> 8) & 0xff;
                if (v142 != 0) {
                    v143 = (void *)g_14a9b3710 + v132;
                    v144 = *(uint64_u *)v143;
                    v145 = (uint64_t)v142 << 32;
                    *(uint64_u *)local_158 = v144;
                    for (;;) {
                        if (v144 < 0) {
                            if ((uint8_t)sub_1400062d0(v143, v142, local_158) != 0) break;
                            v144 = *(uint64_u *)local_158;
                        } else {
                            v146 = atomic_cas64((uint64_t)v143, (uint64_t)v144, v144 + v145);
                            v147 = v144 == v146;
                            v144 = v147 ? v144 : v146;
                            if (*(uint64_u *)local_158 == (uint64_t)v144) break;
                            *(uint64_u *)local_158 = v144;
                        }
                    }
                }
            }
        } else {
            v148 = (void *)g_14a9b3718 + v132;
            v149 = v137 & 0xfeffffff;
            for (;;) {
                if (((uint32_t)v149 & 0xff0000) == 0) break;
                v150 = atomic_cas32(v133, (uint32_t)v149, (uint32_t)(v149 - 0x10000));
                v151 = (uint32_t)v149 == v150;
                v152 = v151 ? (uint64_t)(uint32_t)v149 : (uint64_t)v150;
                v153 = (uint32_t)v149 != v150;
                if (v153) {
                    v149 = v152;
                } else {
                    v154 = *(uint64_u *)v148;
                    for (;;) {
                        *(uint64_u *)local_158 = v154;
                        for (;;) {
                            if (v154 > -1) {
                                v155 = atomic_cas64((uint64_t)v148, (uint64_t)v154, (uint64_t)(v154 + 4294967296));
                                v156 = v154 == v155;
                                v154 = v156 ? v154 : v155;
                                if (*(uint64_u *)local_158 == (uint64_t)v154) goto break_b97;
                                break;
                            }
                            if ((uint8_t)sub_1400062d0(v148, 1, local_158) != 0) goto break_b97;
                            v154 = *(uint64_u *)local_158;
                        }
                    }
                }
            break_b97:
                if (!v153) break;
            }
        }
        v157 = v4 + 345;
        v158 = *(uint8_t *)v157;
        v159 = *(uint8_t *)v124;
        v160 = (uint64_t)v158 - 1;
        v161 = ((uint32_t)v158 << 8) | v159;
        v162 = atomic_cas16(v124, (uint16_t)v161, (uint16_t)((uint8_t)(-(int32_t)((uint8_t)v160 == 0) | v159) | ((uint32_t)(uint8_t)v160 << 8)));
        v163 = (uint16_t)v161 == v162;
        v164 = v163 ? (uint64_t)v161 : ((uint64_t)v161 & 0xffffffffffff0000) | v162;
        a1 = *(ptr_u *)&local_158[32];
        v111 = *(ptr_u *)&local_158[40];
        if (v163) {
            v165 = v160;
        } else {
            for (;;) {
                v166 = (uint8_t)(v164 >> 8) - 1;
                v167 = atomic_cas16(v124, (uint16_t)v164, (uint16_t)(((uint8_t)(v164 >> 8) == 1 ? 255 : (uint32_t)v164 & 0xff) | ((uint32_t)v166 << 8)));
                v168 = (uint16_t)v164 == v167;
                if ((uint16_t)v164 != v167) {
                    v164 = v168 ? v164 : (v164 & 0xffffffffffff0000) | v167;
                } else {
                    v165 = v166;
                    break;
                }
            }
        }
        v110 = *(ptr_u *)&local_158[48];
        v169 = local_160;
        if (v165 == 0) {
            v170 = v131 << 32;
            v171 = *(uint16_u *)&g_14a9b3dac;
            v172 = *(uint16_u *)&g_14a9b3dae;
            v173 = *(uint32_u *)&g_14a9b3da8;
            do {
                v174 = v171;
                *(uint16_u *)(g_14a9b3d20 + (v131 << 1)) = v171;
                v175 = (uint32_t)v173;
                v176 = (v174 << 32) | ((uint64_t)v172 << 48) | v175;
                v177 = atomic_cas64((uint64_t)&g_14a9b3da8, v176, (v174 << 48) | v170 | v175);
                v178 = v176 == v177;
                v173 = v178 ? v176 : v177;
                v171 = v173 >> 32;
                v172 = v173 >> 48;
            } while (v176 != v177);
        }
        if (v169 == 0) {
            v179 = *(uint8_t *)v157;
            v180 = *(uint8_t *)v124;
            v181 = ((uint32_t)v179 << 8) | v180;
            v182 = atomic_cas16(v124, (uint16_t)v181, (uint16_t)(((uint32_t)(uint8_t)(v179 + 1) << 8) | v180));
            v183 = (uint16_t)v181 == v182;
            if (v183) {
                v184 = v179;
                v185 = v180;
            } else {
                v186 = v183 ? (uint64_t)v181 : ((uint64_t)v181 & 0xffffffffffff0000) | v182;
                for (;;) {
                    v187 = atomic_cas16(v124, (uint16_t)v186, (uint16_t)((uint32_t)v186 + 256));
                    v188 = (uint16_t)v186 == v187;
                    if ((uint16_t)v186 != v187) {
                        v186 = v188 ? v186 : (v186 & 0xffffffffffff0000) | v187;
                    } else {
                        break;
                    }
                }
                v184 = (uint32_t)v186 >> 8;
                v185 = v186;
            }
            if (v184 != 0) {
                for (; v185 == 255; v185 = *(uint16_u *)v124) {
                }
            } else {
                for (;;) {
                continue_14300c748:
                    v189 = *(uint64_u *)&g_14a9b3da8;
                    v190 = v189 >> 32;
                    if ((uint16_t)(v189 >> 32) == 64) continue;
                    v191 = v189 >> 48;
                    v192 = (uint32_t)(v189 + 1) | ((v191 << 32) | ((uint64_t)*(uint16_u *)(g_14a9b3d20 + (v191 << 1)) << 48));
                    v193 = atomic_cas64((uint64_t)&g_14a9b3da8, v189, v192);
                    v194 = v189 == v193;
                    if (!v194) {
                        v195 = v194 ? v189 : v193;
                        for (;;) {
                            v190 = v195 >> 32;
                            if ((uint16_t)(v195 >> 32) == 64) goto continue_14300c748;
                            v196 = v195 >> 48;
                            v197 = (uint32_t)(v195 + 1) | ((v196 << 32) | ((uint64_t)*(uint16_u *)(g_14a9b3d20 + (v196 << 1)) << 48));
                            v198 = atomic_cas64((uint64_t)&g_14a9b3da8, v195, v197);
                            v199 = v195 == v198;
                            if (v195 != v198) {
                                v195 = v199 ? v195 : v198;
                            } else {
                                break;
                            }
                        }
                    }
                    if ((uint8_t)v190 <= 63) break;
                }
                v200 = (uint8_t)v190;
                v201 = v200 | 0x100;
                v202 = (uint32_t)v185 | 0x100;
                for (;;) {
                    v203 = atomic_cas16(v124, (uint16_t)v202, v201);
                    v204 = (uint16_t)v202 == v203;
                    v202 = v204 ? v202 : (v202 & 0xffffffffffff0000) | v203;
                    if (v204) break;
                    v201 = ((uint32_t)v202 & 0xffffff00) | v200;
                }
                v185 = v190;
            }
            v205 = (uint64_t)v185 * 24;
            v206 = v205 + (uint64_t)g_14a9b3708;
            v207 = (void *)g_14a9b3710 + v205;
            v208 = *(uint32_u *)v206;
            for (;;) {
                v209 = v208;
                if ((v208 & 0x1ff0000) == 0) {
                    v210 = atomic_cas32(v206, v208, v208 + 1);
                    v211 = v208 == v210;
                    if (v208 == v210) break;
                    v208 = v211 ? v209 : (uint64_t)v210;
                } else {
                    v212 = atomic_cas32(v206, v208, v208 + 256);
                    v213 = v208 == v212;
                    if (v208 != v212) {
                        v208 = v213 ? v209 : (uint64_t)v212;
                        continue;
                    }
                    v214 = ((uint32_t)*(uint64_u *)v207 >> 7) & 0xffffff;
                    if (v214 != 0) {
                        v215 = *(uint64_u *)v207;
                        v216 = v214;
                        for (;;) {
                            if (v215 < 4294967296) {
                                pause();
                                v215 = *(uint64_u *)v207;
                            } else {
                                v217 = atomic_cas64((uint64_t)v207, (uint64_t)v215, (uint64_t)(v215 + -4294967296));
                                v218 = v215 == v217;
                                v219 = v218 ? v215 : v217;
                                if (v215 == v219) goto L_b152;
                                v215 = v219;
                            }
                            if (v216 == 1) break;
                            v216 = v216 - 1;
                        }
                    }
                    v220 = *(uint64_u *)v207;
                    do {
                        *(uint64_u *)local_158 = v220;
                        for (; v220 <= 4294967295; v220 = *(uint64_u *)local_158) {
                            if ((uint8_t)sub_140006180(v207, 1, local_158) != 0) goto L_b152;
                        }
                        v221 = atomic_cas64((uint64_t)v207, (uint64_t)v220, (uint64_t)(v220 + -4294967296));
                        v222 = v220 == v221;
                        v220 = v222 ? v220 : v221;
                    } while (*(uint64_u *)local_158 != (uint64_t)v220);
                L_b152:
                    v208 = v209;
                }
            }
            v110 = *(ptr_u *)&local_158[48];
            v111 = *(ptr_u *)&local_158[40];
            v223 = *(uint64_u *)&local_158[56] + ((uint64_t)((uint32_t)v185 >> 6) << 3);
            *(uint64_u *)v223 = *(uint64_u *)v223 | ((uint64_t)1 << (v185 & 0x3f));
            if (*(uint8_t *)local_168 != 0) {
                v1 = local_170;
                goto L_b153;
            }
            return;
        }
        v1 = local_170;
    }
    if (*(uint8_t *)local_168 == 0) {
        return;
    }
L_b153:
    v224 = v111 == NULL;
    if (v224) {
        sub_14300cba0(a1, v110, (uint32_t)v1);
        v225 = local_15c;
        if (v225 == 0) goto L_b160;
        v226 = v225;
        v227 = 0;
        v228 = 0;
    } else {
        v229 = local_108;
        v230 = (uint32_t)v1;
        local_78 = local_118;
        local_88 = v229;
        sub_143be4be0(v111, local_169, v230, &local_88, &local_78);
        sub_14300cba0(a1, v110, v230);
        v231 = local_15c;
        if (v231 == 0) goto L_b160;
        sub_144e40a00(v111, local_158);
        v227 = *(uint128_t *)local_158;
        sub_144fe4920(v111, local_158);
        v226 = v231;
        v228 = *(uint128_t *)local_158;
    }
    VCALL(a1, 46)(a1, local_e8, 1, 1, v226 == 1);
    if ((((uint8_t)v1 | v224) & 1) == 0) {
        local_98 = v227;
        sub_1401e3b80(v111, &local_98);
        local_a8 = v228;
        sub_1416ff9f0(v111, &local_a8);
    }
    sub_14128acf0(sub_144e29d40(a1->f0x9c_32), 1);
L_b160:
    if (a1->f0x30_8 != 3) {
        return;
    }
    if (v110 != NULL && v110->f0x30_8 == 3) {
        v232 = (struct s_14296a200_0 *)sub_1403fe0d0(v110->f0x9c_32);
        if (v232 != NULL) {
            sub_14296a200(v232, a1, local_164);
        }
    }
    v233 = (struct s_14208b520_0 *)sub_144e63d10(a1->f0x9c_32);
    if (v233 == NULL) {
        return;
    }
    sub_14208b520(v233);
    return;
}

void sub_14300cba0(struct s_14300cba0_0 *a1, struct s_14300cba0_1 *a2, uint32_t a3)
{
    uint32_t v1, v3, v7, v9;
    struct s_143be5190_0 *v2;
    bool v4;
    struct s_14300cba0_32 *v5;
    struct s_1437d3100_0 *v6;
    struct s_1440b8e30_0 *v8;
    struct s_14300cba0_33 *v10;
    uint64_t v11;
    struct s_1418571c0_0 *v12;
    struct s_14300cba0_34 *v13;
    struct s_142077260_0 *v14;
    struct s_143be9d50_0 *v15;

    v1 = a1->f0x9c_32;
    v2 = (struct s_143be5190_0 *)sub_1450bb780(v1);
    if (v2 == NULL) {
        v3 = v1;
    } else {
        sub_143be5190(v2, a2, (uint8_t)a3);
        v3 = a1->f0x9c_32;
    }
    v4 = (int8_t)a3 < 0;
    if (!v4) {
        v5 = (struct s_14300cba0_32 *)sub_144ed8740(v3);
        if (v5 == NULL) {
            sub_145461e90(a1, 1, 0);
            v3 = a1->f0x9c_32;
        } else if ((uint8_t)sub_144ffea40(v5->f0x54_32) == 0) {
            sub_145461e90(a1, 1, 0);
            v3 = a1->f0x9c_32;
        }
    }
    v6 = (struct s_1437d3100_0 *)sub_144e688c0(v3);
    if (v6 != NULL) {
        sub_1437d3100(v6, __noarg);
        v3 = a1->f0x9c_32;
    }
    if (sub_1451b7e20(v3) != 0) {
        sub_140adfc70();
    }
    if (!v4) {
        v7 = a1->f0x9c_32;
        v8 = (struct s_1440b8e30_0 *)sub_1450da490(v7);
        if (v8 == NULL) {
            v9 = v7;
        } else {
            sub_1440b8e30(v8, a2, (uint16_t)a3);
            v9 = a1->f0x9c_32;
        }
        v10 = (struct s_14300cba0_33 *)sub_140a0aa60(v9);
        if (v10 != NULL) {
            sub_1440cba00(v10->f0x8_64, v10->f0x180_32, (uint16_t)a3);
        }
    }
    if (a2 != NULL) {
        v11 = sub_1454bc500(a2->f0x9c_32);
        if (v11 != 0) {
            sub_143bfc010(v11, a1, a3);
        }
        if (sub_1451b7e20(a1->f0x9c_32) != 0) {
            sub_140adfc70();
        }
        sub_142982290(a1, a2);
    }
    if ((a3 & 0x880) == 0 && (a1->f0xed_8 & 1) != 0) {
        v12 = (struct s_1418571c0_0 *)sub_141564050(a1);
        if (v12 != NULL) {
            sub_1418571c0(v12, *(uint32_u *)&g_14aaf4048, *(uint8_t *)&g_14aaf4060);
        }
    }
    if (!v4) {
        v13 = (struct s_14300cba0_34 *)sub_144faf160(a1->f0x9c_32);
        if (v13 != NULL) {
            v13->f0xb8_8 = 0;
        }
        if (a1->f0x30_8 == 4) {
            v14 = (struct s_142077260_0 *)sub_144fa4a90(a1->f0x9c_32);
            if (v14 != NULL) {
                sub_142077260(v14, a2);
            }
        }
    }
    if (!((a3 >> 10) & 1)) {
        v15 = (struct s_143be9d50_0 *)sub_140adfbd0(a1->f0x9c_32);
        if (v15 != NULL) {
            sub_143be9d50(v15, a2, (uint8_t)a3); return;
        }
    }
    return;
}

uint64_t sub_14300cd70(struct s_14300af80_0 *a1, uint64_t a2, uint32_t a3, void *a4, uint64_t a5, uint32_t a6, uint64_t a7)
{
    struct s_14300cd70_32 *v1;
    uint32_t v2;
    void *v3;
    uint64_t v4;
    uint128_t local_58;

    v1 = (struct s_14300cd70_32 *)a5;
    v2 = a6;
    v3 = (void *)a7;
    v4 = sub_144e4c850(v1->f0x58_32, v1->f0x84_8);
    local_58 = *(uint128_t *)v3;
    return sub_14300af80(a1, 0, a2, 0, v4, a3, a4, 2, v1, v2, 0xbf800000, &local_58, 1);
}
