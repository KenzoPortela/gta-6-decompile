#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_14101ceb0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/scene/scene_1400044d0.h"
#include "americas/src/sub_story/game/renderer/renderer_14002fb50.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/scene/scene_140070400.h"
#include "americas/src/sub_story/game/physics/physics_140341340.h"
#include "americas/src/sub_story/game/scene/scene_1406e55d0.h"
#include "americas/src/sub_story/game/script/script_14088dcf0.h"
#include "americas/src/sub_story/game/renderer/renderer_14089fde0.h"
#include "americas/src/sub_story/game/camera/camera_140b29440.h"
#include "americas/src/sub_story/game/peds/peds_140be3690.h"
#include "americas/src/sub_story/game/system/system_142105720.h"
#include "americas/src/sub_story/game/renderer/renderer_14320a1d0.h"
#include "americas/src/sub_story/game/camera/camera_14320aa10.h"
#include "americas/src/sub_story/game/audio/audio_14461b510.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/peds/peds_144e2c5b0.h"
#include "americas/src/sub_story/game/peds/peds_144e404f0.h"
#include "americas/src/sub_story/game/scene/scene_144e634f0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/task/ai_144ead3c0.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"
#include "americas/src/sub_story/game/peds/peds_144edc710.h"
#include "americas/src/sub_story/game/peds/peds_144edcc50.h"
#include "americas/src/sub_story/game/peds/peds_144f3e760.h"
#include "americas/src/sub_story/game/audio/audio_144f874e0.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/streaming/streaming_144fc6390.h"
#include "americas/src/sub_story/game/renderer/renderer_1450021b0.h"
#include "americas/src/sub_story/game/camera/camera_14501bc50.h"
#include "americas/src/sub_story/game/camera/camera_14501bc80.h"
#include "americas/src/sub_story/game/camera/camera_14501bda0.h"
#include "americas/src/sub_story/game/peds/peds_145033df0.h"
#include "americas/src/sub_story/game/camera/camera_1450718b0.h"
#include "americas/src/sub_story/game/system/system_1450976b0.h"
#include "americas/src/sub_story/game/stats/stats_1450a1260.h"
#include "americas/src/sub_story/game/task/ai_1450bb4a0.h"
#include "americas/src/sub_story/game/network/network_145126410.h"
#include "americas/src/sub_story/game/task/ai_1451e8a50.h"
#include "americas/src/sub_story/game/scene/scene_14537e520.h"
#include "americas/src/sub_story/game/peds/peds_1453ede80.h"
#include "americas/src/sub_story/game/peds/peds_145404590.h"
#include "americas/src/sub_story/game/peds/peds_1454045f0.h"
#include "americas/src/sub_story/game/physics/physics_145454e50.h"
#include "americas/src/sub_story/game/control/control_14548c060.h"

struct s_14320a1d0_0 *sub_14101ceb0(struct class_1466503a0 *a1, struct s_14320a1d0_0 *a2, void *a3, uint128_t a4)
{
    uint128_t xmm12;
    struct s_14101ceb0_32 *v1;
    uint32_t v2, v19, v22, v25, v30, v33, v36, v42, v55, v56, v57, v59, v61, v62, v63, v85, v86, v90,
        v92, v111;
    struct s_14101ceb0_33 *v3;
    struct s_14101ceb0_34 *v4;
    uint128_t v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v23, v31, v34, v37, v43, v44,
        v45, v46, v47, v50, v51, v54, v60, v65, v66, v67, v68, v69, v70, v71, v72, v73, v74, v75, v76,
        v77, v78, v79, v80, v81, v82, v83, v84, v91, v93, v94, v95, v98, v99, v100, v101, v102, v103,
        v104, v105, v106, v107, v108, v109, v110;
    uint64_t v18, v28, v39, v87, v112;
    float v20, v38, v48, v49, v52, v64;
    bool v21;
    struct s_14101ceb0_35 *v24;
    struct s_14101ceb0_37 *v26;
    int32_t v27;
    struct s_14101ceb0_39 *v29;
    struct s_14101ceb0_40 *v32;
    struct s_14101ceb0_41 *v35;
    struct s_14101ceb0_42 *v40;
    uint8_t v41, v88, v96;
    struct s_144e2d5a0_0 *v53;
    struct s_14101ceb0_43 *v58;
    struct s_14101ceb0_45 *v89;
    void *v97;
    uint8_t local_1b8[16];
    uint8_t local_1a8[16];
    uint128_t local_198;
    uint128_t local_188;
    uint128_t local_178;
    uint128_t local_168;
    uint128_t local_158;
    uint128_t local_148;
    uint128_t local_138;
    uint128_t local_128;
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;
    uint128_t local_e8;
    uint8_t local_d8[16];

