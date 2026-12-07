#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_14553d710.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003c30.h"
#include "americas/src/sub_story/game/scene/scene_140004330.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/renderer/renderer_14010a590.h"
#include "americas/src/sub_story/game/scene/scene_14010a690.h"
#include "americas/src/sub_story/game/scene/scene_14025f410.h"
#include "americas/src/sub_story/game/camera/camera_1402e5390.h"
#include "americas/src/sub_story/game/animation/animation_140471330.h"
#include "americas/src/sub_story/game/scene/scene_14094f5e0.h"
#include "americas/src/sub_story/game/renderer/renderer_140fb4030.h"
#include "americas/src/sub_story/game/network/network_141a27300.h"
#include "americas/src/sub_story/game/network/network_141a274d0.h"
#include "americas/src/sub_story/game/audio/audio_1430f42b0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/camera/camera_144e24670.h"
#include "americas/src/sub_story/game/peds/peds_144e710b0.h"
#include "americas/src/sub_story/game/peds/peds_144e71130.h"
#include "americas/src/sub_story/game/task/ai_144eae470.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/physics/physics_144ec6510.h"
#include "americas/src/sub_story/game/peds/peds_144f65500.h"
#include "americas/src/sub_story/game/peds/peds_144f67c80.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/task/ai_144fe33d0.h"
#include "americas/src/sub_story/game/physics/physics_144feb6a0.h"
#include "americas/src/sub_story/game/scene/scene_1452b3730.h"

