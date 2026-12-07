#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_143ada930.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/peds/peds_140005a50.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_14000cce0.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/renderer/renderer_14002fb50.h"
#include "americas/src/sub_story/game/physics/physics_140039400.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/audio/audio_140040120.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/audio/audio_140079270.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b28f0.h"
#include "americas/src/sub_story/game/camera/camera_1400bf270.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/task/ai_1400ee6b0.h"
#include "americas/src/sub_story/game/physics/physics_1400f0e10.h"
#include "americas/src/sub_story/game/task/ai_140140130.h"
#include "americas/src/sub_story/game/task/ai_14014c9a0.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"
#include "americas/src/sub_story/game/peds/peds_1401ea900.h"
#include "americas/src/sub_story/game/peds/peds_1402191e0.h"
#include "americas/src/sub_story/game/peds/peds_1402648b0.h"
#include "americas/src/sub_story/game/audio/audio_14027f120.h"
#include "americas/src/sub_story/game/physics/physics_1402c16c0.h"
#include "americas/src/sub_story/game/scene/scene_140315ab0.h"
#include "americas/src/sub_story/game/physics/physics_1403357d0.h"
#include "americas/src/sub_story/game/stats/stats_1403503f0.h"
#include "americas/src/sub_story/game/stats/stats_140350420.h"
#include "americas/src/sub_story/game/camera/camera_140494a30.h"
#include "americas/src/sub_story/game/scene/scene_1404ab480.h"
#include "americas/src/sub_story/game/peds/peds_1404b8f60.h"
#include "americas/src/sub_story/game/camera/camera_1404dccd0.h"
#include "americas/src/sub_story/game/streaming/streaming_14050f7f0.h"
#include "americas/src/sub_story/game/camera/camera_1405f3290.h"
#include "americas/src/sub_story/game/camera/camera_1405f3a40.h"
#include "americas/src/sub_story/game/task/ai_14060acd0.h"
#include "americas/src/sub_story/game/renderer/renderer_140610990.h"
#include "americas/src/sub_story/game/frontend/frontend_140613e80.h"
#include "americas/src/sub_story/game/physics/physics_14062f3b0.h"
#include "americas/src/sub_story/game/scene/scene_1406e55d0.h"
#include "americas/src/sub_story/game/renderer/renderer_1406feaa0.h"
#include "americas/src/sub_story/game/system/system_14077ae70.h"
#include "americas/src/sub_story/game/frontend/frontend_1407bb060.h"
#include "americas/src/sub_story/game/script/script_14089ce20.h"
#include "americas/src/sub_story/game/audio/audio_140901c60.h"
#include "americas/src/sub_story/game/audio/audio_1409b3860.h"
#include "americas/src/sub_story/game/task/ai_140b8d6d0.h"
#include "americas/src/sub_story/game/control/control_140be22c0.h"
#include "americas/src/sub_story/game/peds/peds_140be28f0.h"
#include "americas/src/sub_story/game/renderer/renderer_140d7faf0.h"
#include "americas/src/sub_story/game/stats/stats_140d99f30.h"
#include "americas/src/sub_story/game/network/network_140e16b00.h"
#include "americas/src/sub_story/game/network/network_140e18c40.h"
#include "americas/src/sub_story/game/task/ai_141239570.h"
#include "americas/src/sub_story/game/stats/stats_1412953c0.h"
#include "americas/src/sub_story/game/physics/physics_1416b92a0.h"
#include "americas/src/sub_story/game/task/ai_14199a8d0.h"
#include "americas/src/sub_story/game/network/network_141b8a420.h"
#include "americas/src/sub_story/game/peds/peds_141c1b400.h"
#include "americas/src/sub_story/game/peds/peds_142007ef0.h"
#include "americas/src/sub_story/game/peds/peds_142008090.h"
#include "americas/src/sub_story/game/task/ai_142026cc0.h"
#include "americas/src/sub_story/game/task/ai_142026cd0.h"
#include "americas/src/sub_story/game/peds/peds_142074140.h"
#include "americas/src/sub_story/game/peds/peds_142074c40.h"
#include "americas/src/sub_story/game/peds/peds_142074e80.h"
#include "americas/src/sub_story/game/peds/peds_142075210.h"
#include "americas/src/sub_story/game/peds/peds_142075690.h"
#include "americas/src/sub_story/game/task/ai_142578810.h"
#include "americas/src/sub_story/game/peds/peds_1432031a0.h"
#include "americas/src/sub_story/game/peds/peds_1432084a0.h"
#include "americas/src/sub_story/game/peds/peds_1434ae710.h"
#include "americas/src/sub_story/game/peds/peds_1434e3c40.h"
#include "americas/src/sub_story/game/peds/peds_1439a9e80.h"
#include "americas/src/sub_story/game/peds/peds_143aa55a0.h"
#include "americas/src/sub_story/game/peds/peds_143ab9d00.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/peds/peds_144e2c5b0.h"
#include "americas/src/sub_story/game/scene/scene_144e634f0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"
#include "americas/src/sub_story/game/camera/camera_144eda820.h"
#include "americas/src/sub_story/game/peds/peds_144edc710.h"
#include "americas/src/sub_story/game/peds/peds_144edcc50.h"
#include "americas/src/sub_story/game/peds/peds_144edcf90.h"
#include "americas/src/sub_story/game/scene/scene_144eea5f0.h"
#include "americas/src/sub_story/game/task/ai_144f1f5f0.h"
#include "americas/src/sub_story/game/renderer/renderer_144f2aa50.h"
#include "americas/src/sub_story/game/camera/camera_144f39a00.h"
#include "americas/src/sub_story/game/peds/peds_144f3e760.h"
#include "americas/src/sub_story/game/renderer/renderer_144f46d60.h"
#include "americas/src/sub_story/game/peds/peds_144f7ac60.h"
#include "americas/src/sub_story/game/task/ai_144f924c0.h"
#include "americas/src/sub_story/game/streaming/streaming_144fb81a0.h"
#include "americas/src/sub_story/game/task/ai_1450075c0.h"
#include "americas/src/sub_story/game/audio/audio_1450bc930.h"
#include "americas/src/sub_story/game/task/ai_1451289a0.h"
#include "americas/src/sub_story/game/peds/peds_1451f1f90.h"
#include "americas/src/sub_story/game/scene/scene_1451f2080.h"
#include "americas/src/sub_story/game/scene/scene_1451fccf0.h"
#include "americas/src/sub_story/game/task/ai_1452445a0.h"
#include "americas/src/sub_story/game/camera/camera_1452be290.h"
#include "americas/src/sub_story/game/network/network_1452d3c10.h"
#include "americas/src/sub_story/game/network/network_1452d3c70.h"
#include "americas/src/sub_story/game/renderer/renderer_1452f7410.h"
#include "americas/src/sub_story/game/peds/peds_1453333f0.h"
#include "americas/src/sub_story/game/scene/scene_14537e550.h"
#include "americas/src/sub_story/game/peds/peds_145384c10.h"
#include "americas/src/sub_story/game/scene/scene_145384e50.h"
#include "americas/src/sub_story/game/vfx/vfx_1453d0450.h"
#include "americas/src/sub_story/game/peds/peds_1454198e0.h"
#include "americas/src/sub_story/game/vfx/vfx_1454c5f70.h"
#include "americas/src/sub_story/game/system/system_1454f3a40.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"

int32_t sub_143ada930(struct s_143ada930_0 *a1)
{
    struct s_1406fffd0_0 *v1;
    struct s_140066b50_0 *v2;

    v1 = (struct s_1406fffd0_0 *)sub_144d9f7c0(a1->f0x9c_32);
    v2 = (struct s_140066b50_0 *)sub_1452c44c0(a1);
    if (((uint64_t)v1 | (uint64_t)v2) == 0) {
        return 0;
    }
    return sub_1406fffd0(v1, v2);
}

int8_t sub_143ada980(uint32_t a1)
{
    return a1 != 0;
}

uint64_t sub_143ada990(void *a1)
{
    uint32_t v1, v3, v4;
    struct s_143ada990_32 *v2;

    sub_140004b40(&g_149250fb0);
    if (a1 == NULL) {
        v1 = 0x1ffff;
    } else {
        v2 = *(ptr_u *)&g_14abb6918;
        v3 = (uint32_t)(((uint64_t)a1 - v2->f0x0_64) / v2->f0x8_32) & 0x1ffff;
        v1 = (*(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2)) & 0xfffe0000) | v3;
    }
    v4 = *(uint32_u *)&g_14abbef40 + 5000;
    *(uint32_u *)&g_149250fd0 = v1;
    *(uint32_u *)&g_149250fd4 = v4;
    return sub_144d9dab0(&g_149250fb0);
}

uint64_t sub_143adaa10(struct s_143adaa10_0 *a1)
{
    int32_t v1;
    uint64_t v2;
    void *v3;

    v1 = a1->f0x4_32;
    if (v1 >= (int32_t)a1->f0x0_32) {
        v2 = v1;
    } else {
        a1->f0x4_32 = v1 + 1;
        v2 = (int64_t)v1 * 272;
        v3 = (void *)a1 + v2;
        *(uint8_t *)(v3 + 164) = 4;
        *(uint16_u *)(v3 + 166) = 255;
        *(uint64_u *)(v3 + 168) = 0x1ffff00000000;
        *(uint64_u *)(v3 + 192) = 0xffffffffffffffff;
    }
    return v2;
}

