#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_143407490.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/stats/stats_140007d30.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_140014c60.h"
#include "americas/src/sub_story/game/system/system_1400189b0.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/renderer/renderer_14001bd40.h"
#include "americas/src/sub_story/game/camera/camera_14001be40.h"
#include "americas/src/sub_story/game/camera/camera_14001bea0.h"
#include "americas/src/sub_story/game/camera/camera_14001bf00.h"
#include "americas/src/sub_story/game/camera/camera_14001bf60.h"
#include "americas/src/sub_story/game/camera/camera_14001bfc0.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/renderer/renderer_140034db0.h"
#include "americas/src/sub_story/game/scene/scene_14003a4c0.h"
#include "americas/src/sub_story/game/network/network_14003bd80.h"
#include "americas/src/sub_story/game/scene/scene_1400716e0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400c7b50.h"
#include "americas/src/sub_story/game/peds/peds_1400c7c90.h"
#include "americas/src/sub_story/game/peds/peds_1400c7e20.h"
#include "americas/src/sub_story/game/peds/peds_1400c7ff0.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/network/network_14016d020.h"
#include "americas/src/sub_story/game/audio/audio_1402769a0.h"
#include "americas/src/sub_story/game/task/ai_1404c2f00.h"
#include "americas/src/sub_story/game/scene/scene_140acba60.h"
#include "americas/src/sub_story/game/renderer/renderer_140cb1870.h"
#include "americas/src/sub_story/game/renderer/renderer_1415a46d0.h"
#include "americas/src/sub_story/game/renderer/renderer_141602480.h"
#include "americas/src/sub_story/game/renderer/renderer_14183aa60.h"
#include "americas/src/sub_story/game/task/ai_142020f40.h"
#include "americas/src/sub_story/game/task/ai_142021010.h"
#include "americas/src/sub_story/game/camera/camera_1434050f0.h"
#include "americas/src/sub_story/game/camera/camera_143405160.h"
#include "americas/src/sub_story/game/audio/audio_14437eb80.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/network/network_144db6f00.h"
#include "americas/src/sub_story/game/system/system_144df2420.h"
#include "americas/src/sub_story/game/peds/peds_144e2a0d0.h"
#include "americas/src/sub_story/game/animation/animation_144e4cd10.h"
#include "americas/src/sub_story/game/script/script_144f626a0.h"
#include "americas/src/sub_story/game/renderer/renderer_144f62d80.h"
#include "americas/src/sub_story/game/renderer/renderer_144f62e00.h"
#include "americas/src/sub_story/game/peds/peds_144f64ca0.h"
#include "americas/src/sub_story/game/camera/camera_144ff9810.h"
#include "americas/src/sub_story/game/renderer/renderer_145010070.h"
#include "americas/src/sub_story/game/renderer/renderer_1450141d0.h"
#include "americas/src/sub_story/game/audio/audio_145026bd0.h"
#include "americas/src/sub_story/game/peds/peds_14526cbc0.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"

void sub_143407490(struct s_143407490_0 *a1, void *a2, struct s_144e4e010_0 *a3)
{
    void *v1, *v2, *v10, *v17, *v21, *v28, *v32, *v33, *v34, *v35, *v36, *v37, *v38, *v39, *v40, *v41,
        *v42, *v43, *v44, *v45, *v46, *v47, *v54, *v58, *v65, *v69, *v70, *v71, *v72, *v73, *v74, *v75,
        *v76, *v77, *v78, *v79, *v80, *v81, *v82, *v83, *v84;
    uint8_t v3, v4, v6;
    int8_t v5;
    uint32_t v7, v11, v13, v20, v23, v26, v27, v29, v48, v49, v57, v60, v63, v64, v66;
    uint64_t v8, v9, v12, v14, v15, v30, v31, v50, v51, v52, v67, v68;
    uint32_t v16, v53;
    struct s_14016dfc0_2 *v18;
    struct s_143407490_36 *v19;
    struct s_143407490_37 *v22;
    struct s_143407490_38 *v24;
    struct s_143407490_39 *v25;
    struct s_14016dfc0_2 *v55;
    struct s_143407490_41 *v56;
    struct s_143407490_42 *v59;
    struct s_143407490_43 *v61;
    struct s_143407490_44 *v62;
    uint8_t local_138[72];
    uint32_t local_f0;
    uint32_t local_ec;
    uint32_t local_e8;
    uint8_t local_e4[20];
    uint8_t local_d0[40];
    uint64_t local_98;
    uint8_t local_90[8];
    uint8_t local_88[36];
    uint8_t local_64[8];
    uint8_t local_5c[28];

    if ((a1->f0x90_8 & 8) == 0) {
        return;
    }
    v1 = *(ptr_u *)(*(uint64_u *)(a1->f0x28_64 + 56) + 152);
    v2 = *(ptr_u *)(*(uint64_u *)(((char *)(v1)) + ((uint64_t)*(uint8_t *)(((char *)(v1)) + *(uint8_t *)&g_14a952378 + 192) << 3) + 16) + 48);
    v3 = *(uint8_t *)(((char *)(v2)) + *(uint8_t *)&g_14abc3b50 + 192);
    if (v3 == 255) {
        *(uint64_u *)&local_138[56] = 0;
    } else {
        *(uint64_u *)&local_138[56] = *(uint64_u *)(((char *)(v2)) + ((uint64_t)v3 << 3) + 16);
    }
    v4 = *(uint8_t *)(((char *)(v2)) + *(uint8_t *)&g_14abc3b60 + 192);
    if (v4 == 255) {
        *(uint64_u *)&local_138[48] = 0;
    } else {
        *(uint64_u *)&local_138[48] = *(uint64_u *)(((char *)(v2)) + ((uint64_t)v4 << 3) + 16);
    }
    v5 = a1->f0x60_8;
    sub_143408d30(((struct s_140003fc0_0 *)(((char *)((void *)a1)) + 224)), ((struct s_1400155c0_1 *)(local_d0)), a2);
    v6 = *(uint8_t *)&local_d0[16];
    v7 = *(uint32_u *)&local_d0[12];
    *(ptr_u *)&local_e4[12] = a2;
    if (v6 == 0) {
        v8 = v7 >> 4;
        v9 = v7 & 0xf;
        v10 = *(ptr_u *)local_d0;
    } else {
        v9 = v7 & 0xf;
        v10 = *(ptr_u *)local_d0;
        v8 = v7 >> 4;
        v11 = *(uint32_u *)a2;
        v12 = v9 * 224 + (v8 * 3600 + (uint64_t)v10);
        *(uint32_u *)(v12 + 16) = v11;
        sub_142020f40(((struct s_142020f40_0 *)(v12 + 24)), (uint8_t)v11);
    }
    *(uint32_u *)&local_138[40] = v5;
    *(uint64_u *)local_64 = 7;
    *(ptr_u *)&local_138[64] = ((char *)(v10)) + v8 * 3600 + v9 * 224 + 24;
    sub_1400c7c90(((struct class_146401e50 *)(a1)), ((struct s_1400c7c90_1 *)(local_64)), (uint32_t)v5);
    v13 = *(uint32_u *)&local_64[4];
    *(ptr_u *)&local_e4[4] = a1;
    if (v13 != 0) {
        v14 = (uint64_t)local_138 + ((uint64_t)v13 << 2) + 220;
        v15 = (uint64_t)local_5c;
        do {
            v16 = *(uint32_u *)v15;
            v17 = (void *)(*(uint64_u *)&local_138[64] + ((int64_t)v16 << 3));
            if ((uint8_t)sub_145028490(((struct s_14016dc20_32 *)(*(uint64_u *)v17))) != 0) goto continue_b65;
            v18 = ((struct s_1400189b0_35 *)(*(ptr_u *)(*(uint64_u *)&local_138[48] + 32)));
            sub_14016dd90(((struct s_14016dd30_0 *)(((uint64_t)(uint32_t)v16 << 5) + 0x14875f1b8)), ((struct s_14016dfc0_0 *)(local_d0)), v18, v18);
            sub_14016dcf0(((struct s_140001140_32 *)(*(uint64_u *)&local_138[56])), local_90, ((struct s_14016e410_3 *)(local_d0)));
            sub_140acbf50(v17, local_90);
            v19 = ((struct s_1400189b0_35 *)(*(ptr_u *)local_90));
            if (v19 != NULL) {
                v20 = atomic_add32((uint64_t)&v19->f0x10_32, 0xffffffff);
                if (v20 == 1) {
                    VCALL(v19, 0)(v19, 1);
                }
            }
            sub_1434050f0(local_e4, *(uint32_u *)*(uint64_u *)&local_e4[12], (uint32_t)v16);
            sub_14016e2f0(v17, *(uint32_u *)local_e4);
            sub_1400cd260(&local_e8, (uint32_t)v16);
            sub_14016dc20(v17, local_e8);
            v21 = *(ptr_u *)&local_d0[32];
            if (v21 != NULL) {
                VCALL(v21, 0)(v21, 1);
            }
            v22 = ((struct s_1400189b0_35 *)(*(ptr_u *)&local_d0[24]));
            if (v22 != NULL) {
                v23 = atomic_add32((uint64_t)&v22->f0x10_32, 0xffffffff);
                if (v23 == 1) {
                    VCALL(v22, 0)(v22, 1);
                }
            }
            v24 = ((struct s_143407490_38 *)(*(ptr_u *)&local_d0[16]));
            a1 = ((struct s_143407490_0 *)(*(ptr_u *)&local_e4[4]));
            if (v24 != NULL) {
                v25 = (struct s_143407490_39 *)v24->f0x18_64;
                v26 = atomic_add32((uint64_t)&v24->f0x10_32, 0xffffffff);
                if (v26 == 1) {
                    VCALL(v24, 0)(v24, 1);
                }
                if (v25 != NULL) {
                    v27 = atomic_add32((uint64_t)&v25->f0x10_32, 0xffffffff);
                    if (v27 == 1) {
                        VCALL(v25, 0)(v25, 1);
                    }
                }
            }
            v28 = *(ptr_u *)&local_d0[8];
            v29 = *(uint32_u *)local_d0;
            if (v29 != 0) {
                v30 = ((uint64_t)v29 << 4) + ((uint64_t)v29 << 6);
                v31 = 0;
                do {
                    v32 = ((char *)(v28)) + v31;
                    if (!sub_overflow_s8(0, *(uint8_t *)v32)) {
                        *(uint8_t *)v32 = 128;
                    }
                    v33 = ((char *)(v32)) + 1;
                    if (!sub_overflow_s8(0, *(uint8_t *)v33)) {
                        *(uint8_t *)v33 = 128;
                    }
                    v34 = ((char *)(v32)) + 2;
                    if (!sub_overflow_s8(0, *(uint8_t *)v34)) {
                        *(uint8_t *)v34 = 128;
                    }
                    v35 = ((char *)(v32)) + 3;
                    if (!sub_overflow_s8(0, *(uint8_t *)v35)) {
                        *(uint8_t *)v35 = 128;
                    }
                    v36 = ((char *)(v32)) + 4;
                    if (!sub_overflow_s8(0, *(uint8_t *)v36)) {
                        *(uint8_t *)v36 = 128;
                    }
                    v37 = ((char *)(v32)) + 5;
                    if (!sub_overflow_s8(0, *(uint8_t *)v37)) {
                        *(uint8_t *)v37 = 128;
                    }
                    v38 = ((char *)(v32)) + 6;
                    if (!sub_overflow_s8(0, *(uint8_t *)v38)) {
                        *(uint8_t *)v38 = 128;
                    }
                    v39 = ((char *)(v32)) + 7;
                    if (!sub_overflow_s8(0, *(uint8_t *)v39)) {
                        *(uint8_t *)v39 = 128;
                    }
                    v40 = ((char *)(v32)) + 8;
                    if (!sub_overflow_s8(0, *(uint8_t *)v40)) {
                        *(uint8_t *)v40 = 128;
                    }
                    v41 = ((char *)(v32)) + 9;
                    if (!sub_overflow_s8(0, *(uint8_t *)v41)) {
                        *(uint8_t *)v41 = 128;
                    }
                    v42 = ((char *)(v32)) + 10;
                    if (!sub_overflow_s8(0, *(uint8_t *)v42)) {
                        *(uint8_t *)v42 = 128;
                    }
                    v43 = ((char *)(v32)) + 11;
                    if (!sub_overflow_s8(0, *(uint8_t *)v43)) {
                        *(uint8_t *)v43 = 128;
                    }
                    v44 = ((char *)(v32)) + 12;
                    if (!sub_overflow_s8(0, *(uint8_t *)v44)) {
                        *(uint8_t *)v44 = 128;
                    }
                    v45 = ((char *)(v32)) + 13;
                    if (!sub_overflow_s8(0, *(uint8_t *)v45)) {
                        *(uint8_t *)v45 = 128;
                    }
                    v46 = ((char *)(v32)) + 14;
                    if (!sub_overflow_s8(0, *(uint8_t *)v46)) {
                        *(uint8_t *)v46 = 128;
                    }
                    v47 = ((char *)(v32)) + 15;
                    if (!sub_overflow_s8(0, *(uint8_t *)v47)) {
                        *(uint8_t *)v47 = 128;
                    }
                    v31 = v31 + 80;
                } while (v30 != v31);
                v28 = *(ptr_u *)&local_d0[8];
            }
            *(uint32_u *)&local_d0[4] = 0;
            if (v28 != NULL) {
                sub_144d9c130(((uint64_t)(v28)));
            }
        continue_b65:
            sub_140cb1870(v17, a3, *(uint32_u *)(a1->f0x28_64 + 12));
            v15 = v15 + 4;
        } while (v15 != v14);
    }
    v48 = *(uint32_u *)&local_138[40];
    *(uint64_u *)local_90 = 8;
    sub_1400c7e20(((struct class_146401e50 *)(a1)), ((struct s_14007bbe0_1 *)(local_90)), v48);
    v49 = *(uint32_u *)&local_90[4];
    if (v49 != 0) {
        v50 = (uint64_t)local_138 + ((uint64_t)v49 << 2) + 176;
        v51 = *(uint64_u *)&local_138[64] + 56;
        *(uint64_u *)&local_138[40] = v51;
        v52 = (uint64_t)local_88;
        do {
            v53 = *(uint32_u *)v52;
            v54 = (void *)(v51 + ((int64_t)v53 << 3));
            if ((uint8_t)sub_145028490(((struct s_14016dc20_32 *)(*(uint64_u *)v54))) != 0) goto continue_b121;
            v55 = ((struct s_1400189b0_35 *)(*(ptr_u *)(*(uint64_u *)&local_138[48] + 32)));
            sub_14016dd30(((struct s_14016dd30_0 *)(((uint64_t)(uint32_t)v53 << 5) + 0x14875f2a0)), ((struct s_14016dfc0_0 *)(local_d0)), v55, v55);
            sub_14016dc90(((struct s_140001140_32 *)(*(uint64_u *)&local_138[56])), &local_98, ((struct s_14016e410_3 *)(local_d0)));
            sub_140acbf50(v54, &local_98);
            v56 = (struct s_143407490_41 *)local_98;
            if (v56 != NULL) {
                v57 = atomic_add32((uint64_t)&v56->f0x10_32, 0xffffffff);
                if (v57 == 1) {
                    VCALL(v56, 0)(v56, 1);
                }
            }
            sub_143405160(&local_ec, *(uint32_u *)*(uint64_u *)&local_e4[12], (uint32_t)v53);
            sub_14016e200(v54, local_ec);
            sub_1400cd5f0(&local_f0, (uint32_t)v53);
            sub_14016dc20(v54, local_f0);
            v58 = *(ptr_u *)&local_d0[32];
            if (v58 != NULL) {
                VCALL(v58, 0)(v58, 1);
            }
            v59 = ((struct s_1400189b0_35 *)(*(ptr_u *)&local_d0[24]));
            if (v59 != NULL) {
                v60 = atomic_add32((uint64_t)&v59->f0x10_32, 0xffffffff);
                if (v60 == 1) {
                    VCALL(v59, 0)(v59, 1);
                }
            }
            v61 = ((struct s_143407490_43 *)(*(ptr_u *)&local_d0[16]));
            v51 = *(uint64_u *)&local_138[40];
            a1 = ((struct s_143407490_0 *)(*(ptr_u *)&local_e4[4]));
            if (v61 != NULL) {
                v62 = (struct s_143407490_44 *)v61->f0x18_64;
                v63 = atomic_add32((uint64_t)&v61->f0x10_32, 0xffffffff);
                if (v63 == 1) {
                    VCALL(v61, 0)(v61, 1);
                }
                if (v62 != NULL) {
                    v64 = atomic_add32((uint64_t)&v62->f0x10_32, 0xffffffff);
                    if (v64 == 1) {
                        VCALL(v62, 0)(v62, 1);
                    }
                }
            }
            v65 = *(ptr_u *)&local_d0[8];
            v66 = *(uint32_u *)local_d0;
            if (v66 != 0) {
                v67 = ((uint64_t)v66 << 4) + ((uint64_t)v66 << 6);
                v68 = 0;
                do {
                    v69 = ((char *)(v65)) + v68;
                    if (!sub_overflow_s8(0, *(uint8_t *)v69)) {
                        *(uint8_t *)v69 = 128;
                    }
                    v70 = ((char *)(v69)) + 1;
                    if (!sub_overflow_s8(0, *(uint8_t *)v70)) {
                        *(uint8_t *)v70 = 128;
                    }
                    v71 = ((char *)(v69)) + 2;
                    if (!sub_overflow_s8(0, *(uint8_t *)v71)) {
                        *(uint8_t *)v71 = 128;
                    }
                    v72 = ((char *)(v69)) + 3;
                    if (!sub_overflow_s8(0, *(uint8_t *)v72)) {
                        *(uint8_t *)v72 = 128;
                    }
                    v73 = ((char *)(v69)) + 4;
                    if (!sub_overflow_s8(0, *(uint8_t *)v73)) {
                        *(uint8_t *)v73 = 128;
                    }
                    v74 = ((char *)(v69)) + 5;
                    if (!sub_overflow_s8(0, *(uint8_t *)v74)) {
                        *(uint8_t *)v74 = 128;
                    }
                    v75 = ((char *)(v69)) + 6;
                    if (!sub_overflow_s8(0, *(uint8_t *)v75)) {
                        *(uint8_t *)v75 = 128;
                    }
                    v76 = ((char *)(v69)) + 7;
                    if (!sub_overflow_s8(0, *(uint8_t *)v76)) {
                        *(uint8_t *)v76 = 128;
                    }
                    v77 = ((char *)(v69)) + 8;
                    if (!sub_overflow_s8(0, *(uint8_t *)v77)) {
                        *(uint8_t *)v77 = 128;
                    }
                    v78 = ((char *)(v69)) + 9;
                    if (!sub_overflow_s8(0, *(uint8_t *)v78)) {
                        *(uint8_t *)v78 = 128;
                    }
                    v79 = ((char *)(v69)) + 10;
                    if (!sub_overflow_s8(0, *(uint8_t *)v79)) {
                        *(uint8_t *)v79 = 128;
                    }
                    v80 = ((char *)(v69)) + 11;
                    if (!sub_overflow_s8(0, *(uint8_t *)v80)) {
                        *(uint8_t *)v80 = 128;
                    }
                    v81 = ((char *)(v69)) + 12;
                    if (!sub_overflow_s8(0, *(uint8_t *)v81)) {
                        *(uint8_t *)v81 = 128;
                    }
                    v82 = ((char *)(v69)) + 13;
                    if (!sub_overflow_s8(0, *(uint8_t *)v82)) {
                        *(uint8_t *)v82 = 128;
                    }
                    v83 = ((char *)(v69)) + 14;
                    if (!sub_overflow_s8(0, *(uint8_t *)v83)) {
                        *(uint8_t *)v83 = 128;
                    }
                    v84 = ((char *)(v69)) + 15;
                    if (!sub_overflow_s8(0, *(uint8_t *)v84)) {
                        *(uint8_t *)v84 = 128;
                    }
                    v68 = v68 + 80;
                } while (v67 != v68);
                v65 = *(ptr_u *)&local_d0[8];
            }
            *(uint32_u *)&local_d0[4] = 0;
            if (v65 != NULL) {
                sub_144d9c130(((uint64_t)(v65)));
            }
        continue_b121:
            sub_140cb1870(v54, a3, *(uint32_u *)(a1->f0x28_64 + 12));
            v52 = v52 + 4;
        } while (v52 != v50);
    }
    sub_1415a46d0(((struct s_1400c82f0_0 *)(a1)), ((struct s_1415a46d0_1 *)(*(uint64_u *)&local_138[64])));
    a1->f0x390_8 = 1;
    return;
}

