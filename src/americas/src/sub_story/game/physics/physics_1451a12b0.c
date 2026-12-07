#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1451a12b0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/control/control_140019db0.h"
#include "americas/src/sub_story/game/audio/audio_14004b990.h"
#include "americas/src/sub_story/game/task/ai_14005bce0.h"
#include "americas/src/sub_story/game/task/ai_14005feb0.h"
#include "americas/src/sub_story/game/renderer/renderer_140065780.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/physics/physics_1401dda30.h"
#include "americas/src/sub_story/game/script/script_14021fda0.h"
#include "americas/src/sub_story/game/peds/peds_1402dee20.h"
#include "americas/src/sub_story/game/peds/peds_1402deeb0.h"
#include "americas/src/sub_story/game/camera/camera_140494cd0.h"
#include "americas/src/sub_story/game/scene/scene_1404be590.h"
#include "americas/src/sub_story/game/camera/camera_14074f6d0.h"
#include "americas/src/sub_story/game/control/control_140759340.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/task/ai_144d9d8a0.h"
#include "americas/src/sub_story/game/system/system_144de5900.h"
#include "americas/src/sub_story/game/physics/physics_144e695b0.h"
#include "americas/src/sub_story/game/physics/physics_144f57850.h"
#include "americas/src/sub_story/game/physics/physics_144f578f0.h"
#include "americas/src/sub_story/game/renderer/renderer_144fa78a0.h"
#include "americas/src/sub_story/game/physics/physics_144ff6190.h"
#include "americas/src/sub_story/game/camera/camera_1450c9b40.h"
#include "americas/src/sub_story/game/peds/peds_1450e8000.h"
#include "americas/src/sub_story/game/scene/scene_145109ec0.h"
#include "americas/src/sub_story/game/script/script_1451a26b0.h"
#include "americas/src/sub_story/game/peds/peds_1451a27c0.h"
#include "americas/src/sub_story/game/camera/camera_1451cae60.h"
#include "americas/src/sub_story/game/renderer/renderer_1451cd250.h"
#include "americas/src/sub_story/game/task/ai_145240170.h"
#include "americas/src/sub_story/game/scene/scene_14534f0a0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1456d2170.h"

