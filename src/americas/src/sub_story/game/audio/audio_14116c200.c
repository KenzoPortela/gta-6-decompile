#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_14116c200.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/peds/peds_140264ac0.h"
#include "americas/src/sub_story/game/peds/peds_1404b8f10.h"
#include "americas/src/sub_story/game/physics/physics_1404ddea0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1405cbca0.h"
#include "americas/src/sub_story/game/peds/peds_1409c7a60.h"
#include "americas/src/sub_story/game/audio/audio_140c3e170.h"
#include "americas/src/sub_story/game/audio/audio_140d83970.h"
#include "americas/src/sub_story/game/stats/stats_140f975c0.h"
#include "americas/src/sub_story/game/renderer/renderer_1410bf760.h"
#include "americas/src/sub_story/game/renderer/renderer_1417773b0.h"
#include "americas/src/sub_story/game/task/ai_141885e90.h"
#include "americas/src/sub_story/game/network/network_14192a9a0.h"
#include "americas/src/sub_story/game/audio/audio_141b8a0a0.h"
#include "americas/src/sub_story/game/audio/audio_141b8a0e0.h"
#include "americas/src/sub_story/game/audio/audio_141cc90c0.h"
#include "americas/src/sub_story/game/streaming/streaming_142fec420.h"
#include "americas/src/sub_story/game/audio/audio_1440c8c70.h"
#include "americas/src/sub_story/game/audio/audio_1440c8cc0.h"
#include "americas/src/sub_story/game/audio/audio_1440c8cd0.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/task/ai_144dc06d0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/system/system_144de6230.h"
#include "americas/src/sub_story/game/peds/peds_144e2c5b0.h"
#include "americas/src/sub_story/game/scene/scene_144e634f0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/peds/peds_144e72170.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"
#include "americas/src/sub_story/game/peds/peds_144edc710.h"
#include "americas/src/sub_story/game/peds/peds_144edcc50.h"
#include "americas/src/sub_story/game/animation/animation_144f662d0.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/streaming/streaming_144fb81a0.h"
#include "americas/src/sub_story/game/streaming/streaming_144fb8210.h"
#include "americas/src/sub_story/game/peds/peds_14526a080.h"
#include "americas/src/sub_story/game/task/ai_145311e80.h"
#include "americas/src/sub_story/game/frontend/frontend_145436af0.h"
#include "americas/src/sub_story/game/physics/physics_145454e50.h"

void sub_14116c200(struct s_14116c220_0 *a1)
{
    sub_14116c360(a1);
    sub_14116c220(a1); return;
}

void sub_14116c220(struct s_14116c220_0 *a1)
{
    uint32_t v1, v3;
    uint64_t v2;
    void *v4;
    float v5, v9;
    uint128_t v6, v7;
    struct s_14116c220_32 *v8;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;

    v1 = a1->f0x14_32;
    if ((int16_t)v1 >= 0) {
        return;
    }
    v2 = a1->f0x8_64 & 0xfffffffffffffff0;
    if (v2 != 0) {
        v3 = *(uint32_u *)(v2 + 156);
        if ((uint8_t)sub_144e72540(v3) != 0) {
            if ((uint8_t)sub_1417785d0(a1->f0xc08_32) != 0) {
                v4 = (void *)a1->f0xbb0_64;
                if (v4 != NULL) {
                    local_68 = *(uint128_t *)(v2 + 112);
                    sub_144dc3790(&local_68, &local_48);
                    local_78 = *(uint128_t *)(v4 + 112);
                    sub_144dc3790(&local_78, &local_58);
                    v5 = *(float_u *)&g_1499f74f8;
                    v6 = v_fsub32x4(local_48, local_58);
                    v7 = v_fmul32x4(v6, v6);
                    if (v5 * v5 > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7)))) {
                        v8 = (struct s_14116c220_32 *)sub_144e63d10(v3);
                        if (v8 != NULL) {
                            v8->f0x225_8 = v8->f0x225_8 | 0x10;
                            v9 = as_f32((uint32_t)sub_142ff2260(*(uint8_t *)(v2 + 48) == 3 ? v2 : 0));
                            if (!(v9 >= 0.0f)) {
                                return;
                            }
                            v8->f0x918_f32 = v9;
                            return;
                        }
                    }
                }
            }
        }
    }
    a1->f0x14_32 = v1 & 0xffff7fff;
    if ((a1->f0x28_64 | a1->f0x18_64) != 0) {
        ((fn_t)a1->f0x30_64)((void *)a1 + 24, 47); return;
    }
    return;
}