uint64_t sub_143adaa60(void *a1, uint32_t a2)
{
    uint64_t rax;
    uint8_t v1, v37, v57, v68, v88;
    uint64_t v2, v4, v9, v96, v97, v100, v102, v105;
    void *v3, *v6, *v8, *v10, *v11, *v15, *v39, *v70, *v98, *v99, *v103, *v106, *v107, *v112, *v125, *v129;
    uint16_t v5, v7, v35, v36, v58, v66, v67, v89, v101, v104;
    uint128_t v12, v13, v14, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26, v27, v29, v30, v31,
        v32, v33, v34, v40, v41, v42, v43, v44, v45, v46, v47, v48, v49, v50, v51, v52, v53, v54, v55,
        v56, v59, v60, v61, v64, v65, v71, v72, v73, v74, v75, v76, v77, v78, v79, v80, v81, v82, v83,
        v84, v85, v86, v87, v90, v91, v94, v95, v108, v109, v110, v111, v113, v114, v115, v116, v117,
        v118, v119, v120, v121, v122, v123, v124, v126, v127, v128, v130, v131, v132, v133, v134, v135,
        v136, v137, v138, v139, v140;
    float v28, v62, v63, v92, v93;
    uint32_t v38, v69;

    v1 = a1 == NULL;
    if ((((int32_t)a2 < 1) | v1) != 0) {
        return (rax & 0xffffffffffffff00) | v1;
    }
    v2 = a2;
    v3 = a1 + 152;
    v4 = 0;
    do {
        if ((*(uint8_t *)v3 & 2) == 0) goto continue_143adab75;
        v5 = *(uint16_u *)(v3 - 8);
        if (((v5 >= (int32_t)a2) | (v5 == 255)) != 0) {
            v6 = NULL;
        } else {
            v6 = a1 + (uint64_t)v5 * 272;
            if (v4 != *(uint16_u *)(v6 + 146)) {
                v6 = NULL;
            }
        }
        v7 = *(uint16_u *)(v3 - 6);
        if (((v7 >= (int32_t)a2) | (v7 == 255)) != 0) goto continue_143adab75;
        v8 = a1 + (uint64_t)v7 * 272;
        if (v4 != *(uint16_u *)(v8 + 144)) {
            v8 = NULL;
        }
        if (v6 != NULL && v8 != NULL) {
            *(uint128_t *)(v3 - 88) = *(uint128_t *)(v6 + 80);
            *(uint128_t *)(v3 - 72) = *(uint128_t *)(v8 + 64);
        }
    continue_143adab75:
        v4 = v4 + 1;
        v3 = v3 + 272;
    } while (v2 != v4);
    v9 = 0;
    do {
        v10 = a1 + v9 * 272;
        v11 = v10 + 64;
        v12 = *(uint128_t *)v10;
        v13 = *(uint128_t *)v11;
        v14 = *(uint128_t *)(v10 + 16);
        v15 = v10 + 80;
        v16 = *(uint128_t *)v15;
        v17 = v_fsub32x4(v13, v12);
        v18 = v_shuffle32x4(v_fmul32x4(v17, v17), 0, 0, 1, 2, 7);
        v19 = v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7));
        v20 = v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7));
        v21 = rsqrtps(v20);
        v22 = *(uint128_t *)(v10 + 160);
        v23 = v_shuffle32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v21, v21), v20), u128(0x3f0000003f000000, 0x3f0000003f000000)), v21, v21), v_fmul32x4(v22, v17)), 0, 0, 1, 2, 7);
        v24 = v_fadd32x4(v_shuffle32x4(v23, v23, 0, 2, 4, 6), v_shuffle32x4(v23, v23, 1, 3, 5, 7));
        v25 = v_fsub32x4(v16, v14);
        v26 = v_shuffle32x4(v_fmul32x4(v25, v25), 0, 0, 1, 2, 7);
        v27 = v_fadd32x4(v_shuffle32x4(v26, v26, 0, 2, 4, 6), v_shuffle32x4(v26, v26, 1, 3, 5, 7));
        v28 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v24, v24, 0, 2, 4, 6), v_shuffle32x4(v24, v24, 1, 3, 5, 7)));
        v29 = v_fadd32x4(v_shuffle32x4(v27, v27, 0, 2, 4, 6), v_shuffle32x4(v27, v27, 1, 3, 5, 7));
        v30 = rsqrtps(v29);
        v31 = v_shuffle32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v30, v30), v29), u128(0x3f0000003f000000, 0x3f0000003f000000)), v30, v30), v_fmul32x4(v22, v25)), 0, 0, 1, 2, 7);
        v32 = v_fadd32x4(v_shuffle32x4(v31, v31, 0, 2, 4, 6), v_shuffle32x4(v31, v31, 1, 3, 5, 7));
        v33 = v_fadd32x4(v_shuffle32x4(v32, v32, 0, 2, 4, 6), v_shuffle32x4(v32, v32, 1, 3, 5, 7));
        v34 = v_fsub32x4(v14, v12);
        if (v28 > 0.0f) {
            if (__builtin_expect(!!(!(0.0f > as_f32((uint32_t)v33))), 0)) {
                v35 = *(uint16_u *)(v10 + 144);
                if (v35 >= (int32_t)a2) goto L_143adae1c;
                v36 = v35;
                v37 = 0;
                v38 = 0;
                do {
                    v39 = a1 + (uint64_t)v36 * 272;
                    v40 = *(uint128_t *)(v39 + 80);
                    v41 = *(uint128_t *)(v39 + 160);
                    v42 = v_fsub32x4(v40, *(uint128_u *)(v39 + 16));
                    v43 = v_shuffle32x4(v_fmul32x4(v42, v42), 0, 0, 1, 2, 7);
                    v44 = v_fadd32x4(v_shuffle32x4(v43, v43, 0, 2, 4, 6), v_shuffle32x4(v43, v43, 1, 3, 5, 7));
                    v45 = v_fadd32x4(v_shuffle32x4(v44, v44, 0, 2, 4, 6), v_shuffle32x4(v44, v44, 1, 3, 5, 7));
                    v46 = rsqrtps(v45);
                    v47 = v_shuffle32x4(v_fmul32x4(v_fmul32x4(v42, v41), v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v45, v_fmul32x4(v46, v46)), u128(0x3f0000003f000000, 0x3f0000003f000000)), v46, v46)), 0, 0, 1, 2, 7);
                    v48 = v_fadd32x4(v_shuffle32x4(v47, v47, 0, 2, 4, 6), v_shuffle32x4(v47, v47, 1, 3, 5, 7));
                    if (0.0f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v48, v48, 0, 2, 4, 6), v_shuffle32x4(v48, v48, 1, 3, 5, 7)))) {
                        v37 = 1;
                        v13 = v40;
                    } else {
                        v49 = *(uint128_t *)(v39 + 64);
                        v50 = v_fsub32x4(v49, *(uint128_u *)v39);
                        v51 = v_shuffle32x4(v_fmul32x4(v50, v50), 0, 0, 1, 2, 7);
                        v52 = v_fadd32x4(v_shuffle32x4(v51, v51, 0, 2, 4, 6), v_shuffle32x4(v51, v51, 1, 3, 5, 7));
                        v53 = v_fadd32x4(v_shuffle32x4(v52, v52, 0, 2, 4, 6), v_shuffle32x4(v52, v52, 1, 3, 5, 7));
                        v54 = rsqrtps(v53);
                        v55 = v_shuffle32x4(v_fmul32x4(v_fmul32x4(v41, v50), v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v54, v54), v53), u128(0x3f0000003f000000, 0x3f0000003f000000)), v54, v54)), 0, 0, 1, 2, 7);
                        v56 = v_fadd32x4(v_shuffle32x4(v55, v55, 0, 2, 4, 6), v_shuffle32x4(v55, v55, 1, 3, 5, 7));
                        if (0.0f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v56, v56, 0, 2, 4, 6), v_shuffle32x4(v56, v56, 1, 3, 5, 7)))) {
                            v37 = 1;
                            v13 = v49;
                        }
                    }
                    v57 = v37 & 1;
                    if (v57 != 0) break;
                    if (v38 > 3) break;
                    v58 = *(uint16_u *)(v39 + 144);
                    v36 = v58;
                    v38 = v38 + 1;
                } while (v36 < a2);
                if (v57 == 0) goto L_143adae1c;
                if ((*(uint32_u *)(v10 + 152) & 3) != 1) {
                    v59 = v12;
                } else {
                    v59 = v_fmul32x4(v_fadd32x4(v12, v14), u128(0x3f0000003f000000, 0x3f0000003f000000));
                }
            } else {
                if ((*(uint32_u *)(v10 + 152) & 3) == 1) {
                    *(uint128_t *)v11 = *(uint128_t *)v15;
                    goto L_143adae1c;
                }
                v59 = v12;
                v13 = v16;
            }
            v60 = v_shuffle32x4(v_fmul32x4(v34, v34), 0, 0, 1, 2, 7);
            v61 = v_fadd32x4(v_shuffle32x4(v60, v60, 0, 2, 4, 6), v_shuffle32x4(v60, v60, 1, 3, 5, 7));
            v62 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v61, v61, 0, 2, 4, 6), v_shuffle32x4(v61, v61, 1, 3, 5, 7)));
            if (__builtin_expect(!!(!(v62 > 1.1920929e-7f)), 1)) {
                v63 = 0.0f;
            } else {
                v64 = v_shuffle32x4(v_fmul32x4(v_fsub32x4(v59, v13), v34), 0, 0, 1, 2, 7);
                v65 = v_fadd32x4(v_shuffle32x4(v64, v64, 0, 2, 4, 6), v_shuffle32x4(v64, v64, 1, 3, 5, 7));
                v63 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v65, v65, 0, 2, 4, 6), v_shuffle32x4(v65, v65, 1, 3, 5, 7))) / v62;
            }
            *(uint128_t *)v11 = v_fmuladd32x4(v34, v_shuffle32x4((uint128_t)as_u32(v63), (uint128_t)as_u32(v63), 0, 0, 0, 0), v13);
        }
    L_143adae1c:
        if (!(as_f32((uint32_t)v33) > 0.0f)) goto continue_143adafc4;
        if (!(0.0f > v28)) {
            v66 = *(uint16_u *)(v10 + 146);
            if (v66 >= (int32_t)a2) goto continue_143adafc4;
            v67 = v66;
            v68 = 0;
            v69 = 0;
            do {
                v70 = a1 + (uint64_t)v67 * 272;
                v71 = *(uint128_t *)(v70 + 64);
                v72 = *(uint128_t *)(v70 + 160);
                v73 = v_fsub32x4(v71, *(uint128_u *)v70);
                v74 = v_shuffle32x4(v_fmul32x4(v73, v73), 0, 0, 1, 2, 7);
                v75 = v_fadd32x4(v_shuffle32x4(v74, v74, 0, 2, 4, 6), v_shuffle32x4(v74, v74, 1, 3, 5, 7));
                v76 = v_fadd32x4(v_shuffle32x4(v75, v75, 0, 2, 4, 6), v_shuffle32x4(v75, v75, 1, 3, 5, 7));
                v77 = rsqrtps(v76);
                v78 = v_shuffle32x4(v_fmul32x4(v_fmul32x4(v72, v73), v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v77, v77), v76), u128(0x3f0000003f000000, 0x3f0000003f000000)), v77, v77)), 0, 0, 1, 2, 7);
                v79 = v_fadd32x4(v_shuffle32x4(v78, v78, 0, 2, 4, 6), v_shuffle32x4(v78, v78, 1, 3, 5, 7));
                if (0.0f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v79, v79, 0, 2, 4, 6), v_shuffle32x4(v79, v79, 1, 3, 5, 7)))) {
                    v68 = 1;
                    v16 = v71;
                } else {
                    v80 = *(uint128_t *)(v70 + 80);
                    v81 = v_fsub32x4(v80, *(uint128_u *)(v70 + 16));
                    v82 = v_shuffle32x4(v_fmul32x4(v81, v81), 0, 0, 1, 2, 7);
                    v83 = v_fadd32x4(v_shuffle32x4(v82, v82, 0, 2, 4, 6), v_shuffle32x4(v82, v82, 1, 3, 5, 7));
                    v84 = v_fadd32x4(v_shuffle32x4(v83, v83, 0, 2, 4, 6), v_shuffle32x4(v83, v83, 1, 3, 5, 7));
                    v85 = rsqrtps(v84);
                    v86 = v_shuffle32x4(v_fmul32x4(v_fmul32x4(v72, v81), v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v85, v85), v84), u128(0x3f0000003f000000, 0x3f0000003f000000)), v85, v85)), 0, 0, 1, 2, 7);
                    v87 = v_fadd32x4(v_shuffle32x4(v86, v86, 0, 2, 4, 6), v_shuffle32x4(v86, v86, 1, 3, 5, 7));
                    if (0.0f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v87, v87, 0, 2, 4, 6), v_shuffle32x4(v87, v87, 1, 3, 5, 7)))) {
                        v68 = 1;
                        v16 = v80;
                    }
                }
                v88 = v68 & 1;
                if (v88 != 0) break;
                if (v69 > 3) break;
                v89 = *(uint16_u *)(v70 + 146);
                v67 = v89;
                v69 = v69 + 1;
            } while (v67 < a2);
            if (v88 == 0) goto continue_143adafc4;
            if ((*(uint32_u *)(v10 + 152) & 3) == 1) {
                v14 = v_fmul32x4(v_fadd32x4(v12, v14), u128(0x3f0000003f000000, 0x3f0000003f000000));
            }
        } else {
            if ((*(uint32_u *)(v10 + 152) & 3) == 1) {
                *(uint128_t *)v15 = *(uint128_t *)v11;
                goto continue_143adafc4;
            }
            v16 = *(uint128_t *)v11;
        }
        v90 = v_shuffle32x4(v_fmul32x4(v34, v34), 0, 0, 1, 2, 7);
        v91 = v_fadd32x4(v_shuffle32x4(v90, v90, 0, 2, 4, 6), v_shuffle32x4(v90, v90, 1, 3, 5, 7));
        v92 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v91, v91, 0, 2, 4, 6), v_shuffle32x4(v91, v91, 1, 3, 5, 7)));
        if (!(v92 > 1.1920929e-7f)) {
            v93 = 0.0f;
        } else {
            v94 = v_shuffle32x4(v_fmul32x4(v_fsub32x4(v14, v16), v34), 0, 0, 1, 2, 7);
            v95 = v_fadd32x4(v_shuffle32x4(v94, v94, 0, 2, 4, 6), v_shuffle32x4(v94, v94, 1, 3, 5, 7));
            v93 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v95, v95, 0, 2, 4, 6), v_shuffle32x4(v95, v95, 1, 3, 5, 7))) / v92;
        }
        *(uint128_t *)v15 = v_fmuladd32x4(v_shuffle32x4((uint128_t)as_u32(v93), (uint128_t)as_u32(v93), 0, 0, 0, 0), v34, v16);
    continue_143adafc4:
        v9 = v9 + 1;
    } while (v9 != v2);
    v96 = v2 * 272;
    v97 = 0;
    do {
        v98 = a1 + v97;
        if (((uint32_t)*(uint16_u *)(v98 + 152) & 0x180) != 0) {
            sub_142074e80(a1, a2, v98, 0);
            sub_142074e80(a1, a2, v98, 1);
        }
        v97 = v97 + 272;
    } while (v96 != v97);
    v99 = a1 + 32;
    v100 = 0;
    do {
        v101 = *(uint16_u *)(v99 + 112);
        if (((v101 >= (int32_t)a2) | (v101 == 255)) != 0) {
            v102 = 0;
        } else {
            v103 = a1 + (uint64_t)v101 * 272;
            v102 = v100 != *(uint16_u *)(v103 + 146) ? 0 : (uint64_t)v103;
        }
        v104 = *(uint16_u *)(v99 + 114);
        if (((v104 >= (int32_t)a2) | (v104 == 255)) != 0) {
            v105 = 0;
        } else {
            v106 = a1 + (uint64_t)v104 * 272;
            v105 = v100 != *(uint16_u *)(v106 + 144) ? 0 : (uint64_t)v106;
        }
        v107 = v99 + 128;
        v108 = *(uint128_t *)v107;
        v109 = v_shuffle32x4(v_fmul32x4(v108, *(uint128_u *)v99), 0, 0, 1, 2, 7);
        v110 = v_fadd32x4(v_shuffle32x4(v109, v109, 0, 2, 4, 6), v_shuffle32x4(v109, v109, 1, 3, 5, 7));
        if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v110, v110, 0, 2, 4, 6), v_shuffle32x4(v110, v110, 1, 3, 5, 7))) > 0.0f) {
            if (v102 == 0) {
                v111 = v108 ^ u128(0x8000000080000000, 0x8000000080000000);
                *(uint128_t *)v99 = v111;
            } else {
                v112 = (void *)(v102 + 48);
                v113 = *(uint128_t *)v112;
                v114 = v_shuffle32x4(v_fmul32x4(v113, v108), 0, 0, 1, 2, 7);
                v115 = v_fadd32x4(v_shuffle32x4(v114, v114, 0, 2, 4, 6), v_shuffle32x4(v114, v114, 1, 3, 5, 7));
                if (!(!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v115, v115, 0, 2, 4, 6), v_shuffle32x4(v115, v115, 1, 3, 5, 7))) > 0.0f))) {
                    v117 = *(uint128_t *)(v102 + 160);
                    v118 = v_shuffle32x4(v_fmul32x4(v117, v113), 0, 0, 1, 2, 7);
                    v119 = v_fadd32x4(v_shuffle32x4(v118, v118, 0, 2, 4, 6), v_shuffle32x4(v118, v118, 1, 3, 5, 7));
                    if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v119, v119, 0, 2, 4, 6), v_shuffle32x4(v119, v119, 1, 3, 5, 7))) > 0.0f) {
                        v113 = v117 ^ u128(0x8000000080000000, 0x8000000080000000);
                        *(uint128_t *)v112 = v113;
                        v108 = *(uint128_t *)v107;
                    }
                    v120 = v_fmul32x4(v_fsub32x4(v113, v108), u128(0x3f0000003f000000, 0x3f0000003f000000));
                    v121 = v_shuffle32x4(v_fmul32x4(v120, v120), 0, 0, 1, 2, 7);
                    v122 = v_fadd32x4(v_shuffle32x4(v121, v121, 0, 2, 4, 6), v_shuffle32x4(v121, v121, 1, 3, 5, 7));
                    v123 = v_fadd32x4(v_shuffle32x4(v122, v122, 0, 2, 4, 6), v_shuffle32x4(v122, v122, 1, 3, 5, 7));
                    v124 = rsqrtps(v123);
                    *(uint128_t *)v99 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v124, v124), v123), u128(0x3f0000003f000000, 0x3f0000003f000000)), v124, v124), v120);
                    *(uint128_t *)v112 = *(uint128_t *)v99;
                    v108 = *(uint128_t *)v107;
                } else {
                    v116 = *(uint128_t *)v112;
                    *(uint128_t *)v99 = v116;
                }
            }
        }
        v125 = v99 + 16;
        v126 = v_shuffle32x4(v_fmul32x4(v108, *(uint128_u *)v125), 0, 0, 1, 2, 7);
        v127 = v_fadd32x4(v_shuffle32x4(v126, v126, 0, 2, 4, 6), v_shuffle32x4(v126, v126, 1, 3, 5, 7));
        if (!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v127, v127, 0, 2, 4, 6), v_shuffle32x4(v127, v127, 1, 3, 5, 7))) > 0.0f)) goto continue_143adb26c;
        if (v105 == 0) {
            v128 = v108 ^ u128(0x8000000080000000, 0x8000000080000000);
        } else {
            v129 = (void *)(v105 + 32);
            v130 = *(uint128_t *)v129;
            v131 = v_shuffle32x4(v_fmul32x4(v130, v108), 0, 0, 1, 2, 7);
            v132 = v_fadd32x4(v_shuffle32x4(v131, v131, 0, 2, 4, 6), v_shuffle32x4(v131, v131, 1, 3, 5, 7));
            if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v132, v132, 0, 2, 4, 6), v_shuffle32x4(v132, v132, 1, 3, 5, 7))) > 0.0f) {
                v133 = *(uint128_t *)(v105 + 160);
                v134 = v_shuffle32x4(v_fmul32x4(v133, v130), 0, 0, 1, 2, 7);
                v135 = v_fadd32x4(v_shuffle32x4(v134, v134, 0, 2, 4, 6), v_shuffle32x4(v134, v134, 1, 3, 5, 7));
                if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v135, v135, 0, 2, 4, 6), v_shuffle32x4(v135, v135, 1, 3, 5, 7))) > 0.0f) {
                    v130 = v133 ^ u128(0x8000000080000000, 0x8000000080000000);
                    v108 = *(uint128_t *)v107;
                    *(uint128_t *)v129 = v130;
                }
                v136 = v_fmul32x4(v_fsub32x4(v130, v108), u128(0x3f0000003f000000, 0x3f0000003f000000));
                v137 = v_shuffle32x4(v_fmul32x4(v136, v136), 0, 0, 1, 2, 7);
                v138 = v_fadd32x4(v_shuffle32x4(v137, v137, 0, 2, 4, 6), v_shuffle32x4(v137, v137, 1, 3, 5, 7));
                v139 = v_fadd32x4(v_shuffle32x4(v138, v138, 0, 2, 4, 6), v_shuffle32x4(v138, v138, 1, 3, 5, 7));
                v140 = rsqrtps(v139);
                *(uint128_t *)v125 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v140, v140), v139), u128(0x3f0000003f000000, 0x3f0000003f000000)), v140, v140), v136);
                *(uint128_t *)v129 = *(uint128_t *)v125;
                goto continue_143adb26c;
            }
            v128 = *(uint128_t *)v129;
        }
        *(uint128_t *)v125 = v128;
    continue_143adb26c:
        v100 = v100 + 1;
        v99 = v99 + 272;
    } while (v2 != v100);
    return (uint64_t)v99;
}

void sub_143adb2e0(void *a1, int32_t a2)
{
    uint64_t v1, v2, v12;
    void *v3, *v8, *v11;
    float v4, v5;
    uint128_t v6, v9;
    uint16_t v7, v10;

    if (__builtin_expect(!!(((a2 < 1) | (a1 == NULL)) != 0), 0)) {
        return;
    }
    v1 = (uint64_t)(uint32_t)a2 * 272;
    v2 = 0;
    do {
        v3 = a1 + v2;
        if (*(uint8_t *)(v3 + 148) == 4) goto continue_143adb40f;
        v4 = *(float_u *)(v3 + 132);
        v5 = *(float_u *)(v3 + 140);
        if (!(1.1920929e-7f > v4) && !(1.1920929e-7f > v5)) goto continue_143adb40f;
        if (!(1.1920929e-7f > v4)) {
            v6 = (uint128_t)as_u32(v4);
        } else {
            v7 = *(uint16_u *)(v3 + 144);
            if (__builtin_expect(!!(((v7 >= a2) | (v7 == 255)) != 0), 0)) {
                v6 = (uint128_t)as_u32(v4);
            } else {
                v8 = a1 + (uint64_t)v7 * 272;
                v9 = v_fmul32x4(v_fadd32x4((uint128_t)*(uint64_u *)(v8 + 128), v_shuffle32x4((uint128_t)*(uint32_u *)(v3 + 136), (uint128_t)as_u32(v5), 0, 4, 2, 3)), u128(0x3f0000003f000000, 0x3f0000003f000000));
                *(uint64_u *)(v3 + 128) = v9;
                *(uint64_u *)(v8 + 136) = v9;
                v6 = v_shuffle32x4(v9, v9, 1, 1, 3, 3);
            }
        }
        if (!(1.1920929e-7f > v5)) goto continue_143adb40f;
        v10 = *(uint16_u *)(v3 + 146);
        if (__builtin_expect(!!(((v10 >= a2) | (v10 == 255)) == 0), 1)) {
            v11 = a1 + (uint64_t)v10 * 272;
            v12 = v_fmul32x4(v_fadd32x4(v_shuffle32x4((uint128_t)*(uint32_u *)(v3 + 128), v6, 0, 4, 2, 3), (uint128_t)*(uint64_u *)(v11 + 136)), u128(0x3f0000003f000000, 0x3f0000003f000000));
            *(uint64_u *)(v3 + 136) = v12;
            *(uint64_u *)(v11 + 128) = v12;
        }
    continue_143adb40f:
        v2 = v2 + 272;
    } while (v1 != v2);
    return;
}