uint64_t sub_143407b40(struct s_143407b40_0 *a1, void *a2, struct s_140276e60_0 *a3)
{
    struct s_140004b40_0 *v1;
    uint64_t v2, v4, v7, v8, v10, v12, v19, v21, v24, v123, v125, v136, v142, v143, v146, v169, v171,
        v173, v174, v177, v178, v181, v190, v192, v194, v195;
    void *v3, *v11, *v27, *v144, *v147, *v154, *v160, *v162, *v164, *v166, *v179, *v182, *v184, *v185,
        *v188, *v196;
    struct s_143407b40_34 *v5;
    int32_t v6, v9;
    uint8_t v13;
    uint128_t v14, v16, v17, v18, v20, v22, v23, v25, v26, v28, v29, v30, v31, v32, v33, v34, v35, v36,
        v37, v38, v39, v40, v41, v42, v43, v44, v45, v46, v47, v48, v49, v50, v51, v52, v53, v54, v55,
        v56, v57, v58, v59, v60, v61, v62, v63, v64, v65, v66, v67, v68, v69, v70, v71, v72, v73, v74,
        v75, v76, v77, v78, v79, v80, v81, v82, v83, v84, v85, v86, v87, v88, v89, v90, v91, v92, v93,
        v94, v95, v96, v97, v98, v99, v100, v101, v102, v103, v104, v105, v106, v107, v108, v109, v110,
        v111, v112, v113, v114, v115, v116, v117, v119, v120, v121, v122, v124, v126, v127, v128, v129,
        v130, v131, v132, v133, v134, v135, v137, v138, v161, v186;
    struct s_144e05fa0_0 *v15, *v118;
    uint8_t v139, v140, v150, v151, v152, v156, v157, v158, v163, v168, v170, v172, v189, v191, v193;
    uint32_t v141, v145, v148, v165, v175, v176, v180, v187;
    struct s_143407b40_36 *v149, *v155;
    float v153, v159;
    struct s_1415a4700_1 *v167;
    struct s_143407b40_35 *v183;
    uint8_t local_7dc8[176];
    uint128_t local_7d18;
    uint128_t local_7d08;
    uint128_t local_7cf8;
    uint128_t local_7ce8;
    uint128_t local_7cd8;
    uint128_t local_7cc8;
    uint8_t local_7cb8[273];
    uint8_t local_7b98[273];
    uint8_t local_7a78[32];
    uint8_t local_7a58[80];
    uint8_t local_7a08[242];
    uint8_t local_7908[208];
    uint8_t local_7838[208];
    uint8_t local_7768[2316];
    uint8_t local_6e58[12804];
    uint8_t local_3c48[15192];

    __chkstk();
    v1 = ((struct s_140004b40_0 *)(((char *)((void *)a1)) + 816));
    sub_140004b40(v1);
    if ((a1->f0x90_8 & 8) == 0) {
        return ((uint64_t)(sub_144d9dab0(v1)));
    }
    v2 = *(uint8_t *)&g_14a952378;
    *(uint64_u *)&local_3c48[15184] = 0;
    v3 = *(ptr_u *)(*(uint64_u *)(a1->f0x28_64 + 56) + 152);
    sub_144f626a0(((struct s_144f626a0_0 *)(local_3c48)), ((struct class_146696f80 *)(*(uint64_u *)(((char *)(v3)) + ((uint64_t)*(uint8_t *)(((char *)(v3)) + v2 + 192) << 3) + 16) + 32)), a3, 0);
    v4 = ((uint64_t)(sub_14526cbc0(((void *)(*(uint64_u *)&local_3c48[15184])))));
    v5 = ((struct class_146696f80 *)(*(ptr_u *)&local_3c48[15184]));
    if ((uint8_t)v4 == 0) {
        sub_140026c90(v5);
    } else {
        *(uint64_u *)local_7768 = 0;
        sub_144e2aaa0(local_7768, ((struct s_14019c3e0_33 *)(v5->f0x10_64)), 1);
        *(uint64_u *)&local_7768[24] = v5->f0x28_64;
        *(uint128_u *)&local_7768[8] = *(uint128_u *)(((char *)((void *)v5)) + 24);
        v6 = v5->f0x918_32;
        *(uint32_u *)&local_7768[2312] = v6;
        if (v6 != 0) {
            v7 = (int64_t)v6 << 1;
            v8 = 0;
            do {
                *(uint16_u *)(local_7dc8 + v8 + 1664) = *(uint16_u *)(((char *)((void *)v5)) + v8 + 48);
                v8 = v8 + 2;
            } while (v7 != v8);
        }
        v9 = v5->f0x3b20_32;
        *(uint32_u *)&local_6e58[12800] = v9;
        if (v9 != 0) {
            v10 = (int64_t)v9 << 5;
            v11 = ((char *)((void *)v5)) + 2336;
            v12 = 0;
            do {
                *(v256_u *)(local_6e58 + v12) = *(v256_u *)(((char *)(v11)) + v12);
                v12 = v12 + 32;
            } while (v10 != v12);
        }
        v13 = a1->f0x60_8;
        *(v256_u *)local_7a78 = *(v256_u *)&g_14614f7a0;
        sub_140276e60(a3, 0x70977dd5, 0x70d27729, 0, ((uint64_t)(local_7a78)), 1);
        v14 = *(uint128_t *)&local_7a78[16];
        v15 = (struct s_144e05fa0_0 *)v5->f0x8_64;
        v16 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
        v17 = v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v16), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v16, v16);
        v18 = v_fround_rtz32x4(v_fmul32x4(v17, v14));
        v19 = v_truncsats32to16x4(v_ftosi_rtz32x4(v18));
        v20 = ((uint128_t)v19 << 64) | v19;
        v21 = sub_144e05fa0(v15);
        if (__builtin_expect(!!((uint32_t)v21 == (uint32_t)sub_144e05fa0(v15)), 0)) {
            v22 = u128(0x3f80000000000000, 0x0);
            v23 = 0;
        } else {
            v24 = VCALL(v5, 30)(v5, (uint32_t)v21, v18);
            VCALL(v5, 33)(v5, (uint32_t)v24, local_7cb8);
            v22 = *(uint128_t *)local_7cb8;
            v23 = *(uint128_t *)&local_7cb8[16];
        }
        v25 = v_shuffle32x4(v22, v22, 3, 3, 7, 7);
        v26 = v_shuffle32x4(v22, v22, 1, 2, 4, 7);
        v27 = (void *)v5->f0x0_64;
        *(uint128_t *)&local_7dc8[128] = v_shuffle32x4(v_shuffle32x4(v14, v_fmuladd32x4(v_fneg32x4(v18), u128(0x4200000042000000, 0x4200000042000000), v14), 4, 5, 2, 3), v20, 0, 1, 2, 4);
        v28 = v_fadd32x4(v22, v22);
        v29 = v_shuffle32x4(v22, v22, 2, 0, 5, 7);
        v30 = v_shuffle32x4(v28, v28, 1, 2, 4, 7);
        v31 = v_shuffle32x4(v28, v28, 2, 0, 5, 7);
        v32 = v_fmuladd32x4(v29, v28, v_fmul32x4(v30, v25));
        v33 = v_fmuladd32x4(v_fneg32x4(v25), v31, v_fmul32x4(v26, v28));
        v34 = v_fmuladd32x4(v_fneg32x4(v31), v29, v_fneg32x4(v_fmuladd32x4(v26, v30, u128(0xbf800000bf800000, 0xbf800000bf800000))));
        v35 = v_shuffle32x4(v32, v33, 0, 5, 2, 3);
        v36 = v_shuffle32x4(v33, v_shuffle32x4(v34, v32, 0, 5, 2, 3), 4, 5, 2, 3);
        VTCALL(v27, 17)(v5, local_7cb8, v35, v33);
        v37 = *(uint128_t *)&local_7cb8[16];
        v38 = *(uint128_t *)&local_7cb8[32];
        v39 = *(uint128_t *)local_7cb8;
        v40 = *(uint128_t *)&local_7cb8[48];
        v41 = v_fmul32x4(v23, v_fadd32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_shuffle32x4(v37, v_shuffle32x4(v38, v37, 3, 0, 7, 4), 3, 3, 4, 6)));
        v42 = v_shuffle32x4(v_fmul32x4(v36, v36), 0, 0, 1, 2, 7);
        v43 = v_fadd32x4(v_shuffle32x4(v42, v42, 0, 2, 4, 6), v_shuffle32x4(v42, v42, 1, 3, 5, 7));
        v44 = v_fadd32x4(v_shuffle32x4(v43, v43, 0, 2, 4, 6), v_shuffle32x4(v43, v43, 1, 3, 5, 7));
        v45 = rsqrtps(v44);
        v46 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v45, v45), v44), u128(0x3f0000003f000000, 0x3f0000003f000000)), v45, v45), v44) & v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v44);
        v47 = rcpps(v46);
        v48 = v_select32x4(v_fcmp_oeq32x4(v46, v46 ^ u128(0x8000000080000000, 0x8000000080000000)), u128(0x4cbebc204cbebc20, 0x4cbebc204cbebc20), v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v46, v47, u128(0xbf800000bf800000, 0xbf800000bf800000))), v47, v47));
        v49 = v_fmul32x4(v_shuffle32x4(v32, v_shuffle32x4(v33, v34, 0, 5, 2, 3), 4, 5, 2, 3), v48);
        v50 = v_fmul32x4(v_shuffle32x4(v34, v35, 4, 5, 2, 3), v48);
        v51 = (uint32_t)v49;
        v52 = (uint32_t)v50;
        v53 = v_fmuladd32x4(v38, v_shuffle32x4(v50, v50, 2, 2, 6, 6), v_fmuladd32x4(v37, v_shuffle32x4(v50, v50, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v52, v52, 0, 0, 0, 0), v39)));
        v54 = (uint32_t)v41;
        v55 = v_fmuladd32x4(v38, v_shuffle32x4(v41, v41, 2, 2, 6, 6), v_fmuladd32x4(v37, v_shuffle32x4(v41, v41, 1, 1, 5, 5), v_fmuladd32x4(v39, v_shuffle32x4(v54, v54, 0, 0, 0, 0), v40)));
        v56 = v_shuffle32x4(v55, v40, 0, 1, 2, 7);
        v57 = v_fadd32x4(v46, u128(0xbf800000bf800000, 0xbf800000bf800000));
        v58 = v_fround_rtz32x4(v_fmul32x4(v56, v17));
        v59 = v_shuffle32x4(v_fmuladd32x4(v38, v_shuffle32x4(v49, v49, 2, 2, 6, 6), v_fmuladd32x4(v37, v_shuffle32x4(v49, v49, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v51, v51, 0, 0, 0, 0), v39))), v57, 0, 1, 2, 4);
        v60 = v_shuffle32x4(v53, v57, 0, 1, 2, 6);
        v61 = v_shuffle32x4(v59, v59, 1, 2, 4, 7);
        v62 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v58));
        v63 = v_shuffle32x4(v59, v59, 2, 0, 5, 7);
        *(uint128_t *)&local_7dc8[112] = v_shuffle32x4(v_shuffle32x4(v55, v_fmuladd32x4(v58, u128(0xc2000000c2000000, 0xc2000000c2000000), v56), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v62, v62, 0, 0, 0, 0), v40), 0, 1, 2, 7);
        v64 = v_shuffle32x4(v_fmul32x4(v53, v53), 0, 0, 1, 2, 7);
        v65 = v_fadd32x4(v_shuffle32x4(v64, v64, 0, 2, 4, 6), v_shuffle32x4(v64, v64, 1, 3, 5, 7));
        v66 = v_fadd32x4(v_shuffle32x4(v65, v65, 0, 2, 4, 6), v_shuffle32x4(v65, v65, 1, 3, 5, 7));
        v67 = rsqrtps(v66);
        v68 = v_select32x4(v_fcmp_olt32x4(u128(0x358637bd358637bd, 0x358637bd358637bd), v66), v_fmul32x4(v60, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v67, v67), v66), u128(0x3f0000003f000000, 0x3f0000003f000000)), v67, v67)), u128(0x3f800000, 0x0));
        v69 = v_shuffle32x4(v68, v68, 2, 0, 5, 7);
        v70 = v_shuffle32x4(v68, v68, 1, 2, 4, 7);
        v71 = v_fmuladd32x4(v_fneg32x4(v70), v63, v_fmul32x4(v61, v69));
        v72 = v_shuffle32x4(v_fmul32x4(v71, v71), 0, 0, 1, 2, 7);
        v73 = v_fadd32x4(v_shuffle32x4(v72, v72, 0, 2, 4, 6), v_shuffle32x4(v72, v72, 1, 3, 5, 7));
        v74 = v_fadd32x4(v_shuffle32x4(v73, v73, 0, 2, 4, 6), v_shuffle32x4(v73, v73, 1, 3, 5, 7));
        if (__builtin_expect(!!((v_fcmp_uge32x4(u128(0x358637bd358637bd, 0x358637bd358637bd), v74) & u128(0x8000000080000000, 0x8000000080000000)) == 0), 0)) {
            v75 = rsqrtps(v74);
            v76 = v_fmul32x4(v71, v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v74, v_fmul32x4(v75, v75)), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v75, v75));
        } else {
            v77 = v_fmuladd32x4(u128(0x3f800000, 0x0), v70 ^ u128(0x8000000080000000, 0x8000000080000000), v_fmul32x4(0x3f800000, v69));
            v78 = v_shuffle32x4(v_fmul32x4(v77, v77), 0, 0, 1, 2, 7);
            v79 = v_fadd32x4(v_shuffle32x4(v78, v78, 0, 2, 4, 6), v_shuffle32x4(v78, v78, 1, 3, 5, 7));
            v80 = v_fadd32x4(v_shuffle32x4(v79, v79, 0, 2, 4, 6), v_shuffle32x4(v79, v79, 1, 3, 5, 7));
            if ((v_fcmp_uge32x4(u128(0x358637bd358637bd, 0x358637bd358637bd), v80) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                v81 = rsqrtps(v80);
                v76 = v_fmul32x4(v77, v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v80, v_fmul32x4(v81, v81)), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v81, v81));
            } else {
                v82 = v_fmuladd32x4(u128(0x8000000080000000, 0xbf80000080000000), v63, v_fmul32x4(v61, 0x3f800000));
                v83 = v_shuffle32x4(v_fmul32x4(v82, v82), 0, 0, 1, 2, 7);
                v84 = v_fadd32x4(v_shuffle32x4(v83, v83, 0, 2, 4, 6), v_shuffle32x4(v83, v83, 1, 3, 5, 7));
                v85 = v_fadd32x4(v_shuffle32x4(v84, v84, 0, 2, 4, 6), v_shuffle32x4(v84, v84, 1, 3, 5, 7));
                v86 = rsqrtps(v85);
                v76 = v_select32x4(v_fcmp_olt32x4(u128(0x358637bd358637bd, 0x358637bd358637bd), v85), v_fmul32x4(v82, v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v86, v86), v85), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v86, v86)), 0x3f800000);
            }
        }
        v87 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v76, v76, 1, 2, 4, 7)), v69, v_fmul32x4(v70, v_shuffle32x4(v76, v76, 2, 0, 5, 7)));
        v88 = v_shuffle32x4(v68, v_shuffle32x4(v76, v87, 0, 5, 2, 3), 4, 5, 2, 3);
        v89 = v_shuffle32x4(v_shuffle32x4(v76, v87, 4, 5, 2, 3), v68, 0, 5, 2, 3);
        v90 = v_shuffle32x4(v89, v89, 1, 2, 4, 4);
        v91 = v_fadd32x4(v_shuffle32x4(v88, v88, 2, 0, 5, 6), v_shuffle32x4(v88, v88, 1, 2, 4, 5));
        v92 = v_fadd32x4(v91, v_shuffle32x4(v88, v88, 0, 1, 6, 4));
        v93 = v_fadd32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_shuffle32x4(v_fsub32x4(v88, v91), v92, 0, 1, 2, 7));
        v94 = rsqrtps(v93);
        v95 = v_shuffle32x4(v87, v87, 1, 1, 5, 5);
        v96 = v_shuffle32x4(v68, v68, 2, 2, 6, 6);
        v97 = v_shuffle32x4(v_shuffle32x4(v87, v68, 4, 5, 2, 3), v76, 2, 0, 5, 4);
        v98 = (uint32_t)v76;
        v99 = v_shuffle32x4(v98, v98, 0, 0, 0, 0);
        v100 = v_fadd32x4(v90, v97);
        v101 = v_fsub32x4(v97, v90);
        v102 = v_fmul32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v93, v_fmul32x4(v94, v94)), u128(0x3f0000003f000000, 0x3f0000003f000000)), v94, v94));
        v103 = v_shuffle32x4(v100, v101, 4, 1, 2, 3);
        v104 = v_shuffle32x4(v100, v101, 0, 5, 2, 3);
        v105 = (uint32_t)v102;
        v106 = (uint32_t)v_fcmp_olt32x4(0, v92);
        v107 = v_select32x4(v_shuffle32x4(v106, v106, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v102, v102, 3, 3, 7, 7), v_shuffle32x4(v101, v93, 0, 1, 2, 7)), v_select32x4(v_fcmp_olt32x4(v95, v96) & v_fcmp_olt32x4(v99, v96), v_fmul32x4(v_shuffle32x4(v102, v102, 2, 2, 6, 6), v_shuffle32x4(v_shuffle32x4(v100, v101, 1, 0, 6, 6), v93, 0, 1, 6, 3)), v_select32x4(v_fcmp_olt32x4(v99, v95), v_fmul32x4(v_shuffle32x4(v102, v102, 1, 1, 5, 5), v_shuffle32x4(v_shuffle64x2(v104, v104, 1, 2), v93, 0, 5, 2, 3)), v_fmul32x4(v_shuffle32x4(v105, v105, 0, 0, 0, 0), v_shuffle32x4(v_shuffle32x4(v103, v103, 0, 2, 5, 4), v93, 4, 1, 2, 3)))));
        v108 = *(uint128_t *)&local_7dc8[128];
        v109 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v108, v108, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v110 = v_shuffle32x4(v107, v107, 2, 0, 5, 7);
        v111 = v_fmul32x4(v_fadd32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_shuffle32x4(v59, v_shuffle32x4(v60, v59, 3, 0, 7, 4), 3, 3, 4, 6)), v_fmuladd32x4(v_shuffle64x2(v109, v109, 1, 3), 0x4200000042000000, v108));
        v112 = v_shuffle32x4(v107, v107, 1, 2, 4, 7);
        v113 = v_fneg32x4(v110);
        v114 = v_fmuladd32x4(v113, v_shuffle32x4(v111, v111, 1, 2, 4, 7), v_fmul32x4(v112, v_shuffle32x4(v111, v111, 2, 0, 5, 7)));
        v115 = v_fadd32x4(v114, v114);
        v116 = *(uint128_t *)&local_7dc8[112];
        *(uint128_t *)&local_7dc8[160] = v116;
        v117 = v_shuffle32x4(v_fadd32x4(v_fmuladd32x4(v115, v_shuffle32x4(v107, v107, 3, 3, 7, 7), v_fadd32x4(v111, v116)), v_fmuladd32x4(v113, v_shuffle32x4(v115, v115, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v115, v115, 2, 0, 5, 7), v112))), *(uint128_u *)&local_7dc8[160], 0, 1, 2, 7);
        v118 = (struct s_144e05fa0_0 *)v5->f0x8_64;
        v119 = v_fround_rtz32x4(v_fmul32x4(v117, v17));
        v120 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v119));
        v121 = v_shuffle32x4(v117, v_fmuladd32x4(v119, u128(0xc2000000c2000000, 0xc2000000c2000000), v117), 4, 5, 2, 3);
        v122 = v_shuffle32x4(v121, v_add16x8(v_shuffle32x4(v120, v120, 0, 0, 0, 0), v117), 0, 1, 2, 7);
        v123 = sub_144e05fa0(v118);
        if ((uint32_t)v123 == (uint32_t)sub_144e05fa0(v118)) {
            v124 = 0;
        } else {
            v125 = VCALL(v5, 30)(v5, (uint32_t)v123, v121, v110);
            VCALL(v5, 33)(v5, (uint32_t)v125, local_7cb8);
            v124 = *(uint128_t *)&local_7cb8[16];
        }
        VCALL(v5, 17)(v5, local_7cb8);
        v126 = *(uint128_t *)&local_7cb8[16];
        v127 = v_fmul32x4(v124, v_fadd32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_shuffle32x4(v126, v_shuffle32x4(v126, *(uint128_u *)&local_7cb8[32], 3, 0, 7, 4), 3, 3, 6, 4)));
        VCALL(v5, 17)(v5, local_7908);
        v128 = *(uint128_t *)&local_7908[48];
        v129 = (uint32_t)v127;
        v130 = v_fmuladd32x4(v_shuffle32x4(v127, v127, 2, 2, 6, 6), *(uint128_u *)&local_7908[32], v_fmuladd32x4(v_shuffle32x4(v127, v127, 1, 1, 5, 5), *(uint128_u *)&local_7908[16], v_fmuladd32x4(v_shuffle32x4(v129, v129, 0, 0, 0, 0), *(uint128_u *)local_7908, v128)));
        v131 = v_shuffle32x4(v130, v128, 0, 1, 2, 7);
        v132 = v_fround_rtz32x4(v_fmul32x4(v131, v17));
        v133 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v132));
        v134 = v_shuffle32x4(v_shuffle32x4(v130, v_fmuladd32x4(v132, u128(0xc2000000c2000000, 0xc2000000c2000000), v131), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v133, v133, 0, 0, 0, 0), v128), 0, 1, 2, 7);
        *(uint128_t *)&local_7dc8[144] = v_sub16x8(v122, v134);
        v135 = v_shuffle32x4(v_fsub32x4(v122, v134), *(uint128_u *)&local_7dc8[144], 0, 1, 2, 7);
        v136 = a1->f0x308_64;
        *(uint32_u *)&local_7dc8[128] = v13;
        *(ptr_u *)&local_7dc8[88] = a2;
        *(ptr_u *)&local_7dc8[104] = v1;
        v137 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v135, v135, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v138 = v_fmuladd32x4(v_shuffle64x2(v137, v137, 1, 3), 0x4200000042000000, v135);
        if (v136 == 0) {
            v139 = a1->f0x91_8;
            a1->f0x91_8 = v139 | 4;
            sub_143408d30(((struct s_140003fc0_0 *)(((char *)((void *)a1)) + 224)), ((struct s_1400155c0_1 *)(local_7cb8)), a2);
            v140 = *(uint8_t *)&local_7cb8[16];
            v141 = *(uint32_u *)&local_7cb8[12];
            *(uint8_t *)&local_7dc8[112] = v139;
            if (v140 == 0) {
                v143 = v141 & 0xf;
                v142 = v141 >> 4;
                v144 = *(ptr_u *)local_7cb8;
            } else {
                v143 = v141 & 0xf;
                v144 = *(ptr_u *)local_7cb8;
                v145 = *(uint32_u *)a2;
                v142 = v141 >> 4;
                v146 = v143 * 224 + (v142 * 3600 + (uint64_t)v144);
                *(uint32_u *)(v146 + 16) = v145;
                sub_142020f40(((struct s_142020f40_0 *)(v146 + 24)), (uint8_t)v145);
            }
            v147 = ((char *)(v144)) + v142 * 3600 + v143 * 224 + 24;
            *(ptr_u *)&local_7dc8[80] = v147;
            sub_143409440(a1, ((struct s_1415a46d0_1 *)(v147)));
            sub_1400c88d0(((struct s_1400c8630_1 *)(local_7a58)));
            sub_144f62e00(((struct s_144f62e00_0 *)(local_7cb8)));
            sub_144f62e00(((struct s_144f62e00_0 *)(local_7b98)));
            sub_144f62d80(((struct s_144f62d80_0 *)(local_7908)));
            sub_144f62d80(((struct s_144f62d80_0 *)(local_7838)));
            sub_1400c84e0(a1, v5, ((struct s_1400c8630_1 *)(local_7a58)));
            v148 = *(uint32_u *)&local_7dc8[128];
            local_7cc8 = v138;
            sub_142021010(((struct s_1402cac40_0 *)(a1)), v5, ((struct class_146696f80 *)(local_7768)), ((struct s_1400c8630_1 *)(local_7a58)), ((uint64_t)(&local_7cc8)), v148);
            v149 = (struct s_143407b40_36 *)a1->f0x188_64;
            v151 = *(uint8_t *)&local_7a08[241] & 0x10;
            v150 = *(uint8_t *)&local_7a08[160];
            *(uint128_t *)&local_7cb8[240] = *(uint128_t *)(((char *)((void *)v149)) + 176);
            *(uint128_t *)&local_7cb8[256] = *(uint128_t *)(((char *)((void *)v149)) + 192);
            v152 = v151 | (((v150 << 1) & 4) | ((*(uint8_t *)&local_7cb8[272] & 0xca) | (v150 & 1)));
            v153 = v149->f0x184_f32;
            local_7d18 = v138;
            *(uint8_t *)&local_7cb8[272] = ((f32_lessgreater(0.0f, v153) | f32_unordered(0.0f, v153)) << 5) | v152;
            sub_143409500(a1, v5, ((uint64_t)(local_7768)), local_7a58, ((uint64_t)(local_7cb8)), ((uint64_t)(v149)), ((uint64_t)(&local_7d18)), 0, v148);
            v154 = (void *)a1->f0x198_64;
            *(uint128_t *)&local_7908[176] = *(uint128_t *)(((char *)(v154)) + 48);
            *(uint128_t *)&local_7908[192] = *(uint128_t *)(((char *)(v154)) + 64);
            local_7cd8 = v138;
            sub_14340a190(a1, v5, ((uint64_t)(local_7768)), ((struct s_1400c8630_1 *)(local_7a58)), ((uint64_t)(local_7908)), ((uint64_t)(v154)), ((uint64_t)(&local_7cd8)), 0, v148);
            v155 = (struct s_143407b40_36 *)a1->f0x188_64;
            v156 = *(uint8_t *)&local_7a08[160];
            v157 = *(uint8_t *)&local_7a08[241] & 0x10;
            *(uint128_t *)&local_7b98[240] = *(uint128_t *)(((char *)((void *)v155)) + 608);
            *(uint128_t *)&local_7b98[256] = *(uint128_t *)(((char *)((void *)v155)) + 624);
            v158 = v157 | (((v156 << 1) & 4) | ((*(uint8_t *)&local_7b98[272] & 0xca) | (v156 & 1)));
            v159 = v155->f0x334_f32;
            local_7d18 = v138;
            *(uint8_t *)&local_7b98[272] = ((f32_lessgreater(0.0f, v159) | f32_unordered(0.0f, v159)) << 5) | v158;
            sub_143409500(a1, v5, ((uint64_t)(local_7768)), local_7a58, ((uint64_t)(local_7b98)), ((uint64_t)(((char *)((void *)v155)) + 432)), ((uint64_t)(&local_7d18)), 1, v148);
            v160 = (void *)a1->f0x198_64;
            *(uint128_t *)&local_7838[176] = *(uint128_t *)(((char *)(v160)) + 224);
            v161 = *(uint128_t *)(((char *)(v160)) + 240);
            local_7cd8 = v138;
            *(uint128_t *)&local_7838[192] = v161;
            sub_14340a190(a1, v5, ((uint64_t)(local_7768)), ((struct s_1400c8630_1 *)(local_7a58)), ((uint64_t)(local_7838)), ((uint64_t)(((char *)(v160)) + 176)), ((uint64_t)(&local_7cd8)), 1, v148);
            v162 = *(ptr_u *)&local_3c48[15184];
            if (v162 != NULL) {
                if (((uint32_t (*)(FD_ANYARGS))VCALL(v162, 1))(v162)   == 2) {
                    sub_1400ce300(((struct s_1400cb5a0_34 *)(a1->f0x2e0_64)), ((struct s_1400c8630_1 *)(local_7a58)));
                }
            }
            v163 = *(uint8_t *)&local_7dc8[112] & 4;
            sub_1400c8c10(a1, ((struct s_1400c8630_1 *)(local_7a58)), ((struct s_1400cdc90_2 *)(local_7cb8)));
            v164 = *(ptr_u *)&local_3c48[15184];
            v165 = *(uint32_u *)&local_7dc8[128];
            v1 = ((struct s_140004b40_0 *)(*(ptr_u *)&local_7dc8[104]));
            if (!(!((uint8_t)v165 == 2))) {
                v166 = *(ptr_u *)&local_7dc8[88];
                v167 = ((struct s_1415a4700_1 *)(*(ptr_u *)&local_7dc8[80]));
                if (v164 == NULL) {
                    v168 = 0;
                } else {
                    v169 = VCALL(v164, 1)(v164);
                    v168 = (uint32_t)v169 == 2;
                }
                sub_14183ae10(a1, v5, ((struct s_1400c8630_1 *)(local_7a58)), ((struct s_1400d2560_3 *)(local_7cb8)), ((uint64_t)(local_7908)), v168);
            } else {
                v166 = *(ptr_u *)&local_7dc8[88];
                v167 = ((struct s_1415a4700_1 *)(*(ptr_u *)&local_7dc8[80]));
                if ((uint8_t)v165 == 1) {
                    if (v164 == NULL) {
                        v170 = 0;
                    } else {
                        v171 = VCALL(v164, 1)(v164);
                        v170 = (uint32_t)v171 == 2;
                    }
                    sub_141602840(a1, v5, ((struct s_1400c8630_1 *)(local_7a58)), ((struct s_1400d2560_3 *)(local_7cb8)), ((uint64_t)(local_7908)), v170);
                } else {
                    if (v164 == NULL) {
                        v172 = 0;
                    } else {
                        v173 = VCALL(v164, 1)(v164);
                        v172 = (uint32_t)v173 == 2;
                    }
                    sub_1400c93d0(a1, v5, ((struct s_1400c8630_1 *)(local_7a58)), ((struct s_1400d2560_3 *)(local_7cb8)), ((uint64_t)(local_7908)), v172);
                }
            }
            a1->f0x91_8 = (a1->f0x91_8 & 0xfb) | v163;
            sub_1415a4700(a1, v167);
            *(uint32_u *)&local_7a58[68] = 0;
            v174 = *(uint64_u *)&local_7a58[72];
            if ((uint64_t)local_7a08 != v174 && v174 != 0) {
                sub_144d9c130(v174);
                v175 = v165;
            } else {
                v175 = v165;
            }
        } else {
            sub_143408d30(((struct s_140003fc0_0 *)(((char *)((void *)a1)) + 224)), ((struct s_1400155c0_1 *)(local_7cb8)), a2);
            v176 = *(uint32_u *)&local_7cb8[12];
            if (*(uint8_t *)&local_7cb8[16] == 0) {
                v178 = v176 & 0xf;
                v177 = v176 >> 4;
                v179 = *(ptr_u *)local_7cb8;
            } else {
                v178 = v176 & 0xf;
                v179 = *(ptr_u *)local_7cb8;
                v180 = *(uint32_u *)a2;
                v177 = v176 >> 4;
                v181 = v178 * 224 + (v177 * 3600 + (uint64_t)v179);
                *(uint32_u *)(v181 + 16) = v180;
                sub_142020f40(((struct s_142020f40_0 *)(v181 + 24)), (uint8_t)v180);
            }
            v182 = ((char *)(v179)) + v177 * 3600 + v178 * 224 + 24;
            *(ptr_u *)&local_7dc8[112] = v182;
            sub_143409440(a1, ((struct s_1415a46d0_1 *)(v182)));
            v183 = (struct s_143407b40_35 *)a1->f0x308_64;
            v184 = ((char *)((void *)v183)) + 336;
            v185 = ((char *)((void *)v183)) + 912;
            ((void (*)(FD_ANYARGS))sub_1400cb430)(*(uint64_u *)(*(uint64_u *)(a1->f0x28_64 + 56) + 152),   &v186);
            v187 = *(uint32_u *)&local_7dc8[128];
            local_7ce8 = v138;
            v183->f0xec_32 = v186;
            sub_142021010(((struct s_1402cac40_0 *)(a1)), v5, ((struct class_146696f80 *)(local_7768)), v183, ((uint64_t)(&local_7ce8)), v187);
            *(ptr_u *)&local_7dc8[80] = v184;
            local_7cf8 = v138;
            sub_143409500(a1, v5, ((uint64_t)(local_7768)), v183, ((uint64_t)(v184)), a1->f0x188_64, ((uint64_t)(&local_7cf8)), 0, v187);
            *(ptr_u *)&local_7dc8[96] = v185;
            local_7d08 = v138;
            sub_14340a190(a1, v5, ((uint64_t)(local_7768)), v183, ((uint64_t)(v185)), a1->f0x198_64, ((uint64_t)(&local_7d08)), 0, v187);
            local_7cf8 = v138;
            sub_143409500(a1, v5, ((uint64_t)(local_7768)), v183, ((uint64_t)(((char *)((void *)v183)) + 624)), a1->f0x188_64 + 432, ((uint64_t)(&local_7cf8)), 1, v187);
            local_7d08 = v138;
            sub_14340a190(a1, v5, ((uint64_t)(local_7768)), v183, ((uint64_t)(((char *)((void *)v183)) + 1120)), a1->f0x198_64 + 176, ((uint64_t)(&local_7d08)), 1, v187);
            v188 = *(ptr_u *)&local_3c48[15184];
            if (__builtin_expect(!!((uint8_t)v187 == 2), 0)) {
                v1 = ((struct s_140004b40_0 *)(*(ptr_u *)&local_7dc8[104]));
                if (v188 == NULL) {
                    v189 = 0;
                } else {
                    v190 = VCALL(v188, 1)(v188);
                    v189 = (uint32_t)v190 == 2;
                }
                v166 = *(ptr_u *)&local_7dc8[88];
                sub_14183ae10(a1, v5, v183, ((struct s_1400d2560_3 *)(*(uint64_u *)&local_7dc8[80])), *(uint64_u *)&local_7dc8[96], v189);
            } else {
                v1 = ((struct s_140004b40_0 *)(*(ptr_u *)&local_7dc8[104]));
                if ((uint8_t)v187 == 1) {
                    v166 = *(ptr_u *)&local_7dc8[88];
                    if (v188 == NULL) {
                        v191 = 0;
                    } else {
                        v192 = VCALL(v188, 1)(v188);
                        v191 = (uint32_t)v192 == 2;
                    }
                    sub_141602840(a1, v5, v183, ((struct s_1400d2560_3 *)(*(uint64_u *)&local_7dc8[80])), *(uint64_u *)&local_7dc8[96], v191);
                } else {
                    v166 = *(ptr_u *)&local_7dc8[88];
                    if (v188 == NULL) {
                        v193 = 0;
                    } else {
                        v194 = VCALL(v188, 1)(v188);
                        v193 = (uint32_t)v194 == 2;
                    }
                    sub_1400c93d0(a1, v5, v183, ((struct s_1400d2560_3 *)(*(uint64_u *)&local_7dc8[80])), *(uint64_u *)&local_7dc8[96], v193);
                }
            }
            sub_1415a4700(a1, ((struct s_1415a4700_1 *)(*(uint64_u *)&local_7dc8[112])));
            v175 = v187;
        }
        v195 = ((uint64_t)(class_1462e6510__vf36((struct class_1462e6510 *)a1->f0x2f8_64)));
        sub_14340aac0(a1, ((struct s_1400716e0_0 *)(*(uint64_u *)(*(uint64_u *)(v195 + ((uint64_t)*(uint8_t *)(v195 + *(uint8_t *)&g_14abc3ac0 + 192) << 3) + 16) + 32))), v175, v166);
        sub_144e2aa90(local_7768);
    }
    v196 = *(ptr_u *)&local_3c48[15184];
    if (v196 != NULL) {
        VCALL(v196, 0)(v196, 0);
    }
    return ((uint64_t)(sub_144d9dab0(v1)));
}

