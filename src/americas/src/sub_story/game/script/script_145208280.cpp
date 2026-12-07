#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_145208280.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/peds/peds_140003a10.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/network/network_140004810.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1400063f0.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_14002d130.h"
#include "americas/src/sub_story/game/vfx/vfx_14002dab0.h"
#include "americas/src/sub_story/game/renderer/renderer_14002e380.h"
#include "americas/src/sub_story/game/physics/physics_140037fc0.h"
#include "americas/src/sub_story/game/renderer/renderer_140064010.h"
#include "americas/src/sub_story/game/scene/scene_1400716e0.h"
#include "americas/src/sub_story/game/audio/audio_1400955c0.h"
#include "americas/src/sub_story/game/renderer/renderer_140096e60.h"
#include "americas/src/sub_story/game/renderer/renderer_140198500.h"
#include "americas/src/sub_story/game/physics/physics_1402c16c0.h"
#include "americas/src/sub_story/game/physics/physics_14033e6a0.h"
#include "americas/src/sub_story/game/physics/physics_1406cb9d0.h"
#include "americas/src/sub_story/game/peds/peds_1413653f0.h"
#include "americas/src/sub_story/game/peds/peds_142065370.h"
#include "americas/src/sub_story/game/scene/scene_144e634f0.h"
#include "americas/src/sub_story/game/peds/peds_145033d30.h"
#include "americas/src/sub_story/game/animation/animation_14503f490.h"
#include "americas/src/sub_story/game/physics/physics_14507cd50.h"
#include "americas/src/sub_story/game/scene/scene_1450efd40.h"
#include "americas/src/sub_story/game/peds/peds_145162950.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/task/ai_145953540.h"
#include "americas/src/sub_story/game/weapons/weapons_145f17370.h"
#include "americas/src/sub_story/game/weapons/weapons_145f17390.h"
#include "americas/src/sub_story/game/weapons/weapons_145f173c0.h"
#include "americas/src/sub_story/game/weapons/weapons_145f175e0.h"
#include "americas/src/sub_story/game/weapons/weapons_145f17630.h"
#include "americas/src/sub_story/game/weapons/weapons_145f17690.h"
#include "americas/src/sub_story/game/weapons/weapons_145f176b0.h"
#include "americas/src/sub_story/game/scene/scene_145f17760.h"
#include "americas/src/sub_story/game/scene/scene_145f177f0.h"
#include "americas/src/sub_story/game/scene/scene_145f178b0.h"
#include "americas/src/sub_story/game/scene/scene_145f17960.h"
#include "americas/src/sub_story/game/physics/physics_145f2c840.h"
#include "americas/src/sub_story/game/system/system_145f2c8b0.h"

void sub_145208280(struct s_145208280_0 *a1, struct s_145208280_1 *a2)
{
    struct s_145208280_32 *v1, *v3, *v4, *v5, *v12, *v16, *v29, *v30;
    uint8_t v2;
    uint64_t v6, v8, v10, v17, v28, v31, v37, v38, v39, v50;
    struct s_145208280_1 *v7, *v9, *v11;
    struct s_145208280_34 *v13;
    uint32_t v14, v23, v34, v35, v36, v44, v48;
    void *v15, *v18, *v21, *v24, *v27, *v40, *v45, *v49;
    struct s_145208280_33 *v19;
    struct s_145208280_35 *v20, *v22;
    v256_t v25, v26;
    struct s_145208280_36 *v32;
    struct s_145208280_37 *v33, *v42, *v46;
    uint128_t v41;
    uint16_t v43, v47;
    uint64_t local_50;
    uint64_t local_48;

    sub_140198500(a1->f0x10_64, &local_48);
    v1 = (struct s_145208280_32 *)local_48;
    if (v1 == NULL) {
        return;
    }
    local_50 = (uint64_t)&a2->f0x40_64;
    v2 = 0;
    do {
        v3 = v1;
        for (;;) {
            v4 = (struct s_145208280_32 *)v3->f0x28_64;
            if (v4 != NULL) {
                v3 = v4;
            } else {
                break;
            }
        }
        v5 = (struct s_145208280_32 *)v3->f0x8_64;
        if ((v2 & 1) == 0) {
            v6 = a2->f0x18_64;
            if (__builtin_expect(!!(v6 != (uint64_t)sub_145f17390), 0)) {
                if (v6 != (uint64_t)sub_145f17690) {
                    v7 = a2;
                    ((fn_t)v6)(v7, v3);
                } else {
                    v8 = a2->f0x0_64;
                    if (v8 != (uint64_t)sub_145955790) {
                        v9 = (struct s_145208280_1 *)a2->f0x10_64;
                        ((fn_t)v8)(v9, v3);
                    }
                }
            } else {
                v10 = a2->f0x0_64;
                v11 = (struct s_145208280_1 *)a2->f0x10_64;
                if (__builtin_expect(!!(v10 != (uint64_t)sub_145f17370), 0)) {
                    v12 = (struct s_145208280_32 *)sub_145f17370;
                    ((fn_t)v10)(v11, v12);
                } else {
                    v13 = (struct s_145208280_34 *)v11->f0x28_64;
                    v15 = (void *)v13->f0x8_64;
                    v14 = v13->f0x4_32;
                    v13->f0x4_32 = v14 + 1;
                    *(uint16_u *)(((char *)(v15)) + ((uint64_t)v14 << 1)) = 0;
                }
            }
        }
        if (v5 != v1) {
            v16 = v1;
            for (;;) {
                v17 = a2->f0x38_64;
                v18 = (void *)((uint64_t)((uint32_t)(((uint64_t)v16 - a1->f0x98_64) >> 3) * 0xb6db6db7) * 96 + a1->f0x8_64);
                if (v17 != (uint64_t)sub_145208770) {
                    if (v17 != (uint64_t)sub_145f176b0) {
                        v19 = ((struct s_145208280_33 *)(((char *)((void *)a2)) + 32));
                    } else {
                        v17 = a2->f0x20_64;
                        v19 = (struct s_145208280_33 *)a2->f0x30_64;
                        if (v17 == (uint64_t)sub_145f17760) {
                            v20 = (struct s_145208280_35 *)v19->f0x0_64;
                            if (v20->f0x4_32 >= v20->f0x0_32) {
                                v19->f0x10_8 = 0;
                                break;
                            }
                            v21 = ((char *)(v18)) + 32;
                            if ((uint8_t)sub_145208620(((struct s_145208620_0 *)(*(uint64_u *)v21)), *(uint8_t *)(((char *)(v18)) + 90)) == 0) goto L_b13;
                            v22 = (struct s_145208280_35 *)v19->f0x0_64;
                            v24 = (void *)v22->f0x8_64;
                            v23 = v22->f0x4_32;
                            v22->f0x4_32 = v23 + 1;
                            v25 = *(v256_u *)v18;
                            v26 = *(v256_u *)v21;
                            v27 = ((char *)(v24)) + (uint64_t)v23 * 96;
                            *(v256_u *)(((char *)(v27)) + 64) = *(v256_u *)(((char *)(v18)) + 64);
                            *(v256_u *)(((char *)(v27)) + 32) = v26;
                            *(v256_u *)v27 = v25;
                            if ((uint8_t)sub_145208680(((struct s_145208680_0 *)(v18))) == 0) goto L_b13;
                            v19->f0x10_8 = 1;
                            goto L_b13;
                        }
                    }
                    v28 = ((fn_t)v17)(v19, v18);
                } else {
                    v28 = sub_145208770(((struct s_145208770_0 *)(((char *)((void *)a2)) + 32)), ((struct s_145208770_1 *)(v18)));
                }
                if ((uint8_t)v28 != 0) break;
            L_b13:
                if (v16 != NULL) {
                    v29 = (struct s_145208280_32 *)v16->f0x10_64;
                    if (v29 != NULL) {
                        v16 = v29;
                        goto continue_b17;
                    }
                    for (;;) {
                        v30 = (struct s_145208280_32 *)v16->f0x8_64;
                        if (v30 != NULL) {
                            v16 = v30;
                            break;
                        }
                        v16 = (struct s_145208280_32 *)v16->f0x28_64;
                        if (v16 == NULL) break;
                    }
                }
            continue_b17:
                if (v5 == v16) break;
            }
        }
        v31 = a2->f0x58_64;
        if (v31 != (uint64_t)sub_145f17630) {
            if (v31 != (uint64_t)sub_145f177f0) {
                v32 = (struct s_145208280_36 *)local_50;
            } else {
                v31 = a2->f0x40_64;
                v32 = (struct s_145208280_36 *)a2->f0x50_64;
                if (v31 == (uint64_t)sub_145f178b0) {
                    v33 = (struct s_145208280_37 *)v32->f0x0_64;
                    if (v32->f0x10_8 == 1) {
                        v32->f0xc_32 = v33->f0x4_32;
                    } else {
                        v35 = v33->f0x4_32;
                        v34 = v32->f0xc_32;
                        if (v35 < v34) {
                            if (v33->f0x0_32 >= v34) {
                                v36 = v35;
                            } else {
                                sub_145f17960(v33, v34);
                                v36 = v33->f0x4_32;
                            }
                            if (v36 != v34) {
                                v37 = v36;
                                v38 = (v37 << 5) + (v37 << 6);
                                v39 = ((uint64_t)v34 << 5) + ((uint64_t)v34 << 6) - v38;
                                v40 = (void *)(v33->f0x8_64 + v38);
                                __unknown("unlifted vcvtps2ph",   -1.0f,   &v41);
                                do {
                                    if (v40 != NULL) {
                                        *(uint16_u *)(((char *)(v40)) + 84) = v41;
                                        *(uint16_u *)(((char *)(v40)) + 86) = 0;
                                    }
                                    v40 = ((char *)(v40)) + 96;
                                    v39 = v39 - 96;
                                } while (v39 != 0);
                            }
                        }
                        v33->f0x4_32 = v34;
                    }
                    v32->f0x10_8 = 0;
                    v32->f0x8_32 = v32->f0x8_32 + 1;
                    v1 = v5;
                    v2 = 0;
                    continue;
                }
            }
        } else {
            v31 = a2->f0x40_64;
            v32 = (struct s_145208280_36 *)a2->f0x50_64;
            if (v31 == (uint64_t)sub_145f175e0) {
                v42 = (struct s_145208280_37 *)v32->f0x0_64;
                v43 = v32->f0x8_16;
                v44 = v42->f0x4c_32;
                v45 = (void *)v42->f0x50_64;
                v42->f0x4c_32 = v44 + 1;
                *(uint16_u *)(((char *)(v45)) + ((uint64_t)v44 << 1)) = v43;
                v32->f0x8_16 = 0;
                v46 = (struct s_145208280_37 *)v32->f0x0_64;
                v47 = v46->f0x5c_16;
                v49 = (void *)v46->f0x40_64;
                v48 = v46->f0x3c_32;
                v46->f0x3c_32 = v48 + 1;
                *(uint16_u *)(((char *)(v49)) + ((uint64_t)v48 << 1)) = v47;
                v1 = v5;
                v2 = 0;
                continue;
            }
        }
        v50 = ((fn_t)v31)(v32);
        if ((uint8_t)v50 == 0) {
            v1 = v5;
            v2 = 0;
        } else {
            v2 = 1;
        }
    } while (v1 != NULL);
    return;
}

