#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_141caad40.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/scene/scene_1400044d0.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/renderer/renderer_140031d50.h"
#include "americas/src/sub_story/game/scene/scene_140039840.h"
#include "americas/src/sub_story/game/audio/audio_14004b660.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_140051d40.h"
#include "americas/src/sub_story/game/physics/physics_1400535c0.h"
#include "americas/src/sub_story/game/renderer/renderer_140064010.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/audio/audio_14007a980.h"
#include "americas/src/sub_story/game/audio/audio_140088aa0.h"
#include "americas/src/sub_story/game/stats/stats_1400f51c0.h"
#include "americas/src/sub_story/game/camera/camera_14013b010.h"
#include "americas/src/sub_story/game/task/ai_140158980.h"
#include "americas/src/sub_story/game/peds/peds_1401a7520.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"
#include "americas/src/sub_story/game/renderer/renderer_1401d94c0.h"
#include "americas/src/sub_story/game/camera/camera_1401fc5c0.h"
#include "americas/src/sub_story/game/audio/audio_1402769a0.h"
#include "americas/src/sub_story/game/network/network_1402897c0.h"
#include "americas/src/sub_story/game/streaming/streaming_1403097b0.h"
#include "americas/src/sub_story/game/peds/peds_14031ebd0.h"
#include "americas/src/sub_story/game/network/network_140375780.h"
#include "americas/src/sub_story/game/task/ai_1403ab770.h"
#include "americas/src/sub_story/game/task/ai_1403ada20.h"
#include "americas/src/sub_story/game/task/ai_1403e4590.h"
#include "americas/src/sub_story/game/peds/peds_14047ee80.h"
#include "americas/src/sub_story/game/renderer/renderer_14049c1f0.h"
#include "americas/src/sub_story/game/scene/scene_1405295a0.h"
#include "americas/src/sub_story/game/frontend/frontend_14061b410.h"
#include "americas/src/sub_story/game/network/network_1406d3250.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14078d250.h"
#include "americas/src/sub_story/game/stats/stats_14084df40.h"
#include "americas/src/sub_story/game/stats/stats_1408cebb0.h"
#include "americas/src/sub_story/game/audio/audio_1409b2a60.h"
#include "americas/src/sub_story/game/stats/stats_1409c93d0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140a9ae40.h"
#include "americas/src/sub_story/game/control/control_140c192b0.h"
#include "americas/src/sub_story/game/system/system_140c9e9a0.h"
#include "americas/src/sub_story/game/peds/peds_140d2ff80.h"
#include "americas/src/sub_story/game/scene/scene_140dd1620.h"
#include "americas/src/sub_story/game/renderer/renderer_1410c4270.h"
#include "americas/src/sub_story/game/audio/audio_1411b29b0.h"
#include "americas/src/sub_story/game/stats/stats_14123d500.h"
#include "americas/src/sub_story/game/streaming/streaming_14128a290.h"
#include "americas/src/sub_story/game/renderer/renderer_1415a7a10.h"
#include "americas/src/sub_story/game/renderer/renderer_1415b2ee0.h"
#include "americas/src/sub_story/game/task/ai_14162a150.h"
#include "americas/src/sub_story/game/audio/audio_1419e9380.h"
#include "americas/src/sub_story/game/renderer/renderer_141a3a160.h"
#include "americas/src/sub_story/game/network/network_141a5ca90.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141a65ce0.h"
#include "americas/src/sub_story/game/network/network_141b3e310.h"
#include "americas/src/sub_story/game/camera/camera_141c97b40.h"
#include "americas/src/sub_story/game/stats/stats_141fd8600.h"
#include "americas/src/sub_story/game/stats/stats_142086080.h"
#include "americas/src/sub_story/game/stats/stats_142089480.h"
#include "americas/src/sub_story/game/stats/stats_1420b3f30.h"
#include "americas/src/sub_story/game/stats/stats_1420b4580.h"
#include "americas/src/sub_story/game/stats/stats_142bdbd00.h"
#include "americas/src/sub_story/game/peds/peds_142d75890.h"
#include "americas/src/sub_story/game/stats/stats_142e7eb50.h"
#include "americas/src/sub_story/game/scene/scene_1439c3ca0.h"
#include "americas/src/sub_story/game/physics/physics_143cae340.h"
#include "americas/src/sub_story/game/network/network_143ddd120.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/audio/audio_144d9fa40.h"
#include "americas/src/sub_story/game/peds/peds_144da28f0.h"
#include "americas/src/sub_story/game/task/ai_144da6540.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/scene/scene_144dd11b0.h"
#include "americas/src/sub_story/game/scene/scene_144dd1230.h"
#include "americas/src/sub_story/game/scene/scene_144dd30b0.h"
#include "americas/src/sub_story/game/task/ai_144dd79f0.h"
#include "americas/src/sub_story/game/scene/scene_144dd9c70.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/peds/peds_144e29d40.h"
#include "americas/src/sub_story/game/peds/peds_144e29d60.h"
#include "americas/src/sub_story/game/peds/peds_144e2c5b0.h"
#include "americas/src/sub_story/game/scene/scene_144e634f0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/stats/stats_144e73fd0.h"
#include "americas/src/sub_story/game/camera/camera_144e741f0.h"
#include "americas/src/sub_story/game/frontend/frontend_144ec8b40.h"
#include "americas/src/sub_story/game/peds/peds_144ed8740.h"
#include "americas/src/sub_story/game/scene/scene_144eda0b0.h"
#include "americas/src/sub_story/game/task/ai_144ef6280.h"
#include "americas/src/sub_story/game/scene/scene_144f03110.h"
#include "americas/src/sub_story/game/peds/peds_144f11ef0.h"
#include "americas/src/sub_story/game/camera/camera_144f39a00.h"
#include "americas/src/sub_story/game/task/ai_144f3aef0.h"
#include "americas/src/sub_story/game/peds/peds_144f62f60.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f998c0.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/peds/peds_144faf080.h"
#include "americas/src/sub_story/game/streaming/streaming_144ffea40.h"
#include "americas/src/sub_story/game/system/system_14501f130.h"
#include "americas/src/sub_story/game/scene/scene_1450225d0.h"
#include "americas/src/sub_story/game/peds/peds_1450ed6c0.h"
#include "americas/src/sub_story/game/scene/scene_1450efd40.h"
#include "americas/src/sub_story/game/camera/camera_1451cabb0.h"
#include "americas/src/sub_story/game/animation/animation_145220ed0.h"
#include "americas/src/sub_story/game/task/ai_145238ab0.h"
#include "americas/src/sub_story/game/stats/stats_14523a860.h"
#include "americas/src/sub_story/game/scene/scene_1452ae150.h"
#include "americas/src/sub_story/game/peds/peds_14531ddb0.h"
#include "americas/src/sub_story/game/peds/peds_145478af0.h"