void *sub_143adb420(void *a1, uint32_t a2)
{
    uint32_t v1, v19, v22, v23, v24, v27, v28;
    void *v2, *v12, *v13, *v14, *v16, *v17, *v25;
    uint64_t v3, v4, v5, v6, v7, v8, v9, v10, v11, v15, v18, v20, v21;
    uint128_t v26;

    v1 = *(uint32_u *)a1;
    v2 = a1 + 16;
    v3 = (uint64_t)v1 * 272 + (uint64_t)a1;
    v4 = mulhi_u64((uint64_t)(a2 > 16 ? a2 : 16) * 100 + 86, 0x2f149902f149903) - 1;
    v5 = (v4 >> 1) | v4;
    v6 = (v5 >> 2) | v5;
    v7 = (v6 >> 4) | v6;
    v8 = (v7 >> 8) | v7;
    v9 = ((v8 >> 16) | v8) + 1;
    v10 = (v9 >> 4) * 272;
    *(uint32_u *)a1 = (uint32_t)(v9 >> 4);
    v11 = 0;
    do {
        *(uint64_u *)(a1 + v11 + 16) = 0x8080808080808080;
        *(uint64_u *)(a1 + v11 + 24) = 0x8080808080808080;
        v11 = v11 + 272;
    } while (v10 != v11);
    if (v1 == 0) {
        return v2;
    }
    v12 = (void *)(v3 + 16);
    v13 = v2;
    do {
        v14 = v13 + 16;
        v15 = 0;
        do {
            v16 = v13 + v15;
            if (sub_overflow_s8(0, *(uint8_t *)v16)) goto continue_b10;
            v17 = v14 + (v15 << 4);
            v18 = *(uint64_u *)v17;
            v19 = *(uint32_u *)a1 - 1;
            v20 = ((v18 >> 33) ^ v18) * 0xff51afd7ed558ccd;
            v21 = ((v20 >> 33) ^ v20) * 0xc4ceb9fe1a85ec53;
            v22 = (v21 >> 33) ^ v21;
            v23 = v22 >> 7;
            for (;;) {
                v24 = v23 & v19;
                v25 = v2 + (uint64_t)v24 * 272;
                v26 = *(uint128_t *)v25;
                v27 = movemask8x16(v_select8x16(v26, v_neg8x16(v26), v26) & v_ne8x16(v26, 0));
                if (v27 != 0) break;
                v23 = v24 + 1;
            }
            v28 = ctz32(v27);
            *(uint8_t *)(v25 + v28) = (uint8_t)v22 & 0x7f;
            *(uint128_u *)(v25 + (v28 << 4) + 16) = *(uint128_u *)v17;
            *(uint8_t *)v16 = 128;
        continue_b10:
            v15 = v15 + 1;
        } while (v15 != 16);
        v13 = v13 + 272;
    } while (v13 != v12);
    return v2;
}

int8_t sub_143adb5b0(void *a1, struct s_143adb5b0_1 *a2)
{
    struct s_143adb5b0_32 *v1;
    int32_t v2;
    bool v3;
    uint32_t v4;

    v1 = *(ptr_u *)a1;
    v2 = v1->f0x16940_32;
    v3 = v2 == 16;
    if (!v3) {
        v4 = a2->f0x14_32;
        v1->f0x16940_32 = v2 + 1;
        *(uint32_u *)((void *)v1 + ((int64_t)v2 << 2) + 0x16900) = v4;
    }
    return v3;
}

void *sub_143adb5e0(void *a1, uint32_t a2)
{
    uint32_t v1, v18, v19, v20, v21, v22, v23, v24, v27;
    void *v2, *v12, *v13, *v14, *v16, *v17, *v25, *v29;
    uint64_t v3, v4, v5, v6, v7, v8, v9, v10, v11, v15, v28;
    uint128_t v26;
    v256_t v30;

    v1 = *(uint32_u *)a1;
    v2 = a1 + 16;
    v3 = (uint64_t)v1 * 1808 + (uint64_t)a1;
    v4 = mulhi_u64((uint64_t)(a2 > 16 ? a2 : 16) * 100 + 86, 0x2f149902f149903) - 1;
    v5 = (v4 >> 1) | v4;
    v6 = (v5 >> 2) | v5;
    v7 = (v6 >> 4) | v6;
    v8 = (v7 >> 8) | v7;
    v9 = ((v8 >> 16) | v8) + 1;
    v10 = (v9 >> 4) * 1808;
    *(uint32_u *)a1 = (uint32_t)(v9 >> 4);
    v11 = 0;
    do {
        *(uint64_u *)(a1 + v11 + 16) = 0x8080808080808080;
        *(uint64_u *)(a1 + v11 + 24) = 0x8080808080808080;
        v11 = v11 + 1808;
    } while (v10 != v11);
    if (v1 == 0) {
        return v2;
    }
    v12 = (void *)(v3 + 16);
    v13 = v2;
    do {
        v14 = v13 + 16;
        v15 = 0;
        do {
            v16 = v13 + v15;
            if (sub_overflow_s8(0, *(uint8_t *)v16)) goto continue_b10;
            v17 = v14 + v15 * 112;
            v18 = *(uint32_u *)v17;
            v19 = *(uint32_u *)a1 - 1;
            v20 = ((v18 >> 16) ^ v18) * 0x85ebca6b;
            v21 = ((v20 >> 13) ^ v20) * 0xc2b2ae35;
            v22 = (v21 >> 16) ^ v21;
            v23 = v22 >> 7;
            for (;;) {
                v24 = v23 & v19;
                v25 = v2 + (uint64_t)v24 * 1808;
                v26 = *(uint128_t *)v25;
                v27 = movemask8x16(v_select8x16(v26, v_neg8x16(v26), v26) & v_ne8x16(v26, 0));
                if (v27 != 0) break;
                v23 = v24 + 1;
            }
            v28 = ctz32(v27);
            *(uint8_t *)(v25 + v28) = (uint8_t)v22 & 0x7f;
            v29 = v25 + v28 * 112;
            *(uint32_u *)(v29 + 16) = *(uint32_u *)v17;
            *(uint128_t *)(v29 + 32) = *(uint128_t *)(v17 + 16);
            *(uint128_t *)(v29 + 48) = *(uint128_t *)(v17 + 32);
            v30 = *(v256_u *)(v17 + 48);
            *(v256_u *)(v29 + 80) = *(v256_u *)(v17 + 64);
            *(v256_u *)(v29 + 64) = v30;
            *(uint32_u *)(v29 + 112) = *(uint32_u *)(v17 + 96);
            *(uint8_t *)v16 = 128;
        continue_b10:
            v15 = v15 + 1;
        } while (v15 != 16);
        v13 = v13 + 1808;
    } while (v13 != v12);
    return v2;
}

void sub_143adb780(void)
{
    struct s_143adb780_32 *v1;
    struct s_1405f3290_2 *v2;
    uint64_t local_10;

    local_10 = 0;
    v1 = (struct s_143adb780_32 *)sub_142074c40(&local_10);
    if (v1 != NULL) {
        v2 = (struct s_1405f3290_2 *)sub_14077b010(v1->f0x15348_64, v1->f0x15350_16, 0xeedcf721);
        sub_1405f3290(local_10, v1, v2, 1);
    }
    return;
}

void sub_143adb7e0(void)
{
    struct s_143adb7e0_32 *v1;
    struct s_1405f3290_2 *v2;
    uint64_t local_10;

    local_10 = 0;
    v1 = (struct s_143adb7e0_32 *)sub_142074c40(&local_10);
    if (v1 != NULL) {
        v2 = (struct s_1405f3290_2 *)sub_14077b010(v1->f0x15348_64, v1->f0x15350_16, 0x330e34ff);
        sub_1405f3290(local_10, v1, v2, 1);
    }
    return;
}

void sub_143adb840(void)
{
    struct s_143adb840_32 *v1;
    struct s_1405f3290_2 *v2;
    uint64_t local_10;

    local_10 = 0;
    v1 = (struct s_143adb840_32 *)sub_142074c40(&local_10);
    if (v1 != NULL) {
        v2 = (struct s_1405f3290_2 *)sub_14077b010(v1->f0x15348_64, v1->f0x15350_16, 0xe3a5dbb7);
        sub_1405f3290(local_10, v1, v2, 1);
    }
    return;
}

int8_t sub_143adb8a0(void)
{
    sub_1454c5f70();
    return 1;
}

int8_t sub_143adb8b0(void)
{
    sub_14199a8d0();
    return 1;
}

int8_t sub_143adb8c0(void)
{
    return *(uint8_t *)&g_149250fa8;
}

int8_t sub_143adb8d0(void)
{
    sub_1404ab480();
    return 1;
}

int8_t sub_143adb8e0(void)
{
    return *(uint8_t *)&g_149250fa9;
}

int8_t sub_143adb8f0(void)
{
    return *(uint8_t *)&g_149250faa;
}

int8_t sub_143adb900(void)
{
    return *(uint8_t *)&g_149250fab;
}

int8_t sub_143adb910(void)
{
    return *(uint8_t *)&g_149250fac;
}

int8_t sub_143adb920(void)
{
    return *(uint8_t *)&g_149250fad;
}

int8_t sub_143adb930(void)
{
    sub_143adb990();
    return 1;
}

int32_t sub_143adb940(void)
{
    return sub_14077b060();
}

int8_t sub_143adb950(void)
{
    sub_143adb780();
    return 1;
}

int32_t sub_143adb960(void)
{
    return sub_142075210();
}

int8_t sub_143adb970(void)
{
    sub_143adb7e0();
    return 1;
}

int8_t sub_143adb980(void)
{
    sub_143adb840();
    return 1;
}

void sub_143adb990(void)
{
    struct s_143adb990_32 *v1;
    struct s_143adb990_33 *v2;
    struct s_143adb990_34 *v3;
    void *v4, *v7;
    uint64_t v5, v6;
    uint8_t local_278[32];
    uint8_t local_258;
    uint8_t local_248[52];
    uint8_t local_208[48];
    uint8_t local_1d8[48];
    uint8_t local_1a8[232];

    v1 = *(ptr_u *)&g_14ab56e38;
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_143adb990_33 *)sub_1450bd950(v1->f0x9c_32);
    if (v2 == NULL) {
        return;
    }
    v3 = (struct s_143adb990_34 *)v2->f0x2148_64;
    if (v3 == NULL) {
        return;
    }
    if (v3->f0x35b18_8 == 1) {
        v3->f0x35aec_32 = 0;
        v3->f0x35b18_8 = 0;
    }
    v4 = (void *)v3 + 48;
    v5 = sub_140494a30(v2);
    sub_1439a9e80(v2);
    if ((uint8_t)v5 != 0 || v3->f0x35bdc_8 != 0) {
        sub_14077ae80();
    }
    sub_143adbdf0(v1);
    sub_1412953c0(v4, v1);
    v6 = sub_1450bd950(v1->f0x9c_32);
    local_258 = 255;
    sub_1407bb1c0(local_248);
    *(uint64_u *)&local_248[32] = 0x7f7fffff;
    *(uint64_u *)&local_248[40] = 0x7f7fffff00000000;
    *(uint32_u *)&local_248[48] = 0x7f7fffff;
    *(uint64_u *)local_278 = 0x7f8000007f800000;
    *(uint64_u *)&local_278[8] = 0x7f8000007f800000;
    sub_1453d0450(local_208, local_278);
    *(uint64_u *)local_278 = 0x7f8000007f800000;
    *(uint64_u *)&local_278[8] = 0x7f8000007f800000;
    sub_1453d0450(local_1d8, local_278);
    *(uint64_u *)local_278 = 0x7f8000007f800000;
    *(uint64_u *)&local_278[8] = 0x7f8000007f800000;
    sub_1453d0450(local_1a8, local_278);
    *(uint16_u *)&local_1a8[198] = 255;
    *(uint64_u *)&local_1a8[224] = 0xffffffffffffffff;
    *(uint64_u *)&local_1a8[200] = 0x1ffff00000000;
    memcpy(v6 + 4336, &local_258, 496);
    *(uint64_u *)&local_278[24] = v6 + 6512;
    local_258 = 255;
    sub_1407bb1c0(local_248);
    *(uint64_u *)&local_248[32] = 0x7f7fffff;
    *(uint64_u *)&local_248[40] = 0x7f7fffff00000000;
    *(uint64_u *)local_278 = 0x7f8000007f800000;
    *(uint64_u *)&local_278[8] = 0x7f8000007f800000;
    *(uint32_u *)&local_248[48] = 0x7f7fffff;
    sub_1453d0450(local_208, local_278);
    *(uint64_u *)local_278 = 0x7f8000007f800000;
    *(uint64_u *)&local_278[8] = 0x7f8000007f800000;
    sub_1453d0450(local_1d8, local_278);
    *(uint64_u *)local_278 = 0x7f8000007f800000;
    *(uint64_u *)&local_278[8] = 0x7f8000007f800000;
    sub_1453d0450(local_1a8, local_278);
    *(uint16_u *)&local_1a8[198] = 255;
    *(uint64_u *)&local_1a8[200] = 0x1ffff00000000;
    *(uint64_u *)&local_1a8[224] = 0xffffffffffffffff;
    memcpy(v6 + 5424, &local_258, 496);
    local_258 = 255;
    sub_1407bb1c0(local_248);
    *(uint64_u *)&local_248[32] = 0x7f7fffff;
    *(uint64_u *)&local_248[40] = 0x7f7fffff00000000;
    *(uint64_u *)local_278 = 0x7f8000007f800000;
    *(uint64_u *)&local_278[8] = 0x7f8000007f800000;
    *(uint32_u *)&local_248[48] = 0x7f7fffff;
    sub_1453d0450(local_208, local_278);
    *(uint64_u *)local_278 = 0x7f8000007f800000;
    *(uint64_u *)&local_278[8] = 0x7f8000007f800000;
    sub_1453d0450(local_1d8, local_278);
    *(uint64_u *)local_278 = 0x7f8000007f800000;
    *(uint64_u *)&local_278[8] = 0x7f8000007f800000;
    sub_1453d0450(local_1a8, local_278);
    *(uint16_u *)&local_1a8[198] = 255;
    *(uint64_u *)&local_1a8[200] = 0x1ffff00000000;
    *(uint64_u *)&local_1a8[224] = 0xffffffffffffffff;
    memcpy(v6 + 5968, &local_258, 496);
    local_258 = 255;
    sub_1407bb1c0(local_248);
    *(uint64_u *)&local_248[40] = 0x7f7fffff00000000;
    *(uint64_u *)&local_248[32] = 0x7f7fffff;
    *(uint64_u *)local_278 = 0x7f8000007f800000;
    *(uint64_u *)&local_278[8] = 0x7f8000007f800000;
    *(uint32_u *)&local_248[48] = 0x7f7fffff;
    sub_1453d0450(local_208, local_278);
    *(uint64_u *)local_278 = 0x7f8000007f800000;
    *(uint64_u *)&local_278[8] = 0x7f8000007f800000;
    sub_1453d0450(local_1d8, local_278);
    *(uint64_u *)local_278 = 0x7f8000007f800000;
    *(uint64_u *)&local_278[8] = 0x7f8000007f800000;
    sub_1453d0450(local_1a8, local_278);
    v7 = *(ptr_u *)&local_278[24];
    *(uint16_u *)&local_1a8[198] = 255;
    *(uint64_u *)&local_1a8[200] = 0x1ffff00000000;
    *(uint64_u *)&local_1a8[224] = 0xffffffffffffffff;
    memcpy(v7, &local_258, 496);
    local_258 = 255;
    sub_1407bb1c0(local_248);
    *(uint64_u *)&local_248[32] = 0x7f7fffff;
    *(uint64_u *)&local_248[40] = 0x7f7fffff00000000;
    *(uint64_u *)local_278 = 0x7f8000007f800000;
    *(uint64_u *)&local_278[8] = 0x7f8000007f800000;
    *(uint32_u *)&local_248[48] = 0x7f7fffff;
    sub_1453d0450(local_208, local_278);
    *(uint64_u *)local_278 = 0x7f8000007f800000;
    *(uint64_u *)&local_278[8] = 0x7f8000007f800000;
    sub_1453d0450(local_1d8, local_278);
    *(uint64_u *)local_278 = 0x7f8000007f800000;
    *(uint64_u *)&local_278[8] = 0x7f8000007f800000;
    sub_1453d0450(local_1a8, local_278);
    *(uint16_u *)&local_1a8[198] = 255;
    *(uint64_u *)&local_1a8[200] = 0x1ffff00000000;
    *(uint64_u *)&local_1a8[224] = 0xffffffffffffffff;
    memcpy(v6 + 7056, &local_258, 496);
    return;
}