uint64_t sub_145208620(struct s_145208620_0 *a1, uint8_t a2)
{
    uint64_t rax;
    uint64_t v1, v2;

    if (__builtin_expect(!!(a2 != 1), 1)) {
        return (rax & 0xffffffffffffff00) | 1;
    }
    v1 = *(uint64_u *)(a1->f0x0_64 + 40);
    if (__builtin_expect(!!(v1 == (uint64_t)class_14668a5a0__vf5), 0)) {
        v2 = (v1 & 0xffffffffffffff00) | ((a1->f0x14_8 & 0x20) >> 5);
    } else {
        if (v1 == (uint64_t)class_14668a800__vf5) {
            if ((a1->f0x14_8 & 0x20) != 0) {
                return (v1 & 0xffffffffffffff00) | (a1->f0xa0_8 & a1->f0xa2_8);
            }
        } else if (v1 != (uint64_t)sub_140004810) {
            return ((fn_t)v1)(a1, sub_140004810);
        }
        v2 = 0;
    }
    return v2;
}

uint64_t sub_145208680(struct s_145208680_0 *a1)
{
    uint8_t v1;
    struct s_145208680_32 *v2, *v4;
    struct s_145208680_34 *v3;
    struct s_145208680_33 *v5;

    v1 = a1->f0x5a_8;
    if (__builtin_expect(!!(v1 > 2), 0)) {
        v2 = (struct s_145208680_32 *)a1->f0x0_64;
        if (v1 != 3) {
            return VCALL(v2, 6)(v2);
        }
        v3 = (struct s_145208680_34 *)v2->f0x20_64;
        if (v3 != NULL) {
            return ((uint64_t)v3 & 0xffffffffffffff00) | ((v3->f0x560_8 & 8) >> 3);
        }
    } else {
        v4 = (struct s_145208680_32 *)a1->f0x0_64;
        if (v4 == NULL || v4->f0x156_8 != 1) {
            v5 = (struct s_145208680_33 *)a1->f0x8_64;
            if (v5 == NULL || v5->f0x156_8 != 1) {
                return 0;
            }
        }
        if (v1 == 0) {
            return sub_1452086f0(((struct s_1452086f0_0 *)(*(uint64_u *)a1->f0x20_64)));
        }
        if (v1 == 1) {
            v2 = (struct s_145208680_32 *)a1->f0x20_64;
            return VCALL(v2, 6)(v2);
        }
    }
    return 0;
}

int8_t sub_1452086f0(struct s_1452086f0_0 *a1)
{
    uint8_t v1;
    struct s_1452086f0_32 *v2;
    float v3;
    void *v4, *v7;
    uint32_t v5;
    uint64_t v6;

    if (a1 == NULL) {
        return 0;
    }
    do {
        if ((a1->f0x8c_8 & 4) == 0 || a1->f0x42_8 != 0) goto continue_b8;
        v1 = a1->f0x8b_8;
        if (v1 == 0) goto continue_b8;
        v2 = (struct s_1452086f0_32 *)sub_145165400();
        v3 = a1->f0x60_f32;
        v4 = (void *)v2->f0x8_64;
        v5 = v2->f0x14_32;
        v6 = 0;
        do {
            v7 = ((char *)(v4)) + *(uint16_u *)(((char *)((void *)a1)) + (v6 << 1) + 112) * v5;
            if (__builtin_expect(!!(*(float_u *)(((char *)(v7)) + 12) > v3 + *(float_u *)(((char *)(v7)) + 236)), 0)) {
                return 1;
            }
            v6 = v6 + 1;
        } while (v1 != v6);
    continue_b8:
        a1 = (struct s_1452086f0_0 *)a1->f0x20_64;
    } while (a1 != NULL);
    return 0;
}

