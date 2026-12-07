#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_141616d10.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003c30.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/scene/scene_14006d200.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/physics/physics_1400f0e10.h"
#include "americas/src/sub_story/game/task/ai_140188d30.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/peds/peds_140216b20.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140358c00.h"
#include "americas/src/sub_story/game/peds/peds_14044cb70.h"
#include "americas/src/sub_story/game/audio/audio_1405c6480.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140752ed0.h"
#include "americas/src/sub_story/game/physics/physics_14086fec0.h"
#include "americas/src/sub_story/game/audio/audio_140901c60.h"
#include "americas/src/sub_story/game/peds/peds_1409c7a60.h"
#include "americas/src/sub_story/game/scene/scene_140a05ee0.h"
#include "americas/src/sub_story/game/audio/audio_140be8e70.h"
#include "americas/src/sub_story/game/control/control_140d26d90.h"
#include "americas/src/sub_story/game/renderer/renderer_140dfeae0.h"
#include "americas/src/sub_story/game/peds/peds_141010140.h"
#include "americas/src/sub_story/game/peds/peds_14130ca10.h"
#include "americas/src/sub_story/game/network/network_1414e6290.h"
#include "americas/src/sub_story/game/system/system_141662d10.h"
#include "americas/src/sub_story/game/vfx/vfx_1416ec890.h"
#include "americas/src/sub_story/game/peds/peds_1416fb7d0.h"
#include "americas/src/sub_story/game/renderer/renderer_141777260.h"
#include "americas/src/sub_story/game/control/control_141a1d0a0.h"
#include "americas/src/sub_story/game/network/network_141a5f530.h"
#include "americas/src/sub_story/game/camera/camera_141b8be10.h"
#include "americas/src/sub_story/game/frontend/frontend_141fdae20.h"
#include "americas/src/sub_story/game/peds/peds_1424a6e80.h"
#include "americas/src/sub_story/game/renderer/renderer_142cf0230.h"
#include "americas/src/sub_story/game/task/ai_1434e9b90.h"
#include "americas/src/sub_story/game/physics/physics_143ba6b30.h"
#include "americas/src/sub_story/game/audio/audio_14461b510.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/peds/peds_144e2a0d0.h"
#include "americas/src/sub_story/game/peds/peds_144e404f0.h"
#include "americas/src/sub_story/game/scene/scene_144e634f0.h"
#include "americas/src/sub_story/game/scene/scene_144f03110.h"
#include "americas/src/sub_story/game/audio/audio_144f20050.h"
#include "americas/src/sub_story/game/renderer/renderer_144f2aa50.h"
#include "americas/src/sub_story/game/peds/peds_144f3e760.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/renderer/renderer_1450021b0.h"
#include "americas/src/sub_story/game/system/system_14501ee50.h"
#include "americas/src/sub_story/game/peds/peds_14506d5a0.h"
#include "americas/src/sub_story/game/task/ai_1450bb4a0.h"
#include "americas/src/sub_story/game/task/ai_1452247f0.h"
#include "americas/src/sub_story/game/audio/audio_1455060a0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145546d60.h"
#include "americas/src/sub_story/game/peds/peds_1455b71f0.h"
#include "americas/src/sub_story/game/task/ai_145ca3af0.h"

void sub_141616d10(struct s_141616d10_0 *a1)
{
    if ((a1->f0x41a_8 & 0x10) == 0 || a1->f0x41c_8 != 0) {
        return;
    }
    sub_141616d30(((struct class_1462e68f0 *)(a1->f0x410_64))); return;
}