void sub_143adbdf0(struct s_143adbdf0_0 *a1)
{
    uint64_t rbp;
    struct s_143adbdf0_32 *v1;
    struct s_143adbdf0_33 *v2;
    uint64_t v3, v4, v6, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v23, v32, v41, v42,
        v46, v59, v94, v105, v107, v115, v128, v134, v135, v136, v137, v143, v145, v146;
    struct s_140066b50_0 *v5;
    float v7, v57;
    void *v8, *v31, *v33, *v34, *v35, *v36, *v52, *v84, *v90, *v93, *v103, *v123, *v127, *v141, *v142;
    uint128_t v21, v22, v24, v25, v27, v28, v29, v30, v37, v47, v56, v61, v63, v64, v65, v66, v67, v68,
        v69, v70, v71, v72, v73, v74, v75, v76, v77, v78, v82, v83, v85, v86, v87, v88, v89, v91, v106,
        v110, v111, v120, v121, v122, v124, v125, v126, v129, v130, v131, v144, v147;
    uint8_t v26, v38, v39, v43, v44, v45, v48, v49, v116, v117, v118, v138, v153, v154, v155;
    struct s_143adbdf0_34 *v40;
    struct s_143adbdf0_35 *v50;
    uint32_t v51, v55, v58, v60, v62, v95, v97, v99, v102, v113, v119, v139, v140;
    struct s_143adbdf0_36 *v53;
    struct s_143adbdf0_37 *v54;
    struct s_143adbdf0_38 *v79;
    struct s_143adbdf0_39 *v80;
    bool v81, v133;
    struct s_143adbdf0_40 *v92;
    struct s_143adbdf0_41 *v96;
    struct s_143adbdf0_42 *v98;
    struct s_143adbdf0_43 *v100, *v101;
    struct s_1402c5300_1 *v104;
    struct s_143adbdf0_45 *v108;
    struct s_143adbdf0_46 *v109;
    v256_t v112;
    struct s_143adbdf0_47 *v114;
    struct s_143adbdf0_48 *v132;
    int32_t v148, v151;
    struct s_143adbdf0_49 *v149;
    int64_t v150;
    struct s_143adbdf0_50 *v152;
    uint32_t local_17c;
    uint8_t local_178[40];
    uint8_t local_148[16];
    uint8_t local_138[32];
    uint8_t local_118[32];
    uint8_t local_f8[40];
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;

    v1 = (struct s_143adbdf0_32 *)sub_1450bd950(a1->f0x9c_32);
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_143adbdf0_33 *)v1->f0x2148_64;
    if (v2 == NULL) {
        return;
    }
    v3 = sub_142026cc0(a1);
    sub_145384e50(local_138, a1);
    *(uint64_u *)&local_138[24] = v3;
    local_c8 = *(uint128_t *)(v3 == 0 ? (uint64_t)local_138 : v3 + 1376);
    v4 = sub_144e6ea40(a1->f0x9c_32);
    local_17c = 0xffffffff;
    if (v4 == 0) {
        *(uint64_u *)((void *)v2 + 0x304a0) = 0x7f8000007f800000;
        *(uint64_u *)((void *)v2 + 0x304a8) = 0x7f8000007f800000;
        *(uint64_u *)((void *)v2 + 0x304b0) = 0x7f8000007f800000;
        *(uint64_u *)((void *)v2 + 0x304b8) = 0x7f8000007f800000;
        *(uint64_u *)((void *)v2 + 0x304c0) = 0x7f8000007f800000;
        *(uint64_u *)((void *)v2 + 0x304c8) = 0x7f8000007f800000;
        *(uint64_u *)((void *)v2 + 0x304d0) = 0x7f8000007f800000;
        *(uint64_u *)((void *)v2 + 0x304d8) = 0x7f8000007f800000;
        *(uint64_u *)((void *)v2 + 0x304e0) = 0x7f8000007f800000;
        *(uint64_u *)((void *)v2 + 0x304e8) = 0x7f8000007f800000;
        v2->f0x30510_16 = 0;
        *(v256_u *)((void *)v2 + 0x304f0) = v256(0, 0, 0, 0);
    } else {
        v5 = (struct s_140066b50_0 *)sub_144e6e9f0(v4);
        v2->f0x30508_32 = (uint32_t)sub_1402648b0(v5, 0xc303d231);
        v6 = sub_144d9f7c0(a1->f0x9c_32);
        if (v6 != 0) {
            v7 = as_f32((uint32_t)sub_1451289a0(v6 + 5264, a1, 2));
            if (v7 > 0.4f && v2->f0x30508_32 == 1) {
                v2->f0x30508_32 = ((uint64_t)(v7 > 2.5f) << 1) + 2;
            }
        }
        v8 = (void *)v2 + 0x304a0;
        v9 = sub_140066b50(v5, 0x265e07d4);
        v2->f0x30510_8 = (v2->f0x30510_8 & 0xef) | ((uint8_t)v9 << 4);
        v10 = sub_140066b50(v5, 0xbbd75a10);
        v2->f0x30510_8 = (v2->f0x30510_8 & 0xdf) | ((uint8_t)v10 << 5);
        v11 = sub_140066b50(v5, 0x75f0194a);
        v2->f0x30510_8 = (v2->f0x30510_8 & 0xbf) | ((uint8_t)v11 << 6);
        v12 = sub_140066b50(v5, 0x1e8859436);
        v2->f0x30510_8 = (v2->f0x30510_8 & 0x7f) | ((uint8_t)v12 << 7);
        v13 = sub_140066b50(v5, 0x171a1ab1d);
        v2->f0x30511_8 = (v2->f0x30511_8 & 0xfe) | (uint8_t)v13;
        v14 = sub_14027f120(v5, 0x17d3e006f, (void *)v2 + 0x304f0);
        v2->f0x30511_8 = (v2->f0x30511_8 & 0xfd) | ((uint8_t)v14 << 1);
        v15 = sub_14027f120(v5, 0x189253c4e, (void *)v2 + 0x304f8);
        v2->f0x30511_8 = (v2->f0x30511_8 & 0xf7) | ((uint8_t)v15 << 3);
        v16 = sub_14027f120(v5, 0x11064cf60, (void *)v2 + 0x304f4);
        v2->f0x30511_8 = (v2->f0x30511_8 & 0xfb) | ((uint8_t)v16 << 2);
        v17 = sub_14027f120(v5, 0x15f153603, (void *)v2 + 0x304fc);
        v2->f0x30511_8 = (v2->f0x30511_8 & 0xef) | ((uint8_t)v17 << 4);
        v18 = sub_140066b50(v5, 0x3d84c2f1);
        v2->f0x30510_8 = (v2->f0x30510_8 & 0xfe) | (uint8_t)v18;
        if ((uint8_t)sub_14062f3b0(v5, 0xa82dafa7) == 0) {
            *(uint64_u *)local_178 = 0x7f8000007f800000;
            *(uint64_u *)&local_178[8] = 0x7f8000007f800000;
        } else {
            sub_1404dccd0(v5, local_178, 0xa82dafa7);
        }
        *(uint128_t *)v8 = *(uint128_t *)local_178;
        if ((uint8_t)sub_14062f3b0(v5, 0xe3ed8be2) == 0) {
            *(uint64_u *)local_178 = 0x7f8000007f800000;
            *(uint64_u *)&local_178[8] = 0x7f8000007f800000;
        } else {
            sub_1404dccd0(v5, local_178, 0xe3ed8be2);
        }
        *(uint128_t *)((void *)v2 + 0x304b0) = *(uint128_t *)local_178;
        if (__builtin_expect(!!((uint8_t)sub_14062f3b0(v5, 0x7de49fc) == 0), 0)) {
            *(uint64_u *)local_178 = 0x7f8000007f800000;
            *(uint64_u *)&local_178[8] = 0x7f8000007f800000;
        } else {
            sub_1404dccd0(v5, local_178, 0x7de49fc);
        }
        *(uint128_t *)((void *)v2 + 0x304c0) = *(uint128_t *)local_178;
        v19 = sub_140066b50(v5, 0x85f13c30);
        v2->f0x30510_8 = (v2->f0x30510_8 & 0xfd) | ((uint8_t)v19 << 1);
        v20 = sub_140066b50(v5, 0x50a7be76);
        v2->f0x30510_8 = (v2->f0x30510_8 & 0xfb) | ((uint8_t)v20 << 2);
        ((void (*)(FD_ANYARGS))sub_1452d3c10)(1, v5,   &v21);
        v2->f0x30504_32 = v21;
        ((void (*)(FD_ANYARGS))sub_1452d3c70)(1, v5,   &v22);
        v2->f0x30500_32 = v22;
        local_17c = (uint32_t)sub_1402648b0(v5, 0xbbe1b626);
        v23 = sub_140066b50(v5, 0x556f315b);
        *(uint64_u *)local_178 = 0x7f8000007f800000;
        *(uint64_u *)&local_178[8] = 0x7f8000007f800000;
        sub_1404b8f60(v5, 0xb46892e0, local_178);
        *(uint64_u *)local_f8 = 0x7f8000007f800000;
        *(uint64_u *)&local_f8[8] = 0x7f8000007f800000;
        sub_1404b8f60(v5, 0x1d9878af, local_f8);
        if ((uint8_t)v23 == 0) {
            v2->f0x30511_8 = v2->f0x30511_8 & 0xdf;
        } else {
            v24 = *(uint128_t *)local_178;
            if ((~(uint8_t)movemask32x4(v_fcmp_olt32x4(v24 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7) != 0) {
                v2->f0x30511_8 = v2->f0x30511_8 & 0xdf;
            } else {
                v25 = *(uint128_t *)local_f8;
                v26 = (uint8_t)movemask32x4(v_fcmp_olt32x4(v25 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7;
                v2->f0x30511_8 = (v2->f0x30511_8 & 0xdf) | ((v26 == 7) << 5);
                if (v26 == 7) {
                    v27 = v_shuffle32x4(v_fmul32x4(v25, v25), 0, 0, 1, 2, 7);
                    v28 = v_fadd32x4(v_shuffle32x4(v27, v27, 0, 2, 4, 6), v_shuffle32x4(v27, v27, 1, 3, 5, 7));
                    v29 = v_fadd32x4(v_shuffle32x4(v28, v28, 0, 2, 4, 6), v_shuffle32x4(v28, v28, 1, 3, 5, 7));
                    v30 = rsqrtps(v29);
                    *(uint128_t *)((void *)v2 + 0x304d0) = v_fmuladd32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v30, v30), v29), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v30, v30), v_fmul32x4(v25, u128(0x3e4ccccd3e4ccccd, 0x3e4ccccd3e4ccccd)), v24);
                }
            }
        }
        v2->f0x3050c_32 = 0xffffffff;
        if ((uint8_t)sub_140140130(v5, 0xbbe1b626, local_118) != 0) {
            v2->f0x3050c_32 = *(uint32_u *)local_118;
        }
        v31 = (void *)a1 + 112;
        local_78 = *(uint128_t *)v31;
        sub_144dc3790(&local_78, local_118);
        if ((uint8_t)sub_140e195d0(a1, v5, local_118) != 0) {
            local_88 = *(uint128_t *)v31;
            sub_144dc3790(&local_88, local_148);
            *(uint32_u *)&local_118[8] = *(uint32_u *)&local_148[8];
        }
        *(uint128_t *)((void *)v2 + 0x304e0) = *(uint128_t *)local_118;
        v32 = sub_142008090(a1, v2, v5, v2->f0x3050c_32);
        v2->f0x30510_8 = (v2->f0x30510_8 & 0xf7) | ((uint8_t)v32 << 3);
        rbp = (uint64_t)local_178;
    }
    v33 = (void *)v2 + 0x308d0;
    v34 = (void *)v2 + 0x30520;
    sub_140e1ab80(a1, local_138, v34, v33);
    sub_140e1ab80(a1, &local_c8, (void *)v2 + 0x30550, v33);
    v35 = (void *)v2 + 0x30530;
    v36 = (void *)v2 + 0x30540;
    sub_140e1acf0(a1, v34, v36, v35, v33, 1, 1);
    v2->f0x305b4_32 = v1->f0x2094_32;
    ((void (*)(FD_ANYARGS))sub_1405f3720)(a1,   &v37);
    v2->f0x305dc_32 = v37;
    v38 = v2->f0x35c14_8;
    v39 = ((v38 >> 3) & 4) | ((v2->f0x305c0_8 & 0xf9) | ((v38 >> 2) & 2));
    v2->f0x305c0_8 = v39;
    v40 = *(ptr_u *)&g_14a9b3e18;
    v2->f0x305c0_8 = (v39 & 0xf7) | ((uint8_t)sub_14014c9a0(v40->f0xe94_32, v40->f0xe98_64, 0x4830a7c7) << 3);
    v41 = ((int32_t (*)(FD_ANYARGS))sub_14089ce20)(v1->f0x8_64, v1->f0x2148_64, 199);
    v2->f0x305c0_8 = (v2->f0x305c0_8 & 0xef) | ((uint8_t)v41 << 4);
    v42 = sub_143add890(local_138, (void *)v2 + 0x16930, (void *)v2 + 0x305e4);
    v2->f0x305c0_8 = (v2->f0x305c0_8 & 0xdf) | ((uint8_t)v42 << 5);
    *(uint64_u *)local_118 = 0;
    *(uint16_u *)&local_118[8] = 0;
    *(uint32_u *)&local_118[12] = 0xffffffff;
    *(uint64_u *)&local_118[16] = 0;
    *(uint64_u *)&local_118[24] = 0xffffffff00000000;
    sub_140e16cb0(local_118, a1);
    *(uint8_t *)&local_118[22] = (uint8_t)sub_140e175c0(a1);
    v43 = (uint8_t)sub_140e18500(a1->f0x9c_32, local_118);
    v44 = (v2->f0x305c0_8 & 0xbf) | (v43 << 6);
    v2->f0x305c0_8 = v44;
    if (v43 == 0) {
        v45 = v44;
    } else {
        v46 = sub_140e18630(a1, local_118);
        ((__regs_t (*)(FD_ANYARGS))sub_140e1c510)(a1, v35, (v2->f0x30510_8 & 8) >> 3, (uint8_t)v46, 0, 0x3f800000, 0xffffffff,   &v47);
        v48 = v2->f0x305c0_8;
        if (!(1.1920929e-7f >= as_f32((uint32_t)v47))) {
            v45 = v48;
        } else {
            v45 = v48 & 0xbf;
        }
    }
    v49 = v45 & 0xfe;
    v2->f0x305c0_8 = v49;
    v50 = (struct s_143adbdf0_35 *)sub_144eda820(a1->f0x9c_32);
    if (v50 != NULL) {
        v51 = v50->f0x368_32;
        v2->f0x305c0_8 = v49 | (!((v51 >> 20) & 1) & ((v51 & 0x10002) != 0));
    }
    v52 = (void *)v2 + 0x30730;
    *(uint128_u *)v52 = 0;
    v53 = (struct s_143adbdf0_36 *)sub_144d9f7c0(a1->f0x9c_32);
    if (v53 == NULL) {
        v2->f0x305d8_32 = 0;
        v2->f0x305e8_64 = 0x3f00000000000000;
        v2->f0x305f0_64 = 0;
        v2->f0x305b8_32 = 0;
        *(uint128_t *)((void *)v2 + 0x30570) = 0;
        v2->f0x305e0_32 = 0;
    } else {
        v54 = (struct s_143adbdf0_37 *)sub_144ecfea0(v53);
        local_98 = *(uint128_t *)v54;
        v55 = v54->f0x10_32;
        ((__regs_t (*)(FD_ANYARGS))sub_144edcc50)(&local_98, v55, 1,   &v56);
        v2->f0x305d8_32 = v56;
        if ((void *)&v53->f0x1490_64 != &v2->f0x305e8_64) {
            v2->f0x305e8_64 = v53->f0x1490_64;
            v2->f0x305f0_64 = v53->f0x1498_64;
        }
        v2->f0x305b8_32 = v53->f0x18_32;
        sub_144fb81a0(sub_144edcb10(v53), local_178, 1);
        *(uint128_t *)((void *)v2 + 0x30570) = *(uint128_t *)local_178;
        v57 = as_f32((uint32_t)sub_144e2d5a0((void *)v53 + 5264, a1, local_178, 2, 0));
        v2->f0x305f8_f32 = v57;
        v58 = (uint32_t)sub_1454198e0((void *)v53 + 5264, a1);
        v59 = sub_1454198e0(sub_144edcaf0(v53), a1);
        if ((int8_t)v2->f0x35c15_8 < 0) {
            v60 = (uint32_t)sub_1454198e0((void *)v2 + 0x30740, a1);
        } else {
            ((void (*)(FD_ANYARGS))sub_141c21250)(a1->f0x9c_32, 0,   &v61);
            v62 = a1->f0x9c_32;
            if ((uint32_t)v59 == 0) {
                ((void (*)(FD_ANYARGS))sub_141c21250)(v62, 1,   &v63);
                if (__builtin_expect(!!(as_f32((uint32_t)v63) + 0.1f > v57 && v57 >= as_f32((uint32_t)v61)), 0)) {
                    v60 = 0;
                    goto L_b52;
                }
                ((void (*)(FD_ANYARGS))sub_141c21250)(a1->f0x9c_32, 1,   &v64);
                ((void (*)(FD_ANYARGS))sub_141c21250)(a1->f0x9c_32, 2,   &v65);
                if (as_f32((uint32_t)v65) + 0.1f > v57 && v57 >= as_f32((uint32_t)v64)) {
                    v60 = 1;
                    goto L_b52;
                }
            } else {
                ((void (*)(FD_ANYARGS))sub_144edcf90)(v62, 0,   &v66);
                if (as_f32((uint32_t)v66) > v57 && v57 >= as_f32((uint32_t)v61)) {
                    v60 = 0;
                    goto L_b52;
                }
                ((void (*)(FD_ANYARGS))sub_141c21250)(a1->f0x9c_32, 1,   &v67);
                ((void (*)(FD_ANYARGS))sub_141c21250)(a1->f0x9c_32, 2,   &v68);
                if (as_f32((uint32_t)v68) + 0.1f > v57 && v57 >= as_f32((uint32_t)v67)) {
                    v60 = 1;
                    goto L_b52;
                }
            }
            ((void (*)(FD_ANYARGS))sub_141c21250)(a1->f0x9c_32, 2,   &v69);
            ((void (*)(FD_ANYARGS))sub_141c21250)(a1->f0x9c_32, 3,   &v70);
            if (!(as_f32((uint32_t)v70) + 0.1f > v57) || !(v57 >= as_f32((uint32_t)v69))) {
                ((void (*)(FD_ANYARGS))sub_141c21250)(a1->f0x9c_32, 3,   &v71);
                ((void (*)(FD_ANYARGS))sub_141c21250)(a1->f0x9c_32, 4,   &v72);
                if (!(as_f32((uint32_t)v72) + 0.1f > v57) || !(v57 >= as_f32((uint32_t)v71))) {
                    ((void (*)(FD_ANYARGS))sub_141c21250)(a1->f0x9c_32, 4,   &v73);
                    ((void (*)(FD_ANYARGS))sub_144edcf90)(a1->f0x9c_32, 4,   &v74);
                    v60 = !(as_f32((uint32_t)v74) > v57) ? v58 : (!(v57 >= as_f32((uint32_t)v73)) ? v58 : 4);
                } else {
                    v60 = 3;
                }
            } else {
                v60 = 2;
            }
        }
    L_b52:
        v2->f0x305fc_32 = v60;
        v2->f0x30600_32 = v58;
        ((uint128_t (*)(FD_ANYARGS))sub_142007ef0)(a1, v53, 0,   &v75);
        v2->f0x305e0_32 = v75;
        sub_141b8a420(local_178, a1);
        *(uint128_t *)((void *)v2 + 0x30590) = *(uint128_t *)local_178;
        if (v2->f0x305fc_32 == 0) {
            *(uint64_u *)((void *)v2 + 0x305a0) = 0x7f8000007f800000;
            *(uint64_u *)((void *)v2 + 0x305a8) = 0x7f8000007f800000;
        } else {
            sub_140be28f0(local_178, a1, 0, 0);
            v76 = *(uint128_t *)local_178;
            v77 = v_shuffle32x4(v_fmul32x4(v76, v76), 0, 0, 1, 2, 7);
            v78 = v_fadd32x4(v_shuffle32x4(v77, v77, 0, 2, 4, 6), v_shuffle32x4(v77, v77, 1, 3, 5, 7));
            if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v78, v78, 0, 2, 4, 6), v_shuffle32x4(v78, v78, 1, 3, 5, 7))) > 0.25f) {
                *(uint128_t *)((void *)v2 + 0x305a0) = *(uint128_t *)local_178;
            }
        }
        if ((uint8_t)sub_1452f7410((void *)v53 + 7536) != 0) {
            v79 = (struct s_143adbdf0_38 *)sub_144f46ef0(v53->f0x1d70_64, v53->f0x1d78_16);
            if (v79->f0x8_16 != 0) {
                sub_143aa55a0(v52, v79->f0x0_64 + 96);
            }
        }
    }
    v80 = (struct s_143adbdf0_39 *)sub_140d7faf0();
    v81 = v80 == NULL;
    if (v81) {
        sub_144f2b0e0(local_178);
    } else {
        v82 = *(uint128_t *)(((v80->f0x29c_8 & 2) == 0 ? (uint64_t)v80 + 32 : (uint64_t)v80 + 208) + 48);
        v83 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v82, v82, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        *(uint128_t *)local_178 = v_fmuladd32x4(v_shuffle64x2(v83, v83, 1, 3), 0x4200000042000000, v82);
    }
    *(uint128_t *)((void *)v2 + 0x30670) = *(uint128_t *)local_178;
    v84 = (void *)v2 + 0x30690;
    *(uint128_t *)((void *)v2 + 0x30680) = *(uint128_t *)v84;
    sub_140be2aa0(local_178, a1, 0);
    *(uint128_t *)v84 = *(uint128_t *)local_178;
    sub_140be22c0(local_178, a1, 0);
    *(uint128_t *)((void *)v2 + 0x30660) = *(uint128_t *)local_178;
    if (v81) {
        sub_1451fccf0(local_148);
    } else {
        *(uint128_t *)local_148 = *(uint128_t *)(((v80->f0x29c_8 & 2) != 0 ? (uint64_t)v80 + 208 : (uint64_t)v80 + 32) + 16);
    }
    v85 = *(uint64_u *)local_148;
    v86 = v_shuffle32x4(v_fmul32x4(v85, v85), 0, 0, 1, 2, 7);
    v87 = v_fadd32x4(v_shuffle32x4(v86, v86, 0, 2, 4, 6), v_shuffle32x4(v86, v86, 1, 3, 5, 7));
    v88 = v_fadd32x4(v_shuffle32x4(v87, v87, 0, 2, 4, 6), v_shuffle32x4(v87, v87, 1, 3, 5, 7));
    v89 = rsqrtps(v88);
    v90 = (void *)v2 + 0x30650;
    *(uint128_t *)v90 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v89, v89), v88), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v89, v89), v85);
    sub_140d99f30(local_178, a1);
    *(uint128_t *)((void *)v2 + 0x306a0) = *(uint128_t *)local_178;
    ((void (*)(FD_ANYARGS))sub_142075690)(a1,   &v91);
    v2->f0x306b0_32 = v91;
    v92 = (struct s_143adbdf0_40 *)sub_140350420();
    v93 = (void *)v92->f0x20_64;
    if (v93 == NULL) {
        v94 = ((uint64_t)v92 & 0xffffffffffffff00) | v92->f0x50_8;
    } else {
        v94 = VCALL(v93, 8)(v93);
    }
    v2->f0x306b4_32 = ((uint32_t)(uint8_t)v94 - 1) | 1;
    v95 = a1->f0x9c_32;
    v96 = (struct s_143adbdf0_41 *)sub_144f3a1d0(v95);
    if (v96 == NULL) {
        v97 = v95;
    } else {
        v2->f0x305bc_32 = v96->f0x17e8_32 != -1;
        v97 = a1->f0x9c_32;
    }
    v98 = (struct s_143adbdf0_42 *)sub_144e63d10(v97);
    if (v98 == NULL) {
        *(uint64_u *)&v2->f0x305c4_32 = 0;
        *(uint64_u *)((void *)v2 + 0x305cc) = 0x3e4ccccd00000000;
        v99 = 0x3ecccccd;
        v2->f0x305d4_32 = v99;
    } else {
        v100 = (struct s_143adbdf0_43 *)v98->f0x928_64;
        if (v100 != NULL) {
            v101 = (uint8_t)(v100->f0xc_8 - 1) < 2 ? v100 : NULL;
            v2->f0x305c8_32 = v101->f0xb0_32;
            v2->f0x305cc_32 = v101->f0xc0_32;
            v2->f0x305c4_32 = v100->f0x28_32;
            v2->f0x305d0_32 = v101->f0x70_32;
            v102 = v101->f0x80_32;
            v2->f0x305d4_32 = v102;
        }
    }
    *(uint128_t *)((void *)v2 + 0x30560) = *(uint128_t *)local_138;
    v103 = (void *)v2 + 0x30580;
    *(uint128_t *)v103 = 0;
    v2->f0x305b0_32 = 0xffffffff;
    v104 = (struct s_1402c5300_1 *)a1->f0x38_64;
    if (v104 != NULL) {
        sub_1402c5300(local_f8, v104);
        v105 = *(uint64_u *)local_f8;
        if ((uint8_t)sub_140039400(v105) != 0) {
            __unknown("unlifted vcvtps2ph",   -1.0f,   &v106);
            sub_1409b4560(local_178, v104, (uint32_t)(uint16_t)v106 | 0x10000);
            *(uint128_t *)v103 = *(uint128_t *)local_178;
            v107 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v105 << 4);
            if (*(uint16_u *)(v107 + 8) == (uint16_t)(v105 >> 16)) {
                v108 = *(ptr_u *)v107;
                if (v108 != NULL) {
                    v109 = (struct s_143adbdf0_46 *)v108->f0x48_64;
                    if (((v109 == NULL) | ((v108->f0x154_8 & 1) == 0)) == 0) {
                        v2->f0x305b0_32 = (uint32_t)sub_140b937c0(v109);
                        v110 = *(uint128_t *)((void *)v109 + 112);
                        v111 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v110, v110, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                        v112 = *(v256_u *)((void *)v109 + 64);
                        v2->f0x30638_64 = v109->f0x68_64;
                        v2->f0x30630_64 = v109->f0x60_64;
                        *(v256_u *)((void *)v2 + 0x30610) = v112;
                        *(uint128_t *)((void *)v2 + 0x30640) = v_fmuladd32x4(v_shuffle64x2(v111, v111, 1, 3), 0x4200000042000000, v110);
                    }
                }
            }
        }
    }
    v113 = a1->f0x9c_32;
    v114 = (struct s_143adbdf0_47 *)sub_144da10f0(v113);
    if (v114 == NULL) {
        *(uint64_u *)((void *)v2 + 0x306c0) = 0x7f8000007f800000;
        *(uint64_u *)((void *)v2 + 0x306c8) = 0x7f8000007f800000;
        *(uint64_u *)((void *)v2 + 0x306d0) = 0x7f8000007f800000;
        *(uint64_u *)((void *)v2 + 0x306d8) = 0x7f8000007f800000;
        *(uint64_u *)((void *)v2 + 0x306e0) = 0x7f8000007f800000;
        *(uint64_u *)((void *)v2 + 0x306e8) = 0x7f8000007f800000;
        *(uint64_u *)((void *)v2 + 0x306f0) = 0x7f8000007f800000;
        *(uint64_u *)((void *)v2 + 0x306f8) = 0x7f8000007f800000;
        *(uint64_u *)((void *)v2 + 0x30700) = 0x7f8000007f800000;
        *(uint64_u *)((void *)v2 + 0x30708) = 0x7f8000007f800000;
        *(uint64_u *)((void *)v2 + 0x30710) = 0x7f8000007f800000;
        *(uint64_u *)((void *)v2 + 0x30718) = 0x7f8000007f800000;
        v2->f0x30720_32 = 0;
        v2->f0x30724_64 = 0x3fe28f5c3fe28f5c;
        v2->f0x3072c_16 = 0;
    } else {
        v115 = sub_1454f3a40(v113);
        v116 = v2->f0x3072c_8 & 0xfd;
        v117 = v116;
        v118 = ((v115 != 0) << 1) | v116;
        v119 = (__clobbered_rcx & 0xffffffffffffff00) | v118;
        v2->f0x3072c_8 = v118;
        if (v115 == 0) {
            v117 = v119;
        } else {
            v120 = *(uint128_t *)(v115 + 96);
            v121 = v_shuffle32x4(v_fmul32x4(v120, v120), 0, 0, 1, 2, 7);
            v122 = v_fadd32x4(v_shuffle32x4(v121, v121, 0, 2, 4, 6), v_shuffle32x4(v121, v121, 1, 3, 5, 7));
            if (1.1920929e-7f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v122, v122, 0, 2, 4, 6), v_shuffle32x4(v122, v122, 1, 3, 5, 7)))) {
                v2->f0x3072c_8 = v116;
            } else if ((~(uint8_t)movemask32x4(v_fcmp_olt32x4(v120 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7) != 0) {
                v2->f0x3072c_8 = v116;
            } else {
                *(uint128_t *)((void *)v2 + 0x306c0) = v120;
                v117 = v119;
            }
        }
        v123 = (void *)sub_144f3ea40(v114->f0x660_64, 63);
        v2->f0x3072c_8 = (v117 & 0xfb) | ((v123 != NULL) << 2);
        if (v123 != NULL) {
            VCALL(v123, 154)(v123, local_178);
            v124 = *(uint128_t *)local_178;
            v125 = v_shuffle32x4(v_fmul32x4(v124, v124), 0, 0, 1, 2, 7);
            v126 = v_fadd32x4(v_shuffle32x4(v125, v125, 0, 2, 4, 6), v_shuffle32x4(v125, v125, 1, 3, 5, 7));
            if (1.1920929e-7f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v126, v126, 0, 2, 4, 6), v_shuffle32x4(v126, v126, 1, 3, 5, 7)))) {
                v2->f0x3072c_8 = v2->f0x3072c_8 & 0xfb;
            } else if ((~(uint8_t)movemask32x4(v_fcmp_olt32x4(v124 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7) != 0) {
                v2->f0x3072c_8 = v2->f0x3072c_8 & 0xfb;
            } else {
                *(uint128_t *)((void *)v2 + 0x306d0) = *(uint128_t *)local_178;
            }
        }
        v127 = (void *)sub_144f3ea40(v114->f0x650_64, 2);
        if (v127 == NULL) {
            v2->f0x3072c_8 = v2->f0x3072c_8 & 0xf7;
        } else {
            v128 = VCALL(v127, 138)(v127);
            v2->f0x3072c_8 = (v2->f0x3072c_8 & 0xf7) | (uint8_t)(v128 << 3);
            if ((uint8_t)v128 != 0) {
                VCALL(v127, 139)(v127, local_178);
                v129 = *(uint128_t *)local_178;
                v130 = v_shuffle32x4(v_fmul32x4(v129, v129), 0, 0, 1, 2, 7);
                v131 = v_fadd32x4(v_shuffle32x4(v130, v130, 0, 2, 4, 6), v_shuffle32x4(v130, v130, 1, 3, 5, 7));
                if (1.1920929e-7f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v131, v131, 0, 2, 4, 6), v_shuffle32x4(v131, v131, 1, 3, 5, 7)))) {
                    v2->f0x3072c_8 = v2->f0x3072c_8 & 0xf7;
                } else if ((~(uint8_t)movemask32x4(v_fcmp_olt32x4(v129 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7) != 0) {
                    v2->f0x3072c_8 = v2->f0x3072c_8 & 0xf7;
                } else {
                    *(uint128_t *)((void *)v2 + 0x306e0) = *(uint128_t *)local_178;
                }
            }
        }
        v132 = *(ptr_u *)&local_138[24];
        v133 = v132 != NULL;
        v134 = sub_140e18450(a1, 1);
        v2->f0x3072c_8 = (v2->f0x3072c_8 & 0xdf) | ((uint8_t)v134 << 5);
        v135 = sub_140e18450(a1, 0);
        v2->f0x3072c_8 = (v2->f0x3072c_8 & 0xbf) | ((uint8_t)v135 << 6);
        v136 = sub_140e183b0(a1, 1);
        v2->f0x3072c_8 = (v2->f0x3072c_8 & 0x7f) | ((uint8_t)v136 << 7);
        v137 = sub_142026cd0(a1);
        v138 = (v2->f0x3072c_8 & 0xfe) | v133;
        v2->f0x3072d_8 = (v2->f0x3072d_8 & 0xfe) | (uint8_t)v137;
        v2->f0x3072c_8 = v138;
        if (v132 == NULL) {
            *(uint128_t *)((void *)v2 + 0x30710) = *(uint128_t *)local_138;
            *(uint64_u *)((void *)v2 + 0x306f0) = 0x7f8000007f800000;
            *(uint64_u *)((void *)v2 + 0x306f8) = 0x7f8000007f800000;
            *(uint128_t *)((void *)v2 + 0x30700) = 0;
            v2->f0x3072c_8 = v138 & 0xef;
            v139 = 0;
            v140 = 0x3fe28f5c;
        } else {
            v141 = (void *)v132 + 2032;
            *(uint128_t *)((void *)v2 + 0x30710) = *(uint128_t *)((void *)v132 + 1376);
            sub_140066dc0(v141);
            v142 = (void *)v132 + 2080;
            *(uint128_t *)((void *)v2 + 0x306f0) = *(uint128_t *)v141;
            sub_140066dc0(v142);
            *(uint128_t *)((void *)v2 + 0x30700) = *(uint128_t *)v142;
            v143 = sub_14050f8e0((__clobbered_rcx & 0xffffffffffffff00) | v132->f0x4a1_8);
            v2->f0x3072c_8 = (v2->f0x3072c_8 & 0xef) | ((uint8_t)v143 << 4);
            v139 = *(uint32_u *)sub_1434e3c40(v132);
            v140 = v132->f0x2b8_32;
        }
        v2->f0x30720_32 = v139;
        v2->f0x30728_32 = v140;
        local_b8 = *(uint128_t *)v36;
        v144 = *(uint128_t *)v90;
        local_a8 = v144;
        v145 = sub_1432084a0(&local_a8, &local_b8, &local_17c);
        v146 = sub_14089ce20(v1->f0x8_64, v1->f0x2148_64);
        v2->f0x3072d_8 = (v2->f0x3072d_8 & 0xfd) | (((uint8_t)v146 & (uint8_t)v145) << 1);
    }
    ((uint64_t (*)(FD_ANYARGS))sub_1406ffca0)(a1,   &v147);
    v2->f0x30724_32 = v147;
    v148 = v2->f0x34_32;
    if (v148 >= 1) {
        v149 = (void *)v2 + 212;
        v150 = 0;
        v151 = v148;
        do {
            if (v149->f0x1c_64 == -1 || v149->f0x0_8 == 4) goto continue_b110;
            if ((uint8_t)sub_1450075c0(v149->f0x8_32) != 0) {
                *(v256_u *)local_178 = *(v256_u *)((void *)v149 + 76);
                *(uint64_u *)&local_178[32] = v149->f0x6c_64;
                *(v256_u *)local_f8 = *(v256_u *)((void *)v149 + 36);
                *(uint64_u *)&local_f8[32] = v149->f0x44_64;
                sub_14060acd0((void *)v149 - 148, local_f8, local_178, 1);
                v151 = v2->f0x34_32;
            }
        continue_b110:
            v150 = v150 + 1;
            v149 = (void *)v149 + 272;
        } while (v150 < v151);
    }
    if ((uint8_t)sub_140611ba0(a1->f0x9c_32, 0) == 0) {
        v152 = (struct s_143adbdf0_50 *)sub_1406ffce0(v2);
        v152->f0x10_32 = v152->f0x0_32;
    }
    sub_1405f3dd0(local_178, a1);
    v2->f0x10_64 = *(uint64_u *)&local_178[16];
    *(uint128_u *)v2 = *(uint128_u *)local_178;
    v153 = v2->f0x35c14_8;
    v154 = v2->f0x30480_8 & v153;
    v155 = v154;
    if (v154 != 1) {
        return;
    }
    if ((v153 & 0x20) != 0) {
        v155 = 16;
        if ((v2->f0x35c16_8 & 0x10) == 0) {
            v2->f0x35c14_8 = v153 | v155;
            return;
        }
    }
    if ((v153 & 8) != 0) {
        if ((v2->f0x35c16_8 & 8) == 0) {
            v155 = 2;
            v2->f0x35c14_8 = v153 | v155;
        }
    }
    return;
}

