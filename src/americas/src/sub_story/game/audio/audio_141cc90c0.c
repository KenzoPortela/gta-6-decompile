#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_141cc90c0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/stats/stats_140007d30.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/audio/audio_1400746e0.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/streaming/streaming_140462760.h"
#include "americas/src/sub_story/game/network/network_140686620.h"
#include "americas/src/sub_story/game/scene/scene_1409823d0.h"
#include "americas/src/sub_story/game/frontend/frontend_140c81290.h"
#include "americas/src/sub_story/game/renderer/renderer_1410bf760.h"
#include "americas/src/sub_story/game/renderer/renderer_1411254c0.h"
#include "americas/src/sub_story/game/camera/camera_142fc37b0.h"
#include "americas/src/sub_story/game/audio/audio_1430a94d0.h"
#include "americas/src/sub_story/game/audio/audio_1430a9ae0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/scene/scene_144dd0bd0.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/renderer/renderer_144fbbe70.h"
#include "americas/src/sub_story/game/task/ai_145310bd0.h"
#include "americas/src/sub_story/game/task/ai_145311e80.h"
#include "americas/src/sub_story/game/renderer/renderer_145a1a130.h"

void sub_141cc90c0(void *a1, struct s_1411254c0_0 *a2, struct s_141cc90c0_2 *a3, uint8_t a4)
{
    uint32_t v1, v3, v6, v16, v40, v43, v44, v45, v46, v50;
    uint16_t v2, v14, v53;
    struct s_141cc90c0_34 *v4;
    struct s_141cc90c0_35 *v5;
    v256_t v7;
    void *v8, *v9, *v10, *v47, *v48, *v51;
    uint128_t v11, v12, v13, v18, v19, v20, v22, v23, v25, v27, v29, v30, v31, v54, v55, v56, v58, v59,
        v60, v61, v62, v63, v64, v65, v66, v67, v68, v69, v70, v71, v72, v73, v74, v75, v76, v77, v78,
        v79, v80, v81, v82, v83, v84, v85, v86, v87, v88, v90, v91;
    struct s_141cc90c0_36 *v15;
    struct s_141cc90c0_37 *v17;
    uint64_t v21, v24, v32, v33, v34, v35, v36, v37, v38, v39, v41, v89;
    uint8_t v26, v52;
    float v28;
    struct s_141cc90c0_32 *v42;
    struct s_1400746e0_0 *v49;
    struct s_141cc90c0_33 *v57;
    uint128_t local_260;
    uint8_t local_249;
    uint8_t local_248[32];
    uint128_t local_228;
    uint8_t local_218[64];
    uint8_t local_1d8[16];
    uint128_t local_1c8;
    uint128_t local_1b8;
    uint128_t local_1a8;
    uint128_t local_198;
    uint128_t local_188;
    uint128_t local_178;
    uint128_t local_168;
    uint128_t local_158;
    uint128_t local_148;
    uint128_t local_138;
    uint128_t local_128;
    uint8_t local_118[16];
    uint128_t local_108;
    uint128_t local_f8;
    uint128_t local_e8;
    uint8_t local_d8[16];
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;

    v1 = a3->f0x74_32;
    v2 = a3->f0x0_16;
    if ((!((v2 >> 11) & 1) & (v1 != -1)) == 1) {
        sub_142fc8530(a1, a2, a3->f0x38_32, v1); return;
    }
    if ((v2 >> 8) & 1) {
        v3 = a3->f0x38_32;
        v4 = (struct s_141cc90c0_34 *)sub_144dd0bd0(v3);
        if (v4 != NULL && v4->f0x30_8 == 4) {
            v5 = (struct s_141cc90c0_35 *)sub_144dd0bd0(v3);
            if (v5 != NULL) {
                v6 = v5->f0x9c_32;
                if ((uint8_t)sub_1430a9bb0(v6) != 0) {
                    sub_142fc8900(a1, a2, v6); return;
                }
            }
        }
    }
    v7 = *(v256_u *)((void *)a2 + 64);
    v8 = (void *)a3 + 16;
    v9 = a1 + 16;
    *(v256_u *)v9 = *(v256_u *)((void *)a2 + 80);
    *(v256_u *)a1 = v7;
    v10 = (void *)a2 + 112;
    v11 = *(uint128_t *)v10;
    if ((uint8_t)sub_145311e80(v8) == 0) {
        v12 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v11, v11, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v13 = v_fmuladd32x4(v_shuffle64x2(v12, v12, 1, 3), 0x4200000042000000, v11);
    } else {
        sub_144fa06a0(v8, local_218);
        v13 = *(uint128_t *)local_218;
        v14 = a3->f0x0_32;
        if (!((v14 >> 9) & 1)) {
            if (!((v14 >> 10) & 1)) goto L_141cc9194;
            v15 = (struct s_141cc90c0_36 *)sub_144dd0bd0(a3->f0x38_32);
            if (v15 == NULL) goto L_141cc9194;
            v16 = v15->f0x9c_32;
            if ((uint8_t)sub_1430a9bb0(v16) == 0) goto L_141cc9194;
            v17 = (struct s_141cc90c0_37 *)sub_144fbbe70(v16);
            if (v17 == NULL) goto L_141cc9194;
            sub_145310bd0(v17, local_218);
            local_128 = *(uint128_t *)v10;
            sub_144dc3790(&local_128, &local_a8);
            v18 = local_a8;
            v19 = *(uint128_t *)&local_218[16];
            v20 = *(uint128_t *)&local_218[48];
            local_148 = v19;
            local_138 = v18;
            local_158 = v20;
            v21 = sub_140c84c60(&local_138, &local_148, &local_158);
            sub_1409823d0(v17, &local_b8);
            v22 = local_b8;
            local_178 = v19;
            local_168 = v22;
            local_188 = v20;
            if ((uint8_t)v21 == (uint8_t)sub_140c84c60(&local_168, &local_178, &local_188)) {
                ((void (*)(FD_ANYARGS))sub_1411254c0)(a2,   &v23);
                v24 = sub_1430a94d0(a2, v17);
                v25 = *(uint128_t *)v10;
                local_249 = v24;
                local_198 = v25;
                sub_144dc3790(&local_198, &local_228);
                local_1a8 = v25;
                sub_144dc3790(&local_1a8, local_d8);
                v26 = (v17->f0x96_8 & 0x40) >> 6;
                sub_140686e30(v17->f0x8_64, local_248);
                v27 = *(uint128_t *)local_248;
                local_1c8 = *(uint128_t *)&local_248[16];
                local_1b8 = v27;
                local_260 = 0;
                sub_140c84a80(&local_c8, local_218, &local_1b8, &local_1c8, v26, local_d8, 0, 1, 0, __unset(stack_50), __unset(stack_58));
                v28 = as_f32((uint32_t)v23) + 0.05f;
                v29 = v_fsub32x4(local_c8, local_228);
                v30 = v_fmul32x4(v29, v29);
                if (!(v28 * v28 > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v30, v30, 0, 2, 4, 6), v_shuffle32x4(v30, v30, 1, 3, 5, 7))))) {
                    if (local_249 == 0) {
                        v31 = *(uint128_t *)v10;
                        v32 = (uint64_t)local_1d8;
                        v33 = (uint64_t)local_248;
                        goto L_b31;
                    }
                    v34 = (uint64_t)local_248;
                    v35 = v15->f0x9c_32;
                    v36 = (__clobbered_r9 & 0xffffffffffffff00) | 1;
                    sub_142fc8d20(v34, a2, v35, v36);
                    v13 = *(uint128_t *)v34;
                    goto L_b16;
                }
                if (local_249 == 0) goto L_b16;
                v37 = (uint64_t)local_248;
                v38 = v15->f0x9c_32;
                v39 = 0;
            } else {
                v37 = (uint64_t)local_248;
                v38 = v15->f0x9c_32;
                v39 = 0;
            }
            sub_142fc8d20(v37, a2, v38, v39);
            v13 = *(uint128_t *)v37;
            goto L_b16;
        }
        v15 = (struct s_141cc90c0_36 *)sub_144dd0bd0(a3->f0x38_32);
        if (v15 != NULL) {
            if ((uint8_t)sub_1430a9bb0(v15->f0x9c_32) == 0) goto L_141cc9194;
            v31 = *(uint128_t *)v10;
            v32 = (uint64_t)local_118;
            v33 = (uint64_t)local_218;
        L_b31:
            *(uint128_t *)v32 = v31;
            sub_142fc8b10(v33, v32, v15);
            v13 = *(uint128_t *)v33;
            goto L_b16;
        }
    L_141cc9194:
        if (a3->f0x50_32 != 0) {
            v40 = a3->f0x38_32;
            v41 = (uint64_t)v40 & 0x1ffff;
            if (v41 != 0x1ffff) {
                v42 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v40 >> 17) & 0x1f) << 3));
                if (v42 != NULL) {
                    v43 = *(uint32_u *)(v42->f0x28_64 + (v41 << 2));
                    v44 = (v43 >> 17) & 0x3ff;
                    if (v44 == v40 >> 22) {
                        v45 = v42->f0x30_32;
                        v46 = v43 & v45;
                        if (v46 == v45) {
                            v47 = (void *)v42->f0x0_64;
                            if (v47 != NULL) {
                                v48 = v47 + (uint32_t)v41 * v42->f0x8_32;
                                if (((uint8_t (*)(FD_ANYARGS))VCALL(v48, 81))(v48, v45, v46, v44)   != 0) {
                                    *(uint32_u *)local_248 = 0xffffffff;
                                    v49 = (struct s_1400746e0_0 *)VCALL(v48, 21)(v48);
                                    if (v49 != NULL) {
                                        if ((uint8_t)sub_1400746e0(v49, a3->f0x50_32, local_248) != 0) {
                                            v50 = *(uint32_u *)local_248;
                                            if (v50 != -1) {
                                                *(v256_u *)local_218 = v256(0, 0, 0, 0);
                                                *(v256_u *)&local_218[32] = v256(0, 0, 0, 0);
                                                *(uint32_u *)local_218 = 0x3f800000;
                                                *(uint32_u *)&local_218[20] = 0x3f800000;
                                                *(uint32_u *)&local_218[40] = 0x3f800000;
                                                VCALL(v48, 29)(v48, v50, local_218);
                                                v13 = *(uint128_t *)&local_218[48];
                                            }
                                        }
                                    }
                                }
                            }
                        }
                    }
                }
            }
        }
    }