    v1 = (struct s_14101ceb0_32 *)a1->f0x10_64;
    v2 = v1->f0x9c_32;
    v3 = (struct s_14101ceb0_33 *)sub_144d9f7c0(v2);
    v4 = (struct s_14101ceb0_34 *)sub_144e63d10(v2);
    sub_145404590(v2, local_d8);
    v5 = *(uint32_u *)local_d8;
    v6 = *(uint32_u *)&local_d8[4];
    v7 = *(uint128_t *)local_d8;
    v8 = v_fmuladd32x4(v_shuffle32x4(v6, v6, 0, 0, 0, 0), *(uint128_u *)(a3 + 16), v_fmul32x4(v_shuffle32x4(v5, v5, 0, 0, 0, 0), *(uint128_u *)a3));
    *(uint128_t *)a2 = v8;
    if (((v4->f0x220_32 & 0x1000) | (v4->f0x234_32 & 0x10000000)) != 0) {
        v8 = v_fmuladd32x4(v_shuffle32x4(v7, v7, 2, 2, 6, 6), *(uint128_u *)(a3 + 32), v8);
        *(uint128_t *)a2 = v8;
    }
    v9 = *(uint128_t *)((void *)v4 + 1584);
    v10 = (uint32_t)a4;
    v11 = v_shuffle32x4(v10, v10, 0, 0, 0, 0);
    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v9, 0)) & 7) != 0) {
        if ((v4->f0xb79_8 & 8) != 0) {
            if (sub_1450021b0(v4->f0x688_64) != 0) {
                v9 = v_fsub32x4(v9, *(uint128_u *)((void *)v4 + 2112));
            }
        }
        v12 = v_shuffle32x4(v_fmul32x4(v9, v9), 0, 0, 1, 2, 7);
        v13 = v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7));
        v14 = v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7));
        if ((v_fcmp_uge32x4(u128(0x2edbe6ff2edbe6ff, 0x2edbe6ff2edbe6ff), v14) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
            v15 = rsqrtps(v14);
            local_128 = v8;
            v16 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v14) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v15, v15), v14), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v15, v15), v14);
            v17 = rcpps(v16);
            local_148 = v_fmul32x4(v11, v16);
            local_138 = v_fmul32x4(v9, v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v16, v17, u128(0xbf800000bf800000, 0xbf800000bf800000))), v17, v17));
            sub_14461bcb0(a2, &local_128, &local_138, &local_148);
        }
    }
    v18 = sub_1450976b0(v1, 0, 1);
    v19 = v1->f0x9c_32;
    if ((uint8_t)sub_144e238f0(v19) != 0) {
        if ((uint8_t)sub_14537e520(v3->f0x6e68_64) == 0) {
            v20 = a1->f0x1e0_f32;
            v21 = f32_unordered(v20, 3.4028235e38f);
            if (f32_lessgreater(v20, 3.4028235e38f) || v21) {
                v22 = v19;
                v23 = (uint128_t)as_u32(v20);
            } else {
                v24 = (struct s_14101ceb0_35 *)sub_144edcb10(v3);
                v25 = v24->f0x10_32;
                local_158 = *(uint128_t *)v24;
                ((__regs_t (*)(FD_ANYARGS))sub_144edcc50)(&local_158, v25, 1,   &v23);
                a1->f0x1e0_32 = v23;
                v22 = v1->f0x9c_32;
            }
            if ((uint8_t)v18 != 0) {
                if ((*(uint8_t *)(sub_144fa1860(v22) + 3680) & 1) == 0) {
                    if ((uint8_t)sub_145126e40((void *)v3 + 8144) != 0) {
                        v26 = (struct s_14101ceb0_37 *)sub_144da10f0(v22);
                        if ((v26->f0x3c2_8 & 1) != 0) {
                            v27 = v26->f0x3b8_32;
                            if (v27 >= 1) {
                                v28 = 0;
                                for (;;) {
                                    if ((uint32_t)*(uint16_u *)((void *)v26 + (v28 << 2) + 850) << 16 == 0x100000) break;
                                    v28 = v28 + 1;
                                    if ((uint64_t)v27 == v28) goto L_b17;
                                }
                                if (sub_144f3ea40(v26->f0x650_64, 16) != 0) goto L_b18;
                            }
                        }
                    L_b17:
                        if ((int8_t)v4->f0x224_8 > -1) goto L_b26;
                    L_b18:
                        if (*(int64_u *)(sub_144fa1860(v22) + 3672) >= 0) {
                            v29 = (struct s_14101ceb0_39 *)sub_145033e90(v3);
                            v30 = v29->f0x10_32;
                            local_168 = *(uint128_t *)v29;
                            ((__regs_t (*)(FD_ANYARGS))sub_144edcc50)(&local_168, v30, 1,   &v31);
                            if ((uint8_t)sub_1450a1410(v3) != 0) {
                                v32 = (struct s_14101ceb0_40 *)sub_144edcb20(v3);
                                v33 = v32->f0x10_32;
                                local_178 = *(uint128_t *)v32;
                                ((__regs_t (*)(FD_ANYARGS))sub_144edcc50)(&local_178, v33, 1,   &v34);
                                v35 = (struct s_14101ceb0_41 *)sub_144ecfea0(v3);
                                v36 = v35->f0x10_32;
                                local_188 = *(uint128_t *)v35;
                                ((__regs_t (*)(FD_ANYARGS))sub_144edcc50)(&local_188, v36, 1,   &v37);
                                v38 = as_f32((uint32_t)v37) + as_f32((uint32_t)v34);
                                v31 = v_select32x4(insert128(v37, (uint32_t)-(int32_t)(v38 <= 3.1415927f), 0, 32), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v38 + 3.1415927f), insert128(v37, as_u32(v38), 0, 32), insert128(v37, as_u32(v38 + 6.2831855f), 0, 32)), insert128(v37, as_u32(v38 + -6.2831855f), 0, 32));
                            }
                            v39 = sub_14548c060(v1);
                            if ((uint8_t)v39 != 0 || (v4->f0x224_32 & 0x80) != 0) {
                                v40 = (struct s_14101ceb0_42 *)sub_1450718b0(v1, 1);
                                if (v40 == NULL) {
                                    v41 = 0;
                                } else {
                                    sub_14501bda0(v40->f0x308_64, v40->f0x2a45_8, local_1b8, v40->f0x2b58_16, v40->f0x2b5a_8);
                                    v42 = *(uint32_u *)&g_14a9b3f50;
                                    v43 = sub_14501bc80(sub_14501bc50(*(uint64_u *)local_1b8), v42) ^ u128(0x8000000080000000, 0x8000000080000000);
                                    sub_14501bda0(v40->f0x308_64, v40->f0x2a45_8, local_1a8, v40->f0x2b54_16, v40->f0x2b56_8);
                                    v44 = sub_14501bc80(sub_14501bc50(*(uint64_u *)local_1a8), v42);
                                    v45 = v_shuffle32x4(v_shuffle32x4(v44, v43, 0, 4, 1, 5), v44, 0, 1, -1, 4);
                                    v46 = v_shuffle32x4(v_fmul32x4(v45, v45), 0, 0, 1, 2, 7);
                                    v47 = v_fadd32x4(v_shuffle32x4(v46, v46, 0, 2, 4, 6), v_shuffle32x4(v46, v46, 1, 3, 5, 7));
                                    v48 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v47, v47, 0, 2, 4, 6), v_shuffle32x4(v47, v47, 1, 3, 5, 7)));
                                    v49 = as_f32(rsqrtss(as_u32(v48)));
                                    if (!(as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v48) & as_u32(f32_fma(f32_fma(v49 * v49 * v48, -0.5f, 0.5f), v49, v49) * v48)) > 0.01f)) {
                                        v41 = 0;
                                    } else {
                                        ((void (*)(FD_ANYARGS))sub_140be3690)(  &v50);
                                        v51 = atan2f(v44 ^ u128(0x8000000080000000, 0x8000000080000000), v43);
                                        v52 = as_f32((uint32_t)v51) + as_f32((uint32_t)v50);
                                        v41 = (uint8_t)v39 ^ 1;
                                        v31 = v_select32x4(insert128(v51, (uint32_t)-(int32_t)(v52 <= 3.1415927f), 0, 32), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v52 + 3.1415927f), insert128(v51, as_u32(v52), 0, 32), insert128(v51, as_u32(v52 + 6.2831855f), 0, 32)), insert128(v51, as_u32(v52 + -6.2831855f), 0, 32));
                                    }
                                }
                            } else {
                                v41 = 0;
                            }
                            v53 = (struct s_144e2d5a0_0 *)sub_144edcaf0(v3);
                            v54 = sub_144e2d5a0(v53, v3->f0x8_64 & 0xfffffffffffffff0, local_1b8, 0, 0);
                            v55 = *(uint32_u *)&g_14abbef40;
                            if (v41 != 0 || as_f32((uint32_t)v54) > 0.01f) {
                                v56 = v55 - a1->f0x1e8_32;
                                if (v56 > 999) {
                                    v57 = (uint32_t)sub_145454e50(a1->f0x1e0_32, v31, insert128(a4, as_u32(as_f32((uint32_t)a4) * 200.0f), 0, 32));
                                } else {
                                    v57 = (uint32_t)sub_1453ede80(a1->f0x1e0_32, v31, insert128(xmm12, as_u32((float)(int32_t)v56 * 0.001f), 0, 32));
                                }
                                a1->f0x1e0_32 = v57;
                            }
                            *(uint128_t *)a2 = 0;
                            a1->f0x1e4_32 = v55;
                            goto L_b32;
                        }
                    }
                }
            }
        L_b26:
            v58 = (struct s_14101ceb0_43 *)sub_144ecfea0(v3);
            v59 = v58->f0x10_32;
            local_198 = *(uint128_t *)v58;
            ((__regs_t (*)(FD_ANYARGS))sub_144edcc50)(&local_198, v59, 1,   &v60);
            if (*(int8_t *)(sub_144fa1860(v22) + 3672) < 0) {
                v61 = *(uint32_u *)&g_14abbef40;
                v62 = v61 - a1->f0x1e4_32;
                if (v62 > 99) {
                    a1->f0x1e0_32 = v60;
                    v63 = v61;
                    a1->f0x1e8_32 = v63;
                } else {
                    v64 = as_f32((uint32_t)sub_1453ede80(v23, v60, insert128(__clobbered_xmm4, as_u32((float)(int32_t)v62 * 0.01f), 0, 32)));
                    a1->f0x1e0_f32 = v64;
                    v65 = *(uint128_t *)a2;
                    v66 = v_shuffle32x4(v_fmul32x4(v65, v65), 0, 0, 1, 2, 7);
                    v67 = v_fadd32x4(v_shuffle32x4(v66, v66, 0, 2, 4, 6), v_shuffle32x4(v66, v66, 1, 3, 5, 7));
                    v68 = v_fadd32x4(v_shuffle32x4(v67, v67, 0, 2, 4, 6), v_shuffle32x4(v67, v67, 1, 3, 5, 7));
                    v69 = rsqrtps(v68);
                    v70 = (uint32_t)v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v68) & (uint32_t)v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v69, v69), v68), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v69, v69), v68);
                    v71 = (uint128_t)as_u32(v64 * 0.63661975f);
                    v72 = v_shuffle32x4(v71, v71, 0, 0, 0, 0);
                    v73 = (v72 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000);
                    v74 = v_ftosi_rtz32x4(v_fadd32x4(v72, v73));
                    v75 = v_sitof32x4(v74);
                    v76 = v_fmuladd32x4(v75, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v75, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4((uint128_t)as_u32(v64), (uint128_t)as_u32(v64), 0, 0, 0, 0)));
                    v77 = v_fmul32x4(v76, v76);
                    v78 = v_fmuladd32x4(v_fmul32x4(v77, v76), v_fmuladd32x4(v77, v_fmuladd32x4(v77, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v76);
                    v79 = v74 & u128(0x100000001, 0x100000001);
                    v80 = v_fmuladd32x4(v77, v_fmuladd32x4(v77, v_fmuladd32x4(v77, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
                    v81 = v_select32x4(v_eq32x4(v79, 0), v78, v80);
                    v82 = v_select32x4(v_sub32x4(0, v79), v78, v80);
                    v83 = v_select32x4(v_eq32x4(v74 & u128(0x200000002, 0x200000002), 0), v81, v81 ^ u128(0x8000000080000000, 0x8000000080000000));
                    v84 = v_select32x4(v_eq32x4(v_sub32x4(v74, v_eq32x4(v73, v73)) & u128(0x200000002, 0x200000002), 0), v82, v82 ^ u128(0x8000000080000000, 0x8000000080000000));
                    *(uint128_t *)a2 = v_fmuladd32x4(v_shuffle32x4(v_shuffle32x4(0, v83 ^ u128(0x8000000080000000, 0x8000000080000000), 4, 1, 2, 3), v84, 0, 4, 1, 5), v_shuffle32x4(v70, v70, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v_shuffle32x4(0, v84, 4, 1, 2, 3), v83, 0, 4, 1, 5), 0));
                    v85 = v61;
                    a1->f0x1e8_32 = v85;
                }
            } else {
                a1->f0x1e0_32 = v60;
                v86 = *(uint32_u *)&g_14abbef40;
                a1->f0x1e8_32 = v86;
            }
        }
    }
