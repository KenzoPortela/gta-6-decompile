#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_144373620.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/streaming/streaming_1400056a0.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/audio/audio_140008c80.h"
#include "americas/src/sub_story/game/system/system_1400189b0.h"
#include "americas/src/sub_story/game/system/system_140018bd0.h"
#include "americas/src/sub_story/game/control/control_14001b2e0.h"
#include "americas/src/sub_story/game/control/control_14001b330.h"
#include "americas/src/sub_story/game/control/control_14001b840.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_1400525e0.h"
#include "americas/src/sub_story/game/renderer/renderer_140072420.h"
#include "americas/src/sub_story/game/audio/audio_1400856c0.h"
#include "americas/src/sub_story/game/network/network_140090630.h"
#include "americas/src/sub_story/game/network/network_140090e10.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/renderer/renderer_14015c7e0.h"
#include "americas/src/sub_story/game/peds/peds_1401a0620.h"
#include "americas/src/sub_story/game/task/ai_1402af490.h"
#include "americas/src/sub_story/game/renderer/renderer_140439b40.h"
#include "americas/src/sub_story/game/animation/animation_1404b0ab0.h"
#include "americas/src/sub_story/game/renderer/renderer_140cb9ac0.h"
#include "americas/src/sub_story/game/peds/peds_140de2440.h"
#include "americas/src/sub_story/game/peds/peds_140de2fc0.h"
#include "americas/src/sub_story/game/system/system_14390e240.h"
#include "americas/src/sub_story/game/task/ai_143c43f10.h"
#include "americas/src/sub_story/game/renderer/renderer_14436b3a0.h"
#include "americas/src/sub_story/game/audio/audio_14436e520.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/camera/camera_144d9e2f0.h"
#include "americas/src/sub_story/game/scene/scene_144dd1ac0.h"
#include "americas/src/sub_story/game/system/system_144df2420.h"
#include "americas/src/sub_story/game/peds/peds_144e2a0d0.h"
#include "americas/src/sub_story/game/animation/animation_144e4cd10.h"
#include "americas/src/sub_story/game/audio/audio_144ea5ef0.h"
#include "americas/src/sub_story/game/network/network_144f136d0.h"
#include "americas/src/sub_story/game/audio/audio_144f84a10.h"
#include "americas/src/sub_story/game/physics/physics_1456a6640.h"

void sub_144373620(struct s_1443736b0_0 *a1, struct s_144373710_1 *a2)
{
    uint64_t v1;
    uint8_t local_e8[24];
    uint8_t local_c8[96];

    *(uint64_u *)local_e8 = 2;
    *(ptr_u *)&local_e8[16] = local_c8;
    *(uint64_u *)local_c8 = 0x8080808080808080;
    *(uint64_u *)&local_c8[8] = 0x8080808080808080;
    *(uint64_u *)&local_c8[80] = 0x8080808080808080;
    *(uint64_u *)&local_c8[88] = 0x8080808080808080;
    sub_1443736b0(a1, ((struct s_1400056a0_0 *)(local_e8)));
    sub_144373710(((char *)((void *)a1)) + 56, a2, ((uint64_t)(local_e8)));
    sub_140de2fc0(((struct s_1400056a0_0 *)(local_e8)));
    v1 = *(uint64_u *)&local_e8[16];
    if (((v1 == 0) | ((uint64_t)local_c8 == v1)) == 0) {
        sub_144d9c130(v1);
    }
    return;
}

void sub_1443736b0(struct s_1443736b0_0 *a1, struct s_1404b14f0_0 *a2)
{
    uint32_t v1;
    void *v2;
    uint64_t v3, v4;

    sub_140004b40(((struct s_140004b40_0 *)(a1)));
    v1 = a1->f0x2c_32;
    if (v1 != 0) {
        v2 = (void *)a1->f0x30_64;
        v3 = (uint64_t)v1 << 3;
        v4 = 0;
        do {
            sub_144374870(((struct s_144374870_0 *)(*(uint64_u *)(((char *)(v2)) + v4))), a2);
            v4 = v4 + 8;
        } while (v3 != v4);
    }
    sub_144d9dab0(((struct s_140004b40_0 *)(a1))); return;
}