uint64_t sub_145208770(struct s_145208770_0 *a1, struct s_145208770_1 *a2)
{
    uint64_t v1, v29, v31, v34, v35, v39, v46, v49, v54, v57, v63, v65, v68, v76, v77, v81, v86, v88,
        v89, v92, v93, v94, v98, v100, v101, v103, v105, v111, v113, v116, v117, v121, v129, v132, v140,
        v146, v148, v151, v159, v160, v164, v169, v171, v172, v175, v176, v177, v181, v183, v184, v186,
        v188;
    struct s_145208770_33 *v2;
    uint32_t v3, v14, v19, v26, v47, v53, v69, v79, v109, v130, v136, v152, v162;
    uint8_t v4, v11, v18, v33, v60, v61, v115, v143, v144;
    struct s_145208770_35 *v5, *v12;
    bool v6;
    int64_t v7;
    uint16_t v8, v16, v20, v22, v25, v42, v51, v52, v58, v74, v83, v90, v96, v102, v108, v125, v134, v135,
        v141, v157, v166, v173, v179, v185;
    struct s_145208770_49 *v9;
    struct s_145208770_36 *v10, *v106;
    struct s_145208770_37 *v13;
    void *v15, *v17, *v21, *v27, *v30, *v38, *v45, *v48, *v56, *v62, *v66, *v67, *v71, *v72, *v80, *v82,
        *v95, *v112, *v120, *v122, *v128, *v131, *v139, *v145, *v149, *v150, *v154, *v155, *v163, *v165,
        *v178;
    struct s_145208770_34 *v23;
    struct s_145208770_38 *v24, *v70, *v85, *v87, *v91, *v99, *v104, *v107, *v153, *v168, *v170, *v174,
        *v182, *v187;
    struct s_145208770_39 *v28, *v40;
    struct s_145208770_55 *v32;
    struct s_145208770_56 *v36;
    struct s_145208770_57 *v37;
    struct s_145208770_40 *v41;
    struct s_145208770_41 *v43;
    struct s_145208770_42 *v44;
    struct s_145208770_43 *v50;
    struct s_145208770_44 *v55;
    struct s_145208770_59 *v59;
    struct s_145208770_83 *v64;
    struct s_145208770_45 *v73;
    struct s_145208770_46 *v75;
    struct s_145208770_47 *v78;
    struct s_145208770_50 *v84;
    struct s_145208770_71 *v97;
    struct s_145208770_52 *v110, *v123;
    struct s_145208770_74 *v114;
    struct s_145208770_75 *v118;
    struct s_145208770_76 *v119;
    struct s_145208770_61 *v124;
    struct s_145208770_62 *v126;
    struct s_145208770_63 *v127;
    struct s_145208770_64 *v133;
    struct s_145208770_78 *v137;
    struct s_145208770_65 *v138;
    struct s_145208770_79 *v142;
    struct s_145208770_84 *v147;
    struct s_145208770_66 *v156;
    struct s_145208770_67 *v158;
    struct s_145208770_68 *v161;
    struct s_145208770_72 *v167;
    struct s_145208770_81 *v180;
    uint8_t local_98[8];
    uint8_t local_8a[10];
    uint8_t local_7a[18];
    uint8_t local_68[24];
    uint8_t local_50[16];

    v1 = a1->f0x0_64;
    v2 = (struct s_145208770_33 *)a1->f0x10_64;
    if (__builtin_expect(!!(v1 != (uint64_t)sub_145f173c0), 0)) {
        return ((fn_t)v1)(v2, a2);
    }
    v3 = *(uint32_u *)(v2->f0x28_64 + 4);
    v2->f0x8_16 = v2->f0x8_16 + 1;
    *(uint16_u *)local_7a = v3 - 1;
    v4 = a2->f0x5a_8;
    v5 = (struct s_145208770_35 *)a2->f0x0_64;
    v6 = v5 == NULL;
    if (!((v6 | (v4 > 2)) != 0)) {
        v10 = (struct s_145208770_36 *)a2->f0x8_64;
        if (v10 == NULL) {
            *(uint16_u *)local_8a = 0;
        } else {
            v11 = a2->f0x18_8 & 0xfc;
            a2->f0x18_8 = v11;
            if (__builtin_expect(!!(v4 == 3), 0)) {
                v12 = ((struct s_145208770_35 *)(*(ptr_u *)(*(uint64_u *)*(uint64_u *)(v5->f0x38_64 + 168) + 128)));
            } else {
                v12 = v5;
            }
            if ((v10->f0x1c_8 & 8) != 0) {
                v10 = ((struct class_14651c380 *)(*(ptr_u *)(*(uint64_u *)*(uint64_u *)(v10->f0x38_64 + 168) + 128)));
            }
            v13 = (struct s_145208770_37 *)v2->f0x20_64;
            v14 = v12->f0x10_32;
            v15 = (void *)v13->f0x8_64;
            v16 = *(uint16_u *)(((char *)(v15)) + ((uint64_t)(uint16_t)v14 << 1));
            if (v16 < (uint16_t)v13->f0x14_32 && *(uint32_u *)(v13->f0x18_64 + ((uint64_t)v16 << 2)) == v14) {
                v17 = (void *)(v13->f0x30_64 + ((uint64_t)v16 << 1));
                if (*(uint16_u *)v17 == v10->f0x10_16) {
                    v18 = 2;
                    goto L_b54;
                }
            }
            v19 = v10->f0x10_32;
            v20 = *(uint16_u *)(((char *)(v15)) + ((uint64_t)(uint16_t)v19 << 1));
            if (v20 >= (uint16_t)v13->f0x14_32) {
                *(uint16_u *)local_8a = 0;
                goto L_b8;
            }
            if (*(uint32_u *)(v13->f0x18_64 + ((uint64_t)v20 << 2)) != v19) {
                *(uint16_u *)local_8a = 0;
                goto L_b8;
            }
            v21 = (void *)v13->f0x30_64;
            v17 = ((char *)(v21)) + ((uint64_t)v20 << 1);
            if (*(uint16_u *)v17 != (uint16_t)v14) {
                *(uint16_u *)local_8a = 0;
                goto L_b8;
            }
            v18 = 1;
        L_b54:
            a2->f0x18_8 = v11 | v18;
            v22 = *(uint16_u *)v17;
            *(uint16_u *)local_8a = v22;
            if (v22 != 0) {
                v23 = (struct s_145208770_34 *)v2->f0x28_64;
                *(uint16_u *)(v23->f0x8_64 + ((uint64_t)(v23->f0x4_32 - 1) << 1)) = v22;
            }
        }
    L_b8:
        *(ptr_u *)local_50 = v2;
        *(ptr_u *)&local_50[8] = local_7a;
        *(ptr_u *)local_68 = local_8a;
        *(ptr_u *)&local_68[8] = local_50;
    } else {
        *(ptr_u *)local_50 = v2;
        *(ptr_u *)local_68 = local_8a;
        *(uint16_u *)local_8a = 0;
        *(ptr_u *)&local_50[8] = local_7a;
        *(ptr_u *)&local_68[8] = local_50;
        if (v4 >= 3) {
            if (v4 == 3) {
                sub_145209a80(((struct s_145209a80_0 *)(local_68)), v5);
                return 0;
            }
            if ((int32_t)v5->f0x24_32 < 1) {
                return 0;
            }
            v7 = 0;
            do {
                v8 = *(uint16_u *)(v5->f0x28_64 + (v7 << 1));
                v9 = (struct s_145208770_49 *)sub_145033d30();
                sub_145209a80(((struct s_145209a80_0 *)(local_68)), ((struct s_145208770_35 *)(sub_14507deb0(*(uint64_u *)(v9->f0x8_64 + v8 * v9->f0x14_32 + 56)))));
                v7 = v7 + 1;
            } while (v7 < (int32_t)v5->f0x24_32);
            return 0;
        }
        if (v6) goto L_b100;
    }
    if (__builtin_expect(!!((v5->f0x1c_8 & 8) != 0), 0)) {
        v5 = ((struct s_145208770_35 *)(*(ptr_u *)(*(uint64_u *)*(uint64_u *)(v5->f0x38_64 + 168) + 128)));
    }
    if (v5->f0x10_16 != *(uint16_u *)local_8a) {
        v24 = ((struct s_14002dab0_33 *)(*(ptr_u *)*(uint64_t __seg_gs *)0x58));
        if (__builtin_expect(!!(v24->f0x12e8_16 == 0), 0)) {
            v25 = v24->f0x1370_16;
            *(ptr_u *)local_98 = v5;
            *(ptr_u *)&local_8a[2] = ((char *)((void *)v24)) + 4976;
            if (__builtin_expect(!!(v25 != 0), 1)) {
                v26 = v25;
            } else {
                sub_1400716e0(((struct s_1400716e0_0 *)(&g_14a95deb8)));
                v26 = *(uint16_u *)*(uint64_u *)&local_8a[2];
            }
            v27 = *(ptr_u *)&local_8a[2];
            v5 = ((struct s_145208770_35 *)(*(ptr_u *)local_98));
            *(uint16_u *)v27 = v26 + 1;
            v28 = (struct s_145208770_39 *)v5->f0x38_64;
            if (v28 == NULL) {
                v29 = 0xffffffff;
            } else {
                v30 = (void *)*(uint64_t __seg_gs *)0x58;
                v31 = *(uint64_u *)v30 + 4842;
                v32 = ((struct s_140003a10_33 *)(*(ptr_u *)(((char *)(v30)) + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
                v33 = v32->f0x8_8;
                if (__builtin_expect(!!(*(uint16_u *)v31 == 0), 1)) {
                    v34 = 0;
                } else {
                    v35 = v28->f0xa8_64;
                    v36 = (struct s_145208770_56 *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4848);
                    v29 = 0;
                    do {
                        if (v33 == 0) {
                            sub_1455db994();
                            v37 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
                            v33 = v37->f0x8_8;
                        }
                        if (v36->f0x0_64 == v35) {
                            v36->f0x8_16 = v36->f0x8_16 + 1;
                            goto L_b98;
                        }
                        v34 = *(uint16_u *)v31;
                        v29 = v29 + 1;
                        v36 = ((struct s_140038110_0 *)(((char *)((void *)v36)) + 16));
                    } while (v29 < v34);
                }
                *(uint16_u *)v31 = v34 + 1;
                if (v33 == 0) {
                    sub_1455db994();
                }
                v38 = (void *)v28->f0xa8_64;
                v39 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + ((uint32_t)(uint16_t)v34 << 4);
                *(ptr_u *)(v39 + 4848) = v38;
                *(uint16_u *)(v39 + 4856) = 1;
                sub_1400716e0(((struct s_1400716e0_0 *)(((char *)(v38)) + 8)));
                v29 = (uint16_t)v34;
            L_b98:
                v5 = ((struct s_145208770_35 *)(*(ptr_u *)local_98));
                v27 = *(ptr_u *)&local_8a[2];
                if (v5 == NULL) goto L_b99;
            }
        } else {
            v29 = 0xffffffff;
            v27 = ((char *)((void *)v24)) + 4976;
        }
        v40 = (struct s_145208770_39 *)v5->f0x38_64;
        for (;;) {
            v41 = ((struct s_145208770_40 *)(*(ptr_u *)&local_68[8]));
            v43 = (struct s_145208770_41 *)v41->f0x0_64;
            v42 = v5->f0x10_16;
            v44 = ((struct s_145208770_42 *)(*(ptr_u *)(v43->f0x0_64 + 160)));
            v45 = ((char *)((void *)v44)) + ((uint64_t)v42 << 3);
            if (*(uint64_u *)v45 != 0) {
                *(uint64_u *)v45 = 0;
                v46 = (uint64_t)v42 << 1;
                v44 = (struct s_145208770_42 *)v43->f0x0_64;
                v47 = v44->f0x5c_32;
                *(uint16_u *)(v44->f0x30_64 + v46) = v47;
                v48 = (void *)v44->f0x60_64;
                v44->f0x5c_32 = v47 + 1;
                *(uint16_u *)(((char *)(v48)) + ((uint64_t)v47 << 1)) = v42;
                *(uint16_u *)(v43->f0x10_64 + v46) = *(uint16_u *)v41->f0x8_64;
            }
            v49 = *(uint64_u *)(v5->f0x0_64 + 744);
            if (v49 != (uint64_t)class_146535930__vf93) {
                if (v49 != (uint64_t)class_14651c380__vf93) {
                    if (v49 == (uint64_t)sub_14503f490) goto L_b17;
                    v50 = (struct s_145208770_43 *)((fn_t)v49)(v5, sub_14503f490, v42, v44);
                } else {
                    v50 = (struct s_145208770_43 *)((void * (*)(FD_ANYARGS))class_14651c380__vf93)((struct class_14651c380 *)v5, 32);
                }
            } else {
                v50 = (struct s_145208770_43 *)class_146535930__vf93((struct class_146535930 *)v5);
            }
            if (v50 != NULL) {
                if ((v50->f0x1c_8 & 8) != 0) {
                    v50 = ((struct s_145208770_43 *)(*(ptr_u *)(*(uint64_u *)*(uint64_u *)(v50->f0x38_64 + 168) + 128)));
                }
                v51 = v24->f0x12e8_16;
                *(uint32_u *)local_98 = 0xffffffff;
                if (v51 == 0) {
                    *(uint64_u *)&local_7a[10] = v29;
                    *(ptr_u *)&local_7a[2] = v50;
                    v52 = *(uint16_u *)v27;
                    *(ptr_u *)&local_8a[2] = v27;
                    if (v52 != 0) {
                        v53 = v52;
                    } else {
                        sub_1400716e0(((struct s_1400716e0_0 *)(&g_14a95deb8)));
                        v53 = *(uint16_u *)*(uint64_u *)&local_8a[2];
                    }
                    *(uint16_u *)*(uint64_u *)&local_8a[2] = v53 + 1;
                    v54 = *(uint64_u *)(*(uint64_u *)&local_7a[2] + 56);
                    *(uint64_u *)&local_68[16] = v54;
                    if (v54 == 0) {
                        *(uint32_u *)local_98 = 0xffffffff;
                        v50 = ((struct s_145208770_43 *)(*(ptr_u *)&local_7a[2]));
                        v29 = *(uint64_u *)&local_7a[10];
                        v27 = *(ptr_u *)&local_8a[2];
                        v55 = NULL;
                        goto L_b28;
                    }
                    v56 = (void *)*(uint64_t __seg_gs *)0x58;
                    v57 = *(uint64_u *)v56 + 4842;
                    v58 = *(uint16_u *)v57;
                    v59 = ((struct s_140003a10_33 *)(*(ptr_u *)(((char *)(v56)) + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
                    v60 = v59->f0x8_8;
                    v61 = v60;
                    if (v58 != 0) {
                        *(uint64_u *)local_98 = *(uint64_u *)(*(uint64_u *)&local_68[16] + 168);
                        if (v60 == 0) {
                            v61 = 0;
                            v62 = (void *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4848);
                            v63 = 0;
                            for (;;) {
                                if (v61 == 0) {
                                    sub_1455db994();
                                    v64 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
                                    v61 = v64->f0x8_8;
                                }
                                if (*(uint64_u *)v62 == *(uint64_u *)local_98) break;
                                v65 = *(uint16_u *)v57;
                                v63 = v63 + 1;
                                if (v63 >= v65) goto L_b209;
                                v62 = ((char *)(v62)) + 16;
                            }
                        } else {
                            v66 = (void *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4848);
                            v63 = 0;
                            while (*(uint64_u *)v66 != *(uint64_u *)local_98) {
                                v63 = v63 + 1;
                                if (v58 == v63) {
                                    *(uint16_u *)v57 = v58 + 1;
                                    v65 = v58;
                                    goto L_b211;
                                }
                                v66 = ((char *)(v66)) + 16;
                            }
                        }
                        v67 = (void *)*(uint64_t __seg_gs *)0x58;
                        *(uint32_u *)local_98 = (uint16_t)v63;
                        v68 = *(uint64_u *)v67 + (v63 << 4) + 4856;
                        *(uint16_u *)v68 = *(uint16_u *)v68 + 1;
                        v50 = ((struct s_145208770_43 *)(*(ptr_u *)&local_7a[2]));
                        v29 = *(uint64_u *)&local_7a[10];
                        v27 = *(ptr_u *)&local_8a[2];
                        goto L_b26;
                    }
                    v65 = 0;
                L_b209:
                    *(uint16_u *)v57 = v65 + 1;
                    if (v61 == 0) {
                        sub_1455db994();
                    }
                L_b211:
                    v69 = (uint16_t)v65;
                    v70 = ((struct s_14002dab0_33 *)(*(ptr_u *)*(uint64_t __seg_gs *)0x58));
                    *(uint32_u *)local_98 = v69;
                    v71 = *(ptr_u *)(*(uint64_u *)&local_68[16] + 168);
                    v72 = ((char *)((void *)v70)) + (v69 << 4);
                    *(ptr_u *)(((char *)(v72)) + 4848) = v71;
                    *(uint16_u *)(((char *)(v72)) + 4856) = 1;
                    sub_1400716e0(((struct s_1400716e0_0 *)(((char *)(v71)) + 8)));
                    v50 = ((struct s_145208770_43 *)(*(ptr_u *)&local_7a[2]));
                    v29 = *(uint64_u *)&local_7a[10];
                    v27 = *(ptr_u *)&local_8a[2];
                }
            L_b26:
                if (v50 != NULL) {
                    v55 = (struct s_145208770_44 *)v50->f0x38_64;
                L_b28:
                    v73 = ((struct s_145208770_45 *)(*(ptr_u *)&local_68[8]));
                    do {
                        v74 = v50->f0x10_16;
                        v75 = (struct s_145208770_46 *)v73->f0x0_64;
                        v76 = *(uint64_u *)(v75->f0x0_64 + 160) + ((uint64_t)v74 << 3);
                        if (*(uint64_u *)v76 != 0) {
                            v77 = (uint64_t)v74 << 1;
                            *(uint64_u *)v76 = 0;
                            v78 = (struct s_145208770_47 *)v75->f0x0_64;
                            v79 = v78->f0x5c_32;
                            *(uint16_u *)(v78->f0x30_64 + v77) = v79;
                            v80 = (void *)v78->f0x60_64;
                            v78->f0x5c_32 = v79 + 1;
                            *(uint16_u *)(((char *)(v80)) + ((uint64_t)v79 << 1)) = v74;
                            *(uint16_u *)(v75->f0x10_64 + v77) = *(uint16_u *)v73->f0x8_64;
                        }
                        if (v55 == NULL) break;
                        v55 = (struct s_145208770_44 *)v55->f0xa0_64;
                        if (v55 == NULL) break;
                        v50 = (struct s_145208770_43 *)v55->f0x80_64;
                    } while (v50 != NULL);
                }
                if (v24->f0x12e8_16 == 0) {
                    if (__builtin_expect(!!(*(int32_u *)local_98 >= 0), 1)) {
                        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                            sub_1455db994();
                        }
                        v81 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)local_98 << 4);
                        v82 = (void *)(v81 + 4856);
                        v83 = *(uint16_u *)v82;
                        *(uint16_u *)v82 = v83 - 1;
                        if (v83 == 1) {
                            v84 = ((struct s_1400095e0_35 *)(*(ptr_u *)(v81 + 4848)));
                            v85 = ((struct s_14002dab0_33 *)(*(ptr_u *)*(uint64_t __seg_gs *)0x58));
                            v86 = v84->f0x20_64;
                            if (v85->f0x1440_8 != 1) {
                                v87 = ((struct s_14002dab0_33 *)(*(ptr_u *)*(uint64_t __seg_gs *)0x58));
                                *(ptr_u *)local_98 = v84;
                                v87->f0x1440_8 = 1;
                                v88 = sub_1400063f0();
                                v84 = ((struct s_1400095e0_35 *)(*(ptr_u *)local_98));
                                v85->f0x1438_64 = v88;
                            } else {
                                v88 = v85->f0x1438_64;
                            }
                            if (v88 != v86) {
                                sub_1402c59f0(((struct s_140007c20_0 *)(((char *)((void *)v84)) + 8)));
                            }
                            v89 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4842;
                            *(uint16_u *)v89 = *(uint16_u *)v89 - 1;
                        }
                    }
                    v90 = *(uint16_u *)v27;
                    *(uint16_u *)v27 = v90 - 1;
                    if (v90 == 1) {
                        v91 = ((struct s_14002dab0_33 *)(*(ptr_u *)*(uint64_t __seg_gs *)0x58));
                        v92 = *(uint64_u *)&g_14a95ded0;
                        if (v91->f0x1440_8 != 1) {
                            *(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) = 1;
                            v93 = sub_1400063f0();
                            v91->f0x1438_64 = v93;
                        } else {
                            v93 = v91->f0x1438_64;
                        }
                        if (v93 != v92) {
                            sub_1402c59f0(((struct s_140007c20_0 *)(&g_14a95deb8)));
                        }
                    }
                }
            }
        L_b17:
            if (v40 == NULL) break;
            v40 = (struct s_145208770_39 *)v40->f0xa0_64;
            if (v40 == NULL) break;
            v5 = (struct s_145208770_35 *)v40->f0x80_64;
            if (v5 == NULL) break;
        }
    L_b99:
        if (v24->f0x12e8_16 == 0) {
            if (__builtin_expect(!!((int32_t)v29 >= 0), 0)) {
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                }
                v94 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + ((uint64_t)(uint32_t)v29 << 4);
                v95 = (void *)(v94 + 4856);
                v96 = *(uint16_u *)v95;
                *(uint16_u *)v95 = v96 - 1;
                if (v96 == 1) {
                    v97 = ((struct s_1400095e0_35 *)(*(ptr_u *)(v94 + 4848)));
                    v98 = v97->f0x20_64;
                    if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1) {
                        v99 = ((struct s_14002dab0_33 *)(*(ptr_u *)*(uint64_t __seg_gs *)0x58));
                        v99->f0x1440_8 = 1;
                        v100 = sub_1400063f0();
                        v99->f0x1438_64 = v100;
                    } else {
                        v100 = *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5176);
                    }
                    if (__builtin_expect(!!(v100 != v98), 0)) {
                        sub_1402c59f0(((struct s_140007c20_0 *)(((char *)((void *)v97)) + 8)));
                    }
                    v101 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4842;
                    *(uint16_u *)v101 = *(uint16_u *)v101 - 1;
                }
            }
            v102 = *(uint16_u *)v27;
            *(uint16_u *)v27 = v102 - 1;
            if (v102 == 1) {
                v103 = *(uint64_u *)&g_14a95ded0;
                if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1) {
                    v104 = ((struct s_14002dab0_33 *)(*(ptr_u *)*(uint64_t __seg_gs *)0x58));
                    v104->f0x1440_8 = 1;
                    v105 = sub_1400063f0();
                    v104->f0x1438_64 = v105;
                } else {
                    v105 = *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5176);
                }
                if (v105 != v103) {
                    sub_1402c59f0(((struct s_140007c20_0 *)(&g_14a95deb8)));
                }
            }
        }
    }
