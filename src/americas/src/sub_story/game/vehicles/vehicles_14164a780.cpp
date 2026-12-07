#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14164a780.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/camera/camera_14002cb00.h"
#include "americas/src/sub_story/game/renderer/renderer_140031d50.h"
#include "americas/src/sub_story/game/audio/audio_14003eee0.h"
#include "americas/src/sub_story/game/audio/audio_140047dc0.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/system/system_14006bb80.h"
#include "americas/src/sub_story/game/animation/animation_14006e9a0.h"
#include "americas/src/sub_story/game/camera/camera_1400bf270.h"
#include "americas/src/sub_story/game/frontend/frontend_1402969b0.h"
#include "americas/src/sub_story/game/streaming/streaming_140388080.h"
#include "americas/src/sub_story/game/audio/audio_140450610.h"
#include "americas/src/sub_story/game/physics/physics_1407348f0.h"
#include "americas/src/sub_story/game/system/system_1408b98e0.h"
#include "americas/src/sub_story/game/audio/audio_140a33710.h"
#include "americas/src/sub_story/game/peds/peds_140e43150.h"
#include "americas/src/sub_story/game/peds/peds_140e44d30.h"
#include "americas/src/sub_story/game/streaming/streaming_1410f3750.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/audio/audio_144e4c850.h"
#include "americas/src/sub_story/game/physics/physics_144f4f860.h"
#include "americas/src/sub_story/game/control/control_145289d30.h"

uint64_t class_1463e5de0::vf27()
{
    sub_140e48a80(((struct class_146501de0 *)(this)));
    return ((uint64_t)(sub_14164a7a0(this)));
}

void *sub_14164a7a0(struct class_1463e5de0 *a1)
{
    void *v1;
    uint32_t v2, v3;

    v1 = (void *)sub_14164a7d0(a1);
    v2 = a1->f0x294_32;
    if (v2 != 0) {
        v3 = v2;
    } else {
        v3 = *(uint32_u *)v1;
    }
    a1->f0x290_32 = v3;
    return v1;
}

void *sub_14164a7d0(struct class_1463e5de0 *a1)
{
    void *v1;
    uint64_t v2;
    uint8_t local_28[16];

    *(uint128_t *)local_28 = 0;
    sub_14164aab0(a1, ((struct s_140003fc0_0 *)(local_28)));
    v1 = *(ptr_u *)&local_28[8];
    v2 = sub_14164a830(*(uint32_u *)&local_28[4], v1);
    *(uint32_u *)&local_28[4] = 0;
    if (v1 != NULL) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    return (void *)(v2 != 0 ? v2 : (uint64_t)&g_148fe62d8);
}

uint64_t sub_14164a830(uint32_t a1, void *a2)
{
    uint32_t v1, v3, v4, v5, v13, v18, v19, v24, v25, v28, v31, v32;
    void *v2, *v16, *v20, *v22, *v23, *v26;
    uint64_t v6, v7, v8, v10, v15, v21, v27, v29, v34;
    struct s_14164a830_32 *v9;
    float v11, v12, v17, v30;
    bool v14, v33;

    v1 = *(uint32_u *)&g_14a020d90;
    v3 = v1 << 4;
    v2 = *(ptr_u *)&g_14a020d98;
    if (v3 == 0) {
        v4 = 0;
    } else {
        v4 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v2)) + (uint64_t)(v4 >> 4) * 2960 + (v4 & 0xf)))) break;
            v5 = v4 + 1;
            if (__builtin_expect(!!(v3 == v5), 0)) {
                v4 = v3;
                break;
            }
            v4 = v5;
        }
    }
    v6 = (uint64_t)(v1 & 0xfffffff) * 2960;
    v7 = (uint64_t)(v4 >> 4) * 2960 + (v4 & 0xf) * 184;
    if (__builtin_expect(!!(v7 != v6), 1)) {
        v8 = v6 + 16;
        v9 = ((struct s_14003eee0_32 *)(((char *)(v2)) + (v7 + 16)));
        if (a1 == 0) {
            v10 = 0;
            v11 = 0.0f;
            for (;;) {
                v12 = 0.0f / (float)(int64_t)(uint64_t)v9->f0x14_32;
                v10 = !(v12 > v11) ? v10 : (uint64_t)v9 + 8;
                if (__builtin_expect(!!(v4 == v3), 0)) {
                    v13 = v3;
                    goto continue_b42;
                }
                v13 = v4 + 1;
                for (;;) {
                    v14 = v13 == v3;
                    if (v13 >= v3) {
                        if (v14) break;
                    } else if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v2)) + (uint64_t)(v13 >> 4) * 2960 + (v13 & 0xf)))) goto continue_b42;
                    v13 = v13 + 1;
                }
                v13 = v3;
            continue_b42:
                v15 = (uint64_t)(v13 >> 4) * 2960 + (v13 & 0xf) * 184;
                if (v15 + 16 == v8) {
                    return v10;
                }
                v9 = ((struct s_14003eee0_32 *)(((char *)(v2)) + v15 + 16));
                v11 = f32_max_x86(v12, v11);
                v4 = v13;
            }
        }
        v16 = ((char *)(a2)) + ((uint64_t)a1 << 2);
        v17 = 0.0f;
        v10 = 0;
        v18 = 0;
        do {
            v19 = v9->f0x14_32;
            if (v19 != 0) {
                v20 = (void *)v9->f0x18_64;
                v21 = (uint64_t)v19 << 2;
                v22 = ((char *)(v20)) + v21;
                v23 = a2;
                v24 = 0;
                do {
                    v25 = *(uint32_u *)v23;
                    v26 = v20;
                    v27 = v21;
                    while (*(uint32_u *)v26 != v25) {
                        if (__builtin_expect(!!(v27 == 4), 1)) {
                            v26 = v22;
                            break;
                        }
                        v26 = ((char *)(v26)) + 4;
                        v27 = v27 - 4;
                    }
                    v23 = ((char *)(v23)) + 4;
                    v28 = v24 + (v26 != v22);
                    v24 = v28;
                } while (v23 != v16);
                v29 = (uint64_t)v9 + 8;
                v30 = (float)(int64_t)(uint64_t)v28 / (float)(int64_t)(uint64_t)v19;
                v31 = as_u32(v30);
                if (v28 <= v18) {
                    if (v28 == v18 && v30 > v17) {
                        v17 = as_f32(v31);
                        v10 = v29;
                    }
                } else {
                    v17 = as_f32(v31);
                    v10 = v29;
                    v18 = v28;
                }
            }
            if (v4 == v3) {
                v32 = v3;
                goto continue_b31;
            }
            v32 = v4 + 1;
            for (;;) {
                v33 = v32 == v3;
                if (v32 >= v3) {
                    if (v33) break;
                } else if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v2)) + (uint64_t)(v32 >> 4) * 2960 + (v32 & 0xf)))) goto continue_b31;
                v32 = v32 + 1;
            }
            v32 = v3;
        continue_b31:
            v34 = (uint64_t)(v32 >> 4) * 2960 + (v32 & 0xf) * 184;
            v9 = ((struct s_14003eee0_32 *)(((char *)(v2)) + v34 + 16));
            v4 = v32;
        } while (v34 + 16 != v8);
    } else {
        v10 = 0;
    }
    return v10;
}