void sub_144373710(void *a1, struct s_144373710_1 *a2, uint64_t a3)
{
    int32_t v1;
    int64_t v2;
    void *v3, *v7, *v18, *v23, *v31, *v40, *v56, *v58, *v61, *v66, *v78, *v94, *v97, *v100, *v105, *v116,
        *v119, *v125, *v136, *v142, *v143, *v144, *v155, *v162, *v166, *v171, *v175, *v177;
    struct s_144373710_32 *v4;
    struct s_144d9e2f0_0 *v5;
    struct s_144373710_34 *v6;
    uint32_t v8, v9, v10, v19, v22, v25, v26, v27, v29, v30, v33, v34, v35, v36, v37, v38, v39, v41, v42,
        v43, v44, v60, v62, v63, v68, v70, v76, v77, v80, v87, v93, v99, v101, v102, v107, v109, v110,
        v113, v115, v117, v118, v121, v123, v124, v126, v127, v128, v130, v131, v132, v133, v134, v135,
        v137, v138, v139, v145, v146, v154, v161, v165, v167, v168, v173;
    uint64_t v11, v12, v13, v15, v16, v17, v20, v21, v45, v46, v47, v48, v49, v50, v51, v52, v53, v54,
        v55, v57, v59, v64, v65, v69, v79, v81, v82, v83, v84, v85, v86, v88, v89, v90, v91, v92, v95,
        v96, v98, v103, v104, v108, v111, v112, v122, v129, v140, v147, v148, v149, v150, v151, v152,
        v153, v156, v157, v158, v159, v160, v163, v164, v169, v170, v174;
    struct s_144373710_35 *v14;
    bool v24, v71;
    uint8_t v28, v114;
    uint128_t v32, v67, v106, v120, v172;
    struct s_144373710_36 *v72;
    struct s_144373710_37 *v73;
    struct s_144373710_39 *v74;
    struct s_144373710_40 *v75;
    struct s_144373710_43 *v141;
    struct s_144373710_45 *v176;
    uint64_t local_248;
    uint64_t local_240;
    uint64_t local_238;
    uint32_t local_230;
    uint32_t local_22c;
    uint64_t local_228;
    uint64_t local_220;
    uint64_t local_218;
    uint64_t local_210;
    uint8_t local_208[16];
    uint8_t local_1f8[24];
    uint8_t local_1d8[96];
    uint8_t local_138[24];
    uint8_t local_118[96];

    v1 = a2->f0xc_32;
    local_218 = a3;
    if (v1 < 1) {
        return;
    }
    local_220 = (uint64_t)a2;
    local_228 = (uint64_t)a1;
    v2 = 0;
    do {
        v3 = (void *)a2->f0x10_64;
        local_210 = v2;
        v4 = ((struct s_144373710_32 *)(*(ptr_u *)(((char *)(v3)) + (v2 << 3))));
        local_238 = (uint64_t)v4;
        v5 = ((struct s_1400525e0_35 *)(*(ptr_u *)(v4->f0xc0_64 + 32)));
        *(ptr_u *)&local_138[16] = local_118;
        *(uint64_u *)local_138 = 2;
        *(uint64_u *)local_118 = 0x8080808080808080;
        *(uint64_u *)&local_118[8] = 0x8080808080808080;
        *(uint64_u *)&local_118[80] = 0x8080808080808080;
        *(uint64_u *)&local_118[88] = 0x8080808080808080;
        local_248 = (uint64_t)v5;
        sub_140008c80(v5, ((struct s_140008c80_1 *)(local_208)));
        v6 = (struct s_144373710_34 *)local_218;
        v7 = (void *)v6->f0x10_64;
        v8 = v6->f0x0_32 << 4;
        if (v8 == 0) {
            v9 = 0;
        } else {
            v9 = 0;
            for (;;) {
                if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v7)) + (uint64_t)(v9 >> 4) * 80 + (v9 & 0xf)))) break;
                v10 = v9 + 1;
                if (v8 == v10) {
                    v9 = v8;
                    break;
                }
                v9 = v10;
            }
        }
        v11 = (uint64_t)v8 * 5;
        v12 = (uint64_t)(v9 >> 4) * 80 + ((uint64_t)(v9 & 0xf) << 2);
        if (__builtin_expect(!!(v12 != v11), 1)) {
            local_240 = v11 + 16;
            v13 = v12 + 16;
            do {
                v14 = ((struct s_140072420_39 *)(*(ptr_u *)&local_208[8]));
                if (__builtin_expect(!!(v14 != NULL), 1)) {
                    v15 = v14->f0x8_64;
                    v16 = v15 != 1 ? v15 + (uint64_t)v14 + 8 : 0;
                    v17 = (uint64_t)v14->f0x4_32 & 0x7fffffff;
                    if (v17 != 0) {
                        v18 = ((char *)(v7)) + v13;
                        v19 = *(uint32_u *)v18;
                        v20 = v17 << 2;
                        v21 = 0;
                        do {
                            if (*(uint32_u *)(v16 + v21) != v19) goto continue_14437386f;
                            for (;;) {
                                v22 = *(uint32_u *)local_138;
                                v23 = *(ptr_u *)&local_138[16];
                                v24 = v22 == 0;
                                if (v24) {
                                    v25 = 0;
                                } else {
                                    v26 = *(uint32_u *)v18;
                                    v27 = v22 - 1;
                                    v28 = (uint8_t)v26 & 0x7f;
                                    v29 = v26 >> 7;
                                    for (;;) {
                                        v30 = v29 & v27;
                                        v31 = ((char *)(v23)) + (uint64_t)v30 * 80;
                                        v32 = *(uint128_t *)v31;
                                        v33 = movemask8x16(v_eq8x16(v32, v_shuffle8x16((uint128_t)v28, (uint128_t)v28, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                                        if (v33 != 0) {
                                            v34 = (uint16_t)v33;
                                            do {
                                                if (*(uint32_u *)(((char *)(v31)) + ((uint64_t)ctz32(v34) << 2) + 16) == v26) goto break_b14;
                                                v35 = (v34 - 1) & v34;
                                                v34 = v35;
                                            } while (v34 != 0);
                                        }
                                        v36 = movemask8x16(v_select8x16(v32, v_neg8x16(v32), v32) & v_ne8x16(v32, 0));
                                        if (v36 == 0) goto continue_144373aa7;
                                        v37 = *(uint32_u *)&local_138[4];
                                        if (__builtin_expect(!!(v37 == v22 * 1392 / 100), 0)) {
                                            v25 = v37;
                                            break;
                                        }
                                        v38 = ctz32(v36);
                                        *(uint8_t *)(((char *)(v31)) + v38) = v28;
                                        *(uint32_u *)&local_138[4] = *(uint32_u *)&local_138[4] + 1;
                                        v39 = (v30 << 4) | v38;
                                        v40 = *(ptr_u *)&local_138[16];
                                        v41 = *(uint32_u *)local_138 << 4;
                                        if (v39 == v41) {
                                            v42 = v39;
                                        } else {
                                            v42 = v39;
                                            for (;;) {
                                                if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v40)) + (uint64_t)(v42 >> 4) * 80 + (v42 & 0xf)))) break;
                                                v43 = v42 + 1;
                                                if (v41 == v43) {
                                                    v42 = v41;
                                                    break;
                                                }
                                                v42 = v43;
                                            }
                                        }
                                        *(uint32_u *)(((char *)(v40)) + (uint64_t)(v42 >> 4) * 80 + ((uint64_t)(v42 & 0xf) << 2) + 16) = *(uint32_u *)v18;
                                        goto break_b14;
                                    continue_144373aa7:
                                        v29 = v30 + 1;
                                    }
                                }
                                v44 = v25 << 1;
                                v45 = mulhi_u64((uint64_t)(v44 < 17 ? 16 : v44) * 100 + 86, 0x2f149902f149903) - 1;
                                v46 = (v45 >> 1) | v45;
                                v47 = (v46 >> 2) | v46;
                                v48 = (v47 >> 4) | v47;
                                v49 = (v48 >> 8) | v48;
                                v50 = (v49 >> 16) | v49;
                                v51 = v50 + 1;
                                if (v50 < 47) {
                                    v52 = (uint64_t)local_118;
                                } else {
                                    v52 = sub_144d9c140(16, (v51 & 0xfffffffffffffff0) * 5);
                                }
                                *(uint64_u *)&local_138[16] = v52;
                                *(uint32_u *)local_138 = (uint32_t)(v51 >> 4);
                                v53 = (v51 & 0xfffffffffffffff0) * 5;
                                v54 = (uint64_t)v22 * 80 + (uint64_t)v23;
                                v55 = 0;
                                do {
                                    *(uint64_u *)(v52 + v55) = 0x8080808080808080;
                                    *(uint64_u *)(((char *)((void *)(v52 + v55))) + 8) = 0x8080808080808080;
                                    v55 = v55 + 80;
                                } while (v53 != v55);
                                if (!v24) {
                                    v56 = v23;
                                    do {
                                        v57 = 0;
                                        do {
                                            v58 = ((char *)(v56)) + v57;
                                            if (sub_overflow_s8(0, *(uint8_t *)v58)) goto continue_b33;
                                            v59 = (uint64_t)v56 + (v57 << 2) + 16;
                                            v60 = *(uint32_u *)v59;
                                            v62 = *(uint32_u *)local_138 - 1;
                                            v61 = *(ptr_u *)&local_138[16];
                                            v63 = (v60 >> 7) & v62;
                                            v64 = v63 * 80;
                                            v65 = v63;
                                            for (;;) {
                                                v66 = ((char *)(v61)) + v64;
                                                v67 = *(uint128_t *)v66;
                                                v68 = movemask8x16(v_select8x16(v67, v_neg8x16(v67), v67) & v_ne8x16(v67, 0));
                                                if (v68 != 0) break;
                                                v65 = ((uint32_t)v65 + 1) & v62;
                                                v64 = v65 * 80;
                                            }
                                            v69 = ctz32(v68);
                                            *(uint8_t *)(((char *)(v66)) + v69) = (uint8_t)v60 & 0x7f;
                                            *(uint32_u *)(((char *)(v66)) + (v69 << 2) + 16) = *(uint32_u *)v59;
                                            *(uint8_t *)v58 = 128;
                                        continue_b33:
                                            v57 = v57 + 1;
                                        } while (v57 != 16);
                                        v56 = ((char *)(v56)) + 80;
                                    } while ((uint64_t)v56 != v54);
                                }
                                if (((v23 == NULL) | ((void *)local_118 == v23)) == 0) {
                                    sub_144d9c130(((uint64_t)(v23)));
                                }
                            }
                        continue_14437386f:
                            v21 = v21 + 4;
                        } while (v20 != v21);
                    }
                }
            break_b14:
                if (v9 == v8) {
                    v70 = v8;
                    goto continue_b52;
                }
                v70 = v9 + 1;
                for (;;) {
                    v71 = v70 == v8;
                    if (v70 >= v8) {
                        if (v71) break;
                    } else if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v7)) + (uint64_t)(v70 >> 4) * 80 + (v70 & 0xf)))) goto continue_b52;
                    v70 = v70 + 1;
                }
                v70 = v8;
            continue_b52:
                v13 = (uint64_t)(v70 >> 4) * 80 + ((uint64_t)(v70 & 0xf) << 2) + 16;
                v9 = v70;
            } while (v13 != local_240);
        }
        v72 = (struct s_144373710_36 *)local_228;
        if (*(uint32_u *)&local_138[4] != 0) {
            v73 = (struct s_144373710_37 *)local_248;
            *(uint64_u *)local_208 = 0;
            *(ptr_u *)&local_1f8[16] = local_1d8;
            *(uint64_u *)local_1f8 = 2;
            *(uint64_u *)local_1d8 = 0x8080808080808080;
            *(uint64_u *)&local_1d8[8] = 0x8080808080808080;
            *(uint64_u *)&local_1d8[80] = 0x8080808080808080;
            *(uint64_u *)&local_1d8[88] = 0x8080808080808080;
            sub_144e4e0f0(((struct s_144dd1d70_32 *)(*(uint64_u *)(v73->f0x30_64 + 16))));
            v74 = ((struct s_1400193b0_32 *)(*(ptr_u *)local_208));
            if (__builtin_expect(!!(v74 != NULL), 0)) {
                sub_144dd1d70(((struct s_1403b4f50_33 *)(v74->f0x30_64)));
            }
            v75 = (struct s_144373710_40 *)local_238;
            *(uint64_u *)local_208 = local_248;
            *(uint32_u *)&local_208[8] = *(uint32_u *)(v75->f0xc0_64 + 48);
            *(uint32_u *)&local_208[12] = *(uint32_u *)(v75->f0x8_64 + 16);
            sub_140de2fc0(((struct s_1400056a0_0 *)(local_1f8)));
            v76 = *(uint32_u *)local_138;
            v77 = *(uint32_u *)&local_138[4];
            if ((((v76 & 0xfffffff) == 2) & (v77 != 0)) != 1) {
                *(uint32_u *)local_1f8 = v76;
                *(uint32_u *)&local_1f8[4] = v77;
                *(uint64_u *)local_138 = 0;
                v78 = *(ptr_u *)&local_1f8[16];
                if (((v78 == NULL) | ((void *)local_1d8 == v78)) == 0) {
                    sub_144d9c130(((uint64_t)(v78)));
                }
                *(ptr_u *)&local_1f8[16] = local_1d8;
                v79 = *(uint64_u *)&local_138[16];
                if ((uint64_t)local_118 != v79) {
                    *(uint64_u *)&local_1f8[16] = v79;
                    *(ptr_u *)&local_138[16] = local_118;
                    v79 = (uint64_t)local_118;
                }
                *(uint32_u *)local_138 = 2;
                *(uint64_u *)v79 = 0x8080808080808080;
                *(uint64_u *)(((char *)((void *)v79)) + 8) = 0x8080808080808080;
                *(uint64_u *)(v79 + 80) = 0x8080808080808080;
                *(uint64_u *)(((char *)((void *)(v79 + 80))) + 8) = 0x8080808080808080;
            } else {
                if (v77 < 14) {
                    v80 = 1;
                } else {
                    v81 = mulhi_u64((uint64_t)v77 * 100 + 86, 0x2f149902f149903) - 1;
                    v82 = (v81 >> 1) | v81;
                    v83 = (v82 >> 2) | v82;
                    v84 = (v83 >> 4) | v83;
                    v85 = (v84 >> 8) | v84;
                    v86 = (v85 >> 16) | v85;
                    v80 = (((v86 >> 32) | v86) + 1) >> 4;
                }
                v87 = *(uint32_u *)local_1f8;
                v88 = *(uint64_u *)&local_1f8[16];
                if (__builtin_expect(!!(v87 >= v80), 0)) {
                    v80 = v87;
                } else {
                    if (((v88 == 0) | ((uint64_t)local_1d8 == v88)) == 0) {
                        sub_144d9c130(v88);
                    }
                    *(ptr_u *)&local_1f8[16] = local_1d8;
                    *(uint32_u *)local_1f8 = 2;
                    if (v80 < 3) {
                        v88 = (uint64_t)local_1d8;
                    } else {
                        v89 = v80;
                        v88 = sub_144d9c140(16, (v89 << 4) + (v89 << 6));
                        *(uint64_u *)&local_1f8[16] = v88;
                        if (__builtin_expect(!!(v88 == 0), 0)) {
                            *(ptr_u *)&local_1f8[16] = local_1d8;
                            v88 = (uint64_t)local_1d8;
                        }
                    }
                    *(uint32_u *)local_1f8 = v80;
                }
                v90 = v80;
                v91 = (v90 << 4) + (v90 << 6);
                v92 = 0;
                do {
                    *(uint64_u *)(v88 + v92) = 0x8080808080808080;
                    *(uint64_u *)(((char *)((void *)(v88 + v92))) + 8) = 0x8080808080808080;
                    v92 = v92 + 80;
                } while (v91 != v92);
                v93 = *(uint32_u *)local_138;
                if (v93 != 0) {
                    v94 = *(ptr_u *)&local_138[16];
                    v95 = (uint64_t)v93 * 80 + (uint64_t)v94;
                    do {
                        v96 = 0;
                        do {
                            v97 = ((char *)(v94)) + v96;
                            if (sub_overflow_s8(0, *(uint8_t *)v97)) goto continue_b75;
                            v98 = (uint64_t)v94 + (v96 << 2) + 16;
                            v99 = *(uint32_u *)v98;
                            v101 = *(uint32_u *)local_1f8 - 1;
                            v100 = *(ptr_u *)&local_1f8[16];
                            v102 = (v99 >> 7) & v101;
                            v103 = v102 * 80;
                            v104 = v102;
                            for (;;) {
                                v105 = ((char *)(v100)) + v103;
                                v106 = *(uint128_t *)v105;
                                v107 = movemask8x16(v_select8x16(v106, v_neg8x16(v106), v106) & v_ne8x16(v106, 0));
                                if (v107 != 0) break;
                                v104 = ((uint32_t)v104 + 1) & v101;
                                v103 = v104 * 80;
                            }
                            v108 = ctz32(v107);
                            *(uint8_t *)(((char *)(v105)) + v108) = (uint8_t)v99 & 0x7f;
                            *(uint32_u *)(((char *)(v105)) + (v108 << 2) + 16) = *(uint32_u *)v98;
                            *(uint8_t *)v97 = 128;
                        continue_b75:
                            v96 = v96 + 1;
                        } while (v96 != 16);
                        v94 = ((char *)(v94)) + 80;
                    } while ((uint64_t)v94 != v95);
                }
                *(uint32_u *)&local_138[4] = 0;
                v109 = *(uint32_u *)&local_138[4];
                *(uint32_u *)&local_1f8[4] = v109;
            }
            v110 = *(uint32_u *)(v75->f0xc0_64 + 48);
            v111 = ((local_248 + 0x651e95c4d06fbfb1) ^ v110) * 0x9ddfea08eb382d69;
            v112 = ((v111 >> 47) ^ (v110 ^ v111)) * 0x9ddfea08eb382d69;
            v113 = ((v112 >> 47) ^ v112) * 0x9ddfea08eb382d69;
            v114 = (uint8_t)v113 & 0x7f;
            local_238 = v113 >> 7;
            local_230 = ((uint64_t)v113 & 0xffffffffffffff00) | v114;
            for (;;) {
                v115 = v72->f0x0_32;
                if (v115 != 0) {
                    v116 = (void *)v72->f0x8_64;
                    v117 = v115 - 1;
                    v118 = (uint32_t)local_238 & v117;
                    local_22c = v117;
                    for (;;) {
                        v119 = ((char *)(v116)) + (uint64_t)v118 * 3600;
                        v120 = *(uint128_t *)v119;
                        local_240 = (uint64_t)v119;
                        v121 = movemask8x16(v_eq8x16(v120, v_shuffle8x16((uint128_t)v114, (uint128_t)v114, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                        if (v121 != 0) {
                            v122 = local_240 + 16;
                            v123 = (uint16_t)v121;
                            do {
                                v124 = ctz32(v123);
                                v125 = (void *)(v122 + (uint64_t)v124 * 224);
                                if ((uint8_t)sub_144ea5ef0(*(uint64_u *)v125, *(uint32_u *)(((char *)(v125)) + 8), ((void *)(local_248)), v110) == 0) goto continue_144373f50;
                                v126 = v115 << 4;
                                v127 = v124 | (v118 << 4);
                                if (v127 == v126) goto break_b126;
                                v128 = v126 - 1;
                                v129 = v127;
                                for (;;) {
                                    if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v116)) + (uint64_t)((uint32_t)v129 >> 4) * 3600 + ((uint32_t)v129 & 0xf)))) goto break_b126;
                                    if (v128 == (uint32_t)v129) goto break_b126;
                                    v129 = (uint32_t)(v129 + 1);
                                }
                            continue_144373f50:
                                v130 = (v123 - 1) & v123;
                                v123 = v130;
                            } while (v123 != 0);
                        }
                        v131 = movemask8x16(v_select8x16(v120, v_neg8x16(v120), v120) & v_ne8x16(v120, 0));
                        if (v131 != 0) break;
                        v118 = (v118 + 1) & local_22c;
                    }
                    v72 = (struct s_144373710_36 *)local_228;
                    v132 = v72->f0x4_32;
                    if (v132 == v115 * 1392 / 100) {
                        v133 = v132;
                        goto continue_b95;
                    }
                    v134 = ctz32(v131);
                    v135 = (v118 << 4) | v134;
                    *(uint8_t *)(local_240 + v134) = local_230;
                    v136 = (void *)v72->f0x8_64;
                    v72->f0x4_32 = v72->f0x4_32 + 1;
                    v137 = v72->f0x0_32 << 4;
                    if (v135 == v137) {
                        v138 = v135;
                    } else {
                        v138 = v135;
                        for (;;) {
                            if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v136)) + (uint64_t)(v138 >> 4) * 3600 + (v138 & 0xf)))) break;
                            v139 = v138 + 1;
                            if (v137 == v139) {
                                v138 = v137;
                                break;
                            }
                            v138 = v139;
                        }
                    }
                    v140 = (uint64_t)(v138 & 0xf) * 224 + ((uint64_t)v136 + (uint64_t)(v138 >> 4) * 3600);
                    *(uint64_u *)(v140 + 16) = local_248;
                    *(uint32_u *)(v140 + 24) = v110;
                    v141 = ((struct s_144373710_43 *)(*(ptr_u *)local_208));
                    *(ptr_u *)(v140 + 32) = v141;
                    if (v141 != NULL) {
                        sub_144e4e0f0(((struct s_144dd1d70_32 *)(*(uint64_u *)(v141->f0x30_64 + 16))));
                    }
                    v142 = (void *)(v140 + 80);
                    *(uint64_u *)(v140 + 40) = *(uint64_u *)&local_208[8];
                    v143 = (void *)(v140 + 64);
                    *(ptr_u *)v143 = v142;
                    v144 = (void *)(v140 + 48);
                    *(uint64_u *)v144 = 2;
                    *(uint64_u *)v142 = 0x8080808080808080;
                    *(uint64_u *)(((char *)(v142)) + 8) = 0x8080808080808080;
                    *(uint64_u *)(v140 + 160) = 0x8080808080808080;
                    *(uint64_u *)(((char *)((void *)(v140 + 160))) + 8) = 0x8080808080808080;
                    v145 = *(uint32_u *)&local_1f8[4];
                    if (v145 < 28) {
                        v146 = v145;
                    } else {
                        v147 = mulhi_u64((uint64_t)v145 * 100 + 86, 0x2f149902f149903) - 1;
                        v148 = (v147 >> 1) | v147;
                        v149 = (v148 >> 2) | v148;
                        v150 = (v149 >> 4) | v149;
                        v151 = (v150 >> 8) | v150;
                        v152 = (v151 >> 16) | v151;
                        v153 = (v152 >> 32) | v152;
                        if (v153 < 47) {
                            v154 = 2;
                            v155 = v142;
                        } else {
                            v156 = v153 + 1;
                            *(ptr_u *)v143 = v142;
                            *(uint32_u *)v144 = 2;
                            v154 = v156 >> 4;
                            v157 = (uint32_t)(v156 >> 4);
                            v155 = (void *)sub_144d9c140(16, (v157 << 4) + (v157 << 6));
                            if (__builtin_expect(!!(v155 == NULL), 0)) {
                                v155 = v142;
                            }
                            *(ptr_u *)v143 = v155;
                            *(uint32_u *)v144 = (uint32_t)(v156 >> 4);
                        }
                        v158 = v154;
                        v159 = (v158 << 4) + (v158 << 6);
                        v160 = 0;
                        do {
                            *(uint64_u *)(((char *)(v155)) + v160) = 0x8080808080808080;
                            *(uint64_u *)(((char *)(v155)) + v160 + 8) = 0x8080808080808080;
                            v160 = v160 + 80;
                        } while (v159 != v160);
                        v146 = *(uint32_u *)&local_1f8[4];
                    }
                    if (v146 == 0) {
                        v161 = 0;
                    } else {
                        v162 = *(ptr_u *)&local_1f8[16];
                        do {
                            v163 = 0;
                            do {
                                if (sub_overflow_s8(0, *(uint8_t *)(((char *)(v162)) + v163))) goto continue_b121;
                                v164 = (uint64_t)v162 + (v163 << 2) + 16;
                                v165 = *(uint32_u *)v164;
                                v167 = *(uint32_u *)v144 - 1;
                                v166 = *(ptr_u *)v143;
                                v168 = (v165 >> 7) & v167;
                                v169 = v168 * 80;
                                v170 = v168;
                                for (;;) {
                                    v171 = ((char *)(v166)) + v169;
                                    v172 = *(uint128_t *)v171;
                                    v173 = movemask8x16(v_select8x16(v172, v_neg8x16(v172), v172) & v_ne8x16(v172, 0));
                                    if (v173 != 0) break;
                                    v170 = ((uint32_t)v170 + 1) & v167;
                                    v169 = v170 * 80;
                                }
                                v174 = ctz32(v173);
                                *(uint8_t *)(((char *)(v171)) + v174) = (uint8_t)v165 & 0x7f;
                                *(uint32_u *)(((char *)(v171)) + (v174 << 2) + 16) = *(uint32_u *)v164;
                                v146 = v146 - 1;
                            continue_b121:
                                v163 = v163 + 1;
                            } while (v163 != 16);
                            v162 = ((char *)(v162)) + 80;
                        } while (v146 != 0);
                        v161 = *(uint32_u *)&local_1f8[4];
                    }
                    *(uint32_u *)(v140 + 52) = v161;
                    break;
                }
                v133 = 0;
            continue_b95:
                sub_1443742f0(v72, v133 << 1);
            }
        break_b126:
            sub_140de2fc0(((struct s_1400056a0_0 *)(local_1f8)));
            v175 = *(ptr_u *)&local_1f8[16];
            if (((v175 == NULL) | ((void *)local_1d8 == v175)) == 0) {
                sub_144d9c130(((uint64_t)(v175)));
            }
            *(uint64_u *)&local_1f8[16] = 0;
            v176 = ((struct s_1400193b0_32 *)(*(ptr_u *)local_208));
            if (v176 != NULL) {
                sub_144dd1d70(((struct s_1403b4f50_33 *)(v176->f0x30_64)));
            }
        }
        sub_140de2fc0(((struct s_1400056a0_0 *)(local_138)));
        v177 = *(ptr_u *)&local_138[16];
        if (((v177 == NULL) | ((void *)local_118 == v177)) == 0) {
            sub_144d9c130(((uint64_t)(v177)));
        }
        a2 = (struct s_144373710_1 *)local_220;
        v2 = local_210 + 1;
    } while (v2 < (int32_t)a2->f0xc_32);
    return;
}

