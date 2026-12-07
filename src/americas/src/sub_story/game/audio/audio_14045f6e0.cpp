#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_14045f6e0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/audio/audio_140017050.h"
#include "americas/src/sub_story/game/audio/audio_1400175a0.h"
#include "americas/src/sub_story/game/system/system_1400175c0.h"
#include "americas/src/sub_story/game/audio/audio_1400175e0.h"
#include "americas/src/sub_story/game/audio/audio_1400177a0.h"
#include "americas/src/sub_story/game/audio/audio_140018350.h"
#include "americas/src/sub_story/game/scene/scene_140071a50.h"
#include "americas/src/sub_story/game/audio/audio_140110880.h"
#include "americas/src/sub_story/game/camera/camera_14013b010.h"
#include "americas/src/sub_story/game/audio/audio_140140740.h"
#include "americas/src/sub_story/game/peds/peds_1401bc890.h"
#include "americas/src/sub_story/game/audio/audio_140202a70.h"
#include "americas/src/sub_story/game/vfx/vfx_1402a6ad0.h"
#include "americas/src/sub_story/game/audio/audio_1403240d0.h"
#include "americas/src/sub_story/game/audio/audio_140355ca0.h"
#include "americas/src/sub_story/game/audio/audio_1420d0de0.h"
#include "americas/src/sub_story/game/audio/audio_1420d0f30.h"
#include "americas/src/sub_story/game/audio/audio_1420d1140.h"
#include "americas/src/sub_story/game/audio/audio_1420d17f0.h"
#include "americas/src/sub_story/game/audio/audio_1420d1e40.h"
#include "americas/src/sub_story/game/audio/audio_1420d2040.h"
#include "americas/src/sub_story/game/audio/audio_1420d2410.h"
#include "americas/src/sub_story/game/audio/audio_1420d29c0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1420d3480.h"
#include "americas/src/sub_story/game/audio/audio_1420d36c0.h"
#include "americas/src/sub_story/game/audio/audio_1420d3700.h"
#include "americas/src/sub_story/game/audio/audio_1420d39b0.h"
#include "americas/src/sub_story/game/audio/audio_1420d3e10.h"
#include "americas/src/sub_story/game/audio/audio_1420d3f20.h"
#include "americas/src/sub_story/game/audio/audio_1420d4730.h"
#include "americas/src/sub_story/game/audio/audio_1420d4d10.h"
#include "americas/src/sub_story/game/audio/audio_1420d4e20.h"
#include "americas/src/sub_story/game/audio/audio_1420d5a90.h"
#include "americas/src/sub_story/game/audio/audio_1420d6770.h"
#include "americas/src/sub_story/game/audio/audio_1420d69b0.h"
#include "americas/src/sub_story/game/audio/audio_1420d72a0.h"
#include "americas/src/sub_story/game/audio/audio_1420d79b0.h"
#include "americas/src/sub_story/game/audio/audio_1420d7d00.h"
#include "americas/src/sub_story/game/audio/audio_1420d8050.h"
#include "americas/src/sub_story/game/audio/audio_1420d8550.h"
#include "americas/src/sub_story/game/audio/audio_1420d9700.h"
#include "americas/src/sub_story/game/audio/audio_1420d9940.h"
#include "americas/src/sub_story/game/audio/audio_1420d9ae0.h"
#include "americas/src/sub_story/game/audio/audio_1420d9c10.h"
#include "americas/src/sub_story/game/audio/audio_1420d9e90.h"
#include "americas/src/sub_story/game/audio/audio_1420da310.h"
#include "americas/src/sub_story/game/audio/audio_1425a2570.h"
#include "americas/src/sub_story/game/audio/audio_1425a25a0.h"
#include "americas/src/sub_story/game/audio/audio_1425a2660.h"
#include "americas/src/sub_story/game/audio/audio_1425a26f0.h"
#include "americas/src/sub_story/game/audio/audio_1425a2780.h"
#include "americas/src/sub_story/game/audio/audio_1425a2810.h"
#include "americas/src/sub_story/game/audio/audio_1425a28a0.h"
#include "americas/src/sub_story/game/audio/audio_1425a2930.h"
#include "americas/src/sub_story/game/audio/audio_144dda430.h"
#include "americas/src/sub_story/game/audio/audio_144f86dc0.h"
#include "americas/src/sub_story/game/audio/audio_144fb9a80.h"
#include "americas/src/sub_story/game/audio/audio_1450c1500.h"
#include "americas/src/sub_story/game/audio/audio_1450c1550.h"
#include "americas/src/sub_story/game/camera/camera_1450c1630.h"
#include "americas/src/sub_story/game/camera/camera_1450c1870.h"
#include "americas/src/sub_story/game/audio/audio_1450c1890.h"
#include "americas/src/sub_story/game/audio/audio_1451a6330.h"
#include "americas/src/sub_story/game/audio/audio_14520f7f0.h"
#include "americas/src/sub_story/game/task/ai_1452fe270.h"
#include "americas/src/sub_story/game/audio/audio_145596920.h"
#include "americas/src/sub_story/game/audio/audio_145596b60.h"
#include "americas/src/sub_story/game/audio/audio_145596ce0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

