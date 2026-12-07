#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1454be170.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/scene/scene_140039c50.h"
#include "americas/src/sub_story/game/audio/audio_140040120.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_140053b00.h"
#include "americas/src/sub_story/game/network/network_1400f8e20.h"
#include "americas/src/sub_story/game/renderer/renderer_1401348f0.h"
#include "americas/src/sub_story/game/renderer/renderer_140134920.h"
#include "americas/src/sub_story/game/physics/physics_1401db7a0.h"
#include "americas/src/sub_story/game/peds/peds_1402e3800.h"
#include "americas/src/sub_story/game/streaming/streaming_140947ff0.h"
#include "americas/src/sub_story/game/renderer/renderer_140cf2a00.h"
#include "americas/src/sub_story/game/audio/audio_140d6a2f0.h"
#include "americas/src/sub_story/game/audio/audio_140d6a300.h"
#include "americas/src/sub_story/game/audio/audio_140d6a810.h"
#include "americas/src/sub_story/game/task/ai_140f163e0.h"
#include "americas/src/sub_story/game/renderer/FoamTrails.h"
#include "americas/src/sub_story/game/peds/peds_142018760.h"
#include "americas/src/sub_story/game/renderer/renderer_143258110.h"
#include "americas/src/sub_story/game/renderer/renderer_14335cfa0.h"
#include "americas/src/sub_story/game/renderer/renderer_1439d9bb0.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/frontend/frontend_144d9db40.h"
#include "americas/src/sub_story/game/peds/peds_144e332b0.h"
#include "americas/src/sub_story/game/audio/audio_144ee1290.h"