int8_t sub_143add320(void *a1, struct s_143add320_1 *a2)
{
    struct s_143add320_32 *v1;
    int32_t v2;
    bool v3;
    uint32_t v4;

    v1 = *(ptr_u *)a1;
    v2 = v1->f0x15ac4_32;
    v3 = v2 == 16;
    if (!v3) {
        v4 = a2->f0x14_32;
        v1->f0x15ac4_32 = v2 + 1;
        *(uint32_u *)((void *)v1 + ((int64_t)v2 << 2) + 0x15a84) = v4;
    }
    return v3;
}

int8_t sub_143add350(struct s_143add350_0 *a1, struct s_143add350_1 *a2)
{
    struct s_143add350_33 *v1;
    bool v2;
    struct s_143add350_32 *v3;
    struct s_143add350_34 *v4;
    uint32_t v5, v7;
    int32_t v6;

    v1 = (struct s_143add350_33 *)a1->f0x0_64;
    v2 = v1->f0x15a80_32 == 16;
    if (v2) {
        return v2;
    }
    if ((uint8_t)sub_14537e550(a2->f0x14_32, 1) != 0) {
        return v2;
    }
    v3 = (struct s_143add350_32 *)sub_144f93d60(a2->f0x24_32, a2->f0x28_64, 140);
    if (v3 == NULL) {
        return v2;
    }
    v4 = (struct s_143add350_34 *)a1->f0x10_64;
    v5 = v4->f0x0_32;
    if (*(uint8_t *)a1->f0x8_64 != 1) {
        if ((v3->f0x6c_32 & v5) == 0 && (v3->f0x70_32 & v4->f0x4_32) == 0 && (v3->f0x74_32 & v4->f0x8_32) == 0) {
            return v2;
        }
    } else if ((v3->f0x78_32 & v5) == 0 && (v3->f0x7c_32 & v4->f0x4_32) == 0 && (v3->f0x80_32 & v4->f0x8_32) == 0) {
        return v2;
    }
    v7 = a2->f0x14_32;
    v6 = v1->f0x15a80_32;
    v1->f0x15a80_32 = v6 + 1;
    *(uint32_u *)((void *)v1 + ((int64_t)v6 << 2) + 0x15a40) = v7;
    return v2;
}