L_b32:
    *(uint128_t *)a2 = v_fadd32x4(*(uint128_t *)a2, *(uint128_u *)((void *)v4 + 2096));
    v87 = sub_144f874e0(v1->f0x9c_32);
    v88 = (uint8_t)sub_144ead8e0(v1, 0);
    if (((uint8_t)v87 | v88) == 1) {
        v4->f0x221_8 = v4->f0x221_8 | 1;
        if (v88 == 0) {
            v4->f0x226_8 = v4->f0x226_8 | 1;
            local_e8 = *(uint128_t *)a2;
            sub_14088e740(a2, v1, &local_e8, a4);
        } else {
            sub_14320a1d0(a2, v1, a4);
            sub_14320ac80(v1, a4);
        }
    }
    if ((v4->f0xb79_8 & 8) != 0) {
        v89 = (struct s_14101ceb0_45 *)sub_1450021b0(v4->f0x688_64);
        if (v89 != NULL) goto L_b41;
    }
    if ((*(uint8_t *)(sub_144fa1860(v1->f0x9c_32) + 3672) & 8) != 0) {
        v89 = (struct s_14101ceb0_45 *)sub_1451e8a50(v4->f0x8_64, 0);
    } else {
        v89 = NULL;
    }
L_b41:
    v90 = v1->f0x9c_32;
    if (((uint8_t)sub_144e238f0(v90) != 0 && (v3->f0x1d14_8 != 0 || (v3->f0x1708_8 & 2) != 0)) || (v3->f0x16f_8 & 4) != 0) {
        if ((*(uint8_t *)(sub_144fa1860(v90) + 3648) & 0x20) == 0) {
            v91 = *(uint128_t *)((void *)v4 + 1696);
            v92 = v4->f0x234_32;
            if ((!((v92 >> 17) & 1) & (0.6428f > v4->f0x6a8_f32) & ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v91, 0)) & 7) != 0)) != 1) {
                if ((v92 >> 18) & 1) {
                    if ((uint8_t)sub_144fc6390(v4) == 0) {
                        *(uint128_t *)((void *)v3 + 7472) = 0;
                    } else {
                        v93 = *(uint128_t *)a2;
                        v94 = v_shuffle32x4(v_fmul32x4(v93, v91), 0, 0, 1, 2, 7);
                        v95 = v_fadd32x4(v_shuffle32x4(v94, v94, 0, 2, 4, 6), v_shuffle32x4(v94, v94, 1, 3, 5, 7));
                        *(uint128_t *)a2 = v_fmuladd32x4(v_fadd32x4(v_shuffle32x4(v95, v95, 0, 2, 4, 6), v_shuffle32x4(v95, v95, 1, 3, 5, 7)), u128(0x80000000bf800000, 0x8000000080000000), v93);
                        *(uint128_t *)((void *)v3 + 7472) = 0;
                    }
                } else {
                    *(uint128_t *)((void *)v3 + 7472) = 0;
                }
            } else {
                if (v89 != NULL && v89->f0x30_8 == 2) {
                    v96 = v89->f0xfa_8;
                    if ((uint32_t)((uint64_t)v96 - 9) < 6) {
                        *(uint128_t *)((void *)v3 + 7472) = 0;
                        goto L_b57;
                    }
                    if (v96 == 1) {
                        *(uint128_t *)((void *)v3 + 7472) = 0;
                        goto L_b57;
                    }
                }
                v97 = (void *)v3 + 7472;
                if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)v97)) & 7) != 0) {
                    v98 = v_shuffle32x4(0, *(uint128_u *)((void *)v4 + 1632), 4, 5, 2, 7);
                    v99 = v_shuffle32x4(v_fmul32x4(v98, v98), 0, 0, 1, 2, 7);
                    v100 = v_fadd32x4(v_shuffle32x4(v99, v99, 0, 2, 4, 6), v_shuffle32x4(v99, v99, 1, 3, 5, 7));
                    v101 = v_fadd32x4(v_shuffle32x4(v100, v100, 0, 2, 4, 6), v_shuffle32x4(v100, v100, 1, 3, 5, 7));
                    v102 = rsqrtps(v101);
                    v103 = v_fcmp_olt32x4(0, v101) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v102, v102), v101), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v102, v102), v98);
                    sub_1406e5a30((void *)v4 + 1600, local_1b8);
                    v104 = v_shuffle32x4(v_fmul32x4(v103, v_fsub32x4(*(uint128_t *)local_1b8, *(uint128_u *)v97)), 0, 0, 1, 2, 7);
                    v105 = v_fadd32x4(v_shuffle32x4(v104, v104, 0, 2, 4, 6), v_shuffle32x4(v104, v104, 1, 3, 5, 7));
                    if (-0.2f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v105, v105, 0, 2, 4, 6), v_shuffle32x4(v105, v105, 1, 3, 5, 7)))) {
                        v106 = *(uint128_t *)a2;
                        v107 = v_shuffle32x4(v_fmul32x4(v106, v103), 0, 0, 1, 2, 7);
                        v108 = v_fadd32x4(v_shuffle32x4(v107, v107, 0, 2, 4, 6), v_shuffle32x4(v107, v107, 1, 3, 5, 7));
                        v109 = v_fadd32x4(v_shuffle32x4(v108, v108, 0, 2, 4, 6), v_shuffle32x4(v108, v108, 1, 3, 5, 7));
                        if ((v_fcmp_uge32x4(v109, 0) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                            *(uint128_t *)a2 = v_fmuladd32x4(v_fneg32x4(v103), v109, v106);
                        }
                    }
                } else {
                    sub_1406e5a30((void *)v4 + 1600, &local_f8);
                    *(uint128_t *)v97 = local_f8;
                }
            }
        }
    }