void sub_1443742f0(struct s_1443742f0_0 *a1, uint32_t a2)
{
    void *v1, *v14, *v15, *v17, *v18, *v19, *v30, *v31, *v32, *v33, *v34, *v35, *v37, *v39, *v40, *v50,
        *v54, *v57, *v60, *v65, *v69, *v70, *v74, *v75, *v76, *v77, *v78, *v79, *v80, *v81, *v82, *v83,
        *v84, *v85, *v86, *v87, *v88, *v89;
    int32_t v2, v23, v25, v28, v36, v38, v53, v59, v61, v62, v67, v71;
    uint64_t v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v16, v20, v21, v22, v26, v29, v41, v42, v43,
        v44, v45, v46, v47, v48, v49, v51, v52, v55, v56, v58, v63, v64, v68, v72, v73;
    uint8_t v24;
    uint128_t v27, v66;
    struct s_1443742f0_32 *v90;

    v1 = (void *)a1->f0x8_64;
    v2 = a1->f0x0_32;
    v3 = mulhi_u64((uint64_t)(a2 > 16 ? a2 : 16) * 100 + 86, 0x2f149902f149903) - 1;
    v4 = (v3 >> 1) | v3;
    v5 = (v4 >> 2) | v4;
    v6 = (v5 >> 4) | v5;
    v7 = (v6 >> 8) | v6;
    v8 = (v7 >> 16) | v7;
    v9 = ((v8 >> 32) | v8) + 1;
    v10 = (v9 >> 4) * 3600;
    v11 = sub_144d9c140(16, v10);
    a1->f0x8_64 = v11;
    a1->f0x0_32 = (uint32_t)(v9 >> 4);
    v12 = 0;
    do {
        *(uint64_u *)(v11 + v12) = 0x8080808080808080;
        *(uint64_u *)(((char *)((void *)(v11 + v12))) + 8) = 0x8080808080808080;
        v12 = v12 + 3600;
    } while (v10 != v12);
    if (v2 == 0) {
        if (v1 == NULL) {
            return;
        }
        sub_144d9c130(((uint64_t)(v1))); return;
    }
    v13 = (uint64_t)v2 * 3600 + (uint64_t)v1;
    v14 = v1;
    do {
        v15 = ((char *)(v14)) + 16;
        v16 = 0;
        do {
            v17 = ((char *)(v14)) + v16;
            if (sub_overflow_s8(0, *(uint8_t *)v17)) goto continue_b6;
            v18 = ((char *)(v15)) + v16 * 224;
            v19 = ((char *)(v18)) + 64;
            v20 = *(uint32_u *)(((char *)(v18)) + 8);
            v21 = ((*(uint64_u *)v18 + 0x651e95c4d06fbfb1) ^ v20) * 0x9ddfea08eb382d69;
            v22 = ((v21 >> 47) ^ (v20 ^ v21)) * 0x9ddfea08eb382d69;
            v23 = ((v22 >> 47) ^ v22) * 0x9ddfea08eb382d69;
            v25 = (a1->f0x0_32 - 1) & (v23 >> 7);
            v24 = (uint8_t)v23 & 0x7f;
            do {
                v26 = a1->f0x8_64 + (uint64_t)v25 * 3600;
                v27 = *(uint128_t *)v26;
                v28 = movemask8x16(v_select8x16(v27, v_neg8x16(v27), v27) & v_ne8x16(v27, 0));
                if (v28 == 0) goto continue_b71;
                v29 = ctz32(v28);
                *(uint8_t *)(v26 + v29) = v24;
                v30 = (void *)(v26 + v29 * 224);
                v31 = ((char *)(v30)) + 80;
                *(uint128_t *)(((char *)(v30)) + 16) = *(uint128_t *)v18;
                v32 = ((char *)(v18)) + 16;
                *(uint64_u *)(((char *)(v30)) + 32) = *(uint64_u *)v32;
                *(uint64_u *)v32 = 0;
                *(uint64_u *)(((char *)(v30)) + 40) = *(uint64_u *)(((char *)(v18)) + 24);
                v33 = ((char *)(v30)) + 64;
                *(ptr_u *)v33 = v31;
                v34 = ((char *)(v30)) + 48;
                *(uint64_u *)v34 = 2;
                *(uint64_u *)v31 = 0x8080808080808080;
                *(uint64_u *)(((char *)(v31)) + 8) = 0x8080808080808080;
                *(uint64_u *)(((char *)(v30)) + 160) = 0x8080808080808080;
                *(uint64_u *)(((char *)(v30)) + 168) = 0x8080808080808080;
                v35 = ((char *)(v18)) + 32;
                v36 = *(uint32_u *)v35;
                v37 = ((char *)(v18)) + 36;
                v38 = *(uint32_u *)v37;
                if ((((v36 & 0xfffffff) == 2) & (v38 != 0)) != 1) {
                    *(uint32_u *)v34 = v36;
                    *(uint32_u *)(((char *)(v30)) + 52) = v38;
                    *(uint32_u *)v37 = 0;
                    v39 = ((char *)(v18)) + 48;
                    v40 = *(ptr_u *)v39;
                    if (v19 != v40) {
                        *(ptr_u *)v33 = v40;
                        *(ptr_u *)v39 = v19;
                        v40 = v19;
                    }
                    *(uint32_u *)v35 = 2;
                    *(uint64_u *)v40 = 0x8080808080808080;
                    *(uint64_u *)(((char *)(v40)) + 8) = 0x8080808080808080;
                    *(uint64_u *)(((char *)(v40)) + 80) = 0x8080808080808080;
                    *(uint64_u *)(((char *)(v40)) + 88) = 0x8080808080808080;
                } else {
                    if (v38 < 14) {
                        v41 = 2;
                    } else {
                        v42 = mulhi_u64((uint64_t)v38 * 100 + 86, 0x2f149902f149903) - 1;
                        v43 = (v42 >> 1) | v42;
                        v44 = (v43 >> 2) | v43;
                        v45 = (v44 >> 4) | v44;
                        v46 = (v45 >> 8) | v45;
                        v47 = (v46 >> 16) | v46;
                        v48 = (v47 >> 32) | v47;
                        if (v48 < 47) {
                            v41 = 2;
                        } else {
                            v49 = v48 + 1;
                            v41 = v49 >> 4;
                            v50 = (void *)sub_144d9c140(16, (v49 & 0xfffffffffffffff0) * 5);
                            if (v50 == NULL) {
                                v50 = v31;
                            }
                            *(ptr_u *)v33 = v50;
                            *(uint32_u *)v34 = (uint32_t)(v49 >> 4);
                            v31 = v50;
                        }
                    }
                    v51 = (v41 << 4) + (v41 << 6);
                    v52 = 0;
                    do {
                        *(uint64_u *)(((char *)(v31)) + v52) = 0x8080808080808080;
                        *(uint64_u *)(((char *)(v31)) + v52 + 8) = 0x8080808080808080;
                        v52 = v52 + 80;
                    } while (v51 != v52);
                    v53 = *(uint32_u *)v35;
                    if (v53 != 0) {
                        v54 = *(ptr_u *)(((char *)(v18)) + 48);
                        v55 = (uint64_t)v53 * 80 + (uint64_t)v54;
                        do {
                            v56 = 0;
                            do {
                                v57 = ((char *)(v54)) + v56;
                                if (sub_overflow_s8(0, *(uint8_t *)v57)) goto continue_b25;
                                v58 = (uint64_t)v54 + (v56 << 2) + 16;
                                v59 = *(uint32_u *)v58;
                                v61 = *(uint32_u *)v34 - 1;
                                v60 = *(ptr_u *)v33;
                                v62 = (v59 >> 7) & v61;
                                v63 = v62 * 80;
                                v64 = v62;
                                for (;;) {
                                    v65 = ((char *)(v60)) + v63;
                                    v66 = *(uint128_t *)v65;
                                    v67 = movemask8x16(v_select8x16(v66, v_neg8x16(v66), v66) & v_ne8x16(v66, 0));
                                    if (v67 != 0) break;
                                    v64 = ((uint32_t)v64 + 1) & v61;
                                    v63 = v64 * 80;
                                }
                                v68 = ctz32(v67);
                                *(uint8_t *)(((char *)(v65)) + v68) = (uint8_t)v59 & 0x7f;
                                *(uint32_u *)(((char *)(v65)) + (v68 << 2) + 16) = *(uint32_u *)v58;
                                *(uint8_t *)v57 = 128;
                            continue_b25:
                                v56 = v56 + 1;
                            } while (v56 != 16);
                            v54 = ((char *)(v54)) + 80;
                        } while ((uint64_t)v54 != v55);
                    }
                    *(uint32_u *)(((char *)(v30)) + 52) = *(uint32_u *)v37;
                    *(uint32_u *)v37 = 0;
                }
                *(uint8_t *)v17 = 128;
                v69 = ((char *)(v18)) + 48;
                v70 = *(ptr_u *)v69;
                v71 = *(uint32_u *)v35;
                if (v71 != 0) {
                    v72 = ((uint64_t)v71 << 4) + ((uint64_t)v71 << 6);
                    v73 = 0;
                    do {
                        v74 = ((char *)(v70)) + v73;
                        if (!sub_overflow_s8(0, *(uint8_t *)v74)) {
                            *(uint8_t *)v74 = 128;
                        }
                        v75 = ((char *)(v74)) + 1;
                        if (!sub_overflow_s8(0, *(uint8_t *)v75)) {
                            *(uint8_t *)v75 = 128;
                        }
                        v76 = ((char *)(v74)) + 2;
                        if (!sub_overflow_s8(0, *(uint8_t *)v76)) {
                            *(uint8_t *)v76 = 128;
                        }
                        v77 = ((char *)(v74)) + 3;
                        if (!sub_overflow_s8(0, *(uint8_t *)v77)) {
                            *(uint8_t *)v77 = 128;
                        }
                        v78 = ((char *)(v74)) + 4;
                        if (!sub_overflow_s8(0, *(uint8_t *)v78)) {
                            *(uint8_t *)v78 = 128;
                        }
                        v79 = ((char *)(v74)) + 5;
                        if (!sub_overflow_s8(0, *(uint8_t *)v79)) {
                            *(uint8_t *)v79 = 128;
                        }
                        v80 = ((char *)(v74)) + 6;
                        if (!sub_overflow_s8(0, *(uint8_t *)v80)) {
                            *(uint8_t *)v80 = 128;
                        }
                        v81 = ((char *)(v74)) + 7;
                        if (!sub_overflow_s8(0, *(uint8_t *)v81)) {
                            *(uint8_t *)v81 = 128;
                        }
                        v82 = ((char *)(v74)) + 8;
                        if (!sub_overflow_s8(0, *(uint8_t *)v82)) {
                            *(uint8_t *)v82 = 128;
                        }
                        v83 = ((char *)(v74)) + 9;
                        if (!sub_overflow_s8(0, *(uint8_t *)v83)) {
                            *(uint8_t *)v83 = 128;
                        }
                        v84 = ((char *)(v74)) + 10;
                        if (!sub_overflow_s8(0, *(uint8_t *)v84)) {
                            *(uint8_t *)v84 = 128;
                        }
                        v85 = ((char *)(v74)) + 11;
                        if (!sub_overflow_s8(0, *(uint8_t *)v85)) {
                            *(uint8_t *)v85 = 128;
                        }
                        v86 = ((char *)(v74)) + 12;
                        if (!sub_overflow_s8(0, *(uint8_t *)v86)) {
                            *(uint8_t *)v86 = 128;
                        }
                        v87 = ((char *)(v74)) + 13;
                        if (!sub_overflow_s8(0, *(uint8_t *)v87)) {
                            *(uint8_t *)v87 = 128;
                        }
                        v88 = ((char *)(v74)) + 14;
                        if (!sub_overflow_s8(0, *(uint8_t *)v88)) {
                            *(uint8_t *)v88 = 128;
                        }
                        v89 = ((char *)(v74)) + 15;
                        if (!sub_overflow_s8(0, *(uint8_t *)v89)) {
                            *(uint8_t *)v89 = 128;
                        }
                        v73 = v73 + 80;
                    } while (v72 != v73);
                    v70 = *(ptr_u *)v69;
                }
                *(uint32_u *)v37 = 0;
                if (((v70 == NULL) | (v19 == v70)) == 0) {
                    sub_144d9c130(((uint64_t)(v70)));
                }
                *(uint32_u *)v35 = 2;
                *(uint64_u *)v69 = 0;
                v90 = ((struct s_1400193b0_32 *)(*(ptr_u *)v32));
                if (v90 != NULL) {
                    sub_144dd1d70(((struct s_1403b4f50_33 *)(v90->f0x30_64)));
                }
            continue_b71:
                v25 = (v25 + 1) & (a1->f0x0_32 - 1);
            } while ((uint16_t)v28 == 0);
        continue_b6:
            v16 = v16 + 1;
        } while (v16 != 16);
        v14 = ((char *)(v14)) + 3600;
    } while ((uint64_t)v14 != v13);
    if (v1 == NULL) {
        return;
    }
    sub_144d9c130(((uint64_t)(v1))); return;
}