void sub_1454be170(void)
{
    uint128_t xmm5;
    uint128_t ymm5h;
    uint32_t v1, v3, v4, v5, v9, v12, v13, v16, v20, v27, v29, v44, v48, v49, v52, v53, v54, v55, v99,
        v103, v106, v107, v110, v114, v128, v133, v137, v140, v142, v146, v156, v161, v162, v169, v173,
        v174, v176, v178, v183, v187, v188, v189, v194;
    uint64_t v2, v10, v24, v30, v34, v35, v38, v42, v43, v45, v46, v56, v58, v61, v90, v91, v92, v94,
        v96, v98, v100, v104, v124, v138, v139, v143, v150, v152, v155, v157, v158, v160, v163, v170,
        v171, v177, v182, v196, v198;
    void *v6, *v7, *v8, *v14, *v17, *v19, *v21, *v36, *v37, *v50, *v51, *v93, *v102, *v108, *v111, *v112,
        *v113, *v115, *v117, *v119, *v121, *v134, *v135, *v141, *v144, *v149, *v153, *v154, *v165, *v172,
        *v175, *v180, *v190, *v191, *v195, *v197;
    struct s_1454be170_32 *v11;
    struct s_1454be170_33 *v15;
    struct s_1454be170_34 *v18;
    struct s_1454be170_35 *v22;
    uint8_t v23, v118, v147, v164, v185;
    struct s_1454be170_41 *v25;
    struct s_1454be170_36 *v26;
    uint16_t v28, v31, v33, v39, v41, v126;
    struct s_1454be170_42 *v32;
    struct s_1454be170_37 *v40;
    struct s_1454be170_38 *v47;
    v256_t v57, v59, v60, v64, v65, v66, v67, v69, v72, v73, v74, v75, v76, v77, v78, v79, v80, v81, v82,
        v83, v84, v85, v86, v87, v136;
    uint128_t v62, v63, v68, v70, v71, v88, v89, v192, v193;
    struct s_1454be170_44 *v95, *v186;
    struct s_1454be170_45 *v97;
    struct s_1454be170_46 *v101;
    struct s_1454be170_47 *v105;
    struct s_1454be170_48 *v109;
    struct s_1454be170_49 *v116;
    struct s_1454be170_50 *v120;
    struct s_1454be170_70 *v122;
    struct s_1454be170_51 *v123;
    struct s_1454be170_52 *v125;
    struct s_1454be170_53 *v127;
    struct s_1454be170_54 *v129;
    struct s_140004b40_0 *v130;
    struct s_1454be170_55 *v131;
    int32_t v132, v179;
    struct s_1454be170_56 *v145;
    struct s_1401348f0_0 *v148;
    struct s_1454be170_58 *v151;
    struct s_1454be170_60 *v159;
    struct s_1454be170_62 *v166;
    struct s_1454be170_63 *v167;
    struct s_1454be170_64 *v168;
    struct s_1454be170_68 *v181;
    struct s_1454be170_69 *v184;
    uint64_t local_148;
    uint8_t local_138[4];
    uint8_t local_134[4];
    uint8_t local_110[8];
    uint8_t local_108[8];

    v1 = *(uint32_u *)&g_14909ead4;
    if (v1 == 0) {
        return;
    }
    v2 = 0;
    v3 = 0;
    v4 = 0;
    v5 = 0;
    for (;;) {
        v6 = *(ptr_u *)&g_14909ead8;
        *(uint32_u *)local_134 = v3;
        *(uint64_u *)local_110 = v2;
        v7 = v6 + v2 * 0x28c0;
        v8 = v7 + 8;
        v9 = *(uint32_u *)v8;
        v10 = (uint64_t)v9 & 0x1ffff;
        if (v10 != 0x1ffff) {
            v11 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v9 >> 17) & 0x1f) << 3));
            if (v11 != NULL) {
                v12 = *(uint32_u *)(v11->f0x28_64 + (v10 << 2));
                if (((v12 >> 17) & 0x3ff) == v9 >> 22) {
                    v13 = v11->f0x30_32;
                    if ((v12 & v13) == v13) {
                        v14 = (void *)v11->f0x0_64;
                        if (v14 != NULL) {
                            v15 = *(ptr_u *)(v14 + (uint32_t)v10 * v11->f0x8_32 + 40);
                            if (v15 != NULL) {
                                v16 = v15->f0x10_32;
                                if (v16 == (uint32_t)sub_144ee1290()) {
                                    v17 = v7 + 0x28b0;
                                    if (*(uint32_u *)v17 != 0) {
                                        v18 = *(ptr_u *)v7;
                                        v19 = v7 + 176;
                                        local_148 = (uint64_t)v7;
                                        v20 = 0;
                                        do {
                                            v21 = v19 + (int64_t)(int32_t)v20 * 160;
                                            v22 = *(ptr_u *)v21;
                                            if (v22 == NULL) goto continue_b33;
                                            if (v22->f0x50_64 == 0) goto continue_b33;
                                            v23 = *(uint8_t *)(v21 + 144);
                                            if ((uint8_t)(*(uint8_t *)(v21 + 20) - 1) < 2) {
                                                v24 = VCALL(v15, 31)(v15, v7, v19);
                                                if (v24 == 0 && (int16_t)v15->f0x14_16 < 0) {
                                                    v24 = sub_140d6a810(*(uint32_u *)v8);
                                                }
                                                v25 = (struct s_1454be170_41 *)VCALL(v15, 32)(v15);
                                                if (v24 != 0) {
                                                    xmm5 = __clobbered_xmm5;
                                                    ymm5h = __clobbered_ymm5h;
                                                } else {
                                                    if (v25 == NULL || v25->f0x0_64 == 0 || v25->f0x8_32 == 0) {
                                                        xmm5 = __clobbered_xmm5;
                                                        ymm5h = __clobbered_ymm5h;
                                                        goto continue_b33;
                                                    }
                                                    if (v25->f0xc_32 == -1) {
                                                        xmm5 = __clobbered_xmm5;
                                                        ymm5h = __clobbered_ymm5h;
                                                        goto continue_b33;
                                                    }
                                                    xmm5 = __clobbered_xmm5;
                                                    ymm5h = __clobbered_ymm5h;
                                                }
                                            }
                                            v26 = (struct s_1454be170_36 *)v22->f0x50_64;
                                            v27 = v4 + 1;
                                            v28 = v26->f0x8_16;
                                            v29 = v5 + v28;
                                            if (v28 == 0) {
                                                v4 = v27;
                                                v5 = v29;
                                                goto continue_b33;
                                            }
                                            *(uint32_u *)local_138 = v29;
                                            *(uint32_u *)local_108 = v27;
                                            if ((v23 & 1) != 0) {
                                                v30 = 0;
                                                v31 = v28;
                                                v4 = v27;
                                                for (;;) {
                                                    v32 = *(ptr_u *)(v26->f0x0_64 + (v30 << 3));
                                                    if ((v32->f0x34_8 & 1) != 0) {
                                                        v33 = v32->f0x36_16;
                                                        if (v33 != 0) {
                                                            v34 = v33 < 32 ? (uint32_t)v33 : 32;
                                                            v35 = 0;
                                                            do {
                                                                v36 = *(ptr_u *)(*(uint64_u *)(v22->f0x10_64 + 16) + ((uint64_t)*(uint16_u *)(v32->f0x20_64 + (v35 << 1)) << 3));
                                                                v37 = (void *)v18->f0x188_64;
                                                                if (((uint8_t (*)(FD_ANYARGS))VCALL(v37, 3))(v37, v36, v18->f0x112_8, v18->f0x113_8)   == 0) goto continue_1454be578;
                                                                if ((uint8_t)sub_140d6a2f0(*(uint32_u *)(*(uint64_u *)v36 + 3344)) == 0 || v18->f0x114_8 == 0) {
                                                                    *(uint32_u *)local_134 = *(uint32_u *)local_134 + 1;
                                                                }
                                                            continue_1454be578:
                                                                v35 = v35 + 1;
                                                            } while (v34 != v35);
                                                            v31 = v26->f0x8_16;
                                                            xmm5 = __clobbered_xmm5;
                                                            ymm5h = __clobbered_ymm5h;
                                                        }
                                                        v4 = *(uint32_u *)local_108;
                                                    }
                                                    v30 = v30 + 1;
                                                    if (v30 >= v31) {
                                                        v5 = *(uint32_u *)local_138;
                                                        break;
                                                    }
                                                }
                                            } else {
                                                v38 = 0;
                                                v39 = v28;
                                                v5 = v29;
                                                for (;;) {
                                                    v40 = *(ptr_u *)(v26->f0x0_64 + (v38 << 3));
                                                    if ((v40->f0x34_8 & 1) != 0) {
                                                        v41 = v40->f0x36_16;
                                                        if (v41 == 0) {
                                                            v5 = *(uint32_u *)local_138;
                                                        } else {
                                                            v42 = v41 < 32 ? (uint32_t)v41 : 32;
                                                            v43 = 0;
                                                            do {
                                                                v44 = *(uint32_u *)v8;
                                                                v45 = (uint64_t)v44 & 0x1ffff;
                                                                if (v45 == 0x1ffff) {
                                                                    v46 = 0;
                                                                } else {
                                                                    v47 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v44 >> 17) & 0x1f) << 3));
                                                                    if (v47 == NULL) {
                                                                        v46 = 0;
                                                                    } else {
                                                                        v48 = *(uint32_u *)(v47->f0x28_64 + (v45 << 2));
                                                                        v49 = v47->f0x30_32;
                                                                        v46 = (((v44 >> 22) ^ ((v48 >> 17) & 0x3ff)) | ((v48 & v49) ^ v49)) != 0 ? 0 : v47->f0x8_32 * (uint32_t)v45 + v47->f0x0_64;
                                                                    }
                                                                }
                                                                v50 = *(ptr_u *)(*(uint64_u *)(v22->f0x10_64 + 16) + ((uint64_t)*(uint16_u *)(v40->f0x20_64 + (v43 << 1)) << 3));
                                                                v51 = (void *)v18->f0x188_64;
                                                                if (((uint8_t (*)(FD_ANYARGS))VCALL(v51, 2))(v51, v18, v50, v46)   == 0) goto continue_1454be45f;
                                                                if ((uint8_t)sub_140d6a2f0(*(uint32_u *)(*(uint64_u *)v50 + 3344)) == 0 || v18->f0x114_8 == 0) {
                                                                    *(uint32_u *)local_134 = *(uint32_u *)local_134 + 1;
                                                                }
                                                            continue_1454be45f:
                                                                v43 = v43 + 1;
                                                            } while (v42 != v43);
                                                            v39 = v26->f0x8_16;
                                                            v5 = *(uint32_u *)local_138;
                                                            xmm5 = __clobbered_xmm5;
                                                            ymm5h = __clobbered_ymm5h;
                                                        }
                                                    }
                                                    v38 = v38 + 1;
                                                    if (v38 >= v39) break;
                                                }
                                                v4 = *(uint32_u *)local_108;
                                            }
                                        continue_b33:
                                            v52 = v20 + 1;
                                            v20 = v52;
                                        } while (v20 < *(uint32_u *)v17);
                                    }
                                }
                            }
                        }
                    }
                }
            }
        }
        v53 = *(uint32_u *)local_134;
        v2 = *(uint64_u *)local_110 + 1;
        if (v2 != v1) goto continue_1454be5bd;
        v54 = *(uint32_u *)&g_14909a440;
        if (v54 == 0) {
            v55 = 0;
        } else {
            v56 = *(uint64_u *)&g_14909a438;
            v57 = concat256_128(ymm5h, xmm5);
            v58 = ((uint64_t)v54 + 7) & 0xfffffffffffffff8;
            v59 = zext256_64((uint64_t)v54 - 1);
            v60 = xor256(v_shuffle64x4(v59, v59, 0, 0, 0, 0), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
            v61 = 0;
            v62 = 0;
            v63 = 0;
            do {
                v64 = v_shuffle64x4(zext256_64(v61), zext256_64(v61), 0, 0, 0, 0);
                v65 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(or256(v64, v256(0x7, 0x6, 0x5, 0x4)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v60)), v_truncsats32to16x8(v_sgt64x4(xor256(or256(v64, v256(0x3, 0x2, 0x1, 0x0)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v60)));
                v66 = v_shuffle64x4(v65, v65, 0, 2, 1, 3);
                v67 = xor256(v66, v_eq32x8(v57, v57));
                v68 = ((uint128_t)v_truncsats32to16x4(extract128_256(v67, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v67));
                v69 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v68, v68, 0, 2, 1, 3)), 31);
                __unknown("unlifted vpmaskmovd mem=read",   v56,   v61,   trunc128_256(v69),   extract128_256(v69, 128),   &v70,   &v71);
                v61 = v61 + 8;
                v72 = concat256_128(v70, v71);
                v73 = and256(v72, v256(0xf0f0f0f0f0f0f0f, 0xf0f0f0f0f0f0f0f, 0xf0f0f0f0f0f0f0f, 0xf0f0f0f0f0f0f0f));
                v74 = and256(v_lshr16x16(v72, 4), v256(0xf0f0f0f0f0f0f0f, 0xf0f0f0f0f0f0f0f, 0xf0f0f0f0f0f0f0f, 0xf0f0f0f0f0f0f0f));
                v75 = v_add8x32(concat256_128(pshufb(u128(0x403030203020201, 0x302020102010100), extract128_256(v74, 128)), pshufb(u128(0x403030203020201, 0x302020102010100), trunc128_256(v74))), concat256_128(pshufb(u128(0x403030203020201, 0x302020102010100), extract128_256(v73, 128)), pshufb(u128(0x403030203020201, 0x302020102010100), trunc128_256(v73))));
                v76 = v_shuffle32x8(v75, v256(0, 0, 0, 0), 2, 10, 3, 11, 6, 14, 7, 15);
                v77 = v_shuffle32x8(v75, v256(0, 0, 0, 0), 0, 8, 1, 9, 4, 12, 5, 13);
                v78 = or256(v_subsatu8x32(v76, v256(0, 0, 0, 0)), v_subsatu8x32(v256(0, 0, 0, 0), v76));
                v79 = v_add16x16(and256(v78, v256(0xff00ff00ff00ff, 0xff00ff00ff00ff, 0xff00ff00ff00ff, 0xff00ff00ff00ff)), v_lshr16x16(v78, 8));
                v80 = v_add32x8(and256(v79, v256(0xffff0000ffff, 0xffff0000ffff, 0xffff0000ffff, 0xffff0000ffff)), v_lshr32x8(v79, 16));
                v81 = or256(v_subsatu8x32(v77, v256(0, 0, 0, 0)), v_subsatu8x32(v256(0, 0, 0, 0), v77));
                v82 = v_add16x16(and256(v81, v256(0xff00ff00ff00ff, 0xff00ff00ff00ff, 0xff00ff00ff00ff, 0xff00ff00ff00ff)), v_lshr16x16(v81, 8));
                v83 = v_add32x8(and256(v82, v256(0xffff0000ffff, 0xffff0000ffff, 0xffff0000ffff, 0xffff0000ffff)), v_lshr32x8(v82, 16));
                v84 = concat256_128(v_truncsatsu16to8x16(v_add64x4(and256(v80, v256(0xffffffff, 0xffffffff, 0xffffffff, 0xffffffff)), v_lshr64x4(v80, 32))), v_truncsatsu16to8x16(v_add64x4(and256(v83, v256(0xffffffff, 0xffffffff, 0xffffffff, 0xffffffff)), v_lshr64x4(v83, 32))));
                v85 = concat256_128(v63, v62);
                v86 = v_add32x8(v_shuffle64x4(v84, v84, 0, 2, 1, 3), v85);
                v62 = trunc128_256(v86);
                v63 = extract128_256(v86, 128);
            } while (v58 != v61);
            v87 = v_select32x8(v_shuffle64x4(v66, v66, 0, 2, 1, 3), v85, v86);
            v88 = v_add32x4(v_shuffle32x4(extract128_256(v87, 128), trunc128_256(v87), 0, 2, 4, 6), v_shuffle32x4(extract128_256(v87, 128), trunc128_256(v87), 1, 3, 5, 7));
            v89 = v_add32x4(v_shuffle32x4(v88, v88, 0, 2, 4, 6), v_shuffle32x4(v88, v88, 1, 3, 5, 7));
            v55 = v_add32x4(v_shuffle32x4(v89, v89, 0, 2, 4, 6), v_shuffle32x4(v89, v89, 1, 3, 5, 7));
        }
        if (v53 != 0) {
            if (*(uint32_u *)&g_14909a444 - v55 > v53) {
                if (v5 != 0) {
                    v90 = v5;
                    v91 = sub_144e333d0((v90 << 4) + (v90 << 5), 0, 1, 0);
                    if (*(uint64_u *)&g_14909a3d0 == 0) {
                        *(uint64_u *)&g_14909a3d0 = v91;
                    }
                    *(uint32_u *)&g_14909a3c8 = v5;
                    v92 = ((uint64_t)v1 << 2) + ((uint64_t)v1 << 3);
                    v93 = (void *)sub_144e333d0((uint32_t)v92, 4, 1, 1);
                    v94 = (uint64_t)v53 * 52;
                    v95 = (struct s_1454be170_44 *)sub_144e333d0((uint32_t)v94, 4, 1, 1);
                    v96 = (uint64_t)v4 * 92;
                    v97 = (struct s_1454be170_45 *)sub_144e333d0((uint32_t)v96, 4, 1, 1);
                    memset(v93, 0, v92);
                    memset(v95, 0, v94);
                    memset(v97, 0, v96);
                    *(ptr_u *)&g_14909a3e8 = v97;
                    *(uint32_u *)&g_14909a3f0 = v4;
                    v98 = 0;
                    v99 = 0;
                    for (;;) {
                        v100 = *(uint64_u *)&g_14909ead8 + v98 * 0x28c0;
                        v101 = *(ptr_u *)v100;
                        *(uint32_u *)(v93 + 8) = v101->f0x104_32;
                        *(uint32_u *)v93 = ((uint32_t)v101->f0x114_8 ^ 1) << 1;
                        *(uint32_u *)(v93 + 4) = 4;
                        v102 = (void *)(v100 + 8);
                        v103 = *(uint32_u *)v102;
                        v104 = (uint64_t)v103 & 0x1ffff;
                        if (v104 == 0x1ffff) goto continue_b150;
                        v105 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v103 >> 17) & 0x1f) << 3));
                        if (v105 == NULL) goto continue_b150;
                        v106 = *(uint32_u *)(v105->f0x28_64 + (v104 << 2));
                        if (((v106 >> 17) & 0x3ff) != v103 >> 22) goto continue_b150;
                        v107 = v105->f0x30_32;
                        if ((v106 & v107) != v107) goto continue_b150;
                        v108 = (void *)v105->f0x0_64;
                        if (v108 == NULL) goto continue_b150;
                        v109 = *(ptr_u *)(v108 + (uint32_t)v104 * v105->f0x8_32 + 40);
                        if (v109 == NULL) goto continue_b150;
                        v110 = v109->f0x10_32;
                        if (v110 != (uint32_t)sub_144ee1290()) goto continue_b150;
                        v111 = (void *)(v100 + 0x28b0);
                        if (*(uint32_u *)v111 != 0) {
                            v112 = (void *)(v100 + 176);
                            v113 = (void *)(v100 + 16);
                            v114 = 0;
                            do {
                                v115 = v112 + (int64_t)(int32_t)v114 * 160;
                                v116 = *(ptr_u *)v115;
                                if (v116 == NULL) goto continue_b141;
                                if (v116->f0x50_64 == 0) goto continue_b141;
                                v117 = v115 + 144;
                                v118 = *(uint8_t *)v117;
                                *(uint8_t *)local_138 = v118;
                                v119 = (void *)v109->f0x0_64;
                                v120 = (struct s_1454be170_50 *)((fn_t)*(uint64_u *)(v119 + ((uint32_t)((v118 & 2) >> 1) << 4) + 248))(v109, v119);
                                v121 = v115 + 20;
                                if ((uint8_t)(*(uint8_t *)v121 - 1) < 2) {
                                    if (v120 == NULL) {
                                        if ((int16_t)v109->f0x14_16 <= -1) {
                                            v120 = (struct s_1454be170_50 *)sub_140d6a810(*(uint32_u *)v102);
                                        }
                                    }
                                    v122 = (struct s_1454be170_70 *)VCALL(v109, 32)(v109);
                                    if (v120 == NULL) {
                                        if (v122 == NULL || v122->f0x0_64 == 0 || v122->f0x8_32 == 0 || v122->f0xc_32 == -1) goto continue_b141;
                                        v120 = NULL;
                                    }
                                }
                                v123 = (struct s_1454be170_51 *)v116->f0x50_64;
                                *(ptr_u *)local_108 = v116;
                                if (v123->f0x8_16 != 0) {
                                    v124 = 0;
                                    for (;;) {
                                        v125 = *(ptr_u *)(v123->f0x0_64 + (v124 << 3));
                                        if ((v125->f0x34_8 & 1) != 0) {
                                            v126 = v125->f0x36_16;
                                            v127 = *(ptr_u *)v100;
                                            local_148 = (uint64_t)v125;
                                            v128 = v126 > 31 ? 32 : (uint32_t)v126;
                                            v129 = (struct s_1454be170_54 *)sub_140d6a590(&g_14909a340);
                                            if (v129 == NULL) {
                                                v99 = v99;
                                                break;
                                            }
                                            v129->f0x8_32 = 0x1ffff;
                                            v129->f0x10_64 = 0;
                                            v129->f0x18_8 = 0;
                                            *(uint64_u *)((void *)v129 + 96) = 0xfffffffffffcffff;
                                            *(uint64_u *)((void *)v129 + 104) = 0xffffffff;
                                            v129->f0x70_64 = 0;
                                            v129->f0x78_8 = 255;
                                            v129->f0x7c_64 = 0;
                                            v129->f0x88_64 = 0;
                                            v129->f0x90_64 = 0;
                                            v129->f0x98_32 = 0;
                                            v129->f0xa0_64 = 0;
                                            *(v256_u *)((void *)v129 + 264) = v256(0, 0, 0, 0);
                                            *(v256_u *)((void *)v129 + 168) = v256(0, 0, 0, 0);
                                            *(v256_u *)((void *)v129 + 200) = v256(0, 0, 0, 0);
                                            *(v256_u *)((void *)v129 + 232) = v256(0, 0, 0, 0);
                                            *(v256_u *)((void *)v129 + 276) = v256(0, 0, 0, 0);
                                            v130 = (struct s_140004b40_0 *)v127->f0x1a0_64;
                                            sub_140004b40(v130);
                                            v131 = (struct s_1454be170_55 *)v127->f0x180_64;
                                            v129->f0x0_64 = v131->f0x0_64;
                                            v131->f0x0_64 = (uint64_t)v129;
                                            v131->f0x8_64 = v131->f0x8_64 + 1;
                                            sub_144d9dab0(v130);
                                            v129->f0x8_32 = *(uint32_u *)v102;
                                            v129->f0x18_8 = *(uint8_t *)v121;
                                            v129->f0x7c_32 = v128;
                                            v129->f0x6c_32 = v124;
                                            v132 = *(uint32_u *)(v115 + 24);
                                            if (v132 > -1) {
                                                v133 = v132;
                                            } else {
                                                v133 = v125->f0x33_8;
                                            }
                                            v129->f0x64_32 = v133;
                                            v129->f0x68_32 = *(uint32_u *)(v115 + 28);
                                            v129->f0x78_8 = *(uint8_t *)(v115 + 8);
                                            v134 = v115 + 12;
                                            v129->f0x70_32 = *(uint32_u *)v134;
                                            v135 = v115 + 16;
                                            v129->f0x74_32 = *(uint32_u *)v135;
                                            v136 = *(v256_u *)v113;
                                            *(v256_u *)((void *)v129 + 64) = *(v256_u *)(v100 + 48);
                                            *(v256_u *)((void *)v129 + 32) = v136;
                                            v137 = (uint32_t)v101->f0x114_8 ^ 1;
                                            v129->f0x80_32 = v137 << 2;
                                            v138 = ((*(uint32_u *)v117 >> 1) & 1) + ((uint64_t)v137 << 2);
                                            v129->f0x80_32 = v138;
                                            v139 = v138 + ((uint64_t)(*(uint32_u *)v117 & 4) << 1);
                                            v129->f0x80_32 = v139;
                                            v129->f0x80_32 = v139 + ((uint64_t)(*(uint32_u *)v117 & 8) << 1);
                                            v140 = *(uint32_u *)&g_14909a3cc;
                                            v141 = *(ptr_u *)&g_14909a3d0;
                                            v142 = v140 + 1;
                                            *(uint32_u *)&g_14909a3cc = v142;
                                            v143 = (uint64_t)v140 * 48 + (uint64_t)v141;
                                            if (v141 != NULL) {
                                                *(uint64_u *)(v143 + 24) = 0;
                                                *(uint64_u *)(v143 + 32) = 0xffffffff00000000;
                                                *(uint8_t *)(v143 + 40) = 0;
                                            }
                                            *(ptr_u *)v143 = v93;
                                            *(ptr_u *)(v143 + 8) = v95;
                                            v144 = (void *)(v143 + 16);
                                            *(uint32_u *)v144 = 0;
                                            *(uint32_u *)(v143 + 20) = v99;
                                            v145 = (struct s_1454be170_56 *)VCALL(v109, 32)(v109, v142);
                                            if (v120 == NULL || v120->f0x0_64 == 0 || v120->f0x8_32 == 0 || v120->f0xc_32 == -1) {
                                                *(uint32_u *)local_110 = 0;
                                                if (v145 == NULL || v145->f0x0_64 == 0 || v145->f0x8_32 == 0 || v145->f0xc_32 == -1) {
                                                    v146 = 0xffffffff;
                                                } else {
                                                    *(uint128_u *)(v143 + 24) = *(uint128_u *)v145;
                                                    v146 = 0xffffffff;
                                                }
                                            } else {
                                                *(uint128_u *)(v143 + 24) = *(uint128_u *)v120;
                                                v147 = v109->f0x138_8;
                                                if (v147 != 1 && v147 != 16 && v147 != 13) {
                                                    *(uint32_u *)local_110 = 0;
                                                    v146 = 0xffffffff;
                                                } else {
                                                    v146 = v109->f0xb04_32;
                                                    *(uint32_u *)local_110 = 0;
                                                    v148 = (struct s_1401348f0_0 *)sub_140134920(v109, *(uint32_u *)v135, 0);
                                                    if (v148 != NULL) {
                                                        v149 = (void *)sub_1401348f0(v148, *(uint32_u *)v134);
                                                        if (v149 != NULL) {
                                                            *(uint32_u *)local_110 = ((uint32_t (*)(FD_ANYARGS))VCALL(v149, 15))(v149);
                                                        }
                                                    }
                                                }
                                            }
                                            *(uint8_t *)(v143 + 40) = (uint8_t)sub_144d9db40(*(uint64_u *)(*(uint64_u *)v125->f0x8_64 + 64));
                                            if (v126 != 0) {
                                                v150 = 0;
                                                do {
                                                    v151 = *(ptr_u *)local_108;
                                                    v152 = (uint64_t)v129 + (v150 << 2) + 180;
                                                    *(uint32_u *)v152 = 0xffffffff;
                                                    v153 = *(ptr_u *)(*(uint64_u *)(v151->f0x10_64 + 16) + ((uint64_t)*(uint16_u *)(v125->f0x20_64 + (v150 << 1)) << 3));
                                                    v154 = (void *)v101->f0x188_64;
                                                    if ((*(uint8_t *)local_138 & 1) != 0) {
                                                        v155 = VCALL(v154, 3)(v154, v153, v101->f0x112_8, v101->f0x113_8);
                                                    } else {
                                                        v156 = *(uint32_u *)v102;
                                                        v157 = (uint64_t)v156 & 0x1ffff;
                                                        if (v157 == 0x1ffff) {
                                                            v158 = 0;
                                                            v155 = VCALL(v154, 2)(v154, v101, v153, v158);
                                                        } else {
                                                            v159 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v156 >> 17) & 0x1f) << 3));
                                                            if (v159 == NULL) {
                                                                v160 = 0;
                                                                v155 = VCALL(v154, 2)(v154, v101, v153, v160);
                                                            } else {
                                                                v161 = *(uint32_u *)(v159->f0x28_64 + (v157 << 2));
                                                                v162 = v159->f0x30_32;
                                                                v163 = (((v156 >> 22) ^ ((v161 >> 17) & 0x3ff)) | ((v161 & v162) ^ v162)) != 0 ? 0 : v159->f0x8_32 * (uint32_t)v157 + v159->f0x0_64;
                                                                v155 = VCALL(v154, 2)(v154, v101, v153, v163);
                                                            }
                                                        }
                                                    }
                                                    if ((uint8_t)v155 != 0) {
                                                        v164 = (uint8_t)sub_140d6a2f0(*(uint32_u *)(*(uint64_u *)v153 + 3344));
                                                        if (v164 == 0 || v101->f0x114_8 == 0) {
                                                            *(uint32_u *)v144 = *(uint32_u *)v144 + 1;
                                                            if (v95 != NULL) {
                                                                *(uint128_u *)v95 = 0;
                                                                v95->f0x10_64 = 0;
                                                                v95->f0x18_32 = 0xffffffff;
                                                                *(uint128_u *)&v95->f0x1c_32 = 0;
                                                                v95->f0x2c_64 = 0xffffffff00000000;
                                                            }
                                                            v165 = (void *)v125->f0x8_64;
                                                            *(uint8_t *)local_134 = v164;
                                                            v166 = *(ptr_u *)(v165 + (v150 << 3));
                                                            v167 = (struct s_1454be170_63 *)v166->f0x8_64;
                                                            v168 = (struct s_1454be170_64 *)v166->f0x40_64;
                                                            if (v168 == NULL) {
                                                                v169 = *(uint32_u *)(v166->f0x10_64 + 8);
                                                            } else {
                                                                v169 = (v168->f0xa_32 & 0x7fffff) * 3;
                                                            }
                                                            v95->f0x0_32 = v169 / 3;
                                                            v170 = sub_144d9db40(v168);
                                                            v171 = *(uint64_u *)&g_14a943aa0;
                                                            if ((uint8_t)v170 == 0) {
                                                                v95->f0x4_32 = (uint32_t)((*(uint64_u *)(*(uint64_u *)(v166->f0x10_64 + 40) + 24) - v171) >> 5);
                                                            } else {
                                                                v95->f0x4_32 = (uint32_t)((*(uint64_u *)(*(uint64_u *)(v168->f0x0_64 + 40) + 24) - v171) >> 5);
                                                                if ((int8_t)v168->f0xc_8 <= -1) {
                                                                    v95->f0x24_8 = v95->f0x24_8 | 4;
                                                                }
                                                            }
                                                            v95->f0x8_32 = (uint32_t)((*(uint64_u *)(v167->f0x28_64 + 24) - v171) >> 5);
                                                            v172 = (void *)(v143 + 24);
                                                            if (*(uint64_u *)v172 == 0 || *(uint32_u *)(v143 + 32) == 0 || *(uint32_u *)(v143 + 36) == -1 || *(uint8_t *)v121 != 1) {
                                                                v173 = 0xffffffff;
                                                            } else {
                                                                v173 = v125->f0x33_8;
                                                            }
                                                            v95->f0x28_32 = v173;
                                                            v174 = *(uint32_u *)&g_14909a440;
                                                            v175 = *(ptr_u *)&g_14909a438;
                                                            if (v174 == 0) {
                                                                v176 = 0xffffffff;
                                                            } else {
                                                                v177 = 0;
                                                                for (;;) {
                                                                    v178 = *(uint32_u *)(v175 + (v177 << 2));
                                                                    if (v178 != -1) break;
                                                                    v177 = v177 + 1;
                                                                    if (v174 == v177) {
                                                                        v176 = 0xffffffff;
                                                                        goto L_b117;
                                                                    }
                                                                }
                                                                v179 = ((uint32_t)v177 << 5) | ctz32(~v178);
                                                                v176 = v179 >= *(int32_u *)&g_14909a444 ? -1 : v179;
                                                            }
                                                        L_b117:
                                                            v95->f0x2c_32 = v176;
                                                            v180 = v175 + ((uint64_t)(v176 >> 5) << 2);
                                                            *(uint32_u *)v180 = *(uint32_u *)v180 | ((uint32_t)1 << ((uint8_t)v176 & 0x1f));
                                                            *(uint8_t *)(g_14909c388 + (int32_t)v95->f0x2c_32) = 1;
                                                            *(uint32_u *)(g_14909a448 + ((int64_t)(int32_t)v95->f0x2c_32 << 2)) = 1;
                                                            v181 = *(ptr_u *)&g_14909a410;
                                                            v182 = v181->f0x78_64 + v181->f0x80_32 * v95->f0x2c_32;
                                                            *(uint32_u *)v182 = ((*(uint32_u *)v182 + 0x10000000) & 0x70000000) + 1;
                                                            if (v101->f0x116_8 == 0) {
                                                                v183 = 0xffffffff;
                                                            } else {
                                                                v183 = v101->f0xe0_32;
                                                            }
                                                            v95->f0x30_32 = v183;
                                                            *(uint32_u *)v152 = v95->f0x2c_32;
                                                            v184 = (struct s_1454be170_69 *)v167->f0x40_64;
                                                            v185 = v184->f0x104_8;
                                                            if (v185 != 0) {
                                                                if (v185 != 6) {
                                                                    v95->f0x24_8 = v95->f0x24_8 | 1;
                                                                }
                                                                v95->f0xc_32 = (v184->f0x0_32 << 8) | v184->f0xd0_8;
                                                            }
                                                            if (*(uint8_t *)local_134 != 0 && v184->f0x11d_8 != 0) {
                                                                v95->f0x10_32 = (v184->f0x64_32 << 8) | v184->f0xe9_8;
                                                                v95->f0x24_8 = v95->f0x24_8 | 2;
                                                            }
                                                            v95->f0x20_32 = 0xffffffff;
                                                            v186 = (void *)v95 + 52;
                                                            v95->f0x18_64 = 0xffffffff;
                                                            if (*(uint64_u *)v172 == 0 || *(uint32_u *)(v143 + 32) == 0) {
                                                                v95 = v186;
                                                                goto continue_b130;
                                                            }
                                                            v187 = *(uint32_u *)(v143 + 36);
                                                            if (v187 == -1) {
                                                                v95 = v186;
                                                                goto continue_b130;
                                                            }
                                                            v188 = *(uint32_u *)local_110;
                                                            v95->f0x20_32 = v187;
                                                            v95->f0x18_32 = v146;
                                                            v95->f0x1c_32 = v188;
                                                            if (v184->f0x118_8 == 0) {
                                                                v189 = 0;
                                                            } else {
                                                                v189 = (v184->f0x50_32 << 8) | v184->f0xe4_8;
                                                            }
                                                            v95->f0x14_32 = v189;
                                                            v95 = v186;
                                                            goto continue_b130;
                                                        }
                                                    }
                                                continue_b130:
                                                    v150 = v150 + 1;
                                                } while (v150 != v128);
                                                goto continue_b139;
                                            }
                                        }
                                    continue_b139:
                                        v124 = v124 + 1;
                                        if (v124 >= v123->f0x8_16) {
                                            v99 = v99;
                                            break;
                                        }
                                    }
                                }
                                *(uint128_u *)((void *)v97 + 64) = *(uint128_t *)(v115 + 112);
                                v190 = v115 + 48;
                                v191 = v115 + 32;
                                v192 = v_fmul32x4(v_fsub32x4(*(uint128_t *)v190, *(uint128_u *)v191), u128(0x3f0000003f000000, 0x3f0000003f000000));
                                *(uint128_u *)v97 = v_shuffle32x4(*(uint128_t *)(v115 + 64), v192, 0, 1, 2, 4);
                                *(uint128_u *)((void *)v97 + 16) = v_shuffle32x4(*(uint128_t *)(v115 + 80), v192, 0, 1, 2, 5);
                                *(uint128_u *)((void *)v97 + 32) = v_shuffle32x4(*(uint128_t *)(v115 + 96), v192, 0, 1, 2, 6);
                                *(uint128_u *)((void *)v97 + 48) = v_fmul32x4(v_fadd32x4(*(uint128_t *)v190, *(uint128_u *)v191), u128(0x3f0000003f000000, 0x3f0000003f000000));
                                v193 = *(uint128_t *)(v115 + 128);
                                v97->f0x50_64 = v193;
                                v97->f0x58_32 = (uint32_t)(v193 >> 64);
                                v99 = v99 + 1;
                                v97 = (void *)v97 + 92;
                            continue_b141:
                                v194 = v114 + 1;
                                v114 = v194;
                            } while (v114 < *(uint32_u *)v111);
                            v101 = *(ptr_u *)v100;
                        }
                        v101->f0x1b4_32 = 1;
                        v93 = v93 + 12;
                    continue_b150:
                        v98 = v98 + 1;
                        if (v98 == v1) {
                            *(uint32_u *)&g_14909ead4 = 0;
                            return;
                        }
                    }
                }
            }
        }
        v195 = *(ptr_u *)&g_14909ead8;
        v196 = v1;
        for (;;) {
            v197 = v195 + 0x28c0;
            v198 = v196 - 1;
            *(uint32_u *)(*(uint64_u *)v195 + 436) = 1;
            if (v196 == 1) {
                *(uint32_u *)&g_14909ead4 = 0;
                return;
            }
            v195 = v197;
            v196 = v198;
        }
    continue_1454be5bd:
        v3 = v53;
    }
}