uint64_t sub_14045f6e0(void *a1, uint64_t a2, struct s_14045f6e0_2 *a3, void *a4, uint64_t a5, uint64_t a6, uint8_t a7)
{
    uint64_t r14;
    uint64_t r13;
    struct s_14045f6e0_33 *v1;
    uint8_t v2, v4, v6, v109, v110, v112, v137, v140;
    uint64_t v3, v7, v11, v13, v14, v18, v19, v21, v22, v24, v28, v30, v33, v35, v37, v39, v41, v43, v45,
        v47, v49, v51, v53, v55, v57, v59, v61, v63, v65, v67, v69, v70, v72, v74, v75, v77, v79, v81,
        v83, v86, v88, v90, v92, v94, v96, v98, v100, v102, v105, v108, v111, v116, v117, v118, v119,
        v124, v125, v127, v128, v130, v131, v135;
    uint32_t v5, v31, v129;
    uint16_t v8, v25, v136, v141;
    void *v9, *v10, *v12, *v15, *v16, *v17, *v20, *v23, *v26, *v27, *v29, *v32, *v34, *v36, *v38, *v40,
        *v42, *v44, *v46, *v48, *v50, *v52, *v54, *v56, *v58, *v60, *v62, *v64, *v66, *v68, *v71, *v73,
        *v76, *v78, *v80, *v82, *v84, *v85, *v87, *v89, *v91, *v93, *v95, *v97, *v99, *v101, *v103, *v113,
        *v114, *v120, *v121, *v132, *v133, *v134, *v138;
    struct s_1450c1500_0 *v104;
    struct s_14045f6e0_38 *v106;
    struct s_14045f6e0_39 *v107;
    struct s_14045f6e0_41 *v115;
    struct s_14045f6e0_48 *v122;
    int32_t v123, v126;
    struct s_14045f6e0_40 *v139;
    uint8_t local_6c[44];

    *(ptr_u *)&local_6c[20] = a4;
    if (a1 == NULL) {
        v1 = NULL;
    } else {
        v2 = a7;
        v3 = (r13 & 0xffffffffffffff00) | v2;
        v4 = *(uint8_t *)a1;
        if (v2 != 0) {
            sub_1400175c0(a3->f0x6_8);
            r14 = a2;
        }
        v5 = (uint32_t)v4 - 1;
        *(uint64_u *)&local_6c[4] = a2;
        if (v5 <= 47) {
            v6 = a3->f0x6_8;
            switch ((uint64_t)v5) {
            case 0:
                sub_144dde7c0(local_6c, v6);
                v7 = sub_1450c1550(464, v6);
                if ((uint16_t)v7 == 0xffff) goto L_140460f63;
                v8 = v7;
                v9 = *(ptr_u *)&g_14ab73aa0;
                r14 = (uint64_t)v6 * 0x8ad0;
                v10 = *(ptr_u *)(((char *)(v9)) + r14 + 0x8ab8);
                if (v10 == NULL) goto L_b222;
                v1 = ((struct class_1465f76a0 *)(((char *)(v10)) + (uint16_t)v7 * *(uint32_u *)&g_14ab73a88));
                ((struct class_1465f84d0 *)((struct class_1465f84d0 *)v1))->ctor();
                goto L_b121;
            case 1:
                sub_144dde7c0(local_6c, v6);
                v11 = sub_1450c1550(560, v6);
                if ((uint16_t)v11 == 0xffff) goto L_140460f63;
                v9 = *(ptr_u *)&g_14ab73aa0;
                r14 = (uint64_t)v6 * 0x8ad0;
                v8 = v11;
                v12 = *(ptr_u *)(((char *)(v9)) + r14 + 0x8ab8);
                if (v12 == NULL) goto L_b222;
                v1 = ((struct class_1465f76a0 *)(((char *)(v12)) + (uint16_t)v11 * *(uint32_u *)&g_14ab73a88));
                ((struct class_1465f7d30 *)((struct class_1465f7d30 *)v1))->ctor();
                goto L_b121;
            case 2:
                sub_144dde7c0(local_6c, v6);
                v13 = sub_1450c1550(488, v6);
                if ((uint16_t)v13 == 0xffff) goto L_140460f05;
                v14 = (uint64_t)v6 * 0x8ad0;
                v15 = *(ptr_u *)&g_14ab73aa0;
                v16 = *(ptr_u *)(((char *)(v15)) + v14 + 0x8ab8);
                if (v16 == NULL) {
                    v1 = NULL;
                } else {
                    v1 = ((struct class_1465f76a0 *)(((char *)(v16)) + (uint16_t)v13 * *(uint32_u *)&g_14ab73a88));
                    memset(v1, 0, 488);
                    ((struct class_1465f9120 *)((struct class_1465f9120 *)v1))->ctor_2();
                    v1->f0x0_64 = (uint64_t)&g_1465f9760;
                    *(uint64_u *)(((char *)((void *)v1)) + 268) = 0xffffffffffffffff;
                    sub_1450c1870(((struct s_140d5b1e0_0 *)(((char *)((void *)v1)) + 312)));
                    *(uint32_u *)(((char *)((void *)v1)) + 368) = 0;
                    *(uint32_u *)(((char *)((void *)v1)) + 396) = 0;
                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                        sub_1455db994();
                    }
                    v17 = ((char *)((void *)v1)) + 400;
                    v18 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192;
                    v19 = *(uint64_u *)v18;
                    if (v19 == 0) {
                        *(uint64_u *)v17 = 0;
                    }
                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                        sub_1455db994();
                        v19 = *(uint64_u *)v18;
                    }
                    if (v19 == 0) {
                        *(uint64_u *)(((char *)((void *)v1)) + 408) = 0;
                    }
                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                        sub_1455db994();
                    }
                    *(uint64_u *)(((char *)((void *)v1)) + 420) = 0xffffffffffffffff;
                    *(uint64_u *)(((char *)((void *)v1)) + 428) = 0x3f8000003f800000;
                    *(uint64_u *)(((char *)((void *)v1)) + 436) = 0xffffffff00000000;
                    *(uint64_u *)(((char *)((void *)v1)) + 444) = 0x3f800000;
                    sub_144ddb0d0(((char *)((void *)v1)) + 452);
                    *(uint64_u *)(((char *)((void *)v1)) + 454) = 0xffffffffffffffff;
                    *(uint8_t *)(((char *)((void *)v1)) + 462) = 255;
                    *(uint64_u *)(((char *)((void *)v1)) + 463) = 0xa8000ffffff0000;
                    *(uint8_t *)(((char *)((void *)v1)) + 471) = 0;
                    v20 = ((char *)((void *)v1)) + 472;
                    *(uint8_t *)v20 = (*(uint8_t *)v20 & 0x80) | 8;
                    *(uint128_u *)v17 = 0;
                    *(uint8_t *)(((char *)((void *)v1)) + 416) = 0;
                    v15 = *(ptr_u *)&g_14ab73aa0;
                    r14 = 0xffffffffffffffff;
                }
                v21 = (uint32_t)v13;
                goto L_b20;
            case 3:
                sub_144dde7c0(local_6c, v6);
                v22 = sub_1450c1550(304, v6);
                if ((uint16_t)v22 == 0xffff) goto L_140460f63;
                v9 = *(ptr_u *)&g_14ab73aa0;
                r14 = (uint64_t)v6 * 0x8ad0;
                v8 = v22;
                v23 = *(ptr_u *)(((char *)(v9)) + r14 + 0x8ab8);
                if (v23 == NULL) goto L_b222;
                v1 = ((struct class_1465f76a0 *)(((char *)(v23)) + (uint16_t)v22 * *(uint32_u *)&g_14ab73a88));
                ((struct class_1465f93a0 *)((struct class_1465f93a0 *)v1))->ctor();
                goto L_b121;
            case 4:
                sub_144dde7c0(local_6c, v6);
                v24 = sub_1450c1550(416, v6);
                if ((uint16_t)v24 == 0xffff) goto L_140461026;
                v25 = v24;
                v26 = *(ptr_u *)&g_14ab73aa0;
                v27 = *(ptr_u *)(((char *)(v26)) + (uint64_t)v6 * 0x8ad0 + 0x8ab8);
                if (v27 == NULL) goto L_b239;
                v1 = ((struct class_1465f76a0 *)(((char *)(v27)) + (uint16_t)v24 * *(uint32_u *)&g_14ab73a88));
                ((struct class_1465f8a70 *)((struct class_1465f8a70 *)v1))->ctor();
                goto L_b187;
            case 5:
                sub_144dde7c0(local_6c, v6);
                v28 = sub_1450c1550(600, v6);
                if ((uint16_t)v28 == 0xffff) goto L_140460f63;
                v9 = *(ptr_u *)&g_14ab73aa0;
                r14 = (uint64_t)v6 * 0x8ad0;
                v8 = v28;
                v29 = *(ptr_u *)(((char *)(v9)) + r14 + 0x8ab8);
                if (v29 == NULL) goto L_b222;
                v1 = ((struct class_1465f76a0 *)(((char *)(v29)) + (uint16_t)v28 * *(uint32_u *)&g_14ab73a88));
                ((struct class_1465f9850 *)((struct class_1465f9850 *)v1))->ctor();
                goto L_b121;
            case 6:
                sub_144dde7c0(local_6c, v6);
                v30 = sub_1450c1550(432, v6);
                if ((uint16_t)v30 == 0xffff) goto L_140460f05;
                v31 = v30;
                v15 = *(ptr_u *)&g_14ab73aa0;
                v32 = *(ptr_u *)(((char *)(v15)) + (uint64_t)v6 * 0x8ad0 + 0x8ab8);
                if (v32 == NULL) goto L_b212;
                v1 = ((struct class_1465f76a0 *)(((char *)(v32)) + (uint16_t)v30 * *(uint32_u *)&g_14ab73a88));
                ((struct class_1465f8f20 *)((struct class_1465f8f20 *)v1))->ctor();
                goto L_b18;
            case 7:
                sub_144dde7c0(local_6c, v6);
                v33 = sub_1450c1550(464, v6);
                if ((uint16_t)v33 == 0xffff) goto L_140460f63;
                v9 = *(ptr_u *)&g_14ab73aa0;
                r14 = (uint64_t)v6 * 0x8ad0;
                v8 = v33;
                v34 = *(ptr_u *)(((char *)(v9)) + r14 + 0x8ab8);
                if (v34 == NULL) goto L_b222;
                v1 = ((struct class_1465f76a0 *)(((char *)(v34)) + (uint16_t)v33 * *(uint32_u *)&g_14ab73a88));
                ((struct class_1465f9580 *)((struct class_1465f9580 *)v1))->ctor();
                goto L_b121;
            case 8:
                sub_144dde7c0(local_6c, v6);
                v35 = sub_1450c1550(520, v6);
                if ((uint16_t)v35 == 0xffff) goto L_140460f05;
                v31 = v35;
                v15 = *(ptr_u *)&g_14ab73aa0;
                v36 = *(ptr_u *)(((char *)(v15)) + (uint64_t)v6 * 0x8ad0 + 0x8ab8);
                if (v36 == NULL) goto L_b212;
                v1 = ((struct class_1465f76a0 *)(((char *)(v36)) + (uint16_t)v35 * *(uint32_u *)&g_14ab73a88));
                ((struct class_1465f8d40 *)((struct class_1465f8d40 *)v1))->ctor();
                goto L_b18;
            case 9:
                sub_144dde7c0(local_6c, v6);
                v37 = sub_1450c1550(576, v6);
                if ((uint16_t)v37 == 0xffff) goto L_140460f63;
                v9 = *(ptr_u *)&g_14ab73aa0;
                r14 = (uint64_t)v6 * 0x8ad0;
                v8 = v37;
                v38 = *(ptr_u *)(((char *)(v9)) + r14 + 0x8ab8);
                if (v38 == NULL) goto L_b222;
                v1 = ((struct class_1465f76a0 *)(((char *)(v38)) + (uint16_t)v37 * *(uint32_u *)&g_14ab73a88));
                ((struct class_1465f7a60 *)((struct class_1465f7a60 *)v1))->ctor();
                goto L_b121;
            case 10:
                sub_144dde7c0(local_6c, v6);
                v39 = sub_1450c1550(336, v6);
                if ((uint16_t)v39 == 0xffff) goto L_140461026;
                v25 = v39;
                v26 = *(ptr_u *)&g_14ab73aa0;
                v40 = *(ptr_u *)(((char *)(v26)) + (uint64_t)v6 * 0x8ad0 + 0x8ab8);
                if (v40 == NULL) goto L_b239;
                v1 = ((struct class_1465f76a0 *)(((char *)(v40)) + (uint16_t)v39 * *(uint32_u *)&g_14ab73a88));
                ((struct class_1465f76a0 *)((struct class_1465f76a0 *)v1))->ctor();
                goto L_b187;
            case 11:
                sub_144dde7c0(local_6c, v6);
                v41 = sub_1450c1550(312, v6);
                if ((uint16_t)v41 == 0xffff) goto L_140460f63;
                v9 = *(ptr_u *)&g_14ab73aa0;
                r14 = (uint64_t)v6 * 0x8ad0;
                v8 = v41;
                v42 = *(ptr_u *)(((char *)(v9)) + r14 + 0x8ab8);
                if (v42 == NULL) goto L_b222;
                v1 = ((struct class_1465f76a0 *)(((char *)(v42)) + (uint16_t)v41 * *(uint32_u *)&g_14ab73a88));
                ((struct class_1465f9010 *)((struct class_1465f9010 *)v1))->ctor();
                goto L_b121;
            case 12:
                sub_144dde7c0(local_6c, v6);
                v43 = sub_1450c1550(496, v6);
                if ((uint16_t)v43 == 0xffff) goto L_140460f05;
                v31 = v43;
                v15 = *(ptr_u *)&g_14ab73aa0;
                v44 = *(ptr_u *)(((char *)(v15)) + (uint64_t)v6 * 0x8ad0 + 0x8ab8);
                if (v44 == NULL) goto L_b212;
                v1 = ((struct class_1465f76a0 *)(((char *)(v44)) + (uint16_t)v43 * *(uint32_u *)&g_14ab73a88));
                ((struct class_1465f82f0 *)((struct class_1465f82f0 *)v1))->ctor();
                goto L_b18;
            case 13:
                sub_144dde7c0(local_6c, v6);
                v45 = sub_1450c1550(264, v6);
                if ((uint16_t)v45 == 0xffff) goto L_140460f63;
                v9 = *(ptr_u *)&g_14ab73aa0;
                r14 = (uint64_t)v6 * 0x8ad0;
                v8 = v45;
                v46 = *(ptr_u *)(((char *)(v9)) + r14 + 0x8ab8);
                if (v46 == NULL) goto L_b222;
                v1 = ((struct class_1465f76a0 *)(((char *)(v46)) + (uint16_t)v45 * *(uint32_u *)&g_14ab73a88));
                ((struct class_1465f87a0 *)((struct class_1465f87a0 *)v1))->ctor();
                goto L_b121;
            case 14:
                sub_144dde7c0(local_6c, v6);
                v47 = sub_1450c1550(416, v6);
                if ((uint16_t)v47 == 0xffff) goto L_140460f05;
                v31 = v47;
                v15 = *(ptr_u *)&g_14ab73aa0;
                v48 = *(ptr_u *)(((char *)(v15)) + (uint64_t)v6 * 0x8ad0 + 0x8ab8);
                if (v48 == NULL) goto L_b212;
                v1 = ((struct class_1465f76a0 *)(((char *)(v48)) + (uint16_t)v47 * *(uint32_u *)&g_14ab73a88));
                ((struct class_1465f8b60 *)((struct class_1465f8b60 *)v1))->ctor();
                goto L_b18;
            case 15:
                sub_144dde7c0(local_6c, v6);
                v49 = sub_1450c1550(416, v6);
                if ((uint16_t)v49 == 0xffff) goto L_140460f63;
                v9 = *(ptr_u *)&g_14ab73aa0;
                r14 = (uint64_t)v6 * 0x8ad0;
                v8 = v49;
                v50 = *(ptr_u *)(((char *)(v9)) + r14 + 0x8ab8);
                if (v50 == NULL) goto L_b222;
                v1 = ((struct class_1465f76a0 *)(((char *)(v50)) + (uint16_t)v49 * *(uint32_u *)&g_14ab73a88));
                ((struct class_1465f8c50 *)((struct class_1465f8c50 *)v1))->ctor();
                goto L_b121;
            case 16:
                sub_144dde7c0(local_6c, v6);
                v51 = sub_1450c1550(576, v6);
                if ((uint16_t)v51 == 0xffff) goto L_140460f05;
                v31 = v51;
                v15 = *(ptr_u *)&g_14ab73aa0;
                v52 = *(ptr_u *)(((char *)(v15)) + (uint64_t)v6 * 0x8ad0 + 0x8ab8);
                if (v52 == NULL) goto L_b212;
                v1 = ((struct class_1465f76a0 *)(((char *)(v52)) + (uint16_t)v51 * *(uint32_u *)&g_14ab73a88));
                ((struct class_1465f7e20 *)((struct class_1465f7e20 *)v1))->ctor();
                goto L_b18;
            case 17:
                sub_144dde7c0(local_6c, v6);
                v53 = sub_1450c1550(416, v6);
                if ((uint16_t)v53 == 0xffff) goto L_140460f63;
                v9 = *(ptr_u *)&g_14ab73aa0;
                r14 = (uint64_t)v6 * 0x8ad0;
                v8 = v53;
                v54 = *(ptr_u *)(((char *)(v9)) + r14 + 0x8ab8);
                if (v54 == NULL) goto L_b222;
                v1 = ((struct class_1465f76a0 *)(((char *)(v54)) + (uint16_t)v53 * *(uint32_u *)&g_14ab73a88));
                ((struct class_1465f7b50 *)((struct class_1465f7b50 *)v1))->ctor();
                goto L_b121;
            case 18:
                sub_144dde7c0(local_6c, v6);
                v55 = sub_1450c1550(528, v6);
                if ((uint16_t)v55 == 0xffff) goto L_140460f05;
                v31 = v55;
                v15 = *(ptr_u *)&g_14ab73aa0;
                v56 = *(ptr_u *)(((char *)(v15)) + (uint64_t)v6 * 0x8ad0 + 0x8ab8);
                if (v56 == NULL) goto L_b212;
                v1 = ((struct class_1465f76a0 *)(((char *)(v56)) + (uint16_t)v55 * *(uint32_u *)&g_14ab73a88));
                ((struct class_1465f8e30 *)((struct class_1465f8e30 *)v1))->ctor();
                goto L_b18;
            case 19:
                sub_144dde7c0(local_6c, v6);
                v57 = sub_1450c1550(296, v6);
                if ((uint16_t)v57 == 0xffff) goto L_140460f63;
                v9 = *(ptr_u *)&g_14ab73aa0;
                r14 = (uint64_t)v6 * 0x8ad0;
                v8 = v57;
                v58 = *(ptr_u *)(((char *)(v9)) + r14 + 0x8ab8);
                if (v58 == NULL) goto L_b222;
                v1 = ((struct class_1465f76a0 *)(((char *)(v58)) + (uint16_t)v57 * *(uint32_u *)&g_14ab73a88));
                ((struct class_1465f86b0 *)((struct class_1465f86b0 *)v1))->ctor();
                goto L_b121;
            case 20:
                sub_144dde7c0(local_6c, v6);
                v59 = sub_1450c1550(536, v6);
                if ((uint16_t)v59 == 0xffff) goto L_140460f05;
                v31 = v59;
                v15 = *(ptr_u *)&g_14ab73aa0;
                v60 = *(ptr_u *)(((char *)(v15)) + (uint64_t)v6 * 0x8ad0 + 0x8ab8);
                if (v60 == NULL) goto L_b212;
                v1 = ((struct class_1465f76a0 *)(((char *)(v60)) + (uint16_t)v59 * *(uint32_u *)&g_14ab73a88));
                ((struct class_1465f8200 *)((struct class_1465f8200 *)v1))->ctor();
                goto L_b18;
            case 21:
                sub_144dde7c0(local_6c, v6);
                v61 = sub_1450c1550(368, v6);
                if ((uint16_t)v61 == 0xffff) goto L_140460f63;
                v9 = *(ptr_u *)&g_14ab73aa0;
                r14 = (uint64_t)v6 * 0x8ad0;
                v8 = v61;
                v62 = *(ptr_u *)(((char *)(v9)) + r14 + 0x8ab8);
                if (v62 == NULL) goto L_b222;
                v1 = ((struct class_1465f76a0 *)(((char *)(v62)) + (uint16_t)v61 * *(uint32_u *)&g_14ab73a88));
                ((struct class_1465f7c40 *)((struct class_1465f7c40 *)v1))->ctor();
                goto L_b121;
            case 22:
                sub_144dde7c0(local_6c, v6);
                v63 = sub_1450c1550(576, v6);
                if ((uint16_t)v63 == 0xffff) goto L_140460f05;
                v31 = v63;
                v15 = *(ptr_u *)&g_14ab73aa0;
                v64 = *(ptr_u *)(((char *)(v15)) + (uint64_t)v6 * 0x8ad0 + 0x8ab8);
                if (v64 == NULL) goto L_b212;
                v1 = ((struct class_1465f76a0 *)(((char *)(v64)) + (uint16_t)v63 * *(uint32_u *)&g_14ab73a88));
                ((struct class_1465f83e0 *)((struct class_1465f83e0 *)v1))->ctor();
                goto L_b18;
            case 23:
                sub_144dde7c0(local_6c, v6);
                v65 = sub_1450c1550(440, v6);
                if ((uint16_t)v65 == 0xffff) goto L_140460f63;
                v9 = *(ptr_u *)&g_14ab73aa0;
                r14 = (uint64_t)v6 * 0x8ad0;
                v8 = v65;
                v66 = *(ptr_u *)(((char *)(v9)) + r14 + 0x8ab8);
                if (v66 == NULL) goto L_b222;
                v1 = ((struct class_1465f76a0 *)(((char *)(v66)) + (uint16_t)v65 * *(uint32_u *)&g_14ab73a88));
                ((struct class_1465f9fd0 *)((struct class_1465f9fd0 *)v1))->ctor();
                goto L_b121;
            case 24:
                sub_144dde7c0(local_6c, v6);
                v67 = sub_1450c1550(328, v6);
                if ((uint16_t)v67 == 0xffff) {
                    v1 = NULL;
                } else {
                    v68 = *(ptr_u *)&g_14ab73aa0;
                    v69 = (uint64_t)v6 * 0x8ad0;
                    r14 = *(uint64_u *)(((char *)(v68)) + v69 + 0x8ab8);
                    if (r14 == 0) {
                        v1 = NULL;
                    } else {
                        v1 = (struct s_14045f6e0_33 *)(r14 + (uint16_t)v67 * *(uint32_u *)&g_14ab73a88);
                        memset(v1, 0, 328);
                        ((struct class_1465f9120 *)((struct class_1465f9120 *)v1))->ctor_2();
                        v1->f0x0_64 = (uint64_t)&g_1465fa0c0;
                        sub_144f86dc0(((struct s_140004c80_0 *)(((char *)((void *)v1)) + 272)));
                        v68 = *(ptr_u *)&g_14ab73aa0;
                    }
                    sub_1450c1500(((struct s_1450c1500_0 *)(((char *)(v68)) + v69)), (uint16_t)v67, 0);
                }
                sub_144dde7b0(*(uint32_u *)local_6c);
                v3 = (uint32_t)v3;
                goto L_b202;
            case 25:
                v1 = (struct s_14045f6e0_33 *)sub_1425a25a0(v6);
                goto L_b220;
            case 26:
                sub_144dde7c0(local_6c, v6);
                v70 = sub_1450c1550(488, v6);
                if ((uint16_t)v70 == 0xffff) goto L_140460f63;
                v9 = *(ptr_u *)&g_14ab73aa0;
                r14 = (uint64_t)v6 * 0x8ad0;
                v8 = v70;
                v71 = *(ptr_u *)(((char *)(v9)) + r14 + 0x8ab8);
                if (v71 == NULL) goto L_b222;
                v1 = ((struct class_1465f76a0 *)(((char *)(v71)) + (uint16_t)v70 * *(uint32_u *)&g_14ab73a88));
                ((struct class_1465f9ee0 *)((struct class_1465f9ee0 *)v1))->ctor();
                goto L_b121;
            case 27:
                sub_144dde7c0(local_6c, v6);
                v72 = sub_1450c1550(296, v6);
                if ((uint16_t)v72 == 0xffff) goto L_140460f05;
                v73 = *(ptr_u *)&g_14ab73aa0;
                v74 = (uint64_t)v6 * 0x8ad0;
                r14 = *(uint64_u *)(((char *)(v73)) + v74 + 0x8ab8);
                if (r14 == 0) {
                    v1 = NULL;
                } else {
                    v1 = (struct s_14045f6e0_33 *)(r14 + (uint16_t)v72 * *(uint32_u *)&g_14ab73a88);
                    memset(v1, 0, 296);
                    ((struct class_1465f9120 *)((struct class_1465f9120 *)v1))->ctor_2();
                    v1->f0x0_64 = (uint64_t)&g_1465f9940;
                    v73 = *(ptr_u *)&g_14ab73aa0;
                }
                sub_1450c1500(((struct s_1450c1500_0 *)(((char *)(v73)) + v74)), (uint16_t)v72, 0);
                v3 = (uint32_t)v3;
                goto L_b21;
            case 28:
                sub_144dde7c0(local_6c, v6);
                v75 = sub_1450c1550(600, v6);
                if ((uint16_t)v75 == 0xffff) goto L_140460f63;
                v9 = *(ptr_u *)&g_14ab73aa0;
                r14 = (uint64_t)v6 * 0x8ad0;
                v8 = v75;
                v76 = *(ptr_u *)(((char *)(v9)) + r14 + 0x8ab8);
                if (v76 == NULL) goto L_b222;
                v1 = ((struct class_1465f76a0 *)(((char *)(v76)) + (uint16_t)v75 * *(uint32_u *)&g_14ab73a88));
                ((struct class_1465f9a30 *)((struct class_1465f9a30 *)v1))->ctor();
                goto L_b121;
            case 29:
                sub_144dde7c0(local_6c, v6);
                v77 = sub_1450c1550(608, v6);
                if ((uint16_t)v77 == 0xffff) goto L_140460f05;
                v31 = v77;
                v15 = *(ptr_u *)&g_14ab73aa0;
                v78 = *(ptr_u *)(((char *)(v15)) + (uint64_t)v6 * 0x8ad0 + 0x8ab8);
                if (v78 == NULL) goto L_b212;
                v1 = ((struct class_1465f76a0 *)(((char *)(v78)) + (uint16_t)v77 * *(uint32_u *)&g_14ab73a88));
                ((struct class_1465f9c10 *)((struct class_1465f9c10 *)v1))->ctor();
                goto L_b18;
            case 30:
                sub_144dde7c0(local_6c, v6);
                v79 = sub_1450c1550(520, v6);
                if ((uint16_t)v79 == 0xffff) goto L_140460f63;
                v9 = *(ptr_u *)&g_14ab73aa0;
                r14 = (uint64_t)v6 * 0x8ad0;
                v8 = v79;
                v80 = *(ptr_u *)(((char *)(v9)) + r14 + 0x8ab8);
                if (v80 == NULL) goto L_b222;
                v1 = ((struct class_1465f76a0 *)(((char *)(v80)) + (uint16_t)v79 * *(uint32_u *)&g_14ab73a88));
                ((struct class_1465f9d00 *)((struct class_1465f9d00 *)v1))->ctor();
                goto L_b121;
            case 31:
                v1 = (struct s_14045f6e0_33 *)sub_1425a2660(v6);
                goto L_b220;
            case 32:
                sub_144dde7c0(local_6c, v6);
                v81 = sub_1450c1550(280, v6);
                if ((uint16_t)v81 == 0xffff) goto L_140461026;
                v25 = v81;
                v26 = *(ptr_u *)&g_14ab73aa0;
                v82 = *(ptr_u *)(((char *)(v26)) + (uint64_t)v6 * 0x8ad0 + 0x8ab8);
                if (v82 == NULL) goto L_b239;
                v1 = ((struct class_1465f76a0 *)(((char *)(v82)) + (uint16_t)v81 * *(uint32_u *)&g_14ab73a88));
                ((struct class_1465f7f30 *)((struct class_1465f7f30 *)v1))->ctor();
                goto L_b187;
            case 33:
                v1 = (struct s_14045f6e0_33 *)sub_1425a26f0(v6);
                goto L_b220;
            case 34:
                sub_144dde7c0(local_6c, v6);
                v83 = sub_1450c1550(448, v6);
                if ((uint16_t)v83 == 0xffff) goto L_140461026;
                v84 = *(ptr_u *)&g_14ab73aa0;
                r14 = (uint64_t)v6 * 0x8ad0;
                v25 = v83;
                v85 = *(ptr_u *)(((char *)(v84)) + r14 + 0x8ab8);
                if (v85 == NULL) goto L_b240;
                v1 = ((struct class_1465f76a0 *)(((char *)(v85)) + (uint16_t)v83 * *(uint32_u *)&g_14ab73a88));
                ((struct class_1465fa1b0 *)((struct class_1465fa1b0 *)v1))->ctor();
                break;
            case 35:
                v1 = (struct s_14045f6e0_33 *)sub_1425a2780(v6);
                goto L_b220;
            case 36:
                sub_144dde7c0(local_6c, v6);
                v86 = sub_1450c1550(496, v6);
                if ((uint16_t)v86 == 0xffff) goto L_140460f05;
                v31 = v86;
                v15 = *(ptr_u *)&g_14ab73aa0;
                v87 = *(ptr_u *)(((char *)(v15)) + (uint64_t)v6 * 0x8ad0 + 0x8ab8);
                if (v87 == NULL) goto L_b212;
                v1 = ((struct class_1465f76a0 *)(((char *)(v87)) + (uint16_t)v86 * *(uint32_u *)&g_14ab73a88));
                ((struct class_1465f7880 *)((struct class_1465f7880 *)v1))->ctor();
                goto L_b18;
            case 37:
                sub_144dde7c0(local_6c, v6);
                v88 = sub_1450c1550(288, v6);
                if ((uint16_t)v88 == 0xffff) goto L_140461026;
                v84 = *(ptr_u *)&g_14ab73aa0;
                r14 = (uint64_t)v6 * 0x8ad0;
                v25 = v88;
                v89 = *(ptr_u *)(((char *)(v84)) + r14 + 0x8ab8);
                if (v89 == NULL) goto L_b240;
                v1 = ((struct class_1465f76a0 *)(((char *)(v89)) + (uint16_t)v88 * *(uint32_u *)&g_14ab73a88));
                ((struct class_1465f7970 *)((struct class_1465f7970 *)v1))->ctor();
                break;
            case 38:
                v1 = (struct s_14045f6e0_33 *)sub_1425a2810(v6);
                goto L_b220;
            case 39:
                sub_144dde7c0(local_6c, v6);
                v90 = sub_1450c1550(464, v6);
                if ((uint16_t)v90 == 0xffff) goto L_140460f05;
                v31 = v90;
                v15 = *(ptr_u *)&g_14ab73aa0;
                v91 = *(ptr_u *)(((char *)(v15)) + (uint64_t)v6 * 0x8ad0 + 0x8ab8);
                if (v91 == NULL) goto L_b212;
                v1 = ((struct class_1465f76a0 *)(((char *)(v91)) + (uint16_t)v90 * *(uint32_u *)&g_14ab73a88));
                ((struct class_1465fa2a0 *)((struct class_1465fa2a0 *)v1))->ctor();
                goto L_b18;
            case 40:
                sub_144dde7c0(local_6c, v6);
                v92 = sub_1450c1550(560, v6);
                if ((uint16_t)v92 == 0xffff) goto L_140460f63;
                v9 = *(ptr_u *)&g_14ab73aa0;
                r14 = (uint64_t)v6 * 0x8ad0;
                v8 = v92;
                v93 = *(ptr_u *)(((char *)(v9)) + r14 + 0x8ab8);
                if (v93 == NULL) goto L_b222;
                v1 = ((struct class_1465f76a0 *)(((char *)(v93)) + (uint16_t)v92 * *(uint32_u *)&g_14ab73a88));
                ((struct class_1465f8980 *)((struct class_1465f8980 *)v1))->ctor();
                goto L_b121;
            case 41:
                sub_144dde7c0(local_6c, v6);
                v94 = sub_1450c1550(272, v6);
                if ((uint16_t)v94 == 0xffff) goto L_140460f05;
                v31 = v94;
                v15 = *(ptr_u *)&g_14ab73aa0;
                v95 = *(ptr_u *)(((char *)(v15)) + (uint64_t)v6 * 0x8ad0 + 0x8ab8);
                if (v95 == NULL) goto L_b212;
                v1 = ((struct class_1465f76a0 *)(((char *)(v95)) + (uint16_t)v94 * *(uint32_u *)&g_14ab73a88));
                ((struct class_1465f8110 *)((struct class_1465f8110 *)v1))->ctor();
                goto L_b18;
            case 42:
                v1 = (struct s_14045f6e0_33 *)sub_1425a28a0(v6);
                goto L_b220;
            case 43:
                sub_144dde7c0(local_6c, v6);
                v96 = sub_1450c1550(488, v6);
                if ((uint16_t)v96 == 0xffff) goto L_140461026;
                v84 = *(ptr_u *)&g_14ab73aa0;
                r14 = (uint64_t)v6 * 0x8ad0;
                v25 = v96;
                v97 = *(ptr_u *)(((char *)(v84)) + r14 + 0x8ab8);
                if (v97 == NULL) goto L_b240;
                v1 = ((struct class_1465f76a0 *)(((char *)(v97)) + (uint16_t)v96 * *(uint32_u *)&g_14ab73a88));
                ((struct class_1465f9670 *)((struct class_1465f9670 *)v1))->ctor();
                break;
            case 44:
                sub_144dde7c0(local_6c, v6);
                v98 = sub_1450c1550(272, v6);
                if ((uint16_t)v98 == 0xffff) goto L_140460f05;
                v31 = v98;
                v15 = *(ptr_u *)&g_14ab73aa0;
                v99 = *(ptr_u *)(((char *)(v15)) + (uint64_t)v6 * 0x8ad0 + 0x8ab8);
                if (v99 == NULL) goto L_b212;
                v1 = ((struct class_1465f76a0 *)(((char *)(v99)) + (uint16_t)v98 * *(uint32_u *)&g_14ab73a88));
                ((struct class_1465f7790 *)((struct class_1465f7790 *)v1))->ctor();
                goto L_b18;
            case 45:
                sub_144dde7c0(local_6c, v6);
                v100 = sub_1450c1550(312, v6);
                if ((uint16_t)v100 == 0xffff) goto L_140460f63;
                v9 = *(ptr_u *)&g_14ab73aa0;
                r14 = (uint64_t)v6 * 0x8ad0;
                v8 = v100;
                v101 = *(ptr_u *)(((char *)(v9)) + r14 + 0x8ab8);
                if (v101 == NULL) goto L_b222;
                v1 = ((struct class_1465f76a0 *)(((char *)(v101)) + (uint16_t)v100 * *(uint32_u *)&g_14ab73a88));
                ((struct class_1465f92b0 *)((struct class_1465f92b0 *)v1))->ctor();
                goto L_b121;
            case 46:
                v1 = (struct s_14045f6e0_33 *)sub_1425a2930(v6);
                goto L_b220;
            case 47:
                sub_144dde7c0(local_6c, v6);
                v102 = sub_1450c1550(272, v6);
                if ((uint16_t)v102 == 0xffff) goto L_140460f63;
                v9 = *(ptr_u *)&g_14ab73aa0;
                r14 = (uint64_t)v6 * 0x8ad0;
                v8 = v102;
                v103 = *(ptr_u *)(((char *)(v9)) + r14 + 0x8ab8);
                if (v103 == NULL) goto L_b222;
                v1 = ((struct class_1465f76a0 *)(((char *)(v103)) + (uint16_t)v102 * *(uint32_u *)&g_14ab73a88));
                ((struct class_1465f8020 *)((struct class_1465f8020 *)v1))->ctor();
                goto L_b121;
            default:
                __unreachable();
            }
            v84 = *(ptr_u *)&g_14ab73aa0;
            goto L_b199;
        L_b240:
            v1 = NULL;
        L_b199:
            v104 = ((struct s_1450c1500_0 *)(((char *)(v84)) + r14));
            goto L_b200;
        L_b220:
            v105 = *(uint64_u *)&local_6c[4];
            goto L_b124;
        L_b18:
            v15 = *(ptr_u *)&g_14ab73aa0;
            goto L_b19;
        L_b212:
            v1 = NULL;
        L_b19:
            v14 = (uint64_t)v6 * 0x8ad0;
            v21 = v31;
            goto L_b20;
        L_b187:
            v26 = *(ptr_u *)&g_14ab73aa0;
            goto L_b188;
        L_b239:
            v1 = NULL;
        L_b188:
            v104 = ((struct s_1450c1500_0 *)(((char *)(v26)) + (uint64_t)v6 * 0x8ad0));
        L_b200:
            sub_1450c1500(v104, v25, 0);
            goto L_b201;
        L_140461026:
            v1 = NULL;
        L_b201:
            sub_144dde7b0(*(uint32_u *)local_6c);
        L_b202:
            v105 = *(uint64_u *)&local_6c[4];
            goto L_b124;
        L_b20:
            sub_1450c1500(((struct s_1450c1500_0 *)(((char *)(v15)) + v14)), v21, 0);
            goto L_b21;
        L_140460f05:
            v1 = NULL;
        L_b21:
            sub_144dde7b0(*(uint32_u *)local_6c);
            v105 = *(uint64_u *)&local_6c[4];
            goto L_b124;
        L_b121:
            v9 = *(ptr_u *)&g_14ab73aa0;
            goto L_b122;
        L_b222:
            v1 = NULL;
        L_b122:
            v105 = *(uint64_u *)&local_6c[4];
            sub_1450c1500(((struct s_1450c1500_0 *)(((char *)(v9)) + r14)), v8, 0);
            goto L_b123;
        L_140460f63:
            v1 = NULL;
            v105 = *(uint64_u *)&local_6c[4];
        L_b123:
            sub_144dde7b0(*(uint32_u *)local_6c);
        L_b124:
            if (v1 != NULL) {
                v1->f0x18_64 = (uint64_t)a1;
                v106 = (struct s_14045f6e0_38 *)a6;
                v107 = (struct s_14045f6e0_39 *)a5;
                v108 = a3->f0x6_8;
                if (v105 == 0) {
                    if ((uint32_t)sub_1452fe270(v1, ((struct s_1452fe270_1 *)(v107)), v106, v108) != 0) goto L_b141;
                    v109 = v107->f0x63_8;
                    *(ptr_u *)&local_6c[12] = a1;
                    if (v109 != 0) {
                        v110 = a3->f0x6_8;
                        sub_144dde7c0(local_6c, v110);
                        v111 = sub_1450c1550(432, v110);
                        if ((uint16_t)v111 == 0xffff) {
                            sub_144dde7b0(*(uint32_u *)local_6c);
                            v112 = 1;
                        } else {
                            v113 = *(ptr_u *)&g_14ab73aa0;
                            v3 = (uint64_t)v110 * 0x8ad0;
                            v114 = *(ptr_u *)(((char *)(v113)) + v3 + 0x8ab8);
                            if (v114 == NULL) {
                                v115 = NULL;
                            } else {
                                v115 = ((struct s_14045f6e0_41 *)(((char *)(v114)) + (uint16_t)v111 * *(uint32_u *)&g_14ab73a88));
                                memset(v115, 0, 432);
                                v115->f0x4_32 = 0x5fffffff;
                                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                                    sub_1455db994();
                                }
                                v116 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192;
                                v117 = *(uint64_u *)v116;
                                if (v117 == 0) {
                                    v115->f0x50_64 = 0;
                                }
                                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                                    sub_1455db994();
                                    v117 = *(uint64_u *)v116;
                                }
                                if (v117 == 0) {
                                    v115->f0x58_64 = 0;
                                }
                                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                                    sub_1455db994();
                                }
                                v115->f0x64_64 = 0xffffffffffffffff;
                                v115->f0x6c_64 = 0x3f8000003f800000;
                                *(uint64_u *)(((char *)((void *)v115)) + 116) = 0xffffffff00000000;
                                *(uint64_u *)(((char *)((void *)v115)) + 124) = 0x3f800000;
                                sub_144ddb0d0(((char *)((void *)v115)) + 132);
                                v115->f0x86_64 = 0xffffffffffffffff;
                                v115->f0x8e_8 = 255;
                                v115->f0x8f_64 = 0xa8000ffffff0000;
                                v115->f0x97_8 = 0;
                                v115->f0x98_8 = (v115->f0x98_8 & 0x80) | 8;
                                *(uint128_u *)&v115->f0x50_64 = 0;
                                v115->f0x60_8 = 0;
                                v115->f0xa0_64 = 32;
                                v113 = *(ptr_u *)&g_14ab73aa0;
                                r14 = (uint64_t)&v115->f0x50_64;
                            }
                            v112 = 1;
                            sub_1450c1500(((struct s_1450c1500_0 *)(((char *)(v113)) + v3)), (uint16_t)v111, 1);
                            sub_144dde7b0(*(uint32_u *)local_6c);
                            if (v115 != NULL) {
                                v1->f0x76_16 = ((uint64_t)v115 - *(uint64_u *)(*(uint64_u *)&g_14ab73aa0 + (uint64_t)a3->f0x6_8 * 0x8ad0 + 0x8ab8)) / *(uint32_u *)&g_14ab73a88;
                                memset(v115, 0, 432);
                                v115->f0x4_32 = 0x5fffffff;
                                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                                    sub_1455db994();
                                }
                                v118 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192;
                                v119 = *(uint64_u *)v118;
                                if (v119 == 0) {
                                    v115->f0x50_64 = 0;
                                }
                                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                                    sub_1455db994();
                                    v119 = *(uint64_u *)v118;
                                }
                                if (v119 == 0) {
                                    v115->f0x58_64 = 0;
                                }
                                v120 = ((char *)((void *)v115)) + 8;
                                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                                    sub_1455db994();
                                }
                                v121 = ((char *)((void *)v115)) + 132;
                                v115->f0x64_64 = 0xffffffffffffffff;
                                *(ptr_u *)&local_6c[36] = ((char *)((void *)v115)) + 100;
                                v115->f0x6c_64 = 0x3f8000003f800000;
                                *(uint64_u *)(((char *)((void *)v115)) + 116) = 0xffffffff00000000;
                                *(uint64_u *)(((char *)((void *)v115)) + 124) = 0x3f800000;
                                sub_144ddb0d0(v121);
                                v115->f0x86_64 = 0xffffffffffffffff;
                                v115->f0x8e_8 = 255;
                                v122 = ((struct s_14045f6e0_48 *)(*(ptr_u *)&local_6c[20]));
                                v105 = *(uint64_u *)&local_6c[4];
                                *(ptr_u *)&local_6c[28] = ((char *)((void *)v115)) + 134;
                                v115->f0x8f_64 = 0xa8000ffffff0000;
                                v115->f0x97_8 = 0;
                                v115->f0x98_8 = (v115->f0x98_8 & 0x80) | 8;
                                *(uint128_u *)&v115->f0x50_64 = 0;
                                v115->f0x60_8 = 0;
                                v115->f0xa0_64 = 32;
                                v115->f0x0_64 = a3->f0x0_64;
                                if (v120 != v122) {
                                    v123 = v122->f0x28_32;
                                    v115->f0x30_32 = v123;
                                    if (v123 != 0) {
                                        v124 = (int64_t)v123 << 2;
                                        v125 = 0;
                                        do {
                                            *(uint32_u *)(((char *)(v120)) + v125) = *(uint32_u *)(((char *)((void *)v122)) + v125);
                                            v125 = v125 + 4;
                                        } while (v124 != v125);
                                    }
                                    v126 = v122->f0x44_32;
                                    v115->f0x4c_32 = v126;
                                    if (v126 != 0) {
                                        v127 = (int64_t)v126 << 2;
                                        v128 = 0;
                                        do {
                                            *(uint32_u *)(((char *)((void *)v115)) + v128 + 52) = *(uint32_u *)(((char *)((void *)v122)) + v128 + 44);
                                            v128 = v128 + 4;
                                        } while (v127 != v128);
                                    }
                                }
                                v115->f0x50_64 = v122->f0x48_64;
                                v115->f0x58_64 = v122->f0x50_64;
                                v115->f0x60_8 = v122->f0x58_8;
                                *(v256_u *)*(uint64_u *)&local_6c[36] = *(v256_u *)(((char *)((void *)v122)) + 92);
                                sub_144fb9a80(v121, v122->f0x7c_16);
                                v3 = *(uint64_u *)&local_6c[28];
                                *(uint128_u *)v3 = *(uint128_u *)(((char *)((void *)v122)) + 126);
                                *(uint32_u *)(v3 + 15) = v122->f0x8d_32;
                                if ((void *)&v115->f0xa0_32 != v106) {
                                    v115->f0xa4_32 = 0;
                                    v129 = v106->f0x4_32;
                                    if (v129 != 0) {
                                        if (v115->f0xa0_32 < v129) {
                                            v115->f0xa0_32 = v129;
                                        }
                                        v130 = (uint64_t)v129 << 3;
                                        v131 = 0;
                                        do {
                                            v132 = ((char *)((void *)v115)) + v131;
                                            v133 = ((char *)(v132)) + 168;
                                            *(uint32_u *)v133 = 0;
                                            v134 = ((char *)((void *)v106)) + v131;
                                            *(uint32_u *)v133 = *(uint32_u *)(((char *)(v134)) + 8);
                                            *(uint32_u *)(((char *)(v132)) + 172) = *(uint32_u *)(((char *)(v134)) + 12);
                                            v131 = v131 + 8;
                                        } while (v130 != v131);
                                        v115->f0xa4_32 = v129;
                                    }
                                }
                                v115->f0x1a8_64 = *(uint64_u *)&local_6c[12];
                                v135 = *(uint64_u *)&g_14ab73aa0 + (uint64_t)a3->f0x6_8 * 0x8ad0 + 0x8ace;
                                v136 = atomic_add16(v135, 1);
                                v137 = 1;
                                v112 = 1;
                                goto L_b225;
                            }
                            v105 = *(uint64_u *)&local_6c[4];
                        }
                        v137 = 0;
                    L_b225:
                        v3 = (v3 & 0xffffffffffffff00) | a7;
                        goto L_b128;
                    }
                } else {
                    v138 = *(ptr_u *)&g_14ab73aa0;
                    *(ptr_u *)&local_6c[12] = a1;
                    v1->f0xe0_16 = (v105 - *(uint64_u *)(((char *)(v138)) + v108 * 0x8ad0 + 0x8ab8)) / *(uint32_u *)&g_14ab73a88;
                }
                v137 = ((uint32_t (*)(FD_ANYARGS))VCALL(v1, 11))(v1, *(uint64_u *)&local_6c[12], a3, *(uint64_u *)&local_6c[20], v106)   == 0;
                v112 = 0;
            L_b128:
                if ((v1->f0xf9_8 & 1) != 0) {
                    if (v1->f0x9e_16 == 0 && v1->f0x8c_16 == 0 && v1->f0x84_32 == 0) {
                        v1 = (struct s_14045f6e0_33 *)sub_144dde560(v1);
                    }
                }
                if (v137 != 0) {
                    if (v112 == 0) {
                        v1->f0xf7_8 = v1->f0xf7_8 | 2;
                    }
                    v139 = (struct s_14045f6e0_40 *)a5;
                    if (v105 == 0) {
                        sub_1402a6ad0(v1->f0x7e_8, v1->f0xd4_16, v139->f0x8_64);
                        v140 = a3->f0x6_8;
                        v141 = ((uint64_t)v1 - *(uint64_u *)(*(uint64_u *)&g_14ab73aa0 + (uint64_t)v140 * 0x8ad0 + 0x8ab8)) / *(uint32_u *)&g_14ab73a88;
                        sub_1425a2570(v140, v141);
                        goto L_b143;
                    }
                    goto L_b143;
                }
                if (v1 == NULL) goto L_b142;
            L_b141:
                VCALL(v1, 10)(v1, 1);
            }
        }
    L_b142:
        v1 = NULL;
    L_b143:
        if ((uint8_t)v3 != 0) {
            sub_1400175a0(a3->f0x6_8);
        }
    }
    return (uint64_t)v1;
}