void sub_14553d710(struct s_14553d710_0 *a1)
{
    uint64_t v1, v2, v3, v15, v18, v19, v35, v48, v54, v58, v61, v62, v67, v81, v82, v83, v95, v100, v113,
        v115, v119, v120, v148, v149, v153, v154, v167, v168, v169;
    void *v4, *v17, *v27, *v30, *v33, *v36, *v39, *v42, *v45, *v52, *v70, *v75, *v76, *v77, *v78, *v79,
        *v80, *v111, *v117, *v126, *v129, *v132, *v144, *v151, *v159, *v162, *v174, *v177;
    uint8_t v5, v11, v123;
    struct s_14553d710_36 *v6;
    uint32_t v7, v9, v16, v20, v21, v22, v25, v26, v29, v31, v32, v34, v37, v38, v40, v41, v44, v46, v47,
        v49, v50, v51, v53, v56, v59, v60, v63, v65, v66, v69, v71, v72, v73, v74, v97, v101, v121, v122,
        v124, v125, v127, v128, v131, v133, v134, v135, v136, v137, v138, v139, v140, v141, v142, v143,
        v145, v146, v147, v150, v152, v155, v157, v158, v161, v163, v164, v165, v170, v172, v173, v176,
        v178, v179, v180, v181;
    struct s_14553d710_37 *v8;
    struct s_14553d710_38 *v10;
    struct s_14553d710_32 *v12;
    struct s_14553d710_33 *v13;
    struct s_14553d710_34 *v14;
    uint128_t v23, v24, v28, v43, v64, v68, v84, v85, v86, v87, v88, v89, v90, v91, v92, v93, v94, v96,
        v98, v99, v108, v109, v110, v130, v156, v160, v171, v175;
    struct s_14553d710_39 *v55;
    bool v57;
    v256_t v102, v103, v104, v105, v106, v107;
    struct s_14553d710_42 *v112;
    uint16_t v114;
    struct s_14553d710_44 *v116, *v118;
    struct s_14553d710_35 *v166;
    uint8_t local_eb8[8];
    uint64_t local_eb0;
    uint128_t local_ea8;
    uint128_t local_e98;
    uint8_t local_e88[64];
    uint128_t local_e48;
    uint8_t local_e38[16];
    uint8_t local_e28[40];
    uint8_t local_e00[1133];
    uint8_t local_988[400];
    uint8_t local_7f8[572];
    uint8_t local_5b8[40];
    uint8_t local_590[1272];

    if (a1->f0x10_16 == 0) {
        return;
    }
    v1 = 0;
    do {
        v2 = a1->f0x8_64;
        v3 = v2 + (v1 * 9 + v1 * 18 + v1);
        v4 = (void *)(v3 + 24);
        v5 = *(uint8_t *)v4;
        if (v5 == 1) {
            v6 = (struct s_14553d710_36 *)sub_144eae890(*(uint32_u *)(v3 + 4));
            if (v6 == NULL) {
                sub_14025f410(v3, 1);
            } else {
                v7 = v6->f0x9c_32;
                v8 = (struct s_14553d710_37 *)sub_144eb34d0(v7);
                if (v8 != NULL) {
                    if ((v8->f0x10_8 & 2) == 0) {
                        v9 = v7;
                    } else {
                        local_e48 = *(uint128_t *)((void *)v6 + 112);
                        sub_144dc3790(&local_e48, local_e38);
                        if (((uint8_t (*)(FD_ANYARGS))VCALL(a1, 11))(a1, local_e38, 0)   != 0) {
                            VCALL(a1, 2)(a1, local_e28, v6, 0, 0, 0);
                            goto continue_b5;
                        }
                        v9 = v6->f0x9c_32;
                    }
                } else {
                    v9 = v7;
                }
                v10 = (struct s_14553d710_38 *)sub_144e24670(v9);
                if (v10 == NULL || (v10->f0x11_8 & 0x40) != 0) {
                    v11 = *(uint8_t *)v4;
                    goto L_b3;
                }
                sub_14025f410(v3, 1);
            }
            goto continue_b5;
        }
        v11 = v5;
    L_b3:
        if (v11 == 3) {
            v12 = (struct s_14553d710_32 *)sub_144eae890(*(uint32_u *)(v3 + 4));
            if (v12 == NULL) {
                sub_14025f410(v3, 1);
            } else {
                v13 = (struct s_14553d710_33 *)sub_144eb34d0(v12->f0x9c_32);
                if (v13 == NULL) {
                    sub_14025f410(v3, 1);
                } else if ((v13->f0x10_8 & 2) == 0) {
                    sub_14025f410(v3, 1);
                }
            }
        } else {
            if (v11 != 4) goto continue_b5;
            v14 = (struct s_14553d710_34 *)sub_144eae890(*(uint32_u *)(v3 + 4));
            if (v14 != NULL) {
                v15 = sub_144fe33d0(v14->f0x9c_32);
                v16 = *(uint32_u *)&g_14a9522a0;
                v17 = *(ptr_u *)&g_14a9522a8;
                local_eb0 = (uint64_t)v17;
                *(uint64_u *)local_eb8 = v16;
                if (v16 != 0) {
                    v18 = ((v3 >> 33) ^ v3) * 0xff51afd7ed558ccd;
                    v19 = ((v18 >> 33) ^ v18) * 0xc4ceb9fe1a85ec53;
                    v20 = (v19 >> 33) ^ v19;
                    v21 = v16 - 1;
                    v22 = v20 >> 7;
                    v23 = (uint8_t)v20 & 0x7f;
                    v24 = v_shuffle8x16(v23, v23, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0);
                    v25 = v22;
                    for (;;) {
                        v26 = v25 & v21;
                        v27 = v17 + (uint64_t)v26 * 272;
                        v28 = *(uint128_t *)v27;
                        v29 = movemask8x16(v_eq8x16(v28, v24));
                        if (v29 != 0) {
                            v30 = v27 + 16;
                            v31 = (uint16_t)v29;
                            do {
                                v32 = ctz32(v31);
                                if (*(uint64_u *)(v30 + (v32 << 4)) != v3) goto continue_14553dbe3;
                                v33 = (void *)local_eb0;
                                v34 = (v26 << 4) | v32;
                                if (v34 == -1) goto break_b55;
                                v35 = *(uint64_u *)(v33 + (uint64_t)(v34 >> 4) * 272 + ((v32 & 0xf) << 4) + 24);
                                if (v35 == 0) goto break_b55;
                                v36 = (void *)(v35 + 112);
                                v37 = *(uint32_u *)v36;
                                if (v37 != 0) {
                                    if (((uint8_t)v15 & (*(uint32_u *)&g_14abbef40 - v37 > 499)) == 0) goto continue_b5;
                                    goto L_b73;
                                }
                                if (*(uint32_u *)(v35 + 104) != 4) goto continue_b5;
                                *(uint32_u *)v36 = *(uint32_u *)&g_14abbef40;
                                if (*(uint16_u *)(v35 + 102) != 0) goto continue_b5;
                                if ((uint8_t)v15 != 0) {
                                    sub_14025f410(v3, 0);
                                    *(uint64_u *)local_eb8 = *(uint32_u *)&g_14a9522a0;
                                }
                                v38 = *(uint32_u *)local_eb8;
                                *(uint8_t *)(v35 + 116) = 0;
                                if (v38 == 0) goto continue_b5;
                                v39 = *(ptr_u *)&g_14a9522a8;
                                v40 = (uint32_t)*(uint64_u *)local_eb8 - 1;
                                for (;;) {
                                    v41 = v22 & v40;
                                    v42 = v39 + (uint64_t)v41 * 272;
                                    v43 = *(uint128_t *)v42;
                                    v44 = movemask8x16(v_eq8x16(v43, v24));
                                    if (v44 != 0) {
                                        v45 = v42 + 16;
                                        v46 = (uint16_t)v44;
                                        do {
                                            v47 = ctz32(v46);
                                            if (*(uint64_u *)(v45 + (v47 << 4)) == v3) {
                                                v48 = v47 | (v41 << 4);
                                                goto L_b46;
                                            }
                                            v49 = (v46 - 1) & v46;
                                            v46 = v49;
                                        } while (v46 != 0);
                                    }
                                    if (movemask8x16(v_select8x16(v43, v_neg8x16(v43), v43) & v_ne8x16(v43, 0)) != 0) goto continue_b5;
                                    v22 = v41 + 1;
                                }
                            continue_14553dbe3:
                                v50 = (v31 - 1) & v31;
                                v31 = v50;
                            } while (v31 != 0);
                            v17 = (void *)local_eb0;
                        }
                        if (movemask8x16(v_select8x16(v28, v_neg8x16(v28), v28) & v_ne8x16(v28, 0)) != 0) break;
                        v25 = v26 + 1;
                    }
                }
            break_b55:
                if ((uint8_t)v15 == 0) goto continue_b5;
                v51 = *(uint32_u *)&g_14a951d94;
                if (v51 == 0) goto continue_b5;
                v52 = (void *)&g_14a951da0;
                v53 = 1;
                v35 = 0;
                v54 = v51;
                for (;;) {
                    if (*(uint8_t *)(v52 + 116) == 1) {
                        v55 = *(ptr_u *)(v52 + 64);
                        if (v55 != NULL) {
                            if (*(uint8_t *)(sub_1404714f0((uint16_t)v55->f0x0_32) + 238) == 0 && v55->f0x18_8 == 4) goto continue_14553dc63;
                        }
                    }
                    v35 = (uint64_t)v52;
                    break;
                continue_14553dc63:
                    v56 = *(uint32_u *)(v52 + 112);
                    v57 = v56 > v53;
                    v35 = v57 ? (uint64_t)v52 : v35;
                    if (v54 == 1) {
                        if (v35 == 0) goto continue_b5;
                        break;
                    }
                    v52 = v52 + 128;
                    v53 = v57 ? v56 : v53;
                    v54 = v54 - 1;
                }
                v58 = *(uint64_u *)(v35 + 64);
                if (v58 != 0) {
                    v59 = *(uint64_u *)local_eb8;
                    *(uint8_t *)(v35 + 116) = 0;
                    if (v59 != 0) {
                        v60 = v59 - 1;
                        v61 = ((v58 >> 33) ^ v58) * 0xff51afd7ed558ccd;
                        v62 = ((v61 >> 33) ^ v61) * 0xc4ceb9fe1a85ec53;
                        v63 = (v62 >> 33) ^ v62;
                        v64 = (uint8_t)v63 & 0x7f;
                        v65 = v63 >> 7;
                        for (;;) {
                            v66 = v65 & v60;
                            v67 = local_eb0 + (uint64_t)v66 * 272;
                            v68 = *(uint128_t *)v67;
                            v69 = movemask8x16(v_eq8x16(v68, v_shuffle8x16(v64, v64, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                            if (v69 != 0) {
                                v70 = (void *)(v67 + 16);
                                v71 = (uint16_t)v69;
                                do {
                                    v72 = ctz32(v71);
                                    if (*(uint64_u *)(v70 + (v72 << 4)) != v58) goto continue_14553e382;
                                    v73 = v72 | (v66 << 4);
                                    if (v73 == -1) goto break_b72;
                                    sub_141a27300(v73);
                                    goto break_b72;
                                continue_14553e382:
                                    v74 = (v71 - 1) & v71;
                                    v71 = v74;
                                } while (v71 != 0);
                            }
                            if (movemask8x16(v_select8x16(v68, v_neg8x16(v68), v68) & v_ne8x16(v68, 0)) != 0) break;
                            v65 = v66 + 1;
                        }
                    break_b72:
                        if (v35 == 0) goto continue_b5;
                    }
                }
            L_b73:
                v75 = (void *)(v35 + 64);
                *(uint64_u *)v75 = 0;
                v76 = (void *)(v35 + 116);
                *(uint8_t *)v76 = 0;
                sub_144e71130(*(uint32_u *)(v35 + 96));
                *(uint16_u *)(v35 + 102) = 0;
                v77 = (void *)(v35 + 104);
                *(uint32_u *)v77 = 0;
                v78 = (void *)(v35 + 72);
                v79 = *(ptr_u *)v78;
                if (v79 != NULL) {
                    v80 = (void *)(v35 + 100);
                    memset(v79, 0, (uint32_t)*(uint16_u *)v80 << 6);
                    if (*(uint16_u *)v80 != 0) {
                        v81 = 0;
                        v82 = 42;
                        do {
                            v81 = v81 + 1;
                            v83 = *(uint64_u *)v78 + v82;
                            *(uint64_u *)(v83 - 10) = 0xffffffff00000000;
                            *(uint8_t *)v83 = 0;
                            *(uint16_u *)(v83 - 2) = 0xffff;
                            v82 = v82 + 64;
                        } while (v81 < *(uint16_u *)v80);
                    }
                }
                *(uint32_u *)(v35 + 112) = 0;
                v84 = *(uint128_u *)((void *)a1 + 64);
                v85 = a1->f0x4c_32;
                v86 = v_shuffle32x4(v85, v85, 0, 0, 0, 0);
                v87 = v_fadd32x4(v84, v84);
                v88 = v_shuffle32x4(v84, v84, 1, 2, 4, 7);
                v89 = v_shuffle32x4(v84, v84, 2, 0, 5, 7);
                v90 = v_shuffle32x4(v87, v87, 1, 2, 4, 7);
                v91 = v_shuffle32x4(v87, v87, 2, 0, 5, 7);
                v92 = v_fmuladd32x4(v89, v87, v_fmul32x4(v90, v86));
                v93 = v_fmuladd32x4(v_fneg32x4(v86), v91, v_fmul32x4(v88, v87));
                v94 = v_fmuladd32x4(v_fneg32x4(v91), v89, v_fneg32x4(v_fmuladd32x4(v88, v90, u128(0xbf800000bf800000, 0xbf800000bf800000))));
                *(uint128_t *)local_e88 = v_shuffle32x4(v93, v_shuffle32x4(v94, v92, 0, 5, 2, 3), 4, 5, 2, 3);
                *(uint128_t *)&local_e88[16] = v_shuffle32x4(v92, v_shuffle32x4(v93, v94, 0, 5, 2, 3), 4, 5, 2, 3);
                *(uint128_t *)&local_e88[32] = v_shuffle32x4(v94, v_shuffle32x4(v92, v93, 0, 5, 2, 3), 4, 5, 2, 3);
                v95 = *(uint64_u *)(v3 + 16);
                v96 = *(uint32_u *)(v3 + 12);
                *(uint128_t *)&local_e88[48] = v_shuffle32x4(v_shuffle32x4(insert128(v96, v95, 64, 64), (uint128_t)v95, 0, 2, 5, 7), v96, 0, 1, 2, 4);
                v97 = *(uint32_u *)v3;
                ((struct s_14094fda0_16 * (*)(FD_ANYARGS))sub_14094fda0)(v97,   &v98);
                ((void (*)(FD_ANYARGS))sub_14094fdc0)(v97,   &v99);
                *(uint32_u *)&local_988[368] = 0;
                *(uint128_u *)&local_988[376] = 0;
                *(ptr_u *)&local_988[392] = local_7f8;
                *(uint32_u *)&local_988[384] = 6;
                *(uint64_u *)&local_7f8[48] = 128;
                sub_14010a590(local_5b8);
                if (*(uint8_t *)(*(uint64_u *)local_5b8 + 30) != 3) {
                    memcpy(local_e28, local_5b8, 1312);
                    v100 = (uint64_t)local_988;
                } else {
                    v101 = *(uint32_u *)&local_5b8[36];
                    *(v256_u *)local_e28 = *(v256_u *)local_5b8;
                    *(uint64_u *)&local_e28[32] = 256;
                    if (v101 != 0) {
                        if (v101 >= 257) {
                            *(uint32_u *)&local_e28[32] = v101;
                        }
                        memcpy(local_e00, local_590, (uint64_t)v101 << 2);
                        *(uint32_u *)&local_e28[36] = v101;
                    }
                    v102 = *(v256_u *)&local_590[1056];
                    v103 = *(v256_u *)&local_590[1088];
                    v104 = *(v256_u *)&local_590[1024];
                    *(v256_u *)&local_e00[1101] = *(v256_u *)&local_590[1101];
                    *(v256_u *)&local_e00[1088] = v103;
                    *(v256_u *)&local_e00[1056] = v102;
                    v105 = *(v256_u *)&local_590[1240];
                    v106 = *(v256_u *)&local_590[1208];
                    *(v256_u *)&local_e00[1024] = v104;
                    *(v256_u *)&local_988[96] = v105;
                    *(v256_u *)&local_988[64] = v106;
                    v107 = *(v256_u *)&local_590[1144];
                    *(v256_u *)&local_988[32] = *(v256_u *)&local_590[1176];
                    *(v256_u *)local_988 = v107;
                    v100 = (uint64_t)local_988;
                }
                v108 = insert128(0x3f000000, as_u32(0.5f * as_f32((uint32_t)v99)), 0, 32);
                *(uint64_u *)local_e28 = v100;
                *(uint8_t *)&local_988[31] = (*(uint8_t *)&local_988[31] & 0xe7) | 8;
                v109 = v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(v108, insert128(0x3f000000, as_u32(0.5f * as_f32((uint32_t)v98)), 0, 32), 0, 4, 2, 3), 0x3fc00000, 0, 1, 4, 3), v108, 0, 1, 2, 4);
                v110 = v109 ^ u128(0x8000000080000000, 0x8000000080000000);
                v111 = (void *)sub_144febb80(local_e28);
                local_ea8 = v109;
                local_e98 = v110;
                sub_14010a690(v111, local_e88, &local_e98, &local_ea8);
                *(uint64_u *)&local_e00[1096] = 2624;
                *(uint32_u *)&local_7f8[568] = 128;
                v112 = *(ptr_u *)local_e28;
                v112->f0x1f_8 = (v112->f0x1f_8 & 0xf8) | 4;
                v112->f0x8_64 = sub_1452b3730(128);
                *(ptr_u *)&local_988[376] = v78;
                if (*(uint32_u *)v77 == 3) {
                    sub_144e710b0(v78);
                }
                v113 = *(uint64_u *)v78;
                if (v113 == 0) {
                    sub_144ec6720();
                    v114 = *(uint16_u *)(v35 + 100);
                    v115 = (uint32_t)v114 << 6;
                    v116 = (struct s_14553d710_44 *)sub_144f97130(v115);
                    if (v114 != 0 && v116 != NULL) {
                        v117 = (void *)v116 + v115;
                        v118 = v116;
                        do {
                            *(v256_u *)((void *)v118 + 16) = v256(0, 0, 0, 0);
                            *(v256_u *)v118 = v256(0, 0, 0, 0);
                            v118->f0x20_64 = 0xffffffff00000000;
                            v118->f0x28_16 = 0xffff;
                            v118 = (void *)v118 + 64;
                        } while (v118 != v117);
                    }
                    *(ptr_u *)v78 = v116;
                    sub_144ec6670();
                    *(uint8_t *)(v35 + 108) = 1;
                    v113 = *(uint64_u *)v78;
                }
                sub_144f65500(*(uint64_u *)local_e28, v113, *(uint16_u *)(v35 + 100), 0);
                *(ptr_u *)(*(uint64_u *)local_e28 + 16) = v78;
                if ((uint8_t)sub_1400d0610(local_e28, 1) != 0) {
                    *(uint64_u *)v75 = v3;
                    *(uint8_t *)v76 = 1;
                    v119 = ((v3 >> 33) ^ v3) * 0xff51afd7ed558ccd;
                    v120 = ((v119 >> 33) ^ v119) * 0xc4ceb9fe1a85ec53;
                    v121 = (v120 >> 33) ^ v120;
                    v122 = v121 >> 7;
                    v123 = (uint8_t)v121 & 0x7f;
                    for (;;) {
                        v124 = *(uint32_u *)&g_14a9522a0;
                        if (v124 == 0) {
                            v125 = 0;
                        } else {
                            v126 = *(ptr_u *)&g_14a9522a8;
                            v127 = v124 - 1;
                            v128 = v122 & v127;
                            for (;;) {
                                v129 = v126 + (uint64_t)v128 * 272;
                                v130 = *(uint128_t *)v129;
                                v131 = movemask8x16(v_eq8x16(v130, v_shuffle8x16((uint128_t)v123, (uint128_t)v123, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                                if (v131 != 0) {
                                    v132 = v129 + 16;
                                    v133 = (uint16_t)v131;
                                    do {
                                        v134 = ctz32(v133);
                                        if (*(uint64_u *)(v132 + (v134 << 4)) != v3) goto continue_14553e2bf;
                                        v135 = v124 << 4;
                                        v136 = v134 | (v128 << 4);
                                        if (v136 == v135) goto L_b94;
                                        v137 = v136;
                                        for (;;) {
                                            if (!sub_overflow_s8(0, *(uint8_t *)(v126 + (uint64_t)(v137 >> 4) * 272 + (v137 & 0xf)))) goto L_b94;
                                            v138 = v137 + 1;
                                            if (v135 == v138) goto L_b94;
                                            v137 = v138;
                                        }
                                    continue_14553e2bf:
                                        v139 = (v133 - 1) & v133;
                                        v133 = v139;
                                    } while (v133 != 0);
                                }
                                v140 = movemask8x16(v_select8x16(v130, v_neg8x16(v130), v130) & v_ne8x16(v130, 0));
                                if (v140 != 0) break;
                                v128 = (v128 + 1) & v127;
                            }
                            v141 = *(uint32_u *)&g_14a9522a4;
                            if (v141 != v124 * 1392 / 100) break;
                            v125 = v141;
                        }
                        sub_141a274d0(&g_14a9522a0, v125 << 1);
                    }
                    v142 = ctz32(v140);
                    *(uint8_t *)(v129 + v142) = v123;
                    *(uint32_u *)&g_14a9522a4 = *(uint32_u *)&g_14a9522a4 + 1;
                    v143 = (v128 << 4) | v142;
                    v144 = *(ptr_u *)&g_14a9522a8;
                    v145 = *(uint32_u *)&g_14a9522a0 << 4;
                    if (v143 == v145) {
                        v146 = v143;
                    } else {
                        v146 = v143;
                        for (;;) {
                            if (!sub_overflow_s8(0, *(uint8_t *)(v144 + (uint64_t)(v146 >> 4) * 272 + (v146 & 0xf)))) break;
                            v147 = v146 + 1;
                            if (v145 == v147) {
                                v146 = v145;
                                break;
                            }
                            v146 = v147;
                        }
                    }
                    v148 = ((v146 & 0xf) << 4) + ((uint64_t)v144 + (uint64_t)(v146 >> 4) * 272);
                    *(uint64_u *)(v148 + 16) = v3;
                    *(uint64_u *)(v148 + 24) = v35;
                }
            L_b94:
                *(uint64_u *)&local_7f8[48] = 128;
                *(uint32_u *)&local_988[388] = 0;
                v149 = *(uint64_u *)&local_988[392];
                if ((uint64_t)local_7f8 != v149 && v149 != 0) {
                    sub_144d9c130(v149);
                }
                *(uint32_u *)&local_988[384] = 6;
                *(uint64_u *)&local_988[392] = 0;
                sub_144f67c80(local_e28);
                goto continue_b5;
            }
            sub_14025f410(v3, 1);
            v150 = *(uint32_u *)&g_14a9522a0;
            if (v150 == 0) goto continue_b5;
            v151 = *(ptr_u *)&g_14a9522a8;
            v152 = v150 - 1;
            v153 = ((v3 >> 33) ^ v3) * 0xff51afd7ed558ccd;
            v154 = ((v153 >> 33) ^ v153) * 0xc4ceb9fe1a85ec53;
            v155 = (v154 >> 33) ^ v154;
            v156 = (uint8_t)v155 & 0x7f;
            v157 = v155 >> 7;
            for (;;) {
                v158 = v157 & v152;
                v159 = v151 + (uint64_t)v158 * 272;
                v160 = *(uint128_t *)v159;
                v161 = movemask8x16(v_eq8x16(v160, v_shuffle8x16(v156, v156, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v161 != 0) {
                    v162 = v159 + 16;
                    v163 = (uint16_t)v161;
                    do {
                        v164 = ctz32(v163);
                        if (*(uint64_u *)(v162 + (v164 << 4)) != v3) goto continue_14553e417;
                        v165 = (v158 << 4) | v164;
                        if (v165 == -1) goto continue_b5;
                        v166 = *(ptr_u *)(v151 + (uint64_t)(v165 >> 4) * 272 + ((v164 & 0xf) << 4) + 24);
                        v167 = v166->f0x40_64;
                        if (v167 == 0) goto continue_b5;
                        v166->f0x74_8 = 0;
                        v168 = ((v167 >> 33) ^ v167) * 0xff51afd7ed558ccd;
                        v169 = ((v168 >> 33) ^ v168) * 0xc4ceb9fe1a85ec53;
                        v170 = (v169 >> 33) ^ v169;
                        v171 = (uint8_t)v170 & 0x7f;
                        v172 = v170 >> 7;
                        for (;;) {
                            v173 = v172 & v152;
                            v174 = v151 + (uint64_t)v173 * 272;
                            v175 = *(uint128_t *)v174;
                            v176 = movemask8x16(v_eq8x16(v175, v_shuffle8x16(v171, v171, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                            if (v176 != 0) {
                                v177 = v174 + 16;
                                v178 = (uint16_t)v176;
                                do {
                                    v179 = ctz32(v178);
                                    if (*(uint64_u *)(v177 + (v179 << 4)) == v167) {
                                        v48 = v179 | (v173 << 4);
                                        goto L_b46;
                                    }
                                    v180 = (v178 - 1) & v178;
                                    v178 = v180;
                                } while (v178 != 0);
                            }
                            if (movemask8x16(v_select8x16(v175, v_neg8x16(v175), v175) & v_ne8x16(v175, 0)) != 0) goto continue_b5;
                            v172 = v173 + 1;
                        }
                    continue_14553e417:
                        v181 = (v163 - 1) & v163;
                        v163 = v181;
                    } while (v163 != 0);
                }
                if (movemask8x16(v_select8x16(v160, v_neg8x16(v160), v160) & v_ne8x16(v160, 0)) != 0) goto continue_b5;
                v157 = v158 + 1;
            }
        L_b46:
            if ((uint32_t)v48 != -1) {
                sub_141a27300(v48);
            }
        }
    continue_b5:
        v1 = v1 + 1;
    } while (v1 < a1->f0x10_16);
    return;
}