L_b100:
    v106 = (struct s_145208770_36 *)a2->f0x8_64;
    if (v106 == NULL) {
        return 0;
    }
    if ((v106->f0x1c_8 & 8) != 0) {
        v106 = ((struct class_14651c380 *)(*(ptr_u *)(*(uint64_u *)*(uint64_u *)(v106->f0x38_64 + 168) + 128)));
    }
    if (v106->f0x10_16 == *(uint16_u *)*(uint64_u *)local_68) {
        return 0;
    }
    v107 = ((struct s_14002dab0_33 *)(*(ptr_u *)*(uint64_t __seg_gs *)0x58));
    if (v107->f0x12e8_16 == 0) {
        v108 = v107->f0x1370_16;
        *(ptr_u *)local_98 = v106;
        if (v108 != 0) {
            v109 = v108;
        } else {
            sub_1400716e0(((struct s_1400716e0_0 *)(&g_14a95deb8)));
            v109 = v107->f0x1370_16;
        }
        v106 = ((struct class_14651c380 *)(*(ptr_u *)local_98));
        v107->f0x1370_16 = v109 + 1;
        v110 = (struct s_145208770_52 *)v106->f0x38_64;
        if (v110 == NULL) {
            v111 = 0xffffffff;
        } else {
            v112 = (void *)*(uint64_t __seg_gs *)0x58;
            v113 = *(uint64_u *)v112 + 4842;
            v114 = ((struct s_140003a10_33 *)(*(ptr_u *)(((char *)(v112)) + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
            v115 = v114->f0x8_8;
            if (*(uint16_u *)v113 == 0) {
                v116 = 0;
            } else {
                v117 = v110->f0xa8_64;
                v118 = (struct s_145208770_75 *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4848);
                v111 = 0;
                do {
                    if (v115 == 0) {
                        sub_1455db994();
                        v119 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
                        v115 = v119->f0x8_8;
                    }
                    if (v118->f0x0_64 == v117) {
                        v118->f0x8_16 = v118->f0x8_16 + 1;
                        goto L_b185;
                    }
                    v116 = *(uint16_u *)v113;
                    v111 = v111 + 1;
                    v118 = ((struct s_140038110_0 *)(((char *)((void *)v118)) + 16));
                } while (v111 < v116);
            }
            *(uint16_u *)v113 = v116 + 1;
            if (v115 == 0) {
                sub_1455db994();
            }
            v120 = (void *)v110->f0xa8_64;
            v121 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + ((uint32_t)(uint16_t)v116 << 4);
            *(ptr_u *)(v121 + 4848) = v120;
            *(uint16_u *)(v121 + 4856) = 1;
            sub_1400716e0(((struct s_1400716e0_0 *)(((char *)(v120)) + 8)));
            v111 = (uint16_t)v116;
        L_b185:
            v106 = ((struct class_14651c380 *)(*(ptr_u *)local_98));
            if (__builtin_expect(!!(v106 == NULL), 1)) {
                v122 = ((char *)((void *)v107)) + 4976;
                goto L_b186;
            }
        }
    } else {
        v111 = 0xffffffff;
    }
    v122 = ((char *)((void *)v107)) + 4976;
    v123 = (struct s_145208770_52 *)v106->f0x38_64;
    for (;;) {
        v124 = ((struct s_145208770_61 *)(*(ptr_u *)&local_68[8]));
        v126 = (struct s_145208770_62 *)v124->f0x0_64;
        v125 = v106->f0x10_16;
        v127 = ((struct s_145208770_63 *)(*(ptr_u *)(v126->f0x0_64 + 160)));
        v128 = ((char *)((void *)v127)) + ((uint64_t)v125 << 3);
        if (__builtin_expect(!!(*(uint64_u *)v128 != 0), 0)) {
            *(uint64_u *)v128 = 0;
            v129 = (uint64_t)v125 << 1;
            v127 = (struct s_145208770_63 *)v126->f0x0_64;
            v130 = v127->f0x5c_32;
            *(uint16_u *)(v127->f0x30_64 + v129) = v130;
            v131 = (void *)v127->f0x60_64;
            v127->f0x5c_32 = v130 + 1;
            *(uint16_u *)(((char *)(v131)) + ((uint64_t)v130 << 1)) = v125;
            *(uint16_u *)(v126->f0x10_64 + v129) = *(uint16_u *)v124->f0x8_64;
        }
        v132 = *(uint64_u *)(v106->f0x0_64 + 744);
        if (v132 != (uint64_t)class_146535930__vf93) {
            if (__builtin_expect(!!(v132 != (uint64_t)class_14651c380__vf93), 1)) {
                if (v132 == (uint64_t)sub_14503f490) goto L_b109;
                v133 = (struct s_145208770_64 *)((fn_t)v132)(v106, sub_14503f490, v125, v127);
            } else {
                v133 = (struct s_145208770_64 *)((void * (*)(FD_ANYARGS))class_14651c380__vf93)((struct class_14651c380 *)v106, 32);
            }
        } else {
            v133 = (struct s_145208770_64 *)class_146535930__vf93((struct class_146535930 *)v106);
        }
        if (v133 != NULL) {
            if ((v133->f0x1c_8 & 8) != 0) {
                v133 = ((struct s_145208770_64 *)(*(ptr_u *)(*(uint64_u *)*(uint64_u *)(v133->f0x38_64 + 168) + 128)));
            }
            v134 = v107->f0x12e8_16;
            *(uint32_u *)local_98 = 0xffffffff;
            if (v134 == 0) {
                *(uint64_u *)&local_7a[10] = v111;
                *(ptr_u *)&local_7a[2] = v133;
                v135 = *(uint16_u *)v122;
                *(ptr_u *)&local_8a[2] = v122;
                if (v135 != 0) {
                    v136 = v135;
                } else {
                    sub_1400716e0(((struct s_1400716e0_0 *)(&g_14a95deb8)));
                    v136 = *(uint16_u *)*(uint64_u *)&local_8a[2];
                }
                *(uint16_u *)*(uint64_u *)&local_8a[2] = v136 + 1;
                v137 = ((struct s_140096f50_160 *)(*(ptr_u *)(*(uint64_u *)&local_7a[2] + 56)));
                if (__builtin_expect(!!(v137 == NULL), 0)) {
                    *(uint32_u *)local_98 = 0xffffffff;
                    v133 = ((struct s_145208770_64 *)(*(ptr_u *)&local_7a[2]));
                    v111 = *(uint64_u *)&local_7a[10];
                    v122 = *(ptr_u *)&local_8a[2];
                    v138 = NULL;
                    goto L_b120;
                }
                v139 = (void *)*(uint64_t __seg_gs *)0x58;
                v140 = *(uint64_u *)v139 + 4842;
                v141 = *(uint16_u *)v140;
                v142 = ((struct s_140003a10_33 *)(*(ptr_u *)(((char *)(v139)) + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
                v143 = v142->f0x8_8;
                v144 = v143;
                if (v141 != 0) {
                    *(uint64_u *)local_98 = v137->f0xa8_64;
                    if (__builtin_expect(!!(v143 == 0), 1)) {
                        v144 = 0;
                        v145 = (void *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4848);
                        v146 = 0;
                        for (;;) {
                            if (v144 == 0) {
                                sub_1455db994();
                                v147 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
                                v144 = v147->f0x8_8;
                            }
                            if (*(uint64_u *)v145 == *(uint64_u *)local_98) break;
                            v148 = *(uint16_u *)v140;
                            v146 = v146 + 1;
                            if (v146 >= v148) goto L_b214;
                            v145 = ((char *)(v145)) + 16;
                        }
                    } else {
                        v149 = (void *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4848);
                        v146 = 0;
                        while (*(uint64_u *)v149 != *(uint64_u *)local_98) {
                            v146 = v146 + 1;
                            if (v141 == v146) {
                                *(uint16_u *)v140 = v141 + 1;
                                v148 = v141;
                                goto L_b216;
                            }
                            v149 = ((char *)(v149)) + 16;
                        }
                    }
                    v150 = (void *)*(uint64_t __seg_gs *)0x58;
                    *(uint32_u *)local_98 = (uint16_t)v146;
                    v151 = *(uint64_u *)v150 + (v146 << 4) + 4856;
                    *(uint16_u *)v151 = *(uint16_u *)v151 + 1;
                    v133 = ((struct s_145208770_64 *)(*(ptr_u *)&local_7a[2]));
                    v111 = *(uint64_u *)&local_7a[10];
                    v122 = *(ptr_u *)&local_8a[2];
                    goto L_b118;
                }
                v148 = 0;
            L_b214:
                *(uint16_u *)v140 = v148 + 1;
                if (v144 == 0) {
                    sub_1455db994();
                }
            L_b216:
                v152 = (uint16_t)v148;
                v153 = ((struct s_14002dab0_33 *)(*(ptr_u *)*(uint64_t __seg_gs *)0x58));
                *(uint32_u *)local_98 = v152;
                v154 = (void *)v137->f0xa8_64;
                v155 = ((char *)((void *)v153)) + (v152 << 4);
                *(ptr_u *)(((char *)(v155)) + 4848) = v154;
                *(uint16_u *)(((char *)(v155)) + 4856) = 1;
                sub_1400716e0(((struct s_1400716e0_0 *)(((char *)(v154)) + 8)));
                v133 = ((struct s_145208770_64 *)(*(ptr_u *)&local_7a[2]));
                v111 = *(uint64_u *)&local_7a[10];
                v122 = *(ptr_u *)&local_8a[2];
            }
        L_b118:
            v138 = (struct s_145208770_65 *)v133->f0x38_64;
            while (v133 != NULL) {
            L_b120:
                v156 = ((struct s_145208770_66 *)(*(ptr_u *)&local_68[8]));
                v157 = v133->f0x10_16;
                v158 = (struct s_145208770_67 *)v156->f0x0_64;
                v159 = *(uint64_u *)(v158->f0x0_64 + 160) + ((uint64_t)v157 << 3);
                if (*(uint64_u *)v159 != 0) {
                    v160 = (uint64_t)v157 << 1;
                    *(uint64_u *)v159 = 0;
                    v161 = (struct s_145208770_68 *)v158->f0x0_64;
                    v162 = v161->f0x5c_32;
                    *(uint16_u *)(v161->f0x30_64 + v160) = v162;
                    v163 = (void *)v161->f0x60_64;
                    v161->f0x5c_32 = v162 + 1;
                    *(uint16_u *)(((char *)(v163)) + ((uint64_t)v162 << 1)) = v157;
                    *(uint16_u *)(v158->f0x10_64 + v160) = *(uint16_u *)v156->f0x8_64;
                }
                if (v138 == NULL) break;
                v138 = (struct s_145208770_65 *)v138->f0xa0_64;
                if (v138 == NULL) break;
                v133 = (struct s_145208770_64 *)v138->f0x80_64;
            }
            if (v107->f0x12e8_16 == 0) {
                if (*(int32_u *)local_98 >= 0) {
                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                        sub_1455db994();
                    }
                    v164 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)local_98 << 4);
                    v165 = (void *)(v164 + 4856);
                    v166 = *(uint16_u *)v165;
                    *(uint16_u *)v165 = v166 - 1;
                    if (v166 == 1) {
                        v167 = ((struct s_1400095e0_35 *)(*(ptr_u *)(v164 + 4848)));
                        v168 = ((struct s_14002dab0_33 *)(*(ptr_u *)*(uint64_t __seg_gs *)0x58));
                        v169 = v167->f0x20_64;
                        if (__builtin_expect(!!(v168->f0x1440_8 != 1), 0)) {
                            v170 = ((struct s_14002dab0_33 *)(*(ptr_u *)*(uint64_t __seg_gs *)0x58));
                            *(ptr_u *)local_98 = v167;
                            v170->f0x1440_8 = 1;
                            v171 = sub_1400063f0();
                            v167 = ((struct s_1400095e0_35 *)(*(ptr_u *)local_98));
                            v168->f0x1438_64 = v171;
                        } else {
                            v171 = v168->f0x1438_64;
                        }
                        if (v171 != v169) {
                            sub_1402c59f0(((struct s_140007c20_0 *)(((char *)((void *)v167)) + 8)));
                        }
                        v172 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4842;
                        *(uint16_u *)v172 = *(uint16_u *)v172 - 1;
                    }
                }
                v173 = *(uint16_u *)v122;
                *(uint16_u *)v122 = v173 - 1;
                if (v173 == 1) {
                    v174 = ((struct s_14002dab0_33 *)(*(ptr_u *)*(uint64_t __seg_gs *)0x58));
                    v175 = *(uint64_u *)&g_14a95ded0;
                    if (v174->f0x1440_8 != 1) {
                        *(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) = 1;
                        v176 = sub_1400063f0();
                        v174->f0x1438_64 = v176;
                    } else {
                        v176 = v174->f0x1438_64;
                    }
                    if (v176 != v175) {
                        sub_1402c59f0(((struct s_140007c20_0 *)(&g_14a95deb8)));
                    }
                }
            }
        }
    L_b109:
        if (v123 == NULL) break;
        v123 = (struct s_145208770_52 *)v123->f0xa0_64;
        if (v123 == NULL) break;
        v106 = (struct s_145208770_36 *)v123->f0x80_64;
        if (v106 == NULL) break;
    }
L_b186:
    if (__builtin_expect(!!(v107->f0x12e8_16 != 0), 1)) {
        return 0;
    }
    if (__builtin_expect(!!((int32_t)v111 >= 0), 0)) {
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v177 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + ((uint64_t)(uint32_t)v111 << 4);
        v178 = (void *)(v177 + 4856);
        v179 = *(uint16_u *)v178;
        *(uint16_u *)v178 = v179 - 1;
        if (v179 == 1) {
            v180 = ((struct s_1400095e0_35 *)(*(ptr_u *)(v177 + 4848)));
            v181 = v180->f0x20_64;
            if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1), 0)) {
                v182 = ((struct s_14002dab0_33 *)(*(ptr_u *)*(uint64_t __seg_gs *)0x58));
                v182->f0x1440_8 = 1;
                v183 = sub_1400063f0();
                v182->f0x1438_64 = v183;
            } else {
                v183 = *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5176);
            }
            if (v183 != v181) {
                sub_1402c59f0(((struct s_140007c20_0 *)(((char *)((void *)v180)) + 8)));
            }
            v184 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4842;
            *(uint16_u *)v184 = *(uint16_u *)v184 - 1;
        }
    }
    v185 = *(uint16_u *)v122;
    *(uint16_u *)v122 = v185 - 1;
    if (v185 != 1) {
        return 0;
    }
    v186 = *(uint64_u *)&g_14a95ded0;
    if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1) {
        v187 = ((struct s_14002dab0_33 *)(*(ptr_u *)*(uint64_t __seg_gs *)0x58));
        v187->f0x1440_8 = 1;
        v188 = sub_1400063f0();
        v187->f0x1438_64 = v188;
    } else {
        v188 = *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5176);
    }
    if (v188 == v186) {
        return 0;
    }
    sub_1402c59f0(((struct s_140007c20_0 *)(&g_14a95deb8)));
    return 0;
}