void sub_14116c360(struct s_14116c360_0 *a1)
{
    uint64_t r12;
    struct s_14116c360_32 *v1;
    uint64_t v2, v4, v14, v28, v86, v109;
    bool v3;
    uint128_t v5, v6, v7, v8, v23, v24, v25, v26, v31, v32, v33, v34, v35, v36, v38, v39, v40, v41, v42,
        v43, v44, v45, v47, v48, v52, v54, v55, v56, v57, v58, v59, v60, v61, v62, v63, v64, v65, v66,
        v67, v68, v69, v70, v71, v72, v73, v74, v75, v76, v77, v78, v79, v80, v81, v82, v83, v89, v90,
        v91, v92, v95, v98, v101, v104, v107, v108, v111, v112, v113, v114, v115, v116, v117, v118, v119,
        v120, v121, v122, v123, v125, v129, v130;
    uint32_t v9, v10, v12, v16, v17, v18, v21, v53, v88;
    void *v11, *v19, *v20, *v27, *v30, *v84, *v85, *v106, *v131;
    uint8_t v13, v37, v51;
    struct s_14116c360_33 *v15;
    struct s_14116c360_34 *v22;
    struct s_140264ac0_0 *v29;
    float v46, v49, v93, v94, v96, v97, v99, v100, v102, v103, v105, v110, v124, v126, v127, v128;
    uint16_t v50;
    struct s_14116c360_35 *v87;
    uint8_t local_188[64];
    uint8_t local_148[16];
    uint128_t local_138;
    uint128_t local_128;
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;
    uint128_t local_e8;

    v1 = (struct s_14116c360_32 *)a1->f0x1100_64;
    if (v1 == NULL) {
        v2 = 0;
        sub_140f98620(a1, v2); return;
    }
    if ((uint8_t)sub_141b8a0a0(v1) == 0) {
        v2 = 0;
        sub_140f98620(a1, v2); return;
    }
    if ((v1->f0x0_8 & 1) != 0) {
        sub_1440c8c70(v1, (void *)a1 + 400);
    }
    v3 = (uint8_t)sub_145311e80((void *)v1 + 16) == 0;
    if (v3) {
        if ((v1->f0x0_8 & 8) == 0) {
            v4 = __clobbered_rdx;
            v2 = (v4 & 0xffffffffffffff00) | 1;
            sub_140f98620(a1, v2); return;
        }
        v5 = *(uint128_t *)((void *)a1 + 4640);
        v6 = *(uint128_t *)((void *)a1 + 4624);
        v7 = *(uint128_t *)((void *)a1 + 4608);
        v8 = *(uint128_t *)((void *)a1 + 4592);
        if ((~(uint8_t)movemask32x4(v_shl32x4(v_fcmp_ole32x4(0, v_fadd32x4(v5, u128(0x358637bd358637bd, 0x358637bd358637bd))) & v_fcmp_ole32x4(u128(0x3f800000, 0x0), v_fadd32x4(v6, u128(0x358637bd358637bd, 0x358637bd358637bd))) & (v_fcmp_ole32x4(v_fadd32x4(v5, u128(0xb58637bdb58637bd, 0xb58637bdb58637bd)), 0) & v_fcmp_ole32x4(v_fadd32x4(v6, u128(0xb58637bdb58637bd, 0xb58637bdb58637bd)), u128(0x3f800000, 0x0))) & (v_fcmp_ole32x4(0x3f80000000000000, v_fadd32x4(v7, u128(0x358637bd358637bd, 0x358637bd358637bd))) & v_fcmp_ole32x4(v_fadd32x4(v7, u128(0xb58637bdb58637bd, 0xb58637bdb58637bd)), 0x3f80000000000000) & v_fcmp_ole32x4(0x3f800000, v_fadd32x4(v8, u128(0x358637bd358637bd, 0x358637bd358637bd)))) & v_fcmp_ole32x4(v_fadd32x4(v8, u128(0xb58637bdb58637bd, 0xb58637bdb58637bd)), 0x3f800000), 31)) & 7) == 0) {
            v4 = __clobbered_rdx;
            v2 = (v4 & 0xffffffffffffff00) | 1;
            sub_140f98620(a1, v2); return;
        }
    }
    v9 = v1->f0x70_32;
    if (v9 == 0) {
        v4 = __clobbered_rdx;
    } else {
        v10 = *(uint32_u *)&g_14abbef40;
        if ((uint32_t)sub_144dc06d0(a1->f0x1108_32, v10) > v9) {
            v2 = 0;
            sub_140f98620(a1, v2); return;
        }
        v4 = v10;
    }
    if ((uint8_t)sub_1440c8cc0() == 0) {
        v2 = (v4 & 0xffffffffffffff00) | 1;
        sub_140f98620(a1, v2); return;
    }
    v11 = (void *)(a1->f0x8_64 & 0xfffffffffffffff0);
    if (v11 == NULL) {
        v2 = (v4 & 0xffffffffffffff00) | 1;
        sub_140f98620(a1, v2); return;
    }
    if (*(uint8_t *)(v11 + 48) != 3) {
        v2 = (v4 & 0xffffffffffffff00) | 1;
        sub_140f98620(a1, v2); return;
    }
    if (!v3) {
        v12 = v1->f0x38_32;
        v13 = 1;
        v14 = (uint64_t)v12 & 0x1ffff;
        if (v14 == 0x1ffff) {
            v4 = v12;
            goto L_b31;
        }
        v15 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v12 >> 17) & 0x1f) << 3));
        if (v15 == NULL) {
            v4 = v12;
            goto L_b31;
        }
        v16 = v12 >> 22;
        v17 = *(uint32_u *)(v15->f0x28_64 + (v14 << 2));
        if (((v17 >> 17) & 0x3ff) != v16) {
            v4 = v16;
            goto L_b31;
        }
        v18 = v15->f0x30_32;
        if ((v17 & v18) != v18) {
            v4 = v18;
            goto L_b31;
        }
        v19 = (void *)v15->f0x0_64;
        if (v19 == NULL) {
            v4 = v18;
            goto L_b31;
        }
        v20 = v19 + (uint32_t)v14 * v15->f0x8_32;
        v21 = *(uint32_u *)(v20 + 156);
        if (sub_144de6230(v21) == (uint64_t)v11) {
            r12 = 0;
        } else if ((uint8_t)sub_144f662d0(v20) == 0) {
            r12 = (r12 & 0xffffffffffffff00) | 1;
        } else {
            r12 = 0;
        }
        if (*(uint8_t *)(v20 + 48) == 4) {
            v22 = (struct s_14116c360_34 *)sub_144fa4a90(v21);
            if (v22 != NULL) {
                if ((((v22->f0x2d_8 & 0x10) == 0) & (uint8_t)r12) == 0) {
                    v4 = __clobbered_rdx;
                    goto L_b28;
                }
                v4 = __clobbered_rdx;
                goto L_b31;
            }
        }
        if ((uint8_t)r12 != 0) {
            v4 = __clobbered_rdx;
            goto L_b31;
        }
        v4 = __clobbered_rdx;
    }