void sub_14164aab0(struct s_14164aab0_0 *a1, struct s_14164aab0_1 *a2)
{
    struct s_14164aab0_32 *v1;
    uint32_t v2, v3, v6, v7, v9, v10, v12, v14, v15, v17, v18, v19, v21, v22, v23, v25, v26, v27, v29,
        v30, v31, v33, v34, v35, v37, v38, v39, v41, v44, v45, v49, v50, v53, v54, v56, v57, v58, v59,
        v60, v61, v62, v63, v66, v67, v70, v71, v72, v73, v76, v77, v79, v81, v82, v85, v87, v88, v89,
        v90, v91, v94, v95, v97, v98, v99, v100, v101, v102, v103, v106, v107, v110, v111, v112, v113,
        v116, v117, v119, v123, v126, v127, v132, v138, v145, v148, v149, v152, v153, v156, v159, v160,
        v162, v163, v164, v165, v166, v167, v170, v171, v174, v175, v176, v177, v179, v182, v183, v185,
        v186, v189, v190, v194, v197, v198, v200, v202, v209;
    uint64_t v4, v8, v11, v16, v20, v24, v28, v32, v36, v40, v42, v46, v51, v55, v92, v96, v114, v118,
        v124, v128, v136, v140, v141, v146, v150, v155, v157, v161, v180, v184, v187, v191, v192, v193,
        v195, v199, v204;
    void *v5, *v13, *v43, *v52, *v64, *v68, *v75, *v78, *v83, *v86, *v93, *v104, *v108, *v115, *v125,
        *v137, *v147, *v158, *v168, *v172, *v181, *v188, *v196, *v201, *v203, *v205, *v206, *v207, *v208;
    struct s_14164aab0_33 *v47, *v48;
    uint128_t v65, v69, v80, v84, v105, v109, v169, v173;
    struct s_14164aab0_35 *v74;
    struct s_14164aab0_39 *v120;
    int16_t v121, v129, v133, v134, v144;
    struct s_14164aab0_42 *v122;
    uint8_t v130, v131;
    struct s_14164aab0_45 *v135;
    struct s_14164aab0_46 *v139;
    struct s_14164aab0_49 *v142;
    uint16_t v143;
    struct s_14164aab0_50 *v151;
    struct s_14164aab0_54 *v154;
    struct s_14164aab0_56 *v178;
    uint32_t local_a4;
    uint64_t local_a0;
    uint8_t local_94[12];
    uint8_t local_88[56];

    v1 = (struct s_14164aab0_32 *)sub_1400bf810(a1->f0x60_64, 0, 0);
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v2 = v1->f0x68_32;
    }
    v3 = a2->f0x4_32;
    if (v3 != a2->f0x0_32) {
        v4 = v3;
        v5 = (void *)a2->f0x8_64;
    } else {
        v6 = (v3 > 1 ? v3 >> 1 : 1) + v3;
        v5 = (void *)sub_144d9c140(4, (uint64_t)v6 << 2);
        v7 = a2->f0x4_32;
        if (__builtin_expect(!!(v7 != 0), 0)) {
            memcpy(v5, ((void *)(a2->f0x8_64)), (uint64_t)v7 << 2);
        }
        v8 = a2->f0x8_64;
        if (__builtin_expect(!!(v8 != 0), 0)) {
            sub_144d9c130(v8);
        }
        a2->f0x8_64 = (uint64_t)v5;
        a2->f0x0_32 = v6;
        v4 = a2->f0x4_32;
    }
    a2->f0x4_32 = v4 + 1;
    *(uint32_u *)(((char *)(v5)) + ((uint64_t)(uint32_t)v4 << 2)) = v2;
    v9 = a1->f0x1dc_32;
    if (__builtin_expect(!!(v9 <= 8), 1)) {
        switch ((uint64_t)v9) {
        case 0:
            v10 = a2->f0x4_32;
            if (__builtin_expect(!!(v10 != a2->f0x0_32), 0)) {
                v11 = v10;
                v12 = 0x69697274;
                v13 = (void *)a2->f0x8_64;
                goto L_b41;
            }
            v14 = (v10 > 1 ? v10 >> 1 : 1) + v10;
            v13 = (void *)sub_144d9c140(4, (uint64_t)v14 << 2);
            v15 = a2->f0x4_32;
            if (__builtin_expect(!!(v15 != 0), 0)) {
                memcpy(v13, ((void *)(a2->f0x8_64)), (uint64_t)v15 << 2);
            }
            v16 = a2->f0x8_64;
            if (__builtin_expect(!!(v16 != 0), 0)) {
                sub_144d9c130(v16);
            }
            a2->f0x8_64 = (uint64_t)v13;
            a2->f0x0_32 = v14;
            v12 = 0x69697274;
            v11 = a2->f0x4_32;
            goto L_b41;
        case 1: case 3: case 4: case 5: case 6:
            break;
        case 2:
            v17 = a2->f0x4_32;
            if (v17 != a2->f0x0_32) {
                v11 = v17;
                v12 = 0x41f5c8c8;
                v13 = (void *)a2->f0x8_64;
                goto L_b41;
            }
            v18 = (v17 > 1 ? v17 >> 1 : 1) + v17;
            v13 = (void *)sub_144d9c140(4, (uint64_t)v18 << 2);
            v19 = a2->f0x4_32;
            if (__builtin_expect(!!(v19 != 0), 0)) {
                memcpy(v13, ((void *)(a2->f0x8_64)), (uint64_t)v19 << 2);
            }
            v20 = a2->f0x8_64;
            if (__builtin_expect(!!(v20 != 0), 0)) {
                sub_144d9c130(v20);
            }
            a2->f0x8_64 = (uint64_t)v13;
            a2->f0x0_32 = v18;
            v12 = 0x41f5c8c8;
            v11 = a2->f0x4_32;
            goto L_b41;
        case 7:
            v21 = a2->f0x4_32;
            if (v21 != a2->f0x0_32) {
                v11 = v21;
                v12 = 0x5a197030;
                v13 = (void *)a2->f0x8_64;
                goto L_b41;
            }
            v22 = (v21 > 1 ? v21 >> 1 : 1) + v21;
            v13 = (void *)sub_144d9c140(4, (uint64_t)v22 << 2);
            v23 = a2->f0x4_32;
            if (__builtin_expect(!!(v23 != 0), 0)) {
                memcpy(v13, ((void *)(a2->f0x8_64)), (uint64_t)v23 << 2);
            }
            v24 = a2->f0x8_64;
            if (__builtin_expect(!!(v24 != 0), 0)) {
                sub_144d9c130(v24);
            }
            a2->f0x8_64 = (uint64_t)v13;
            a2->f0x0_32 = v22;
            v12 = 0x5a197030;
            v11 = a2->f0x4_32;
            goto L_b41;
        case 8:
            v25 = a2->f0x4_32;
            if (v25 != a2->f0x0_32) {
                v11 = v25;
                v12 = 0x9b943939;
                v13 = (void *)a2->f0x8_64;
                goto L_b41;
            }
            v26 = (v25 > 1 ? v25 >> 1 : 1) + v25;
            v13 = (void *)sub_144d9c140(4, (uint64_t)v26 << 2);
            v27 = a2->f0x4_32;
            if (__builtin_expect(!!(v27 != 0), 0)) {
                memcpy(v13, ((void *)(a2->f0x8_64)), (uint64_t)v27 << 2);
            }
            v28 = a2->f0x8_64;
            if (__builtin_expect(!!(v28 != 0), 0)) {
                sub_144d9c130(v28);
            }
            a2->f0x8_64 = (uint64_t)v13;
            a2->f0x0_32 = v26;
            v12 = 0x9b943939;
            v11 = a2->f0x4_32;
            goto L_b41;
        default:
            __unreachable();
        }
    }
    if (v9 - 9 > 2) {
        if (v9 == 5) {
            v29 = a2->f0x4_32;
            if (v29 != a2->f0x0_32) {
                v11 = v29;
                v13 = (void *)a2->f0x8_64;
            } else {
                v30 = (v29 > 1 ? v29 >> 1 : 1) + v29;
                v13 = (void *)sub_144d9c140(4, (uint64_t)v30 << 2);
                v31 = a2->f0x4_32;
                if (__builtin_expect(!!(v31 != 0), 0)) {
                    memcpy(v13, ((void *)(a2->f0x8_64)), (uint64_t)v31 << 2);
                }
                v32 = a2->f0x8_64;
                if (__builtin_expect(!!(v32 != 0), 0)) {
                    sub_144d9c130(v32);
                }
                a2->f0x8_64 = (uint64_t)v13;
                a2->f0x0_32 = v30;
                v11 = a2->f0x4_32;
            }
            v12 = 0xbebee520;
        } else {
            if (v9 != 1) goto L_b42;
            v33 = a2->f0x4_32;
            if (v33 != a2->f0x0_32) {
                v11 = v33;
                v12 = 0x198530f1;
                v13 = (void *)a2->f0x8_64;
            } else {
                v34 = (v33 > 1 ? v33 >> 1 : 1) + v33;
                v13 = (void *)sub_144d9c140(4, (uint64_t)v34 << 2);
                v35 = a2->f0x4_32;
                if (__builtin_expect(!!(v35 != 0), 0)) {
                    memcpy(v13, ((void *)(a2->f0x8_64)), (uint64_t)v35 << 2);
                }
                v36 = a2->f0x8_64;
                if (__builtin_expect(!!(v36 != 0), 0)) {
                    sub_144d9c130(v36);
                }
                a2->f0x8_64 = (uint64_t)v13;
                a2->f0x0_32 = v34;
                v12 = 0x198530f1;
                v11 = a2->f0x4_32;
            }
        }
    } else {
        v37 = a2->f0x4_32;
        if (v37 != a2->f0x0_32) {
            v11 = v37;
            v12 = 0x6910f770;
            v13 = (void *)a2->f0x8_64;
        } else {
            v38 = (v37 > 1 ? v37 >> 1 : 1) + v37;
            v13 = (void *)sub_144d9c140(4, (uint64_t)v38 << 2);
            v39 = a2->f0x4_32;
            if (v39 != 0) {
                memcpy(v13, ((void *)(a2->f0x8_64)), (uint64_t)v39 << 2);
            }
            v40 = a2->f0x8_64;
            if (v40 != 0) {
                sub_144d9c130(v40);
            }
            a2->f0x8_64 = (uint64_t)v13;
            a2->f0x0_32 = v38;
            v12 = 0x6910f770;
            v11 = a2->f0x4_32;
        }
    }