void sub_143408d30(struct s_143408d30_0 *a1, struct s_143408d30_1 *a2, void *a3)
{
    uint32_t v1, v3, v4, v5, v6, v8, v11, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24,
        v26, v27, v28, v29, v46, v47, v51, v63, v73, v75, v77, v79, v81, v83, v85, v87, v89, v91, v93,
        v95, v97, v99, v101;
    void *v2, *v9, *v12, *v25, *v40, *v41, *v43, *v44, *v45, *v49, *v52, *v53, *v54, *v55, *v56, *v57,
        *v58, *v59, *v61, *v62, *v64, *v65, *v66, *v67, *v68, *v69;
    uint8_t v7;
    uint128_t v10, v50;
    uint64_t v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v42, v48, v60;
    v256_t v70, v71;
    struct s_143408d30_32 *v72;
    struct s_143408d30_33 *v74;
    struct s_143408d30_34 *v76;
    struct s_143408d30_35 *v78;
    struct s_143408d30_36 *v80;
    struct s_143408d30_37 *v82;
    struct s_143408d30_38 *v84;
    struct s_143408d30_39 *v86;
    struct s_143408d30_40 *v88;
    struct s_143408d30_41 *v90;
    struct s_143408d30_42 *v92;
    struct s_143408d30_43 *v94;
    struct s_143408d30_44 *v96;
    struct s_143408d30_45 *v98;
    struct s_143408d30_46 *v100;

    for (;;) {
        v1 = a1->f0x0_32;
        v2 = (void *)a1->f0x8_64;
        if (v1 == 0) {
            v3 = 0;
            v4 = 0;
        } else {
            v6 = *(uint32_u *)a3;
            v5 = v1 - 1;
            v7 = (uint8_t)v6 & 0x7f;
            v8 = (v6 >> 7) & v5;
            for (;;) {
                v9 = ((char *)(v2)) + (uint64_t)v8 * 3600;
                v10 = *(uint128_t *)v9;
                v11 = movemask8x16(v_eq8x16(v10, v_shuffle8x16((uint128_t)v7, (uint128_t)v7, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v11 != 0) {
                    v12 = ((char *)(v9)) + 16;
                    v13 = (uint16_t)v11;
                    do {
                        v14 = ctz32(v13);
                        if (*(uint32_u *)(((char *)(v12)) + (uint64_t)v14 * 224) != v6) goto continue_143408de7;
                        v15 = v1 << 4;
                        v16 = v14 | (v8 << 4);
                        if (v16 == v15) {
                            v17 = v15;
                        } else {
                            v18 = v16;
                            do {
                                if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v2)) + (uint64_t)(v18 >> 4) * 3600 + (v18 & 0xf)))) {
                                    v17 = v18;
                                    goto L_b74;
                                }
                                v19 = v18 + 1;
                                v18 = v19;
                            } while (v15 != v18);
                            v17 = v15;
                        }
                    L_b74:
                        a2->f0x8_32 = v15;
                        a2->f0xc_32 = v17;
                        a2->f0x10_8 = 0;
                        a2->f0x0_64 = (uint64_t)v2;
                        return;
                    continue_143408de7:
                        v20 = (v13 - 1) & v13;
                        v13 = v20;
                    } while (v13 != 0);
                }
                v21 = movemask8x16(v_select8x16(v10, v_neg8x16(v10), v10) & v_ne8x16(v10, 0));
                if (v21 != 0) break;
                v8 = (v8 + 1) & v5;
            }
            v22 = a1->f0x4_32;
            if (v22 != v1 * 1392 / 100) {
                v23 = ctz32(v21);
                *(uint8_t *)(((char *)(v9)) + v23) = v7;
                a1->f0x4_32 = a1->f0x4_32 + 1;
                v24 = (v8 << 4) | v23;
                v26 = a1->f0x0_32 << 4;
                v25 = (void *)a1->f0x8_64;
                if (v24 == v26) {
                    v27 = v24;
                } else {
                    v27 = v24;
                    for (;;) {
                        if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v25)) + (uint64_t)(v27 >> 4) * 3600 + (v27 & 0xf)))) break;
                        v28 = v27 + 1;
                        if (v26 == v28) {
                            v27 = v26;
                            break;
                        }
                        v27 = v28;
                    }
                }
                a2->f0x0_64 = (uint64_t)v25;
                a2->f0x8_32 = v26;
                a2->f0xc_32 = v27;
                a2->f0x10_8 = 1;
                break;
            }
            v3 = v22;
            v4 = v1;
        }
        v29 = v3 << 1;
        v30 = mulhi_u64((uint64_t)(v29 < 17 ? 16 : v29) * 100 + 86, 0x2f149902f149903) - 1;
        v31 = (v30 >> 1) | v30;
        v32 = (v31 >> 2) | v31;
        v33 = (v32 >> 4) | v32;
        v34 = (v33 >> 8) | v33;
        v35 = ((v34 >> 16) | v34) + 1;
        v36 = (v35 >> 4) * 3600;
        v37 = sub_144d9c140(16, v36);
        a1->f0x8_64 = v37;
        a1->f0x0_32 = (uint32_t)(v35 >> 4);
        v38 = 0;
        do {
            *(uint64_u *)(v37 + v38) = 0x8080808080808080;
            *(uint64_u *)(((char *)((void *)(v37 + v38))) + 8) = 0x8080808080808080;
            v38 = v38 + 3600;
        } while (v36 != v38);
        if (v4 != 0) {
            v39 = (uint64_t)v4 * 3600 + (uint64_t)v2;
            v40 = v2;
            do {
                v41 = ((char *)(v40)) + 16;
                v42 = 0;
                do {
                    v43 = ((char *)(v40)) + v42;
                    if (sub_overflow_s8(0, *(uint8_t *)v43)) goto continue_b64;
                    v44 = (void *)a1->f0x8_64;
                    v45 = ((char *)(v41)) + v42 * 224;
                    v46 = *(uint32_u *)v45;
                    v47 = a1->f0x0_32 - 1;
                    v48 = (v46 >> 7) & v47;
                    for (;;) {
                        v49 = ((char *)(v44)) + v48 * 3600;
                        v50 = *(uint128_t *)v49;
                        v51 = movemask8x16(v_select8x16(v50, v_neg8x16(v50), v50) & v_ne8x16(v50, 0));
                        if (v51 != 0) break;
                        v48 = ((uint32_t)v48 + 1) & v47;
                    }
                    v52 = ((char *)(v45)) + 24;
                    v53 = ((char *)(v45)) + 64;
                    v54 = ((char *)(v45)) + 56;
                    v55 = ((char *)(v45)) + 8;
                    v56 = ((char *)(v45)) + 16;
                    v57 = ((char *)(v45)) + 32;
                    v58 = ((char *)(v45)) + 40;
                    v59 = ((char *)(v45)) + 48;
                    v60 = ctz32(v51);
                    v61 = ((char *)(v45)) + 72;
                    v62 = ((char *)(v45)) + 80;
                    *(uint8_t *)(((char *)(v49)) + v60) = (uint8_t)v46 & 0x7f;
                    v63 = *(uint32_u *)v45;
                    v64 = ((char *)(v45)) + 88;
                    v65 = ((char *)(v45)) + 96;
                    v66 = ((char *)(v45)) + 104;
                    v67 = ((char *)(v49)) + v60 * 224;
                    v68 = ((char *)(v45)) + 112;
                    v69 = ((char *)(v45)) + 120;
                    *(uint32_u *)(((char *)(v67)) + 16) = v63;
                    sub_14437fe50(((char *)(v67)) + 24, v55);
                    sub_14437fe50(((char *)(v67)) + 32, v56);
                    sub_14437fe50(((char *)(v67)) + 40, v52);
                    sub_14437fe50(((char *)(v67)) + 48, v57);
                    sub_14437fe50(((char *)(v67)) + 56, v58);
                    sub_14437fe50(((char *)(v67)) + 64, v59);
                    sub_14437fe50(((char *)(v67)) + 72, v54);
                    sub_14437fe50(((char *)(v67)) + 80, v53);
                    sub_14437fe50(((char *)(v67)) + 88, v61);
                    sub_14437fe50(((char *)(v67)) + 96, v62);
                    sub_14437fe50(((char *)(v67)) + 104, v64);
                    sub_14437fe50(((char *)(v67)) + 112, v65);
                    sub_14437fe50(((char *)(v67)) + 120, v66);
                    sub_14437fe50(((char *)(v67)) + 128, v68);
                    sub_14437fe50(((char *)(v67)) + 136, v69);
                    v70 = *(v256_u *)(((char *)(v45)) + 128);
                    v71 = *(v256_u *)(((char *)(v45)) + 189);
                    *(v256_u *)(((char *)(v67)) + 176) = *(v256_u *)(((char *)(v45)) + 160);
                    *(v256_u *)(((char *)(v67)) + 144) = v70;
                    *(v256_u *)(((char *)(v67)) + 205) = v71;
                    *(uint8_t *)v43 = 128;
                    v72 = ((struct s_1400189b0_35 *)(*(ptr_u *)v69));
                    if (__builtin_expect(!!(v72 != NULL), 1)) {
                        v73 = atomic_add32((uint64_t)&v72->f0x10_32, 0xffffffff);
                        if (v73 == 1) {
                            VCALL(v72, 0)(v72, 1, trunc128_256(v71), v63);
                        }
                    }
                    v74 = ((struct s_1400189b0_35 *)(*(ptr_u *)v68));
                    if (v74 != NULL) {
                        v75 = atomic_add32((uint64_t)&v74->f0x10_32, 0xffffffff);
                        if (v75 == 1) {
                            VCALL(v74, 0)(v74, 1);
                        }
                    }
                    v76 = ((struct s_1400189b0_35 *)(*(ptr_u *)v66));
                    if (v76 != NULL) {
                        v77 = atomic_add32((uint64_t)&v76->f0x10_32, 0xffffffff);
                        if (v77 == 1) {
                            VCALL(v76, 0)(v76, 1);
                        }
                    }
                    v78 = ((struct s_1400189b0_35 *)(*(ptr_u *)v65));
                    if (v78 != NULL) {
                        v79 = atomic_add32((uint64_t)&v78->f0x10_32, 0xffffffff);
                        if (v79 == 1) {
                            VCALL(v78, 0)(v78, 1);
                        }
                    }
                    v80 = ((struct s_1400189b0_35 *)(*(ptr_u *)v64));
                    if (v80 != NULL) {
                        v81 = atomic_add32((uint64_t)&v80->f0x10_32, 0xffffffff);
                        if (v81 == 1) {
                            VCALL(v80, 0)(v80, 1);
                        }
                    }
                    v82 = ((struct s_1400189b0_35 *)(*(ptr_u *)v62));
                    if (v82 != NULL) {
                        v83 = atomic_add32((uint64_t)&v82->f0x10_32, 0xffffffff);
                        if (v83 == 1) {
                            VCALL(v82, 0)(v82, 1);
                        }
                    }
                    v84 = ((struct s_1400189b0_35 *)(*(ptr_u *)v61));
                    if (v84 != NULL) {
                        v85 = atomic_add32((uint64_t)&v84->f0x10_32, 0xffffffff);
                        if (v85 == 1) {
                            VCALL(v84, 0)(v84, 1);
                        }
                    }
                    v86 = ((struct s_1400189b0_35 *)(*(ptr_u *)v53));
                    if (v86 != NULL) {
                        v87 = atomic_add32((uint64_t)&v86->f0x10_32, 0xffffffff);
                        if (v87 == 1) {
                            VCALL(v86, 0)(v86, 1);
                        }
                    }
                    v88 = ((struct s_1400189b0_35 *)(*(ptr_u *)v54));
                    if (v88 != NULL) {
                        v89 = atomic_add32((uint64_t)&v88->f0x10_32, 0xffffffff);
                        if (v89 == 1) {
                            VCALL(v88, 0)(v88, 1);
                        }
                    }
                    v90 = ((struct s_1400189b0_35 *)(*(ptr_u *)v59));
                    if (v90 != NULL) {
                        v91 = atomic_add32((uint64_t)&v90->f0x10_32, 0xffffffff);
                        if (v91 == 1) {
                            VCALL(v90, 0)(v90, 1);
                        }
                    }
                    v92 = ((struct s_1400189b0_35 *)(*(ptr_u *)v58));
                    if (v92 != NULL) {
                        v93 = atomic_add32((uint64_t)&v92->f0x10_32, 0xffffffff);
                        if (v93 == 1) {
                            VCALL(v92, 0)(v92, 1);
                        }
                    }
                    v94 = ((struct s_1400189b0_35 *)(*(ptr_u *)v57));
                    if (v94 != NULL) {
                        v95 = atomic_add32((uint64_t)&v94->f0x10_32, 0xffffffff);
                        if (v95 == 1) {
                            VCALL(v94, 0)(v94, 1);
                        }
                    }
                    v96 = ((struct s_1400189b0_35 *)(*(ptr_u *)v52));
                    if (v96 != NULL) {
                        v97 = atomic_add32((uint64_t)&v96->f0x10_32, 0xffffffff);
                        if (v97 == 1) {
                            VCALL(v96, 0)(v96, 1);
                        }
                    }
                    v98 = ((struct s_1400189b0_35 *)(*(ptr_u *)v56));
                    if (v98 != NULL) {
                        v99 = atomic_add32((uint64_t)&v98->f0x10_32, 0xffffffff);
                        if (v99 == 1) {
                            VCALL(v98, 0)(v98, 1);
                        }
                    }
                    v100 = ((struct s_1400189b0_35 *)(*(ptr_u *)v55));
                    if (v100 == NULL) goto continue_b64;
                    v101 = atomic_add32((uint64_t)&v100->f0x10_32, 0xffffffff);
                    if (v101 == 1) {
                        VCALL(v100, 0)(v100, 1);
                    }
                continue_b64:
                    v42 = v42 + 1;
                } while (v42 != 16);
                v40 = ((char *)(v40)) + 3600;
            } while ((uint64_t)v40 != v39);
        }
        if (v2 != NULL) {
            sub_144d9c130(((uint64_t)(v2)));
        }
    }
    return;
}