L_b28:
    if ((v1->f0x0_8 & 8) == 0) {
        v2 = 0;
        sub_140f98620(a1, v2); return;
    }
    v23 = *(uint128_t *)((void *)a1 + 4640);
    v24 = *(uint128_t *)((void *)a1 + 4624);
    v25 = *(uint128_t *)((void *)a1 + 4608);
    v26 = *(uint128_t *)((void *)a1 + 4592);
    if ((~(uint8_t)movemask32x4(v_shl32x4(v_fcmp_ole32x4(0, v_fadd32x4(v23, u128(0x358637bd358637bd, 0x358637bd358637bd))) & v_fcmp_ole32x4(u128(0x3f800000, 0x0), v_fadd32x4(v24, u128(0x358637bd358637bd, 0x358637bd358637bd))) & (v_fcmp_ole32x4(v_fadd32x4(v23, u128(0xb58637bdb58637bd, 0xb58637bdb58637bd)), 0) & v_fcmp_ole32x4(v_fadd32x4(v24, u128(0xb58637bdb58637bd, 0xb58637bdb58637bd)), u128(0x3f800000, 0x0))) & (v_fcmp_ole32x4(0x3f80000000000000, v_fadd32x4(v25, u128(0x358637bd358637bd, 0x358637bd358637bd))) & v_fcmp_ole32x4(v_fadd32x4(v25, u128(0xb58637bdb58637bd, 0xb58637bdb58637bd)), 0x3f80000000000000) & v_fcmp_ole32x4(0x3f800000, v_fadd32x4(v26, u128(0x358637bd358637bd, 0x358637bd358637bd)))) & v_fcmp_ole32x4(v_fadd32x4(v26, u128(0xb58637bdb58637bd, 0xb58637bdb58637bd)), 0x3f800000), 31)) & 7) == 0) {
        v2 = 0;
        sub_140f98620(a1, v2); return;
    }
    v13 = 0;