void sub_1451a12b0(struct s_1451a12b0_0 *a1, struct s_1451a12b0_1 *a2, void *a3, void *a4, uint32_t a5, uint64_t a6)
{
    uint64_t v1, v4, v6, v9, v10, v14, v15, v16, v21, v29, v30, v54, v55, v57, v58, v61, v66, v68, v85,
        v111, v127, v129, v130, v133, v138, v142, v144, v147, v151, v155, v156, v158, v159, v163, v164,
        v166, v167, v170;
    uint32_t v2, v5, v20, v22, v23, v25, v32, v37, v39, v41, v45, v49, v50, v51, v52, v53, v59, v63, v64,
        v113, v116, v128, v139, v140, v141, v145, v146, v148, v150, v152, v157, v161, v165;
    struct s_1451a12b0_34 *v3;
    uint8_t v7, v8, v26, v27, v86;
    uint128_t v11, v13, v36, v56, v69, v70, v71, v72, v73, v74, v75, v76, v77, v78, v79, v80, v81, v82,
        v83, v84, v88, v89, v90, v93, v94, v95, v98, v99, v100, v103, v104, v105, v108, v109, v110, v117,
        v118, v119, v120, v121, v122, v123, v124, v125, v126, v131, v132, v134, v135, v136;
    float v12, v28, v31, v33, v34, v35, v91, v92, v96, v97, v101, v102, v106, v107;
    uint16_t v17, v38, v67;
    void *v18, *v19, *v47, *v48, *v65, *v115, *v143, *v154, *v160, *v162, *v168, *v169;
    struct s_1451a12b0_38 *v24;
    struct s_1451a12b0_39 *v40;
    struct s_1451a12b0_40 *v42;
    struct s_1451a12b0_51 *v43;
    struct s_14074f750_0 *v44;
    struct s_1451a12b0_41 *v46;
    struct s_1451a12b0_42 *v60;
    struct s_1451a12b0_43 *v62;
    struct s_1451a12b0_44 *v87;
    struct s_1451a12b0_45 *v112;
    struct s_1451a12b0_47 *v114;
    bool v137, v149;
    struct s_1451a12b0_49 *v153;
    uint8_t local_b78[100];
    uint8_t local_b14[16];
    uint32_t local_b04;
    uint32_t local_b00;
    uint8_t local_afc[140];
    uint8_t local_a6c[4];
    uint8_t local_a68[32];
    uint8_t local_a48[32];
    uint8_t local_a28[48];
    uint8_t local_9f8[64];
    uint8_t local_9b8[96];
    uint128_t local_958;
    uint128_t local_948;
    uint128_t local_938;
    uint128_t local_928;
    uint128_t local_918;
    uint128_t local_908;
    uint128_t local_8f8;
    uint128_t local_8e8;
    uint128_t local_8d8;
    uint128_t local_8c8;
    uint128_t local_8b8;
    uint128_t local_8a8;
    uint128_t local_898;
    uint128_t local_888;
    uint128_t local_878;
    uint128_t local_868;
    uint128_t local_858;
    uint128_t local_848;
    uint128_t local_838;
    uint128_t local_828;
    uint128_t local_818;
    uint128_t local_808;
    uint8_t local_7f8[64];
    uint32_t local_768;
    uint8_t local_728[96];
    uint8_t local_688[16];
    uint8_t local_678[768];
    uint8_t local_378[16];
    uint8_t local_368[640];

    v1 = *(int32_u *)&g_14a210d10;
    *(ptr_u *)&local_afc[124] = a3;
    *(ptr_u *)&local_afc[76] = a2;
    *(ptr_u *)&local_afc[108] = a4;
    v2 = *(uint32_u *)(g_1488ce010 + (v1 << 2));
    a1->f0x4_32 = 0;
    memset(a2->f0x8_64, 0, (uint64_t)a2->f0x4_32 << 2);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v3 = (struct s_1451a12b0_34 *)a6;
    v4 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4824;
    v5 = *(uint32_u *)v4;
    if (((uint8_t)v5 & 6) != 0) {
        v6 = 92;
    } else {
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            v7 = *(uint32_u *)v4;
        } else {
            v7 = v5;
        }
        if ((v7 & 0x20) == 0) {
            v6 = 88;
        } else {
            v6 = 92;
        }
    }
    v8 = *(uint8_t *)&g_148d59c29 | *(uint8_t *)&g_148d59c28;
    *(ptr_u *)&local_b78[72] = a1;
    v9 = *(int32_u *)(g_14a210cb8 + v6);
    *(ptr_u *)&local_378[8] = local_368;
    *(uint64_u *)local_378 = 40;
    *(ptr_u *)&local_688[8] = local_678;
    *(uint64_u *)local_688 = 48;
    v10 = v9 * 1840;
    *(uint8_t *)&local_b78[71] = v8;
    v11 = *(uint128_t *)(g_14a94bfb0 + v10);
    *(uint64_u *)v3 = 0;
    *(uint64_u *)((void *)v3 + 8) = 0x3f8000003f800000;
    v3->f0x50_64 = 0;
    *(v256_u *)((void *)v3 + 16) = v256(0, 0, 0, 0);
    *(v256_u *)((void *)v3 + 48) = v256(0, 0, 0, 0);
    if (v2 == 0) {
        *(uint32_u *)&local_688[4] = 0;
    } else {
        v12 = as_f32(a5);
        *(uint32_u *)&local_b78[96] = 0;
        *(uint64_u *)&local_b78[80] = v2;
        *(ptr_u *)&local_afc[20] = (void *)g_14a94bbb0 + v10;
        v13 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v11, v11, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        *(ptr_u *)&local_afc[84] = (void *)g_1488ce080 + v1 * 48;
        *(ptr_u *)&local_afc[132] = (void *)g_1488cda10 + v1 * 768;
        *(uint128_t *)&local_afc[4] = v_fmuladd32x4(v_shuffle64x2(v13, v13, 1, 3), 0x4200000042000000, v11);
        v14 = 0;
        v15 = v2;
        v16 = 0;
        do {
            v17 = *(uint16_u *)(*(uint64_u *)&local_afc[132] + ((uint64_t)(~(uint32_t)v14 + (uint32_t)v15) << 1));
            v18 = (void *)(*(uint64_u *)&g_146b52050 + (uint64_t)v17 * 976);
            v19 = v18 + 124;
            v20 = *(uint32_u *)v19;
            if ((v20 & 0x2000000) != 0) {
                v15 = *(uint64_u *)&local_b78[80];
            } else {
                v21 = (uint64_t)v17 << 2;
                v22 = *(uint32_u *)(*(uint64_u *)(*(uint64_u *)&local_afc[124] + 8) + v21);
                sub_1451a2690(v22, local_afc, &local_b00, local_b14);
                *(uint32_u *)&local_378[4] = 0;
                *(uint32_u *)&local_688[4] = 0;
                if ((int8_t)v20 < 0) {
                    v23 = 1.0f == *(float_u *)(v18 + 892);
                } else {
                    v23 = 0;
                }
                v24 = *(ptr_u *)&g_149f148d8;
                if (v24 != NULL) {
                    v25 = 2 - (uint32_t)(v24->f0xc8_64 == 0);
                } else {
                    v25 = 1;
                }
                if (*(uint8_t *)&g_148d4229a != 1) {
                    v26 = 0;
                } else {
                    v26 = ((uint8_t)v23 ^ 1) & ((v20 & v25) != 0);
                }
                if ((((local_b00 == 0) | (uint8_t)v16 | (v22 == 0)) & 1) == 0) {
                    v27 = *(uint8_t *)&local_b78[71];
                    v28 = f32_max_x86(*(float_u *)(v18 + 108), *(float_u *)(v18 + 112));
                    *(float_u *)&local_b14[12] = v28;
                    if (((v27 | v26 | !(v28 > v12)) & 1) == 0) {
                        v16 = 0;
                        v15 = *(uint64_u *)&local_b78[80];
                    } else {
                        if ((v27 & 1) != 0) {
                            *(uint32_u *)&local_b78[88] = 0;
                            if ((((uint8_t)v23 ^ 1) | (((uint8_t)v20 & 0x40) == 0)) != 0) {
                                v15 = *(uint64_u *)&local_b78[80];
                                v16 = 0;
                                v12 = as_f32(a5);
                                goto continue_b15;
                            }
                        } else {
                            if ((uint8_t)v23 != 0 && *(uint64_u *)(v18 + 832) != 0) {
                                v29 = sub_1451cd250(v18, (*(uint32_u *)(*(uint64_u *)&local_afc[84] + ((uint64_t)((uint32_t)v17 >> 5) << 2)) >> ((uint32_t)v17 & 0x1f)) & 1);
                                if ((int32_t)v29 >= 0) {
                                    local_808 = *(uint128_t *)&local_afc[4];
                                    sub_144ff6190(v18, &local_808, local_728, local_7f8);
                                    if (1.0f > *(float_u *)&local_728[4]) {
                                        v16 = 0;
                                        v15 = *(uint64_u *)&local_b78[80];
                                        goto continue_b15;
                                    }
                                    v16 = sub_1450caa60((uint32_t)v29);
                                    v30 = sub_1451a27c0((uint32_t)v29);
                                    v31 = *(float_u *)(v16 + 4);
                                    v32 = *(uint32_u *)v16;
                                    sub_14534f0a0(local_728, (uint8_t)v30, v32);
                                    if (v32 == 3) {
                                        v33 = v31 * 6.035534f;
                                    } else {
                                        v33 = 12.071068f;
                                    }
                                    v34 = v33 / (float)(int64_t)(uint64_t)*(uint32_u *)local_728;
                                    *(float_u *)&local_b78[88] = v34;
                                    goto L_b29;
                                }
                            }
                            if (v26 == 0) {
                                v16 = 0;
                                v15 = *(uint64_u *)&local_b78[80];
                                goto continue_b15;
                            }
                            v35 = 0.0f;
                            v16 = (uint64_t)local_728;
                            *(float_u *)&local_b78[88] = v35;
                        }
                    L_b29:
                        *(uint128_t *)&local_afc[52] = sub_144e695b0(v18);
                        v36 = *(uint128_t *)v18;
                        *(uint64_u *)local_a28 = 0x7f7fffff7f7fffff;
                        *(uint64_u *)&local_a28[8] = 0x7f7fffff7f7fffff;
                        *(uint64_u *)local_a48 = 0x7f7fffff7f7fffff;
                        *(uint64_u *)&local_a48[8] = 0x7f7fffff7f7fffff;
                        *(uint64_u *)&local_a28[16] = 0xff7fffffff7fffff;
                        *(uint64_u *)&local_a28[24] = 0xff7fffffff7fffff;
                        *(uint64_u *)&local_a48[16] = 0xff7fffffff7fffff;
                        *(uint64_u *)&local_a48[24] = 0xff7fffffff7fffff;
                        local_868 = 0;
                        sub_1451cbac0(v18, local_a48, &local_868);
                        v37 = *(uint32_u *)(v18 + 840);
                        v38 = v37 >> 16;
                        *(uint64_u *)&local_afc[100] = sub_144f57850(v37);
                        sub_144d9d8a0(v38, &local_b04);
                        if (*(uint8_t *)(v18 + 870) != 0) {
                            v39 = 0;
                        } else {
                            v40 = *(ptr_u *)(v18 + 648);
                            if (v40 == NULL) {
                                v39 = 0;
                            } else {
                                v41 = v40->f0xa0_32;
                                if (((v41 >> 16 == 0xfffc) | (((uint8_t)(v41 >> 16) & 3) != 0)) != 0) {
                                    v39 = (v41 >> 17) & 1;
                                } else {
                                    v42 = *(ptr_u *)&g_149f148d8;
                                    if (v42 != NULL) {
                                        v43 = (struct s_1451a12b0_51 *)v42->f0xc8_64;
                                        if (v43 == NULL) {
                                            v39 = 0;
                                        } else {
                                            v44 = (struct s_14074f750_0 *)v43->f0x190_64;
                                            if (v44 == NULL) {
                                                v39 = 0;
                                            } else {
                                                v45 = *(uint32_u *)&g_149e5813c;
                                                if ((int16_t)v45 == (int32_t)(int16_t)(uint16_t)(v41 >> 16) >> 2) {
                                                    v39 = ((uint64_t)v44 & 0xffffffffffffff00) | 1;
                                                    v16 = v45;
                                                } else {
                                                    v39 = (__clobbered_rcx & 0xffffffffffffff00) | (uint8_t)(((uint32_t)sub_14074f750(v44, v40->f0xa4_32) >> (v45 & 0x1f)) & 1);
                                                    v16 = v45;
                                                }
                                            }
                                        }
                                    } else {
                                        v39 = 0;
                                    }
                                }
                            }
                        }
                        v46 = *(ptr_u *)&local_afc[76];
                        *(uint32_u *)&local_b78[92] = v39;
                        v47 = (void *)v46->f0x8_64;
                        v48 = v47 + v21;
                        v49 = *(uint32_u *)v48;
                        *(ptr_u *)&local_b14[4] = v47;
                        v50 = v49 | 1;
                        *(uint32_u *)v48 = v50;
                        v51 = *(uint32_u *)local_afc;
                        v52 = *(uint32_u *)local_b14;
                        if (v51 >= v52) {
                            v53 = v50;
                            v54 = 0;
                            v55 = 0;
                        } else {
                            v56 = v_fsub32x4(v36, *(uint128_u *)&local_afc[4]);
                            v57 = *(uint64_u *)&local_afc[20];
                            *(uint64_u *)&local_afc[44] = v57 + 1536;
                            *(uint64_u *)&local_afc[36] = v57 + 1472;
                            *(uint128_t *)&local_9b8[64] = v56;
                            *(uint128_t *)&local_9b8[80] = v_shuffle32x4(v56, (uint128_t)*(uint32_u *)&local_afc[52], 0, 1, 2, 4);
                            v58 = v51;
                            v54 = 0;
                            v59 = v52;
                            v55 = 0;
                            do {
                                v60 = *(ptr_u *)&local_afc[108];
                                *(uint64_u *)&local_afc[116] = v58;
                                v16 = v60->f0x8_64;
                                v61 = v16 + (v58 << 4);
                                v62 = *(ptr_u *)v61;
                                if (v62 == NULL) goto continue_b69;
                                if ((uint64_t)v62 != *(uint64_u *)&local_afc[100]) {
                                    v63 = 0;
                                } else {
                                    v64 = local_b04;
                                    if (v64 > 30) {
                                        v63 = 0;
                                    } else {
                                        v63 = v64;
                                    }
                                }
                                v65 = (void *)v62->f0x118_64;
                                v66 = v63;
                                v67 = *(uint16_u *)(v61 + 8);
                                v68 = v66 * 80;
                                *(uint64_u *)&local_afc[92] = v68;
                                if (*(uint32_u *)(v65 + v68 + 44) <= v67) {
                                    v16 = v61;
                                } else {
                                    *(uint64_u *)&local_afc[28] = v66;
                                    sub_1451a26b0(v62, local_9b8, v63, v67);
                                    v69 = *(uint128_t *)local_9b8;
                                    v70 = *(uint128_t *)&local_afc[4];
                                    v71 = *(uint128_t *)&local_9b8[16];
                                    v72 = *(uint128_t *)&local_9b8[32];
                                    v73 = *(uint128_t *)&local_9b8[48];
                                    v74 = *(uint128_t *)v18;
                                    *(uint128_t *)local_9f8 = v_fsub32x4(v69, v70);
                                    *(uint128_t *)&local_9f8[16] = v_fsub32x4(v71, v70);
                                    *(uint128_t *)&local_9f8[32] = v_fsub32x4(v72, v70);
                                    *(uint128_t *)&local_9f8[48] = v_fsub32x4(v73, v70);
                                    sub_145241d20(local_9b8, &local_818);
                                    v75 = local_818;
                                    v76 = v_shuffle32x4(v_fmul32x4(v75, v75), 0, 0, 1, 2, 7);
                                    v77 = v_fadd32x4(v_shuffle32x4(v76, v76, 0, 2, 4, 6), v_shuffle32x4(v76, v76, 1, 3, 5, 7));
                                    v78 = v_fadd32x4(v_shuffle32x4(v77, v77, 0, 2, 4, 6), v_shuffle32x4(v77, v77, 1, 3, 5, 7));
                                    v79 = rsqrtps(v78);
                                    *(uint64_u *)local_a68 = 0x7f7fffff7f7fffff;
                                    *(uint64_u *)&local_a68[8] = 0x7f7fffff7f7fffff;
                                    *(uint128_t *)&local_a28[32] = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v79, v79), v78), u128(0x3f0000003f000000, 0x3f0000003f000000)), v79, v79), v75);
                                    *(uint64_u *)&local_a68[16] = 0xff7fffffff7fffff;
                                    *(uint64_u *)&local_a68[24] = 0xff7fffffff7fffff;
                                    sub_1450e8000(local_9b8, local_a68);
                                    v80 = *(uint128_t *)local_a68;
                                    v81 = *(uint128_t *)&local_a68[16];
                                    v82 = v_fmul32x4(v_fsub32x4(v81, v80), u128(0x3f0000003f000000, 0x3f0000003f000000));
                                    if (1.1920929e-7f > as_f32((uint32_t)v82) || 1.1920929e-7f > as_f32((uint32_t)v_shuffle32x4(v82, v82, 1, 1, 3, 3)) || 1.1920929e-7f > as_f32((uint32_t)v_shuffle64x2(v82, v82, 1, 2))) {
                                        v83 = v_fmuladd32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v_fadd32x4(v80, v81), v_fmul32x4(u128(0x3dcccccd3dcccccd, 0x3dcccccd3dcccccd), *(uint128_u *)&local_a28[32]));
                                        v80 = v_fmin_x86_32x4(v83, v80);
                                        v81 = v_fmax_x86_32x4(v83, v81);
                                        *(uint128_t *)local_a68 = v80;
                                        *(uint128_t *)&local_a68[16] = v81;
                                    }
                                    v84 = *(uint128_t *)v18;
                                    local_878 = v84;
                                    v85 = sub_145241cc0(local_9b8, &local_878);
                                    if (v26 != 0) {
                                        v86 = 1;
                                    } else {
                                        if ((((uint8_t)v85 ^ 1) | ((*(uint8_t *)v19 & 1) == 0)) != 0) {
                                            v86 = 0;
                                        } else {
                                            v87 = *(ptr_u *)&g_149f148d8;
                                            if (v87 != NULL && v87->f0xc8_64 != 0) {
                                                v86 = 0;
                                            } else {
                                                v86 = *(uint8_t *)(v61 + 10);
                                            }
                                        }
                                        if ((uint8_t)v85 != 0) {
                                            if (v86 == 0) {
                                                local_888 = v84;
                                                sub_145115600(local_9b8, local_728, &local_888);
                                                if (as_f32((uint32_t)*(uint128_t *)&local_afc[52]) > *(float_u *)local_728) {
                                                    local_8a8 = v81;
                                                    local_898 = v80;
                                                    if ((uint8_t)sub_1402e0270(v18, &local_898, &local_8a8) != 0) {
                                                        v88 = v_fsub32x4(v69, v74);
                                                        v89 = v_shuffle32x4(v_fmul32x4(v88, v88), 0, 0, 1, 2, 7);
                                                        v90 = v_fadd32x4(v_shuffle32x4(v89, v89, 0, 2, 4, 6), v_shuffle32x4(v89, v89, 1, 3, 5, 7));
                                                        v91 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v90, v90, 0, 2, 4, 6), v_shuffle32x4(v90, v90, 1, 3, 5, 7)));
                                                        v92 = as_f32(rsqrtss(as_u32(v91)));
                                                        v93 = v_fsub32x4(v71, v74);
                                                        v94 = v_shuffle32x4(v_fmul32x4(v93, v93), 0, 0, 1, 2, 7);
                                                        v95 = v_fadd32x4(v_shuffle32x4(v94, v94, 0, 2, 4, 6), v_shuffle32x4(v94, v94, 1, 3, 5, 7));
                                                        v96 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v95, v95, 0, 2, 4, 6), v_shuffle32x4(v95, v95, 1, 3, 5, 7)));
                                                        v97 = as_f32(rsqrtss(as_u32(v96)));
                                                        v98 = v_fsub32x4(v72, v74);
                                                        v99 = v_shuffle32x4(v_fmul32x4(v98, v98), 0, 0, 1, 2, 7);
                                                        v100 = v_fadd32x4(v_shuffle32x4(v99, v99, 0, 2, 4, 6), v_shuffle32x4(v99, v99, 1, 3, 5, 7));
                                                        v101 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v100, v100, 0, 2, 4, 6), v_shuffle32x4(v100, v100, 1, 3, 5, 7)));
                                                        v102 = as_f32(rsqrtss(as_u32(v101)));
                                                        v103 = v_fsub32x4(v73, v74);
                                                        v104 = v_shuffle32x4(v_fmul32x4(v103, v103), 0, 0, 1, 2, 7);
                                                        v105 = v_fadd32x4(v_shuffle32x4(v104, v104, 0, 2, 4, 6), v_shuffle32x4(v104, v104, 1, 3, 5, 7));
                                                        v106 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v105, v105, 0, 2, 4, 6), v_shuffle32x4(v105, v105, 1, 3, 5, 7)));
                                                        v107 = as_f32(rsqrtss(as_u32(v106)));
                                                        v108 = *(uint128_t *)&local_9b8[64];
                                                        local_828 = v108;
                                                        sub_1402df060(local_728, &local_828, local_9f8, 1, *(uint32_u *)&local_b14[12], f32_max_x86(f32_max_x86(f32_max_x86(f32_max_x86(0.0f, as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v91) & as_u32(f32_fma(f32_fma(-0.5f, v92 * v92 * v91, 0.5f), v92, v92) * v91))), as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v96) & as_u32(f32_fma(f32_fma(-0.5f, v97 * v97 * v96, 0.5f), v97, v97) * v96))), as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v101) & as_u32(f32_fma(f32_fma(-0.5f, v102 * v102 * v101, 0.5f), v102, v102) * v101))), as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v106) & as_u32(f32_fma(f32_fma(-0.5f, v107 * v107 * v106, 0.5f), v107, v107) * v106))) * *(float_u *)&local_b78[88], 0);
                                                        local_838 = *(uint128_t *)&local_afc[4];
                                                        local_8b8 = v108;
                                                        sub_1402dff10(local_728, local_a28, &local_8b8, *(uint128_t *)&local_afc[52], &local_838);
                                                        v109 = v_fmax_x86_32x4(*(uint128_t *)local_a28, *(uint128_u *)local_a48);
                                                        v110 = v_fmin_x86_32x4(*(uint128_t *)&local_a28[16], *(uint128_u *)&local_a48[16]);
                                                        *(uint128_t *)local_a28 = v109;
                                                        *(uint128_t *)&local_a28[16] = v110;
                                                        local_8d8 = v110;
                                                        local_8c8 = v109;
                                                        if ((uint32_t)sub_144de5900(&local_8c8, &local_8d8, *(uint64_u *)&local_afc[36], *(uint64_u *)&local_afc[44]) != 0) {
                                                            v111 = sub_1402dfa20(local_728, local_378);
                                                            if ((*(uint8_t *)&local_b78[92] & 1) != 0) {
                                                                *(uint32_u *)&local_b78[92] = (v111 & 0xffffffffffffff00) | 1;
                                                            } else {
                                                                *(uint32_u *)local_7f8 = 0;
                                                                v112 = *(ptr_u *)v61;
                                                                v113 = *(uint32_u *)(*(uint64_u *)(v112->f0x118_64 + *(uint64_u *)&local_afc[92] + 48) + ((uint64_t)v67 << 2));
                                                                sub_144f578f0(*(uint64_u *)(v112->f0x20_64 + 224), v113, &local_768, local_a6c, local_7f8);
                                                                v114 = *(ptr_u *)&g_149f148d8;
                                                                if (v114 != NULL) {
                                                                    v115 = (void *)v114->f0xc8_64;
                                                                } else {
                                                                    v115 = NULL;
                                                                }
                                                                *(uint32_u *)&local_b78[92] = (uint32_t)sub_1402dfdf0(v112, *(uint64_u *)&local_afc[28], v115, *(uint32_u *)&g_149e5813c, v113, *(uint32_u *)local_7f8);
                                                            }
                                                        }
                                                        v86 = 0;
                                                        goto L_b50;
                                                    }
                                                }
                                                v86 = 0;
                                            }
                                        }
                                    }
                                L_b50:
                                    local_8f8 = v81;
                                    local_8e8 = v80;
                                    if ((uint32_t)sub_144de5900(&local_8e8, &local_8f8, *(uint64_u *)&local_afc[36], *(uint64_u *)&local_afc[44]) != 0) {
                                        if (v86 == 0 && ((uint8_t)v85 != 0 || *(uint8_t *)(v61 + 10) != 1)) {
                                            v116 = 0;
                                        } else {
                                            v117 = *(uint128_t *)&local_a28[32];
                                            v118 = *(uint128_t *)local_9f8;
                                            v119 = *(uint128_t *)&local_9f8[16];
                                            v120 = *(uint128_t *)&local_9f8[32];
                                            v121 = *(uint128_t *)&local_9f8[48];
                                            v122 = v_fmul32x4(v117, u128(0x3e0000003e000000, 0x3e0000003e000000));
                                            local_848 = v117;
                                            *(uint128_t *)local_7f8 = v_fsub32x4(v118, v122);
                                            *(uint128_t *)&local_7f8[16] = v_fsub32x4(v119, v122);
                                            *(uint128_t *)&local_7f8[32] = v_fsub32x4(v120, v122);
                                            *(uint128_t *)&local_7f8[48] = v_fsub32x4(v121, v122);
                                            sub_1402df060(local_728, &local_848, local_7f8, 0, 0, 0x3e000000, 1);
                                            sub_1402dfa20(local_728, local_378);
                                            v116 = 0x3e000000;
                                        }
                                        local_858 = 0;
                                        sub_1402df060(local_728, &local_858, local_9f8, 0, 0, v116, 0);
                                        v123 = *(uint128_t *)&local_728[80];
                                        local_918 = 0;
                                        local_908 = v123;
                                        if ((uint8_t)sub_1402deec0(&local_908, &local_918) == 0) {
                                            v61 = (uint64_t)local_728;
                                        } else {
                                            local_928 = *(uint128_t *)&local_9b8[80];
                                            if ((uint8_t)sub_1402deef0(local_728, &local_928) == 0) {
                                                v61 = (uint64_t)local_728;
                                            } else {
                                                v124 = *(uint128_t *)local_a48;
                                                v125 = *(uint128_t *)&local_a48[16];
                                                v126 = v_fmuladd32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v_fadd32x4(v125, v124), v_fneg32x4(*(uint128_u *)&local_afc[4]));
                                                local_948 = v_fmul32x4(v_fsub32x4(v125, v124), u128(0x3f0000003f000000, 0x3f0000003f000000));
                                                local_938 = v126;
                                                ((void (*)(FD_ANYARGS))sub_1402df690)(local_728, &local_938, &local_948,   &v127);
                                                if ((uint8_t)v127 == 0) {
                                                    v61 = (uint64_t)local_728;
                                                } else {
                                                    sub_144fa78a0(*(uint64_u *)&local_afc[20], &local_768);
                                                    v128 = (uint32_t)sub_1402defd0(local_9b8, local_7f8, &local_768);
                                                    if (v128 == 0) {
                                                        v61 = (uint64_t)local_728;
                                                    } else {
                                                        v129 = (uint64_t)v128 << 4;
                                                        v130 = 0;
                                                        v131 = u128(0x3f8000003f800000, 0x3f8000003f800000);
                                                        v132 = 0;
                                                        do {
                                                            v133 = v130 + 16;
                                                            v134 = v_fmul32x4((uint128_t)*(uint64_u *)(local_b78 + v130 + 896), u128(0x3f0000003f000000, 0x3f0000003f000000));
                                                            v135 = v_shuffle32x4(v_fadd32x4(0x3f000000, v134), v_fsub32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v134), 0, 5, 2, 3);
                                                            v136 = v_shuffle32x4(v135, v135, 0, 1, 4, 4);
                                                            v131 = v_fmin_x86_32x4(v131, v136);
                                                            v132 = v_fmax_x86_32x4(v132, v136);
                                                            v130 = v133;
                                                        } while (v129 != v130);
                                                        local_958 = *(uint128_t *)&local_afc[4];
                                                        sub_145115600(local_9b8, &local_768, &local_958);
                                                        v137 = 0.1f > as_f32(local_768);
                                                        if (v137) {
                                                            v138 = 0x3f8000003f800000;
                                                        } else {
                                                            v138 = v132;
                                                        }
                                                        if (v137) {
                                                            v131 = 0;
                                                        }
                                                        v139 = *(uint32_u *)&local_688[4];
                                                        if (v139 == *(uint32_u *)local_688) {
                                                            v140 = (v139 < 2 ? 1 : v139 >> 1) + v139;
                                                            if (v140 < 49) {
                                                                v141 = v139;
                                                                v142 = (uint64_t)local_678;
                                                            } else {
                                                                v142 = sub_144d9c140(4, (uint64_t)v140 << 4);
                                                                v141 = *(uint32_u *)&local_688[4];
                                                            }
                                                            if (v141 != 0) {
                                                                memcpy(v142, *(uint64_u *)&local_688[8], (uint64_t)v141 << 4);
                                                            }
                                                            v143 = *(ptr_u *)&local_688[8];
                                                            if (((v143 == NULL) | ((void *)local_678 == v143)) == 0) {
                                                                sub_144d9c130(v143);
                                                            }
                                                            *(uint64_u *)&local_688[8] = v142;
                                                            *(uint32_u *)local_688 = v140;
                                                            v144 = *(uint32_u *)&local_688[4];
                                                        } else {
                                                            v144 = v139;
                                                            v142 = *(uint64_u *)&local_688[8];
                                                        }
                                                        *(uint32_u *)&local_688[4] = v144 + 1;
                                                        *(uint128_u *)(v142 + ((uint64_t)(uint32_t)v144 << 4)) = insert128(v131, v138, 64, 64);
                                                        sub_1402df820(local_728, local_688);
                                                        v61 = (uint64_t)local_728;
                                                    }
                                                }
                                            }
                                        }
                                    }
                                    v145 = *(uint32_u *)&local_378[4];
                                    v146 = *(uint32_u *)&local_688[4];
                                    v54 = v145 / 5;
                                    v55 = v146 / 6;
                                    if (v145 > 79 || v146 > 95) {
                                        v147 = *(uint64_u *)&local_b14[4] + v21;
                                        v148 = *(uint32_u *)v147 & 0xfffffffe;
                                        *(uint32_u *)v147 = v148;
                                        v53 = v148;
                                        v16 = v61;
                                        goto L_b87;
                                    }
                                    v59 = *(uint32_u *)local_b14;
                                    v16 = v61;
                                }
                            continue_b69:
                                v58 = *(uint64_u *)&local_afc[116] + 1;
                            } while (v58 < v59);
                            v53 = *(uint32_u *)(*(uint64_u *)&local_b14[4] + v21);
                        }
                    L_b87:
                        if (((uint8_t)v53 & 1) == 0) {
                            v15 = *(uint64_u *)&local_b78[80];
                            v16 = 0;
                            v12 = as_f32(a5);
                        } else {
                            v12 = as_f32(a5);
                            v149 = (uint32_t)(v54 + v55) + *(uint32_u *)(*(uint64_u *)&local_b78[72] + 4) > 7999;
                            v16 = (v16 & 0xffffffffffffff00) | (uint8_t)v149;
                            if (v149) {
                                v150 = v53 & 0xfffffffe;
                                v151 = *(uint64_u *)&local_b14[4];
                            } else {
                                v152 = *(uint32_u *)&local_378[4];
                                v153 = *(ptr_u *)&local_b78[72];
                                if (v152 != 0) {
                                    v154 = *(ptr_u *)&local_378[8];
                                    v155 = (uint64_t)v152 << 4;
                                    v156 = 0;
                                    do {
                                        v157 = v153->f0x4_32;
                                        if (v157 == v153->f0x0_32) {
                                            sub_1456d2170(*(uint64_u *)&local_b78[72], (v157 > 1 ? v157 >> 1 : 1) + v157);
                                            v158 = *(uint32_u *)(*(uint64_u *)&local_b78[72] + 4);
                                        } else {
                                            v158 = v157;
                                        }
                                        v153 = *(ptr_u *)&local_b78[72];
                                        v159 = v156 + 16;
                                        v160 = (void *)v153->f0x8_64;
                                        v153->f0x4_32 = v158 + 1;
                                        *(uint128_u *)(v160 + ((uint64_t)(uint32_t)v158 << 4)) = *(uint128_u *)(v154 + v156);
                                        v156 = v159;
                                    } while (v155 != v156);
                                }
                                v161 = *(uint32_u *)&local_688[4];
                                if (v161 != 0) {
                                    v162 = *(ptr_u *)&local_688[8];
                                    v163 = (uint64_t)v161 << 4;
                                    v164 = 0;
                                    do {
                                        v165 = v153->f0x4_32;
                                        if (v165 == v153->f0x0_32) {
                                            sub_1456d2170(*(uint64_u *)&local_b78[72], (v165 > 1 ? v165 >> 1 : 1) + v165);
                                            v166 = *(uint32_u *)(*(uint64_u *)&local_b78[72] + 4);
                                        } else {
                                            v166 = v165;
                                        }
                                        v153 = *(ptr_u *)&local_b78[72];
                                        v167 = v164 + 16;
                                        v168 = (void *)v153->f0x8_64;
                                        v153->f0x4_32 = v166 + 1;
                                        *(uint128_u *)(v168 + ((uint64_t)(uint32_t)v166 << 4)) = *(uint128_u *)(v162 + v164);
                                        v164 = v167;
                                    } while (v163 != v164);
                                }
                                v151 = *(uint64_u *)&local_b14[4];
                                v150 = (uint32_t)((((uint32_t)v55 & 0x1f) << 23) + ((uint64_t)*(uint16_u *)&local_b78[96] << 2)) | (((uint32_t)v54 & 0x1f) << 18) | (*(uint32_u *)(v151 + v21) & 0xf0000001);
                            }
                            v15 = *(uint64_u *)&local_b78[80];
                            *(uint32_u *)(v151 + v21) = v150;
                        }
                        *(uint32_u *)&local_b78[96] = *(uint32_u *)(*(uint64_u *)&local_b78[72] + 4);
                    }
                } else {
                    v15 = *(uint64_u *)&local_b78[80];
                }
            }
        continue_b15:
            v14 = v14 + 1;
        } while (v14 != v15);
        v169 = *(ptr_u *)&local_688[8];
        *(uint32_u *)&local_688[4] = 0;
        if (((v169 == NULL) | ((void *)local_678 == v169)) == 0) {
            sub_144d9c130(v169);
        }
    }
    *(uint32_u *)&local_378[4] = 0;
    v170 = *(uint64_u *)&local_378[8];
    if (((v170 == 0) | ((uint64_t)local_368 == v170)) == 0) {
        sub_144d9c130(v170);
    }
    return;
}

void sub_1451a2690(uint32_t a1, void *a2, void *a3, void *a4)
{
    uint32_t v1;

    v1 = a1 >> 16;
    *(uint32_u *)a2 = (uint16_t)a1;
    *(uint32_u *)a3 = v1;
    *(uint32_u *)a4 = v1 + *(uint32_u *)a2;
    return;
}