void sub_143409440(struct s_143409440_0 *a1, struct s_143409440_1 *a2)
{
    struct s_143409440_32 *v1;
    void *v2;

    if (__builtin_expect(!!((a2->f0xd4_8 & 1) == 0), 0)) {
        sub_1415a46d0(a1, a2);
    }
    a1->f0x284_64 = a2->f0x78_64;
    a1->f0x28c_32 = a2->f0x80_32;
    v1 = (struct s_143409440_32 *)a1->f0x188_64;
    v2 = (void *)a1->f0x198_64;
    *(uint128_u *)(((char *)((void *)v1)) + 388) = *(uint128_u *)(((char *)((void *)a2)) + 132);
    v1->f0x194_64 = a2->f0x94_64;
    *(uint128_u *)(((char *)(v2)) + 152) = *(uint128_u *)(((char *)((void *)a2)) + 180);
    *(uint128_u *)(((char *)((void *)v1)) + 820) = *(uint128_u *)(((char *)((void *)a2)) + 156);
    v1->f0x344_64 = a2->f0xac_64;
    *(uint128_u *)(((char *)(v2)) + 328) = *(uint128_u *)(((char *)((void *)a2)) + 196);
    return;
}

void sub_143409500(void *a1, struct s_143409500_1 *a2, uint64_t a3, void *a4, uint64_t a5, uint64_t a6, uint64_t a7, uint32_t a8, uint32_t a9)
{
    uint32_t v1, v3, v10, v12, v14, v42, v61, v133, v136, v141, v144;
    struct s_143409500_32 *v2;
    uint64_t v4, v6, v8, v13, v20, v32, v35, v39, v45, v113, v115, v132, v134, v137, v140, v142, v145,
        v148;
    struct s_143409500_35 *v5;
    void *v7, *v15, *v16, *v116, *v118, *v119, *v124;
    struct s_143409500_33 *v9, *v11;
    bool v17;
    struct s_143409500_39 *v18;
    uint128_t v19, v21, v22, v23, v24, v25, v26, v29, v30, v33, v34, v37, v40, v43, v44, v46, v47, v48,
        v49, v50, v51, v52, v53, v54, v55, v56, v57, v58, v59, v60, v62, v63, v64, v65, v66, v67, v68,
        v69, v70, v71, v72, v73, v74, v75, v76, v77, v78, v79, v80, v81, v82, v83, v84, v85, v86, v87,
        v88, v89, v90, v91, v92, v93, v94, v95, v96, v97, v98, v99, v100, v101, v102, v103, v104, v105,
        v106, v107, v108, v109, v110, v111, v112, v114, v117, v120, v121, v122, v123, v125, v126, v127,
        v130, v131, v139, v147;
    float v27, v28, v31, v36, v38, v41;
    struct s_143409500_41 *v128;
    struct s_143409500_42 *v129;
    struct s_143409500_44 *v135;
    struct s_143409500_46 *v138;
    struct s_143409500_48 *v143;
    struct s_143409500_50 *v146;
    uint32_t local_224;
    uint64_t local_220;
    uint8_t local_218[128];
    uint8_t local_198[64];
    uint128_t local_158;
    uint128_t local_148;
    uint128_t local_138;
    uint128_t local_128;
    uint128_t local_118;
    uint8_t local_108[16];

    v1 = a8;
    v2 = (struct s_143409500_32 *)a5;
    *(ptr_u *)&local_218[72] = a1;
    local_220 = (uint64_t)a4;
    *(uint64_u *)&local_218[88] = a3;
    v2->f0x4_32 = 0;
    v2->f0x3c_32 = 0;
    v2->f0x54_32 = 0;
    local_224 = v1 + 4;
    *(ptr_u *)&local_218[104] = ((char *)((void *)v2)) + 8;
    *(ptr_u *)&local_218[96] = ((char *)((void *)v2)) + 96;
    *(uint64_u *)&local_218[112] = 0x8000000080000000;
    *(uint64_u *)&local_218[80] = v1 + 2;
    *(uint64_u *)&local_218[120] = 0x8000000080000000;
    v3 = 0;
    do {
        if (__builtin_expect(!!(v3 == 0), 1)) {
            v4 = sub_1450128a0(((struct s_14019c3e0_33 *)(*(uint64_u *)a2->f0x3b30_64)), local_224);
            ((struct class_146698b00 *)((struct class_146698b00 *)local_218))->ctor_2(a2, (uint8_t)v4, v1);
            *(ptr_u *)local_218 = (void *)&g_14669fee0;
            v5 = ((struct s_143409500_35 *)(*(ptr_u *)(*(uint64_u *)&local_218[8] + 0x3b30)));
            v6 = (int32_t)sub_1450141d0(((struct class_1465ec0c0 *)(local_218)));
            v7 = (void *)g_14669fed0;
        } else {
            if (v3 == 1) {
                v8 = sub_1450128a0(((struct s_14019c3e0_33 *)(*(uint64_u *)a2->f0x3b30_64)), local_224);
                ((struct class_146698b00 *)((struct class_146698b00 *)local_218))->ctor_2(a2, (uint8_t)v8, v1);
                *(ptr_u *)local_218 = (void *)&g_14669fee0;
                v9 = ((struct s_14001bfc0_32 *)(*(ptr_u *)&local_218[8]));
                v10 = ((uint32_t (*)(FD_ANYARGS))VCALL(v9, 4))(v9, *(uint32_u *)(g_14669f8e0 + ((int64_t)*(int32_u *)&local_218[24] << 2)), (uint32_t)v8, v1);
                v11 = v10 != -1 ? v9 : NULL;
                v12 = v10;
                goto L_b7;
            }
            v13 = sub_1450128a0(((struct s_14019c3e0_33 *)(*(uint64_u *)a2->f0x3b30_64)), local_224);
            ((struct class_146698b00 *)((struct class_146698b00 *)local_218))->ctor_2(a2, (uint8_t)v13, v1);
            *(ptr_u *)local_218 = (void *)&g_14669fee0;
            v5 = ((struct s_143409500_35 *)(*(ptr_u *)(*(uint64_u *)&local_218[8] + 0x3b30)));
            v6 = (int32_t)sub_1450141d0(((struct class_1465ec0c0 *)(local_218)));
            v7 = (void *)&g_14669fec8;
        }
        v12 = (uint32_t)sub_14001bd40(((struct s_1400076c0_35 *)(*(uint64_u *)(v5->f0x10_64 + 128))), *(uint32_u *)(((char *)(v7)) + (v6 << 2)));
        v11 = ((struct s_14001bfc0_32 *)(*(ptr_u *)&local_218[8]));
    L_b7:
        v14 = v2->f0x4_32;
        v2->f0x4_32 = v14 + 1;
        v15 = *(ptr_u *)&local_218[104];
        v16 = ((char *)(v15)) + ((uint64_t)v14 << 4);
        *(ptr_u *)v16 = v11;
        *(uint32_u *)(((char *)(v16)) + 8) = v12;
        v17 = v3 != 2;
        if (v17) {
            v18 = (struct s_143409500_39 *)local_220;
            if ((v18->f0xe1_8 & 0x40) != 0 || v18->f0x8_64 == 0 || (a9 != 2 && (v18->f0x140_8 & 8) != 0)) {
                if (__builtin_expect(!!(v12 == (uint32_t)sub_144e05fa0(((struct class_146699e40 *)(v11->f0x8_64)))), 0)) {
                    v19 = 0;
                } else {
                    v20 = VCALL(v11, 30)(v11, v12);
                    VCALL(v11, 33)(v11, (uint32_t)v20, local_218);
                    v19 = *(uint128_t *)&local_218[16];
                }
                VCALL(v11, 17)(v11, local_218);
                v21 = *(uint128_t *)&local_218[16];
                v22 = v_fmul32x4(v_fadd32x4(v_shuffle32x4(v21, v_shuffle32x4(v21, *(uint128_u *)&local_218[32], 3, 0, 7, 4), 3, 3, 6, 4), u128(0x3f8000003f800000, 0x3f8000003f800000)), v19);
                VCALL(v11, 17)(v11, local_198, u128(0x3f8000003f800000, 0x3f8000003f800000));
                v23 = (uint32_t)v22;
                v24 = v_shuffle32x4(v22, v22, 2, 2, 6, 6);
                v25 = v_fmuladd32x4(v24, *(uint128_u *)&local_198[32], v_fmuladd32x4(v_shuffle32x4(v22, v22, 1, 1, 5, 5), *(uint128_u *)&local_198[16], v_fmuladd32x4(v_shuffle32x4(v23, v23, 0, 0, 0, 0), *(uint128_t *)local_198, *(uint128_u *)&local_198[48])));
                v26 = v_shuffle64x2(v25, v25, 1, 2);
                v27 = as_f32((uint32_t)v26) - *(float_u *)(local_220 + 184);
            } else {
                sub_144db6f00(((struct class_146696f80 *)(*(uint64_u *)&local_218[88])), local_218, *(uint32_u *)(*(uint64_u *)&local_218[72] + (*(uint64_u *)&local_218[80] << 2) + 360));
                v28 = v18->f0xe4_f32;
                v29 = *(uint128_t *)local_218;
                if (__builtin_expect(!!(v12 == (uint32_t)sub_144e05fa0(((struct class_146699e40 *)(v11->f0x8_64)))), 0)) {
                    v30 = 0;
                    v31 = v28;
                } else {
                    v32 = VCALL(v11, 30)(v11, v12);
                    VCALL(v11, 33)(v11, (uint32_t)v32, local_218);
                    v30 = *(uint128_t *)&local_218[16];
                    v31 = v18->f0xe4_f32;
                }
                v24 = v_shuffle64x2(v30, v30, 1, 2);
                v33 = v_shuffle64x2(v29, v29, 1, 2);
                v27 = f32_fma(v31, as_f32((uint32_t)v24), -(as_f32((uint32_t)v33) * v28));
            }
        } else {
            sub_144db6f00(((struct class_146696f80 *)(*(uint64_u *)&local_218[88])), local_218, *(uint32_u *)(*(uint64_u *)&local_218[72] + (*(uint64_u *)&local_218[80] << 2) + 360));
            v34 = *(uint128_t *)local_218;
            v35 = local_220 + 228;
            v36 = *(float_u *)v35;
            if (__builtin_expect(!!(v12 == (uint32_t)sub_144e05fa0(((struct class_146699e40 *)(v11->f0x8_64)))), 0)) {
                v37 = 0;
                v38 = v36;
            } else {
                v39 = VCALL(v11, 30)(v11, v12);
                VCALL(v11, 33)(v11, (uint32_t)v39, local_218);
                v37 = *(uint128_t *)&local_218[16];
                v38 = *(float_u *)v35;
            }
            v40 = v_shuffle64x2(v34, v34, 1, 2);
            v41 = f32_fma(v38, as_f32((uint32_t)v_shuffle64x2(v37, v37, 1, 2)), -(as_f32((uint32_t)v40) * v36));
            v27 = f32_max_x86(v41, 0.0f);
            v24 = insert128(v40, as_u32(v41), 0, 32);
        }
        v42 = v2->f0x3c_32;
        v2->f0x3c_32 = v42 + 1;
        *(float_u *)(((char *)((void *)v2)) + ((uint64_t)v42 << 2) + 64) = v27;
        if (__builtin_expect(!!(v12 == (uint32_t)sub_144e05fa0(((struct class_146699e40 *)(v11->f0x8_64)))), 0)) {
            v43 = u128(0x3f80000000000000, 0x0);
            v44 = 0;
        } else {
            v45 = VCALL(v11, 30)(v11, v12, v24);
            VCALL(v11, 33)(v11, (uint32_t)v45, local_218);
            v43 = *(uint128_t *)local_218;
            v44 = *(uint128_t *)&local_218[16];
        }
        v46 = v_fadd32x4(v43, v43);
        v47 = v_shuffle32x4(v43, v43, 3, 3, 7, 7);
        v48 = v_shuffle32x4(v43, v43, 1, 2, 4, 7);
        v49 = v_shuffle32x4(v43, v43, 2, 0, 5, 7);
        v50 = v_shuffle32x4(v46, v46, 1, 2, 4, 7);
        v51 = v_shuffle32x4(v46, v46, 2, 0, 5, 7);
        v52 = v_fmuladd32x4(v49, v46, v_fmul32x4(v50, v47));
        v53 = v_fmuladd32x4(v_fneg32x4(v47), v51, v_fmul32x4(v48, v46));
        v54 = v_fmuladd32x4(v_fneg32x4(v51), v49, v_fneg32x4(v_fmuladd32x4(v48, v50, u128(0xbf800000bf800000, 0xbf800000bf800000))));
        v55 = v_shuffle32x4(v52, v53, 0, 5, 2, 3);
        v56 = v_shuffle32x4(v53, v_shuffle32x4(v54, v52, 0, 5, 2, 3), 4, 5, 2, 3);
        VCALL(v11, 17)(v11, local_218, v55, v53);
        v57 = *(uint128_t *)&local_218[16];
        v58 = *(uint128_t *)&local_218[32];
        v59 = *(uint128_t *)local_218;
        v60 = *(uint128_t *)&local_218[48];
        v61 = v2->f0x54_32;
        v2->f0x54_32 = v61 + 1;
        v62 = v_fmul32x4(v_fadd32x4(v_shuffle32x4(v57, v_shuffle32x4(v58, v57, 3, 0, 7, 4), 3, 3, 4, 6), u128(0x3f8000003f800000, 0x3f8000003f800000)), v44);
        v63 = v_shuffle32x4(v_fmul32x4(v56, v56), 0, 0, 1, 2, 7);
        v64 = v_fadd32x4(v_shuffle32x4(v63, v63, 0, 2, 4, 6), v_shuffle32x4(v63, v63, 1, 3, 5, 7));
        v65 = v_fadd32x4(v_shuffle32x4(v64, v64, 0, 2, 4, 6), v_shuffle32x4(v64, v64, 1, 3, 5, 7));
        v66 = rsqrtps(v65);
        v67 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v65) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v66, v66), v65), u128(0x3f0000003f000000, 0x3f0000003f000000)), v66, v66), v65);
        v68 = rcpps(v67);
        v69 = v_select32x4(v_fcmp_oeq32x4(v67, v67 ^ *(uint128_u *)&local_218[112]), u128(0x4cbebc204cbebc20, 0x4cbebc204cbebc20), v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v67, v68, u128(0xbf800000bf800000, 0xbf800000bf800000))), v68, v68));
        v70 = v_fmul32x4(v56, v69);
        v71 = v_fmul32x4(v_shuffle32x4(v52, v_shuffle32x4(v53, v54, 0, 5, 2, 3), 4, 5, 2, 3), v69);
        v72 = v_fmul32x4(v_shuffle32x4(v54, v55, 4, 5, 2, 3), v69);
        v73 = (uint32_t)v70;
        v74 = v_fmuladd32x4(v58, v_shuffle32x4(v70, v70, 2, 2, 6, 6), v_fmuladd32x4(v57, v_shuffle32x4(v70, v70, 1, 1, 5, 5), v_fmul32x4(v59, v_shuffle32x4(v73, v73, 0, 0, 0, 0))));
        v75 = (uint32_t)v71;
        v76 = (uint32_t)v72;
        v77 = v_fmuladd32x4(v58, v_shuffle32x4(v71, v71, 2, 2, 6, 6), v_fmuladd32x4(v57, v_shuffle32x4(v71, v71, 1, 1, 5, 5), v_fmul32x4(v59, v_shuffle32x4(v75, v75, 0, 0, 0, 0))));
        v78 = (uint32_t)v62;
        v79 = v_fmuladd32x4(v58, v_shuffle32x4(v72, v72, 2, 2, 6, 6), v_fmuladd32x4(v57, v_shuffle32x4(v72, v72, 1, 1, 5, 5), v_fmul32x4(v59, v_shuffle32x4(v76, v76, 0, 0, 0, 0))));
        v80 = v_fmuladd32x4(v58, v_shuffle32x4(v62, v62, 2, 2, 6, 6), v_fmuladd32x4(v57, v_shuffle32x4(v62, v62, 1, 1, 5, 5), v_fmuladd32x4(v59, v_shuffle32x4(v78, v78, 0, 0, 0, 0), v60)));
        v81 = v_fadd32x4(v67, u128(0xbf800000bf800000, 0xbf800000bf800000));
        v82 = v_shuffle32x4(v77, v81, 0, 1, 2, 4);
        v83 = v_shuffle32x4(v79, v81, 0, 1, 2, 6);
        v84 = v_shuffle32x4(v77, v77, 1, 1, 5, 5);
        v85 = v_shuffle32x4(v83, v_shuffle32x4(v74, v77, 0, 5, 2, 3), 4, 5, 2, 3);
        v86 = v_fadd32x4(v_shuffle32x4(v85, v85, 2, 0, 5, 6), v_shuffle32x4(v85, v85, 1, 2, 4, 5));
        v87 = v_fadd32x4(v86, v_shuffle32x4(v85, v85, 0, 1, 6, 4));
        v88 = v_shuffle32x4(v_shuffle32x4(v74, v82, 4, 5, 2, 3), v79, 0, 5, 2, 3);
        v89 = v_shuffle32x4(v88, v88, 1, 2, 4, 4);
        v90 = v_fadd32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_shuffle32x4(v_fsub32x4(v85, v86), v87, 0, 1, 2, 7));
        v91 = rsqrtps(v90);
        v92 = v_shuffle32x4(v79, v79, 2, 2, 6, 6);
        v93 = v_shuffle32x4(v_shuffle32x4(v82, v79, 4, 5, 2, 3), v74, 2, 0, 5, 4);
        v94 = v_fadd32x4(v89, v93);
        v95 = v_fsub32x4(v93, v89);
        v96 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v91, v91), v90), u128(0x3f0000003f000000, 0x3f0000003f000000)), v91, v91), u128(0x3f0000003f000000, 0x3f0000003f000000));
        v97 = v_shuffle32x4(v94, v95, 4, 1, 2, 3);
        v98 = v_shuffle32x4(v94, v95, 0, 5, 2, 3);
        v99 = (uint32_t)v96;
        v100 = (uint32_t)v74;
        v101 = v_shuffle32x4(v100, v100, 0, 0, 0, 0);
        v102 = v_shuffle32x4(v80, v60, 0, 1, 2, 7);
        v103 = v_fmuladd32x4(v83, v83, v_fmuladd32x4(v82, v82, v_fmul32x4(v74, v74)));
        v104 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
        v105 = rsqrtps(v103);
        v106 = v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v104), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v104, v104);
        v107 = v_fround_rtz32x4(v_fmul32x4(v102, v106));
        v108 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v107));
        v109 = v_shuffle32x4(v_shuffle32x4(v80, v_fmuladd32x4(v_fneg32x4(v107), u128(0x4200000042000000, 0x4200000042000000), v102), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v108, v108, 0, 0, 0, 0), v60), 0, 1, 2, 7);
        v110 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v109, v109, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v111 = v_fmuladd32x4(v_shuffle64x2(v110, v110, 1, 3), 0x4200000042000000, v109);
        v112 = (uint32_t)v_fcmp_olt32x4(0, v87);
        v113 = *(uint64_u *)&local_218[96] + (uint64_t)v61 * 48;
        *(uint128_t *)v113 = v_select32x4(v_shuffle32x4(v112, v112, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v96, v96, 3, 3, 7, 7), v_shuffle32x4(v95, v90, 0, 1, 2, 7)), v_select32x4(v_fcmp_olt32x4(v101, v92) & v_fcmp_olt32x4(v84, v92), v_fmul32x4(v_shuffle32x4(v96, v96, 2, 2, 6, 6), v_shuffle32x4(v_shuffle32x4(v94, v95, 1, 0, 6, 6), v90, 0, 1, 6, 3)), v_select32x4(v_fcmp_olt32x4(v101, v84), v_fmul32x4(v_shuffle32x4(v96, v96, 1, 1, 5, 5), v_shuffle32x4(v_shuffle64x2(v98, v98, 1, 2), v90, 0, 5, 2, 3)), v_fmul32x4(v_shuffle32x4(v_shuffle32x4(v97, v97, 0, 2, 5, 4), v90, 4, 1, 2, 3), v_shuffle32x4(v99, v99, 0, 0, 0, 0)))));
        v114 = v_fround_rtz32x4(v_fmul32x4(v106, v111));
        v115 = v_truncsats32to16x4(v_ftosi_rtz32x4(v114));
        *(uint128_t *)(v113 + 16) = v_shuffle32x4(v_shuffle32x4(v111, v_fmuladd32x4(v_fneg32x4(v114), u128(0x4200000042000000, 0x4200000042000000), v111), 4, 5, 2, 3), ((uint128_t)v115 << 64) | v115, 0, 1, 2, 4);
        *(uint128_t *)(v113 + 32) = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v103) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v105, v105), v103), u128(0x3f0000003f000000, 0x3f0000003f000000)), v105, v105), v103);
        v3 = v3 + 1;
    } while (v17);
    v116 = ((char *)((void *)v2)) + 240;
    v117 = *(uint128_t *)v116;
    v118 = (void *)a7;
    v119 = (void *)a6;
    v120 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v117, v117, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    local_118 = v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v120, v120, 1, 3), v117);
    v121 = *(uint128_t *)(((char *)((void *)v2)) + 112);
    v122 = *(uint128_t *)v118;
    v123 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v121, v121, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    local_128 = v_fadd32x4(v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v123, v123, 1, 3), v121), v122);
    v124 = ((char *)(v119)) + 176;
    v125 = *(uint128_t *)v124;
    v126 = *(uint128_t *)(((char *)(v119)) + 192);
    v127 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v125, v125, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    local_138 = v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v127, v127, 1, 3), v125);
    local_158 = u128(0x3f800000, 0x0);
    local_148 = v126;
    sub_1400e2b50(((struct s_140014c20_0 *)(&local_138)), &local_148, ((struct s_140005030_32 *)(&local_128)), &local_158, ((uint64_t)(&local_118)));
    v128 = ((struct s_140051bc0_1 *)(*(ptr_u *)&local_218[72]));
    v129 = (struct s_143409500_42 *)local_220;
    v130 = v_fsub32x4(local_118, v122);
    v131 = v_fround_rtz32x4(v_fmul32x4(v106, v130));
    v132 = v_truncsats32to16x4(v_ftosi_rtz32x4(v131));
    *(uint128_t *)v116 = v_shuffle32x4(v_shuffle32x4(v130, v_fmuladd32x4(v131, u128(0xc2000000c2000000, 0xc2000000c2000000), v130), 4, 5, 2, 3), ((uint128_t)v132 << 64) | v132, 0, 1, 2, 4);
    if ((v128->f0x90_8 & 0x10) != 0) {
        if ((v129->f0x140_8 & 0x48) == 64 && (v129->f0x141_8 & 4) == 0) {
            if ((uint8_t)sub_1400ca280(v129) == 0) {
                VCALL(a2, 12)(a2, local_218, *(uint32_u *)(g_146401594 + ((uint64_t)v1 << 2)), &local_158);
                sub_1400e24b0(a2, ((struct s_1400e24b0_1 *)(v2)), ((struct s_1400e24b0_2 *)(local_218)));
            }
        }
    }
    v133 = local_224;
    *(uint128_t *)v124 = *(uint128_t *)v116;
    v134 = sub_1450128a0(((struct s_14019c3e0_33 *)(*(uint64_u *)a2->f0x3b30_64)), v133);
    ((struct class_146698b00 *)((struct class_146698b00 *)local_198))->ctor_2(a2, (uint8_t)v134, v1);
    *(ptr_u *)local_198 = (void *)&g_14669fee0;
    v135 = ((struct s_143409500_44 *)(*(ptr_u *)(*(uint64_u *)&local_198[8] + 0x3b30)));
    v136 = *(uint32_u *)(g_14669fed0 + ((int64_t)(int32_t)sub_1450141d0(((struct class_1465ec0c0 *)(local_198))) << 2));
    v137 = sub_14001bd40(((struct s_1400076c0_35 *)(*(uint64_u *)(v135->f0x10_64 + 128))), v136);
    v138 = ((struct s_14001bfc0_32 *)(*(ptr_u *)&local_198[8]));
    if ((uint32_t)v137 == (uint32_t)sub_144e05fa0(((struct class_146699e40 *)(v138->f0x8_64)))) {
        v139 = 0;
    } else {
        v140 = VCALL(v138, 30)(v138, (uint32_t)v137);
        VCALL(v138, 33)(v138, (uint32_t)v140, local_218);
        v139 = *(uint128_t *)&local_218[16];
    }
    v141 = 1 - v1;
    v142 = sub_1450128a0(((struct s_14019c3e0_33 *)(*(uint64_u *)a2->f0x3b30_64)), 5 - v1);
    ((struct class_146698b00 *)((struct class_146698b00 *)local_108))->ctor_2(a2, (uint8_t)v142, v141);
    *(ptr_u *)local_108 = (void *)&g_14669fee0;
    v143 = ((struct s_143409500_48 *)(*(ptr_u *)(*(uint64_u *)&local_108[8] + 0x3b30)));
    v144 = *(uint32_u *)(g_14669fed0 + ((int64_t)(int32_t)sub_1450141d0(((struct class_1465ec0c0 *)(local_108))) << 2));
    v145 = sub_14001bd40(((struct s_1400076c0_35 *)(*(uint64_u *)(v143->f0x10_64 + 128))), v144);
    v146 = ((struct s_14001bfc0_32 *)(*(ptr_u *)&local_108[8]));
    if ((uint32_t)v145 == (uint32_t)sub_144e05fa0(((struct class_146699e40 *)(v146->f0x8_64)))) {
        v147 = 0;
    } else {
        v148 = VCALL(v146, 30)(v146, (uint32_t)v145);
        VCALL(v146, 33)(v146, (uint32_t)v148, local_218);
        v147 = *(uint128_t *)&local_218[16];
    }
    v2->f0x110_8 = (v2->f0x110_8 & 0xbf) | (((uint8_t)(v_fcmp_olt32x4(v147, v139) >> 32) & 1) << 6);
    return;
}