uint64_t sub_143add410(struct s_143add420_0 *a1, void *a2)
{
    return sub_143add420(a1, a2);
}

uint64_t sub_143add420(struct s_143add420_0 *a1, void *a2)
{
    uint64_t rbp;
    uint64_t r15;
    uint64_t r14;
    uint64_t r12;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbx;
    uint128_t xmm7;
    uint128_t xmm6;
    struct s_143add420_32 *v1;
    struct s_143add420_33 *v2;
    struct s_143add420_34 *v3;
    int32_t v4;
    uint64_t v5, v7, v9, v13, v14;
    struct s_143add420_35 *v6;
    uint16_t v8;
    uint32_t v10, v12;
    struct s_142074140_0 *v11;
    void *v15;
    float v16;
    uint8_t local_78[12];
    uint8_t local_6c[4];
    uint8_t local_68[16];
    uint128_t local_58;
    uint128_t local_48;
    uint64_t local_38;
    uint64_t local_30;
    uint64_t local_28;
    uint64_t local_20;
    uint64_t local_18;
    uint64_t local_10;
    uint64_t local_8;

    local_8 = rbp;
    local_10 = r15;
    local_18 = r14;
    local_20 = r12;
    local_28 = rsi;
    local_30 = rdi;
    local_38 = rbx;
    local_48 = xmm7;
    local_58 = xmm6;
    v1 = (struct s_143add420_32 *)a1->f0x0_64;
    v2 = (struct s_143add420_33 *)sub_14077b010(v1->f0x15318_64, v1->f0x15320_16, 0xeedcf721);
    if (v2 == NULL) {
        return (uint64_t)v2;
    }
    v3 = (struct s_143add420_34 *)v2->f0xb8_64;
    v4 = v3->f0x13c0_32;
    if (v4 == 0) {
        return v4;
    }
    v2 = (struct s_143add420_33 *)(uint64_t)((int64_t)v4 * 1008);
    v5 = (uint64_t)v3 + (uint64_t)v2 + 16;
    v6 = (void *)v3 + 16;
    v7 = (uint64_t)local_78;
    do {
        if (v6->f0x10_32 != 0x95d341c5) goto continue_b11;
        v2 = (struct s_143add420_33 *)sub_143abe140(v6);
        if (v2 == NULL) goto continue_b11;
        *(uint32_u *)&local_68[4] = 0;
        v8 = *(uint16_u *)((void *)v2 + 16);
        v9 = (uint32_t)(v8 + ((uint64_t)v8 * 9 + (uint64_t)v8 * 18) + 15) & 0x3ffff0;
        __chkstk();
        v7 = v7 - v9;
        *(uint64_u *)&local_68[8] = v7;
        *(uint32_u *)local_68 = v8;
        v10 = v6->f0x3b4_32;
        v11 = *(ptr_u *)a1->f0x8_64;
        *(ptr_u *)(v7 - 16) = local_6c;
        *(uint32_u *)(v7 - 24) = v10;
        *(ptr_u *)(v7 - 32) = (void *)v6 + 896;
        v2 = (struct s_143add420_33 *)sub_143abe560(local_68, v2, v11, (void *)v6 + 880, __unset(stack_28), __unset(stack_30), __unset(stack_38));
        v12 = *(uint32_u *)&local_68[4];
        if (v12 == 0) goto continue_b11;
        v2 = *(ptr_u *)&local_68[8];
        v13 = (uint64_t)v12 * 9 + (uint64_t)v12 * 18 + v12;
        v14 = 0;
        do {
            v15 = (void *)v2 + v14;
            if (!(0.0f >= *(float_u *)v15)) goto continue_b10;
            v16 = f32_fma(2.0f, *(float_u *)(v15 + 8), v6->f0x360_f32);
            if (v16 > *(float_u *)a2) {
                *(float_u *)a2 = v16;
            }
        continue_b10:
            v14 = v14 + 28;
        } while (v13 != v14);
    continue_b11:
        v6 = (void *)v6 + 1008;
    } while ((uint64_t)v6 != v5);
    return (uint64_t)v2;
}

int32_t sub_143add5b0(uint32_t a1, void *a2, uint64_t a3)
{
    uint32_t v1, v4, v6, v7, v10, v12, v13, v14, v15;
    uint64_t v2, v3;
    uint128_t v5, v9;
    void *v8, *v11;

    if (a1 == 0) {
        return 0xffffffff;
    }
    v1 = a1 - 1;
    v2 = ((a3 >> 33) ^ a3) * 0xff51afd7ed558ccd;
    v3 = ((v2 >> 33) ^ v2) * 0xc4ceb9fe1a85ec53;
    v4 = (v3 >> 33) ^ v3;
    v5 = (uint8_t)v4 & 0x7f;
    v6 = v4 >> 7;
    for (;;) {
        v7 = v6 & v1;
        v8 = a2 + (uint64_t)v7 * 1296;
        v9 = *(uint128_t *)v8;
        v10 = movemask8x16(v_eq8x16(v9, v_shuffle8x16(v5, v5, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v10 != 0) {
            v11 = v8 + 16;
            v12 = (uint16_t)v10;
            do {
                v13 = ctz32(v12);
                if (*(uint64_u *)(v11 + v13 * 80) == a3) {
                    return v13 | (v7 << 4);
                }
                v14 = (v12 - 1) & v12;
                v12 = v14;
            } while (v12 != 0);
        }
        if (movemask8x16(v_select8x16(v9, v_neg8x16(v9), v9) & v_ne8x16(v9, 0)) != 0) {
            v15 = 0xffffffff;
            break;
        }
        v6 = v7 + 1;
    }
    return v15;
}

void sub_143add670(struct s_143add670_0 *a1, uint32_t a2)
{
    int32_t v1, v2, v3, v9, v10, v11, v12, v18, v26, v27;
    uint64_t v4, v6, v14, v15, v16, v17, v19, v20, v24, v28;
    void *v5, *v7, *v13, *v21, *v29, *v32;
    uint128_t v8, v25;
    v256_t v22, v23, v30, v31;

    v1 = a2 >> 4;
    v2 = v1;
    v3 = a2 & 0xf;
    for (;;) {
        v4 = v1;
        v5 = (void *)a1->f0x8_64;
        v6 = v4 * 1296;
        v7 = v5 + v6;
        v8 = *(uint128_t *)v7;
        v9 = movemask8x16(v_select8x16(v8, v_neg8x16(v8), v8) & v_ne8x16(v8, 0));
        v10 = v9 == 0 ? 16 : ctz32(v9);
        if (__builtin_expect(!!(v1 != v2), 1)) {
            if (v10 == 0) break;
            v11 = a1->f0x0_32;
            v12 = v11 - 1;
            v13 = v7 + 16;
            v14 = 0;
            while ((v15 = *(uint64_u *)v13, v16 = ((v15 >> 33) ^ v15) * 0xff51afd7ed558ccd, v17 = ((v16 >> 33) ^ v16) * 0xc4ceb9fe1a85ec53, v18 = (((uint32_t)(v17 >> 33) ^ (uint32_t)v17) >> 7) & v12, v2 - v18 + (v2 < v18 ? v11 : 0) > v1 - v18 + (v1 < v18 ? v11 : 0))) {
                v14 = v14 + 1;
                if (v10 == v14) {
                    v19 = v10;
                    v3 = v3;
                    goto L_b12;
                }
                v13 = v13 + 80;
            }
            v20 = v3;
            v21 = v5 + (uint64_t)v2 * 1296;
            *(uint8_t *)(v21 + v20) = *(uint8_t *)(v7 + v14);
            v22 = *(v256_u *)v13;
            v23 = *(v256_u *)(v13 + 32);
            v24 = v20 * 80 + (uint64_t)v21;
            *(v256_u *)(v24 + 64) = *(v256_u *)(v13 + 48);
            *(v256_u *)(v24 + 48) = v23;
            *(v256_u *)(v24 + 16) = v22;
            v7 = (void *)(a1->f0x8_64 + v6);
            v25 = *(uint128_t *)v7;
            v26 = movemask8x16(v_select8x16(v25, v_neg8x16(v25), v25) & v_ne8x16(v25, 0));
            v19 = v26 == 0 ? 16 : ctz32(v26);
        } else {
            v19 = v10;
            v14 = v3;
        }
        v27 = v19 - 1;
        if (__builtin_expect(!!(v27 != (uint32_t)v14), 1)) {
            v28 = (uint32_t)v14;
            *(uint8_t *)(v7 + v28) = *(uint8_t *)(v7 + v27);
            v29 = v7 + (uint64_t)v27 * 80;
            v30 = *(v256_u *)(v29 + 16);
            v31 = *(v256_u *)(v29 + 48);
            v32 = v7 + v28 * 80;
            *(v256_u *)(v32 + 64) = *(v256_u *)(v29 + 64);
            *(v256_u *)(v32 + 48) = v31;
            *(v256_u *)(v32 + 16) = v30;
            v2 = v4;
            v3 = v27;
        } else {
            v2 = v4;
            v3 = v14;
        }
    L_b12:
        if ((uint32_t)v19 != 16) {
            v5 = (void *)a1->f0x8_64;
            break;
        }
        v1 = (v1 + 1) & (a1->f0x0_32 - 1);
    }
    *(uint8_t *)(v5 + (uint64_t)v2 * 1296 + v3) = 128;
    a1->f0x4_32 = a1->f0x4_32 - 1;
    return;
}

int8_t sub_143add890(void *a1, struct s_143add890_1 *a2, void *a3)
{
    int32_t v1;
    uint64_t v2, v3;
    struct s_143add890_32 *v4;
    void *v5;
    struct s_143add890_33 *v6;
    uint8_t v7;
    uint128_t local_48;

    v1 = a2->f0x40_32;
    if (__builtin_expect(!!(v1 != 0), 0)) {
        v2 = (int64_t)v1 << 2;
        v3 = 0;
        for (;;) {
            v4 = (struct s_143add890_32 *)sub_144f1f810(*(uint32_u *)((void *)a2 + v3));
            if (v4 != NULL) {
                local_48 = *(uint128_t *)a1;
                v5 = (void *)v4->f0x18_64;
                if (v5 != NULL) {
                    if (((uint8_t (*)(FD_ANYARGS))VCALL(v5, 8))(v5, &local_48)   != 0) {
                        v6 = (struct s_143add890_33 *)sub_144f93d60(v4->f0x24_32, v4->f0x28_64, 132);
                        if (v6 != NULL) {
                            *(uint32_u *)a3 = v6->f0x8_32;
                            v7 = 1;
                            break;
                        }
                    }
                }
            }
            v3 = v3 + 4;
            if (__builtin_expect(!!(v2 == v3), 1)) {
                v7 = 0;
                break;
            }
        }
    } else {
        v7 = 0;
    }
    return v7;
}

void sub_143add940(void *a1, struct s_143add940_1 *a2, void *a3)
{
    void *v1, *v3;
    uint128_t v2, v4, v5, v6, v7, v8;
    uint128_t local_58;
    uint8_t local_48[24];

    *(uint64_u *)a1 = 0x7f8000007f800000;
    *(uint64_u *)(a1 + 8) = 0x7f8000007f800000;
    if ((int32_t)a2->f0x308d4_32 >= 1) {
        v1 = (void *)a2 + 0x308d0;
        if (0.01f > as_f32((uint32_t)sub_140e1b3f0(v1))) {
            local_58 = *(uint128_t *)a3;
            sub_143ac9c20(local_48, &local_58, v1);
            sub_143ac9cb0(*(uint32_u *)&local_48[16], *(uint32_u *)&local_48[20], a1, v1);
            return;
        }
    }
    if ((a2->f0x30510_8 & 4) != 0) {
        v2 = *(uint128_t *)((void *)a2 + 0x30700);
    } else {
        v3 = (void *)a2 + 0x357a0;
        sub_140066dc0(v3);
        if ((~(uint8_t)movemask32x4(v_fcmp_olt32x4(*(uint128_u *)v3 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7) != 0) {
            return;
        }
        sub_140066dc0(v3);
        v2 = *(uint128_t *)v3;
    }
    v4 = v_fmuladd32x4(u128(0xbf80000080000000, 0xbf80000080000000), v_shuffle32x4(v2, v2, 2, 0, 5, 7), v_fmul32x4(v_shuffle32x4(v2, v2, 1, 2, 4, 7), u128(0x3f80000000000000, 0x3f800000)));
    v5 = v_shuffle32x4(v_fmul32x4(v4, v4), 0, 0, 1, 2, 7);
    v6 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
    v7 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
    v8 = rsqrtps(v7);
    *(uint128_t *)a1 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v8, v8), v7), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v8, v8), v4);
    return;
}

