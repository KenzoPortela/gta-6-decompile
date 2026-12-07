#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_145407590.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003c30.h"
#include "americas/src/sub_story/game/network/network_140004550.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/camera/camera_14002cb00.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/renderer/renderer_140032130.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_140052c00.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/audio/audio_1400c0460.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/physics/physics_14016a240.h"
#include "americas/src/sub_story/game/network/network_140176410.h"
#include "americas/src/sub_story/game/renderer/renderer_1403484f0.h"
#include "americas/src/sub_story/game/renderer/renderer_1403485d0.h"
#include "americas/src/sub_story/game/peds/peds_140395ba0.h"
#include "americas/src/sub_story/game/scene/scene_14052f6a0.h"
#include "americas/src/sub_story/game/scene/scene_140574300.h"
#include "americas/src/sub_story/game/scene/scene_1408a57b0.h"
#include "americas/src/sub_story/game/peds/peds_1408a5910.h"
#include "americas/src/sub_story/game/scene/scene_1408a5920.h"
#include "americas/src/sub_story/game/script/script_1408a59e0.h"
#include "americas/src/sub_story/game/script/script_1408a5cc0.h"
#include "americas/src/sub_story/game/script/script_1408a62f0.h"
#include "americas/src/sub_story/game/audio/audio_1408a64f0.h"
#include "americas/src/sub_story/game/scene/scene_1408a6810.h"
#include "americas/src/sub_story/game/script/script_1408a7450.h"
#include "americas/src/sub_story/game/vfx/vfx_1420156a0.h"
#include "americas/src/sub_story/game/audio/audio_14339a650.h"
#include "americas/src/sub_story/game/audio/audio_14339dbf0.h"
#include "americas/src/sub_story/game/audio/audio_144db7a10.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/scene/scene_144dd1230.h"
#include "americas/src/sub_story/game/scene/scene_144dd13d0.h"
#include "americas/src/sub_story/game/camera/camera_144e24ee0.h"
#include "americas/src/sub_story/game/peds/peds_144e404f0.h"
#include "americas/src/sub_story/game/physics/physics_144e74ba0.h"
#include "americas/src/sub_story/game/peds/peds_144e8b4f0.h"
#include "americas/src/sub_story/game/task/ai_144fa7490.h"
#include "americas/src/sub_story/game/renderer/renderer_1452007c0.h"
#include "americas/src/sub_story/game/task/ai_1453325c0.h"

void sub_145407590(struct s_145407590_0 *a1, void *a2, struct s_145407590_2 *a3)
{
    uint8_t local_20[16];

    if ((uint8_t)(*(uint8_t *)(a2 + 250) - 9) >= 3) {
        if ((*(uint8_t *)(a2 + 237) & 0x10) == 0 && (a1->f0x255_8 & 0x20) == 0) {
            *(ptr_u *)local_20 = a2;
            *(uint64_u *)&local_20[8] = sub_145200810(a3->f0x28_32);
            sub_1454075e0(a1, local_20);
        }
    }
    return;
}