void *class_146535930__vf93(struct class_146535930 *self)
{
    uint8_t v1;
    struct s_145209990_32 *v2, *v6;
    uint64_t v3;
    void *v4;
    struct s_145209990_33 *v5;

    v1 = self->f0x154_8;
    if (self->f0x155_8 != 13) {
        if ((v1 & 1) == 0) {
            return NULL;
        }
        v2 = (struct s_145209990_32 *)self->f0x48_64;
        if (v2 != NULL && v2->f0x30_8 == 3) {
            if (((uint64_t)(((struct class_1462f7170 *)((struct class_1462f7170 *)v2))->vf31())) == (uint64_t)self) {
                v3 = ((uint64_t)(sub_1450f21c0(v2->f0x9c_32)));
                if (v3 != 0) {
                    v4 = (void *)(v3 + 40);
                    v5 = ((struct s_140003340_34 *)(*(ptr_u *)v4));
                    return v5->f0x10_32 != 0 ? (void *)v5 : NULL;
                }
            }
        }
        return NULL;
    }
    if ((v1 & 1) == 0) {
        v6 = NULL;
    } else {
        v6 = (struct s_145209990_32 *)self->f0x48_64;
    }
    v4 = (void *)(sub_144e63d10(v6->f0x9c_32) + 2144);
    v5 = ((struct s_140003340_34 *)(*(ptr_u *)v4));
    return v5->f0x10_32 != 0 ? (void *)v5 : NULL;
}

