#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_142b07bb0.h"
#include "americas/src/sub_story/game/physics/physics_140169920.h"
#include "americas/src/sub_story/game/task/ai_140458340.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1405d0f30.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1405deea0.h"
#include "americas/src/sub_story/game/streaming/streaming_140c6baf0.h"
#include "americas/src/sub_story/game/frontend/frontend_140da0500.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14108dd20.h"
#include "americas/src/sub_story/game/peds/peds_1410a30f0.h"
#include "americas/src/sub_story/game/system/system_1410a3130.h"
#include "americas/src/sub_story/game/script/script_1412660d0.h"
#include "americas/src/sub_story/game/scene/scene_14133d550.h"
#include "americas/src/sub_story/game/scene/scene_1415804e0.h"
#include "americas/src/sub_story/game/audio/audio_14180ecc0.h"
#include "americas/src/sub_story/game/renderer/renderer_141ba6780.h"
#include "americas/src/sub_story/game/network/network_142ad99f0.h"
#include "americas/src/sub_story/game/script/script_142aff2f0.h"
#include "americas/src/sub_story/game/script/script_142aff5b0.h"

void sub_142b07bb0(uint32_t a1)
{
    uint64_t v1, v4, v7, v10, v11, v24, v25, v26, v27, v28, v37, v38, v39, v40, v46, v47, v51, v52, v71,
        v72;
    struct class_1463245b0 *v2;
    struct class_1463245b0 *v3;
    struct class_1461d20e0 *v5;
    struct class_1461d20e0 *v6;
    struct class_1461d20e0 *v8;
    struct class_1461d20e0 *v9;
    void *v12, *v13, *v20, *v29, *v33, *v41, *v45, *v48, *v50, *v53, *v54, *v55, *v56, *v57, *v58, *v59,
        *v60, *v61, *v62, *v63, *v64, *v65, *v66, *v67, *v68, *v70, *v73, *v74, *v75, *v76, *v77, *v78,
        *v79, *v80, *v81, *v82, *v83, *v84, *v85, *v86, *v87, *v88, *v90;
    struct class_146324ba8 *v14;
    struct class_146324ba8 *v15;
    struct class_146324ba8 *v16;
    struct class_146324ba8 *v17;
    struct class_146324ba8 *v18;
    uint32_t v19, v21, v22, v23, v30, v32, v34, v35, v36, v42, v44, v49, v69, v89, v91, v92;
    bool v31, v43;

    if (a1 != 1) {
        return;
    }
    v1 = *(uint64_u *)&g_14ab6c830;
    v2 = *(ptr_u *)&g_14ab6c820;
    while (v1 != 0) {
        if (v2 != NULL) {
            *(uint64_u *)&g_14ab6c820 = v2->f0x18_64;
            v2->f0x18_64 = 0;
            v3 = *(ptr_u *)&g_14ab6c820;
            if (v3 == NULL) {
                *(uint64_u *)&g_14ab6c828 = 0;
                v2 = NULL;
            } else {
                v3->f0x20_64 = 0;
                v2 = *(ptr_u *)&g_14ab6c820;
            }
            v1 = v1 - 1;
            *(uint64_u *)&g_14ab6c830 = v1;
        }
    }
    v4 = *(uint64_u *)&g_14ab6c848;
    v5 = *(ptr_u *)&g_14ab6c838;
    while (v4 != 0) {
        if (v5 != NULL) {
            *(uint64_u *)&g_14ab6c838 = v5->f0x18_64;
            v5->f0x18_64 = 0;
            v6 = *(ptr_u *)&g_14ab6c838;
            if (v6 == NULL) {
                *(uint64_u *)&g_14ab6c840 = 0;
                v5 = NULL;
            } else {
                v6->f0x20_64 = 0;
                v5 = *(ptr_u *)&g_14ab6c838;
            }
            v4 = v4 - 1;
            *(uint64_u *)&g_14ab6c848 = v4;
        }
    }
    v7 = *(uint64_u *)&g_14ab6c860;
    v8 = *(ptr_u *)&g_14ab6c850;
    while (v7 != 0) {
        if (v8 != NULL) {
            *(uint64_u *)&g_14ab6c850 = v8->f0x18_64;
            v8->f0x18_64 = 0;
            v9 = *(ptr_u *)&g_14ab6c850;
            if (v9 == NULL) {
                *(uint64_u *)&g_14ab6c858 = 0;
                v8 = NULL;
            } else {
                v9->f0x20_64 = 0;
                v8 = *(ptr_u *)&g_14ab6c850;
            }
            v7 = v7 - 1;
            *(uint64_u *)&g_14ab6c860 = v7;
        }
    }
    v10 = 0;
    do {
        v11 = v10 + (uint64_t)g_14ab5d248;
        v12 = *(ptr_u *)v11;
        if (v12 != NULL) {
            VCALL(v12, 0)(v12, 1);
        }
        *(uint64_u *)v11 = 0;
        v10 = v10 + 8;
    } while (v10 != 872);
    v13 = *(ptr_u *)&g_14ab6c7a0;
    if (v13 != NULL) {
        VCALL(v13, 0)(v13, 1);
    }
    *(uint64_u *)&g_14ab6c7a0 = 0;
    v14 = *(ptr_u *)&g_14ab6c7a8;
    if (v14 != NULL) {
        v14->vt->vf0_deleting_dtor(v14, 1);
    }
    *(uint64_u *)&g_14ab6c7a8 = 0;
    v15 = *(ptr_u *)&g_14ab6c7b0;
    if (v15 != NULL) {
        v15->vt->vf0_deleting_dtor(v15, 1);
    }
    *(uint64_u *)&g_14ab6c7b0 = 0;
    v16 = *(ptr_u *)&g_14ab6c7b8;
    if (v16 != NULL) {
        v16->vt->vf0_deleting_dtor(v16, 1);
    }
    *(uint64_u *)&g_14ab6c7b8 = 0;
    v17 = *(ptr_u *)&g_14ab6c7c0;
    if (v17 != NULL) {
        v17->vt->vf0_deleting_dtor(v17, 1);
    }
    *(uint64_u *)&g_14ab6c7c0 = 0;
    v18 = *(ptr_u *)&g_14ab6c7c8;
    if (v18 != NULL) {
        v18->vt->vf0_deleting_dtor(v18, 1);
    }
    *(uint64_u *)&g_14ab6c7c8 = 0;
    v19 = *(uint32_u *)&g_14ab6c778;
    v20 = *(ptr_u *)&g_14ab6c780;
    v21 = v19 << 4;
    if (v21 == 0) {
        v22 = 0;
    } else {
        v22 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(v20 + (uint64_t)(v22 >> 4) * 272 + (v22 & 0xf)))) break;
            v23 = v22 + 1;
            if (v21 == v23) {
                v22 = v21;
                break;
            }
            v22 = v23;
        }
    }
    v24 = (uint64_t)(v19 & 0xfffffff) * 272;
    v25 = (uint64_t)(v22 >> 4) * 272 + (uint8_t)(v22 << 4);
    if (v25 != v24) {
        v26 = v24 + 16;
        v27 = v25 + 16;
        do {
            v28 = (uint64_t)v20 + v27 + 8;
            sub_142aff5b0(*(uint64_u *)v28);
            v29 = *(ptr_u *)v28;
            if (v29 != NULL) {
                VCALL(v29, 3)(v29, 1);
            }
            if (v22 == v21) {
                v30 = v21;
                goto continue_b63;
            }
            v30 = v22 + 1;
            for (;;) {
                v31 = v30 == v21;
                if (v30 >= v21) {
                    if (v31) break;
                } else if (!sub_overflow_s8(0, *(uint8_t *)(v20 + (uint64_t)(v30 >> 4) * 272 + (v30 & 0xf)))) goto continue_b63;
                v30 = v30 + 1;
            }
            v30 = v21;
        continue_b63:
            v27 = (uint64_t)(v30 >> 4) * 272 + (uint8_t)(v30 << 4) + 16;
            v22 = v30;
        } while (v27 != v26);
    }
    v32 = *(uint32_u *)&g_14ab6c808;
    v33 = *(ptr_u *)&g_14ab6c810;
    v34 = v32 << 4;
    if (v34 == 0) {
        v35 = 0;
    } else {
        v35 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(v33 + (uint64_t)(v35 >> 4) * 272 + (v35 & 0xf)))) break;
            v36 = v35 + 1;
            if (v34 == v36) {
                v35 = v34;
                break;
            }
            v35 = v36;
        }
    }
    v37 = (uint64_t)(v32 & 0xfffffff) * 272;
    v38 = (uint64_t)(v35 >> 4) * 272 + (uint8_t)(v35 << 4);
    if (v38 != v37) {
        v39 = v37 + 16;
        v40 = v38 + 16;
        do {
            v41 = *(ptr_u *)(v33 + v40 + 8);
            if (v41 != NULL) {
                VCALL(v41, 0)(v41, 1);
            }
            if (v35 == v34) {
                v42 = v34;
                goto continue_b82;
            }
            v42 = v35 + 1;
            for (;;) {
                v43 = v42 == v34;
                if (v42 >= v34) {
                    if (v43) break;
                } else if (!sub_overflow_s8(0, *(uint8_t *)(v33 + (uint64_t)(v42 >> 4) * 272 + (v42 & 0xf)))) goto continue_b82;
                v42 = v42 + 1;
            }
            v42 = v34;
        continue_b82:
            v40 = (uint64_t)(v42 >> 4) * 272 + (uint8_t)(v42 << 4) + 16;
            v35 = v42;
        } while (v40 != v39);
    }
    v44 = *(uint32_u *)&g_14ab5d18c;
    if (v44 != 0) {
        v45 = *(ptr_u *)&g_14ab5d190;
        v46 = (uint64_t)v44 << 3;
        v47 = 0;
        do {
            v48 = *(ptr_u *)(v45 + v47);
            if (v48 != NULL) {
                VCALL(v48, 0)(v48, 1);
            }
            v47 = v47 + 8;
        } while (v46 != v47);
    }
    *(uint32_u *)&g_14ab5d18c = 0;
    v49 = *(uint32_u *)&g_14ab6c808;
    if (v49 != 0) {
        v50 = *(ptr_u *)&g_14ab6c810;
        v51 = (uint64_t)v49 * 272;
        v52 = 0;
        do {
            v53 = v50 + v52;
            if (!sub_overflow_s8(0, *(uint8_t *)v53)) {
                *(uint8_t *)v53 = 128;
            }
            v54 = v53 + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v54)) {
                *(uint8_t *)v54 = 128;
            }
            v55 = v53 + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v55)) {
                *(uint8_t *)v55 = 128;
            }
            v56 = v53 + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v56)) {
                *(uint8_t *)v56 = 128;
            }
            v57 = v53 + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v57)) {
                *(uint8_t *)v57 = 128;
            }
            v58 = v53 + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v58)) {
                *(uint8_t *)v58 = 128;
            }
            v59 = v53 + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v59)) {
                *(uint8_t *)v59 = 128;
            }
            v60 = v53 + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v60)) {
                *(uint8_t *)v60 = 128;
            }
            v61 = v53 + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v61)) {
                *(uint8_t *)v61 = 128;
            }
            v62 = v53 + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v62)) {
                *(uint8_t *)v62 = 128;
            }
            v63 = v53 + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v63)) {
                *(uint8_t *)v63 = 128;
            }
            v64 = v53 + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v64)) {
                *(uint8_t *)v64 = 128;
            }
            v65 = v53 + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v65)) {
                *(uint8_t *)v65 = 128;
            }
            v66 = v53 + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v66)) {
                *(uint8_t *)v66 = 128;
            }
            v67 = v53 + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v67)) {
                *(uint8_t *)v67 = 128;
            }
            v68 = v53 + 15;
            if (!sub_overflow_s8(0, *(uint8_t *)v68)) {
                *(uint8_t *)v68 = 128;
            }
            v52 = v52 + 272;
        } while (v51 != v52);
    }
    *(uint32_u *)&g_14ab6c80c = 0;
    v69 = *(uint32_u *)&g_14ab6c778;
    if (v69 != 0) {
        v70 = *(ptr_u *)&g_14ab6c780;
        v71 = (uint64_t)v69 * 272;
        v72 = 0;
        do {
            v73 = v70 + v72;
            if (!sub_overflow_s8(0, *(uint8_t *)v73)) {
                *(uint8_t *)v73 = 128;
            }
            v74 = v73 + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v74)) {
                *(uint8_t *)v74 = 128;
            }
            v75 = v73 + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v75)) {
                *(uint8_t *)v75 = 128;
            }
            v76 = v73 + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v76)) {
                *(uint8_t *)v76 = 128;
            }
            v77 = v73 + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v77)) {
                *(uint8_t *)v77 = 128;
            }
            v78 = v73 + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v78)) {
                *(uint8_t *)v78 = 128;
            }
            v79 = v73 + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v79)) {
                *(uint8_t *)v79 = 128;
            }
            v80 = v73 + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v80)) {
                *(uint8_t *)v80 = 128;
            }
            v81 = v73 + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v81)) {
                *(uint8_t *)v81 = 128;
            }
            v82 = v73 + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v82)) {
                *(uint8_t *)v82 = 128;
            }
            v83 = v73 + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v83)) {
                *(uint8_t *)v83 = 128;
            }
            v84 = v73 + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v84)) {
                *(uint8_t *)v84 = 128;
            }
            v85 = v73 + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v85)) {
                *(uint8_t *)v85 = 128;
            }
            v86 = v73 + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v86)) {
                *(uint8_t *)v86 = 128;
            }
            v87 = v73 + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v87)) {
                *(uint8_t *)v87 = 128;
            }
            v88 = v73 + 15;
            if (!sub_overflow_s8(0, *(uint8_t *)v88)) {
                *(uint8_t *)v88 = 128;
            }
            v72 = v72 + 272;
        } while (v71 != v72);
    }
    *(uint32_u *)&g_14ab6c77c = 0;
    v89 = *(uint32_u *)&g_14ab5d22c;
    if (v89 == 0) {
        sub_142ada960(&g_14ab5d198);
        sub_142aff2f0(); return;
    }
    v90 = *(ptr_u *)&g_14ab5d230;
    v91 = v89;
    do {
        if (*(uint32_u *)v90 != 0) {
            *(uint32_u *)v90 = 0;
            v92 = *(uint32_u *)&g_14ab5d22c - 1;
            *(uint32_u *)&g_14ab5d22c = v92;
            v91 = v92;
        }
        v90 = v90 + 16;
    } while (v91 != 0);
    sub_142ada960(&g_14ab5d198);
    sub_142aff2f0(); return;
}