L_b57:
    sub_144e40a00(sub_1450bb780(v1->f0x9c_32), local_1b8);
    v110 = v_fsub32x4(*(uint128_t *)a2, *(uint128_u *)local_1b8);
    if (v89 != NULL && v89->f0x30_8 == 2) {
        if ((uint8_t)sub_140b29550(*(uint32_u *)(v89->f0x20_64 + 1028), v89->f0x9c_32, 0xffffffff00000000) != 0) {
            v111 = v1->f0x9c_32;
            if (*(int8_t *)(sub_144fa1860(v111) + 3672) >= 0) {
                if (((v4->f0x220_32 & 0x1000) | (v4->f0x234_32 & 0x10000000)) == 0) {
                    v110 = v_shuffle32x4(v110, 0, 0, 1, 6, 3);
                }
                v112 = v111;
                goto L_b65;
            }
        }
    }
    local_108 = v11;
    local_118 = v110;
    sub_142105720(local_1a8, v1, &local_118, &local_108, v89);
    v110 = *(uint128_t *)local_1a8;
    v112 = v1->f0x9c_32;
L_b65:
    *(uint128_t *)a2 = v_fadd32x4(v110, *(uint128_u *)local_1b8);
    sub_1454045f0(v1, sub_144e6e9f0(sub_144e6ea40(v112)), a2);
    return a2;
}