void *class_14651c380__vf93(struct class_14651c380 *self)
{
    struct s_145209a20_32 *v1;
    struct s_145209a20_33 *v2;
    struct s_145209a20_34 *v3;

    if ((self->f0x154_8 & 1) == 0) {
        return NULL;
    }
    v1 = (struct s_145209a20_32 *)self->f0x48_64;
    if (v1 != NULL && v1->f0x30_8 == 3) {
        if (__builtin_expect(!!(((uint64_t)(((struct class_1462f7170 *)((struct class_1462f7170 *)v1))->vf31())) == (uint64_t)self), 1)) {
            v2 = (struct s_145209a20_33 *)sub_1450f21c0(v1->f0x9c_32);
            if (v2 != NULL) {
                v3 = (struct s_145209a20_34 *)v2->f0x28_64;
                return v3->f0x10_32 != 0 ? (void *)v3 : NULL;
            }
        }
    }
    return NULL;
}

void sub_145209a80(struct s_145209a80_0 *a1, struct s_145209a80_1 *a2)
{
    struct s_145209a80_33 *v1, *v46, *v61, *v63, *v67, *v75, *v81;
    int16_t v2, v18, v27, v28, v34, v50, v59, v66, v72, v79;
    uint32_t v3, v23, v29, v45, v55;
    struct s_145209a80_34 *v4, *v16;
    uint64_t v5, v7, v10, v11, v15, v22, v25, v33, v39, v41, v44, v52, v53, v57, v62, v64, v65, v68, v69,
        v70, v74, v76, v77, v78, v80, v82;
    void *v6, *v14, *v21, *v24, *v32, *v38, *v42, *v43, *v47, *v48, *v56, *v58, *v71;
    struct s_145209a80_44 *v8;
    uint8_t v9, v36, v37;
    struct s_145209a80_45 *v12;
    struct s_145209a80_46 *v13;
    struct s_145209a80_35 *v17, *v49;
    struct s_145209a80_36 *v19, *v51;
    struct s_145209a80_37 *v20, *v54;
    struct s_145209a80_38 *v26;
    struct s_145209a80_39 *v30, *v31;
    struct s_145209a80_47 *v35;
    struct s_145209a80_50 *v40;
    struct s_145209a80_41 *v60;
    struct s_145209a80_49 *v73;
    uint8_t local_68[8];
    uint64_t local_60;
    uint64_t local_58;
    uint64_t local_50;
    uint64_t local_48;

    if (a2 == NULL) {
        return;
    }
    if ((a2->f0x1c_8 & 8) != 0) {
        a2 = ((struct s_145208770_35 *)(*(ptr_u *)(*(uint64_u *)*(uint64_u *)(a2->f0x38_64 + 168) + 128)));
    }
    if (a2->f0x10_16 == *(uint16_u *)a1->f0x0_64) {
        return;
    }
    v1 = ((struct s_14002dab0_33 *)(*(ptr_u *)*(uint64_t __seg_gs *)0x58));
    if (__builtin_expect(!!(v1->f0x12e8_16 == 0), 0)) {
        v2 = v1->f0x1370_16;
        *(ptr_u *)local_68 = a2;
        if (v2 != 0) {
            v3 = v2;
        } else {
            sub_1400716e0(((struct s_1400716e0_0 *)(&g_14a95deb8)));
            v3 = v1->f0x1370_16;
        }
        a2 = ((struct s_145208770_35 *)(*(ptr_u *)local_68));
        v1->f0x1370_16 = v3 + 1;
        v4 = (struct s_145209a80_34 *)a2->f0x38_64;
        if (__builtin_expect(!!(v4 == NULL), 1)) {
            v5 = 0xffffffff;
        } else {
            v6 = (void *)*(uint64_t __seg_gs *)0x58;
            v7 = *(uint64_u *)v6 + 4842;
            v8 = ((struct s_140003a10_33 *)(*(ptr_u *)(((char *)(v6)) + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
            v9 = v8->f0x8_8;
            if (*(uint16_u *)v7 == 0) {
                v10 = 0;
            } else {
                v11 = v4->f0xa8_64;
                v12 = (struct s_145209a80_45 *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4848);
                v5 = 0;
                do {
                    if (v9 == 0) {
                        sub_1455db994();
                        v13 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
                        v9 = v13->f0x8_8;
                    }
                    if (__builtin_expect(!!(v12->f0x0_64 == v11), 1)) {
                        v12->f0x8_16 = v12->f0x8_16 + 1;
                        goto L_b69;
                    }
                    v10 = *(uint16_u *)v7;
                    v5 = v5 + 1;
                    v12 = ((struct s_140038110_0 *)(((char *)((void *)v12)) + 16));
                } while (v5 < v10);
            }
            *(uint16_u *)v7 = v10 + 1;
            if (v9 == 0) {
                sub_1455db994();
            }
            v14 = (void *)v4->f0xa8_64;
            v15 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + ((uint32_t)(uint16_t)v10 << 4);
            *(ptr_u *)(v15 + 4848) = v14;
            *(uint16_u *)(v15 + 4856) = 1;
            sub_1400716e0(((struct s_1400716e0_0 *)(((char *)(v14)) + 8)));
            v5 = (uint16_t)v10;
        L_b69:
            a2 = ((struct s_145208770_35 *)(*(ptr_u *)local_68));
            if (a2 == NULL) goto L_b70;
        }
    } else {
        v5 = 0xffffffff;
    }
    v16 = (struct s_145209a80_34 *)a2->f0x38_64;
    for (;;) {
        v18 = a2->f0x10_16;
        v17 = (struct s_145209a80_35 *)a1->f0x8_64;
        v19 = (struct s_145209a80_36 *)v17->f0x0_64;
        v20 = ((struct s_145209a80_37 *)(*(ptr_u *)(v19->f0x0_64 + 160)));
        v21 = ((char *)((void *)v20)) + ((uint64_t)v18 << 3);
        if (__builtin_expect(!!(*(uint64_u *)v21 != 0), 0)) {
            *(uint64_u *)v21 = 0;
            v22 = (uint64_t)v18 << 1;
            v20 = (struct s_145209a80_37 *)v19->f0x0_64;
            v23 = v20->f0x5c_32;
            *(uint16_u *)(v20->f0x30_64 + v22) = v23;
            v20->f0x5c_32 = v23 + 1;
            v24 = (void *)v20->f0x60_64;
            *(uint16_u *)(((char *)(v24)) + ((uint64_t)v23 << 1)) = v18;
            *(uint16_u *)(v19->f0x10_64 + v22) = *(uint16_u *)v17->f0x8_64;
        }
        v25 = *(uint64_u *)(a2->f0x0_64 + 744);
        if (v25 != (uint64_t)class_146535930__vf93) {
            if (v25 != (uint64_t)class_14651c380__vf93) {
                if (v25 == (uint64_t)sub_14503f490) goto L_b9;
                v26 = (struct s_145209a80_38 *)((fn_t)v25)(a2, sub_14503f490, v18, v20);
            } else {
                v26 = (struct s_145209a80_38 *)((void * (*)(FD_ANYARGS))class_14651c380__vf93)((struct class_14651c380 *)a2, 32);
            }
        } else {
            v26 = (struct s_145209a80_38 *)class_146535930__vf93((struct class_146535930 *)a2);
        }
        if (__builtin_expect(!!(v26 != NULL), 0)) {
            if ((v26->f0x1c_8 & 8) != 0) {
                v26 = ((struct s_145209a80_38 *)(*(ptr_u *)(*(uint64_u *)*(uint64_u *)(v26->f0x38_64 + 168) + 128)));
            }
            v27 = v1->f0x12e8_16;
            *(uint32_u *)local_68 = 0xffffffff;
            if (__builtin_expect(!!(v27 == 0), 1)) {
                local_50 = v5;
                local_58 = (uint64_t)v26;
                v28 = v1->f0x1370_16;
                local_60 = (uint64_t)&v1->f0x1370_16;
                if (v28 != 0) {
                    v29 = v28;
                } else {
                    sub_1400716e0(((struct s_1400716e0_0 *)(&g_14a95deb8)));
                    v29 = v1->f0x1370_16;
                }
                v1->f0x1370_16 = v29 + 1;
                v30 = (struct s_145209a80_39 *)v26->f0x38_64;
                local_48 = (uint64_t)v30;
                if (v30 == NULL) {
                    *(uint32_u *)local_68 = 0xffffffff;
                    v31 = NULL;
                    goto L_b20;
                }
                v32 = (void *)*(uint64_t __seg_gs *)0x58;
                v33 = *(uint64_u *)v32 + 4842;
                v34 = *(uint16_u *)v33;
                v35 = ((struct s_140003a10_33 *)(*(ptr_u *)(((char *)(v32)) + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
                v36 = v35->f0x8_8;
                v37 = v36;
                if (v34 != 0) {
                    *(uint64_u *)local_68 = v30->f0xa8_64;
                    if (v36 == 0) {
                        v37 = 0;
                        v38 = (void *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4848);
                        v39 = 0;
                        for (;;) {
                            if (v37 == 0) {
                                sub_1455db994();
                                v40 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
                                v37 = v40->f0x8_8;
                            }
                            if (*(uint64_u *)v38 == *(uint64_u *)local_68) break;
                            v41 = *(uint16_u *)v33;
                            v39 = v39 + 1;
                            if (v39 >= v41) goto L_b91;
                            v38 = ((char *)(v38)) + 16;
                        }
                    } else {
                        v42 = (void *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4848);
                        v39 = 0;
                        while (*(uint64_u *)v42 != *(uint64_u *)local_68) {
                            v39 = v39 + 1;
                            if (v34 == v39) {
                                *(uint16_u *)v33 = v34 + 1;
                                v41 = v34;
                                goto L_b93;
                            }
                            v42 = ((char *)(v42)) + 16;
                        }
                    }
                    v43 = (void *)*(uint64_t __seg_gs *)0x58;
                    *(uint32_u *)local_68 = (uint16_t)v39;
                    v44 = *(uint64_u *)v43 + (v39 << 4) + 4856;
                    *(uint16_u *)v44 = *(uint16_u *)v44 + 1;
                    goto L_b94;
                }
                v41 = 0;
            L_b91:
                *(uint16_u *)v33 = v41 + 1;
                if (v37 == 0) {
                    sub_1455db994();
                }
            L_b93:
                v45 = (uint16_t)v41;
                v46 = ((struct s_14002dab0_33 *)(*(ptr_u *)*(uint64_t __seg_gs *)0x58));
                *(uint32_u *)local_68 = v45;
                v47 = (void *)v30->f0xa8_64;
                v48 = ((char *)((void *)v46)) + (v45 << 4);
                *(ptr_u *)(((char *)(v48)) + 4848) = v47;
                *(uint16_u *)(((char *)(v48)) + 4856) = 1;
                sub_1400716e0(((struct s_1400716e0_0 *)(((char *)(v47)) + 8)));
            L_b94:;
            }
            v31 = (struct s_145209a80_39 *)v26->f0x38_64;
            while (v26 != NULL) {
            L_b20:
                v50 = v26->f0x10_16;
                v49 = (struct s_145209a80_35 *)a1->f0x8_64;
                v51 = (struct s_145209a80_36 *)v49->f0x0_64;
                v52 = *(uint64_u *)(v51->f0x0_64 + 160) + ((uint64_t)v50 << 3);
                if (*(uint64_u *)v52 != 0) {
                    *(uint64_u *)v52 = 0;
                    v53 = (uint64_t)v50 << 1;
                    v54 = (struct s_145209a80_37 *)v51->f0x0_64;
                    v55 = v54->f0x5c_32;
                    *(uint16_u *)(v54->f0x30_64 + v53) = v55;
                    v56 = (void *)v54->f0x60_64;
                    v54->f0x5c_32 = v55 + 1;
                    *(uint16_u *)(((char *)(v56)) + ((uint64_t)v55 << 1)) = v50;
                    *(uint16_u *)(v51->f0x10_64 + v53) = *(uint16_u *)v49->f0x8_64;
                }
                if (v31 == NULL) break;
                v31 = (struct s_145209a80_39 *)v31->f0xa0_64;
                if (v31 == NULL) break;
                v26 = (struct s_145209a80_38 *)v31->f0x80_64;
            }
            if (v1->f0x12e8_16 == 0) {
                if (*(int32_u *)local_68 >= 0) {
                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                        sub_1455db994();
                    }
                    v57 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)local_68 << 4);
                    v58 = (void *)(v57 + 4856);
                    v59 = *(uint16_u *)v58;
                    *(uint16_u *)v58 = v59 - 1;
                    if (v59 == 1) {
                        v60 = ((struct s_1400095e0_35 *)(*(ptr_u *)(v57 + 4848)));
                        v61 = ((struct s_14002dab0_33 *)(*(ptr_u *)*(uint64_t __seg_gs *)0x58));
                        v62 = v60->f0x20_64;
                        if (__builtin_expect(!!(v61->f0x1440_8 != 1), 0)) {
                            v63 = ((struct s_14002dab0_33 *)(*(ptr_u *)*(uint64_t __seg_gs *)0x58));
                            *(ptr_u *)local_68 = v60;
                            v63->f0x1440_8 = 1;
                            v64 = sub_1400063f0();
                            v60 = ((struct s_1400095e0_35 *)(*(ptr_u *)local_68));
                            v61->f0x1438_64 = v64;
                        } else {
                            v64 = v61->f0x1438_64;
                        }
                        if (v64 != v62) {
                            sub_1402c59f0(((struct s_140007c20_0 *)(((char *)((void *)v60)) + 8)));
                        }
                        v65 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4842;
                        *(uint16_u *)v65 = *(uint16_u *)v65 - 1;
                    }
                }
                v66 = v1->f0x1370_16;
                v1->f0x1370_16 = v66 - 1;
                if (__builtin_expect(!!(v66 == 1), 0)) {
                    v67 = ((struct s_14002dab0_33 *)(*(ptr_u *)*(uint64_t __seg_gs *)0x58));
                    v68 = *(uint64_u *)&g_14a95ded0;
                    if (v67->f0x1440_8 != 1) {
                        *(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) = 1;
                        v69 = sub_1400063f0();
                        v67->f0x1438_64 = v69;
                    } else {
                        v69 = v67->f0x1438_64;
                    }
                    if (v69 != v68) {
                        sub_1402c59f0(((struct s_140007c20_0 *)(&g_14a95deb8)));
                    }
                }
            }
        }
    L_b9:
        if (v16 == NULL) break;
        v16 = (struct s_145209a80_34 *)v16->f0xa0_64;
        if (v16 == NULL) break;
        a2 = (struct s_145209a80_1 *)v16->f0x80_64;
        if (a2 == NULL) break;
    }
L_b70:
    if (__builtin_expect(!!(v1->f0x12e8_16 != 0), 1)) {
        return;
    }
    if (__builtin_expect(!!((int32_t)v5 >= 0), 0)) {
        if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
            sub_1455db994();
        }
        v70 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + ((uint64_t)(uint32_t)v5 << 4);
        v71 = (void *)(v70 + 4856);
        v72 = *(uint16_u *)v71;
        *(uint16_u *)v71 = v72 - 1;
        if (v72 == 1) {
            v73 = ((struct s_1400095e0_35 *)(*(ptr_u *)(v70 + 4848)));
            v74 = v73->f0x20_64;
            if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1), 0)) {
                v75 = ((struct s_14002dab0_33 *)(*(ptr_u *)*(uint64_t __seg_gs *)0x58));
                v75->f0x1440_8 = 1;
                v76 = sub_1400063f0();
                v75->f0x1438_64 = v76;
            } else {
                v76 = *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5176);
            }
            if (v76 != v74) {
                sub_1402c59f0(((struct s_140007c20_0 *)(((char *)((void *)v73)) + 8)));
            }
            v77 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4842;
            *(uint16_u *)v77 = *(uint16_u *)v77 - 1;
        }
    }
    v78 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4976;
    v79 = *(uint16_u *)v78;
    *(uint16_u *)v78 = v79 - 1;
    if (v79 != 1) {
        return;
    }
    v80 = *(uint64_u *)&g_14a95ded0;
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1), 0)) {
        v81 = ((struct s_14002dab0_33 *)(*(ptr_u *)*(uint64_t __seg_gs *)0x58));
        v81->f0x1440_8 = 1;
        v82 = sub_1400063f0();
        v81->f0x1438_64 = v82;
    } else {
        v82 = *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5176);
    }
    if (v82 != v80) {
        sub_1402c59f0(((struct s_140007c20_0 *)(&g_14a95deb8))); return;
    }
    return;
}