void sub_143adda80(struct s_143adda80_0 *a1, int32_t a2)
{
    int64_t v1;
    struct s_1451f2080_0 *v2, *v10;
    void *v3, *v11, *v24, *v32, *v40, *v48, *v56, *v64, *v72, *v80;
    uint32_t v4, v18, v19, v31, v39, v47, v55, v63, v71, v79;
    struct s_1405f74a0_2 *v5;
    uint128_t v6, v7, v8, v9, v12, v13, v14, v16, v17, v20, v21, v22, v23, v25, v26, v27, v28, v29, v33,
        v34, v35, v36, v37, v41, v42, v43, v44, v45, v49, v50, v51, v52, v53, v57, v58, v59, v60, v61,
        v65, v66, v67, v68, v69, v73, v74, v75, v76, v77, v81, v82, v83, v84, v85;
    struct s_143adda80_32 *v15;
    struct s_143adda80_33 *v30;
    struct s_143adda80_34 *v38;
    struct s_143adda80_35 *v46;
    struct s_143adda80_36 *v54;
    struct s_143adda80_37 *v62;
    struct s_143adda80_38 *v70;
    struct s_143adda80_39 *v78;
    uint8_t local_11c[4];
    uint128_t local_118;
    uint128_t local_108;
    uint8_t local_f8[48];

    if ((a1->f0x305c0_8 & 0x10) != 0) {
        return;
    }
    v1 = (uint32_t)a2;
    v2 = (struct s_1451f2080_0 *)a1->f0x0_64;
    v3 = (void *)sub_1451f1f90(v2, a1->f0x8_64, *(uint64_u *)((void *)a1 + (v1 << 3) + 0x35998));
    if (v3 == NULL) {
        return;
    }
    v4 = (uint32_t)~a2 & 1;
    v5 = (struct s_1405f74a0_2 *)sub_145333a50(v2, v3, v4);
    if (v5 == NULL) {
        return;
    }
    sub_1405f74a0(&local_108, local_11c, v5, f32_fma((float)a2, 2.0f, -1.0f), 0x40000000, v4, a1);
    v6 = local_108;
    local_118 = v6 ^ u128(0x8000000080000000, 0x8000000080000000);
    sub_1452445a0(local_f8, &local_118);
    v7 = *(uint128_t *)local_f8;
    v8 = *(uint128_t *)&local_f8[16];
    v9 = *(uint128_t *)&local_f8[32];
    v10 = (struct s_1451f2080_0 *)a1->f0x0_64;
    v11 = (void *)v5 + (v1 << 4);
    v12 = *(uint32_u *)v11;
    v13 = *(uint32_u *)(v11 + 4);
    v14 = *(uint32_u *)(v11 + 8);
    v15 = (struct s_143adda80_32 *)sub_145333a50(v10, v3, (uint32_t)a2);
    if (v15 == NULL) {
        return;
    }
    v16 = v_shuffle32x4(v7, v9, 0, 4, 1, 5);
    v17 = v_shuffle32x4(v8, 0, 0, 4, 1, 5);
    v18 = (uint32_t)128 << ((uint8_t)a2 & 0x1f);
    v19 = v15->f0x98_32;
    v20 = v_shuffle32x4(v16, v17, 0, 4, 1, 5);
    v21 = v_shuffle32x4(v16, v17, 2, 6, 3, 7);
    v22 = v_shuffle32x4(v_shuffle32x4(v7, v9, 2, 6, 3, 7), v_shuffle32x4(v8, 0, 2, 6, 3, 7), 0, 4, 1, 5);
    v23 = v_fmuladd32x4(v_fneg32x4(v22), v_shuffle32x4(v14, v14, 0, 0, 0, 0), v_fneg32x4(v_fmuladd32x4(v21, v_shuffle32x4(v13, v13, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v12, v12, 0, 0, 0, 0), v20))));
    if ((v19 & 3) != 1) {
        if ((v19 & v18) != 0) {
            return;
        }
        v24 = (void *)v15 + (v4 << 4);
        v25 = *(uint32_u *)v24;
        v26 = *(uint32_u *)(v24 + 4);
        v27 = *(uint32_u *)(v24 + 8);
        v28 = v_fmuladd32x4(v22, v_shuffle32x4(v27, v27, 0, 0, 0, 0), v_fmuladd32x4(v21, v_shuffle32x4(v26, v26, 0, 0, 0, 0), v_fmuladd32x4(v20, v_shuffle32x4(v25, v25, 0, 0, 0, 0), v23)));
        if (as_f32((uint32_t)v_shuffle32x4(v28, v28, 1, 1, 3, 3)) > 1.5f) {
            return;
        }
        v29 = v_fmul32x4((uint128_t)v15->f0xa0_64, v6);
        if (-0.25f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v29, v29, 0, 2, 4, 6), v_shuffle32x4(v29, v29, 1, 3, 5, 7)))) {
            return;
        }
    }
    v30 = (struct s_143adda80_33 *)sub_145333a50(v10, v15, (uint32_t)a2);
    if (v30 == NULL) {
        return;
    }
    v31 = v30->f0x98_32;
    if ((v31 & 3) != 1) {
        if ((v31 & v18) != 0) {
            return;
        }
        v32 = (void *)v30 + (v4 << 4);
        v33 = *(uint32_u *)v32;
        v34 = *(uint32_u *)(v32 + 4);
        v35 = *(uint32_u *)(v32 + 8);
        v36 = v_fmuladd32x4(v22, v_shuffle32x4(v35, v35, 0, 0, 0, 0), v_fmuladd32x4(v21, v_shuffle32x4(v34, v34, 0, 0, 0, 0), v_fmuladd32x4(v20, v_shuffle32x4(v33, v33, 0, 0, 0, 0), v23)));
        if (as_f32((uint32_t)v_shuffle32x4(v36, v36, 1, 1, 3, 3)) > 1.5f) {
            return;
        }
        v37 = v_fmul32x4((uint128_t)v30->f0xa0_64, v6);
        if (-0.25f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v37, v37, 0, 2, 4, 6), v_shuffle32x4(v37, v37, 1, 3, 5, 7)))) {
            return;
        }
    }
    v38 = (struct s_143adda80_34 *)sub_145333a50(v10, v30, (uint32_t)a2);
    if (v38 == NULL) {
        return;
    }
    v39 = v38->f0x98_32;
    if ((v39 & 3) != 1) {
        if ((v39 & v18) != 0) {
            return;
        }
        v40 = (void *)v38 + (v4 << 4);
        v41 = *(uint32_u *)v40;
        v42 = *(uint32_u *)(v40 + 4);
        v43 = *(uint32_u *)(v40 + 8);
        v44 = v_fmuladd32x4(v22, v_shuffle32x4(v43, v43, 0, 0, 0, 0), v_fmuladd32x4(v21, v_shuffle32x4(v42, v42, 0, 0, 0, 0), v_fmuladd32x4(v20, v_shuffle32x4(v41, v41, 0, 0, 0, 0), v23)));
        if (as_f32((uint32_t)v_shuffle32x4(v44, v44, 1, 1, 3, 3)) > 1.5f) {
            return;
        }
        v45 = v_fmul32x4((uint128_t)v38->f0xa0_64, v6);
        if (-0.25f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v45, v45, 0, 2, 4, 6), v_shuffle32x4(v45, v45, 1, 3, 5, 7)))) {
            return;
        }
    }
    v46 = (struct s_143adda80_35 *)sub_145333a50(v10, v38, (uint32_t)a2);
    if (v46 == NULL) {
        return;
    }
    v47 = v46->f0x98_32;
    if ((v47 & 3) != 1) {
        if ((v47 & v18) != 0) {
            return;
        }
        v48 = (void *)v46 + (v4 << 4);
        v49 = *(uint32_u *)v48;
        v50 = *(uint32_u *)(v48 + 4);
        v51 = *(uint32_u *)(v48 + 8);
        v52 = v_fmuladd32x4(v22, v_shuffle32x4(v51, v51, 0, 0, 0, 0), v_fmuladd32x4(v21, v_shuffle32x4(v50, v50, 0, 0, 0, 0), v_fmuladd32x4(v20, v_shuffle32x4(v49, v49, 0, 0, 0, 0), v23)));
        if (as_f32((uint32_t)v_shuffle32x4(v52, v52, 1, 1, 3, 3)) > 1.5f) {
            return;
        }
        v53 = v_fmul32x4((uint128_t)v46->f0xa0_64, v6);
        if (-0.25f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v53, v53, 0, 2, 4, 6), v_shuffle32x4(v53, v53, 1, 3, 5, 7)))) {
            return;
        }
    }
    v54 = (struct s_143adda80_36 *)sub_145333a50(v10, v46, (uint32_t)a2);
    if (v54 == NULL) {
        return;
    }
    v55 = v54->f0x98_32;
    if ((v55 & 3) != 1) {
        if ((v55 & v18) != 0) {
            return;
        }
        v56 = (void *)v54 + (v4 << 4);
        v57 = *(uint32_u *)v56;
        v58 = *(uint32_u *)(v56 + 4);
        v59 = *(uint32_u *)(v56 + 8);
        v60 = v_fmuladd32x4(v22, v_shuffle32x4(v59, v59, 0, 0, 0, 0), v_fmuladd32x4(v21, v_shuffle32x4(v58, v58, 0, 0, 0, 0), v_fmuladd32x4(v20, v_shuffle32x4(v57, v57, 0, 0, 0, 0), v23)));
        if (as_f32((uint32_t)v_shuffle32x4(v60, v60, 1, 1, 3, 3)) > 1.5f) {
            return;
        }
        v61 = v_fmul32x4((uint128_t)v54->f0xa0_64, v6);
        if (-0.25f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v61, v61, 0, 2, 4, 6), v_shuffle32x4(v61, v61, 1, 3, 5, 7)))) {
            return;
        }
    }
    v62 = (struct s_143adda80_37 *)sub_145333a50(v10, v54, (uint32_t)a2);
    if (v62 == NULL) {
        return;
    }
    v63 = v62->f0x98_32;
    if ((v63 & 3) != 1) {
        if ((v63 & v18) != 0) {
            return;
        }
        v64 = (void *)v62 + (v4 << 4);
        v65 = *(uint32_u *)v64;
        v66 = *(uint32_u *)(v64 + 4);
        v67 = *(uint32_u *)(v64 + 8);
        v68 = v_fmuladd32x4(v22, v_shuffle32x4(v67, v67, 0, 0, 0, 0), v_fmuladd32x4(v21, v_shuffle32x4(v66, v66, 0, 0, 0, 0), v_fmuladd32x4(v20, v_shuffle32x4(v65, v65, 0, 0, 0, 0), v23)));
        if (as_f32((uint32_t)v_shuffle32x4(v68, v68, 1, 1, 3, 3)) > 1.5f) {
            return;
        }
        v69 = v_fmul32x4((uint128_t)v62->f0xa0_64, v6);
        if (-0.25f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v69, v69, 0, 2, 4, 6), v_shuffle32x4(v69, v69, 1, 3, 5, 7)))) {
            return;
        }
    }
    v70 = (struct s_143adda80_38 *)sub_145333a50(v10, v62, (uint32_t)a2);
    if (v70 == NULL) {
        return;
    }
    v71 = v70->f0x98_32;
    if ((v71 & 3) != 1) {
        if ((v71 & v18) != 0) {
            return;
        }
        v72 = (void *)v70 + (v4 << 4);
        v73 = *(uint32_u *)v72;
        v74 = *(uint32_u *)(v72 + 4);
        v75 = *(uint32_u *)(v72 + 8);
        v76 = v_fmuladd32x4(v22, v_shuffle32x4(v75, v75, 0, 0, 0, 0), v_fmuladd32x4(v21, v_shuffle32x4(v74, v74, 0, 0, 0, 0), v_fmuladd32x4(v20, v_shuffle32x4(v73, v73, 0, 0, 0, 0), v23)));
        if (as_f32((uint32_t)v_shuffle32x4(v76, v76, 1, 1, 3, 3)) > 1.5f) {
            return;
        }
        v77 = v_fmul32x4((uint128_t)v70->f0xa0_64, v6);
        if (-0.25f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v77, v77, 0, 2, 4, 6), v_shuffle32x4(v77, v77, 1, 3, 5, 7)))) {
            return;
        }
    }
    v78 = (struct s_143adda80_39 *)sub_145333a50(v10, v70, (uint32_t)a2);
    if (v78 == NULL) {
        return;
    }
    v79 = v78->f0x98_32;
    if ((v79 & 3) != 1 && (v79 & v18) == 0) {
        v80 = (void *)v78 + (v4 << 4);
        v81 = *(uint32_u *)v80;
        v82 = *(uint32_u *)(v80 + 4);
        v83 = *(uint32_u *)(v80 + 8);
        v84 = v_fmuladd32x4(v_shuffle32x4(v83, v83, 0, 0, 0, 0), v22, v_fmuladd32x4(v_shuffle32x4(v82, v82, 0, 0, 0, 0), v21, v_fmuladd32x4(v_shuffle32x4(v81, v81, 0, 0, 0, 0), v20, v23)));
        if (!(as_f32((uint32_t)v_shuffle32x4(v84, v84, 1, 1, 3, 3)) > 1.5f)) {
            v85 = v_fmul32x4((uint128_t)v78->f0xa0_64, v6);
        }
    }
    return;
}

uint64_t sub_143ade110(struct s_143ade110_0 *a1, uint32_t a2)
{
    void *v1, *v13, *v20, *v23;
    int32_t v2, v15, v17, v21, v25;
    uint64_t v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v14, v16, v18, v19, v22, v26;
    uint128_t v24;
    uint8_t local_48[16];

    v1 = (void *)a1->f0x8_64;
    v2 = a1->f0x0_32;
    v3 = mulhi_u64((uint64_t)(a2 > 16 ? a2 : 16) * 100 + 86, 0x2f149902f149903) - 1;
    v4 = (v3 >> 1) | v3;
    v5 = (v4 >> 2) | v4;
    v6 = (v5 >> 4) | v5;
    v7 = (v6 >> 8) | v6;
    v8 = ((v7 >> 16) | v7) + 1;
    a1->f0x0_32 = (uint32_t)(v8 >> 4);
    v9 = (v8 & 0xfffffffffffffff0) * 9;
    v10 = 0;
    do {
        *(uint64_u *)(v1 + v10) = 0x8080808080808080;
        *(uint64_u *)(v1 + v10 + 8) = 0x8080808080808080;
        v10 = v10 + 144;
    } while (v9 != v10);
    if (v2 == 0) {
        return (uint64_t)v1;
    }
    v11 = (uint64_t)v2 * 144 + (uint64_t)v1;
    do {
        v12 = 0;
        do {
            v13 = v1 + v12;
            if (sub_overflow_s8(0, *(uint8_t *)v13)) goto continue_b10;
            v14 = (uint64_t)v1 + (v12 << 3) + 16;
            v15 = *(uint32_u *)v14;
            *(uint64_u *)local_48 = (uint16_t)v15;
            *(uint64_u *)&local_48[8] = v15 >> 16;
            v16 = *(uint64_u *)(local_48 + ((uint64_t)((uint16_t)v15 <= (uint16_t)(v15 >> 16)) << 3));
            v17 = a1->f0x0_32 - 1;
            v18 = ((*(uint64_u *)(local_48 + ((uint64_t)((uint16_t)v15 > (uint16_t)(v15 >> 16)) << 3)) + 0x651e95c4d06fbfb1) ^ v16) * 0x9ddfea08eb382d69;
            v19 = ((v18 >> 47) ^ (v16 ^ v18)) * 0x9ddfea08eb382d69;
            v20 = (void *)a1->f0x8_64;
            v21 = ((v19 >> 47) ^ v19) * 0x9ddfea08eb382d69;
            v22 = (v21 >> 7) & v17;
            for (;;) {
                v23 = v20 + v22 * 144;
                v24 = *(uint128_t *)v23;
                v25 = movemask8x16(v_select8x16(v24, v_neg8x16(v24), v24) & v_ne8x16(v24, 0));
                if (v25 != 0) break;
                v22 = ((uint32_t)v22 + 1) & v17;
            }
            v26 = ctz32(v25);
            *(uint8_t *)(v23 + v26) = (uint8_t)v21 & 0x7f;
            *(uint64_u *)(v23 + (v26 << 3) + 16) = *(uint64_u *)v14;
            *(uint8_t *)v13 = 128;
        continue_b10:
            v12 = v12 + 1;
        } while (v12 != 16);
        v1 = v1 + 144;
    } while ((uint64_t)v1 != v11);
    return (uint64_t)v1;
}

int8_t sub_143ade2b0(struct s_143ade2b0_0 *a1)
{
    struct s_143ade2b0_32 *v1;
    struct s_143ade2b0_33 *v2;
    struct s_1402191e0_0 *v3;
    uint8_t v4, v5;

    v1 = (struct s_143ade2b0_32 *)sub_1450bd950(a1->f0x9c_32);
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_143ade2b0_33 *)v1->f0x2148_64;
    v3 = (struct s_1402191e0_0 *)sub_1452c44c0(a1);
    if (v2 != NULL) {
        v4 = v2->f0x35bdc_8;
        v5 = v4 == 1;
        if (__builtin_expect(!!(v3 == NULL || v4 != 1), 0)) {
            return v5;
        }
        sub_1402191e0(v3, 0x2e5e37fd);
        return 1;
    }
    return 0;
}

int32_t sub_143ade310(void *a1, float a2, void *a3, void *a4, uint64_t a5, uint64_t a6)
{
    uint64_t rbx;
    void *v1, *v2;
    uint128_t v3, v6, v8, v9, v10, v13, v15;
    uint8_t v4;
    uint32_t v5;
    uint64_t v7;
    float v11, v12, v14, v16;

    v1 = (void *)a5;
    v2 = (void *)a6;
    v3 = *(uint128_t *)a1;
    v4 = (a2 > 0.0f) & ((~(uint8_t)movemask32x4(v_fcmp_olt32x4(v3 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7) == 0);
    v5 = (rbx & 0xffffffffffffff00) | v4;
    if (v4 == 1) {
        v6 = *(uint128_t *)a4;
        v7 = *(uint64_u *)atan2f;
        v8 = v_fsub32x4(*(uint128_t *)a3, v3);
        v9 = ((fn_t)v7)(v8 ^ u128(0x8000000080000000, 0x8000000080000000), v_shuffle32x4(v8, v8, 1, 1, 3, 3));
        v10 = v_fsub32x4(v6, v3);
        v11 = as_f32(((uint32_t (*)(FD_ANYARGS))((fn_t)v7))(v10 ^ u128(0x8000000080000000, 0x8000000080000000), v_shuffle32x4(v10, v10, 1, 1, 3, 3))) - as_f32((uint32_t)v9);
        v12 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v11), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
        v13 = fmodf(v12 + v11, 6.2831855f);
        v14 = as_f32((uint32_t)v13) - v12;
        v15 = insert128(v13, as_u32(v14), 0, 32);
        *(uint32_u *)v2 = v_select32x4(insert128(v13, (uint32_t)-(int32_t)(v14 <= -3.1415927f), 0, 32), 0x40490fdb, v15);
        if (-3.1415927f >= v14) {
            v16 = 3.1415927f;
        } else {
            v16 = as_f32((uint32_t)(v15 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)));
        }
        *(float_u *)v1 = v16 * a2;
    }
    return v5;
}