void class_1462f7170::vf76(void *a2, uint128_t a3, uint32_t a4, uint8_t a5, uint64_t a6, uint8_t a7, uint64_t a8, uint64_t a9, uint64_t a10, uint8_t a11)
{
    uint8_t v1, v2, v3;
    uint128_t local_18;

    v1 = a5;
    v2 = a7;
    v3 = a11;
    local_18 = *(uint128_t *)a2;
    sub_141caad90(((struct s_1400016d0_33 *)(this)), ((struct s_1400044d0_16 *)(&local_18)), a3, a4, v1, v2, v3);
    return;
}

void sub_141caad90(struct s_141caad90_0 *a1, struct s_141caad90_1 *a2, uint128_t a3, uint32_t a4, uint8_t a5, uint8_t a6, uint8_t a7)
{
    struct s_141caad90_32 *r13;
    uint32_t v1, v3, v12, v14, v25, v27, v74, v75, v87, v139, v140, v152, v155, v156, v160, v166;
    struct s_141caad90_33 *v2;
    struct s_141caad90_34 *v4;
    struct s_141caad90_35 *v5, *v32;
    struct s_141caad90_36 *v6;
    struct s_141caad90_37 *v7;
    uint128_t v8, v37, v39, v41, v42, v43, v44, v45, v46, v47, v48, v49, v50, v51, v52, v53, v54, v55,
        v56, v57, v58, v59, v60, v61, v63, v64, v68, v70, v71, v79, v80, v81, v82, v83, v84, v85, v90,
        v91, v92, v93, v94, v95, v96, v97, v98, v99, v100, v101, v102, v103, v104, v105, v106, v107, v108,
        v109, v110, v111, v112, v113, v114, v115, v116, v117, v118, v119, v120, v121, v122, v123, v124,
        v125, v126, v127, v128, v129, v130, v131, v132, v133, v134, v135, v136, v137, v138, v146;
    struct s_141caad90_38 *v9;
    void *v10, *v15, *v40, *v169;
    struct s_1415b2ee0_0 *v11;
    struct s_141caad90_32 *v13;
    struct s_1404832b0_0 *v16;
    bool v17, v19, v22;
    uint8_t v18, v34, v35, v36, v72, v78, v170, v171, v172, v173, v174, v175, v176;
    uint64_t v20, v21, v24, v26, v65, v73, v86, v142, v143, v147, v161, v162, v163, v164, v167, v168;
    struct s_141caad90_39 *v23;
    struct s_14049c2d0_0 *v28;
    struct s_14123d500_0 *v29;
    struct s_1409b2a60_0 *v30;
    struct s_144e63d60_0 *v31;
    struct s_141caad90_40 *v33;
    float v38, v67, v69;
    v256_t v62, v88;
    struct s_1452216f0_0 *v66;
    struct s_14128acf0_0 *v76;
    struct s_141caad90_42 *v77;
    struct s_141caad90_44 *v89;
    struct s_140c9ee60_0 *v141;
    struct s_141caad90_45 *v144;
    struct s_141caad90_46 *v145;
    struct s_1402779c0_0 *v148;
    struct s_141caad90_48 *v149;
    struct s_141caad90_49 *v150;
    struct s_141caad90_0 *v151, *v153;
    struct s_141caad90_50 *v154;
    struct s_141caad90_51 *v157;
    struct s_1403e6780_0 *v158;
    struct s_141caad90_52 *v159;
    struct s_141caad90_53 *v165;
    struct s_141caad90_54 *v177;
    uint8_t local_9f8[87];
    uint8_t local_9a1[9];
    uint128_t local_998;
    uint128_t local_988;
    uint128_t local_978;
    uint128_t local_968;
    uint128_t local_958;
    uint128_t local_948;
    uint128_t local_938;
    uint128_t local_928;
    uint128_t local_918;
    uint128_t local_908;
    uint128_t local_8f8;
    uint8_t local_8e8[64];

    v1 = a1->f0x9c_32;
    v2 = (struct s_141caad90_33 *)sub_144dd79f0(v1);
    if (v2 == NULL) {
        v3 = v1;
    } else {
        v2->f0x98_8 = 0;
        v3 = a1->f0x9c_32;
    }
    v4 = (struct s_141caad90_34 *)sub_144fa1860(v3);
    v5 = (struct s_141caad90_35 *)sub_144e63d10(v3);
    v6 = (struct s_141caad90_36 *)sub_1450f21c0(v3);
    v7 = (struct s_141caad90_37 *)sub_1409c93d0(v3);
    if (v7 != NULL) {
        v7->f0x144_32 = 0;
        v3 = a1->f0x9c_32;
    }
    v8 = *(uint128_t *)a2;
    v9 = (struct s_141caad90_38 *)sub_144dd30b0(v3);
    if (v9 != NULL) {
        v10 = (void *)sub_144dd9c70(((struct class_146629d10 *)(VCALL(v9, 44)(v9))), 0x6a7c1695);
        if (v10 != NULL) {
            sub_1420b3f30(v10);
        }
        sub_141b3e310(((struct s_1406d39f0_32 *)(v9)));
        v11 = (struct s_1415b2ee0_0 *)sub_144dd9c70(((struct class_146629d10 *)(VCALL(v9, 44)(v9))), 0xe41402ca);
        if (v11 != NULL) {
            sub_1415b2ee0(v11);
        }
    }
    v12 = a1->f0x9c_32;
    v13 = (struct s_141caad90_32 *)sub_144f62f60(v12);
    if (v13 == NULL) {
        v14 = v12;
    } else {
        v13->f0x680_32 = 0;
        sub_1410c4270(((struct s_1402e9420_0 *)(v13)));
        sub_1439c3ca0(((struct s_140e80030_38 *)(v13)));
        v14 = a1->f0x9c_32;
        r13 = v13;
    }
    v15 = (void *)sub_1451cada0(v14);
    if (v15 != NULL) {
        v16 = (struct s_1404832b0_0 *)sub_144f3a0f0(v15, 0, 0);
        if (v16 != NULL) {
            sub_1404832b0(v16);
        }
    }
    v17 = v6 == NULL;
    if (v17) {
        v18 = 0;
    } else {
        v18 = (int32_t)(v6->f0x4ac_32 << 28) > 536870912;
    }
    v19 = v4 == NULL;
    if (!v19) {
        v4->f0xe68_8 = v4->f0xe68_8 | 8;
    }
    v20 = sub_144f3aef0(a1->f0x9c_32);
    if (v20 == 0) {
        v21 = __clobbered_rdx;
    } else {
        sub_145478af0(((void *)(v20 + 16)), 251, *(uint32_u *)&g_14abbef40);
        v21 = 251;
    }
    v22 = v5 == NULL;
    if (!v22) {
        v5->f0x158_32 = 0;
        sub_1411b3c40(v5, 0);
        v23 = (struct s_141caad90_39 *)sub_144dd1230(a1->f0x9c_32);
        if (v23 != NULL) {
            sub_1403adcb0(((struct s_1403adcb0_0 *)(((char *)((void *)v23)) + 16)));
            v23->f0x141_8 = 0;
            sub_14523a860(v23);
            local_8f8 = *(uint128_t *)a2;
            sub_14084df40(v23, &local_8f8);
        }
        local_908 = *(uint128_t *)a2;
        sub_142086080(((struct s_140b73e00_0 *)(((char *)((void *)v5)) + 576)), &local_908);
        v24 = sub_144e6ea40(a1->f0x9c_32);
        if (v24 == 0) {
            v21 = __clobbered_rdx;
        } else if ((uint8_t)sub_140066b50(((struct s_14004d4a0_0 *)(sub_144e6e9f0(((void *)(v24))))), 0x5d4eadf6) != 0) {
            v21 = __clobbered_rdx;
        } else {
            v5->f0x224_32 = v5->f0x224_32 & 0xfffdffdf;
            v21 = __clobbered_rdx;
        }
    }
    if ((uint8_t)a4 == 0) {
        v25 = a1->f0x9c_32;
        v26 = ((uint64_t)(sub_144d9f7c0(v25)));
        if (v26 == 0) {
            v27 = v25;
        } else {
            sub_141a65ce0(((struct s_141a65ce0_0 *)(v26 + 7536)));
            v27 = a1->f0x9c_32;
            v21 = __clobbered_rdx;
        }
        v28 = (struct s_14049c2d0_0 *)sub_1405295a0(v27);
        if (v28 != NULL) {
            sub_14049c2b0(v28);
            v21 = __clobbered_rdx;
        }
        if (!v22) {
            v5->f0x224_32 = v5->f0x224_32 & 0xfffdffdf;
            sub_1411b3c40(v5, 0);
            v21 = __clobbered_rdx;
        }
        sub_141c97b40(a1, (v21 & 0xffffffffffffff00) | 1, 1, 0, 1, 1);
    }
    if (!v17 && (int32_t)(v6->f0x4ac_32 << 28) >= 536870913) {
        sub_142d8ffd0(v6, 1, 1, 0, 0, 0, 0x9072a713, 0, 0x3f400000, 0);
    }
    if (v18 != 0) {
        v29 = (struct s_14123d500_0 *)sub_144f12500(a1->f0x9c_32);
        if (v29 != NULL) {
            sub_14123d500(v29);
        }
        if (!v17 && (v6->f0x4ac_32 & 0xf) == 2) {
            sub_141fd8600(v6, 1);
        }
    }
    if (!v22) {
        sub_143cafaa0(v5);
    }
    v30 = (struct s_1409b2a60_0 *)sub_144eda700(a1->f0x9c_32);
    if (v30 != NULL) {
        sub_142089480(v30);
    }
    if (v22) {
        v31 = (struct s_144e63d60_0 *)a1->f0x20_64;
        v32 = NULL;
    } else {
        sub_14162a150(v5, 1);
        v31 = (struct s_144e63d60_0 *)a1->f0x20_64;
        v32 = v5;
    }
    v33 = (struct s_141caad90_40 *)sub_144e63d60(v31, v32);
    v34 = a7;
    v35 = a6;
    v36 = v35;
    if (v33 != NULL) {
        if (v33->f0xc_8 == 4) {
            local_918 = *(uint128_t *)a2;
            v37 = sub_140039840(&local_918, local_9a1, &local_998, 0.0, 4);
            v38 = as_f32((uint32_t)v37) - a2->f0x8_f32;
            if (4.0f > f32_max_x86(as_f32((uint32_t)(insert128(v37, as_u32(v38), 0, 32) ^ u128(0x8000000080000000, 0x8000000080000000))), v38)) {
                if ((uint8_t)(v33->f0xc_8 - 1) > 1) {
                    v39 = local_998;
                } else {
                    local_998 = u128(0x3f800000, 0x0);
                    v39 = u128(0x3f800000, 0x0);
                }
                v40 = ((char *)((void *)a1)) + 64;
                v41 = *(uint128_t *)v40;
                v42 = v_shuffle32x4(v41, v41, 2, 0, 5, 7);
                v43 = v_shuffle32x4(v41, v41, 1, 2, 4, 7);
                v44 = v_fmuladd32x4(v_fneg32x4(v43), v_shuffle32x4(v39, v39, 2, 0, 5, 7), v_fmul32x4(v_shuffle32x4(v39, v39, 1, 2, 4, 7), v42));
                v45 = v_shuffle32x4(v_fmul32x4(v44, v44), 0, 0, 1, 2, 7);
                v46 = v_fadd32x4(v_shuffle32x4(v45, v45, 0, 2, 4, 6), v_shuffle32x4(v45, v45, 1, 3, 5, 7));
                v47 = v_fadd32x4(v_shuffle32x4(v46, v46, 0, 2, 4, 6), v_shuffle32x4(v46, v46, 1, 3, 5, 7));
                if (as_f32((uint32_t)v47) > 0.010000001f) {
                    v48 = v_shuffle32x4(v44, v44, 2, 0, 5, 7);
                    v49 = v_shuffle32x4(v44, v44, 1, 2, 4, 7);
                    v50 = *(uint128_t *)a2;
                    v51 = v_fmuladd32x4(v_fneg32x4(v49), v42, v_fmul32x4(v48, v43));
                    v52 = v_fmuladd32x4(v_fneg32x4(v48), v_shuffle32x4(v51, v51, 1, 2, 4, 7), v_fmul32x4(v49, v_shuffle32x4(v51, v51, 2, 0, 5, 7)));
                    v53 = rsqrtps(v47);
                    v54 = v_shuffle32x4(v_fmul32x4(v51, v51), 0, 0, 1, 2, 7);
                    v55 = v_fadd32x4(v_shuffle32x4(v54, v54, 0, 2, 4, 6), v_shuffle32x4(v54, v54, 1, 3, 5, 7));
                    v56 = v_fadd32x4(v_shuffle32x4(v55, v55, 0, 2, 4, 6), v_shuffle32x4(v55, v55, 1, 3, 5, 7));
                    v57 = rsqrtps(v56);
                    v58 = v_shuffle32x4(v_fmul32x4(v52, v52), 0, 0, 1, 2, 7);
                    v59 = v_fadd32x4(v_shuffle32x4(v58, v58, 0, 2, 4, 6), v_shuffle32x4(v58, v58, 1, 3, 5, 7));
                    v60 = v_fadd32x4(v_shuffle32x4(v59, v59, 0, 2, 4, 6), v_shuffle32x4(v59, v59, 1, 3, 5, 7));
                    v61 = rsqrtps(v60);
                    v62 = *(v256_u *)v40;
                    *(v256_u *)&local_8e8[32] = *(v256_u *)(((char *)((void *)a1)) + 96);
                    *(v256_u *)local_8e8 = v62;
                    *(uint128_t *)local_8e8 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v61, v61), v60), u128(0x3f0000003f000000, 0x3f0000003f000000)), v61, v61), v52);
                    v63 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
                    v64 = v_fround_rtz32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v63), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v63, v63), v50));
                    v65 = v_truncsats32to16x4(v_ftosi_rtz32x4(v64));
                    *(uint128_t *)&local_8e8[48] = v_shuffle32x4(v_shuffle32x4(v50, v_fmuladd32x4(v_fneg32x4(v64), u128(0x4200000042000000, 0x4200000042000000), v50), 4, 5, 2, 3), ((uint128_t)v65 << 64) | v65, 0, 1, 2, 4);
                    *(uint128_t *)&local_8e8[16] = v_shuffle32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v53, v53), v47), u128(0x3f0000003f000000, 0x3f0000003f000000)), v53, v53), v44), *(uint128_u *)&local_8e8[16], 0, 1, 2, 7);
                    *(uint128_t *)&local_8e8[32] = v_shuffle32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v57, v57), v56), u128(0x3f0000003f000000, 0x3f0000003f000000)), v57, v57), v51), *(uint128_u *)&local_8e8[32], 0, 1, 2, 7);
                    VCALL(a1, 46)(a1, local_8e8, 1, 1, v35);
                }
            }
        }
    }
    v66 = (struct s_1452216f0_0 *)sub_144d9f7c0(a1->f0x9c_32);
    if (v34 != 0) {
        v67 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= as_f32((uint32_t)a3)), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
        v68 = fmodf(v67 + as_f32((uint32_t)a3), 6.2831855f);
        v69 = as_f32((uint32_t)v68) - v67;
        v70 = v_select32x4(insert128(v68, (uint32_t)-(int32_t)(v69 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v68, as_u32(v69), 0, 32));
        v71 = v_select32x4(insert128(a3, (uint32_t)-(int32_t)(as_f32((uint32_t)a3) <= 3.1415927f), 0, 32), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= 3.1415927f + as_f32((uint32_t)a3)), a3, v70), v70);
        ((struct class_1462f7170 *)((struct class_1462f7170 *)a1))->vf48(v71);
        if (v66 != NULL) {
            *(uint128_t *)local_8e8 = 0;
            *(uint64_u *)&local_8e8[16] = 0x3f00000000000000;
            *(uint8_t *)&local_8e8[24] = 2;
            sub_144e2d0f0(local_8e8, v71);
            sub_1452216f0(v66, ((struct s_140030e90_1 *)(local_8e8)));
            sub_144e2c700(v66, ((struct s_144e2c710_1 *)(local_8e8)));
            v36 = a6;
            sub_145221720(((struct s_14002fc40_0 *)(v66)), ((struct s_14004ef80_32 *)(local_8e8)));
        }
    }
    local_928 = v8;
    ((struct class_1462e6510 *)((struct class_1462e6510 *)a1))->vf47(&local_928, (__clobbered_r8 & 0xffffffffffffff00) | 1, 1, v36);
    if (v17) {
        *(uint64_u *)&local_9a1[1] = 0;
        v72 = 0;
    } else {
        v73 = v6->f0x28_64;
        *(uint64_u *)&local_9a1[1] = v73;
        v72 = v73 != 0;
    }
    v74 = a1->f0x9c_32;
    if (a5 == 0) {
        v75 = v74;
    } else {
        v76 = (struct s_14128acf0_0 *)sub_144e29d40(v74);
        if (v76 == NULL) {
            v75 = v74;
        } else {
            sub_14128acf0(v76, 1);
            v75 = a1->f0x9c_32;
        }
    }
    if (((uint8_t)sub_144dd11b0(v75) | v22) == 0) {
        sub_1415a7a10(v5->f0x8_64, ((struct s_140003c30_33 *)(&g_14ab440c8)));
        v75 = a1->f0x9c_32;
    }
    if ((uint8_t)sub_144dd11b0(v75) != 0) {
        if ((*(uint8_t *)(((char *)(sub_1450ed6c0(v75))) + 337) & 1) != 0) {
            sub_14031ebd0(((struct class_1462e6510 *)(a1)), 4);
        }
    }
    if (!v22) {
        sub_140dd27f0(((struct s_140dd27f0_0 *)(((char *)((void *)v5)) + 2528)));
    }
    v77 = (struct s_141caad90_42 *)a1->f0x38_64;
    v78 = a6;
    if (v77 != NULL && v77->f0x156_8 == 1) {
        v79 = *(uint128_t *)(((char *)((void *)v77)) + 128);
        v80 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v79, v79, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v81 = v_fmuladd32x4(v_shuffle64x2(v80, v80, 1, 3), 0x4200000042000000, v79);
        v82 = v_shuffle32x4(0, *(uint128_u *)(((char *)((void *)v77)) + 96), 4, 5, 6, 3);
        v83 = v_shuffle32x4(0, *(uint128_u *)(((char *)((void *)v77)) + 112), 4, 5, 6, 3);
        *(uint128_t *)local_8e8 = *(uint128_t *)(((char *)((void *)v77)) + 80);
        v84 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
        v85 = v_fround_rtz32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v84), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v84, v84), v81));
        v86 = v_truncsats32to16x4(v_ftosi_rtz32x4(v85));
        *(uint128_t *)&local_8e8[48] = v_shuffle32x4(v_shuffle32x4(v81, v_fmuladd32x4(v_fneg32x4(v85), u128(0x4200000042000000, 0x4200000042000000), v81), 4, 5, 2, 3), ((uint128_t)v86 << 64) | v86, 0, 1, 2, 4);
        *(uint128_t *)&local_8e8[16] = v82;
        *(uint128_t *)&local_8e8[32] = v83;
        sub_140375780(v77, ((struct s_140066da0_32 *)(local_8e8)));
    }
    if (!v17) {
        if (v72 != 0) {
            if (*(uint32_u *)(*(uint64_u *)&local_9a1[1] + 16) != 0) {
                v87 = v6->f0x4ac_32;
                if ((v87 & 0xf) != 3 && (int32_t)(v87 << 28) >> 28 != 6) {
                    sub_1450228c0(((struct s_14002cd70_0 *)(*(uint64_u *)&local_9a1[1])), 0.0f);
                }
            }
        }
        v6->f0x578_32 = 0xbf800000;
    }
    if (v22) {
        sub_141a5ca90(a1);
        if (v78 == 0) goto L_b98;
    } else {
        local_968 = *(uint128_t *)(((char *)((void *)a1)) + 112);
        sub_144dc3790(&local_968, local_8e8);
        v5->f0xb58_32 = *(uint32_u *)&local_8e8[8];
        sub_141a5ca90(a1);
        if (v78 == 0) goto L_b98;
        local_938 = 0;
        sub_144e741a0(v5, &local_938);
        v88 = *(v256_u *)(((char *)((void *)v5)) + 64);
        *(v256_u *)&local_8e8[16] = *(v256_u *)(((char *)((void *)v5)) + 80);
        *(v256_u *)local_8e8 = v88;
        *(uint128_t *)&local_8e8[48] = *(uint128_t *)a2;
        sub_144e741f0(v5, local_8e8);
    }
    v89 = (struct s_141caad90_44 *)sub_144faf160(a1->f0x9c_32);
    if (v89 != NULL && v89->f0xb7_8 == 1) {
        v90 = *(uint128_t *)(((char *)((void *)a1)) + 96);
        v91 = *(uint128_t *)(((char *)((void *)a1)) + 80);
        v92 = v_shuffle32x4(v91, v91, 1, 2, 4, 7);
        v93 = v_shuffle32x4(v91, v91, 2, 0, 5, 7);
        v94 = v_shuffle32x4(v_fmul32x4(v90, v90), 0, 0, 1, 2, 7);
        v95 = v_fadd32x4(v_shuffle32x4(v94, v94, 0, 2, 4, 6), v_shuffle32x4(v94, v94, 1, 3, 5, 7));
        v96 = v_fadd32x4(v_shuffle32x4(v95, v95, 0, 2, 4, 6), v_shuffle32x4(v95, v95, 1, 3, 5, 7));
        v97 = rsqrtps(v96);
        v98 = v_select32x4(v_fcmp_olt32x4(u128(0x358637bd358637bd, 0x358637bd358637bd), v96), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v97, v97), v96), u128(0x3f0000003f000000, 0x3f0000003f000000)), v97, v97), v90), u128(0x3f800000, 0x0));
        v99 = v_shuffle32x4(v98, v98, 2, 0, 5, 7);
        v100 = v_shuffle32x4(v98, v98, 1, 2, 4, 7);
        v101 = v_fmuladd32x4(v_fneg32x4(v100), v93, v_fmul32x4(v92, v99));
        v102 = v_shuffle32x4(v_fmul32x4(v101, v101), 0, 0, 1, 2, 7);
        v103 = v_fadd32x4(v_shuffle32x4(v102, v102, 0, 2, 4, 6), v_shuffle32x4(v102, v102, 1, 3, 5, 7));
        v104 = v_fadd32x4(v_shuffle32x4(v103, v103, 0, 2, 4, 6), v_shuffle32x4(v103, v103, 1, 3, 5, 7));
        if ((v_fcmp_uge32x4(u128(0x358637bd358637bd, 0x358637bd358637bd), v104) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
            v105 = rsqrtps(v104);
            v106 = v_fmul32x4(v_fmul32x4(v105, v105), v104);
            v107 = v_fmul32x4(v101, v_fmuladd32x4(v_fmuladd32x4(v106, u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v105, v105));
        } else {
            v108 = v_fmuladd32x4(u128(0x3f800000, 0x0), v100 ^ u128(0x8000000080000000, 0x8000000080000000), v_fmul32x4(0x3f800000, v99));
            v109 = v_shuffle32x4(v_fmul32x4(v108, v108), 0, 0, 1, 2, 7);
            v110 = v_fadd32x4(v_shuffle32x4(v109, v109, 0, 2, 4, 6), v_shuffle32x4(v109, v109, 1, 3, 5, 7));
            v111 = v_fadd32x4(v_shuffle32x4(v110, v110, 0, 2, 4, 6), v_shuffle32x4(v110, v110, 1, 3, 5, 7));
            if ((v_fcmp_uge32x4(u128(0x358637bd358637bd, 0x358637bd358637bd), v111) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                v112 = rsqrtps(v111);
                v113 = v_fmul32x4(v_fmul32x4(v112, v112), v111);
                v107 = v_fmul32x4(v108, v_fmuladd32x4(v_fmuladd32x4(v113, u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v112, v112));
            } else {
                v114 = v_fmuladd32x4(u128(0x8000000080000000, 0xbf80000080000000), v93, v_fmul32x4(v92, 0x3f800000));
                v115 = v_shuffle32x4(v_fmul32x4(v114, v114), 0, 0, 1, 2, 7);
                v116 = v_fadd32x4(v_shuffle32x4(v115, v115, 0, 2, 4, 6), v_shuffle32x4(v115, v115, 1, 3, 5, 7));
                v117 = v_fadd32x4(v_shuffle32x4(v116, v116, 0, 2, 4, 6), v_shuffle32x4(v116, v116, 1, 3, 5, 7));
                v118 = rsqrtps(v117);
                v107 = v_select32x4(v_fcmp_olt32x4(u128(0x358637bd358637bd, 0x358637bd358637bd), v117), v_fmul32x4(v114, v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v118, v118), v117), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v118, v118)), 0x3f800000);
            }
        }
        v119 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v107, v107, 1, 2, 4, 7)), v99, v_fmul32x4(v_shuffle32x4(v107, v107, 2, 0, 5, 7), v100));
        v120 = v_shuffle32x4(v98, v_shuffle32x4(v107, v119, 0, 5, 2, 3), 4, 5, 2, 3);
        v121 = v_shuffle32x4(v_shuffle32x4(v107, v119, 4, 5, 2, 3), v98, 0, 5, 2, 3);
        v122 = v_shuffle32x4(v121, v121, 1, 2, 4, 4);
        v123 = v_fadd32x4(v_shuffle32x4(v120, v120, 2, 0, 5, 6), v_shuffle32x4(v120, v120, 1, 2, 4, 5));
        v124 = v_fadd32x4(v123, v_shuffle32x4(v120, v120, 0, 1, 6, 4));
        v125 = v_fadd32x4(v_shuffle32x4(v_fsub32x4(v120, v123), v124, 0, 1, 2, 7), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v126 = rsqrtps(v125);
        v127 = v_shuffle32x4(v119, v119, 1, 1, 5, 5);
        v128 = v_shuffle32x4(v98, v98, 2, 2, 6, 6);
        v129 = v_shuffle32x4(v_shuffle32x4(v119, v98, 4, 5, 2, 3), v107, 2, 0, 5, 4);
        v130 = (uint32_t)v107;
        v131 = v_shuffle32x4(v130, v130, 0, 0, 0, 0);
        v132 = v_fadd32x4(v129, v122);
        v133 = v_fsub32x4(v129, v122);
        v134 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v126, v126), v125), u128(0x3f0000003f000000, 0x3f0000003f000000)), v126, v126), u128(0x3f0000003f000000, 0x3f0000003f000000));
        v135 = v_shuffle32x4(v132, v133, 4, 1, 2, 3);
        v136 = v_shuffle32x4(v132, v133, 0, 5, 2, 3);
        v137 = (uint32_t)v134;
        v138 = (uint32_t)v_fcmp_olt32x4(0, v124);
        *(uint128_t *)local_8e8 = v_select32x4(v_shuffle32x4(v138, v138, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v134, v134, 3, 3, 7, 7), v_shuffle32x4(v133, v125, 0, 1, 2, 7)), v_select32x4(v_fcmp_olt32x4(v127, v128) & v_fcmp_olt32x4(v131, v128), v_fmul32x4(v_shuffle32x4(v134, v134, 2, 2, 6, 6), v_shuffle32x4(v_shuffle32x4(v132, v133, 1, 0, 6, 6), v125, 0, 1, 6, 3)), v_select32x4(v_fcmp_olt32x4(v131, v127), v_fmul32x4(v_shuffle32x4(v134, v134, 1, 1, 5, 5), v_shuffle32x4(v_shuffle64x2(v136, v136, 1, 2), v125, 0, 5, 2, 3)), v_fmul32x4(v_shuffle32x4(v137, v137, 0, 0, 0, 0), v_shuffle32x4(v_shuffle32x4(v135, v135, 0, 2, 5, 4), v125, 4, 1, 2, 3)))));
        *(uint128_t *)&local_8e8[32] = v_fadd32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_shuffle32x4(v91, v_shuffle32x4(v90, v91, 3, 0, 7, 4), 3, 3, 4, 6));
        *(uint128_t *)&local_8e8[16] = *(uint128_t *)(((char *)((void *)a1)) + 112);
        sub_1402897c0(v89, 0.0f, local_8e8, 1, 1, 0, 0);
    }