L_b16:
    v51 = a1 + 48;
    *(uint128_t *)v51 = v13;
    v52 = a4 ^ 1;
    v53 = a3->f0x0_16;
    if (((uint8_t)(((uint32_t)v53 >> 12) & 1) | v52) == 0) {
        local_e8 = v13;
        sub_145a1a130(local_218, a2, a3, &local_e8);
        v54 = *(uint128_t *)&local_218[16];
        v55 = *(uint128_t *)&local_218[32];
        *(uint128_t *)a1 = *(uint128_t *)local_218;
        *(uint128_t *)v9 = v54;
        *(uint128_t *)(a1 + 32) = v55;
    }
    v56 = *(uint128_t *)((void *)a3 + 96);
    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v56, 0)) & 7) != 0) {
        if ((a3->f0x1_8 & 0x20) != 0) {
            v57 = (struct s_141cc90c0_33 *)sub_144dd0bd0(a3->f0x38_32);
            if (v57 == NULL) {
                v58 = v13;
            } else {
                v59 = *(uint128_t *)&v57->f0x40_32;
                v60 = *(uint128_t *)((void *)v57 + 80);
                v61 = *(uint128_t *)((void *)v57 + 96);
                v62 = v_shuffle32x4(v61, v_shuffle32x4(v59, v60, 0, 5, 2, 3), 4, 5, 2, 3);
                v63 = v_fadd32x4(v_shuffle32x4(v62, v62, 2, 0, 5, 6), v_shuffle32x4(v62, v62, 1, 2, 4, 5));
                v64 = v_fadd32x4(v63, v_shuffle32x4(v62, v62, 0, 1, 6, 4));
                v65 = v_fadd32x4(v_shuffle32x4(v_fsub32x4(v62, v63), v64, 0, 1, 2, 7), u128(0x3f8000003f800000, 0x3f8000003f800000));
                v66 = rsqrtps(v65);
                v67 = v_shuffle32x4(v_shuffle32x4(v60, v61, 4, 5, 2, 3), v59, 2, 0, 5, 4);
                v68 = v_shuffle32x4(v_shuffle32x4(v59, v60, 4, 5, 2, 3), v61, 0, 5, 2, 3);
                v69 = v_shuffle32x4(v68, v68, 1, 2, 4, 4);
                v70 = v_fadd32x4(v67, v69);
                v71 = v_fsub32x4(v67, v69);
                v72 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v66, v66), v65), u128(0x3f0000003f000000, 0x3f0000003f000000)), v66, v66), u128(0x3f0000003f000000, 0x3f0000003f000000));
                v73 = v57->f0x68_32;
                v74 = v_shuffle32x4(v73, v73, 0, 0, 0, 0);
                v75 = v_shuffle32x4(v70, v71, 4, 1, 2, 3);
                v76 = v_shuffle32x4(v70, v71, 0, 5, 2, 3);
                v77 = (uint32_t)v72;
                v78 = v57->f0x40_32;
                v79 = v_shuffle32x4(v78, v78, 0, 0, 0, 0);
                v80 = v57->f0x54_32;
                v81 = v_shuffle32x4(v80, v80, 0, 0, 0, 0);
                v82 = (uint32_t)v_fcmp_olt32x4(0, v64);
                v83 = v_select32x4(v_shuffle32x4(v82, v82, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v72, v72, 3, 3, 7, 7), v_shuffle32x4(v71, v65, 0, 1, 2, 7)), v_select32x4(v_fcmp_olt32x4(v79, v74) & v_fcmp_olt32x4(v81, v74), v_fmul32x4(v_shuffle32x4(v72, v72, 2, 2, 6, 6), v_shuffle32x4(v_shuffle32x4(v70, v71, 1, 0, 6, 6), v65, 0, 1, 6, 3)), v_select32x4(v_fcmp_olt32x4(v79, v81), v_fmul32x4(v_shuffle32x4(v_shuffle64x2(v76, v76, 1, 2), v65, 0, 5, 2, 3), v_shuffle32x4(v72, v72, 1, 1, 5, 5)), v_fmul32x4(v_shuffle32x4(v77, v77, 0, 0, 0, 0), v_shuffle32x4(v_shuffle32x4(v75, v75, 0, 2, 5, 4), v65, 4, 1, 2, 3)))));
                v84 = v_shuffle32x4(v83, v83, 1, 2, 4, 7);
                v85 = v_fneg32x4(v_shuffle32x4(v83, v83, 2, 0, 5, 7));
                v86 = v_fmuladd32x4(v85, v_shuffle32x4(v56, v56, 1, 2, 4, 7), v_fmul32x4(v84, v_shuffle32x4(v56, v56, 2, 0, 5, 7)));
                v87 = v_fadd32x4(v86, v86);
                v58 = v_fadd32x4(v_fmuladd32x4(v87, v_shuffle32x4(v83, v83, 3, 3, 7, 7), v_fadd32x4(v13, v56)), v_fmuladd32x4(v85, v_shuffle32x4(v87, v87, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v87, v87, 2, 0, 5, 7), v84)));
                *(uint128_t *)v51 = v58;
            }
        } else {
            v88 = (uint32_t)v56;
            v58 = v_fmuladd32x4(v_shuffle32x4(v56, v56, 2, 2, 6, 6), *(uint128_u *)(a1 + 32), v_fmuladd32x4(v_shuffle32x4(v56, v56, 1, 1, 5, 5), *(uint128_u *)v9, v_fmuladd32x4(v_shuffle32x4(v88, v88, 0, 0, 0, 0), *(uint128_u *)a1, v13)));
            *(uint128_t *)v51 = v58;
        }
    } else {
        v58 = v13;
    }
    if ((!((v53 >> 12) & 1) | v52) != 0) {
        return;
    }
    if ((a3->f0x1_8 & 0x10) != 0) {
        local_f8 = v58;
        v89 = (uint64_t)&local_f8;
    } else {
        local_108 = v13;
        v89 = (uint64_t)&local_108;
    }
    sub_145a1a130(local_218, a2, a3, v89);
    v90 = *(uint128_t *)&local_218[16];
    v91 = *(uint128_t *)&local_218[32];
    *(uint128_t *)a1 = *(uint128_t *)local_218;
    *(uint128_t *)v9 = v90;
    *(uint128_t *)(a1 + 32) = v91;
    return;
}
