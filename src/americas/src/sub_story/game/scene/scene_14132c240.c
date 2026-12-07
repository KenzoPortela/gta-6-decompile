#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_14132c240.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/streaming/streaming_140006180.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/control/control_14001a900.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/audio/audio_1400580d0.h"
#include "americas/src/sub_story/game/audio/audio_14005ae10.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/audio/audio_140073530.h"
#include "americas/src/sub_story/game/audio/audio_140084350.h"
#include "americas/src/sub_story/game/script/script_1400c6d90.h"
#include "americas/src/sub_story/game/audio/audio_1400f8220.h"
#include "americas/src/sub_story/game/task/ai_140188d30.h"
#include "americas/src/sub_story/game/scene/scene_14031c540.h"
#include "americas/src/sub_story/game/camera/camera_14037ffb0.h"
#include "americas/src/sub_story/game/streaming/streaming_140465670.h"
#include "americas/src/sub_story/game/task/ai_14099ada0.h"
#include "americas/src/sub_story/game/audio/audio_1414dc920.h"
#include "americas/src/sub_story/game/frontend/frontend_141b976b0.h"
#include "americas/src/sub_story/game/renderer/renderer_1433e6170.h"
#include "americas/src/sub_story/game/audio/audio_1433ec150.h"
#include "americas/src/sub_story/game/frontend/frontend_1433f2780.h"
#include "americas/src/sub_story/game/frontend/frontend_1433f2890.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/scene/scene_144da3550.h"
#include "americas/src/sub_story/game/peds/peds_144e3f9a0.h"
#include "americas/src/sub_story/game/audio/audio_144f1fce0.h"
#include "americas/src/sub_story/game/camera/camera_144f8c4b0.h"
#include "americas/src/sub_story/game/task/ai_144f917a0.h"
#include "americas/src/sub_story/game/physics/physics_144fcadf0.h"
#include "americas/src/sub_story/game/camera/camera_1453ff2a0.h"
#include "americas/src/sub_story/game/camera/camera_1453ff470.h"
#include "americas/src/sub_story/game/frontend/frontend_14588bf50.h"

int8_t sub_14132c240(void)
{
    sub_14132c260(*(uint64_u *)&g_149df7ad8);
    return 1;
}