void sub_144374870(struct s_144374870_0 *a1, struct s_1404b14f0_0 *a2)
{
    void *v1, *v2, *v10;
    uint32_t v3, v4, v5, v11, v12;
    uint64_t v6, v7, v8, v9;
    bool v13;
    uint64_t local_60;
    uint8_t local_58[17];

    v1 = ((char *)((void *)a1)) + 24;
    local_60 = (uint64_t)v1;
    sub_140004b40(((struct s_140004b40_0 *)(v1)));
    v2 = (void *)a1->f0x50_64;
    v3 = a1->f0x40_32 << 4;
    if (v3 == 0) {
        v4 = 0;
    } else {
        v4 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v2)) + (uint64_t)(v4 >> 4) * 80 + (v4 & 0xf)))) break;
            v5 = v4 + 1;
            if (v3 == v5) {
                v4 = v3;
                break;
            }
            v4 = v5;
        }
    }
    v6 = (uint64_t)v3 * 5;
    v7 = (uint64_t)(v4 >> 4) * 80 + ((uint64_t)(v4 & 0xf) << 2);
    if (__builtin_expect(!!(v7 == v6), 0)) {
        sub_144d9dab0(((struct s_140004b40_0 *)(local_60))); return;
    }
    v8 = v6 + 16;
    v9 = v7 + 16;
    do {
        v10 = ((char *)(v2)) + v9;
        sub_1404b14f0(a2, ((struct s_1400155c0_1 *)(local_58)), v10);
        if (*(uint8_t *)&local_58[16] == 1) {
            v11 = *(uint32_u *)&local_58[12];
            *(uint32_u *)((uint64_t)(v11 >> 4) * 80 + *(uint64_u *)local_58 + ((uint64_t)(v11 & 0xf) << 2) + 16) = *(uint32_u *)v10;
        }
        if (v4 == v3) {
            v12 = v3;
            goto continue_b18;
        }
        v12 = v4 + 1;
        for (;;) {
            v13 = v12 == v3;
            if (v12 >= v3) {
                if (v13) break;
            } else if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v2)) + (uint64_t)(v12 >> 4) * 80 + (v12 & 0xf)))) goto continue_b18;
            v12 = v12 + 1;
        }
        v12 = v3;
    continue_b18:
        v9 = (uint64_t)(v12 >> 4) * 80 + ((uint64_t)(v12 & 0xf) << 2) + 16;
        v4 = v12;
    } while (v9 != v8);
    sub_144d9dab0(((struct s_140004b40_0 *)(local_60))); return;
}

uint64_t sub_1443749c0(void *a1, uint64_t a2, uint128_t a3, uint64_t a4)
{
    return ((fn_t)*(uint64_u *)a1)(a2, a3, a4, a4);
}

void class_146187b70::dtor_5()
{
    struct class_146187b70 *self = this;
    void *v1, *v3, *v16, *v19, *v28, *v31, *v34, *v37, *v40, *v43, *v46, *v49, *v53, *v56, *v58, *v59,
        *v62, *v65, *v67, *v68;
    uint32_t v2, v4, v5, v6, v8, v10, v12, v13, v14, v15, v20, v24, v26, v29, v35, v41, v47, v54, v61,
        v63, v70;
    uint64_t v7, v17, v18, v21, v22, v27, v30, v32, v33, v36, v38, v39, v42, v44, v45, v48, v50, v51,
        v52, v55, v57, v64, v66;
    struct s_1443749d0_32 *v9;
    struct s_1443749d0_33 *v11;
    struct s_1443749d0_34 *v23;
    struct s_1443749d0_35 *v25;
    struct s_1443749d0_36 *v60;
    struct s_1443749d0_37 *v69;
    uint64_t local_58;
    uint64_t local_50;
    uint64_t local_48;

    self->vt = ((struct class_146187b70_vtbl *)((void *)&g_146187b70));
    v1 = ((char *)((void *)self)) + 40;
    local_48 = (uint64_t)v1;
    sub_140004b40(((struct s_140004b40_0 *)(v1)));
    v2 = self->f0x68_32;
    v3 = (void *)self->f0x70_64;
    v4 = v2 << 4;
    if (v4 == 0) {
        v5 = 0;
    } else {
        v5 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v3)) + (uint64_t)(v5 >> 4) * 272 + (v5 & 0xf)))) break;
            v6 = v5 + 1;
            if (v4 == v6) {
                v5 = v4;
                break;
            }
            v5 = v6;
        }
    }
    local_58 = (uint64_t)self;
    local_50 = (uint64_t)&self->f0x68_32;
    v7 = (uint64_t)(v5 >> 4) * 272 + (uint8_t)(v5 << 4);
    if (v7 != (uint64_t)(v2 & 0xfffffff) * 272) {
        v8 = v4;
        v9 = ((struct s_1443749d0_32 *)(((char *)(v3)) + (v7 + 16)));
        do {
            if (v5 != v8) {
                for (;;) {
                    if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v3)) + (uint64_t)(v5 >> 4) * 272 + (v5 & 0xf)))) break;
                    v10 = v5 + 1;
                    if (v8 == v10) {
                        v5 = v8;
                        break;
                    }
                    v5 = v10;
                }
            }
            v11 = (struct s_1443749d0_33 *)v9->f0x8_64;
            sub_143c44420(((struct s_140005570_0 *)(((char *)((void *)self)) + 104)), v5);
            v12 = self->f0x68_32;
            v3 = (void *)self->f0x70_64;
            v13 = v12 << 4;
            if (v5 != v13) {
                for (;;) {
                    if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v3)) + (uint64_t)(v5 >> 4) * 272 + (v5 & 0xf)))) break;
                    v14 = v5 + 1;
                    if (v13 == v14) {
                        v5 = v13;
                        break;
                    }
                    v5 = v14;
                }
            }
            if (v11 == NULL) {
                v15 = v12;
                v16 = v3;
                goto continue_b34;
            }
            sub_144374f40(((struct s_140003fc0_0 *)(((char *)((void *)v11)) + 72)));
            v17 = v11->f0x50_64;
            if (v17 != 0) {
                sub_144d9c130(v17);
            }
            v11->f0x48_32 = 0;
            v11->f0x50_64 = 0;
            sub_144374f40(((struct s_140003fc0_0 *)(((char *)((void *)v11)) + 56)));
            v18 = v11->f0x40_64;
            if (v18 != 0) {
                sub_144d9c130(v18);
            }
            v11->f0x38_32 = 0;
            v11->f0x40_64 = 0;
            v19 = (void *)v11->f0x30_64;
            v20 = v11->f0x2c_32;
            if (v20 != 0) {
                v21 = (uint64_t)v20 << 3;
                v22 = 0;
                do {
                    v23 = ((struct s_1400189b0_35 *)(*(ptr_u *)(((char *)(v19)) + v22)));
                    if (v23 == NULL) goto continue_b26;
                    v24 = atomic_add32((uint64_t)&v23->f0x10_32, 0xffffffff);
                    if (v24 == 1) {
                        VCALL(v23, 0)(v23, 1);
                    }
                continue_b26:
                    v22 = v22 + 8;
                } while (v21 != v22);
                v19 = (void *)v11->f0x30_64;
            }
            v11->f0x2c_32 = 0;
            if (v19 != NULL) {
                sub_144d9c130(((uint64_t)(v19)));
            }
            v11->f0x28_32 = 0;
            v11->f0x30_64 = 0;
            v25 = (struct s_1443749d0_35 *)v11->f0x20_64;
            if (v25 != NULL) {
                v26 = atomic_add32((uint64_t)&v25->f0x10_32, 0xffffffff);
                if (v26 == 1) {
                    VCALL(v25, 0)(v25, 1);
                }
            }
            ((void (*)(FD_ANYARGS))sub_144d9c130)(v11, 88);
            v15 = self->f0x68_32;
            v16 = (void *)self->f0x70_64;
        continue_b34:
            v27 = ((v5 & 0xf) << 4) + ((uint64_t)(v5 >> 4) * 272 + (uint64_t)v3);
            v8 = v13;
            v9 = (struct s_1443749d0_32 *)(v27 + 16);
        } while (v27 != (uint64_t)(v15 & 0xfffffff) * 272 + (uint64_t)v16);
    }
    sub_144d9dab0(((struct s_140004b40_0 *)(v1)));
    v28 = (void *)self->f0xb0_64;
    v29 = self->f0xac_32;
    if (v29 != 0) {
        v30 = (uint64_t)v29 * 104;
        v31 = ((char *)(v28)) + 15;
        v32 = 0;
        do {
            v33 = *(uint64_u *)(((char *)(v28)) + v32 + 96);
            if (v33 != 0) {
                ((fn_t)v33)(((uint64_t)v31 + v32) & 0xfffffffffffffff0);
            }
            v32 = v32 + 104;
        } while (v30 != v32);
        v28 = (void *)self->f0xb0_64;
    }
    self->f0xac_32 = 0;
    if (v28 != NULL) {
        sub_144d9c130(((uint64_t)(v28)));
    }
    self->f0xa8_32 = 0;
    self->f0xb0_64 = 0;
    v34 = (void *)self->f0xa0_64;
    v35 = self->f0x9c_32;
    if (v35 != 0) {
        v36 = (uint64_t)v35 * 104;
        v37 = ((char *)(v34)) + 15;
        v38 = 0;
        do {
            v39 = *(uint64_u *)(((char *)(v34)) + v38 + 96);
            if (v39 != 0) {
                ((fn_t)v39)(((uint64_t)v37 + v38) & 0xfffffffffffffff0);
            }
            v38 = v38 + 104;
        } while (v36 != v38);
        v34 = (void *)self->f0xa0_64;
    }
    self->f0x9c_32 = 0;
    if (v34 != NULL) {
        sub_144d9c130(((uint64_t)(v34)));
    }
    self->f0x98_32 = 0;
    self->f0xa0_64 = 0;
    v40 = (void *)self->f0x90_64;
    v41 = self->f0x8c_32;
    if (v41 != 0) {
        v42 = (uint64_t)v41 * 104;
        v43 = ((char *)(v40)) + 15;
        v44 = 0;
        do {
            v45 = *(uint64_u *)(((char *)(v40)) + v44 + 96);
            if (v45 != 0) {
                ((fn_t)v45)(((uint64_t)v43 + v44) & 0xfffffffffffffff0);
            }
            v44 = v44 + 104;
        } while (v42 != v44);
        v40 = (void *)self->f0x90_64;
    }
    self->f0x8c_32 = 0;
    if (v40 != NULL) {
        sub_144d9c130(((uint64_t)(v40)));
    }
    self->f0x88_32 = 0;
    self->f0x90_64 = 0;
    v46 = (void *)self->f0x80_64;
    v47 = self->f0x7c_32;
    if (v47 != 0) {
        v48 = (uint64_t)v47 * 104;
        v49 = ((char *)(v46)) + 15;
        v50 = 0;
        do {
            v51 = *(uint64_u *)(((char *)(v46)) + v50 + 96);
            if (v51 != 0) {
                ((fn_t)v51)(((uint64_t)v49 + v50) & 0xfffffffffffffff0);
            }
            v50 = v50 + 104;
        } while (v48 != v50);
        v46 = (void *)self->f0x80_64;
    }
    self->f0x7c_32 = 0;
    if (v46 != NULL) {
        sub_144d9c130(((uint64_t)(v46)));
    }
    self->f0x78_32 = 0;
    self->f0x80_64 = 0;
    sub_140cb9ac0(((struct s_140005570_0 *)(((char *)((void *)self)) + 104)));
    v52 = self->f0x70_64;
    if (v52 != 0) {
        sub_144d9c130(v52);
    }
    self->f0x70_64 = 0;
    v53 = (void *)self->f0x60_64;
    v54 = self->f0x58_32;
    if (v54 != 0) {
        v55 = (uint64_t)v54 * 272 + (uint64_t)v53;
        v56 = ((char *)(v53)) + 24;
        do {
            v57 = 0;
            v58 = v56;
            do {
                v59 = ((char *)(v53)) + v57;
                if (sub_overflow_s8(0, *(uint8_t *)v59)) goto continue_b73;
                *(uint8_t *)v59 = 128;
                v60 = ((struct s_1400189b0_35 *)(*(ptr_u *)v58));
                if (v60 == NULL) goto continue_b73;
                v61 = atomic_add32((uint64_t)&v60->f0x10_32, 0xffffffff);
                if (__builtin_expect(!!(v61 == 1), 0)) {
                    VCALL(v60, 0)(v60, 1);
                }
            continue_b73:
                v57 = v57 + 1;
                v58 = ((char *)(v58)) + 16;
            } while (v57 != 16);
            v53 = ((char *)(v53)) + 272;
            v56 = ((char *)(v56)) + 272;
        } while ((uint64_t)v53 != v55);
        v53 = (void *)self->f0x60_64;
    }
    self->f0x5c_32 = 0;
    if (v53 != NULL) {
        sub_144d9c130(((uint64_t)(v53)));
    }
    self->f0x58_32 = 0;
    self->f0x60_64 = 0;
    v62 = (void *)self->f0x50_64;
    v63 = self->f0x48_32;
    if (v63 != 0) {
        v64 = (uint64_t)v63 * 272 + (uint64_t)v62;
        v65 = ((char *)(v62)) + 24;
        do {
            v66 = 0;
            v67 = v65;
            do {
                v68 = ((char *)(v62)) + v66;
                if (sub_overflow_s8(0, *(uint8_t *)v68)) goto continue_b85;
                *(uint8_t *)v68 = 128;
                v69 = ((struct s_1400189b0_35 *)(*(ptr_u *)v67));
                if (v69 == NULL) goto continue_b85;
                v70 = atomic_add32((uint64_t)&v69->f0x10_32, 0xffffffff);
                if (__builtin_expect(!!(v70 == 1), 0)) {
                    VCALL(v69, 0)(v69, 1);
                }
            continue_b85:
                v66 = v66 + 1;
                v67 = ((char *)(v67)) + 16;
            } while (v66 != 16);
            v62 = ((char *)(v62)) + 272;
            v65 = ((char *)(v65)) + 272;
        } while ((uint64_t)v62 != v64);
        v62 = (void *)self->f0x50_64;
    }
    self->f0x4c_32 = 0;
    if (v62 != NULL) {
        sub_144d9c130(((uint64_t)(v62)));
    }
    self->f0x48_32 = 0;
    self->f0x50_64 = 0;
    return;
}