void sub_141616d30(struct s_141616d30_0 *a1)
{
    uint32_t v1, v36, v38, v40, v41, v51, v62, v63, v82, v184;
    struct s_141616d30_32 *v2;
    struct s_141616d30_33 *v3;
    struct s_141616d30_34 *v4;
    struct s_1405c7460_0 *v5;
    struct s_141616d30_35 *v6;
    void *v7, *v13, *v14, *v47, *v64, *v114, *v142, *v149, *v169, *v194;
    struct s_141616d30_36 *v8;
    uint128_t v9, v15, v16, v17, v19, v20, v21, v22, v23, v24, v25, v26, v27, v28, v30, v31, v33, v34,
        v49, v50, v52, v54, v55, v56, v57, v58, v59, v60, v61, v65, v66, v67, v68, v69, v70, v71, v72,
        v73, v74, v75, v76, v77, v78, v79, v80, v85, v90, v91, v92, v94, v95, v98, v105, v106, v107, v108,
        v109, v110, v111, v112, v113, v115, v117, v118, v122, v124, v129, v130, v131, v132, v133, v134,
        v135, v143, v150, v151, v152, v153, v154, v155, v156, v157, v158, v159, v160, v161, v162, v163,
        v164, v165, v167, v171, v172, v173, v174, v175, v176, v177, v178, v179, v180, v182, v183, v185,
        v186, v187, v188, v189, v190, v191, v192, v193, v195, v196, v197, v198, v199, v200, v201, v202,
        v203;
    uint64_t v10, v11, v12, v18, v83, v88, v100, v101, v102, v103, v128, v137, v140, v144, v145;
    uint8_t v29, v32, v125;
    float v35, v45, v46, v53, v81, v93, v96, v97, v104, v119, v120, v121, v123, v141, v168, v170, v181;
    struct s_141616d30_43 *v37;
    struct s_141616d30_44 *v39;
    bool v42;
    struct s_141616d30_45 *v43;
    struct s_141616d30_46 *v44;
    struct s_141616d30_47 *v48;
    struct s_141616d30_49 *v84;
    struct s_141616d30_50 *v86, *v126, *v138;
    struct class_146216120 *v87, *v89, *v127, *v136, *v139;
    struct s_141616d30_51 *v99;
    struct s_141616d30_59 *v116;
    struct s_141616d30_53 *v146;
    int32_t v147;
    int64_t v148, v166;
    uint8_t local_3c8[8];
    uint64_t local_3c0;
    uint8_t local_3b8[4];
    uint8_t local_3b0[4];
    uint8_t local_3a8[4];
    uint128_t local_380;
    uint64_t local_358;
    uint64_t local_350;
    uint64_t local_348;
    uint8_t local_340[4];
    uint32_t local_33c;
    uint128_t local_338;
    uint128_t local_328;
    uint8_t local_318[16];
    uint128_t local_308;
    uint8_t local_2f8[16];
    uint64_t local_2e0;
    uint128_t local_2d8;
    uint128_t local_2c8;
    uint8_t local_2b8[24];
    uint8_t local_298[83];
    uint128_t local_228;
    uint128_t local_218;
    uint128_t local_208;
    uint128_t local_1f8;
    uint128_t local_1e8;
    uint128_t local_1d8;
    uint128_t local_1c8;
    uint128_t local_1b8;
    uint128_t local_1a8;
    uint128_t local_198;
    uint128_t local_188;
    uint128_t local_178;
    uint128_t local_168;
    uint128_t local_158;
    uint128_t local_148;
    uint128_t local_138;
    uint8_t local_128[16];
    uint8_t local_118[32];
    uint128_t local_f8;

    v1 = a1->f0x9c_32;
    v2 = (struct s_141616d30_32 *)sub_144f20050(v1);
    if (v2 == NULL) {
        return;
    }
    v3 = (struct s_141616d30_33 *)sub_144fa1860(v1);
    v4 = (struct s_141616d30_34 *)sub_144da10f0(v1);
    if (v4 == NULL) {
        return;
    }
    v5 = (struct s_1405c7460_0 *)v4->f0x660_64;
    v6 = (struct s_141616d30_35 *)sub_144f3ea40(v5, 239);
    if (v6 == NULL || (v6->f0xd0_32 & 0x1fc0000) != 0x1c0000) {
        return;
    }
    v7 = (void *)sub_1405c7460(v5);
    if (v7 == NULL) {
        return;
    }
    v8 = (struct s_141616d30_36 *)VCALL(v7, 52)(v7);
    ((void (*)(FD_ANYARGS))sub_140929320)(v8,   &v9);
    if (0.1f > as_f32((uint32_t)v9)) {
        return;
    }
    if (((uint8_t (*)(FD_ANYARGS))VCALL(v8, 141))(v8, 0.1f)   == 0) {
        return;
    }
    v10 = sub_144e63d10(a1->f0x9c_32);
    local_348 = v10;
    if (v10 == 0) {
        return;
    }
    v11 = sub_1455b71f0(v2->f0x418_32, v2->f0x478_32);
    local_2e0 = v11;
    local_358 = v11;
    if (v11 == 0) {
        return;
    }
    if (*(uint64_u *)(local_358 + 56) == 0) {
        return;
    }
    if ((*(uint8_t *)(local_348 + 2937) & 8) != 0) {
        v12 = ((uint64_t)(sub_1450021b0(*(uint64_u *)(local_348 + 1672))));
        if (local_358 == v12) {
            return;
        }
    }
    v13 = ((char *)((void *)a1)) + 112;
    local_1a8 = *(uint128_t *)v13;
    sub_144dc3790(&local_1a8, local_2f8);
    v14 = (void *)local_358;
    local_1b8 = *(uint128_t *)(((char *)(v14)) + 112);
    sub_144dc3790(&local_1b8, &local_f8);
    v15 = *(uint128_t *)local_2f8;
    v16 = *(uint128_t *)(((char *)(v14)) + 96);
    v17 = v_fsub32x4(v15, local_f8);
    v18 = VCALL(v14, 71)(v14, local_118);
    v19 = v_shuffle32x4(v_fmul32x4(v15, v16), 0, 0, 1, 2, 7);
    v20 = v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7));
    v21 = v_shuffle32x4(v_fmul32x4(v16, *(uint128_u *)&local_118[16]), 0, 0, 1, 2, 7);
    v22 = v_fadd32x4(v_shuffle32x4(v21, v21, 0, 2, 4, 6), v_shuffle32x4(v21, v21, 1, 3, 5, 7));
    v23 = v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7));
    if (!(0.5f > as_f32((uint32_t)v23) - as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v22, v22, 0, 2, 4, 6), v_shuffle32x4(v22, v22, 1, 3, 5, 7))))) {
        *(uint32_u *)local_340 = 0;
    } else {
        v24 = v16 ^ u128(0x8000000080000000, 0x8000000080000000);
        v25 = v_shuffle32x4(v_fmul32x4(v15, v24), 0, 0, 1, 2, 7);
        v26 = v_fadd32x4(v_shuffle32x4(v25, v25, 0, 2, 4, 6), v_shuffle32x4(v25, v25, 1, 3, 5, 7));
        v27 = v_shuffle32x4(v_fmul32x4(v24, *(uint128_u *)local_118), 0, 0, 1, 2, 7);
        v28 = v_fadd32x4(v_shuffle32x4(v27, v27, 0, 2, 4, 6), v_shuffle32x4(v27, v27, 1, 3, 5, 7));
        v23 = v_fadd32x4(v_shuffle32x4(v28, v28, 0, 2, 4, 6), v_shuffle32x4(v28, v28, 1, 3, 5, 7));
        *(uint32_u *)local_340 = (v18 & 0xffffffffffffff00) | (uint8_t)(0.5f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v26, v26, 0, 2, 4, 6), v_shuffle32x4(v26, v26, 1, 3, 5, 7))) - as_f32((uint32_t)v23));
    }
    v29 = *(uint8_t *)(local_358 + 250);
    ((void (*)(FD_ANYARGS))sub_143ba6bf0)(v29,   &v30);
    v31 = sub_143ba6c20(v29);
    v32 = v29 - 12;
    v33 = v_shuffle32x4(v_fmul32x4(v17, v17), 0, 0, 1, 2, 7);
    v34 = v_fadd32x4(v_shuffle32x4(v33, v33, 0, 2, 4, 6), v_shuffle32x4(v33, v33, 1, 3, 5, 7));
    if (v32 > 2) {
        v35 = -100000000.0f;
    } else {
        v35 = *(float_u *)(((char *)(sub_144e2a320(*(uint32_u *)(local_358 + 156)))) + 420);
    }
    v36 = a1->f0x9c_32;
    v37 = (struct s_141616d30_43 *)sub_144f03110(v36);
    if (v37 == NULL) {
        local_350 = 0;
    } else {
        v38 = v37->f0x50_32;
        if (v38 == 0x1ffff) {
            local_350 = 0;
        } else {
            v39 = ((struct s_140002320_36 *)(*(ptr_u *)&g_14abb6918));
            v40 = v38 & 0x1ffff;
            v41 = *(uint32_u *)(v39->f0x28_64 + ((uint64_t)v40 << 2));
            if ((~v41 & v39->f0x30_32) != 0) {
                local_350 = 0;
            } else if ((v41 & 0x7fe0000) != (v38 & 0xfffe0000)) {
                local_350 = 0;
            } else {
                local_350 = v40 * v39->f0x8_32 + v39->f0x0_64;
            }
        }
    }
    v42 = v32 < 3;
    v43 = (struct s_141616d30_45 *)sub_144dd7540(v36);
    v44 = (struct s_141616d30_46 *)sub_144e23bb0(v36);
    v45 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v34, v34, 0, 2, 4, 6), v_shuffle32x4(v34, v34, 1, 3, 5, 7)));
    if ((v42 & *(uint8_t *)local_340 & (as_f32((uint32_t)v31) * as_f32((uint32_t)v31) > v45)) == 1) {
        if (local_350 != 0) {
            v46 = 0.0f;
        } else {
            v46 = 2.0f;
        }
        if (v35 >= v46 && (v44 == NULL || (v44->f0x10_8 & 1) == 0)) {
            v47 = (void *)VCALL(v7, 52)(v7, v23);
            VCALL(v47, 142)(v47, &local_308);
            v48 = (struct s_141616d30_47 *)local_358;
            v49 = local_308;
            local_1c8 = *(uint128_t *)(((char *)((void *)v48)) + 112);
            sub_144dc3790(&local_1c8, &local_328);
            v50 = *(uint128_t *)(((char *)((void *)v48)) + 80);
            *(uint32_u *)local_318 = 0xffffffff;
            local_33c = 0xffffffff;
            v51 = v48->f0x9c_32;
            local_1d8 = v50;
            sub_140a06b20(&local_1d8, v51, local_128);
            local_138 = *(uint128_t *)local_2f8;
            if ((uint8_t)sub_141777260(&local_138, local_128, local_318, &local_33c, 0) == 0) {
                return;
            }
            v52 = *(uint128_t *)local_2f8;
            local_338 = 0;
            local_148 = v52;
            if ((uint8_t)sub_141662d10(&local_148, local_318, &local_33c, &local_338) == 0) {
                return;
            }
            v53 = f32_max_x86(as_f32((uint32_t)v31), as_f32((uint32_t)v30));
            v54 = local_338;
            v55 = v_fsub32x4(v15, v54);
            v56 = v_shuffle32x4(v_fmul32x4(v55, v55), 0, 0, 1, 2, 7);
            v57 = v_fadd32x4(v_shuffle32x4(v56, v56, 0, 2, 4, 6), v_shuffle32x4(v56, v56, 1, 3, 5, 7));
            if (!(v53 * v53 > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v57, v57, 0, 2, 4, 6), v_shuffle32x4(v57, v57, 1, 3, 5, 7))))) {
                return;
            }
            v58 = v_shuffle32x4(v_fmul32x4(v50, v50), 0, 0, 1, 2, 7);
            v59 = v_fadd32x4(v_shuffle32x4(v58, v58, 0, 2, 4, 6), v_shuffle32x4(v58, v58, 1, 3, 5, 7));
            v60 = v_fadd32x4(v_shuffle32x4(v59, v59, 0, 2, 4, 6), v_shuffle32x4(v59, v59, 1, 3, 5, 7));
            v61 = rsqrtps(v60);
            class_1462e6510__vf70((struct class_1462e6510 *)local_358, local_2b8);
            v62 = local_33c;
            v63 = *(uint32_u *)local_318;
            v64 = *(ptr_u *)&g_14a9e88c0;
            v65 = (uint128_t)as_u32((*(float_u *)&local_2b8[20] - *(float_u *)&local_2b8[4]) * 0.5f);
            v66 = v_fsub32x4(*(uint128_u *)(*(uint64_u *)*(uint64_u *)(((char *)(v64)) + ((uint64_t)(v62 & 0xffff) << 3) + 3120) + (uint64_t)(v62 >> 16) * 52), *(uint128_u *)(*(uint64_u *)*(uint64_u *)(((char *)(v64)) + ((uint64_t)(v63 & 0xffff) << 3) + 3120) + (uint64_t)(v63 >> 16) * 52));
            v67 = v_shuffle32x4(v_fmul32x4(v66, v66), 0, 0, 1, 2, 7);
            v68 = v_fadd32x4(v_shuffle32x4(v67, v67, 0, 2, 4, 6), v_shuffle32x4(v67, v67, 1, 3, 5, 7));
            v69 = v_fadd32x4(v_shuffle32x4(v68, v68, 0, 2, 4, 6), v_shuffle32x4(v68, v68, 1, 3, 5, 7));
            v70 = rsqrtps(v69);
            v71 = v_fcmp_olt32x4(0, v69) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v70, v70), v69), u128(0x3f0000003f000000, 0x3f0000003f000000)), v70, v70), v66);
            v72 = v_fmuladd32x4(u128(0x8000000080000000, 0xbf80000080000000), v_shuffle32x4(v71, v71, 2, 0, 5, 7), v_fmul32x4(v_shuffle32x4(v71, v71, 1, 2, 4, 7), 0x3f800000));
            v73 = local_308;
            v74 = v_fadd32x4(v73, v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v65, v65, 0, 0, 0, 0)), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v61, v61), v60), u128(0x3f0000003f000000, 0x3f0000003f000000)), v61, v61), v50), v_fneg32x4(local_328)));
            v75 = v_shuffle32x4(v_fmul32x4(v71, v74), 0, 0, 1, 2, 7);
            v76 = v_shuffle32x4(v_fmul32x4(v72, v74), 0, 0, 1, 2, 7);
            v77 = v_fadd32x4(v_shuffle32x4(v75, v75, 0, 2, 4, 6), v_shuffle32x4(v75, v75, 1, 3, 5, 7));
            v78 = v_fadd32x4(v_shuffle32x4(v76, v76, 0, 2, 4, 6), v_shuffle32x4(v76, v76, 1, 3, 5, 7));
            v79 = v_fadd32x4(v_shuffle32x4(v77, v77, 0, 2, 4, 6), v_shuffle32x4(v77, v77, 1, 3, 5, 7));
            v80 = v_fadd32x4(v_shuffle32x4(v78, v78, 0, 2, 4, 6), v_shuffle32x4(v78, v78, 1, 3, 5, 7));
            v81 = f32_max_x86(as_f32((uint32_t)(v80 ^ u128(0x8000000080000000, 0x8000000080000000))), as_f32((uint32_t)v80));
            if (local_350 != 0) {
                if (as_f32((uint32_t)v79) >= -1.0f && 30.0f >= as_f32((uint32_t)v79)) {
                    if (2.5f >= v81) {
                        v82 = *(uint32_u *)(local_350 + 156);
                        if ((uint8_t)sub_145546d60(((struct s_14044cb70_0 *)(sub_144da10f0(v82))), 215) != 0) {
                            return;
                        }
                        if ((uint8_t)sub_14506d5a0(v82) == 0) {
                            return;
                        }
                        v83 = *(uint64_u *)&g_146df5b88;
                        v84 = (struct s_141616d30_49 *)local_358;
                        *(uint64_u *)&g_146df5b88 = (uint64_t)(uint32_t)v83 * 0x5cdcfaa7 + (v83 >> 32);
                        sub_144e40a00(((struct class_14653e240 *)(sub_1450bb780(v84->f0x9c_32))), &local_158);
                        v85 = local_158;
                        v86 = (struct s_141616d30_50 *)sub_14130ca10();
                        if (v86 == NULL) {
                            v87 = (struct class_146216120 *)sub_140871a00();
                            if (v87 == NULL) {
                                return;
                            }
                            sub_145ca3af0(((struct s_1403315c0_1 *)(local_298)));
                            local_3c0 = (uint64_t)local_298;
                            *(uint8_t *)local_3b8 = 1;
                            *(uint32_u *)local_3c8 = 405;
                            *(uint8_t *)local_3a8 = 0;
                            *(uint8_t *)local_3b0 = 0;
                            v88 = 3;
                            v86 = NULL;
                            v89 = v87;
                        } else {
                            *(uint32_u *)local_298 = 0x3f800000;
                            *(uint64_u *)&local_298[8] = 0x500000000;
                            v90 = v_shuffle32x4(v_fmul32x4(v72, v_fsub32x4(v73, v54)), 0, 0, 1, 2, 7);
                            v91 = v_fadd32x4(v_shuffle32x4(v90, v90, 0, 2, 4, 6), v_shuffle32x4(v90, v90, 1, 3, 5, 7));
                            v92 = v_fadd32x4(v_shuffle32x4(v91, v91, 0, 2, 4, 6), v_shuffle32x4(v91, v91, 1, 3, 5, 7));
                            v93 = as_f32((uint32_t)v_select32x4(insert128(v92, (uint32_t)-(int32_t)(as_f32((uint32_t)v92) < 0.0f), 0, 32), 0xbf800000, ~insert128(v92, (uint32_t)-(int32_t)(as_f32((uint32_t)v92) == 0.0f), 0, 32) & 0x3f800000));
                            v94 = (uint128_t)as_u32(v93 * 2.5f);
                            v95 = v_fmul32x4(v85, v85);
                            v96 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v95, v95, 0, 2, 4, 6), v_shuffle32x4(v95, v95, 1, 3, 5, 7)));
                            v97 = as_f32(rsqrtss(as_u32(v96)));
                            v98 = (uint128_t)as_u32(as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v96) & as_u32(f32_fma(f32_fma(v97 * v97 * v96, -0.5f, 0.5f), v97, v97) * v96)) + -30.0f);
                            local_168 = v_fmuladd32x4(v71, v_shuffle32x4(v98, v98, 0, 0, 0, 0), v_fmuladd32x4(v_fmuladd32x4(v72, v_shuffle32x4((uint128_t)as_u32(v93), (uint128_t)as_u32(v93), 0, 0, 0, 0), v71), u128(0x4007c3b64007c3b6, 0x4007c3b64007c3b6), v_fmuladd32x4(v72, v_shuffle32x4(v94, v94, 0, 0, 0, 0), v54)));
                            sub_1409c7a60(((struct s_140341340_1 *)(local_298)), 1.0f);
                            *(uint32_u *)&local_298[4] = 0x3f000000;
                            local_380 = 0;
                            ((struct class_1466dbe20 *)((struct class_1466dbe20 *)v86))->ctor(((struct s_140007b80_0 *)(local_298)), &local_168, 0, 0, 0x3f000000, 0x104083, 0xbf800000, 0, 0, 0, 0xbf800000, 0x42480000, __unset(stack_70), __unset(stack_78), 0x3f800000, 0);
                            v87 = (struct class_146216120 *)sub_140871a00();
                            if (v87 == NULL) {
                                sub_140216b20(((struct class_1463fa7c0 *)(v86)));
                                v99 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
                                sub_1455060a0(v99, v86);
                                if (v99->f0x18_64 == 0) {
                                    return;
                                }
                                sub_140189080(v99, v86);
                                return;
                            }
                            sub_145ca3af0(((struct s_1403315c0_1 *)(local_298)));
                            local_3c0 = (uint64_t)local_298;
                            *(uint8_t *)local_3b8 = 1;
                            *(uint32_u *)local_3c8 = 405;
                            *(uint8_t *)local_3a8 = 0;
                            *(uint8_t *)local_3b0 = 0;
                            v88 = 3;
                            v89 = v87;
                        }
                        ((struct class_146216120 *)(v87))->ctor(v88, v86, 0, *(uint64_u *)local_3c8, local_3c0, *(uint32_u *)local_3b8, *(uint32_u *)local_3b0, *(uint32_u *)local_3a8);
                        v100 = *(uint32_u *)(local_350 + 156);
                        sub_141010140(v100, v89, 0, 1);
                        return;
                    }
                }
            }
            if (local_350 == 0) {
                if (as_f32((uint32_t)v79) >= 0.0f && 40.0f >= as_f32((uint32_t)v79)) {
                    if (2.5f >= v81) {
                        if ((uint8_t)sub_145546d60(v4, 215) != 0) {
                            return;
                        }
                        if ((*(uint8_t *)(local_348 + 566) & 0x10) != 0 || (v3->f0xe42_8 & 3) != 0) {
                            return;
                        }
                        if ((*(uint8_t *)(local_348 + 2937) & 8) != 0) {
                            v101 = ((uint64_t)(sub_1450021b0(*(uint64_u *)(local_348 + 1672))));
                        } else {
                            v101 = 0;
                        }
                        if (v101 == local_358) {
                            return;
                        }
                        v102 = *(uint64_u *)&g_146df5b88;
                        v103 = (uint64_t)(uint32_t)v102 * 0x5cdcfaa7 + (v102 >> 32);
                        *(uint64_u *)&g_146df5b88 = v103;
                        v104 = (float)(int32_t)((uint32_t)v103 & 0x7fff) * 2.3969182e-5f;
                        v105 = v_shuffle32x4(v_fmul32x4(v72, v_fsub32x4(v73, v54)), 0, 0, 1, 2, 7);
                        v106 = v_fadd32x4(v_shuffle32x4(v105, v105, 0, 2, 4, 6), v_shuffle32x4(v105, v105, 1, 3, 5, 7));
                        v107 = v_fadd32x4(v_shuffle32x4(v106, v106, 0, 2, 4, 6), v_shuffle32x4(v106, v106, 1, 3, 5, 7));
                        v108 = v_select32x4(insert128(v107, (uint32_t)-(int32_t)(as_f32((uint32_t)v107) < 0.0f), 0, 32), u128(0xbf800000bf800000, 0xbf800000bf800000), ~insert128(v107, (uint32_t)-(int32_t)(as_f32((uint32_t)v107) == 0.0f), 0, 32) & 0x3f800000);
                        ((struct s_144f2b490_16 * (*)(FD_ANYARGS))class_1462e68f0__vf66)((struct class_1462e68f0 *)a1,   &v109);
                        v110 = (uint128_t)as_u32(as_f32((uint32_t)v108) * (as_f32((uint32_t)v109) + 2.5f));
                        v111 = (uint128_t)as_u32(as_f32((uint32_t)v108) * as_f32((uint32_t)as_u128(cosf(v104))));
                        v112 = (uint32_t)as_u128(sinf(v104));
                        v113 = v_fmuladd32x4(v_fmuladd32x4(v72, v_shuffle32x4(v111, v111, 0, 0, 0, 0), v_fmul32x4(v71, v_shuffle32x4(v112, v112, 0, 0, 0, 0))), u128(0x4000000040000000, 0x4000000040000000), v_fmuladd32x4(v72, v_shuffle32x4(v110, v110, 0, 0, 0, 0), v54));
                        v114 = (void *)sub_14501ee50(v4);
                        if (v114 == NULL) {
                            v115 = 0x3fa00000;
                        } else {
                            v116 = (struct s_141616d30_59 *)sub_144e2a320(*(uint32_u *)(local_358 + 156));
                            v117 = v_fsub32x4(v113, v15);
                            v118 = v_fmul32x4(v117, v117);
                            v119 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v118, v118, 0, 2, 4, 6), v_shuffle32x4(v118, v118, 1, 3, 5, 7)));
                            v120 = as_f32(rsqrtss(as_u32(v119)));
                            v121 = f32_fma(f32_fma(v120 * v120 * v119, -0.5f, 0.5f), v120, v120);
                            v122 = insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v119), 0, 32) & insert128(0xbf000000, as_u32(v121 * v119), 0, 32);
                            v123 = as_f32((uint32_t)v122) * v116->f0x1a4_f32;
                            *(uint32_u *)&local_298[16] = 4;
                            *(uint32_u *)&local_298[36] = 4;
                            *(uint32_u *)&local_298[56] = 4;
                            *(uint32_u *)&local_298[76] = 4;
                            *(uint128_t *)local_298 = 0;
                            *(uint128_u *)&local_298[20] = 0;
                            *(uint128_u *)&local_298[40] = 0;
                            *(uint128_u *)&local_298[60] = 0;
                            *(uint16_u *)&local_298[80] = 0;
                            *(uint8_t *)&local_298[82] = 1;
                            VCALL(v114, 133)(v114, local_298, 1.1754944e-38f, insert128(0xbf000000, as_u32(v121), 0, 32));
                            ((void (*)(FD_ANYARGS))sub_14461be40)(local_298, insert128(v122, as_u32(v123 / as_f32((uint32_t)v79)), 0, 32),   &v124);
                            v115 = v_select32x4(insert128(v124, (uint32_t)-(int32_t)(as_f32((uint32_t)v124) < 0.05f), 0, 32), u128(0x3d4ccccd3d4ccccd, 0x3d4ccccd3d4ccccd), insert128(0x40400000, as_u32(f32_min_x86(3.0f, as_f32((uint32_t)v124))), 0, 32));
                        }
                        if ((uint8_t)sub_14506d5a0(a1->f0x9c_32) == 0) {
                            return;
                        }
                        v125 = *(uint8_t *)(*(uint64_u *)(local_348 + 2344) + 12);
                        if (v125 != 2) {
                            if ((uint8_t)(v125 - 1) > 1) {
                                return;
                            }
                            v126 = (struct s_141616d30_50 *)sub_14130ca10();
                            if (v126 != NULL) {
                                *(uint32_u *)local_298 = v115;
                                local_178 = v113;
                                *(uint64_u *)&local_298[8] = 0x500000000;
                                sub_1409c7a60(((struct s_140341340_1 *)(local_298)), v115);
                                *(uint32_u *)&local_298[4] = 0x3f000000;
                                local_380 = 0;
                                ((struct class_1466dbe20 *)((struct class_1466dbe20 *)v126))->ctor(((struct s_140007b80_0 *)(local_298)), &local_178, 0, 0, 0x3f000000, 0x104083, 0xbf800000, 0, 0, 0, 0xbf800000, 0x42480000, __unset(stack_70), __unset(stack_78), 0x3f800000, 0);
                            }
                        } else {
                            v126 = (struct s_141616d30_50 *)sub_14130ca10();
                            if (v126 != NULL) {
                                sub_145224aa0(((struct s_1400ff690_0 *)(local_298)), ((struct s_1400016d0_33 *)(local_358)));
                                ((struct class_146405110 *)((struct class_146405110 *)v126))->ctor(((struct s_14048a690_39 *)(local_298)));
                            }
                        }
                        if (v126 == NULL) {
                            return;
                        }
                        v127 = (struct class_146216120 *)sub_140871a00();
                        if (v127 == NULL) {
                            VCALL(v126, 0)(v126, 1);
                            return;
                        }
                        sub_145ca3af0(((struct s_1403315c0_1 *)(local_298)));
                        local_3c0 = (uint64_t)local_298;
                        *(uint8_t *)local_3b8 = 1;
                        *(uint8_t *)local_3a8 = 0;
                        *(uint8_t *)local_3b0 = 0;
                        *(uint32_u *)local_3c8 = 405;
                        v128 = 3;
                        v89 = v127;
                        ((struct class_146216120 *)(v127))->ctor(v128, v126, 0, *(uint64_u *)local_3c8, local_3c0, *(uint32_u *)local_3b8, *(uint32_u *)local_3b0, *(uint32_u *)local_3a8);
                        v100 = a1->f0x9c_32;
                        sub_141010140(v100, v89, 0, 1);
                        return;
                    }
                }
            }
            if (local_350 != 0 || !(9.0f >= v81)) {
                return;
            }
            if (!(as_f32((uint32_t)v79) >= -5.0f) || !(8.0f >= as_f32((uint32_t)v79)) || !(v81 >= 2.5f)) {
                return;
            }
            v129 = v_fsub32x4(v49, v15);
            v130 = v_shuffle32x4(v_fmul32x4(v129, v129), 0, 0, 1, 2, 7);
            v131 = v_fadd32x4(v_shuffle32x4(v130, v130, 0, 2, 4, 6), v_shuffle32x4(v130, v130, 1, 3, 5, 7));
            v132 = v_fadd32x4(v_shuffle32x4(v131, v131, 0, 2, 4, 6), v_shuffle32x4(v131, v131, 1, 3, 5, 7));
            v133 = rsqrtps(v132);
            v134 = v_shuffle32x4(v_fmul32x4(v_fsub32x4(v54, v15), v_fcmp_olt32x4(0, v132) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v133, v133), v132), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v133, v133), v129)), 0, 0, 1, 2, 7);
            v135 = v_fadd32x4(v_shuffle32x4(v134, v134, 0, 2, 4, 6), v_shuffle32x4(v134, v134, 1, 3, 5, 7));
            if (!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v135, v135, 0, 2, 4, 6), v_shuffle32x4(v135, v135, 1, 3, 5, 7))) >= 0.0f)) {
                return;
            }
            if ((uint8_t)sub_14506d5a0(a1->f0x9c_32) == 0) {
                return;
            }
            if ((uint8_t)sub_145546d60(v4, 216) != 0) {
                return;
            }
            v86 = (struct s_141616d30_50 *)sub_14130ca10();
            if (v86 == NULL) {
                v136 = (struct class_146216120 *)sub_140871a00();
                if (v136 == NULL) {
                    return;
                }
                sub_145ca3af0(((struct s_1403315c0_1 *)(local_298)));
                local_3c0 = (uint64_t)local_298;
                *(uint32_u *)local_3c8 = 405;
                *(uint8_t *)local_3a8 = 0;
                *(uint8_t *)local_3b0 = 0;
                *(uint8_t *)local_3b8 = 0;
                v137 = 3;
                v138 = NULL;
                v89 = v136;
                ((struct class_146216120 *)(v136))->ctor(v137, v138, 0, *(uint64_u *)local_3c8, local_3c0, *(uint32_u *)local_3b8, *(uint32_u *)local_3b0, *(uint32_u *)local_3a8);
                v100 = a1->f0x9c_32;
                sub_141010140(v100, v89, 0, 1);
                return;
            }
            ((struct class_1466d9f80 *)((struct class_1466d9f80 *)v86))->ctor_2(((struct s_1400016d0_33 *)(local_358)), 6.0f, 0, 0);
            v139 = (struct class_146216120 *)sub_140871a00();
            if (v139 == NULL) {
                sub_1416ec970(((struct class_1463fa7c0 *)(v86)));
                v99 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
                sub_1455060a0(v99, v86);
                if (v99->f0x18_64 == 0) {
                    return;
                }
                sub_140189080(v99, v86);
                return;
            }
            sub_145ca3af0(((struct s_1403315c0_1 *)(local_298)));
            local_3c0 = (uint64_t)local_298;
            *(uint8_t *)local_3a8 = 0;
            *(uint8_t *)local_3b0 = 0;
            *(uint8_t *)local_3b8 = 0;
            *(uint32_u *)local_3c8 = 405;
            v140 = 3;
            v89 = v139;
            ((struct class_146216120 *)(v139))->ctor(v140, v86, 0, *(uint64_u *)local_3c8, local_3c0, *(uint32_u *)local_3b8, *(uint32_u *)local_3b0, *(uint32_u *)local_3a8);
            v100 = a1->f0x9c_32;
            sub_141010140(v100, v89, 0, 1);
            return;
        }
    }
    if (*(uint8_t *)local_340 == 0) {
        return;
    }
    v141 = as_f32((uint32_t)v30) * as_f32((uint32_t)v30);
    if (v43 == NULL) {
        if (!(v141 > v45)) {
            return;
        }
    } else if (!(v141 > v45)) {
        if ((v43->f0xb08_32 & 0xf00) == 0) {
            return;
        }
    }
    v142 = *(ptr_u *)(local_348 + 2344);
    v143 = VCALL(v142, 8)(v142, v23);
    v144 = local_358;
    *(uint32_u *)local_2b8 = v143;
    sub_141b8c520(((struct s_14521eb60_0 *)(local_298)), ((void *)(v144)), &local_2f8[8], local_2b8, 0, 0);
    v145 = sub_1434e9b90(v6);
    v146 = (struct s_141616d30_53 *)v6->f0x2c0_64;
    if (v146 == NULL) {
        v147 = 0;
    } else {
        v147 = v146->f0x965_8;
    }
    if ((int32_t)v145 >= v147) {
        return;
    }
    v148 = (int32_t)v145;
    v149 = ((char *)((void *)v146)) + (v148 << 4);
    local_338 = *(uint128_t *)v149;
    v150 = local_338;
    v151 = v_fsub32x4(v150, v15);
    v152 = v_fmul32x4(v151, v151);
    v153 = v_shuffle32x4(v152, 0, 0, 1, 2, 7);
    v154 = v_fadd32x4(v_shuffle32x4(v153, v153, 0, 2, 4, 6), v_shuffle32x4(v153, v153, 1, 3, 5, 7));
    v155 = v_fadd32x4(v_shuffle32x4(v154, v154, 0, 2, 4, 6), v_shuffle32x4(v154, v154, 1, 3, 5, 7));
    v156 = rsqrtps(v155);
    v157 = v_fcmp_olt32x4(0, v155) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v156, v156), v155), u128(0x3f0000003f000000, 0x3f0000003f000000)), v156, v156), v151);
    v158 = *(uint128_t *)(((char *)((void *)a1)) + 80);
    v159 = v_shuffle32x4(v_fmul32x4(v158, v158), 0, 0, 1, 2, 7);
    v160 = v_fadd32x4(v_shuffle32x4(v159, v159, 0, 2, 4, 6), v_shuffle32x4(v159, v159, 1, 3, 5, 7));
    v161 = v_fadd32x4(v_shuffle32x4(v160, v160, 0, 2, 4, 6), v_shuffle32x4(v160, v160, 1, 3, 5, 7));
    v162 = rsqrtps(v161);
    v163 = v_fmul32x4(v158, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v162, v162), v161), u128(0x3f0000003f000000, 0x3f0000003f000000)), v162, v162));
    v164 = v_shuffle32x4(v_fmul32x4(v163, v157), 0, 0, 1, 2, 7);
    v165 = v_fadd32x4(v_shuffle32x4(v164, v164, 0, 2, 4, 6), v_shuffle32x4(v164, v164, 1, 3, 5, 7));
    if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v165, v165, 0, 2, 4, 6), v_shuffle32x4(v165, v165, 1, 3, 5, 7))) > 0.5f) {
        local_1f8 = *(uint128_t *)v149;
        local_1e8 = v15;
        if ((uint8_t)sub_142cf0b00(local_298, ((struct s_140005030_32 *)(&local_1e8)), &local_1f8, &local_328) == 0) {
            v150 = v15;
            goto L_b65;
        }
    }
    if (0.0f > as_f32((uint32_t)v30)) {
        return;
    }
    v166 = v148 + 1;
    if ((uint32_t)v147 == (uint32_t)v166) {
        return;
    }
    v167 = v_fadd32x4(v_shuffle32x4(v152, v152, 0, 2, 4, 6), v_shuffle32x4(v152, v152, 1, 3, 5, 7));
    v168 = as_f32(rsqrtss((uint32_t)v167));
    v169 = ((char *)(v149)) + 16;
    v170 = as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v167)), 0, 32) & insert128(v167, as_u32(f32_fma(f32_fma(-0.5f, v168 * v168 * as_f32((uint32_t)v167), 0.5f), v168, v168) * as_f32((uint32_t)v167)), 0, 32)));
    for (;;) {
        local_338 = *(uint128_t *)v169;
        v171 = local_338;
        v172 = v_fsub32x4(v171, v150);
        v173 = v_fmul32x4(v172, v172);
        v174 = v_shuffle32x4(v173, 0, 0, 1, 2, 7);
        v175 = v_fadd32x4(v_shuffle32x4(v174, v174, 0, 2, 4, 6), v_shuffle32x4(v174, v174, 1, 3, 5, 7));
        v176 = v_fadd32x4(v_shuffle32x4(v175, v175, 0, 2, 4, 6), v_shuffle32x4(v175, v175, 1, 3, 5, 7));
        v177 = rsqrtps(v176);
        v157 = v_fcmp_olt32x4(0, v176) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v177, v177), v176), u128(0x3f0000003f000000, 0x3f0000003f000000)), v177, v177), v172);
        if (v166 <= v148) {
            v178 = v_shuffle32x4(v_fmul32x4(v163, v157), 0, 0, 1, 2, 7);
            v179 = v_fadd32x4(v_shuffle32x4(v178, v178, 0, 2, 4, 6), v_shuffle32x4(v178, v178, 1, 3, 5, 7));
            if (!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v179, v179, 0, 2, 4, 6), v_shuffle32x4(v179, v179, 1, 3, 5, 7))) > 0.5f)) goto L_b61;
        }
        local_2d8 = *(uint128_t *)v169;
        local_2c8 = v150;
        if ((uint8_t)sub_142cf0b00(local_298, ((struct s_140005030_32 *)(&local_2c8)), &local_2d8, &local_328) == 0) break;
    L_b61:
        if (v170 > as_f32((uint32_t)v30)) {
            return;
        }
        v180 = v_fadd32x4(v_shuffle32x4(v173, v173, 0, 2, 4, 6), v_shuffle32x4(v173, v173, 1, 3, 5, 7));
        v166 = v166 + 1;
        v181 = as_f32(rsqrtss((uint32_t)v180));
        if ((uint32_t)v147 == (uint32_t)v166) {
            return;
        }
        v169 = ((char *)(v169)) + 16;
        v150 = v171;
        v170 = v170 + as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v180)), 0, 32) & insert128(v180, as_u32(f32_fma(f32_fma(v181 * v181 * as_f32((uint32_t)v180), -0.5f, 0.5f), v181, v181) * as_f32((uint32_t)v180)), 0, 32)));
    }