L_b41:
    a2->f0x4_32 = v11 + 1;
    *(uint32_u *)(((char *)(v13)) + ((uint64_t)(uint32_t)v11 << 2)) = v12;
L_b42:
    if ((a1->f0x412_8 & 2) != 0) {
        v41 = a2->f0x4_32;
        if (v41 != a2->f0x0_32) {
            v42 = v41;
            v43 = (void *)a2->f0x8_64;
        } else {
            v44 = (v41 > 1 ? v41 >> 1 : 1) + v41;
            v43 = (void *)sub_144d9c140(4, (uint64_t)v44 << 2);
            v45 = a2->f0x4_32;
            if (__builtin_expect(!!(v45 != 0), 0)) {
                memcpy(v43, ((void *)(a2->f0x8_64)), (uint64_t)v45 << 2);
            }
            v46 = a2->f0x8_64;
            if (__builtin_expect(!!(v46 != 0), 0)) {
                sub_144d9c130(v46);
            }
            a2->f0x8_64 = (uint64_t)v43;
            a2->f0x0_32 = v44;
            v42 = a2->f0x4_32;
        }
        a2->f0x4_32 = v42 + 1;
        *(uint32_u *)(((char *)(v43)) + ((uint64_t)(uint32_t)v42 << 2)) = 0xbee66aeb;
    }
    v47 = (struct s_14164aab0_33 *)sub_145289d30((uint32_t)(int16_t)a1->f0x3c8_16);
    if (v47 != NULL) {
        v48 = v47;
        for (;;) {
            v49 = v48->f0x8_32;
            v50 = a2->f0x4_32;
            if (v50 != a2->f0x0_32) {
                v51 = v50;
                v52 = (void *)a2->f0x8_64;
            } else {
                v53 = (v50 < 2 ? 1 : v50 >> 1) + v50;
                v52 = (void *)sub_144d9c140(4, (uint64_t)v53 << 2);
                v54 = a2->f0x4_32;
                if (__builtin_expect(!!(v54 != 0), 0)) {
                    memcpy(v52, ((void *)(a2->f0x8_64)), (uint64_t)v54 << 2);
                }
                v55 = a2->f0x8_64;
                if (__builtin_expect(!!(v55 != 0), 0)) {
                    sub_144d9c130(v55);
                }
                a2->f0x8_64 = (uint64_t)v52;
                a2->f0x0_32 = v53;
                v51 = a2->f0x4_32;
            }
            a2->f0x4_32 = v51 + 1;
            *(uint32_u *)(((char *)(v52)) + ((uint64_t)(uint32_t)v51 << 2)) = v49;
            v56 = v48->f0xc_32;
            if (v56 == 0) break;
            v48 = (struct s_14164aab0_33 *)sub_140450610(v56);
            if (v48 == NULL) break;
        }
    }
    v57 = v47->f0x20_32;
    if (v57 == 0) {
        v58 = v57;
    } else {
        v59 = v57 - 1;
        v60 = *(uint32_u *)(*(uint64_u *)&g_146c4c3f0 + 104);
        v61 = ((v60 >> 16) ^ v60) * 0x85ebca6b;
        v62 = ((v61 >> 13) ^ v61) * 0xc2b2ae35;
        v63 = (v62 >> 16) ^ v62;
        v64 = (void *)v47->f0x28_64;
        v65 = (uint8_t)v63 & 0x7f;
        v66 = v63 >> 7;
        for (;;) {
            v67 = v66 & v59;
            v68 = ((char *)(v64)) + (uint64_t)v67 * 144;
            v69 = *(uint128_t *)v68;
            v70 = movemask8x16(v_eq8x16(v69, v_shuffle8x16(v65, v65, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v70 != 0) {
                v71 = (uint16_t)v70;
                do {
                    v72 = ctz32(v71);
                    if (*(uint32_u *)(((char *)(v68)) + ((uint64_t)v72 << 3) + 16) != v60) goto continue_14164af6a;
                    v73 = (v67 << 4) | v72;
                    if (v73 == -1) {
                        v58 = v57;
                        goto break_b98;
                    }
                    v74 = ((struct s_14164aab0_35 *)(*(ptr_u *)(v47->f0x18_64 + ((uint64_t)*(uint32_u *)(((char *)(v64)) + (uint64_t)(v73 >> 4) * 144 + ((uint64_t)(v72 & 0xf) << 3) + 20) << 3))));
                    if (v74 == NULL || v74->f0x40_16 == 0) {
                        v58 = v57;
                        goto break_b98;
                    }
                    v75 = (void *)v74->f0x38_64;
                    *(uint32_u *)local_88 = 0xffffffff;
                    v76 = *(uint32_u *)v75;
                    if (v76 == 0) {
                        v58 = v57;
                        goto break_b98;
                    }
                    v77 = v74->f0x28_32;
                    if (v77 == 0) {
                        v58 = v57;
                        goto break_b98;
                    }
                    v78 = (void *)v74->f0x30_64;
                    v79 = v77 - 1;
                    v80 = (uint8_t)v76 & 0x7f;
                    v81 = v76 >> 7;
                    for (;;) {
                        v82 = v81 & v79;
                        v83 = ((char *)(v78)) + (uint64_t)v82 * 336;
                        v84 = *(uint128_t *)v83;
                        v85 = movemask8x16(v_eq8x16(v84, v_shuffle8x16(v80, v80, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                        if (v85 != 0) {
                            v86 = ((char *)(v83)) + 16;
                            v87 = (uint16_t)v85;
                            do {
                                v88 = ctz32(v87);
                                if (*(uint32_u *)(((char *)(v86)) + (uint64_t)v88 * 20) != v76) goto continue_14164b044;
                                v89 = (v82 << 4) | v88;
                                if (v89 == -1) {
                                    v58 = v57;
                                    goto break_b98;
                                }
                                v90 = *(uint32_u *)(((char *)(v78)) + (uint64_t)(v89 >> 4) * 336 + (uint64_t)(v88 & 0xf) * 20 + 24);
                                if (v90 == 0) {
                                    v58 = v57;
                                    goto break_b98;
                                }
                                sub_140047dc0(((struct s_14002cb00_35 *)(*(uint64_u *)(*(uint64_u *)(((char *)(sub_144e4c850(a1->f0x58_32, a1->f0x84_8))) + 24) + 24))), v90, local_88);
                                if (*(uint32_u *)local_88 == -1) {
                                    v58 = v57;
                                    goto break_b98;
                                }
                                v91 = a2->f0x4_32;
                                if (v91 != a2->f0x0_32) {
                                    v92 = v91;
                                    v93 = (void *)a2->f0x8_64;
                                } else {
                                    v94 = (v91 > 1 ? v91 >> 1 : 1) + v91;
                                    v93 = (void *)sub_144d9c140(4, (uint64_t)v94 << 2);
                                    v95 = a2->f0x4_32;
                                    if (v95 != 0) {
                                        memcpy(v93, ((void *)(a2->f0x8_64)), (uint64_t)v95 << 2);
                                    }
                                    v96 = a2->f0x8_64;
                                    if (v96 != 0) {
                                        sub_144d9c130(v96);
                                    }
                                    a2->f0x8_64 = (uint64_t)v93;
                                    a2->f0x0_32 = v94;
                                    v92 = a2->f0x4_32;
                                }
                                a2->f0x4_32 = v92 + 1;
                                *(uint32_u *)(((char *)(v93)) + ((uint64_t)(uint32_t)v92 << 2)) = 0x73170820;
                                v58 = v47->f0x20_32;
                                goto break_b98;
                            continue_14164b044:
                                v97 = (v87 - 1) & v87;
                                v87 = v97;
                            } while (v87 != 0);
                        }
                        if (movemask8x16(v_select8x16(v84, v_neg8x16(v84), v84) & v_ne8x16(v84, 0)) != 0) {
                            v58 = v57;
                            goto break_b98;
                        }
                        v81 = v82 + 1;
                    }
                continue_14164af6a:
                    v98 = (v71 - 1) & v71;
                    v71 = v98;
                } while (v71 != 0);
            }
            if (movemask8x16(v_select8x16(v69, v_neg8x16(v69), v69) & v_ne8x16(v69, 0)) != 0) {
                v58 = v57;
                break;
            }
            v66 = v67 + 1;
        }
    break_b98:
        if (v58 != 0) {
            v99 = v58 - 1;
            v100 = *(uint32_u *)(*(uint64_u *)&g_146c4e370 + 104);
            v101 = ((v100 >> 16) ^ v100) * 0x85ebca6b;
            v102 = ((v101 >> 13) ^ v101) * 0xc2b2ae35;
            v103 = (v102 >> 16) ^ v102;
            v104 = (void *)v47->f0x28_64;
            v105 = (uint8_t)v103 & 0x7f;
            v106 = v103 >> 7;
            for (;;) {
                v107 = v106 & v99;
                v108 = ((char *)(v104)) + (uint64_t)v107 * 144;
                v109 = *(uint128_t *)v108;
                v110 = movemask8x16(v_eq8x16(v109, v_shuffle8x16(v105, v105, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v110 != 0) {
                    v111 = (uint16_t)v110;
                    do {
                        v112 = ctz32(v111);
                        if (*(uint32_u *)(((char *)(v108)) + ((uint64_t)v112 << 3) + 16) != v100) goto continue_14164b22a;
                        if ((v112 | (v107 << 4)) == -1) {
                            v58 = v99;
                            goto break_b113;
                        }
                        v113 = a2->f0x4_32;
                        if (v113 != a2->f0x0_32) {
                            v114 = v113;
                            v115 = (void *)a2->f0x8_64;
                        } else {
                            v116 = (v113 > 1 ? v113 >> 1 : 1) + v113;
                            v115 = (void *)sub_144d9c140(4, (uint64_t)v116 << 2);
                            v117 = a2->f0x4_32;
                            if (__builtin_expect(!!(v117 != 0), 0)) {
                                memcpy(v115, ((void *)(a2->f0x8_64)), (uint64_t)v117 << 2);
                            }
                            v118 = a2->f0x8_64;
                            if (__builtin_expect(!!(v118 != 0), 0)) {
                                sub_144d9c130(v118);
                            }
                            a2->f0x8_64 = (uint64_t)v115;
                            a2->f0x0_32 = v116;
                            v114 = a2->f0x4_32;
                        }
                        a2->f0x4_32 = v114 + 1;
                        *(uint32_u *)(((char *)(v115)) + ((uint64_t)(uint32_t)v114 << 2)) = 0x1e67c223;
                        v58 = v99;
                        goto break_b113;
                    continue_14164b22a:
                        v119 = (v111 - 1) & v111;
                        v111 = v119;
                    } while (v111 != 0);
                }
                if (movemask8x16(v_select8x16(v109, v_neg8x16(v109), v109) & v_ne8x16(v109, 0)) != 0) {
                    v58 = v99;
                    break;
                }
                v106 = v107 + 1;
            }
        }
    }
break_b113:
    v120 = ((struct s_14164aab0_39 *)(*(ptr_u *)a1->f0xf8_64));
    v121 = v120->f0xf0_16;
    if (v121 != -1) {
        v122 = ((struct s_1402969b0_46 *)(*(ptr_u *)(*(uint64_u *)(((char *)(sub_144e4c850(a1->f0x58_32, a1->f0x84_8))) + 24) + 24)));
        sub_144f4f860(((void *)(v122->f0x28_64)), ((void *)(v122->f0x38_64)), (uint32_t)v121, local_88);
        if (0.0f > *(float_u *)&local_88[52]) {
            v123 = a2->f0x4_32;
            if (v123 != a2->f0x0_32) {
                v124 = v123;
                v125 = (void *)a2->f0x8_64;
            } else {
                v126 = (v123 > 1 ? v123 >> 1 : 1) + v123;
                v125 = (void *)sub_144d9c140(4, (uint64_t)v126 << 2);
                v127 = a2->f0x4_32;
                if (__builtin_expect(!!(v127 != 0), 0)) {
                    memcpy(v125, ((void *)(a2->f0x8_64)), (uint64_t)v127 << 2);
                }
                v128 = a2->f0x8_64;
                if (__builtin_expect(!!(v128 != 0), 0)) {
                    sub_144d9c130(v128);
                }
                a2->f0x8_64 = (uint64_t)v125;
                a2->f0x0_32 = v126;
                v124 = a2->f0x4_32;
            }
            a2->f0x4_32 = v124 + 1;
            *(uint32_u *)(((char *)(v125)) + ((uint64_t)(uint32_t)v124 << 2)) = 0xae3727ce;
            v120 = ((struct s_14164aab0_39 *)(*(ptr_u *)a1->f0xf8_64));
        }
        v129 = v120->f0x472_16;
        if (v129 != -1) {
            v130 = a1->f0x84_8;
            v131 = v130;
            v132 = a1->f0x58_32;
            local_a0 = (uint64_t)v47;
            v133 = v120->f0xd0_16;
            v134 = v120->f0xf2_16;
            *(ptr_u *)&local_94[4] = a1;
            local_a4 = v132;
            v135 = ((struct s_14002cb00_35 *)(*(ptr_u *)(*(uint64_u *)(((char *)(sub_144e4c850(v132, v130))) + 24) + 24)));
            v136 = sub_140047dc0(v135, 0x6b46ccdd, local_94);
            v137 = (void *)v135->f0x28_64;
            if (((v137 != NULL) & (uint8_t)v136) != 1) {
                v138 = 0xffffffff;
            } else {
                v138 = *(uint16_u *)(((char *)(v137)) + (int64_t)*(int32_u *)local_94 * 80 + 72);
            }
            v139 = (struct s_14164aab0_46 *)sub_144e4c850(local_a4, v130);
            v140 = (int64_t)v129 * 80;
            v141 = *(uint64_u *)(*(uint64_u *)(v139->f0x18_64 + 24) + 40) + v140;
            if ((*(uint8_t *)(v141 + 65) & 0x10) == 0) {
                v47 = (struct s_14164aab0_33 *)local_a0;
            } else {
                v142 = (struct s_14164aab0_49 *)(v141 + 80);
                for (;;) {
                    v143 = v142->f0x48_16;
                    if (v143 == (uint32_t)v121 || v143 == (uint32_t)v133 || v143 == (uint32_t)v134 || v138 == v143) break;
                    v144 = v142->f0x44_16;
                    if (v144 <= -1) {
                        v47 = (struct s_14164aab0_33 *)local_a0;
                        goto L_b138;
                    }
                    v142 = ((struct s_14006eaf0_32 *)(((char *)((void *)v142)) + (v144 - (uint64_t)v143) * 80));
                }
                v145 = a2->f0x4_32;
                if (v145 != a2->f0x0_32) {
                    v146 = v145;
                    v147 = (void *)a2->f0x8_64;
                    v47 = (struct s_14164aab0_33 *)local_a0;
                } else {
                    v148 = (v145 > 1 ? v145 >> 1 : 1) + v145;
                    v147 = (void *)sub_144d9c140(4, (uint64_t)v148 << 2);
                    v149 = a2->f0x4_32;
                    if (__builtin_expect(!!(v149 != 0), 0)) {
                        memcpy(v147, ((void *)(a2->f0x8_64)), (uint64_t)v149 << 2);
                    }
                    v150 = a2->f0x8_64;
                    v47 = (struct s_14164aab0_33 *)local_a0;
                    if (__builtin_expect(!!(v150 != 0), 0)) {
                        sub_144d9c130(v150);
                    }
                    a2->f0x8_64 = (uint64_t)v147;
                    a2->f0x0_32 = v148;
                    v146 = a2->f0x4_32;
                }
                a2->f0x4_32 = v146 + 1;
                v151 = ((struct s_14003b4a0_32 *)(*(ptr_u *)&local_94[4]));
                *(uint32_u *)(((char *)(v147)) + ((uint64_t)(uint32_t)v146 << 2)) = 0xa2f50968;
                v131 = v151->f0x84_8;
                local_a4 = v151->f0x58_32;
            }
        L_b138:
            v152 = local_a4;
            v153 = *(uint32_u *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)(((char *)(sub_144e4c850(v152, v131))) + 24) + 24) + 40) + v140 + 28);
            v154 = (struct s_14164aab0_54 *)sub_144e4c850(v152, v131);
            v155 = sub_14006bb80(((void *)(v154->f0x20_64)), v154->f0x34_16, v153);
            a1 = ((struct class_1463e5de0 *)(*(ptr_u *)&local_94[4]));
            if ((uint16_t)v155 == 0xffff) {
                v156 = a2->f0x4_32;
                if (v156 != a2->f0x0_32) {
                    v157 = v156;
                    v158 = (void *)a2->f0x8_64;
                } else {
                    v159 = (v156 > 1 ? v156 >> 1 : 1) + v156;
                    v158 = (void *)sub_144d9c140(4, (uint64_t)v159 << 2);
                    v160 = a2->f0x4_32;
                    if (__builtin_expect(!!(v160 != 0), 0)) {
                        memcpy(v158, ((void *)(a2->f0x8_64)), (uint64_t)v160 << 2);
                    }
                    v161 = a2->f0x8_64;
                    if (__builtin_expect(!!(v161 != 0), 0)) {
                        sub_144d9c130(v161);
                    }
                    a2->f0x8_64 = (uint64_t)v158;
                    a2->f0x0_32 = v159;
                    v157 = a2->f0x4_32;
                }
                a2->f0x4_32 = v157 + 1;
                *(uint32_u *)(((char *)(v158)) + ((uint64_t)(uint32_t)v157 << 2)) = 0xfedb964c;
            }
        }
    }
    v162 = v47->f0x20_32;
    if (v162 != 0) {
        v163 = v162 - 1;
        v164 = *(uint32_u *)(*(uint64_u *)&g_146d7a268 + 104);
        v165 = ((v164 >> 16) ^ v164) * 0x85ebca6b;
        v166 = ((v165 >> 13) ^ v165) * 0xc2b2ae35;
        v167 = (v166 >> 16) ^ v166;
        v168 = (void *)v47->f0x28_64;
        v169 = (uint8_t)v167 & 0x7f;
        v170 = v167 >> 7;
        for (;;) {
            v171 = v170 & v163;
            v172 = ((char *)(v168)) + (uint64_t)v171 * 144;
            v173 = *(uint128_t *)v172;
            v174 = movemask8x16(v_eq8x16(v173, v_shuffle8x16(v169, v169, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v174 != 0) {
                v175 = (uint16_t)v174;
                do {
                    v176 = ctz32(v175);
                    if (*(uint32_u *)(((char *)(v172)) + ((uint64_t)v176 << 3) + 16) != v164) goto continue_14164b610;
                    v177 = (v171 << 4) | v176;
                    if (v177 == -1) goto break_b162;
                    v178 = ((struct s_1408bad70_34 *)(*(ptr_u *)(v47->f0x18_64 + ((uint64_t)*(uint32_u *)(((char *)(v168)) + (uint64_t)(v177 >> 4) * 144 + ((uint64_t)(v176 & 0xf) << 3) + 20) << 3))));
                    if (v178 == NULL || v178->f0xd0_16 < 2) goto break_b162;
                    v179 = a2->f0x4_32;
                    if (v179 != a2->f0x0_32) {
                        v180 = v179;
                        v181 = (void *)a2->f0x8_64;
                    } else {
                        v182 = (v179 > 1 ? v179 >> 1 : 1) + v179;
                        v181 = (void *)sub_144d9c140(4, (uint64_t)v182 << 2);
                        v183 = a2->f0x4_32;
                        if (__builtin_expect(!!(v183 != 0), 0)) {
                            memcpy(v181, ((void *)(a2->f0x8_64)), (uint64_t)v183 << 2);
                        }
                        v184 = a2->f0x8_64;
                        if (__builtin_expect(!!(v184 != 0), 0)) {
                            sub_144d9c130(v184);
                        }
                        a2->f0x8_64 = (uint64_t)v181;
                        a2->f0x0_32 = v182;
                        v180 = a2->f0x4_32;
                    }
                    a2->f0x4_32 = v180 + 1;
                    *(uint32_u *)(((char *)(v181)) + ((uint64_t)(uint32_t)v180 << 2)) = 0xb282a059;
                    goto break_b162;
                continue_14164b610:
                    v185 = (v175 - 1) & v175;
                    v175 = v185;
                } while (v175 != 0);
            }
            if (movemask8x16(v_select8x16(v173, v_neg8x16(v173), v173) & v_ne8x16(v173, 0)) != 0) break;
            v170 = v171 + 1;
        }
    }
break_b162:
    if ((uint32_t)sub_140e43150(a1->f0x58_32, a1->f0x84_8, 0x542feb51) != -1) {
        v186 = a2->f0x4_32;
        if (v186 != a2->f0x0_32) {
            v187 = v186;
            v188 = (void *)a2->f0x8_64;
        } else {
            v189 = (v186 > 1 ? v186 >> 1 : 1) + v186;
            v188 = (void *)sub_144d9c140(4, (uint64_t)v189 << 2);
            v190 = a2->f0x4_32;
            if (__builtin_expect(!!(v190 != 0), 0)) {
                memcpy(v188, ((void *)(a2->f0x8_64)), (uint64_t)v190 << 2);
            }
            v191 = a2->f0x8_64;
            if (__builtin_expect(!!(v191 != 0), 0)) {
                sub_144d9c130(v191);
            }
            a2->f0x8_64 = (uint64_t)v188;
            a2->f0x0_32 = v189;
            v187 = a2->f0x4_32;
        }
        a2->f0x4_32 = v187 + 1;
        *(uint32_u *)(((char *)(v188)) + ((uint64_t)(uint32_t)v187 << 2)) = 0x9741fecb;
    }
    v192 = sub_140e43150(a1->f0x58_32, a1->f0x84_8, 0x79625ec4);
    v193 = sub_140e43150(a1->f0x58_32, a1->f0x84_8, 0x278dd8a3);
    if ((uint32_t)v192 != -1 && (uint32_t)v193 != -1) {
        v194 = a2->f0x4_32;
        if (v194 != a2->f0x0_32) {
            v195 = v194;
            v196 = (void *)a2->f0x8_64;
        } else {
            v197 = (v194 > 1 ? v194 >> 1 : 1) + v194;
            v196 = (void *)sub_144d9c140(4, (uint64_t)v197 << 2);
            v198 = a2->f0x4_32;
            if (__builtin_expect(!!(v198 != 0), 0)) {
                memcpy(v196, ((void *)(a2->f0x8_64)), (uint64_t)v198 << 2);
            }
            v199 = a2->f0x8_64;
            if (__builtin_expect(!!(v199 != 0), 0)) {
                sub_144d9c130(v199);
            }
            a2->f0x8_64 = (uint64_t)v196;
            a2->f0x0_32 = v197;
            v195 = a2->f0x4_32;
        }
        a2->f0x4_32 = v195 + 1;
        *(uint32_u *)(((char *)(v196)) + ((uint64_t)(uint32_t)v195 << 2)) = 0x31e7f6ae;
    }
    v200 = a2->f0x4_32;
    if (v200 == 0) {
        return;
    }
    v201 = (void *)a2->f0x8_64;
    v202 = v200;
    v203 = v201;
    do {
        v204 = v202;
        v205 = ((char *)(v201)) + 4;
        v206 = ((char *)(v203)) + (v204 << 2);
        if (v205 == v206) goto continue_b186;
        v207 = v205;
        do {
            v208 = ((char *)(v207)) + 4;
            if (*(uint32_u *)v207 != *(uint32_u *)v201) {
                v207 = v208;
            } else {
                memmove(v207, v208, ((uint64_t)(((char *)(v206)) - (uint64_t)v208)));
                v209 = a2->f0x4_32 - 1;
                a2->f0x4_32 = v209;
                v202 = v209;
                v203 = (void *)a2->f0x8_64;
            }
            v204 = v202;
            v206 = ((char *)(v203)) + (v204 << 2);
        } while (v207 != v206);
    continue_b186:
        v201 = v205;
    } while ((uint64_t)v201 != (uint64_t)v203 + (v204 << 2));
    return;
}