void sub_144374f40(struct s_144374f40_0 *a1)
{
    uint32_t v1, v11;
    void *v2, *v4, *v6, *v7, *v8, *v9, *v10, *v14, *v15, *v16, *v17, *v18, *v19, *v20, *v21, *v22, *v23,
        *v24, *v25, *v26, *v27, *v28, *v29;
    uint64_t v3, v5, v12, v13;
    struct s_144374f40_32 *v30;

    v1 = a1->f0x0_32;
    if (v1 == 0) {
        a1->f0x4_32 = 0;
        return;
    }
    v2 = (void *)a1->f0x8_64;
    v3 = (uint64_t)v1 * 3600 + (uint64_t)v2;
    do {
        v4 = ((char *)(v2)) + 16;
        v5 = 0;
        do {
            v6 = ((char *)(v2)) + v5;
            if (sub_overflow_s8(0, *(uint8_t *)v6)) goto continue_b44;
            *(uint8_t *)v6 = 128;
            v7 = ((char *)(v4)) + v5 * 224;
            v8 = ((char *)(v7)) + 48;
            v9 = *(ptr_u *)v8;
            v10 = ((char *)(v7)) + 32;
            v11 = *(uint32_u *)v10;
            if (v11 != 0) {
                v12 = ((uint64_t)v11 << 4) + ((uint64_t)v11 << 6);
                v13 = 0;
                do {
                    v14 = ((char *)(v9)) + v13;
                    if (!sub_overflow_s8(0, *(uint8_t *)v14)) {
                        *(uint8_t *)v14 = 128;
                    }
                    v15 = ((char *)(v14)) + 1;
                    if (!sub_overflow_s8(0, *(uint8_t *)v15)) {
                        *(uint8_t *)v15 = 128;
                    }
                    v16 = ((char *)(v14)) + 2;
                    if (!sub_overflow_s8(0, *(uint8_t *)v16)) {
                        *(uint8_t *)v16 = 128;
                    }
                    v17 = ((char *)(v14)) + 3;
                    if (!sub_overflow_s8(0, *(uint8_t *)v17)) {
                        *(uint8_t *)v17 = 128;
                    }
                    v18 = ((char *)(v14)) + 4;
                    if (!sub_overflow_s8(0, *(uint8_t *)v18)) {
                        *(uint8_t *)v18 = 128;
                    }
                    v19 = ((char *)(v14)) + 5;
                    if (!sub_overflow_s8(0, *(uint8_t *)v19)) {
                        *(uint8_t *)v19 = 128;
                    }
                    v20 = ((char *)(v14)) + 6;
                    if (!sub_overflow_s8(0, *(uint8_t *)v20)) {
                        *(uint8_t *)v20 = 128;
                    }
                    v21 = ((char *)(v14)) + 7;
                    if (!sub_overflow_s8(0, *(uint8_t *)v21)) {
                        *(uint8_t *)v21 = 128;
                    }
                    v22 = ((char *)(v14)) + 8;
                    if (!sub_overflow_s8(0, *(uint8_t *)v22)) {
                        *(uint8_t *)v22 = 128;
                    }
                    v23 = ((char *)(v14)) + 9;
                    if (!sub_overflow_s8(0, *(uint8_t *)v23)) {
                        *(uint8_t *)v23 = 128;
                    }
                    v24 = ((char *)(v14)) + 10;
                    if (!sub_overflow_s8(0, *(uint8_t *)v24)) {
                        *(uint8_t *)v24 = 128;
                    }
                    v25 = ((char *)(v14)) + 11;
                    if (!sub_overflow_s8(0, *(uint8_t *)v25)) {
                        *(uint8_t *)v25 = 128;
                    }
                    v26 = ((char *)(v14)) + 12;
                    if (!sub_overflow_s8(0, *(uint8_t *)v26)) {
                        *(uint8_t *)v26 = 128;
                    }
                    v27 = ((char *)(v14)) + 13;
                    if (!sub_overflow_s8(0, *(uint8_t *)v27)) {
                        *(uint8_t *)v27 = 128;
                    }
                    v28 = ((char *)(v14)) + 14;
                    if (!sub_overflow_s8(0, *(uint8_t *)v28)) {
                        *(uint8_t *)v28 = 128;
                    }
                    v29 = ((char *)(v14)) + 15;
                    if (!sub_overflow_s8(0, *(uint8_t *)v29)) {
                        *(uint8_t *)v29 = 128;
                    }
                    v13 = v13 + 80;
                } while (v12 != v13);
                v9 = *(ptr_u *)v8;
            }
            *(uint32_u *)(((char *)(v7)) + 36) = 0;
            if (((v9 == NULL) | ((uint64_t)v7 + 64 == (uint64_t)v9)) == 0) {
                sub_144d9c130(((uint64_t)(v9)));
            }
            *(uint32_u *)v10 = 2;
            *(uint64_u *)v8 = 0;
            v30 = ((struct s_1400193b0_32 *)(*(ptr_u *)(((char *)(v7)) + 16)));
            if (v30 != NULL) {
                sub_144dd1d70(((struct s_1403b4f50_33 *)(v30->f0x30_64)));
            }
        continue_b44:
            v5 = v5 + 1;
        } while (v5 != 16);
        v2 = ((char *)(v2)) + 3600;
    } while ((uint64_t)v2 != v3);
    a1->f0x4_32 = 0;
    return;
}

void sub_144375100(void)
{
    struct s_144375100_32 *v1;
    void *v2, *v5, *v7, *v8, *v12, *v15, *v17, *v18;
    uint32_t v3, v10, v13, v20;
    uint64_t v4, v6, v14, v16;
    struct s_144375100_33 *v9;
    struct s_144375100_34 *v11;
    struct s_144375100_35 *v19;

    v1 = ((struct s_1400910d0_0 *)(*(ptr_u *)&g_149e482a0));
    v2 = (void *)v1->f0x50_64;
    v3 = v1->f0x48_32;
    if (v3 != 0) {
        v4 = (uint64_t)v3 * 272 + (uint64_t)v2;
        v5 = ((char *)(v2)) + 24;
        do {
            v6 = 0;
            v7 = v5;
            do {
                v8 = ((char *)(v2)) + v6;
                if (sub_overflow_s8(0, *(uint8_t *)v8)) goto continue_b4;
                *(uint8_t *)v8 = 128;
                v9 = ((struct s_1400189b0_35 *)(*(ptr_u *)v7));
                if (v9 == NULL) goto continue_b4;
                v10 = atomic_add32((uint64_t)&v9->f0x10_32, 0xffffffff);
                if (__builtin_expect(!!(v10 == 1), 0)) {
                    VCALL(v9, 0)(v9, 1);
                }
            continue_b4:
                v6 = v6 + 1;
                v7 = ((char *)(v7)) + 16;
            } while (v6 != 16);
            v2 = ((char *)(v2)) + 272;
            v5 = ((char *)(v5)) + 272;
        } while ((uint64_t)v2 != v4);
        v2 = (void *)v1->f0x50_64;
    }
    v1->f0x4c_32 = 0;
    if (v2 != NULL) {
        sub_144d9c130(((uint64_t)(v2)));
    }
    v1->f0x50_64 = 0;
    v1->f0x48_32 = 0;
    v11 = ((struct s_1402af490_68 *)(*(ptr_u *)&g_149e482a0));
    v12 = (void *)v11->f0x60_64;
    v13 = v11->f0x58_32;
    if (v13 != 0) {
        v14 = (uint64_t)v13 * 272 + (uint64_t)v12;
        v15 = ((char *)(v12)) + 24;
        do {
            v16 = 0;
            v17 = v15;
            do {
                v18 = ((char *)(v12)) + v16;
                if (sub_overflow_s8(0, *(uint8_t *)v18)) goto continue_b16;
                *(uint8_t *)v18 = 128;
                v19 = ((struct s_1400189b0_35 *)(*(ptr_u *)v17));
                if (v19 == NULL) goto continue_b16;
                v20 = atomic_add32((uint64_t)&v19->f0x10_32, 0xffffffff);
                if (__builtin_expect(!!(v20 == 1), 0)) {
                    VCALL(v19, 0)(v19, 1);
                }
            continue_b16:
                v16 = v16 + 1;
                v17 = ((char *)(v17)) + 16;
            } while (v16 != 16);
            v12 = ((char *)(v12)) + 272;
            v15 = ((char *)(v15)) + 272;
        } while ((uint64_t)v12 != v14);
        v12 = (void *)v11->f0x60_64;
    }
    v11->f0x5c_32 = 0;
    if (v12 != NULL) {
        sub_144d9c130(((uint64_t)(v12)));
    }
    v11->f0x60_64 = 0;
    v11->f0x58_32 = 0;
    sub_140cb9ac0(((struct s_140005570_0 *)(*(uint64_u *)&g_149e482a0 + 104))); return;
}

