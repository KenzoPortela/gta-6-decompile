#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_141a32c90.h"
#include "americas/src/sub_story/game/audio/audio_140008a30.h"
#include "americas/src/sub_story/game/camera/camera_140092750.h"
#include "americas/src/sub_story/game/scene/scene_140151c40.h"
#include "americas/src/sub_story/game/renderer/renderer_140180fe0.h"
#include "americas/src/sub_story/game/streaming/streaming_14025ea20.h"
#include "americas/src/sub_story/game/streaming/streaming_14025ea80.h"
#include "americas/src/sub_story/game/control/control_1402c03c0.h"
#include "americas/src/sub_story/game/scene/scene_14052fa30.h"
#include "americas/src/sub_story/game/frontend/frontend_1405949b0.h"
#include "americas/src/sub_story/game/frontend/frontend_1416d5c10.h"
#include "americas/src/sub_story/game/frontend/frontend_1416d6920.h"
#include "americas/src/sub_story/game/frontend/frontend_1416d6a40.h"
#include "americas/src/sub_story/game/frontend/frontend_141a33590.h"
#include "americas/src/sub_story/game/frontend/frontend_141a335b0.h"
#include "americas/src/sub_story/game/frontend/frontend_14503d800.h"
#include "americas/src/sub_story/game/scene/scene_14530d380.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_1453896f0.h"
#include "americas/src/sub_story/game/audio/audio_145ea8ae0.h"