L_b31:
    v27 = v11 + 156;
    v28 = sub_144e6ea40(*(uint32_u *)v27);
    if (v28 == 0) {
        v2 = (v4 & 0xffffffffffffff00) | 1;
        sub_140f98620(a1, v2); return;
    }
    v29 = (struct s_140264ac0_0 *)sub_144e6e9f0(v28);
    v30 = v11 + 112;
    local_e8 = *(uint128_t *)v30;
    sub_144dc3790(&local_e8, local_148);
    if (v13 == 0) {
        v31 = *(uint128_t *)((void *)a1 + 4592);
        v32 = *(uint128_t *)((void *)a1 + 4608);
        v33 = *(uint128_t *)((void *)a1 + 4624);
        v34 = *(uint128_t *)((void *)a1 + 4640);
    } else {
        sub_141cc90c0(local_188, v11, v1, 0);
        v31 = *(uint128_t *)local_188;
        v32 = *(uint128_t *)&local_188[16];
        v33 = *(uint128_t *)&local_188[32];
        v34 = *(uint128_t *)&local_188[48];
    }
    *(uint128_t *)((void *)a1 + 4592) = v31;
    *(uint128_t *)((void *)a1 + 4608) = v32;
    *(uint128_t *)((void *)a1 + 4624) = v33;
    *(uint128_t *)((void *)a1 + 4640) = v34;
    v35 = v_shuffle32x4(v34, (uint128_t)*(uint32_u *)&local_148[8], 0, 1, 4, 3);
    v36 = *(uint128_t *)local_148;
    v37 = (uint8_t)sub_141b8a0e0(v11, &local_128, 1);
    if (v37 == 0 && (v1->f0x0_8 & 0x40) == 0) {
        v4 = __clobbered_rdx;
        v2 = (v4 & 0xffffffffffffff00) | 1;
        sub_140f98620(a1, v2); return;
    }
    v38 = v_fsub32x4(v35, v36);
    v39 = local_128;
    v40 = v_shuffle32x4(v_fmul32x4(v38, v38), 0, 0, 1, 2, 7);
    v41 = v_fadd32x4(v_shuffle32x4(v40, v40, 0, 2, 4, 6), v_shuffle32x4(v40, v40, 1, 3, 5, 7));
    v42 = v_fadd32x4(v_shuffle32x4(v41, v41, 0, 2, 4, 6), v_shuffle32x4(v41, v41, 1, 3, 5, 7));
    v43 = rsqrtps(v42);
    v44 = v1->f0xa8_32;
    local_108 = v39;
    v45 = v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v42) & v_fmul32x4(v38, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v43, v43), v42), u128(0x3f0000003f000000, 0x3f0000003f000000)), v43, v43));
    local_f8 = v45;
    if ((uint8_t)sub_1440c8cd0(&local_f8, &local_108, v44) == 0) {
        v4 = (uint64_t)&local_108;
        v2 = (v4 & 0xffffffffffffff00) | 1;
        sub_140f98620(a1, v2); return;
    }
    v46 = v1->f0x7c_f32;
    if (v46 > 0.0f) {
        v47 = v_fsub32x4(v36, v35);
        v48 = v_fmul32x4(v47, v47);
        if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v48, v48, 0, 2, 4, 6), v_shuffle32x4(v48, v48, 1, 3, 5, 7))) > v46 * v46) {
            v4 = (uint64_t)&local_108;
            v2 = (v4 & 0xffffffffffffff00) | 1;
            sub_140f98620(a1, v2); return;
        }
    }
    v49 = v1->f0x78_f32;
    v50 = v1->f0x0_16;
    if (((((uint8_t)v50 & 0x20) == 0) & !(0.0f >= v49)) != 1) {
        v51 = 1;
        v52 = v45;
    } else {
        v53 = ((uint32_t)v50 >> 12) & 1;
        if (v53 != 0) {
            v51 = v53;
            v52 = v45;
        } else if (v37 != 1) {
            v51 = v53;
            v52 = v45;
        } else {
            v54 = v_fmul32x4(v39, u128(0x4120000041200000, 0x4120000041200000));
            v55 = v_shuffle32x4(v_fmul32x4(v54, v54), 0, 0, 1, 2, 7);
            v56 = v_shuffle32x4(v_fmul32x4(v38, v54), 0, 0, 1, 2, 7);
            v57 = v_fadd32x4(v_shuffle32x4(v55, v55, 0, 2, 4, 6), v_shuffle32x4(v55, v55, 1, 3, 5, 7));
            v58 = v_fadd32x4(v_shuffle32x4(v56, v56, 0, 2, 4, 6), v_shuffle32x4(v56, v56, 1, 3, 5, 7));
            v59 = v_fadd32x4(v_shuffle32x4(v57, v57, 0, 2, 4, 6), v_shuffle32x4(v57, v57, 1, 3, 5, 7));
            v60 = rcpps(v59);
            v61 = v_fsub32x4(v_fmuladd32x4(v54, v_fcmp_olt32x4(u128(0x2b8cbccc2b8cbccc, 0x2b8cbccc2b8cbccc), v59) & v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v59, v60, u128(0xbf800000bf800000, 0xbf800000bf800000))), v60, v60), v_fadd32x4(v_shuffle32x4(v58, v58, 0, 2, 4, 6), v_shuffle32x4(v58, v58, 1, 3, 5, 7))), 0), u128(0x3f8000003f800000, 0x3f8000003f800000)), v36), v35);
            if ((int8_t)v50 < 0) {
                v62 = (uint64_t)v61;
                v63 = v_shuffle32x4(v_fmul32x4(v62, v62), 0, 0, 1, 2, 7);
                v64 = v_fadd32x4(v_shuffle32x4(v63, v63, 0, 2, 4, 6), v_shuffle32x4(v63, v63, 1, 3, 5, 7));
                v65 = v_fadd32x4(v_shuffle32x4(v64, v64, 0, 2, 4, 6), v_shuffle32x4(v64, v64, 1, 3, 5, 7));
                v66 = rsqrtps(v65);
                v67 = (uint64_t)v_fmuladd32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v65) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v66, v66), v65), u128(0x3f0000003f000000, 0x3f0000003f000000)), v66, v66), v62), v_shuffle32x4((uint128_t)as_u32(v49), (uint128_t)as_u32(v49), 0, 0, 0, 0), v38);
                v68 = v_shuffle32x4(v_fmul32x4(v67, v67), 0, 0, 1, 2, 7);
            } else {
                v69 = v_shuffle32x4(v_fmul32x4(v61, v61), 0, 0, 1, 2, 7);
                v70 = v_fadd32x4(v_shuffle32x4(v69, v69, 0, 2, 4, 6), v_shuffle32x4(v69, v69, 1, 3, 5, 7));
                if (!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v70, v70, 0, 2, 4, 6), v_shuffle32x4(v70, v70, 1, 3, 5, 7))) > v49 * v49)) {
                    v51 = ((uint32_t)v50 & 4) >> 2;
                    v52 = v45;
                    goto L_b50;
                }
                v71 = v_shuffle32x4(v_fmul32x4(v61, u128(0x3f800000, 0x0)), 0, 0, 1, 2, 7);
                v72 = v_fadd32x4(v_shuffle32x4(v71, v71, 0, 2, 4, 6), v_shuffle32x4(v71, v71, 1, 3, 5, 7));
                v73 = v_fmuladd32x4(v_fadd32x4(v_shuffle32x4(v72, v72, 0, 2, 4, 6), v_shuffle32x4(v72, v72, 1, 3, 5, 7)), u128(0x80000000bf800000, 0x8000000080000000), v61);
                v74 = v_shuffle32x4(v_fmul32x4(v73, v73), 0, 0, 1, 2, 7);
                v75 = v_fadd32x4(v_shuffle32x4(v74, v74, 0, 2, 4, 6), v_shuffle32x4(v74, v74, 1, 3, 5, 7));
                v76 = v_fadd32x4(v_shuffle32x4(v75, v75, 0, 2, 4, 6), v_shuffle32x4(v75, v75, 1, 3, 5, 7));
                v77 = rsqrtps(v76);
                v78 = v_fmul32x4(v_fmul32x4(v73, v_shuffle32x4((uint128_t)as_u32(v49), (uint128_t)as_u32(v49), 0, 0, 0, 0)), v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v77, v77), v76), u128(0x3f0000003f000000, 0x3f0000003f000000)), v77, v77));
                v79 = v_shuffle32x4(v_fmul32x4(v78, v78), 0, 0, 1, 2, 7);
                v80 = v_fadd32x4(v_shuffle32x4(v79, v79, 0, 2, 4, 6), v_shuffle32x4(v79, v79, 1, 3, 5, 7));
                v67 = (uint64_t)v_fadd32x4(v38, v_select32x4(v_fcmp_olt32x4(v_fadd32x4(v_shuffle32x4(v80, v80, 0, 2, 4, 6), v_shuffle32x4(v80, v80, 1, 3, 5, 7)), v76), v78, v73));
                v68 = v_shuffle32x4(v_fmul32x4(v67, v67), 0, 0, 1, 2, 7);
            }
            v81 = v_fadd32x4(v_shuffle32x4(v68, v68, 0, 2, 4, 6), v_shuffle32x4(v68, v68, 1, 3, 5, 7));
            v82 = v_fadd32x4(v_shuffle32x4(v81, v81, 0, 2, 4, 6), v_shuffle32x4(v81, v81, 1, 3, 5, 7));
            v83 = rsqrtps(v82);
            v51 = 1;
            v52 = v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v82) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v83, v83), v82), u128(0x3f0000003f000000, 0x3f0000003f000000)), v83, v83), v67);
        }
    }