void sub_144375270(struct s_144375270_0 *a1)
{
    int32_t v1;
    int64_t v2;
    void *v3, *v4, *v7, *v10;
    struct s_144375270_32 *v5;
    uint64_t v6, v8;
    uint32_t v9, v11, v13;
    struct s_144375270_33 *v12;

    sub_140004b40(((struct s_140004b40_0 *)(a1)));
    v1 = a1->f0x2c_32 - 1;
    if (v1 < 0) {
        sub_144d9dab0(((struct s_140004b40_0 *)(a1))); return;
    }
    v2 = (uint32_t)v1;
    for (;;) {
        v3 = (void *)a1->f0x30_64;
        v4 = ((char *)(v3)) + (v2 << 3);
        v5 = ((struct s_1400189b0_35 *)(*(ptr_u *)v4));
        if (v5->f0x10_32 != 1) goto continue_b9;
        v6 = a1->f0x2c_32 - 1;
        if ((uint64_t)v2 != v6) {
            v7 = ((char *)(v3)) + (v6 << 3);
            v8 = *(uint64_u *)v7;
            *(uint64_u *)v4 = v8;
            *(uint64_u *)v7 = 0;
            v9 = atomic_add32((uint64_t)&v5->f0x10_32, 0xffffffff);
            if (v9 == 1) {
                VCALL(v5, 0)(v5, 1, ((char *)((void *)v5)) + 16, v8);
            }
        }
        v10 = (void *)a1->f0x30_64;
        v11 = a1->f0x2c_32 - 1;
        a1->f0x2c_32 = v11;
        v12 = ((struct s_1400189b0_35 *)(*(ptr_u *)(((char *)(v10)) + ((uint64_t)v11 << 3))));
        if (v12 == NULL) goto continue_b9;
        v13 = atomic_add32((uint64_t)&v12->f0x10_32, 0xffffffff);
        if (v13 == 1) {
            VCALL(v12, 0)(v12, 1);
        }
    continue_b9:
        if (v2 > 0) {
            v2 = v2 - 1;
        } else {
            break;
        }
    }
    sub_144d9dab0(((struct s_140004b40_0 *)(a1))); return;
}

void sub_144375310(struct s_144375310_0 *a1)
{
    void *v1;
    uint32_t v2, v6;
    uint64_t v3, v4;
    struct s_144375310_32 *v5;

    v1 = (void *)a1->f0x8_64;
    v2 = a1->f0x4_32;
    if (v2 != 0) {
        v3 = (uint64_t)v2 << 3;
        v4 = 0;
        do {
            v5 = ((struct s_1400189b0_35 *)(*(ptr_u *)(((char *)(v1)) + v4)));
            if (v5 == NULL) goto continue_b5;
            v6 = atomic_add32((uint64_t)&v5->f0x10_32, 0xffffffff);
            if (v6 == 1) {
                VCALL(v5, 0)(v5, 1);
            }
        continue_b5:
            v4 = v4 + 8;
        } while (v3 != v4);
        v1 = (void *)a1->f0x8_64;
    }
    a1->f0x4_32 = 0;
    if (v1 != NULL) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    a1->f0x0_32 = 0;
    a1->f0x8_64 = 0;
    return;
}

void sub_144375390(struct s_144375390_0 *a1, uint16_t a2)
{
    void *v1, *v3;
    uint16_t v2;

    if (a2 < 5) {
        v1 = ((char *)((void *)a1)) + 16;
    } else {
        v1 = (void *)sub_144d9c140(8, (uint32_t)a2 << 4);
    }
    v2 = a1->f0x2_16;
    if (v2 != 0) {
        memcpy(v1, ((void *)(a1->f0x8_64)), (uint32_t)v2 << 4);
    }
    v3 = (void *)a1->f0x8_64;
    if (((v3 == NULL) | ((uint64_t)a1 + 16 == (uint64_t)v3)) == 0) {
        sub_144d9c130(((uint64_t)(v3)));
    }
    a1->f0x8_64 = (uint64_t)v1;
    a1->f0x0_16 = a2;
    return;
}

void sub_144375410(struct s_144375410_0 *a1, void *a2, void *a3, void *a4)
{
    int64_t v1, v2, v3, v4, v13, v14, v15, v16, v19, v21, v22;
    void *v5, *v6, *v8, *v10, *v11, *v12, *v17, *v20;
    int16_t v7, v18;
    uint32_t v9;
    uint64_t local_58;
    uint64_t local_50;
    uint64_t local_48;

    v1 = (uint64_t)a4 - (uint64_t)a3;
    v2 = (int64_t)v1 >> 2;
    v3 = v2 & 0xffff;
    if (v3 == 0) {
        return;
    }
    local_58 = (uint64_t)a3;
    v4 = a1->f0x2_16;
    v5 = (void *)a1->f0x8_64;
    local_48 = (uint64_t)a4;
    v6 = ((char *)(v5)) + (v4 << 2);
    v7 = v4 + v2;
    if (__builtin_expect(!!(v7 <= a1->f0x0_16), 0)) {
        v8 = v5;
        v9 = v4;
    } else {
        local_50 = (uint64_t)v6;
        if (__builtin_expect(!!(v7 < 13), 0)) {
            v8 = ((char *)((void *)a1)) + 16;
            v10 = v5;
        } else {
            v8 = (void *)sub_144d9c140(4, (uint32_t)v7 << 2);
            v4 = a1->f0x2_16;
            v10 = (void *)a1->f0x8_64;
        }
        if ((uint16_t)v4 != 0) {
            memcpy(v8, v10, (uint32_t)(uint16_t)v4 << 2);
            v10 = (void *)a1->f0x8_64;
        }
        if (((v10 == NULL) | ((uint64_t)a1 + 16 == (uint64_t)v10)) == 0) {
            sub_144d9c130(((uint64_t)(v10)));
        }
        a1->f0x8_64 = (uint64_t)v8;
        a1->f0x0_16 = v7;
        v4 = a1->f0x2_16;
        v9 = v4;
    }
    if (__builtin_expect(!!(v6 == a2), 0)) {
        v11 = ((char *)(v8)) + (v4 << 2);
        v12 = a3;
        v13 = v1;
    } else {
        v14 = (uint64_t)a2 - (uint64_t)v5;
        v15 = (uint32_t)v4 << 2;
        v16 = (uint32_t)v14 & 0x3fffc;
        v17 = ((char *)(v8)) + v15;
        v11 = ((char *)(v8)) + v16;
        v18 = v9 - (uint32_t)(v14 >> 2);
        if (!((uint16_t)(v1 >> 2) <= v18)) {
            v22 = (uint32_t)v18 << 2;
            memcpy(((char *)(v17)) + (v3 << 2) - v22, v11, v15 - v16);
            v12 = ((char *)(a3)) + v22;
            memcpy(v11, a3, v22);
            v11 = ((char *)(v11)) + v22;
            v13 = (uint64_t)a4 - (uint64_t)v12;
        } else {
            v19 = (uint32_t)v3 << 2;
            v20 = ((char *)(v17)) - v19;
            memcpy(v17, v20, v19);
            v21 = (uint64_t)v20 - (uint64_t)v11;
            memmove(((char *)(v17)) - v21, v11, v21);
            v12 = a3;
            v13 = v1;
        }
    }
    memcpy(v11, v12, v13);
    a1->f0x2_16 = a1->f0x2_16 + (uint16_t)(v1 >> 2);
    return;
}

void sub_1443755b0(struct s_1443755b0_0 *a1, void *a2, void *a3, void *a4)
{
    int64_t v1, v2, v3, v4, v13, v14, v15, v16, v19, v21, v22;
    void *v5, *v6, *v8, *v10, *v11, *v12, *v17, *v20;
    int16_t v7, v18;
    uint32_t v9;
    uint64_t local_58;
    uint64_t local_50;
    uint64_t local_48;

    v1 = (uint64_t)a4 - (uint64_t)a3;
    v2 = (int64_t)v1 >> 2;
    v3 = v2 & 0xffff;
    if (v3 == 0) {
        return;
    }
    local_58 = (uint64_t)a3;
    v4 = a1->f0x2_16;
    v5 = (void *)a1->f0x8_64;
    local_48 = (uint64_t)a4;
    v6 = ((char *)(v5)) + (v4 << 2);
    v7 = v4 + v2;
    if (__builtin_expect(!!(v7 <= a1->f0x0_16), 0)) {
        v8 = v5;
        v9 = v4;
    } else {
        local_50 = (uint64_t)v6;
        if (__builtin_expect(!!(v7 < 9), 0)) {
            v8 = ((char *)((void *)a1)) + 16;
            v10 = v5;
        } else {
            v8 = (void *)sub_144d9c140(4, (uint32_t)v7 << 2);
            v4 = a1->f0x2_16;
            v10 = (void *)a1->f0x8_64;
        }
        if ((uint16_t)v4 != 0) {
            memcpy(v8, v10, (uint32_t)(uint16_t)v4 << 2);
            v10 = (void *)a1->f0x8_64;
        }
        if (((v10 == NULL) | ((uint64_t)a1 + 16 == (uint64_t)v10)) == 0) {
            sub_144d9c130(((uint64_t)(v10)));
        }
        a1->f0x8_64 = (uint64_t)v8;
        a1->f0x0_16 = v7;
        v4 = a1->f0x2_16;
        v9 = v4;
    }
    if (__builtin_expect(!!(v6 == a2), 0)) {
        v11 = ((char *)(v8)) + (v4 << 2);
        v12 = a3;
        v13 = v1;
    } else {
        v14 = (uint64_t)a2 - (uint64_t)v5;
        v15 = (uint32_t)v4 << 2;
        v16 = (uint32_t)v14 & 0x3fffc;
        v17 = ((char *)(v8)) + v15;
        v11 = ((char *)(v8)) + v16;
        v18 = v9 - (uint32_t)(v14 >> 2);
        if (!((uint16_t)(v1 >> 2) <= v18)) {
            v22 = (uint32_t)v18 << 2;
            memcpy(((char *)(v17)) + (v3 << 2) - v22, v11, v15 - v16);
            v12 = ((char *)(a3)) + v22;
            memcpy(v11, a3, v22);
            v11 = ((char *)(v11)) + v22;
            v13 = (uint64_t)a4 - (uint64_t)v12;
        } else {
            v19 = (uint32_t)v3 << 2;
            v20 = ((char *)(v17)) - v19;
            memcpy(v17, v20, v19);
            v21 = (uint64_t)v20 - (uint64_t)v11;
            memmove(((char *)(v17)) - v21, v11, v21);
            v12 = a3;
            v13 = v1;
        }
    }
    memcpy(v11, v12, v13);
    a1->f0x2_16 = a1->f0x2_16 + (uint16_t)(v1 >> 2);
    return;
}

void sub_144375750(struct s_144375750_0 *a1, struct s_144375750_1 *a2)
{
    uint32_t v1, v2, v7;
    void *v3, *v8, *v9, *v10, *v11, *v12;
    uint64_t v4, v5, v6, v13;

    v1 = a2->f0x4_32;
    if (__builtin_expect(!!(v1 == 0 || a2->f0x0_32 != 0), 0)) {
        v2 = v1;
    } else {
        if (a1->f0x0_32 >= v1) {
            v3 = (void *)a2->f0x8_64;
            v4 = (uint64_t)v1 * 3;
        } else {
            v5 = a1->f0x8_64;
            if (v5 != 0) {
                sub_144d9c130(v5);
            }
            a1->f0x8_64 = 0;
            a1->f0x0_32 = 0;
            v6 = sub_144d9c140(8, ((uint64_t)v1 << 3) + ((uint64_t)v1 << 4));
            a1->f0x8_64 = v6;
            if (v6 == 0) {
                __trap("bp");
            }
            v7 = a2->f0x4_32;
            a1->f0x0_32 = v1;
            if (v7 == 0) {
                v2 = 0;
                goto L_b15;
            }
            v3 = (void *)a2->f0x8_64;
            v4 = (uint64_t)v7 * 3;
        }
        v8 = ((char *)(v3)) + (v4 << 3);
        v9 = (void *)a1->f0x8_64;
        v10 = v3;
        do {
            if (v9 != NULL) {
                *(uint64_u *)v9 = *(uint64_u *)v10;
                *(uint64_u *)v10 = 0;
                v11 = ((char *)(v10)) + 8;
                *(uint64_u *)(((char *)(v9)) + 8) = *(uint64_u *)v11;
                *(uint64_u *)v11 = 0;
                v12 = ((char *)(v10)) + 16;
                *(uint64_u *)(((char *)(v9)) + 16) = *(uint64_u *)v12;
                *(uint64_u *)v12 = 0;
            }
            v10 = ((char *)(v10)) + 24;
            v9 = ((char *)(v9)) + 24;
        } while (v10 != v8);
        do {
            sub_144e2aa90(((char *)(v3)) + 16);
            sub_144e2aa90(((char *)(v3)) + 8);
            sub_144e2aa90(v3);
            v3 = ((char *)(v3)) + 24;
        } while (v3 != v8);
        v2 = a2->f0x4_32;
    }
L_b15:
    a1->f0x0_32 = a2->f0x0_32;
    a1->f0x4_32 = v2;
    a2->f0x0_32 = 0;
    a2->f0x4_32 = 0;
    v13 = a1->f0x8_64;
    if (v13 != 0) {
        sub_144d9c130(v13);
    }
    a1->f0x8_64 = 0;
    a1->f0x8_64 = a2->f0x8_64;
    a2->f0x8_64 = 0;
    a2->f0x0_32 = 0;
    return;
}