void sub_14340a190(void *a1, void *a2, uint64_t a3, struct s_14340a190_3 *a4, uint64_t a5, uint64_t a6, uint64_t a7, uint32_t a8, uint32_t a9)
{
    struct s_14340a190_32 *v1;
    uint32_t v2, v14, v15, v32, v51;
    void *v3, *v4, *v11, *v17, *v103, *v107, *v108, *v113;
    uint8_t v5, v6;
    struct s_14340a190_36 *v7;
    uint64_t v8, v10, v13, v23, v27, v35, v105, v119;
    struct s_14340a190_35 *v9;
    struct s_14340a190_33 *v12;
    struct s_14340a190_39 *v16;
    float v18, v20, v22, v25;
    uint128_t v19, v21, v24, v26, v28, v29, v30, v31, v33, v34, v36, v37, v38, v39, v40, v41, v42, v43,
        v44, v45, v46, v47, v48, v49, v50, v52, v53, v54, v55, v56, v57, v58, v59, v60, v61, v62, v63,
        v64, v65, v66, v67, v68, v69, v70, v71, v72, v73, v74, v75, v76, v77, v78, v79, v80, v81, v82,
        v83, v84, v85, v86, v87, v88, v89, v90, v91, v92, v93, v94, v95, v96, v97, v98, v99, v100, v101,
        v102, v104, v106, v109, v110, v111, v112, v114, v115, v116, v117, v118;
    uint32_t local_1e4;
    uint64_t local_1e0;
    uint8_t local_1d8[112];
    uint8_t local_168[64];
    uint128_t local_128;
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;

    v1 = (struct s_14340a190_32 *)a5;
    *(ptr_u *)&local_1d8[64] = a1;
    v2 = a8;
    *(uint64_u *)&local_1d8[72] = a3;
    local_1e0 = (uint64_t)a2;
    v1->f0x4_32 = 0;
    v1->f0x2c_32 = 0;
    v1->f0x44_32 = 0;
    v3 = ((char *)((void *)v1)) + 8;
    v4 = ((char *)((void *)v1)) + 80;
    local_1e4 = v2 + 2;
    *(uint64_u *)&local_1d8[96] = 0x8000000080000000;
    *(uint64_u *)&local_1d8[104] = 0x8000000080000000;
    *(uint128_t *)&local_1d8[80] = rcpps(u128(0x4200000042000000, 0x4200000042000000));
    v5 = 1;
    do {
        v6 = v5 & 1;
        if (v6 == 0) {
            v7 = (struct s_14340a190_36 *)local_1e0;
            v8 = sub_1450128a0(((struct s_14019c3e0_33 *)(*(uint64_u *)v7->f0x3b30_64)), local_1e4);
            ((struct class_146698b00 *)((struct class_146698b00 *)local_1d8))->ctor_2(v7, (uint8_t)v8, a8);
            *(ptr_u *)local_1d8 = (void *)&g_14669bc60;
            v9 = ((struct s_14340a190_35 *)(*(ptr_u *)(*(uint64_u *)&local_1d8[8] + 0x3b30)));
            v10 = (int32_t)sub_1450141d0(((struct class_1465ec0c0 *)(local_1d8)));
            v11 = (void *)&g_14669f8d0;
        } else {
            v12 = (struct s_14340a190_33 *)local_1e0;
            v13 = sub_1450128a0(((struct s_14019c3e0_33 *)(*(uint64_u *)v12->f0x3b30_64)), local_1e4);
            ((struct class_146698b00 *)((struct class_146698b00 *)local_1d8))->ctor_2(v12, (uint8_t)v13, a8);
            *(ptr_u *)local_1d8 = (void *)&g_14669bc60;
            v9 = ((struct s_14340a190_35 *)(*(ptr_u *)(*(uint64_u *)&local_1d8[8] + 0x3b30)));
            v10 = (int32_t)sub_1450141d0(((struct class_1465ec0c0 *)(local_1d8)));
            v11 = (void *)&g_14669f8d8;
        }
        v14 = (uint32_t)sub_14001bd40(((struct s_1400076c0_35 *)(*(uint64_u *)(v9->f0x10_64 + 128))), *(uint32_u *)(((char *)(v11)) + (v10 << 2)));
        v15 = v1->f0x4_32;
        v16 = ((struct s_14001bfc0_32 *)(*(ptr_u *)&local_1d8[8]));
        v1->f0x4_32 = v15 + 1;
        v17 = ((char *)(v3)) + ((uint64_t)v15 << 4);
        *(ptr_u *)v17 = v16;
        *(uint32_u *)(((char *)(v17)) + 8) = v14;
        if ((a4->f0xe1_8 & 0x40) == 0) {
            if (a4->f0x8_64 != 0 && (a9 == 2 || (a4->f0x140_8 & 8) == 0)) {
                sub_144db6f00(((struct class_146696f80 *)(*(uint64_u *)&local_1d8[72])), local_1d8, *(uint32_u *)(*(uint64_u *)&local_1d8[64] + 376));
                v18 = a4->f0xe4_f32;
                v19 = *(uint128_t *)local_1d8;
                v20 = *(float_u *)(*(uint64_u *)(a4->f0x8_64 + 2344) + 40);
                if (v14 == (uint32_t)sub_144e05fa0(((struct class_146699e40 *)(v16->f0x8_64)))) {
                    v21 = 0;
                    v22 = v18;
                } else {
                    v23 = VCALL(v16, 30)(v16, v14);
                    VCALL(v16, 33)(v16, (uint32_t)v23, local_1d8);
                    v21 = *(uint128_t *)&local_1d8[16];
                    v22 = a4->f0xe4_f32;
                }
                v24 = v_shuffle64x2(v19, v19, 1, 2);
                v25 = f32_fma(v22, as_f32((uint32_t)v_shuffle64x2(v21, v21, 1, 2)), -f32_fma(as_f32((uint32_t)v24), v18, -v20));
                goto L_b14;
            }
        }
        if (v14 == (uint32_t)sub_144e05fa0(((struct class_146699e40 *)(v16->f0x8_64)))) {
            v26 = 0;
        } else {
            v27 = VCALL(v16, 30)(v16, v14);
            VCALL(v16, 33)(v16, (uint32_t)v27, local_1d8);
            v26 = *(uint128_t *)&local_1d8[16];
        }
        VCALL(v16, 17)(v16, local_1d8);
        v28 = *(uint128_t *)&local_1d8[16];
        v29 = v_fmul32x4(v_fadd32x4(v_shuffle32x4(v28, v_shuffle32x4(v28, *(uint128_u *)&local_1d8[32], 3, 0, 7, 4), 3, 3, 6, 4), u128(0x3f8000003f800000, 0x3f8000003f800000)), v26);
        VCALL(v16, 17)(v16, local_168, u128(0x3f8000003f800000, 0x3f8000003f800000));
        v30 = (uint32_t)v29;
        v24 = v_shuffle32x4(v29, v29, 2, 2, 6, 6);
        v31 = v_fmuladd32x4(v24, *(uint128_u *)&local_168[32], v_fmuladd32x4(v_shuffle32x4(v29, v29, 1, 1, 5, 5), *(uint128_u *)&local_168[16], v_fmuladd32x4(v_shuffle32x4(v30, v30, 0, 0, 0, 0), *(uint128_t *)local_168, *(uint128_u *)&local_168[48])));
        v25 = as_f32((uint32_t)v_shuffle64x2(v31, v31, 1, 2)) - a4->f0xb8_f32;
    L_b14:
        v32 = v1->f0x2c_32;
        v1->f0x2c_32 = v32 + 1;
        *(float_u *)(((char *)((void *)v1)) + ((uint64_t)v32 << 2) + 48) = v25;
        if (__builtin_expect(!!(v14 == (uint32_t)sub_144e05fa0(((struct class_146699e40 *)(v16->f0x8_64)))), 0)) {
            v33 = u128(0x3f80000000000000, 0x0);
            v34 = 0;
        } else {
            v35 = VCALL(v16, 30)(v16, v14, v24);
            VCALL(v16, 33)(v16, (uint32_t)v35, local_1d8);
            v33 = *(uint128_t *)local_1d8;
            v34 = *(uint128_t *)&local_1d8[16];
        }
        v36 = v_fadd32x4(v33, v33);
        v37 = v_shuffle32x4(v33, v33, 3, 3, 7, 7);
        v38 = v_shuffle32x4(v33, v33, 1, 2, 4, 7);
        v39 = v_shuffle32x4(v33, v33, 2, 0, 5, 7);
        v40 = v_shuffle32x4(v36, v36, 1, 2, 4, 7);
        v41 = v_shuffle32x4(v36, v36, 2, 0, 5, 7);
        v42 = v_fmuladd32x4(v39, v36, v_fmul32x4(v40, v37));
        v43 = v_fmuladd32x4(v_fneg32x4(v37), v41, v_fmul32x4(v38, v36));
        v44 = v_fmuladd32x4(v_fneg32x4(v41), v39, v_fneg32x4(v_fmuladd32x4(v38, v40, u128(0xbf800000bf800000, 0xbf800000bf800000))));
        v45 = v_shuffle32x4(v42, v43, 0, 5, 2, 3);
        v46 = v_shuffle32x4(v43, v_shuffle32x4(v44, v42, 0, 5, 2, 3), 4, 5, 2, 3);
        VCALL(v16, 17)(v16, local_1d8, v45, v43);
        v47 = *(uint128_t *)&local_1d8[16];
        v48 = *(uint128_t *)&local_1d8[32];
        v49 = *(uint128_t *)local_1d8;
        v50 = *(uint128_t *)&local_1d8[48];
        v51 = v1->f0x44_32;
        v1->f0x44_32 = v51 + 1;
        v52 = v_fmul32x4(v34, v_fadd32x4(v_shuffle32x4(v47, v_shuffle32x4(v48, v47, 3, 0, 7, 4), 3, 3, 4, 6), u128(0x3f8000003f800000, 0x3f8000003f800000)));
        v53 = v_shuffle32x4(v_fmul32x4(v46, v46), 0, 0, 1, 2, 7);
        v54 = v_fadd32x4(v_shuffle32x4(v53, v53, 0, 2, 4, 6), v_shuffle32x4(v53, v53, 1, 3, 5, 7));
        v55 = v_fadd32x4(v_shuffle32x4(v54, v54, 0, 2, 4, 6), v_shuffle32x4(v54, v54, 1, 3, 5, 7));
        v56 = rsqrtps(v55);
        v57 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v55) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v56, v56), v55), u128(0x3f0000003f000000, 0x3f0000003f000000)), v56, v56), v55);
        v58 = rcpps(v57);
        v59 = v_select32x4(v_fcmp_oeq32x4(v57, v57 ^ *(uint128_u *)&local_1d8[96]), u128(0x4cbebc204cbebc20, 0x4cbebc204cbebc20), v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v57, v58, u128(0xbf800000bf800000, 0xbf800000bf800000))), v58, v58));
        v60 = v_fmul32x4(v46, v59);
        v61 = v_fmul32x4(v_shuffle32x4(v42, v_shuffle32x4(v43, v44, 0, 5, 2, 3), 4, 5, 2, 3), v59);
        v62 = v_fmul32x4(v_shuffle32x4(v44, v45, 4, 5, 2, 3), v59);
        v63 = (uint32_t)v60;
        v64 = v_fmuladd32x4(v48, v_shuffle32x4(v60, v60, 2, 2, 6, 6), v_fmuladd32x4(v47, v_shuffle32x4(v60, v60, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v63, v63, 0, 0, 0, 0), v49)));
        v65 = (uint32_t)v61;
        v66 = (uint32_t)v62;
        v67 = v_fmuladd32x4(v48, v_shuffle32x4(v61, v61, 2, 2, 6, 6), v_fmuladd32x4(v47, v_shuffle32x4(v61, v61, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v65, v65, 0, 0, 0, 0), v49)));
        v68 = (uint32_t)v52;
        v69 = v_fmuladd32x4(v48, v_shuffle32x4(v62, v62, 2, 2, 6, 6), v_fmuladd32x4(v47, v_shuffle32x4(v62, v62, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v66, v66, 0, 0, 0, 0), v49)));
        v70 = v_fmuladd32x4(v48, v_shuffle32x4(v52, v52, 2, 2, 6, 6), v_fmuladd32x4(v47, v_shuffle32x4(v52, v52, 1, 1, 5, 5), v_fmuladd32x4(v49, v_shuffle32x4(v68, v68, 0, 0, 0, 0), v50)));
        v71 = v_fadd32x4(v57, u128(0xbf800000bf800000, 0xbf800000bf800000));
        v72 = v_shuffle32x4(v67, v71, 0, 1, 2, 4);
        v73 = v_shuffle32x4(v69, v71, 0, 1, 2, 6);
        v74 = v_shuffle32x4(v67, v67, 1, 1, 5, 5);
        v75 = v_shuffle32x4(v73, v_shuffle32x4(v64, v67, 0, 5, 2, 3), 4, 5, 2, 3);
        v76 = v_fadd32x4(v_shuffle32x4(v75, v75, 2, 0, 5, 6), v_shuffle32x4(v75, v75, 1, 2, 4, 5));
        v77 = v_shuffle32x4(v_shuffle32x4(v64, v72, 4, 5, 2, 3), v69, 0, 5, 2, 3);
        v78 = v_shuffle32x4(v77, v77, 1, 2, 4, 4);
        v79 = v_fadd32x4(v76, v_shuffle32x4(v75, v75, 0, 1, 6, 4));
        v80 = v_fadd32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_shuffle32x4(v_fsub32x4(v75, v76), v79, 0, 1, 2, 7));
        v81 = rsqrtps(v80);
        v82 = v_shuffle32x4(v_shuffle32x4(v72, v69, 4, 5, 2, 3), v64, 2, 0, 5, 4);
        v83 = v_fadd32x4(v82, v78);
        v84 = v_fsub32x4(v82, v78);
        v85 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v81, v81), v80), u128(0x3f0000003f000000, 0x3f0000003f000000)), v81, v81), u128(0x3f0000003f000000, 0x3f0000003f000000));
        v86 = v_shuffle32x4(v83, v84, 4, 1, 2, 3);
        v87 = v_shuffle32x4(v83, v84, 0, 5, 2, 3);
        v88 = (uint32_t)v85;
        v89 = (uint32_t)v64;
        v90 = v_shuffle32x4(v89, v89, 0, 0, 0, 0);
        v91 = v_shuffle32x4(v69, v69, 2, 2, 6, 6);
        v92 = v_shuffle32x4(v70, v50, 0, 1, 2, 7);
        v93 = *(uint128_t *)&local_1d8[80];
        v94 = v_fmuladd32x4(v73, v73, v_fmuladd32x4(v72, v72, v_fmul32x4(v64, v64)));
        v95 = rsqrtps(v94);
        v96 = v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v93), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v93, v93);
        v97 = v_fround_rtz32x4(v_fmul32x4(v92, v96));
        v98 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v97));
        v99 = v_shuffle32x4(v_shuffle32x4(v70, v_fmuladd32x4(v_fneg32x4(v97), u128(0x4200000042000000, 0x4200000042000000), v92), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v98, v98, 0, 0, 0, 0), v50), 0, 1, 2, 7);
        v100 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v99, v99, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v101 = v_fmuladd32x4(v_shuffle64x2(v100, v100, 1, 3), 0x4200000042000000, v99);
        v102 = (uint32_t)v_fcmp_olt32x4(0, v79);
        v103 = ((char *)(v4)) + (uint64_t)v51 * 48;
        *(uint128_t *)v103 = v_select32x4(v_shuffle32x4(v102, v102, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v85, v85, 3, 3, 7, 7), v_shuffle32x4(v84, v80, 0, 1, 2, 7)), v_select32x4(v_fcmp_olt32x4(v90, v91) & v_fcmp_olt32x4(v74, v91), v_fmul32x4(v_shuffle32x4(v85, v85, 2, 2, 6, 6), v_shuffle32x4(v_shuffle32x4(v83, v84, 1, 0, 6, 6), v80, 0, 1, 6, 3)), v_select32x4(v_fcmp_olt32x4(v90, v74), v_fmul32x4(v_shuffle32x4(v85, v85, 1, 1, 5, 5), v_shuffle32x4(v_shuffle64x2(v87, v87, 1, 2), v80, 0, 5, 2, 3)), v_fmul32x4(v_shuffle32x4(v88, v88, 0, 0, 0, 0), v_shuffle32x4(v_shuffle32x4(v86, v86, 0, 2, 5, 4), v80, 4, 1, 2, 3)))));
        v104 = v_fround_rtz32x4(v_fmul32x4(v96, v101));
        v105 = v_truncsats32to16x4(v_ftosi_rtz32x4(v104));
        *(uint128_t *)(((char *)(v103)) + 16) = v_shuffle32x4(v_shuffle32x4(v101, v_fmuladd32x4(v_fneg32x4(v104), u128(0x4200000042000000, 0x4200000042000000), v101), 4, 5, 2, 3), ((uint128_t)v105 << 64) | v105, 0, 1, 2, 4);
        *(uint128_t *)(((char *)(v103)) + 32) = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v94) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v95, v95), v94), u128(0x3f0000003f000000, 0x3f0000003f000000)), v95, v95), v94);
        v5 = 0;
    } while (v6 != 0);
    v106 = *(uint128_t *)(((char *)((void *)v1)) + 176);
    v107 = (void *)a7;
    v108 = (void *)a6;
    v109 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v106, v106, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    *(uint128_t *)local_1d8 = v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v109, v109, 1, 3), v106);
    v110 = *(uint128_t *)(((char *)((void *)v1)) + 96);
    v111 = *(uint128_t *)v107;
    v112 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v110, v110, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    local_f8 = v_fadd32x4(v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v112, v112, 1, 3), v110), v111);
    v113 = ((char *)(v108)) + 48;
    v114 = *(uint128_t *)v113;
    v115 = *(uint128_t *)(((char *)(v108)) + 64);
    v116 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v114, v114, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    local_108 = v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v116, v116, 1, 3), v114);
    local_128 = u128(0x3f800000, 0x0);
    local_118 = v115;
    sub_1400e2b50(((struct s_140014c20_0 *)(&local_108)), &local_118, ((struct s_140005030_32 *)(&local_f8)), &local_128, ((uint64_t)(local_1d8)));
    v117 = v_fsub32x4(*(uint128_t *)local_1d8, v111);
    v118 = v_fround_rtz32x4(v_fmul32x4(v96, v117));
    v119 = v_truncsats32to16x4(v_ftosi_rtz32x4(v118));
    *(uint128_t *)v113 = v_shuffle32x4(v_shuffle32x4(v117, v_fmuladd32x4(v118, u128(0xc2000000c2000000, 0xc2000000c2000000), v117), 4, 5, 2, 3), ((uint128_t)v119 << 64) | v119, 0, 1, 2, 4);
    return;
}