L_b65:
    if ((uint8_t)sub_14506d5a0(a1->f0x9c_32) == 0) {
        return;
    }
    v182 = (uint32_t)v30;
    v183 = v_fmuladd32x4(v157, v_shuffle32x4(v182, v182, 0, 0, 0, 0), v150);
    local_208 = v150;
    v184 = (uint32_t)sub_141a1d890(local_298, &local_208);
    local_218 = v183;
    if (v184 == (uint32_t)sub_141a1d890(local_298, &local_218)) {
        return;
    }
    local_188 = v157;
    local_198 = v150;
    if ((uint8_t)sub_142cf0cf0(local_298, &local_198, &local_188, &local_308, ((uint64_t)(local_2b8))) == 0) {
        return;
    }
    v185 = local_308;
    v186 = v_fsub32x4(*(uint128_t *)local_2b8, v183);
    v187 = v_fsub32x4(v185, v183);
    v188 = v_fmul32x4(v187, v187);
    v189 = v_shuffle32x4(v_fmul32x4(v186, v186), 0, 0, 1, 2, 7);
    v190 = v_shuffle32x4(v188, 0, 0, 1, 2, 7);
    v191 = v_fadd32x4(v_shuffle32x4(v189, v189, 0, 2, 4, 6), v_shuffle32x4(v189, v189, 1, 3, 5, 7));
    v192 = v_fadd32x4(v_shuffle32x4(v190, v190, 0, 2, 4, 6), v_shuffle32x4(v190, v190, 1, 3, 5, 7));
    v193 = v_fadd32x4(v_shuffle32x4(v192, v192, 0, 2, 4, 6), v_shuffle32x4(v192, v192, 1, 3, 5, 7));
    if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v191, v191, 0, 2, 4, 6), v_shuffle32x4(v191, v191, 1, 3, 5, 7))) >= as_f32((uint32_t)v193)) {
        v194 = *(ptr_u *)(local_348 + 2344);
        v195 = (uint128_t)as_u32(as_f32(((uint32_t (*)(FD_ANYARGS))VCALL(v194, 8))(v194, v193, v188)) + 3.5f);
        v196 = v_fmuladd32x4(v_shuffle32x4(v195, v195, 0, 0, 0, 0), v157, v185);
        v197 = v_fcmp_uge32x4(u128(0x3c23d70a3c23d70a, 0x3c23d70a3c23d70a), local_328);
        local_338 = v196;
        if ((v197 & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
            v198 = v_fsub32x4(v196, v15);
            v199 = v_shuffle32x4(v_fmul32x4(v198, v198), 0, 0, 1, 2, 7);
            v200 = v_fadd32x4(v_shuffle32x4(v199, v199, 0, 2, 4, 6), v_shuffle32x4(v199, v199, 1, 3, 5, 7));
            v201 = v_fadd32x4(v_shuffle32x4(v200, v200, 0, 2, 4, 6), v_shuffle32x4(v200, v200, 1, 3, 5, 7));
            v202 = rsqrtps(v201);
            *(uint128_t *)local_318 = v_fcmp_olt32x4(0, v201) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v202, v202), v201), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v202, v202), v198);
            local_228 = *(uint128_t *)v13;
            if ((uint8_t)sub_1424a6e80(&local_228, local_358, local_318) == 0) {
                ((void (*)(FD_ANYARGS))sub_141fdae20)(v4,   &v203);
                local_33c = v203;
                sub_143ba6c40(a1, &local_2e0, &local_33c, &local_338);
            }
        }
    }
    return;
}