void sub_144375890(struct s_144375890_0 *a1, struct s_144375890_1 *a2)
{
    uint64_t v1, v2;

    if (a1 == NULL) {
        return;
    }
    v1 = a2->f0x58_64;
    if (v1 != 0) {
        ((fn_t)v1)(((uint64_t)a1 + 15) & 0xfffffffffffffff0, ((uint64_t)a2 + 15) & 0xfffffffffffffff0);
    }
    a1->f0x50_64 = a2->f0x50_64;
    a1->f0x58_64 = v1;
    a1->f0x60_64 = a2->f0x60_64;
    v2 = a2->f0xc0_64;
    if (v2 != 0) {
        ((fn_t)v2)(((uint64_t)a1 + 119) & 0xfffffffffffffff0, ((uint64_t)a2 + 119) & 0xfffffffffffffff0);
    }
    a1->f0xb8_64 = a2->f0xb8_64;
    a1->f0xc0_64 = v2;
    a1->f0xc8_64 = a2->f0xc8_64;
    return;
}

uint64_t sub_144375920(struct s_144375920_0 *a1)
{
    uint64_t v1, v2;

    v1 = a1->f0xc8_64;
    if (v1 != 0) {
        ((fn_t)v1)(((uint64_t)a1 + 119) & 0xfffffffffffffff0);
    }
    v2 = a1->f0x60_64;
    if (__builtin_expect(!!(v2 == 0), 0)) {
        return v2;
    }
    return ((fn_t)v2)(((uint64_t)a1 + 15) & 0xfffffffffffffff0);
}

int8_t sub_144375970(void *a1, void *a2, void *a3)
{
    uint64_t v1;

    v1 = VCALL(a2, 1)(a2);
    return sub_144f84b10(a1, (uint32_t)v1, a3);
}

void class_146681060::sub_1443759a0(void *a2)
{
    uint128_t v1;

    v1 = *(uint128_u *)a2;
    *(uint128_t *)(((char *)((void *)this)) + 16) = v_shuffle32x4(v1, v1, 0, 1, 0, 0);
    return;
}

void class_146681060::sub_1443759b0(struct s_140025b20_2 *a2)
{
    uint128_t v1;

    v1 = (uint128_t)as_u32(f32_max_x86(a2->f0x8_f32, a2->f0xc_f32));
    *(uint128_t *)(((char *)((void *)this)) + 16) = v_shuffle32x4(v_shuffle32x4(v1, (uint128_t)a2->f0x10_32, 0, 4, 2, 3), v1, 0, 1, 4, 4);
    return;
}

void sub_1443759d0(void *a1, struct class_146681060 *a2, void *a3)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10;

    v1 = *(uint128_t *)(((char *)(a3)) + 16);
    v2 = *(uint128_t *)(((char *)(a3)) + 32);
    v3 = *(uint128_t *)(((char *)(a3)) + 48);
    v4 = *(uint128_t *)(((char *)(a3)) + 64);
    v5 = *(uint128_t *)(((char *)(a3)) + 80);
    v6 = *(uint128_t *)(((char *)(a3)) + 96);
    v7 = *(uint128_t *)(((char *)(a3)) + 112);
    v8 = *(uint128_t *)(((char *)(a3)) + 128);
    v9 = v_fmax_x86_32x4(v_fmax_x86_32x4(v_fmax_x86_32x4(v_fmax_x86_32x4(v_fmax_x86_32x4(v_fmax_x86_32x4(v_fmax_x86_32x4(v1, v2), v3), v4), v5), v6), v7), v8);
    v10 = v_fmin_x86_32x4(v_fmin_x86_32x4(v_fmin_x86_32x4(v_fmin_x86_32x4(v_fmin_x86_32x4(v_fmin_x86_32x4(v_fmin_x86_32x4(v1, v2), v3), v4), v5), v6), v7), v8);
    *(uint128_t *)(((char *)((void *)a2)) + 16) = v_fmul32x4(v_fsub32x4(v9, v10), u128(0x3f0000003f000000, 0x3f0000003f000000));
    *(uint128_t *)a1 = v_fmul32x4(v_fadd32x4(v10, v9), u128(0x3f0000003f000000, 0x3f0000003f000000));
    return;
}

void class_146681060::sub_144375a60(struct s_140025b20_2 *a2)
{
    uint128_t v1;

    v1 = v_fmax_x86_32x4((uint128_t)a2->f0x8_64, (uint128_t)a2->f0x10_64);
    *(uint128_t *)(((char *)((void *)this)) + 16) = v_shuffle32x4(v_shuffle32x4(v1, (uint128_t)a2->f0x18_32, 0, 4, 2, 3), v1, 0, 1, 5, 4);
    return;
}

void sub_144375a90(struct s_144375a90_0 *a1)
{
    a1->f0x8_64 = 0x3f0000003f800000;
    return;
}

void sub_144375aa0(struct s_144375aa0_0 *a1)
{
    *(uint64_u *)(((char *)((void *)a1)) + 8) = 0x3f0000003f000000;
    *(uint64_u *)(((char *)((void *)a1)) + 16) = 0x3f0000003f000000;
    a1->f0x18_32 = 0x3f000000;
    return;
}

void sub_144375ac0(struct s_144375ac0_0 *a1, float a2)
{
    uint128_t v1;

    v1 = (uint128_t)as_u32(a2);
    a1->f0x8_64 = v_fmul32x4((uint128_t)a1->f0x8_64, v_shuffle32x4(v1, v1, 0, 0, 0, 0));
    return;
}

void sub_144375ae0(struct s_144375ae0_0 *a1, float a2)
{
    uint128_t v1;
    void *v2;

    a1->f0x18_f32 = a2 * a1->f0x18_f32;
    v1 = (uint128_t)as_u32(a2);
    v2 = ((char *)((void *)a1)) + 8;
    *(uint128_u *)v2 = v_fmul32x4(v_shuffle32x4(v1, v1, 0, 0, 0, 0), *(uint128_u *)v2);
    return;
}

void sub_144375b00(void *a1, float a2, void *a3)
{
    uint128_t v1;

    v1 = (uint128_t)as_u32(a2);
    *(uint128_t *)a1 = v_fmul32x4(v_shuffle32x4(v1, v1, 0, 0, 0, 0), *(uint128_u *)a3);
    return;
}

int8_t sub_144375b10(struct s_14436dca0_0 *a1, struct s_144375b10_1 *a2, void *a3)
{
    int32_t v1, v3;
    uint128_t v2;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;
    uint128_t local_38;
    uint128_t local_28;

    v1 = ((uint32_t (*)(FD_ANYARGS))VCALL(a2, 1))(a2);
    if (v1 > 6) {
        return 0;
    }
    switch ((uint64_t)v1) {
    case 0:
        v2 = *(uint128_t *)(((char *)((void *)a2)) + 16);
        local_68 = v2;
        local_78 = *(uint128_t *)a3;
        sub_14001b840(a1, &local_68, &local_78);
        break;
    case 1:
        local_58 = *(uint128_t *)a3;
        v3 = a2->f0x8_32;
        sub_14001b2e0(a1, v3, &local_58);
        break;
    case 2:
        local_28 = *(uint128_t *)a3;
        sub_14436dca0(a1, a2->f0x8_32, a2->f0xc_32, ((struct s_140001550_33 *)(&local_28)));
        break;
    case 3:
        local_38 = *(uint128_t *)a3;
        sub_144df60c0(a1, a2, ((struct s_14019fcc0_41 *)(&local_38)));
        break;
    case 4: case 5:
        return 0;
    case 6:
        local_48 = *(uint128_t *)a3;
        sub_14002b5c0(a1, a2, ((struct s_14002b5c0_2 *)(&local_48)));
        return 0;
    default:
        __unreachable();
    }
    return 1;
}

void sub_144375c00(void *a1, struct s_14436dca0_0 *a2, uint64_t a3, void *a4)
{
    uint32_t v1;
    uint128_t v2, v4;
    uint64_t v3, v5;
    uint128_t local_168;
    uint8_t local_158[16];
    uint8_t local_148[16];
    uint128_t local_138;
    uint8_t local_128[16];
    uint8_t local_118[16];
    uint128_t local_108;
    uint128_t local_f8;
    uint128_t local_e8;
    uint128_t local_d8;
    uint8_t local_c8[160];

    v1 = ((uint32_t (*)(FD_ANYARGS))VCALL(a3, 1))(a3);
    if (v1 > 10) {
        return;
    }
    switch ((uint64_t)v1) {
    case 0:
        local_d8 = *(uint128_t *)a4;
        sub_1456a6790(a1, a2, ((void *)(a3)), &local_d8);
        break;
    case 1:
        local_e8 = *(uint128_t *)a4;
        sub_14436ddf0(a1, a2, ((struct s_140014c20_0 *)(a3)), &local_e8);
        break;
    case 2:
        local_f8 = *(uint128_t *)a4;
        sub_14436dc20(a1, a2, ((struct s_1401a3360_32 *)(a3)), &local_f8);
        break;
    case 3:
        local_108 = *(uint128_t *)a4;
        sub_14436db60(a1, a2, ((struct s_140025f40_1 *)(a3)), &local_108);
        break;
    case 4: case 7:
        break;
    case 5:
        ((struct class_146681240 *)((struct class_146681240 *)local_c8))->ctor();
        local_168 = *(uint64_u *)(a3 + 8);
        sub_140090630(((struct s_140090630_0 *)(local_c8)), &local_168);
        v2 = *(uint128_t *)a4;
        v3 = (uint64_t)local_158;
        a3 = (uint64_t)local_c8;
        goto L_b13;
    case 6:
        v2 = *(uint128_t *)a4;
        v3 = (uint64_t)local_148;
        goto L_b13;
    case 8:
        v4 = *(uint128_t *)a4;
        v5 = (uint64_t)local_128;
        goto L_b8;
    case 9:
        ((struct class_146681330 *)((struct class_146681330 *)local_c8))->ctor();
        sub_14436f070(((struct s_1401b3800_1 *)(local_c8)), ((struct s_14390f4a0_0 *)(a3)));
        v4 = *(uint128_t *)a4;
        v5 = (uint64_t)local_118;
        a3 = (uint64_t)local_c8;
        goto L_b8;
    case 10:
        local_138 = *(uint128_t *)a4;
        sub_14436daa0(a1, a2, ((struct s_1400044d0_16 *)(a3)), &local_138);
        break;
    default:
        __unreachable();
    }
    return;
L_b13:
    *(uint128_t *)v3 = v2;
    sub_1456a66d0(a1, a2, ((struct s_140025f40_1 *)(a3)), ((void *)(v3)));
    return;
L_b8:
    *(uint128_t *)v5 = v4;
    sub_14001b5d0(a1, a2, ((void *)(a3)), ((void *)(v5)));
    return;
}

int8_t sub_144375db0(struct s_144375db0_0 *a1, struct s_144375db0_1 *a2)
{
    uint64_t v1, v2, v5;
    void *v3;
    uint32_t v4;
    uint128_t local_28;

    v1 = VCALL(a2, 1)(a2);
    v2 = VCALL(a1, 1)(a1);
    v3 = (void *)a2->f0x0_64;
    if ((uint32_t)v1 != (uint32_t)v2) {
        v4 = ((uint32_t (*)(FD_ANYARGS))VTCALL(v3, 1))(a2);
        if (v4 == 5) {
            v5 = VCALL(a1, 1)(a1);
            if ((uint32_t)v5 == 6) {
                local_28 = a2->f0x8_64;
                sub_140090630(((struct s_140090630_0 *)(a1)), &local_28);
                return 1;
            }
        } else if (v4 == 9) {
            v5 = VCALL(a1, 1)(a1);
            if ((uint32_t)v5 == 8) {
                sub_14436f070(a1, a2);
                return 1;
            }
        }
        return 0;
    }
    VTCALL(v3, 3)(a2, a1,   &v5);
    return 1;
}

void sub_144375e50(struct s_14436dca0_0 *a1, void *a2)
{
    uint128_t v1;
    uint128_t local_58;
    uint8_t local_48[16];
    uint8_t local_38[16];

    v1 = *(uint128_t *)a2;
    ((struct class_146681100 *)((struct class_146681100 *)local_38))->ctor();
    local_58 = v1;
    sub_144df5e50(((uint64_t)(local_48)), ((struct class_146681100 *)(local_38)), &local_58);
    sub_14436dca0(a1, *(uint32_u *)&local_38[8], *(uint32_u *)&local_38[12], ((struct s_140001550_33 *)(local_48)));
    return;
}