void sub_1454075e0(struct s_1454075e0_0 *a1, struct s_1454075e0_1 *a2)
{
    uint64_t v1, v5, v12, v25, v27, v29, v30, v31, v46, v51, v53, v62, v64, v65, v67, v72, v84, v89, v90,
        v94, v95, v101, v106, v180;
    struct s_1454075e0_32 *v2;
    uint32_t v3, v11, v24, v28, v47, v48, v68, v69, v92, v100, v107, v108, v117, v136, v141, v179;
    struct s_1454075e0_33 *v4;
    struct s_1454075e0_34 *v6;
    void *v7, *v33, *v37, *v42, *v44, *v66, *v70, *v71, *v88, *v91, *v93, *v96, *v98, *v99, *v103, *v104,
        *v110, *v112, *v115, *v118, *v121, *v122, *v125, *v127, *v147, *v154;
    uint128_t v8, v9, v16, v17, v19, v20, v21, v22, v26, v36, v38, v39, v40, v41, v43, v49, v50, v54,
        v55, v56, v57, v58, v59, v60, v75, v76, v77, v78, v79, v80, v81, v109, v128, v129, v130, v131,
        v132, v133, v134, v135, v137, v138, v139, v140, v143, v144, v145, v155, v156, v157, v158, v159,
        v160, v161, v162, v163, v164, v165, v166, v167, v168, v169, v170, v171, v172, v173, v174, v175,
        v176, v178, v181, v182, v183, v184, v185, v186;
    struct s_1454075e0_35 *v10;
    float v13, v105, v111, v113, v119, v123, v149;
    struct s_1454075e0_36 *v14;
    struct s_1454075e0_37 *v15;
    struct s_1454075e0_39 *v18;
    uint8_t v23, v52, v73, v74, v83, v126, v142, v151, v152, v187, v188;
    struct s_144e40a00_0 *v32;
    int16_t v34;
    struct s_1420156a0_0 *v35;
    struct s_1454075e0_40 *v45;
    bool v61, v82, v114, v116, v120, v124;
    struct s_1454075e0_41 *v63;
    struct s_1403484f0_0 *v85;
    struct s_1454075e0_44 *v86;
    uint16_t v87;
    struct s_1454075e0_46 *v97;
    struct s_1408a57b0_0 *v102;
    struct s_1454075e0_48 *v146;
    struct s_1454075e0_49 *v148;
    struct s_1454075e0_50 *v150;
    struct s_1454075e0_53 *v153;
    struct s_1454075e0_54 *v177;
    uint8_t local_1fb;
    uint8_t local_1fa;
    uint8_t local_1f9;
    uint64_t local_1f8;
    uint64_t local_1f0;
    uint64_t local_1e8;
    uint64_t local_1e0;
    uint64_t local_1d8;
    uint8_t local_1d0[8];
    uint32_t local_1c4;
    uint32_t local_1c0;
    uint8_t local_1bc[20];
    uint8_t local_1a8[80];
    uint8_t local_158[16];
    uint8_t local_148[48];
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;
    uint128_t local_e8;
    uint128_t local_d8;
    uint8_t local_c8[16];

    if (a1->f0x258_8 != 0) {
        return;
    }
    v1 = a2->f0x8_64;
    if (v1 == 0) {
        return;
    }
    v2 = (struct s_1454075e0_32 *)a2->f0x0_64;
    a1->f0x250_8 = a1->f0x250_8 & 0xfb;
    v3 = v2->f0x9c_32;
    v4 = (struct s_1454075e0_33 *)sub_144dd1230(v3);
    if (v4 == NULL) {
        return;
    }
    if ((v4->f0x10_8 & 1) == 0) {
        return;
    }
    if (v4->f0x14_32 == 0) {
        return;
    }
    if (!(v4->f0x18_f32 > -100000000.0f)) {
        return;
    }
    local_1d8 = (uint64_t)v4;
    local_1f0 = sub_144db7a10(v3);
    v5 = sub_145200c40(v3);
    v6 = (struct s_1454075e0_34 *)local_1d8;
    *(uint64_u *)&local_1a8[72] = v5;
    if (v5 == 0) {
        return;
    }
    v7 = (void *)v2 + 112;
    v8 = *(uint128_t *)v7;
    local_1e8 = v1;
    local_e8 = v8;
    sub_144dc3790(&local_e8, local_c8);
    ((uint64_t (*)(FD_ANYARGS))sub_144e75ec0)(local_c8, 0,   &v9);
    v10 = (struct s_1454075e0_35 *)local_1d8;
    if (v10->f0x14_32 == 0) {
        v11 = 0xccbebc20;
    } else {
        v11 = v10->f0x18_32;
    }
    *(uint32_u *)local_1bc = v11;
    local_f8 = *(uint128_t *)v7;
    sub_144dc3790(&local_f8, local_1a8);
    *(uint64_u *)&local_1a8[16] = 0x3e4ccccd00000000;
    v12 = v10->f0x8_64;
    *(ptr_u *)local_148 = local_1bc;
    *(v256_u *)&local_148[8] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_148[40] = 0;
    *(uint64_u *)&local_1a8[24] = v12 & 0xfffffffffffffff0;
    *(uint64_u *)&local_1a8[32] = 0;
    sub_1453325c0((void *)v6 + 16, local_1a8, local_148);
    v13 = *(float_u *)local_1bc;
    v14 = (struct s_1454075e0_36 *)local_1e8;
    if (v13 == -100000000.0f) {
        return;
    }
    v15 = (struct s_1454075e0_37 *)v2->f0x38_64;
    if (v15 == NULL) {
        v16 = 0;
    } else {
        v17 = *(uint128_t *)((void *)v15 + 128);
        v18 = *(ptr_u *)(v15->f0x8_64 + 32);
        v19 = v18->f0x44_32;
        v20 = v18->f0x48_32;
        v21 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v17, v17, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v22 = v18->f0x40_32;
        v16 = v_shuffle32x4(v_fmuladd32x4(v_shuffle32x4(v20, v20, 0, 0, 0, 0), *(uint128_u *)((void *)v15 + 112), v_fmuladd32x4(v_shuffle32x4(v19, v19, 0, 0, 0, 0), *(uint128_u *)((void *)v15 + 96), v_fmuladd32x4(v_shuffle32x4(v22, v22, 0, 0, 0, 0), *(uint128_u *)((void *)v15 + 80), v_fmuladd32x4(v_shuffle64x2(v21, v21, 1, 3), 0x4200000042000000, v17)))), (uint128_t)v18->f0x14_32, 0, 1, 2, 4);
    }
    if ((uint8_t)sub_144fa7490() != 0) {
        local_1fb = 1;
    } else {
        local_1fb = (uint8_t)sub_1408a5910();
    }
    v23 = v6->f0x10_8;
    v24 = v14->f0x4_32;
    *(uint8_t *)&local_1bc[12] = (v23 & 2) == 0;
    v25 = sub_1408a62f0(v24);
    v26 = v_shuffle32x4(v16, v16, 3, 3, 7, 7);
    local_1f8 = v25;
    if (v25 == 0) {
        v27 = (uint64_t)local_1a8;
    } else if ((uint8_t)sub_1408a6810(a1) == 0) {
        v27 = (uint64_t)local_1a8;
    } else {
        v28 = a1->f0x1e4_32;
        if (v28 == 0) {
            v27 = (uint64_t)local_1a8;
        } else {
            *(uint8_t *)&local_1bc[12] = *(uint8_t *)&local_1bc[12] & v23;
            v29 = ((uint64_t)v28 << 5) + ((uint64_t)v28 << 6);
            v30 = a1->f0x1e8_64 + 95;
            v31 = 0;
            v32 = (struct s_144e40a00_0 *)local_1f0;
            v27 = (uint64_t)local_1a8;
            do {
                if (v2->f0xfa_8 == 1) {
                    v33 = (void *)(v30 + v31);
                    if (*(uint8_t *)(v33 - 2) == 1) {
                        v34 = *(uint16_u *)(((uint32_t)*(uint8_t *)(v33 - 1) << 4) + ((uint64_t)!(0.0f > *(float_u *)(v33 - 79)) << 1) + *(uint64_u *)*(uint64_u *)(v2->f0x20_64 + 248) + 828);
                        v27 = (uint32_t)v34;
                        if (v34 != -1) {
                            v35 = (struct s_1420156a0_0 *)sub_144e258f0(v2);
                            if ((uint8_t)sub_1420156a0(v35, (uint32_t)v34) != 0) {
                                v32 = (struct s_144e40a00_0 *)local_1f0;
                                *(uint8_t *)v33 = 1;
                                goto continue_b22;
                            }
                        }
                        v32 = (struct s_144e40a00_0 *)local_1f0;
                        *(uint8_t *)v33 = 0;
                    }
                }
                v36 = *(uint128_t *)v7;
                v37 = (void *)(v30 + v31);
                v38 = *(uint32_u *)(v37 - 79);
                v39 = *(uint32_u *)(v37 - 75);
                v40 = *(uint32_u *)(v37 - 71);
                v41 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v36, v36, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                v42 = v37 - 63;
                v43 = v_fmuladd32x4(v_shuffle32x4(v40, v40, 0, 0, 0, 0), *(uint128_u *)((void *)v2 + 96), v_fmuladd32x4(v_shuffle32x4(v39, v39, 0, 0, 0, 0), *(uint128_u *)((void *)v2 + 80), v_fmuladd32x4(v_shuffle32x4(v38, v38, 0, 0, 0, 0), *(uint128_u *)((void *)v2 + 64), v_fmuladd32x4(v_shuffle64x2(v41, v41, 1, 3), 0x4200000042000000, v36))));
                *(uint128_t *)(v37 - 47) = *(uint128_t *)v42;
                *(uint128_t *)v42 = v43;
                v44 = v37 - 7;
                *(uint32_u *)(v37 - 11) = *(uint32_u *)v44;
                *(uint32_u *)v44 = (uint32_t)(v43 >> 64);
            continue_b22:
                v31 = v31 + 96;
            } while (v29 != v31);
            v45 = (struct s_1454075e0_40 *)local_1f8;
            v46 = a1->f0x1e8_64;
            v47 = a1->f0x1e4_32;
            *(uint32_u *)local_1d0 = 0;
            if (v45->f0x40_32 == 0 || v47 < 2) {
                v48 = v47;
            } else {
                v49 = *(uint128_t *)(v46 + 32);
                v50 = *(uint128_t *)(v46 + 128);
                v51 = v46 + 96;
                if (v32 == NULL) {
                    v52 = (uint8_t)(v_fcmp_olt32x4(v50, v49) >> 64);
                    *(uint32_u *)local_1d0 = v52;
                    *(uint64_u *)&local_1bc[4] = (v52 & 1) != 0 ? v51 : v46;
                    v48 = v47;
                    goto L_b28;
                }
                ((void (*)(FD_ANYARGS))sub_144e40a00)(v32, local_1a8,   &v53);
                v54 = *(uint128_t *)local_1a8;
                v55 = v_shuffle32x4(v_fmul32x4(v54, v54), 0, 0, 1, 2, 7);
                v56 = v_fadd32x4(v_shuffle32x4(v55, v55, 0, 2, 4, 6), v_shuffle32x4(v55, v55, 1, 3, 5, 7));
                v57 = v_fadd32x4(v_shuffle32x4(v56, v56, 0, 2, 4, 6), v_shuffle32x4(v56, v56, 1, 3, 5, 7));
                v58 = rsqrtps(v57);
                v59 = v_shuffle32x4(v_fmul32x4(v_fsub32x4(v50, v49), v_select32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v57), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v58, v58), v57), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v58, v58), v54), 0x3f800000)), 0, 0, 1, 2, 7);
                v60 = v_fadd32x4(v_shuffle32x4(v59, v59, 0, 2, 4, 6), v_shuffle32x4(v59, v59, 1, 3, 5, 7));
                v61 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v60, v60, 0, 2, 4, 6), v_shuffle32x4(v60, v60, 1, 3, 5, 7))) > 0.0f;
                *(uint32_u *)local_1d0 = (v53 & 0xffffffffffffff00) | (uint8_t)v61;
                v46 = v61 ? v51 : v46;
                v48 = a1->f0x1e4_32;
            }
            *(uint64_u *)&local_1bc[4] = v46;
            if (v48 == 0) goto L_b36;
        L_b28:
            v62 = 93;
            v63 = (struct s_1454075e0_41 *)local_1d8;
            v64 = 0;
            v27 = 0;
            do {
                v65 = a1->f0x1e8_64 + v62;
                if (*(uint8_t *)(v65 + 2) != 0) goto continue_b34;
                *(uint32_u *)local_158 = *(uint32_u *)local_1bc;
                v66 = (void *)(v65 - 61);
                *(uint128_t *)local_1a8 = *(uint128_t *)v66;
                *(uint64_u *)&local_1a8[16] = 0x3e4ccccd00000001;
                v67 = v63->f0x8_64;
                *(ptr_u *)local_148 = local_158;
                *(uint128_u *)&local_148[8] = 0;
                *(uint64_u *)&local_1a8[24] = v67 & 0xfffffffffffffff0;
                *(uint64_u *)&local_1a8[32] = 0;
                *(uint64_u *)&local_148[40] = 0;
                *(uint128_u *)&local_148[24] = 0;
                sub_1453325c0((void *)v6 + 16, local_1a8, local_148);
                *(uint128_t *)(v65 - 29) = *(uint128_t *)v66;
                *(uint32_u *)(v65 - 21) = *(uint32_u *)local_158;
                sub_144e75fe0(&local_118);
                v68 = *(uint32_u *)(local_1f8 + 64);
                if (v68 == 4) {
                    v69 = 0xff800000;
                } else {
                    v69 = v26;
                }
                v70 = (void *)(v65 - 93);
                v71 = *(ptr_u *)&local_1bc[4];
                v72 = local_1e8;
                v73 = local_1fb;
                v74 = *(uint8_t *)&local_1bc[12];
                v75 = *(uint128_t *)v66;
                *(ptr_u *)local_1a8 = v2;
                v76 = v_fsub32x4(v75, local_118);
                *(uint64_u *)&local_1a8[8] = v72;
                *(ptr_u *)&local_1a8[16] = v70;
                *(uint32_u *)&local_1a8[24] = v9;
                v77 = v_shuffle32x4(v_fmul32x4(v76, v76), 0, 0, 1, 2, 7);
                v78 = v_fadd32x4(v_shuffle32x4(v77, v77, 0, 2, 4, 6), v_shuffle32x4(v77, v77, 1, 3, 5, 7));
                v79 = v_fadd32x4(v_shuffle32x4(v78, v78, 0, 2, 4, 6), v_shuffle32x4(v78, v78, 1, 3, 5, 7));
                v80 = rsqrtps(v79);
                v81 = v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v79) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v80, v80), v79), u128(0x3f0000003f000000, 0x3f0000003f000000)), v80, v80), v76);
                *(uint32_u *)&local_1a8[28] = *(uint32_u *)local_158;
                *(uint32_u *)&local_1a8[32] = v69;
                *(uint32_u *)&local_1a8[36] = (uint32_t)v_shuffle32x4(v81, v81, 2, 3, 4, 5) ^ 0x80000000;
                *(uint32_u *)&local_1a8[40] = v64;
                v82 = v70 != v71;
                *(uint8_t *)&local_1a8[44] = v82;
                *(uint8_t *)&local_1a8[46] = (v70 == v71) & *(uint8_t *)local_1d0;
                *(uint8_t *)&local_1a8[47] = v73;
                *(uint8_t *)&local_1a8[48] = v74;
                if (v68 != 0) {
                    v65 = local_1f8 + v82 + 104;
                }
                *(uint8_t *)&local_1a8[45] = *(uint8_t *)v65;
                v27 = (v27 & 0xffffffffffffff00) | ((uint8_t)v27 | (uint8_t)sub_1408a59e0(local_1a8));
                v48 = a1->f0x1e4_32;
            continue_b34:
                v64 = v64 + 1;
                v62 = v62 + 96;
                v63 = (struct s_1454075e0_41 *)local_1d8;
            } while (v64 < v48);
            if (((uint8_t)v27 & 1) != 0) {
                v83 = 0;
                v84 = (v27 & 0xffffffffffffff00) | 1;
                goto L_b57;
            }
        }
    }