L_b50:
    if (((uint8_t)v50 & 4) != 0) {
        v84 = (void *)a1 + 4392;
        if (a1->f0x113c_32 != 1) {
            sub_14004cf50(v84, 0xa3fdf1cf, v11);
        }
        *(uint8_t *)local_188 = 1;
        sub_1404b8f10(v84, local_188);
    } else if (a1->f0x113c_32 == 1) {
        v85 = (void *)a1 + 4392;
        *(uint8_t *)local_188 = 0;
        sub_1404b8f10(v85, local_188);
        sub_145436af0(v85);
    }
    if (v51 == 0) {
        if (a1->f0x1124_32 == 1) {
            sub_140d83a90((void *)a1 + 4368);
        }
    } else {
        v86 = sub_144d9f7c0(*(uint32_u *)v27);
        if (v86 != 0) {
            v87 = (struct s_14116c360_35 *)sub_144ecfea0(v86);
            v88 = v87->f0x10_32;
            local_118 = *(uint128_t *)v87;
            ((__regs_t (*)(FD_ANYARGS))sub_144edcc50)(&local_118, v88, 1,   &v89);
            v90 = atan2f(v52 ^ u128(0x8000000080000000, 0x8000000080000000), v_shuffle32x4(v52, v52, 1, 1, 3, 3));
            if ((v1->f0x0_8 & 0x10) != 0) {
                v91 = v_shuffle32x4(v_fmul32x4(v39, v39), 0, 0, 1, 2, 7);
                v92 = v_fadd32x4(v_shuffle32x4(v91, v91, 0, 2, 4, 6), v_shuffle32x4(v91, v91, 1, 3, 5, 7));
                if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v92, v92, 0, 2, 4, 6), v_shuffle32x4(v92, v92, 1, 3, 5, 7))) > 1e-6f) {
                    v93 = *(float_u *)&g_1499f7494;
                    v94 = *(float_u *)&g_1499f7490;
                    v95 = v_fmul32x4(v39, v45);
                    v96 = *(float_u *)&g_1499f749c;
                    v97 = *(float_u *)&g_1499f7498;
                    v98 = v_fadd32x4(v_shuffle32x4(v95, v95, 0, 2, 4, 6), v_shuffle32x4(v95, v95, 1, 3, 5, 7));
                    v99 = v93 - v94;
                    if (v99 >= 1e-6f) {
                        v100 = (as_f32((uint32_t)v98) - v94) / v99;
                        v101 = (uint128_t)as_u32(f32_fma(as_f32((uint32_t)~(int32_t)-(int32_t)(v100 < 0.0f) & as_u32(f32_min_x86(1.0f, v100))), v96 - v97, v97));
                    } else {
                        v101 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(v93 <= as_f32((uint32_t)v98)), (uint128_t)as_u32(v96), (uint128_t)as_u32(v97));
                    }
                    v102 = as_f32((uint32_t)v90) - as_f32((uint32_t)v89);
                    v103 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v102), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
                    v104 = fmodf(v103 + v102, 6.2831855f);
                    v105 = as_f32((uint32_t)v104) - v103;
                    v90 = sub_145454e50(v89, v90, insert128(v101, as_u32(as_f32((uint32_t)v101) * as_f32((uint32_t)v_select32x4(insert128(v104, (uint32_t)-(int32_t)(v105 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v104, as_u32(v105), 0, 32) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)))), 0, 32));
                }
            }
            *(uint128_t *)local_188 = 0;
            *(uint64_u *)&local_188[16] = 0x3f00000000000000;
            *(uint8_t *)&local_188[24] = 2;
            sub_144e2d0f0(local_188, v90);
            v106 = (void *)a1 + 4368;
            if (a1->f0x1124_32 != 1) {
                sub_140c3e170(v106, 0x9ab23986, v11);
            }
            sub_144fb8210(local_188, &local_138, 0);
            ((uint64_t (*)(FD_ANYARGS))sub_1404ddea0)(v106, &local_138, 0);
            sub_144fb81a0(local_188, &local_138, 0);
            v39 = local_138;
        }
    }
    v107 = sub_144e2d5a0((void *)v1 + 132, v11, local_188, 0, 0);
    v108 = sub_144e2d5a0((void *)v1 + 148, v11, local_188, 0, 0);
    if (!(as_f32((uint32_t)sub_144e2d5a0(&g_14a94ff78, v11, local_188, 0, 0)) > as_f32((uint32_t)v107))) {
        if (!(as_f32((uint32_t)sub_144e2d5a0(&g_14a94ff78, v11, local_188, 0, 0)) > as_f32((uint32_t)v108))) {
            if (a1->f0x1154_32 != 1) goto L_b85;
            sub_140d83a90((void *)a1 + 4416);
            goto L_b85;
        }
    }
    v109 = sub_144d9f7c0(*(uint32_u *)v27);
    if (v109 != 0) {
        v110 = f32_min_x86(as_f32((uint32_t)v108), as_f32((uint32_t)sub_144e2d5a0(sub_144edcaf0(v109), v11, local_188, 0, 0)));
        v111 = insert128(v108, as_u32(v110), 0, 32);
        if (as_f32((uint32_t)sub_144e2d5a0(&g_14a94ff78, v11, local_188, 0, 0)) > as_f32((uint32_t)v107)) {
            v112 = *(uint128_t *)v30;
            v113 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v112, v112, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            v114 = v_shuffle32x4(v_fmul32x4(v39, v39), 0, 0, 1, 2, 7);
            v115 = v_fadd32x4(v_shuffle32x4(v114, v114, 0, 2, 4, 6), v_shuffle32x4(v114, v114, 1, 3, 5, 7));
            if (!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v115, v115, 0, 2, 4, 6), v_shuffle32x4(v115, v115, 1, 3, 5, 7))) > 1e-6f)) {
                v116 = *(uint128_t *)(v11 + 64);
                v117 = *(uint128_t *)(v11 + 96);
                v39 = *(uint128_t *)(v11 + 80);
            } else {
                v118 = v_shuffle32x4(v39, v39, 1, 2, 4, 7);
                v119 = v_shuffle32x4(v39, v39, 2, 0, 5, 7);
                v116 = v_fmuladd32x4(v119, u128(0x8000000080000000, 0xbf80000080000000), v_fmul32x4(v118, 0x3f800000));
                v117 = v_fmuladd32x4(v_fneg32x4(v118), v_shuffle32x4(v116, v116, 2, 0, 5, 7), v_fmul32x4(v_shuffle32x4(v116, v116, 1, 2, 4, 7), v119));
            }
            v120 = v_fsub32x4(v35, v_fmuladd32x4(v_shuffle64x2(v113, v113, 1, 3), 0x4200000042000000, v112));
            v121 = v_shuffle32x4(v116, v117, 0, 4, 1, 5);
            v122 = v_shuffle32x4(v39, 0, 0, 4, 1, 5);
            v123 = (uint32_t)v120;
            v124 = v1->f0x78_f32;
            v125 = v_fmuladd32x4(v_shuffle32x4(v_shuffle32x4(v116, v117, 2, 6, 3, 7), v_shuffle32x4(v39, 0, 2, 6, 3, 7), 0, 4, 1, 5), v_shuffle32x4(v120, v120, 2, 2, 6, 6), v_fmuladd32x4(v_shuffle32x4(v121, v122, 2, 6, 3, 7), v_shuffle32x4(v120, v120, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v121, v122, 0, 4, 1, 5), v_shuffle32x4(v123, v123, 0, 0, 0, 0))));
            v126 = f32_max_x86(0.0f, as_f32((uint32_t)v_shuffle32x4(v125, v125, 1, 1, 3, 3)) - v124);
            v127 = f32_max_x86(0.0f, *(float_u *)(v1->f0xa4_f32 > 0.0f ? (uint64_t)&v1->f0xa4_32 : (uint64_t)&v1->f0x7c_32)) - v124;
            if (v127 >= 1e-6f) {
                v128 = v126 / v127;
                v129 = ~(uint128_t)(uint32_t)-(int32_t)(v128 < 0.0f) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v128)), 0, 32);
            } else {
                v129 = (uint128_t)(uint32_t)-(int32_t)(v127 <= v126) & 0x3f800000;
            }
            ((uint64_t (*)(FD_ANYARGS))sub_14526a080)(*(uint32_u *)&g_1499f74a4, v129,   &v130);
            v111 = insert128(v108, as_u32(f32_fma(as_f32((uint32_t)v130), v110 - as_f32((uint32_t)v107), as_f32((uint32_t)v107))), 0, 32);
        }
        v131 = (void *)a1 + 4416;
        if (a1->f0x1154_32 != 1) {
            sub_14192a9a0(v131, 0x5b0a160, v11);
        }
        *(uint32_u *)local_188 = v111;
        *(uint64_u *)&local_188[8] = 0x500000000;
        sub_1409c7a60(local_188, v111);
        *(uint32_u *)&local_188[4] = 0x3f000000;
        sub_1418875a0(v131, local_188);
    }
L_b85:
    if (a1->f0x113c_32 == 1 || a1->f0x1124_32 == 1 || a1->f0x1154_32 == 1) {
        *(uint8_t *)local_188 = 1;
        sub_140264ac0(v29, 0x57b0b26ee, local_188, 2);
        return;
    }
    v4 = __clobbered_rdx;
    v2 = (v4 & 0xffffffffffffff00) | 1;
    sub_140f98620(a1, v2); return;
}