int32_t sub_143ade480(uint32_t a1, uint64_t a2, void *a3)
{
    bool v1;
    uint32_t v2, v3, v4, v5, v6, v9, v11, v12, v13, v14, v15, v16, v19, v26, v27, v28, v29, v30, v32,
        v33, v36, v38, v39, v40, v41, v42, v43, v46;
    void *v7, *v10, *v23, *v34, *v37, *v50;
    uint128_t v8, v31, v35;
    uint64_t v17, v18, v20, v21, v22, v25, v44, v45, v47, v48, v49;
    float v24, v51;

    if (a1 == 0) {
        return 0xffffffff;
    }
    v1 = (uint32_t)a2 == 0;
    if (v1) {
        v2 = (uint32_t)a2 << 4;
        v3 = v2;
    } else {
        v4 = a2 - 1;
        v5 = 0;
        for (;;) {
            v6 = v5 & v4;
            v7 = a3 + (uint64_t)v6 * 5136;
            v8 = *(uint128_t *)v7;
            v9 = movemask8x16(v_eq8x16(v8, 0));
            if (v9 != 0) {
                v10 = v7 + 16;
                v11 = (uint16_t)v9;
                do {
                    v12 = ctz32(v11);
                    if (*(uint32_u *)(v10 + v12 * 320) != 0) goto continue_143ade4df;
                    v13 = v12 | (v6 << 4);
                    if (v13 == -1) {
                        v2 = (uint32_t)a2 << 4;
                        v3 = v2;
                        goto L_b14;
                    }
                    v14 = (uint32_t)a2 << 4;
                    if (__builtin_expect(!!(v13 == v14), 0)) {
                        v3 = v13;
                        v2 = v13;
                        goto L_b14;
                    }
                    v3 = v13;
                    for (;;) {
                        if (!sub_overflow_s8(0, *(uint8_t *)(a3 + (uint64_t)(v3 >> 4) * 5136 + (v3 & 0xf)))) {
                            v2 = v14;
                            goto L_b14;
                        }
                        v15 = v3 + 1;
                        if (v14 == v15) {
                            v2 = v14;
                            v3 = v2;
                            goto L_b14;
                        }
                        v3 = v15;
                    }
                continue_143ade4df:
                    v16 = (v11 - 1) & v11;
                    v11 = v16;
                } while (v11 != 0);
            }
            if (movemask8x16(v_select8x16(v8, v_neg8x16(v8), v8) & v_ne8x16(v8, 0)) != 0) break;
            v5 = v6 + 1;
        }
        v2 = (uint32_t)a2 << 4;
        v3 = v2;
    }
L_b14:
    v17 = (uint64_t)((uint32_t)a2 & 0xfffffff) * 5136;
    v18 = (uint64_t)(v3 >> 4) * 5136 + (v3 & 0xf) * 320;
    if (v18 != v17) {
        v19 = *(uint32_u *)(a3 + (v18 + 16) + 20);
        if (v19 != 0) {
            v20 = (uint64_t)v19 << 5;
            v21 = (uint64_t)a3 + v18 + 72;
            v22 = 0;
            do {
                v23 = (void *)(v21 + v22);
                if ((*(uint8_t *)(v23 + 1) & 0x20) != 0 && (v24 = *(float_u *)(v23 - 8), 1.1920929e-7f >= f32_max_x86(as_f32(as_u32(v24) ^ 0x80000000), v24))) {
                    return 0;
                }
                v22 = v22 + 32;
            } while (v20 != v22);
        }
    }
    v25 = v17 + 16;
    if (!v1) {
        v26 = a1 - 1;
        v27 = (uint32_t)a2 - 1;
        v28 = ((v26 >> 16) ^ v26) * 0x85ebca6b;
        v29 = ((v28 >> 13) ^ v28) * 0xc2b2ae35;
        v30 = (v29 >> 16) ^ v29;
        v31 = (uint8_t)v30 & 0x7f;
        v32 = v30 >> 7;
        for (;;) {
            v33 = v32 & v27;
            v34 = a3 + (uint64_t)v33 * 5136;
            v35 = *(uint128_t *)v34;
            v36 = movemask8x16(v_eq8x16(v35, v_shuffle8x16(v31, v31, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v36 != 0) {
                v37 = v34 + 16;
                v38 = (uint16_t)v36;
                do {
                    v39 = ctz32(v38);
                    if (*(uint32_u *)(v37 + v39 * 320) != v26) goto continue_143ade632;
                    v40 = v39 | (v33 << 4);
                    if (v40 == -1) goto break_b39;
                    if (v40 == v2) goto break_b39;
                    v41 = v40;
                    do {
                        if (!sub_overflow_s8(0, *(uint8_t *)(a3 + (uint64_t)(v41 >> 4) * 5136 + (v41 & 0xf)))) {
                            v2 = v41;
                            goto break_b39;
                        }
                        v42 = v41 + 1;
                        v41 = v42;
                    } while (v2 != v41);
                    goto break_b39;
                continue_143ade632:
                    v43 = (v38 - 1) & v38;
                    v38 = v43;
                } while (v38 != 0);
            }
            if (movemask8x16(v_select8x16(v35, v_neg8x16(v35), v35) & v_ne8x16(v35, 0)) != 0) break;
            v32 = v33 + 1;
        }
    }
break_b39:
    v44 = (uint64_t)(v2 >> 4) * 5136 + (v2 & 0xf) * 320;
    v45 = v44 + 16;
    if (v45 == v25) {
        return 0xffffffff;
    }
    v46 = *(uint32_u *)(a3 + v45 + 20);
    if (v46 == 0) {
        return 0xffffffff;
    }
    v47 = (uint64_t)v46 << 5;
    v48 = (uint64_t)a3 + v44 + 72;
    v49 = 0;
    do {
        v50 = (void *)(v48 + v49);
        if ((*(uint8_t *)(v50 + 1) & 0x20) != 0 && (v51 = -1.0f + *(float_u *)(v50 - 8), 1.1920929e-7f >= f32_max_x86(as_f32(as_u32(v51) ^ 0x80000000), v51))) {
            return 1;
        }
        v49 = v49 + 32;
    } while (v47 != v49);
    return 0xffffffff;
}

void *sub_143ade750(uint32_t a1)
{
    struct s_143ade750_32 *v1;
    struct s_143ade750_33 *v2;
    uint32_t v3, v6, v7;
    uint64_t v4;
    struct s_143ade750_34 *v5;

    v1 = (struct s_143ade750_32 *)sub_1450bd950(a1);
    if (v1 == NULL) {
        return NULL;
    }
    v2 = (struct s_143ade750_33 *)v1->f0x2148_64;
    if (v2 != NULL) {
        v3 = v2->f0x35b20_32;
        v4 = (uint64_t)v3 & 0x1ffff;
        if (v4 != 0x1ffff) {
            v5 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v3 >> 17) & 0x1f) << 3));
            if (v5 != NULL) {
                v6 = v5->f0x30_32;
                v7 = *(uint32_u *)(v5->f0x28_64 + (v4 << 2));
                return (void *)((((v3 >> 22) ^ ((v7 >> 17) & 0x3ff)) | ((v7 & v6) ^ v6)) == 0 ? v5->f0x8_32 * (uint32_t)v4 + v5->f0x0_64 : 0);
            }
        }
    }
    return NULL;
}

void sub_143ade7e0(void *a1, void *a2, void *a3)
{
    uint128_t v1, v2;
    uint128_t local_38;

    v1 = *(uint128_t *)a2;
    if ((~(uint8_t)movemask32x4(v_fcmp_olt32x4(v1 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7) == 0) {
        sub_144f7ac60(&local_38);
        v2 = v_fmuladd32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), local_38, v1);
        *(uint128_t *)a1 = v2;
        *(uint128_t *)(a1 + 16) = v_fsub32x4(v2, *(uint128_u *)a3);
    }
    return;
}

int32_t sub_143ade860(struct s_1452c44c0_0 *a1)
{
    uint32_t v1;
    uint32_t local_4;

    if (__builtin_expect(!!((uint8_t)sub_140140130(sub_1452c44c0(a1), 0xbbe1b626, &local_4) == 0), 1)) {
        v1 = 0xffffffff;
    } else {
        v1 = local_4;
    }
    return v1;
}

int32_t sub_143ade890(struct s_1452c44c0_0 *a1)
{
    return sub_143ade8b0(sub_1452c44c0(a1));
}

int32_t sub_143ade8b0(struct s_140066b50_0 *a1)
{
    if (a1 != NULL) {
        return sub_143ade8c0(a1);
    }
    return 0;
}

int32_t sub_143ade8c0(struct s_140066b50_0 *a1)
{
    return sub_140066b50(a1, 0x85f13c30);
}

int32_t sub_143ade8d0(struct s_14004d4a0_0 *a1)
{
    uint64_t rdi;
    uint32_t v1;
    uint8_t local_21;

    if (a1 == NULL) {
        v1 = 0;
    } else {
        local_21 = 0;
        sub_14004d4a0(a1, 0x1fd9d74c3, &local_21);
        v1 = (rdi & 0xffffffffffffff00) | 1;
        if (local_21 == 0) {
            sub_14004d4a0(a1, 0x1654aae01, &local_21);
            if (local_21 == 0) {
                sub_14004d4a0(a1, 0x1c632d1be, &local_21);
                v1 = ((uint64_t)&local_21 & 0xffffffffffffff00) | local_21;
            }
        }
    }
    return v1;
}

int32_t sub_143ade960(struct s_14004d4a0_0 *a1)
{
    uint64_t rbx;
    uint32_t v1;
    uint8_t local_21;

    local_21 = 0;
    sub_14004d4a0(a1, 0x136c46271, &local_21);
    v1 = (rbx & 0xffffffffffffff00) | 1;
    if (local_21 == 0) {
        sub_14004d4a0(a1, 0x18e456fcb, &local_21);
        if (local_21 == 0) {
            sub_14004d4a0(a1, 0x16e4f3738, &local_21);
            v1 = ((uint64_t)&local_21 & 0xffffffffffffff00) | local_21;
        }
    }
    return v1;
}

float sub_143ade9e0(float a1)
{
    float v1, v2;

    v1 = f32_fma(a1, -2.2956839f, 1.0f);
    v2 = v1 * v1;
    return f32_fma(v2 * v2, -28.0f, 35.0f);
}

float sub_143adea10(float a1, float a2)
{
    float v1, v2, v4, v5, v6;
    uint128_t v3;

    v1 = a2 - a1;
    v2 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v1), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
    v3 = fmodf(v2 + v1, 6.2831855f);
    v4 = as_f32((uint32_t)v3) - v2;
    v5 = as_f32((uint32_t)v_select32x4(insert128(v3, (uint32_t)-(int32_t)(v4 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v3, as_u32(v4), 0, 32)));
    v6 = f32_fma(f32_max_x86(as_f32(as_u32(v5) ^ 0x80000000), v5), 0.63661975f, -1.0f);
    return f32_fma(f32_max_x86(as_f32(as_u32(v6) ^ 0x80000000), v6), 0.4886922f, 0.12217305f);
}

void sub_143adeac0(void *a1, void *a2)
{
    *(uint32_u *)a1 = 0xc20c0000;
    *(uint32_u *)a2 = 0x42960000;
    return;
}

void sub_143adead0(void *a1, void *a2)
{
    *(uint32_u *)a1 = 0x3e99999a;
    *(uint32_u *)a2 = 0x3f0ccccd;
    return;
}

void sub_143adeae0(uint8_t a1, void *a2, void *a3)
{
    bool v1;
    uint32_t v2, v3;

    v1 = a1 != 0;
    if (v1) {
        v2 = 0xc2dc0000;
    } else {
        v2 = 0xc2ca0000;
    }
    *(uint32_u *)a2 = v2;
    if (v1) {
        v3 = 0x42be0000;
    } else {
        v3 = 0x42d60000;
    }
    *(uint32_u *)a3 = v3;
    return;
}

void sub_143adeb20(void *a1, void *a2)
{
    *(uint32_u *)a1 = 0x41a00000;
    *(uint32_u *)a2 = 0x42700000;
    return;
}

void sub_143adeb30(void *a1, void *a2)
{
    *(uint32_u *)a1 = 0x42e60000;
    *(uint32_u *)a2 = 0x43070000;
    return;
}

void sub_143adeb40(void *a1, void *a2, void *a3, void *a4)
{
    *(uint32_u *)a1 = 0x40e00000;
    *(uint32_u *)a2 = 0x42200000;
    *(uint32_u *)a3 = 0;
    *(uint32_u *)a4 = 0x41a00000;
    return;
}

void sub_143adeb60(void *a1, void *a2, void *a3, void *a4)
{
    *(uint32_u *)a1 = 0x420c0000;
    *(uint32_u *)a2 = 0x42700000;
    *(uint32_u *)a3 = 0;
    *(uint32_u *)a4 = 0xc1a00000;
    return;
}

void sub_143adeb80(void *a1, void *a2, void *a3, void *a4)
{
    *(uint32_u *)a1 = 0x3f0ccccd;
    *(uint32_u *)a2 = 0x3f800000;
    *(uint32_u *)a3 = 0;
    *(uint32_u *)a4 = 0x41f00000;
    return;
}

void sub_143adeba0(void *a1, void *a2)
{
    *(uint32_u *)a1 = 0x41700000;
    *(uint32_u *)a2 = 0x42200000;
    return;
}

float sub_143adebb0(uint8_t a1)
{
    if (a1 != 0) {
        return -135.0f;
    }
    return -85.0f;
}

void sub_143adebd0(uint8_t a1)
{
    if (a1 != 0) {
        return;
    }
    return;
}

int32_t sub_143adebf0(void)
{
    sub_142578810();
    return 4;
}

void sub_143adec10(struct s_1406e6040_0 *a1)
{
    uint128_t v1;

    ((uint64_t (*)(FD_ANYARGS))sub_1406ffca0)(a1,   &v1);
    if (!(0.0f > as_f32((uint32_t)v1))) {
        return;
    }
    sub_1406e6040(a1); return;
}

int8_t sub_143adec40(struct s_1406e6040_0 *a1, uint128_t a2, uint128_t a3)
{
    uint128_t v1;

    ((void (*)(FD_ANYARGS))sub_143adec10)(a1,   &v1);
    return as_f32((uint32_t)v_select32x4(insert128(v1, (uint32_t)-(int32_t)(as_f32((uint32_t)v1) <= as_f32((uint32_t)a2)), 0, 32), a3, a2)) >= as_f32((uint32_t)v1);
}

int32_t sub_143adec80(struct s_143adec80_0 *a1)
{
    struct s_140079270_0 *v1;
    uint32_t v2, v4, v5, v9, v10, v11;
    struct s_143adec80_32 *v3;
    void *v6;
    uint128_t v7;
    uint64_t v8, v12;

    if ((uint8_t)sub_145384c10(a1, 1, 1) == 0) {
        return 0;
    }
    v1 = (struct s_140079270_0 *)sub_144d9f7c0(a1->f0x9c_32);
    if ((uint8_t)sub_144eea730(v1, 1, 0) == 0) {
        return 0;
    }
    v2 = a1->f0x9c_32;
    v3 = (struct s_143adec80_32 *)sub_1450bd950(v2);
    if (v3 == NULL) {
        v4 = 0;
    } else {
        v5 = v3->f0x2090_32;
        if (v5 == 5) {
            return 0;
        }
        v6 = (void *)v3 + 8320;
        v4 = (uint32_t)sub_140700000(v5, 0);
        sub_1432031a0(v6, v2, 1);
    }
    ((int32_t (*)(FD_ANYARGS))sub_1406ffbb0)(a1, 0, -1.0f, -1.0f, 1,   &v7);
    v8 = sub_1406ffe30(a1, 0, v7);
    v9 = (uint32_t)sub_143ada930(a1);
    v10 = v4 | v9;
    v11 = v10 == 0 ? 0 : (uint32_t)v8;
    if (v11 == v9) {
        v12 = ((uint64_t)v10 & 0xffffffffffffff00) | 1;
        return (v12 & 0xffffffffffffff00) | ((uint8_t)v12 ^ 1);
    }
    if (__builtin_expect(!!(v11 == 1), 1)) {
        v12 = ((uint64_t)v10 & 0xffffffffffffff00) | (uint8_t)(v9 == 2);
    } else if (v11 != 0) {
        v12 = 0;
    } else {
        v12 = ((uint64_t)v10 & 0xffffffffffffff00) | (uint8_t)(v9 != 0);
    }
    return (v12 & 0xffffffffffffff00) | ((uint8_t)v12 ^ 1);
}