void sub_14340aac0(struct s_14340aac0_0 *a1, struct s_144f64ca0_0 *a2, uint32_t a3, void *a4)
{
    uint128_t v1, v3, v5, v9, v11, v13, v15, v19, v21, v23, v25, v27, v29, v31, v36, v40, v41, v43, v47,
        v49, v53, v57, v58, v60, v63, v67, v70, v73, v75, v79, v81, v83, v86, v88, v91, v93, v95, v97;
    uint64_t v2, v4, v6, v10, v12, v14, v16, v20, v22, v24, v26, v28, v30, v32, v37, v38, v39, v42, v44,
        v45, v48, v50, v54, v55, v56, v59, v61, v62, v64, v65, v66, v68, v69, v71, v74, v76, v80, v82,
        v84, v87, v89, v92, v94, v96, v98, v99;
    void *v7, *v17, *v33, *v51, *v77, *v90;
    struct s_14340aac0_32 *v8, *v18, *v34, *v46, *v78, *v85;
    uint32_t v35, v52;
    float v72;
    uint128_t local_e8;
    uint32_t local_cc;
    uint32_t local_c8;
    uint32_t local_c4;
    uint32_t local_c0;
    uint32_t local_bc;
    uint8_t local_b8[4];
    uint32_t local_b4;
    uint32_t local_b0;
    uint8_t local_ac[4];
    uint32_t local_a8;
    uint32_t local_a4;
    uint32_t local_a0;
    uint32_t local_9c;
    uint32_t local_98;
    uint32_t local_94;
    uint32_t local_90;
    uint32_t local_8c;
    uint32_t local_88;
    uint32_t local_84;
    uint32_t local_80;
    uint32_t local_7c;
    uint32_t local_78;
    uint32_t local_74;
    uint32_t local_70;
    uint32_t local_6c;

    if (__builtin_expect(!!(a3 == 2), 0)) {
        v1 = *(uint128_t *)(((char *)((void *)a1)) + 528);
        sub_1434050f0(&local_84, *(uint32_u *)a4, 0);
        v2 = local_84;
        local_e8 = v1;
        sub_144ff9810(a2, v2 | 0x2deefadd00000000, &local_e8, 2);
        v3 = *(uint128_t *)(((char *)((void *)a1)) + 544);
        sub_143405160(&local_88, *(uint32_u *)a4, 6);
        v4 = local_88;
        local_e8 = v3;
        sub_144f64ca0(a2, v4 | 0x2deefadd00000000, &local_e8, 2);
        v5 = *(uint128_t *)(((char *)((void *)a1)) + 560);
        sub_143405160(&local_8c, *(uint32_u *)a4, 7);
        v6 = local_8c;
        local_e8 = v5;
        sub_144f64ca0(a2, v6 | 0x2deefadd00000000, &local_e8, 2);
        v7 = (void *)a1->f0x188_64;
        v8 = (struct s_14340aac0_32 *)a1->f0x198_64;
        v9 = *(uint128_t *)(((char *)(v7)) + 208);
        sub_1434050f0(&local_c4, *(uint32_u *)a4, 1);
        v10 = local_c4;
        local_e8 = v9;
        sub_144ff9810(a2, v10 | 0x2deefadd00000000, &local_e8, 2);
        v11 = *(uint128_t *)(((char *)((void *)v8)) + 80);
        sub_1434050f0(&local_c8, *(uint32_u *)a4, 3);
        v12 = local_c8;
        local_e8 = v11;
        sub_144ff9810(a2, v12 | 0x2deefadd00000000, &local_e8, 2);
        v13 = *(uint128_t *)(((char *)((void *)v8)) + 96);
        sub_1434050f0(&local_cc, *(uint32_u *)a4, 5);
        v14 = local_cc;
        local_e8 = v13;
        sub_144ff9810(a2, v14 | 0x2deefadd00000000, &local_e8, 2);
        v15 = *(uint128_t *)(((char *)(v7)) + 224);
        sub_143405160(&local_90, *(uint32_u *)a4, 0);
        v16 = local_90;
        local_e8 = v15;
        sub_144f64ca0(a2, v16 | 0x2deefadd00000000, &local_e8, 2);
        v17 = (void *)a1->f0x188_64;
        v18 = (struct s_14340aac0_32 *)a1->f0x198_64;
        v19 = *(uint128_t *)(((char *)(v17)) + 640);
        sub_1434050f0(&local_c4, *(uint32_u *)a4, 2);
        v20 = local_c4;
        local_e8 = v19;
        sub_144ff9810(a2, v20 | 0x2deefadd00000000, &local_e8, 2);
        v21 = *(uint128_t *)(((char *)((void *)v18)) + 256);
        sub_1434050f0(&local_c8, *(uint32_u *)a4, 4);
        v22 = local_c8;
        local_e8 = v21;
        sub_144ff9810(a2, v22 | 0x2deefadd00000000, &local_e8, 2);
        v23 = *(uint128_t *)(((char *)((void *)v18)) + 272);
        sub_1434050f0(&local_cc, *(uint32_u *)a4, 6);
        v24 = local_cc;
        local_e8 = v23;
        sub_144ff9810(a2, v24 | 0x2deefadd00000000, &local_e8, 2);
        v25 = *(uint128_t *)(((char *)(v17)) + 656);
        sub_143405160(&local_90, *(uint32_u *)a4, 1);
        v26 = local_90;
        local_e8 = v25;
        sub_144f64ca0(a2, v26 | 0x2deefadd00000000, &local_e8, 2);
    } else {
        if (__builtin_expect(!!(a3 == 1), 0)) {
            v27 = *(uint128_t *)(((char *)((void *)a1)) + 528);
            sub_1434050f0(&local_78, *(uint32_u *)a4, 0);
            v28 = local_78;
            local_e8 = v27;
            sub_144ff9810(a2, v28 | 0x2deefadd00000000, &local_e8, 2);
            v29 = *(uint128_t *)(((char *)((void *)a1)) + 544);
            sub_143405160(&local_7c, *(uint32_u *)a4, 6);
            v30 = local_7c;
            local_e8 = v29;
            sub_144f64ca0(a2, v30 | 0x2deefadd00000000, &local_e8, 2);
            v31 = *(uint128_t *)(((char *)((void *)a1)) + 560);
            sub_143405160(&local_80, *(uint32_u *)a4, 7);
            v32 = local_80;
            local_e8 = v31;
            sub_144f64ca0(a2, v32 | 0x2deefadd00000000, &local_e8, 2);
            v33 = (void *)a1->f0x188_64;
            v34 = (struct s_14340aac0_32 *)a1->f0x198_64;
            v35 = *(uint32_u *)a4;
            if ((*(uint8_t *)(((char *)(v33)) + 420) & 0x20) != 0) {
                v36 = *(uint128_t *)(((char *)(v33)) + 256);
                sub_143405160(&local_a8, v35, 4);
                local_e8 = v36;
                v37 = local_a8;
                sub_144f64ca0(a2, v37 | 0x2deefadd00000000, &local_e8, 2);
                v38 = (uint64_t)local_ac;
                v39 = *(uint32_u *)a4;
                v40 = *(uint128_t *)(((char *)(v33)) + 224);
            } else {
                v41 = *(uint128_t *)(((char *)(v33)) + 208);
                sub_1434050f0(&local_b0, v35, 1);
                v42 = local_b0;
                local_e8 = v41;
                sub_144ff9810(a2, v42 | 0x2deefadd00000000, &local_e8, 2);
                v43 = *(uint128_t *)(((char *)(v33)) + 240);
                sub_143405160(&local_b4, *(uint32_u *)a4, 2);
                v44 = local_b4;
                local_e8 = v43;
                sub_144f64ca0(a2, v44 | 0x2deefadd00000000, &local_e8, 2);
                v38 = (uint64_t)local_b8;
                v39 = *(uint32_u *)a4;
                v40 = *(uint128_t *)(((char *)(v33)) + 224);
            }
            sub_143405160(((void *)(v38)), v39, 0);
            v45 = *(uint32_u *)v38;
            local_e8 = v40;
            sub_144f64ca0(a2, v45 | 0x2deefadd00000000, &local_e8, 2);
            v46 = (struct s_14340aac0_32 *)a1->f0x198_64;
            if (v46->f0x90_f32 > 0.0f) {
                v47 = *(uint128_t *)(((char *)((void *)v34)) + 80);
                sub_1434050f0(&local_bc, *(uint32_u *)a4, 3);
                v48 = local_bc;
                local_e8 = v47;
                sub_144ff9810(a2, v48 | 0x2deefadd00000000, &local_e8, 2);
                v49 = *(uint128_t *)(((char *)((void *)v34)) + 96);
                sub_1434050f0(&local_c0, *(uint32_u *)a4, 5);
                v50 = local_c0;
                local_e8 = v49;
                sub_144ff9810(a2, v50 | 0x2deefadd00000000, &local_e8, 2);
                v46 = (struct s_14340aac0_32 *)a1->f0x198_64;
            }
            v51 = (void *)a1->f0x188_64;
            v52 = *(uint32_u *)a4;
            if ((*(uint8_t *)(((char *)(v51)) + 852) & 0x20) != 0) {
                v53 = *(uint128_t *)(((char *)(v51)) + 688);
                sub_143405160(&local_a8, v52, 5);
                local_e8 = v53;
                v54 = local_a8;
                sub_144f64ca0(a2, v54 | 0x2deefadd00000000, &local_e8, 2);
                v55 = (uint64_t)local_ac;
                v56 = *(uint32_u *)a4;
                v57 = *(uint128_t *)(((char *)(v51)) + 656);
            } else {
                v58 = *(uint128_t *)(((char *)(v51)) + 640);
                sub_1434050f0(&local_b0, v52, 2);
                v59 = local_b0;
                local_e8 = v58;
                sub_144ff9810(a2, v59 | 0x2deefadd00000000, &local_e8, 2);
                v60 = *(uint128_t *)(((char *)(v51)) + 672);
                sub_143405160(&local_b4, *(uint32_u *)a4, 3);
                v61 = local_b4;
                local_e8 = v60;
                sub_144f64ca0(a2, v61 | 0x2deefadd00000000, &local_e8, 2);
                v55 = (uint64_t)local_b8;
                v56 = *(uint32_u *)a4;
                v57 = *(uint128_t *)(((char *)(v51)) + 656);
            }
            sub_143405160(((void *)(v55)), v56, 1);
            v62 = *(uint32_u *)v55;
            local_e8 = v57;
            sub_144f64ca0(a2, v62 | 0x2deefadd00000000, &local_e8, 2);
            if (!(*(float_u *)(a1->f0x198_64 + 320) > 0.0f)) {
                return;
            }
            v63 = *(uint128_t *)(((char *)((void *)v46)) + 256);
            sub_1434050f0(&local_bc, *(uint32_u *)a4, 4);
            v64 = local_bc;
            local_e8 = v63;
            sub_144ff9810(a2, v64 | 0x2deefadd00000000, &local_e8, 2);
            v65 = (uint64_t)&local_c0;
            v66 = *(uint32_u *)a4;
            v67 = *(uint128_t *)(((char *)((void *)v46)) + 272);
            v68 = (uint64_t)&local_e8;
            v69 = 0x2deefadd00000000;
        } else {
            if (__builtin_expect(!!(a3 != 0), 0)) {
                return;
            }
            v70 = *(uint128_t *)(((char *)((void *)a1)) + 528);
            sub_1434050f0(&local_6c, *(uint32_u *)a4, 0);
            v71 = local_6c;
            local_e8 = v70;
            sub_144ff9810(a2, v71 | 0x2deefadd00000000, &local_e8, 2);
            v72 = a1->f0x28c_f32 + -1.1920929e-7f;
            if (!(1e-6f >= f32_max_x86(as_f32((uint32_t)((uint128_t)as_u32(v72) ^ u128(0x8000000080000000, 0x8000000080000000))), v72))) {
                v73 = *(uint128_t *)(((char *)((void *)a1)) + 544);
                sub_143405160(&local_70, *(uint32_u *)a4, 6);
                v74 = local_70;
                local_e8 = v73;
                sub_144f64ca0(a2, v74 | 0x2deefadd00000000, &local_e8, 2);
                v75 = *(uint128_t *)(((char *)((void *)a1)) + 560);
                sub_143405160(&local_74, *(uint32_u *)a4, 7);
                v76 = local_74;
                local_e8 = v75;
                sub_144f64ca0(a2, v76 | 0x2deefadd00000000, &local_e8, 2);
            }
            v77 = (void *)a1->f0x188_64;
            v78 = (struct s_14340aac0_32 *)a1->f0x198_64;
            v79 = *(uint128_t *)(((char *)(v77)) + 208);
            sub_1434050f0(&local_94, *(uint32_u *)a4, 1);
            v80 = local_94;
            local_e8 = v79;
            sub_144ff9810(a2, v80 | 0x2deefadd00000000, &local_e8, 2);
            v81 = *(uint128_t *)(((char *)(v77)) + 224);
            sub_143405160(&local_98, *(uint32_u *)a4, 0);
            v82 = local_98;
            local_e8 = v81;
            sub_144f64ca0(a2, v82 | 0x2deefadd00000000, &local_e8, 2);
            v83 = *(uint128_t *)(((char *)(v77)) + 240);
            sub_143405160(&local_9c, *(uint32_u *)a4, 2);
            v84 = local_9c;
            local_e8 = v83;
            sub_144f64ca0(a2, v84 | 0x2deefadd00000000, &local_e8, 2);
            v85 = (struct s_14340aac0_32 *)a1->f0x198_64;
            if (v85->f0x90_f32 > 0.0f) {
                v86 = *(uint128_t *)(((char *)((void *)v78)) + 80);
                sub_1434050f0(&local_a0, *(uint32_u *)a4, 3);
                v87 = local_a0;
                local_e8 = v86;
                sub_144ff9810(a2, v87 | 0x2deefadd00000000, &local_e8, 2);
                v88 = *(uint128_t *)(((char *)((void *)v78)) + 96);
                sub_1434050f0(&local_a4, *(uint32_u *)a4, 5);
                v89 = local_a4;
                local_e8 = v88;
                sub_144ff9810(a2, v89 | 0x2deefadd00000000, &local_e8, 2);
                v85 = (struct s_14340aac0_32 *)a1->f0x198_64;
            }
            v90 = (void *)a1->f0x188_64;
            v91 = *(uint128_t *)(((char *)(v90)) + 640);
            sub_1434050f0(&local_94, *(uint32_u *)a4, 2);
            v92 = local_94;
            local_e8 = v91;
            sub_144ff9810(a2, v92 | 0x2deefadd00000000, &local_e8, 2);
            v93 = *(uint128_t *)(((char *)(v90)) + 656);
            sub_143405160(&local_98, *(uint32_u *)a4, 1);
            v94 = local_98;
            local_e8 = v93;
            sub_144f64ca0(a2, v94 | 0x2deefadd00000000, &local_e8, 2);
            v95 = *(uint128_t *)(((char *)(v90)) + 672);
            sub_143405160(&local_9c, *(uint32_u *)a4, 3);
            v96 = local_9c;
            local_e8 = v95;
            sub_144f64ca0(a2, v96 | 0x2deefadd00000000, &local_e8, 2);
            if (__builtin_expect(!!(!(*(float_u *)(a1->f0x198_64 + 320) > 0.0f)), 1)) {
                return;
            }
            v97 = *(uint128_t *)(((char *)((void *)v85)) + 256);
            sub_1434050f0(&local_a0, *(uint32_u *)a4, 4);
            v98 = local_a0;
            local_e8 = v97;
            sub_144ff9810(a2, v98 | 0x2deefadd00000000, &local_e8, 2);
            v65 = (uint64_t)&local_a4;
            v66 = *(uint32_u *)a4;
            v67 = *(uint128_t *)(((char *)((void *)v85)) + 272);
            v68 = (uint64_t)&local_e8;
            v69 = 0x2deefadd00000000;
        }
        sub_1434050f0(((void *)(v65)), v66, 6);
        v99 = *(uint32_u *)v65;
        *(uint128_t *)v68 = v67;
        sub_144ff9810(a2, v99 | v69, &local_e8, 2);
    }
    return;
}