void sub_141a32c90(struct s_14530d6f0_0 *a1, struct s_141a32c90_1 *a2, struct s_141a32c90_2 *a3, struct s_141a32c90_3 *a4, uint64_t a5, uint32_t a6, uint32_t a7, uint32_t a8, uint32_t a9)
{
    struct s_141a32c90_32 *v1;
    uint64_t v2, v3, v10, v12, v14, v16, v18, v98, v99, v100, v101, v102, v103, v105, v106, v107, v108,
        v110, v112;
    float v4, v6, v13, v19, v20, v21, v22, v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v47,
        v54, v55, v56, v57, v58, v59, v60, v61, v62, v65, v67, v69, v73, v75, v76, v81, v82, v88, v89,
        v92, v93;
    bool v5, v90, v94;
    struct class_14663bde0 *v7;
    struct class_14663ef50 *v8;
    void *v9;
    struct class_14663f008 *v11;
    struct class_14663f008 *v15;
    struct s_14503e5b0_0 *v17;
    uint128_t v34, v35, v36, v37, v38, v39, v40, v41, v42, v43, v44, v46, v48, v49, v50, v51, v52, v53,
        v63, v64, v66, v68, v70, v71, v72, v74, v77, v78, v79, v80, v83, v84, v85, v86, v87, v91, v95,
        v96;
    uint32_t v45;
    struct s_141a32c90_33 *v97;
    struct class_14663bde0 *v104;
    struct class_14663bde0 *v109;
    struct class_14663bde0 *v111;
    struct s_140598d50_0 *v113;
    uint32_t local_124;
    uint32_t local_120;
    uint32_t local_11c;
    uint32_t local_118;
    uint32_t local_114;
    uint32_t local_110;
    uint32_t local_10c;
    uint32_t local_108;
    uint32_t local_104;
    uint64_t local_100;
    uint32_t local_f4;
    uint64_t local_f0;

    v1 = (struct s_141a32c90_32 *)a5;
    v2 = sub_141a33590(a4->f0x0_32, a4->f0x8_64);
    v3 = sub_141a335b0(v1);
    local_100 = (uint64_t)a1;
    if ((uint8_t)sub_14530d6f0(a1) == 0) {
        return;
    }
    if (((uint8_t)v2 | (uint8_t)v3) == 0) {
        return;
    }
    v4 = a3->f0x0_f32;
    v5 = f32_unordered(v4, 0.0f);
    if (!f32_lessgreater(v4, 0.0f) && !v5) {
        v6 = a3->f0x4_f32;
        if (v6 == 0.0f) {
            return;
        }
    }
    v7 = *(ptr_u *)&g_14abcc310;
    v8 = (struct class_14663ef50 *)v7->vt->vf10__purecall(v7, 128, 0);
    if (v8 != NULL) {
        v9 = (void *)v8 + 104;
        v8->f0x8_32 = 1;
        v8->f0x10_32 = 0;
        *(v256_u *)&v8->f0x18_64 = v256(0, 0, 0, 0);
        *(v256_u *)((void *)v8 + 40) = v256(0, 0, 0, 0);
        v8->f0x48_64 = (uint64_t)v9;
        v8->f0x60_32 = 0;
        *(uint128_u *)((void *)v8 + 80) = 0;
        v8->vt = (void *)&g_14663ef50;
        *(uint128_u *)v9 = 0;
        v8->f0x78_64 = 0;
    }
    if ((uint8_t)v2 != 0) {
        sub_14025ea80((void *)v8 + 24, (void *)v8 + 24, v8->f0x20_64 + 1);
        v10 = v8->f0x18_64 + (v8->f0x20_64 << 4);
        *(uint32_u *)(v10 - 16) = a4->f0x0_32;
        v11 = (struct class_14663f008 *)a4->f0x8_64;
        if (v11 != NULL) {
            sub_14503e5b0(v11);
            v12 = a4->f0x8_64;
        } else {
            v12 = 0;
        }
        *(uint64_u *)(v10 - 8) = v12;
    }
    v13 = as_f32(a8);
    if ((uint8_t)v3 != 0) {
        sub_1416d6920((void *)v8 + 48, (void *)v8 + 48, v8->f0x38_64 + 1);
        v14 = v8->f0x30_64 + v8->f0x38_64 * 40;
        *(uint32_u *)(v14 - 24) = v1->f0x10_32;
        *(uint128_u *)(v14 - 40) = *(uint128_u *)v1;
        v15 = (struct class_14663f008 *)v1->f0x18_64;
        if (v15 != NULL) {
            sub_14503e5b0(v15);
            v16 = v1->f0x18_64;
        } else {
            v16 = 0;
        }
        *(uint64_u *)(v14 - 16) = v16;
        v17 = (struct s_14503e5b0_0 *)v1->f0x20_64;
        if (v17 != NULL) {
            sub_14503e5b0(v17);
            v18 = v1->f0x20_64;
        } else {
            v18 = 0;
        }
        *(uint64_u *)(v14 - 8) = v18;
    }
    v19 = as_f32(a9);
    v20 = as_f32(a7);
    v21 = as_f32(a6);
    sub_14059a140(v8, (uint8_t)v2, (uint8_t)v3);
    if (v13 >= 0.0f || v19 >= 0.0f) {
        v22 = a2->f0x0_f32;
        v23 = a3->f0x0_f32;
        v24 = a2->f0x4_f32;
        v25 = a3->f0x4_f32;
        v26 = v22 + v23;
        v27 = v23 * 0.5f;
        v28 = v25 + v24;
        v29 = v25 * 0.5f;
        v30 = f32_min_x86(f32_min_x86(f32_max_x86(0.0f, v19), v27), v29);
        v31 = f32_min_x86(f32_min_x86(v21, v27), v29);
        v32 = f32_min_x86(f32_min_x86(f32_max_x86(0.0f, v13), v27), v29);
        v33 = f32_min_x86(f32_min_x86(v20, v27), v29);
        v34 = sub_145389d90(v28 - v30);
        local_124 = v34;
        v35 = sub_145389d90(v26);
        sub_14059adf0(v8, v35, v34);
        v36 = sub_145389d90(v28);
        v37 = sub_145389d90(v26 - v30);
        sub_1416d6a40(v8, v35, v36, v37, (uint32_t)v36);
        v38 = sub_145389d90(v32 + v22);
        sub_140598eb0(v8, v38, v36);
        v39 = sub_145389d90(v28 - v32);
        v40 = sub_145389d90(v22);
        sub_1416d6a40(v8, v40, v36, v40, (uint32_t)v39);
        v41 = sub_145389d90(v33 + v24);
        sub_140598eb0(v8, v40, v41);
        v42 = sub_145389d90(v24);
        v43 = sub_145389d90(v33 + v22);
        sub_1416d6a40(v8, v40, v42, v43, (uint32_t)v42);
        v44 = sub_145389d90(v26 - v31);
        sub_140598eb0(v8, v44, v42);
        v45 = (uint32_t)sub_145389d90(v31 + v24);
        sub_1416d6a40(v8, v35, v42, v35, v45);
        v46 = local_124;
        sub_140598eb0(v8, v35, v46);
    } else {
        v47 = a3->f0x4_f32;
        if (!(v21 > 0.0f) || !(v20 > 0.0f)) {
            v48 = sub_145389d90(a2->f0x4_32);
            v49 = sub_145389d90(a2->f0x0_32);
            v50 = sub_145389d90(v47);
            v51 = sub_145389d90(a3->f0x0_32);
            sub_14059adf0(v8, v49, v48);
            v52 = insert128(v51, as_u32(as_f32((uint32_t)v51) + as_f32((uint32_t)v49)), 0, 32);
            sub_140598eb0(v8, v52, v48);
            v53 = insert128(v50, as_u32(as_f32((uint32_t)v50) + as_f32((uint32_t)v48)), 0, 32);
            sub_140598eb0(v8, v52, v53);
            sub_140598eb0(v8, v49, v53);
            sub_140598eb0(v8, v49, v48);
        } else {
            v54 = a2->f0x4_f32;
            v55 = a2->f0x0_f32;
            v56 = a3->f0x0_f32;
            local_108 = as_u32(v54);
            v57 = v47 + v54;
            v58 = v56 + v55;
            local_120 = as_u32(v55);
            v59 = f32_min_x86(v20, v47 * 0.5f);
            v60 = f32_min_x86(v21, v56 * 0.5f);
            v61 = v57 - v59;
            v62 = v58 - v60;
            v63 = sub_145389d90(v61);
            local_118 = v63;
            v64 = sub_145389d90(v58);
            local_124 = v64;
            sub_14059adf0(v8, v64, v63);
            v65 = v59 * 0.70710677f;
            local_10c = as_u32(v65);
            v66 = sub_145389d90(v61 + v65);
            v67 = v60 * 0.70710677f;
            v68 = sub_145389d90(v67 + v62);
            local_104 = v68;
            v69 = v59 * 0.41421357f;
            local_114 = as_u32(v69);
            v70 = sub_145389d90(v61 + v69);
            sub_1416d6a40(v8, v64, v70, v68, (uint32_t)v66);
            v71 = sub_145389d90(v57);
            v72 = sub_145389d90(v62);
            v73 = v60 * 0.41421357f;
            local_11c = v72;
            v74 = sub_145389d90(v62 + v73);
            local_110 = v74;
            sub_1416d6a40(v8, v74, v71, v72, (uint32_t)v71);
            v75 = as_f32(local_120);
            v76 = v60 + v75;
            v77 = sub_145389d90(v76);
            sub_140598eb0(v8, v77, v71);
            v78 = sub_145389d90(v76 - v67);
            v79 = sub_145389d90(v76 - v73);
            sub_1416d6a40(v8, v79, v71, v78, (uint32_t)v66);
            v80 = sub_145389d90(v75);
            sub_1416d6a40(v8, v80, v70, v80, local_118);
            v81 = as_f32(local_108);
            v82 = v59 + v81;
            v83 = sub_145389d90(v82);
            sub_140598eb0(v8, v80, v83);
            v84 = sub_145389d90(v82 - as_f32(local_10c));
            v85 = sub_145389d90(v82 - as_f32(local_114));
            sub_1416d6a40(v8, v80, v85, v78, (uint32_t)v84);
            v86 = sub_145389d90(v81);
            sub_1416d6a40(v8, v79, v86, v77, (uint32_t)v86);
            sub_140598eb0(v8, local_11c, v86);
            sub_1416d6a40(v8, local_110, v86, local_104, (uint32_t)v84);
            v87 = local_124;
            sub_1416d6a40(v8, v87, v85, v87, (uint32_t)v83);
        }
    }
    v88 = v8->f0x54_f32;
    v89 = v8->f0x5c_f32;
    v90 = f32_unordered(v89, v88);
    if (f32_lessgreater(v89, v88) || v90) {
        v91 = v8->f0x58_32;
        sub_140598eb0(v8, v88, v91);
    } else {
        v92 = v8->f0x58_f32;
        v93 = v8->f0x60_f32;
        v94 = f32_unordered(v93, v92);
        if (f32_lessgreater(v93, v92)) {
            v95 = (uint128_t)as_u32(v92);
            sub_140598eb0(v8, v88, v95);
        } else if (v94) {
            v96 = (uint128_t)as_u32(v92);
            sub_140598eb0(v8, v88, v96);
        }
    }
    sub_140092750(&local_f0, v8->f0x48_64);
    v97 = (struct s_141a32c90_33 *)local_f0;
    v98 = v97->f0x8_64;
    v99 = v97->f0x10_64;
    v100 = v98 + 1;
    if (v98 == -1) {
        if (v99 >> 1 > v100) {
            sub_145ea8ae0(v97, v100);
        }
    } else if (v99 < v100) {
        v101 = (v100 >> 2) + v100;
        if (v99 != v101) {
            if (v101 == 0) {
                v102 = v97->f0x0_64;
                if (v102 == 0) {
                    v103 = 0;
                    v97->f0x10_64 = v103;
                } else {
                    v104 = *(ptr_u *)&g_14abcc310;
                    v104->vt->vf12__purecall(v104, v102);
                    v105 = 0;
                    v106 = 0;
                    v97->f0x0_64 = v105;
                    v97->f0x10_64 = v106;
                }
            } else {
                v107 = v97->f0x0_64;
                v108 = (v101 + 3) & 0xfffffffffffffffc;
                if (v107 == 0) {
                    v109 = *(ptr_u *)&g_14abcc310;
                    local_f4 = 2;
                    v110 = v109->vt->vf10__purecall(v109, v108, &local_f4);
                    v97->f0x0_64 = v110;
                    v97->f0x10_64 = v108;
                } else {
                    v111 = *(ptr_u *)&g_14abcc310;
                    v112 = v111->vt->vf11__purecall(v111, v107, v108);
                    v97->f0x0_64 = v112;
                    v97->f0x10_64 = v108;
                }
            }
        }
    }
    v97->f0x8_64 = v100;
    v113 = (struct s_140598d50_0 *)local_100;
    *(uint8_t *)(v97->f0x0_64 + v100 - 1) = 6;
    v8->f0x10_32 = 5;
    sub_140598d50(v113, v8);
    return;
}