L_b36:
    v85 = *(ptr_u *)(*(uint64_u *)&local_1a8[72] + 112);
    if (v85 == NULL) {
        v83 = 1;
        v84 = (v27 & 0xffffffffffffff00) | 1;
    } else {
        v86 = (struct s_1454075e0_44 *)sub_1403484f0(v85);
        v87 = v86->f0x8_16;
        *(ptr_u *)&local_1bc[12] = v86;
        if ((uint8_t)sub_1403485d0(a1, v87) == 0) {
            return;
        }
        if (v87 == 0) {
            v83 = 1;
            v84 = (v27 & 0xffffffffffffff00) | 1;
        } else {
            v88 = (void *)a1->f0x1d8_64;
            *(uint64_u *)local_1d0 = *(uint64_u *)(*(uint64_u *)&local_1a8[72] + 112) + 288;
            v89 = (uint64_t)((uint32_t)v87 << 6) * 3;
            v90 = 0;
            do {
                v91 = v88 + v90;
                *(uint8_t *)(v91 + 36) = ((int8_t)(v6->f0x10_8 << 6) >> 7) & *(uint8_t *)(v91 + 37);
                if ((v6->f0x10_8 & 2) == 0) {
                    v92 = 0;
                } else {
                    v92 = *(uint32_u *)(v91 + 168);
                }
                *(uint32_u *)(v91 + 164) = v92;
                *(uint8_t *)(v91 + 172) = 0;
                *(uint32_u *)(v91 + 160) = 0;
                v90 = v90 + 192;
            } while (v89 != v90);
            *(uint64_u *)&local_1bc[4] = (uint64_t)((uint32_t)v87 << 4) * 3;
            v93 = NULL;
            v94 = 0;
            v95 = 0;
            v84 = (v27 & 0xffffffffffffff00) | 1;
            do {
                v96 = *(ptr_u *)&local_1bc[12];
                v97 = *(ptr_u *)&local_1a8[72];
                v98 = (void *)a1->f0x1d8_64;
                local_1f8 = (uint64_t)v93;
                v99 = (void *)(*(uint64_u *)v96 + v94);
                v100 = *(uint32_u *)(v99 + 36);
                v101 = *(uint64_u *)(v97->f0x70_64 + 192) + ((uint64_t)*(uint32_u *)(v99 + 32) << 6);
                if (*(uint32_u *)(v101 + 28) <= v100 || *(uint8_t *)(*(uint64_u *)(v101 + 32) + v100) != 1) {
                    v93 = v98 + v95;
                    sub_145200c70(v93, v2, v99);
                    local_1c0 = 0xff800000;
                    v102 = *(ptr_u *)local_1d0;
                    v103 = v98 + (v94 << 2);
                    v104 = v103 + 8;
                    v105 = *(float_u *)v104;
                    *(uint128_t *)local_148 = *(uint128_t *)v103;
                    v106 = sub_1408a57b0(v102, local_148, &local_1c0, local_158, local_1a8, 0);
                    local_1c4 = v84;
                    if ((uint8_t)v106 == 0) {
                        v107 = *(uint32_u *)(v103 + 32);
                    } else {
                        v108 = local_1c0;
                        *(uint32_u *)(v103 + 32) = v108;
                        v107 = v108;
                    }
                    v109 = v107;
                    *(uint8_t *)(v103 + 37) = as_f32(v107) > v105;
                    v110 = v103 + 56;
                    v111 = *(float_u *)v110;
                    v112 = v103 + 72;
                    v113 = *(float_u *)v112;
                    v114 = as_f32(v107) > v111;
                    v115 = v103 + 160;
                    *(uint8_t *)v115 = v114;
                    v116 = as_f32(v107) > v113;
                    *(uint8_t *)(v103 + 161) = v116;
                    v117 = (v84 & 0xffffffffffffff00) | (uint8_t)v116;
                    v118 = v103 + 88;
                    v119 = *(float_u *)v118;
                    v120 = as_f32(v107) > v119;
                    *(uint8_t *)(v103 + 162) = v120;
                    v121 = v103 + 144;
                    *(uint128_u *)v121 = v_shuffle32x4(v109, v109, 0, 0, 0, 0);
                    v122 = v103 + 104;
                    v123 = *(float_u *)v122;
                    v124 = as_f32(v107) > v123;
                    v125 = v103 + 163;
                    *(uint8_t *)v125 = v124;
                    if (v124 || v120 || v116 || v114) {
                        local_1fa = v120;
                        local_1f9 = v114;
                        if (!(as_f32(v107) > v123) || !(as_f32(v107) > v119) || !(as_f32(v107) > v113) || !(as_f32(v107) > v111)) {
                            v126 = local_1f9;
                            v127 = v103 + 168;
                            *(uint32_u *)v127 = 1;
                            a1->f0x200_32 = 0;
                            local_1e0 = 0;
                            if (v114 ^ v116) {
                                v128 = sub_144e8f130(*(uint32_u *)v121, *(uint32_u *)v110, *(uint32_u *)v112);
                                v129 = *(uint128_t *)(v103 + 48);
                                v130 = *(uint128_t *)(v103 + 64);
                                v131 = (uint32_t)v128;
                                local_1e0 = 1;
                                *(uint128_t *)(v103 + 112) = v_fmuladd32x4(v_fsub32x4(v130, v129), v_shuffle32x4(v131, v131, 0, 0, 0, 0), v129);
                                v126 = v117;
                            }
                            if (v126 != local_1fa) {
                                v132 = sub_144e8f130(*(uint32_u *)(v103 + 148), *(uint32_u *)v112, *(uint32_u *)v118);
                                v133 = *(uint128_t *)(v103 + 64);
                                v134 = *(uint128_t *)(v103 + 80);
                                v135 = (uint32_t)v132;
                                v136 = local_1e0;
                                local_1e0 = v136 + 1;
                                *(uint128_t *)(v103 + (v136 << 4) + 112) = v_fmuladd32x4(v_fsub32x4(v134, v133), v_shuffle32x4(v135, v135, 0, 0, 0, 0), v133);
                            }
                            if (v120 ^ v124) {
                                v137 = sub_144e8f130(*(uint32_u *)(v103 + 152), *(uint32_u *)v118, *(uint32_u *)v122);
                                v138 = *(uint128_t *)(v103 + 80);
                                v139 = *(uint128_t *)(v103 + 96);
                                v140 = (uint32_t)v137;
                                v141 = local_1e0;
                                local_1e0 = v141 + 1;
                                *(uint128_t *)(v103 + (v141 << 4) + 112) = v_fmuladd32x4(v_fsub32x4(v139, v138), v_shuffle32x4(v140, v140, 0, 0, 0, 0), v138);
                                v142 = *(uint8_t *)v125;
                                local_1f9 = *(uint8_t *)v115;
                                local_1fa = v142;
                            }
                            if (local_1fa != local_1f9) {
                                v143 = sub_144e8f130(*(uint32_u *)(v103 + 156), *(uint32_u *)v122, *(uint32_u *)v110);
                                v144 = *(uint128_t *)(v103 + 96);
                                v145 = (uint32_t)v143;
                                *(uint128_t *)(v103 + ((uint32_t)local_1e0 << 4) + 112) = v_fmuladd32x4(v_fsub32x4(*(uint128_t *)(v103 + 48), v144), v_shuffle32x4(v145, v145, 0, 0, 0, 0), v144);
                            }
                            if (*(uint32_u *)v127 != 2) {
                                v84 = 0;
                                v93 = (void *)local_1f8;
                                goto continue_b55;
                            }
                        } else {
                            *(uint32_u *)(v103 + 168) = 2;
                            a1->f0x200_32 = 0;
                        }
                        if (local_1f8 != 0) {
                            if (!(*(float_u *)(local_1f8 + 8) > *(float_u *)v104)) {
                                v93 = (void *)local_1f8;
                            }
                        }
                        v84 = local_1c4;
                    } else {
                        *(uint32_u *)(v103 + 168) = 0;
                        v84 = 0;
                        v93 = (void *)local_1f8;
                    }
                } else {
                    *(uint8_t *)(v98 + (v94 << 2) + 172) = 1;
                    v93 = (void *)local_1f8;
                }
            continue_b55:
                v94 = v94 + 48;
                v95 = v95 + 192;
            } while (*(uint64_u *)&local_1bc[4] != v94);
            v83 = 1;
        }
    }