void sub_144375eb0(struct s_144375eb0_0 *a1)
{
    uint64_t v1, v5, v7, v8, v9, v10, v11, v12, v13, v14, v15, v18, v20, v24, v25, v26, v30, v33, v45,
        v46, v47, v48, v49, v50, v51, v52, v53, v55, v56, v59, v60, v62, v67, v68, v72, v76, v77;
    int32_t v2, v3, v4, v6, v16, v27, v29, v32, v40, v42, v57, v63, v65, v66, v71, v75, v95;
    void *v17, *v19, *v21, *v22, *v23, *v34, *v35, *v36, *v37, *v38, *v39, *v41, *v43, *v44, *v54, *v58,
        *v61, *v64, *v69, *v73, *v74, *v78, *v79, *v80, *v81, *v82, *v83, *v84, *v85, *v86, *v87, *v88,
        *v89, *v90, *v91, *v92, *v93;
    uint8_t v28;
    uint128_t v31, v70;
    struct s_144375eb0_32 *v94;

    sub_144374f40(((struct s_140003fc0_0 *)(((char *)((void *)a1)) + 72)));
    v1 = a1->f0x50_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    a1->f0x48_32 = 0;
    v2 = a1->f0x3c_32;
    v3 = a1->f0x38_32;
    if ((((v3 & 0xfffffff) == 0) & (v2 != 0)) != 1) {
        a1->f0x48_32 = v3;
        a1->f0x4c_32 = v2;
        a1->f0x50_64 = a1->f0x40_64;
        *(uint128_u *)&a1->f0x38_32 = 0;
        v4 = 0;
        v5 = v2;
    } else {
        if (v2 < 14) {
            v6 = 1;
        } else {
            v7 = mulhi_u64((uint64_t)v2 * 100 + 86, 0x2f149902f149903) - 1;
            v8 = (v7 >> 1) | v7;
            v9 = (v8 >> 2) | v8;
            v10 = (v9 >> 4) | v9;
            v11 = (v10 >> 8) | v10;
            v12 = (v11 >> 16) | v11;
            v6 = (((v12 >> 32) | v12) + 1) >> 4;
        }
        a1->f0x50_64 = 0;
        v13 = (uint64_t)v6 * 3600;
        v14 = sub_144d9c140(16, v13);
        a1->f0x50_64 = v14;
        if (v14 == 0) {
            __trap("bp");
        }
        a1->f0x48_32 = v6;
        v15 = 0;
        do {
            *(uint64_u *)(v14 + v15) = 0x8080808080808080;
            *(uint64_u *)(((char *)((void *)(v14 + v15))) + 8) = 0x8080808080808080;
            v15 = v15 + 3600;
        } while (v13 != v15);
        v16 = a1->f0x38_32;
        if (v16 == 0) {
            v4 = 0;
        } else {
            v17 = (void *)a1->f0x40_64;
            v18 = (uint64_t)v16 * 3600 + (uint64_t)v17;
            do {
                v19 = ((char *)(v17)) + 16;
                v20 = 0;
                do {
                    v21 = ((char *)(v17)) + v20;
                    if (sub_overflow_s8(0, *(uint8_t *)v21)) goto continue_b12;
                    v22 = ((char *)(v19)) + v20 * 224;
                    v23 = ((char *)(v22)) + 64;
                    v24 = *(uint32_u *)(((char *)(v22)) + 8);
                    v25 = ((*(uint64_u *)v22 + 0x651e95c4d06fbfb1) ^ v24) * 0x9ddfea08eb382d69;
                    v26 = ((v25 >> 47) ^ (v24 ^ v25)) * 0x9ddfea08eb382d69;
                    v27 = ((v26 >> 47) ^ v26) * 0x9ddfea08eb382d69;
                    v29 = (a1->f0x48_32 - 1) & (v27 >> 7);
                    v28 = (uint8_t)v27 & 0x7f;
                    do {
                        v30 = a1->f0x50_64 + (uint64_t)v29 * 3600;
                        v31 = *(uint128_t *)v30;
                        v32 = movemask8x16(v_select8x16(v31, v_neg8x16(v31), v31) & v_ne8x16(v31, 0));
                        if (v32 == 0) goto continue_b77;
                        v33 = ctz32(v32);
                        *(uint8_t *)(v30 + v33) = v28;
                        v34 = (void *)(v30 + v33 * 224);
                        v35 = ((char *)(v34)) + 80;
                        *(uint128_t *)(((char *)(v34)) + 16) = *(uint128_t *)v22;
                        v36 = ((char *)(v22)) + 16;
                        *(uint64_u *)(((char *)(v34)) + 32) = *(uint64_u *)v36;
                        *(uint64_u *)v36 = 0;
                        *(uint64_u *)(((char *)(v34)) + 40) = *(uint64_u *)(((char *)(v22)) + 24);
                        v37 = ((char *)(v34)) + 64;
                        *(ptr_u *)v37 = v35;
                        v38 = ((char *)(v34)) + 48;
                        *(uint64_u *)v38 = 2;
                        *(uint64_u *)v35 = 0x8080808080808080;
                        *(uint64_u *)(((char *)(v35)) + 8) = 0x8080808080808080;
                        *(uint64_u *)(((char *)(v34)) + 160) = 0x8080808080808080;
                        *(uint64_u *)(((char *)(v34)) + 168) = 0x8080808080808080;
                        v39 = ((char *)(v22)) + 32;
                        v40 = *(uint32_u *)v39;
                        v41 = ((char *)(v22)) + 36;
                        v42 = *(uint32_u *)v41;
                        if ((((v40 & 0xfffffff) == 2) & (v42 != 0)) != 1) {
                            *(uint32_u *)v38 = v40;
                            *(uint32_u *)(((char *)(v34)) + 52) = v42;
                            *(uint32_u *)v41 = 0;
                            v43 = ((char *)(v22)) + 48;
                            v44 = *(ptr_u *)v43;
                            if (v23 != v44) {
                                *(ptr_u *)v43 = v23;
                                *(ptr_u *)v37 = v44;
                                v44 = v23;
                            }
                            *(uint32_u *)v39 = 2;
                            *(uint64_u *)v44 = 0x8080808080808080;
                            *(uint64_u *)(((char *)(v44)) + 8) = 0x8080808080808080;
                            *(uint64_u *)(((char *)(v44)) + 80) = 0x8080808080808080;
                            *(uint64_u *)(((char *)(v44)) + 88) = 0x8080808080808080;
                        } else {
                            if (v42 < 14) {
                                v45 = 2;
                            } else {
                                v46 = mulhi_u64((uint64_t)v42 * 100 + 86, 0x2f149902f149903) - 1;
                                v47 = (v46 >> 1) | v46;
                                v48 = (v47 >> 2) | v47;
                                v49 = (v48 >> 4) | v48;
                                v50 = (v49 >> 8) | v49;
                                v51 = (v50 >> 16) | v50;
                                v52 = (v51 >> 32) | v51;
                                if (v52 < 47) {
                                    v45 = 2;
                                } else {
                                    v53 = v52 + 1;
                                    v45 = v53 >> 4;
                                    v54 = (void *)sub_144d9c140(16, (v53 & 0xfffffffffffffff0) * 5);
                                    if (v54 == NULL) {
                                        v54 = v35;
                                    }
                                    *(ptr_u *)v37 = v54;
                                    *(uint32_u *)v38 = (uint32_t)(v53 >> 4);
                                    v35 = v54;
                                }
                            }
                            v55 = (v45 << 4) + (v45 << 6);
                            v56 = 0;
                            do {
                                *(uint64_u *)(((char *)(v35)) + v56) = 0x8080808080808080;
                                *(uint64_u *)(((char *)(v35)) + v56 + 8) = 0x8080808080808080;
                                v56 = v56 + 80;
                            } while (v55 != v56);
                            v57 = *(uint32_u *)v39;
                            if (v57 != 0) {
                                v58 = *(ptr_u *)(((char *)(v22)) + 48);
                                v59 = (uint64_t)v57 * 80 + (uint64_t)v58;
                                do {
                                    v60 = 0;
                                    do {
                                        v61 = ((char *)(v58)) + v60;
                                        if (sub_overflow_s8(0, *(uint8_t *)v61)) goto continue_b31;
                                        v62 = (uint64_t)v58 + (v60 << 2) + 16;
                                        v63 = *(uint32_u *)v62;
                                        v65 = *(uint32_u *)v38 - 1;
                                        v64 = *(ptr_u *)v37;
                                        v66 = (v63 >> 7) & v65;
                                        v67 = v66 * 80;
                                        v68 = v66;
                                        for (;;) {
                                            v69 = ((char *)(v64)) + v67;
                                            v70 = *(uint128_t *)v69;
                                            v71 = movemask8x16(v_select8x16(v70, v_neg8x16(v70), v70) & v_ne8x16(v70, 0));
                                            if (v71 != 0) break;
                                            v68 = ((uint32_t)v68 + 1) & v65;
                                            v67 = v68 * 80;
                                        }
                                        v72 = ctz32(v71);
                                        *(uint8_t *)(((char *)(v69)) + v72) = (uint8_t)v63 & 0x7f;
                                        *(uint32_u *)(((char *)(v69)) + (v72 << 2) + 16) = *(uint32_u *)v62;
                                        *(uint8_t *)v61 = 128;
                                    continue_b31:
                                        v60 = v60 + 1;
                                    } while (v60 != 16);
                                    v58 = ((char *)(v58)) + 80;
                                } while ((uint64_t)v58 != v59);
                            }
                            *(uint32_u *)(((char *)(v34)) + 52) = *(uint32_u *)v41;
                            *(uint32_u *)v41 = 0;
                        }
                        *(uint8_t *)v21 = 128;
                        v73 = ((char *)(v22)) + 48;
                        v74 = *(ptr_u *)v73;
                        v75 = *(uint32_u *)v39;
                        if (v75 != 0) {
                            v76 = ((uint64_t)v75 << 4) + ((uint64_t)v75 << 6);
                            v77 = 0;
                            do {
                                v78 = ((char *)(v74)) + v77;
                                if (!sub_overflow_s8(0, *(uint8_t *)v78)) {
                                    *(uint8_t *)v78 = 128;
                                }
                                v79 = ((char *)(v78)) + 1;
                                if (!sub_overflow_s8(0, *(uint8_t *)v79)) {
                                    *(uint8_t *)v79 = 128;
                                }
                                v80 = ((char *)(v78)) + 2;
                                if (!sub_overflow_s8(0, *(uint8_t *)v80)) {
                                    *(uint8_t *)v80 = 128;
                                }
                                v81 = ((char *)(v78)) + 3;
                                if (!sub_overflow_s8(0, *(uint8_t *)v81)) {
                                    *(uint8_t *)v81 = 128;
                                }
                                v82 = ((char *)(v78)) + 4;
                                if (!sub_overflow_s8(0, *(uint8_t *)v82)) {
                                    *(uint8_t *)v82 = 128;
                                }
                                v83 = ((char *)(v78)) + 5;
                                if (!sub_overflow_s8(0, *(uint8_t *)v83)) {
                                    *(uint8_t *)v83 = 128;
                                }
                                v84 = ((char *)(v78)) + 6;
                                if (!sub_overflow_s8(0, *(uint8_t *)v84)) {
                                    *(uint8_t *)v84 = 128;
                                }
                                v85 = ((char *)(v78)) + 7;
                                if (!sub_overflow_s8(0, *(uint8_t *)v85)) {
                                    *(uint8_t *)v85 = 128;
                                }
                                v86 = ((char *)(v78)) + 8;
                                if (!sub_overflow_s8(0, *(uint8_t *)v86)) {
                                    *(uint8_t *)v86 = 128;
                                }
                                v87 = ((char *)(v78)) + 9;
                                if (!sub_overflow_s8(0, *(uint8_t *)v87)) {
                                    *(uint8_t *)v87 = 128;
                                }
                                v88 = ((char *)(v78)) + 10;
                                if (!sub_overflow_s8(0, *(uint8_t *)v88)) {
                                    *(uint8_t *)v88 = 128;
                                }
                                v89 = ((char *)(v78)) + 11;
                                if (!sub_overflow_s8(0, *(uint8_t *)v89)) {
                                    *(uint8_t *)v89 = 128;
                                }
                                v90 = ((char *)(v78)) + 12;
                                if (!sub_overflow_s8(0, *(uint8_t *)v90)) {
                                    *(uint8_t *)v90 = 128;
                                }
                                v91 = ((char *)(v78)) + 13;
                                if (!sub_overflow_s8(0, *(uint8_t *)v91)) {
                                    *(uint8_t *)v91 = 128;
                                }
                                v92 = ((char *)(v78)) + 14;
                                if (!sub_overflow_s8(0, *(uint8_t *)v92)) {
                                    *(uint8_t *)v92 = 128;
                                }
                                v93 = ((char *)(v78)) + 15;
                                if (!sub_overflow_s8(0, *(uint8_t *)v93)) {
                                    *(uint8_t *)v93 = 128;
                                }
                                v77 = v77 + 80;
                            } while (v76 != v77);
                            v74 = *(ptr_u *)v73;
                        }
                        *(uint32_u *)v41 = 0;
                        if (((v74 == NULL) | (v23 == v74)) == 0) {
                            sub_144d9c130(((uint64_t)(v74)));
                        }
                        *(uint32_u *)v39 = 2;
                        *(uint64_u *)v73 = 0;
                        v94 = ((struct s_1400193b0_32 *)(*(ptr_u *)v36));
                        if (v94 != NULL) {
                            sub_144dd1d70(((struct s_1403b4f50_33 *)(v94->f0x30_64)));
                        }
                    continue_b77:
                        v29 = (v29 + 1) & (a1->f0x48_32 - 1);
                    } while ((uint16_t)v32 == 0);
                continue_b12:
                    v20 = v20 + 1;
                } while (v20 != 16);
                v17 = ((char *)(v17)) + 3600;
            } while ((uint64_t)v17 != v18);
            v4 = a1->f0x38_32 * 1392 / 100;
        }
        v95 = a1->f0x3c_32;
        a1->f0x4c_32 = v95;
        a1->f0x3c_32 = 0;
        v5 = v95;
    }
    if (v4 >= (uint32_t)v5) {
        return;
    }
    sub_1443742f0(((struct s_140003fc0_0 *)(((char *)((void *)a1)) + 56)), v5); return;
}