void sub_14132c260(struct s_14132c260_0 *a1)
{
    uint64_t rsi;
    uint32_t v1, v3, v5, v6, v8, v9, v11, v12, v16, v18, v21, v22, v23, v25, v27, v30, v34, v39, v46,
        v50, v53, v54, v56, v57, v58, v63, v64, v66, v68, v69, v72, v74, v75, v76, v77, v78, v79, v85,
        v86, v87, v90, v96, v97, v101, v102, v103, v105, v106, v110, v112, v113, v119, v126, v127, v128,
        v130, v132, v135, v137, v140, v145, v150, v152, v155, v157, v158, v163, v165, v167, v169;
    uint64_t v2, v13, v14, v19, v24, v26, v28, v36, v37, v43, v44, v51, v52, v59, v60, v61, v80, v81,
        v82, v89, v91, v92, v93, v98, v108, v117, v121, v122, v129, v131, v133, v139, v151, v153, v154;
    bool v4, v29, v104, v134, v166, v171, v175;
    void *v7, *v31, *v33, *v38, *v42, *v45, *v47, *v49, *v55, *v62, *v65, *v70, *v73, *v83, *v94, *v99,
        *v100, *v114, *v115, *v120, *v136, *v159, *v160;
    struct s_140465670_0 *v10;
    struct s_14132c260_32 *v15;
    struct s_14132c260_33 *v17;
    struct s_14132c260_35 *v20;
    struct s_14132c260_34 *v32;
    uint8_t v35, v123, v161;
    float v40;
    uint16_t v41;
    int32_t v48, v107;
    uint128_t v67, v71, v84, v95, v138, v143, v146, v147, v148;
    struct s_14132c260_37 *v88;
    struct s_14132c260_38 *v109;
    struct s_14132c260_39 *v111;
    struct s_14132c260_40 *v116;
    struct s_14132c260_42 *v118;
    struct s_14132c260_43 *v124;
    struct s_14132c260_41 *v125;
    struct s_14132c260_44 *v141;
    struct s_14132c260_45 *v142, *v149;
    struct s_14132c260_46 *v144;
    struct s_14132c260_47 *v156;
    struct s_14132c260_48 *v162;
    struct s_14132c260_49 *v164;
    int64_t v168, v170, v172, v173, v174;
    uint8_t local_2d8[80];
    uint128_t local_288;
    uint8_t local_278[16];

    v1 = a1->f0x78_32;
    for (;;) {
        v2 = v1;
        if ((v1 & 0x10000ff) == 0) {
            v3 = atomic_cas32((uint64_t)&a1->f0x78_32, v1, v1 | 0x1000000);
            v4 = v1 == v3;
            if (v1 != v3) {
                v1 = v4 ? v2 : (uint64_t)v3;
                continue;
            }
            if (a1->f0x4_32 != 0 && *(uint64_u *)&g_14ab56e38 != 0) {
                for (;;) {
                    sub_1414dcf50(a1, *(uint64_u *)a1->f0x8_64);
                    v5 = a1->f0x4_32;
                    v6 = v5 - 1;
                    if (v5 == 1) break;
                    v7 = (void *)a1->f0x8_64;
                    *(uint64_u *)v7 = *(uint64_u *)(v7 + ((uint64_t)v6 << 3));
                    v8 = a1->f0x4_32;
                    a1->f0x4_32 = v8 - 1;
                    if (v8 == 1) goto L_b23;
                }
                a1->f0x4_32 = 0;
            }
        L_b23:
            v9 = a1->f0x54_32;
            *(ptr_u *)&local_2d8[64] = (void *)a1 + 120;
            *(ptr_u *)&local_2d8[32] = a1;
            if (v9 == 0) {
                v10 = (void *)a1 + 120;
            } else {
                v11 = 0;
                v12 = v9;
                v10 = (void *)a1 + 120;
                do {
                    v13 = v11;
                    v14 = v13 << 3;
                    v15 = *(ptr_u *)(a1->f0x58_64 + v14);
                    v16 = v15->f0x8_32;
                    if (v16 != 0x1ffff) {
                        v17 = *(ptr_u *)&g_14abbe2e8;
                        v18 = *(uint32_u *)(v17->f0x28_64 + ((uint64_t)(v16 & 0x1ffff) << 2));
                        if ((~v18 & v17->f0x30_32) == 0) {
                            if ((v18 & 0x7fe0000) == (v16 & 0xfffe0000)) {
                                rsi = (rsi & 0xffffffffffffff00) | 1;
                                if (v17->f0x0_64 != 0) goto L_b31;
                            }
                        }
                    }
                    if (v15->f0x1c_32 == 0) {
                        v19 = v15->f0x20_64;
                        if (v19 != 0) {
                            sub_144d9c130(v19);
                        }
                        v15->f0x18_32 = 0;
                        v15->f0x20_64 = 0;
                        v20 = *(ptr_u *)&g_14875e8e0;
                        v21 = ((uint64_t)v15 - v20->f0x0_64) / v20->f0x8_32;
                        v22 = ((*(uint32_u *)(v20->f0x28_64 + ((uint64_t)v21 << 2)) & 0x7f000000) | v21) + 0x1000000;
                        v23 = (v22 & 0x7f000000) != 0 ? v22 : (v21 & 0xffffff) | 0x1000000;
                        v24 = v20->f0x20_64;
                        v25 = atomic_add32((uint64_t)&v20->f0x10_32, 0xffffffff);
                        v26 = v23 & 0xffffff;
                        v27 = v23 & 0x7f000000;
                        for (;;) {
                            *(uint32_u *)(v20->f0x28_64 + (v26 << 2)) = ((uint32_t)v24 & 0xffffff) | v27;
                            v28 = atomic_cas64((uint64_t)&v20->f0x20_64, v24, ((v24 & 0xffffffff00000000) + 0x100000000) | v26);
                            v29 = v24 == v28;
                            if (v24 != v28) {
                                v24 = v29 ? v24 : v28;
                            } else {
                                break;
                            }
                        }
                        if (v20->f0x18_64 != 0) {
                            sub_140189080(v20, v15);
                        }
                        v30 = a1->f0x54_32 - 1;
                        if (v30 != v11) {
                            v31 = (void *)a1->f0x58_64;
                            *(uint64_u *)(v31 + v14) = *(uint64_u *)(v31 + ((uint64_t)v30 << 3));
                            v13 = a1->f0x54_32 - 1;
                        }
                        a1->f0x54_32 = v13;
                        v11 = v11 - 1;
                        v12 = v13;
                        goto continue_b59;
                    }
                    rsi = 0;
                L_b31:
                    v32 = (struct s_14132c260_34 *)v15->f0x0_64;
                    v33 = (void *)v32->f0x20_64;
                    v34 = (uint32_t)sub_1433e6170(v32->f0x1c_32, v33, *(uint32_u *)&g_14ab5cdd0 * 60 + *(uint32_u *)&g_14ab5cdd4);
                    if (v15->f0x28_32 != v34) {
                        if ((uint8_t)rsi != 0) goto continue_b59;
                    } else {
                        v35 = (uint8_t)rsi | (v15->f0x10_64 != 0);
                        rsi = (rsi & 0xffffffffffffff00) | v35;
                        if (v35 != 0) goto continue_b59;
                    }
                    v36 = *(uint64_u *)&g_146df5b88;
                    v37 = (uint64_t)(uint32_t)v36 * 0x5cdcfaa7 + (v36 >> 32);
                    *(uint64_u *)&g_146df5b88 = v37;
                    v38 = v33 + (uint64_t)v34 * 24;
                    v39 = *(uint32_u *)(v38 + 12);
                    v40 = (float)(int32_t)((uint32_t)v37 & 0x7fff) * 3.051851e-5f;
                    if (v39 == 0) {
                        v41 = 0;
                    } else {
                        v42 = *(ptr_u *)(v38 + 16);
                        v43 = ((uint64_t)v39 << 2) + ((uint64_t)v39 << 3);
                        v44 = 0;
                        v41 = 0;
                        do {
                            v45 = v42 + v44;
                            if (*(float_u *)(v45 + 4) >= v40) {
                                v41 = *(uint16_u *)(v45 + 8);
                            }
                            v44 = v44 + 12;
                        } while (v43 != v44);
                    }
                    v46 = v15->f0x1c_32;
                    if (v46 != 0) {
                        v47 = (void *)v15->f0x20_64;
                        *(uint64_u *)&local_2d8[48] = v37;
                        *(uint32_u *)&local_2d8[56] = v12;
                        *(uint32_u *)&local_2d8[40] = v34;
                        rsi = 0;
                        v48 = 0;
                        do {
                            v49 = *(ptr_u *)(v47 + (rsi << 3));
                            if ((uint16_t)sub_144f1fce0(*(uint16_u *)(*(uint64_u *)v49 + 76), 0) == v41) {
                                *(ptr_u *)(local_2d8 + ((int64_t)v48 << 3) + 96) = v49;
                                v48 = v48 + 1;
                            }
                            rsi = rsi + 1;
                        } while (v46 != rsi);
                        v50 = *(uint32_u *)&local_2d8[40];
                        v12 = *(uint32_u *)&local_2d8[56];
                        v51 = *(uint64_u *)&local_2d8[48];
                        if (v48 >= 1) {
                            v15->f0x28_32 = v50;
                            v52 = (uint64_t)(uint32_t)v51 * 0x5cdcfaa7 + (v51 >> 32);
                            *(uint64_u *)&g_146df5b88 = v52;
                            v15->f0x10_64 = *(uint64_u *)(local_2d8 + ((int64_t)(int32_t)f32_to_i32_trunc((float)(int32_t)((uint32_t)v52 & 0x7fff) * 3.0517578e-5f * (float)v48) << 3) + 96);
                        }
                    }
                    a1 = *(ptr_u *)&local_2d8[32];
                    v10 = *(ptr_u *)&local_2d8[64];
                continue_b59:
                    v53 = v11 + 1;
                    v11 = v53;
                } while (v11 < v12);
            }
            v54 = a1->f0x60_32;
            v55 = (void *)a1->f0x68_64;
            v56 = v54 << 4;
            if (v56 == 0) {
                v57 = 0;
            } else {
                v57 = 0;
                for (;;) {
                    if (!sub_overflow_s8(0, *(uint8_t *)(v55 + (uint64_t)(v57 >> 4) * 208 + (v57 & 0xf)))) break;
                    v58 = v57 + 1;
                    if (v56 == v58) {
                        v57 = v56;
                        break;
                    }
                    v57 = v58;
                }
            }
            v59 = (uint64_t)(v54 & 0xfffffff) * 208;
            *(uint64_u *)&local_2d8[56] = v59;
            v60 = (uint64_t)(v57 >> 4) * 208 + (v57 & 0xf) * 12;
            if (v60 != v59) {
                *(uint64_u *)&local_2d8[56] = *(uint64_u *)&local_2d8[56] + 16;
                *(ptr_u *)&local_2d8[72] = v55;
                v61 = v60 + 16;
                do {
                    v62 = v55 + v61;
                    v63 = *(uint32_u *)v62;
                    sub_140073530(local_278, *(uint32_u *)(v62 + 4), *(uint32_u *)(v62 + 8));
                    if ((uint8_t)sub_144da3550(*(uint64_u *)&local_278[8]) == 0) {
                        v64 = a1->f0x60_32;
                        if (v64 != 0) {
                            v65 = (void *)a1->f0x68_64;
                            v66 = v64 - 1;
                            v67 = (uint8_t)v63 & 0x7f;
                            v68 = v63 >> 7;
                            for (;;) {
                                v69 = v68 & v66;
                                v70 = v65 + (uint64_t)v69 * 208;
                                v71 = *(uint128_t *)v70;
                                v72 = movemask8x16(v_eq8x16(v71, v_shuffle8x16(v67, v67, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                                if (v72 != 0) {
                                    v73 = v70 + 16;
                                    v74 = (uint16_t)v72;
                                    do {
                                        v75 = ctz32(v74);
                                        if (*(uint32_u *)(v73 + (uint64_t)v75 * 12) != v63) goto continue_14132c7ad;
                                        a1 = *(ptr_u *)&local_2d8[32];
                                        v76 = (v69 << 4) | v75;
                                        if (v76 == -1) goto break_b93;
                                        v77 = v76 >> 4;
                                        *(uint32_u *)&local_2d8[48] = v57;
                                        v78 = v77;
                                        v79 = v75 & 0xf;
                                        v80 = v64;
                                        for (;;) {
                                            v81 = v77;
                                            v82 = v81 * 208;
                                            v83 = v65 + v82;
                                            v84 = *(uint128_t *)v83;
                                            v85 = movemask8x16(v_select8x16(v84, v_neg8x16(v84), v84) & v_ne8x16(v84, 0));
                                            v86 = v85 == 0 ? 16 : ctz32(v85);
                                            if (v77 != v78) {
                                                if (v86 == 0) break;
                                                v87 = v80 + 0x1ffffff;
                                                *(ptr_u *)&local_2d8[40] = v65;
                                                v88 = v83 + 16;
                                                v89 = 0;
                                                while ((v90 = (v88->f0x0_32 >> 7) & v87, (v78 < v90 ? (uint32_t)v80 : 0) + (v78 - v90) > (v77 < v90 ? (uint32_t)v80 : 0) + (v77 - v90))) {
                                                    v89 = v89 + 1;
                                                    if (v86 == v89) {
                                                        v91 = v86;
                                                        a1 = *(ptr_u *)&local_2d8[32];
                                                        v65 = *(ptr_u *)&local_2d8[40];
                                                        v57 = *(uint32_u *)&local_2d8[48];
                                                        v55 = *(ptr_u *)&local_2d8[72];
                                                        goto L_b90;
                                                    }
                                                    v88 = (void *)v88 + 12;
                                                }
                                                v92 = v79;
                                                a1 = *(ptr_u *)&local_2d8[32];
                                                v55 = *(ptr_u *)&local_2d8[72];
                                                v57 = *(uint32_u *)&local_2d8[48];
                                                v93 = *(uint64_u *)&local_2d8[40] + (uint64_t)v78 * 208;
                                                *(uint8_t *)(v92 + v93) = *(uint8_t *)(v83 + v89);
                                                v94 = (void *)(v93 + v92 * 12);
                                                *(uint32_u *)(v94 + 24) = v88->f0x8_32;
                                                *(uint64_u *)(v94 + 16) = v88->f0x0_64;
                                                v65 = (void *)a1->f0x68_64;
                                                v83 = v65 + v82;
                                                v95 = *(uint128_t *)v83;
                                                v96 = movemask8x16(v_select8x16(v95, v_neg8x16(v95), v95) & v_ne8x16(v95, 0));
                                                v91 = v96 == 0 ? 16 : ctz32(v96);
                                            } else {
                                                v91 = v86;
                                                v89 = v79;
                                            }
                                            v97 = v91 - 1;
                                            if (v97 != (uint32_t)v89) {
                                                v98 = (uint32_t)v89;
                                                *(uint8_t *)(v83 + v98) = *(uint8_t *)(v83 + v97);
                                                v99 = v83 + (uint64_t)v97 * 12;
                                                v100 = v83 + v98 * 12;
                                                *(uint32_u *)(v100 + 24) = *(uint32_u *)(v99 + 24);
                                                *(uint64_u *)(v100 + 16) = *(uint64_u *)(v99 + 16);
                                                v65 = (void *)a1->f0x68_64;
                                                v78 = v81;
                                                v79 = v97;
                                            } else {
                                                v78 = v81;
                                                v79 = v89;
                                            }
                                        L_b90:
                                            if ((uint32_t)v91 != 16) break;
                                            v101 = a1->f0x60_32;
                                            v77 = (v77 + 1) & (v101 - 1);
                                            v80 = v101;
                                        }
                                        v10 = *(ptr_u *)&local_2d8[64];
                                        *(uint8_t *)(v65 + (uint64_t)v78 * 208 + v79) = 128;
                                        a1->f0x64_32 = a1->f0x64_32 - 1;
                                        goto break_b93;
                                    continue_14132c7ad:
                                        v102 = (v74 - 1) & v74;
                                        v74 = v102;
                                    } while (v74 != 0);
                                }
                                if (movemask8x16(v_select8x16(v71, v_neg8x16(v71), v71) & v_ne8x16(v71, 0)) != 0) {
                                    a1 = *(ptr_u *)&local_2d8[32];
                                    break;
                                }
                                v68 = v69 + 1;
                            }
                        }
                    }
                break_b93:
                    if (v57 == v56) {
                        v103 = v56;
                        goto continue_b101;
                    }
                    v103 = v57 + 1;
                    for (;;) {
                        v104 = v103 == v56;
                        if (v103 >= v56) {
                            if (v104) break;
                        } else if (!sub_overflow_s8(0, *(uint8_t *)(v55 + (uint64_t)(v103 >> 4) * 208 + (v103 & 0xf)))) goto continue_b101;
                        v103 = v103 + 1;
                    }
                    v103 = v56;
                continue_b101:
                    v61 = (uint64_t)(v103 >> 4) * 208 + (v103 & 0xf) * 12 + 16;
                    v57 = v103;
                } while (v61 != *(uint64_u *)&local_2d8[56]);
            }
            v105 = a1->f0x34_32;
            v106 = v105;
            for (;;) {
                v107 = v105 - 1;
                if (v107 < 0) break;
                v108 = (uint64_t)(uint32_t)v107 << 3;
                v109 = *(ptr_u *)(a1->f0x38_64 + v108);
                v110 = v109->f0x10_32;
                if (v110 != 0x1ffff) {
                    v111 = *(ptr_u *)&g_14abbe2e8;
                    v112 = v110 & 0x1ffff;
                    v113 = *(uint32_u *)(v111->f0x28_64 + ((uint64_t)v112 << 2));
                    if ((~v113 & v111->f0x30_32) == 0) {
                        if ((v113 & 0x7fe0000) == (v110 & 0xfffe0000)) {
                            v114 = (void *)v111->f0x0_64;
                            if (v114 != NULL) {
                                v115 = v114 + v112 * v111->f0x8_32;
                                if ((uint8_t)sub_144e3f9a0(*(uint32_u *)(v115 + 156)) == 0 || v109->f0x1a_8 != 0) {
                                    v105 = v107;
                                    goto continue_b120;
                                }
                                v116 = (struct s_14132c260_40 *)sub_141b976b0(v109, 0);
                                if (v116 != NULL && v116->f0x4e_8 == 1) {
                                    sub_1433f2780(a1, v109->f0x0_64, (uint8_t)((v116->f0x50_32 >> 9) & 1));
                                    v105 = a1->f0x34_32;
                                    goto continue_b120;
                                }
                                v117 = v109->f0x0_64;
                                if ((uint8_t)sub_1433ef850(a1->f0x24_32, a1->f0x28_64, v117, v109->f0xc_32) != 0) {
                                    v105 = v107;
                                    goto continue_b120;
                                }
                                sub_14588bf50(a1, (uint32_t)v107);
                                v118 = *(ptr_u *)&g_149e44ec8;
                                v119 = v118->f0x4_32;
                                if (v119 == 0) {
                                    v105 = v107;
                                    goto continue_b120;
                                }
                                *(uint64_u *)&local_2d8[40] = v117;
                                v120 = (void *)v118->f0x8_64;
                                v121 = (uint64_t)v119 << 3;
                                v122 = 0;
                                v123 = 0;
                                do {
                                    v124 = *(ptr_u *)(v120 + v122);
                                    if ((uint8_t)sub_144fcadf0(v124->f0x44_32, v124->f0x48_64, v115) != 0) {
                                        v123 = v123 | (uint8_t)sub_1433f2890(a1, *(uint64_u *)&local_2d8[40], v124);
                                    }
                                    v122 = v122 + 8;
                                } while (v121 != v122);
                                v10 = *(ptr_u *)&local_2d8[64];
                                if ((v123 & 1) == 0) {
                                    v105 = v107;
                                } else {
                                    v105 = a1->f0x34_32;
                                }
                                goto continue_b120;
                            }
                        }
                    }
                }
                v125 = *(ptr_u *)&g_14875e8d0;
                v126 = ((uint64_t)v109 - v125->f0x0_64) / v125->f0x8_32;
                v127 = ((*(uint32_u *)(v125->f0x28_64 + ((uint64_t)v126 << 2)) & 0x7f000000) | v126) + 0x1000000;
                v128 = (v127 & 0x7f000000) != 0 ? v127 : (v126 & 0xffffff) | 0x1000000;
                v129 = v125->f0x20_64;
                v130 = atomic_add32((uint64_t)&v125->f0x10_32, 0xffffffff);
                v131 = v128 & 0xffffff;
                v132 = v128 & 0x7f000000;
                for (;;) {
                    *(uint32_u *)(v125->f0x28_64 + (v131 << 2)) = ((uint32_t)v129 & 0xffffff) | v132;
                    v133 = atomic_cas64((uint64_t)&v125->f0x20_64, v129, ((v129 & 0xffffffff00000000) + 0x100000000) | v131);
                    v134 = v129 == v133;
                    if (v129 != v133) {
                        v129 = v134 ? v129 : v133;
                    } else {
                        break;
                    }
                }
                if (v125->f0x18_64 != 0) {
                    sub_140189080(v125, v109);
                }
                v135 = a1->f0x34_32;
                if (v135 != v106) {
                    v136 = (void *)a1->f0x38_64;
                    *(uint64_u *)(v136 + v108) = *(uint64_u *)(v136 + ((uint64_t)(v135 - 1) << 3));
                    v106 = a1->f0x34_32;
                }
                a1->f0x34_32 = v106 - 1;
                v105 = v107;
            continue_b120:
                v106 = v105;
            }
            sub_1453ff2a0(a1);
            sub_144f8c5c0(local_278);
            v137 = a1->f0x34_32;
            if (v137 != 0) {
                v138 = *(uint128_t *)local_278;
                v139 = 0;
                v140 = v137;
                do {
                    v141 = *(ptr_u *)(a1->f0x38_64 + (v139 << 3));
                    if (v141 == NULL) goto continue_b137;
                    v142 = (struct s_14132c260_45 *)v141->f0x0_64;
                    if ((uint8_t)sub_1453ff470(v142->f0x70_32) != 0 || v141->f0x19_8 != 0) goto continue_b137;
                    v143 = v141->f0x14_32;
                    sub_144f92060(v142, &local_288);
                    v144 = *(ptr_u *)&local_2d8[32];
                    v145 = v144->f0x34_32;
                    v146 = v_fsub32x4(local_288, v138);
                    v147 = v_shuffle32x4(v_fmul32x4(v146, v146), 0, 0, 1, 2, 7);
                    v148 = v_fadd32x4(v_shuffle32x4(v147, v147, 0, 2, 4, 6), v_shuffle32x4(v147, v147, 1, 3, 5, 7));
                    if ((v_fcmp_uge32x4(v_shuffle32x4(v143, v143, 0, 0, 0, 0), v_fadd32x4(v_shuffle32x4(v148, v148, 0, 2, 4, 6), v_shuffle32x4(v148, v148, 1, 3, 5, 7))) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
                        v140 = v145;
                        goto continue_b137;
                    }
                    v149 = (struct s_14132c260_45 *)v141->f0x0_64;
                    if ((uint8_t)sub_1433f29a0(v145, v144->f0x38_64, v149) != 0) {
                        a1 = *(ptr_u *)&local_2d8[32];
                        sub_1414dc920(a1, v149);
                        break;
                    }
                    v140 = v145;
                continue_b137:
                    a1 = *(ptr_u *)&local_2d8[32];
                    v139 = v139 + 1;
                } while (v139 < v140);
            }
            v150 = a1->f0x44_32;
            if (v150 == 0) {
                sub_140465670(v10);
                return;
            }
            v151 = 12;
            v152 = v150;
            v153 = 0;
            do {
                v154 = a1->f0x48_64 + v151;
                if (*(uint8_t *)v154 != 1) goto continue_b150;
                v155 = *(uint32_u *)(v154 - 4);
                if (v155 != 0x1ffff) {
                    v156 = *(ptr_u *)&g_14abbe2e8;
                    v157 = v155 & 0x1ffff;
                    v158 = *(uint32_u *)(v156->f0x28_64 + ((uint64_t)v157 << 2));
                    if ((~v158 & v156->f0x30_32) == 0) {
                        if ((v158 & 0x7fe0000) == (v155 & 0xfffe0000)) {
                            v159 = (void *)v156->f0x0_64;
                            if (v159 != NULL) {
                                v160 = v159 + v157 * v156->f0x8_32;
                                v161 = *(uint8_t *)(v160 + 48);
                                v162 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v161 << 3));
                                v163 = (uint32_t)(((uint64_t)v160 - v162->f0x0_64) / v162->f0x8_32) << 2;
                                if ((*(uint32_u *)(*(uint64_u *)(g_14ab75fb0 + ((uint32_t)v161 << 4)) + ((uint64_t)(v163 >> 5) << 2)) >> (v163 & 0x1f)) & 1) goto continue_b150;
                            }
                        }
                    }
                }
                v164 = *(ptr_u *)(v154 - 12);
                if ((uint8_t)sub_1453ff470(v164->f0x70_32) != 0) goto continue_b150;
                if ((uint8_t)sub_1433f29a0(a1->f0x34_32, a1->f0x38_64, v164) == 0) goto continue_b150;
                if ((uint8_t)sub_1433f29f0(v164) == 0) {
                    sub_1414dc920(a1, v164);
                    break;
                }
                v152 = a1->f0x44_32;
            continue_b150:
                v153 = v153 + 1;
                v151 = v151 + 16;
            } while (v153 < v152);
            sub_140465670(v10);
            return;
        }
        v165 = atomic_cas32((uint64_t)&a1->f0x78_32, v1, v1 + 0x10000);
        v166 = v1 == v165;
        if (v1 != v165) {
            v1 = v166 ? v2 : (uint64_t)v165;
            continue;
        }
        v167 = ((uint32_t)a1->f0x88_64 >> 7) & 0xffffff;
        if (v167 != 0) {
            v168 = a1->f0x88_64;
            v169 = v167;
            for (;;) {
                if (v168 < 4294967296) {
                    pause();
                    v168 = a1->f0x88_64;
                } else {
                    v170 = atomic_cas64((uint64_t)&a1->f0x88_64, (uint64_t)v168, (uint64_t)(v168 + -4294967296));
                    v171 = v168 == v170;
                    v172 = v171 ? v168 : v170;
                    if (v168 == v172) goto L_b17;
                    v168 = v172;
                }
                if (v169 == 1) break;
                v169 = v169 - 1;
            }
        }
        v173 = a1->f0x88_64;
        do {
            *(uint64_u *)local_278 = v173;
            for (; v173 <= 4294967295; v173 = *(uint64_u *)local_278) {
                if ((uint8_t)((int8_t (*)(FD_ANYARGS))sub_140006180)((void *)a1 + 136, 1, local_278, 0)   != 0) goto L_b17;
            }
            v174 = atomic_cas64((uint64_t)&a1->f0x88_64, (uint64_t)v173, (uint64_t)(v173 + -4294967296));
            v175 = v173 == v174;
            v173 = v175 ? v173 : v174;
        } while (*(uint64_u *)local_278 != (uint64_t)v173);
    L_b17:
        v1 = v2;
    }
}