L_b98:
    v139 = a1->f0x9c_32;
    if (v19) {
        v140 = v139;
    } else {
        v141 = (struct s_140c9ee60_0 *)sub_145238d70(v139);
        local_948 = *(uint128_t *)a2;
        sub_140c9ee60(v141, &local_948);
        *(uint128_t *)(((char *)((void *)v4)) + 5120) = 0;
        v140 = a1->f0x9c_32;
    }
    v142 = ((uint64_t)(sub_144da6540(v140)));
    v143 = sub_144ef6280(v140);
    if (v143 != 0) {
        if ((*(uint8_t *)(v143 + 137) & 0x10) != 0 || (*(uint8_t *)(v143 + 277) & 0x10) != 0) {
            sub_140d303a0(a1, (__clobbered_rdx & 0xffffffffffffff00) | 1);
            v140 = a1->f0x9c_32;
        }
    }
    if ((uint8_t)sub_144da28f0(v140) != 0) {
        v144 = ((struct s_141caad90_45 *)(*(ptr_u *)&g_14a02cf00));
        if (v144 != NULL) {
            v145 = (struct s_141caad90_46 *)v144->f0x768_64;
            if (v145 != NULL && v145->f0x870_64 == (uint64_t)a1) {
                *(uint8_t *)(v144->f0x7b0_64 + 124) = 1;
                sub_14501f130(((struct s_14501f130_0 *)(sub_144e29d60(a1->f0x9c_32))));
            }
        }
        sub_1408cebe0();
        sub_143ddd120();
        v146 = *(uint128_t *)&g_148fc71a0;
        local_988 = v8;
        local_978 = v146;
        sub_1400f51c0(&local_978, &local_988);
        sub_1419e9380();
        sub_144ec8b40();
        v147 = ((uint64_t)(sub_140c1a840()));
        *(uint8_t *)(v147 + 196) = 1;
        *(uint8_t *)(v147 + 324) = 1;
        *(uint8_t *)(v147 + 452) = 1;
        *(uint8_t *)(v147 + 580) = 1;
        *(uint8_t *)(v147 + 708) = 1;
        *(uint8_t *)(v147 + 836) = 1;
        *(uint8_t *)(v147 + 964) = 1;
        *(uint8_t *)(v147 + 1092) = 1;
        v140 = a1->f0x9c_32;
    }
    v148 = (struct s_1402779c0_0 *)sub_14531ddb0(v140);
    if (v148 != NULL) {
        sub_1402779c0(v148, 1, 0);
        v140 = a1->f0x9c_32;
    }
    v149 = (struct s_141caad90_48 *)sub_144ed8740(v140);
    if (v149 != NULL) {
        if ((uint8_t)sub_144ffea40(v149->f0x54_32) != 0) {
            sub_140a9ae40(a1, 1, 1, 0);
            v140 = a1->f0x9c_32;
        }
    }
    v150 = (struct s_141caad90_49 *)sub_144f03110(v140);
    if (v150 == NULL) {
        v151 = a1;
    } else {
        v152 = v150->f0x50_32;
        if (v152 == 0x1ffff) {
            v153 = NULL;
        } else {
            v154 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
            v155 = v152 & 0x1ffff;
            v156 = *(uint32_u *)(v154->f0x28_64 + ((uint64_t)v155 << 2));
            if ((~v156 & v154->f0x30_32) != 0) {
                v153 = NULL;
            } else if ((v156 & 0x7fe0000) != (v152 & 0xfffe0000)) {
                v153 = NULL;
            } else {
                v153 = (struct s_141caad90_0 *)(v155 * v154->f0x8_32 + v154->f0x0_64);
            }
        }
        v151 = v153 == NULL ? a1 : v153;
        if (a5 != 0) {
            v157 = (struct s_141caad90_51 *)v150->f0x38_64;
            if (v157 != NULL) {
                sub_142e7eb50(v157->f0x10_32);
            }
        }
    }
    v158 = (struct s_1403e6780_0 *)sub_1403e6730(v151->f0x9c_32);
    if (v158 != NULL) {
        v159 = (struct s_141caad90_52 *)sub_1403e6780(v158, 1);
        if (v159 != NULL) {
            if ((uint8_t)sub_144e23ca0(v159->f0xe80_32, v151) != 0) {
                local_958 = v8;
                sub_1420b4580(v159, &local_958);
            }
        }
    }
    v160 = a1->f0x9c_32;
    if (v142 == 0) {
        v161 = v160;
    } else {
        *(uint64_u *)local_8e8 = ((uint64_u)(sub_144f99da0(v160)));
        v162 = 1;
        do {
            v163 = (uint32_t)(v162 - 1);
            v164 = (uint64_t)local_9f8 + (v163 << 3) + 272;
            v165 = ((struct s_140051d40_34 *)(*(ptr_u *)v164));
            if (v165 == NULL) goto continue_b134;
            if (v165->f0x30_8 == 3) {
                sub_14128acf0(((struct class_1462064c0 *)(sub_144e29d40(v165->f0x9c_32))), 1);
            }
            v166 = v165->f0x9c_32;
            *(uint64_u *)v164 = ((uint64_u)(sub_144f99dc0(v166)));
            *(uint64_u *)(local_9f8 + ((uint64_t)(uint32_t)v162 << 3) + 272) = ((uint64_u)(sub_144f99da0(v166)));
            v163 = (uint32_t)v162 + 1;
        continue_b134:
            v162 = (uint32_t)v163;
        } while ((int32_t)v163 > 0);
        v161 = a1->f0x9c_32;
    }
    v167 = sub_144d9fa40(v161);
    if (v167 == 0) {
        return;
    }
    v168 = (uint64_t)((uint32_t)*(uint8_t *)&g_149e39d98 << 1) * 3;
    v169 = (void *)(v167 + v168);
    v170 = *(uint8_t *)(((char *)(v169)) + 24);
    if (v170 != 30) {
        v171 = v170;
    } else {
        v172 = *(uint8_t *)(((char *)(v169)) + 25);
        if (v172 != 30) {
            v171 = v172;
        } else {
            v173 = *(uint8_t *)(((char *)(v169)) + 26);
            if (v173 != 30) {
                v171 = v173;
            } else {
                v174 = *(uint8_t *)(((char *)(v169)) + 27);
                if (v174 != 30) {
                    v171 = v174;
                } else {
                    v175 = *(uint8_t *)(((char *)(v169)) + 28);
                    if (v175 != 30) {
                        v171 = v175;
                    } else {
                        v176 = *(uint8_t *)(((char *)(v169)) + 29);
                        if (v176 == 30) {
                            return;
                        }
                        v171 = v176;
                    }
                }
            }
        }
    }
    v177 = ((struct s_140001140_32 *)(*(ptr_u *)(v167 + ((uint64_t)v171 << 3) + 160)));
    if (v177 != NULL) {
        sub_142bdbd00(((void *)(v177->f0x8_64)));
    }
    return;
}