L_b57:
    sub_1408a64f0(a1, a2, v26);
    v146 = (struct s_1454075e0_48 *)local_1e8;
    if (local_1f0 != 0) {
        v147 = (void *)a1 + 400;
        sub_144e40a00(local_1f0, local_1a8);
        sub_14016a240(v147, local_1d8, local_1a8);
    }
    if ((v83 & (uint8_t)v84) == 0) {
        v148 = (struct s_1454075e0_49 *)sub_1408a5920(v146->f0x14_32);
        if (v148 != NULL) {
            v149 = v148->f0xc_f32;
            v150 = (struct s_1454075e0_50 *)local_1d8;
            if (1.0f > v149) {
                v84 = (v84 & 0xffffffffffffff00) | (uint8_t)(v150->f0x44_f32 > v149);
            }
        }
    }
    v151 = a1->f0x250_8;
    v152 = v151;
    if (((uint8_t)v84 & 1) != 0) {
        if ((v151 & 1) == 0) {
            v146 = (struct s_1454075e0_48 *)local_1e8;
            v153 = (struct s_1454075e0_53 *)sub_1408a5920(v146->f0x14_32);
            if (v153 == NULL) {
                v84 = (uint32_t)v84;
            } else {
                sub_1408a7450(v2, local_148, local_158);
                v154 = (void *)v2 + 80;
                v155 = *(uint128_t *)v154;
                v156 = *(uint128_t *)v7;
                v157 = *(uint128_t *)((void *)v2 + 64);
                v158 = *(uint32_u *)&local_158[4];
                v159 = *(uint128_t *)((void *)v2 + 96);
                v160 = *(uint128_t *)local_158;
                v161 = *(uint128_t *)local_148;
                v162 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v156, v156, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                v163 = v_fmuladd32x4(v_shuffle64x2(v162, v162, 1, 3), 0x4200000042000000, v156);
                v164 = v_fmuladd32x4(v159, 0, v_fmuladd32x4(v155, v_shuffle32x4(v158, v158, 0, 0, 0, 0), v_fmuladd32x4(v157, 0, v163)));
                if (local_1f0 == 0) {
                    local_108 = v156;
                    sub_144dc3790(&local_108, local_1a8);
                    v165 = *(uint128_t *)local_1a8;
                    v166 = v153->f0x30_32;
                    v167 = v_fmuladd32x4(v_fsub32x4(v164, v165), v_shuffle32x4(v166, v166, 0, 0, 0, 0), v165);
                } else {
                    v168 = v_fmuladd32x4(u128(0x8000000080000000, 0x8000000080000000), v159, v_fneg32x4(v_fmuladd32x4(v_shuffle32x4(v160, v160, 1, 1, 5, 5), v155, v_fmuladd32x4(0, v157, v_fneg32x4(v163)))));
                    sub_144e40a00(local_1f0, &local_d8);
                    v169 = local_d8;
                    v170 = v_shuffle32x4(v_fmul32x4(v169, v169), 0, 0, 1, 2, 7);
                    v171 = v_fadd32x4(v_shuffle32x4(v170, v170, 0, 2, 4, 6), v_shuffle32x4(v170, v170, 1, 3, 5, 7));
                    v172 = v_fadd32x4(v_shuffle32x4(v171, v171, 0, 2, 4, 6), v_shuffle32x4(v171, v171, 1, 3, 5, 7));
                    v173 = rsqrtps(v172);
                    v174 = v_shuffle32x4(v_fmul32x4(v_select32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v172), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v173, v173), v172), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v173, v173), v169), 0x3f800000), *(uint128_u *)v154), 0, 0, 1, 2, 7);
                    v175 = v_fadd32x4(v_shuffle32x4(v174, v174, 0, 2, 4, 6), v_shuffle32x4(v174, v174, 1, 3, 5, 7));
                    v176 = (uint128_t)as_u32(f32_fma(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v175, v175, 0, 2, 4, 6), v_shuffle32x4(v175, v175, 1, 3, 5, 7))), 0.5f, 0.5f));
                    v167 = v_fmuladd32x4(v_fsub32x4(v164, v168), v_shuffle32x4(v176, v176, 0, 0, 0, 0), v168);
                }
                v177 = (struct s_1454075e0_54 *)local_1e8;
                *(ptr_u *)local_1a8 = v2;
                *(uint64_u *)&local_1a8[8] = sub_1408a5920(v177->f0x14_32);
                ((uint128_t (*)(FD_ANYARGS))sub_14339dbf0)((void *)a1 + 400,   &v178);
                *(uint32_u *)&local_1a8[16] = v178;
                v179 = *(uint32_u *)local_1bc;
                *(uint128_t *)&local_1a8[48] = v167;
                v180 = local_1f0;
                *(uint32_u *)&local_1a8[56] = v179;
                v181 = v_fmul32x4(v_fsub32x4(v160, v161), u128(0x3f0000003f000000, 0x3f0000003f000000));
                v182 = v_shuffle32x4(v_fmul32x4(v181, v181), 0, 0, 1, 2, 7);
                v183 = v_fadd32x4(v_shuffle32x4(v182, v182, 0, 2, 4, 6), v_shuffle32x4(v182, v182, 1, 3, 5, 7));
                v184 = v_fadd32x4(v_shuffle32x4(v183, v183, 0, 2, 4, 6), v_shuffle32x4(v183, v183, 1, 3, 5, 7));
                v185 = rsqrtps(v184);
                *(uint32_u *)&local_1a8[24] = (uint32_t)((v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v184) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v185, v185), v184), u128(0x3f0000003f000000, 0x3f0000003f000000)), v185, v185), v184)) >> 96);
                if (v180 == 0) {
                    v186 = 0;
                } else {
                    ((struct s_144dd13d0_16 * (*)(FD_ANYARGS))sub_144dd13d0)(*(uint64_u *)(local_1f0 + 8),   &v186);
                }
                v187 = local_1fb;
                *(uint32_u *)&local_1a8[28] = v186;
                *(uint32_u *)&local_1a8[20] = v9;
                *(uint8_t *)&local_1a8[32] = v187;
                if (as_f32((uint32_t)v178) > 0.0f) {
                    sub_14339b710(local_1a8);
                    a1->f0x1c4_8 = 1;
                }
                v152 = a1->f0x250_8;
                v84 = (uint32_t)v84;
                v146 = (struct s_1454075e0_48 *)local_1e8;
            }
        } else {
            v84 = (uint32_t)v84;
            v146 = (struct s_1454075e0_48 *)local_1e8;
        }
    }
    v188 = local_1fb;
    a1->f0x250_8 = (v152 & 0xfa) | ((uint8_t)v84 & 1) | 4;
    *(ptr_u *)local_1a8 = v2;
    *(ptr_u *)&local_1a8[8] = v146;
    *(ptr_u *)&local_1a8[16] = (void *)a1 + 464;
    *(uint32_u *)&local_1a8[24] = v9;
    *(uint32_u *)&local_1a8[28] = v26;
    *(uint8_t *)&local_1a8[32] = v188;
    sub_1408a5cc0(local_1a8);
    return;
}
