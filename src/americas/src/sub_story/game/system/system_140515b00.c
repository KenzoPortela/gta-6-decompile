#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_140515b00.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003a10.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/vfx/vfx_14002dab0.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/scene/scene_140038650.h"
#include "americas/src/sub_story/game/system/system_14005b720.h"
#include "americas/src/sub_story/game/scene/scene_1400716e0.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/peds/peds_1402341e0.h"
#include "americas/src/sub_story/game/task/ai_1403b3590.h"
#include "americas/src/sub_story/game/physics/physics_140735f40.h"
#include "americas/src/sub_story/game/physics/physics_144442b20.h"
#include "americas/src/sub_story/game/system/system_144ecd210.h"
#include "americas/src/sub_story/game/physics/physics_144f5b770.h"
#include "americas/src/sub_story/game/physics/physics_14517ea40.h"
#include "americas/src/sub_story/game/system/system_1452e79e0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"

void sub_140515b00(struct s_140515b00_0 *a1, uint64_t a2)
{
    uint64_t rbp;
    uint64_t r15;
    uint64_t r14;
    uint64_t r13;
    uint64_t r12;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbx;
    uint128_t xmm13;
    uint128_t xmm12;
    uint128_t xmm11;
    uint128_t xmm10;
    uint128_t xmm9;
    uint128_t xmm8;
    uint128_t xmm7;
    uint128_t xmm6;
    struct s_140515b00_33 *v1;
    uint8_t v2, v33, v34;
    struct s_140515b00_34 *v3, *v45;
    struct s_140515b00_35 *v4;
    uint128_t v5, v7, v9, v12, v13, v14, v22, v23, v24, v25, v46, v50, v51, v53, v54, v56, v57, v58, v59,
        v60, v61, v62, v63, v64, v65, v66, v68, v69, v70, v71, v72, v73, v74, v75, v76, v77, v78, v79,
        v80, v81, v85, v91, v92, v93, v94, v95, v96, v97, v98, v99, v100, v101, v102, v103, v104, v105,
        v106, v107, v108, v110, v112, v113, v114, v115, v116;
    struct s_140515b00_36 *v6;
    uint16_t v8, v15, v27, v31;
    uint64_t v10, v16, v17, v18, v19, v20, v21, v26, v30, v35, v37, v39, v41, v42, v44, v49, v67, v88,
        v90;
    float v11, v47, v87, v109, v111;
    uint32_t v28, v83, v89;
    void *v29, *v36, *v40, *v43, *v117, *v118, *v119, *v120;
    struct s_140515b00_38 *v32;
    struct s_140515b00_39 *v38;
    struct s_140515b00_40 *v48;
    struct s_140515b00_41 *v52, *v84;
    struct s_140515b00_42 *v55;
    struct s_140515b00_43 *v82, *v86;
    struct s_140515b00_44 *v121;
    uint8_t local_1a8[12];
    uint8_t local_198[12];
    uint8_t local_188[12];
    uint128_t local_178;
    uint128_t local_168;
    uint8_t local_158[144];
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;
    uint64_t local_40;
    uint64_t local_38;
    uint64_t local_30;
    uint64_t local_28;
    uint64_t local_20;
    uint64_t local_18;
    uint64_t local_10;
    uint64_t local_8;

    local_8 = rbp;
    local_10 = r15;
    local_18 = r14;
    local_20 = r13;
    local_28 = r12;
    local_30 = rsi;
    local_38 = rdi;
    local_40 = rbx;
    local_58 = xmm13;
    local_68 = xmm12;
    local_78 = xmm11;
    local_88 = xmm10;
    local_98 = xmm9;
    local_a8 = xmm8;
    local_b8 = xmm7;
    local_c8 = xmm6;
    v1 = (struct s_140515b00_33 *)a1->f0x8_64;
    v2 = a2;
    v3 = (struct s_140515b00_34 *)v1->f0x38_64;
    if (v3 == NULL) {
        v4 = (struct s_140515b00_35 *)v1->f0x8_64;
        v5 = VCALL(v4, 6)(v4);
        VCALL(v4, 9)(v4, local_158);
        v6 = (struct s_140515b00_36 *)v4->f0x20_64;
        v7 = *(uint128_t *)local_158;
        v8 = v4->f0x3c_16;
        v9 = *(uint128_t *)((void *)v6 + 80);
        if (((v8 == 0xffff) | ((v4->f0x38_8 & 8) == 0)) == 0) {
            v10 = v6->f0x78_64 + ((uint32_t)v8 << 6);
            v11 = as_f32((uint32_t)v5);
            v12 = *(uint128_t *)v10;
            v13 = *(uint128_t *)(v10 + 16);
            v14 = *(uint128_t *)(v10 + 32);
        } else {
            v11 = as_f32((uint32_t)v5);
            v12 = 0x3f800000;
            v13 = 0x3f80000000000000;
            v14 = u128(0x3f800000, 0x0);
        }
    } else {
        v15 = (uint16_t)sub_1452e79e0(v3);
        *(uint64_u *)&local_158[104] = v15;
        if (v15 == 0) {
            *(uint64_u *)&local_158[120] = 0;
            *(uint64_u *)&local_158[128] = 0;
            v16 = (uint64_t)local_1a8;
            v17 = 0;
        } else {
            v18 = (uint32_t)v15 << 6;
            __chkstk();
            v17 = (uint64_t)local_1a8 - v18;
            v19 = (uint32_t)v15 << 4;
            __chkstk();
            v20 = v17 - v19;
            *(uint64_u *)&local_158[120] = v20;
            v21 = (uint32_t)(((uint64_t)v15 << 2) + 15) & 0xfffffff0;
            __chkstk();
            v16 = v20 - v21;
            *(uint64_u *)&local_158[128] = v16;
        }
        v22 = *(uint128_t *)((void *)v1 + 80);
        v23 = *(uint128_t *)((void *)v1 + 96);
        v24 = *(uint128_t *)((void *)v1 + 112);
        v25 = *(uint128_t *)((void *)v1 + 128);
        *(uint32_u *)local_158 = 0xffffffff;
        *(uint8_t *)&local_158[4] = 1;
        if (*(uint16_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4840) == 0) {
            v26 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4976;
            v27 = *(uint16_u *)v26;
            if (v27 == 0) {
                sub_1400716e0(&g_14a95deb8);
                v3 = (struct s_140515b00_34 *)v1->f0x38_64;
                *(uint16_u *)v26 = *(uint16_u *)v26 + 1;
                if (v3 == NULL) {
                    *(ptr_u *)&local_158[8] = v1;
                    *(ptr_u *)&local_158[16] = v3;
                    v28 = 0;
                    goto L_b45;
                }
            } else {
                *(uint16_u *)v26 = v27 + 1;
            }
            v29 = (void *)*(uint64_t __seg_gs *)0x58;
            v30 = *(uint64_u *)v29 + 4842;
            v31 = *(uint16_u *)v30;
            v32 = *(ptr_u *)(v29 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
            v33 = v32->f0x8_8;
            v34 = v33;
            if (v31 != 0) {
                *(ptr_u *)&local_158[112] = v3;
                v35 = v3->f0xa8_64;
                *(uint8_t *)&local_158[143] = a2;
                if (v33 == 0) {
                    v34 = 0;
                    v36 = (void *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4848);
                    v37 = 0;
                    for (;;) {
                        if (v34 == 0) {
                            sub_1455db994();
                            v38 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                            v34 = v38->f0x8_8;
                        }
                        if (*(uint64_u *)v36 == v35) break;
                        v39 = *(uint16_u *)v30;
                        v37 = v37 + 1;
                        if (v37 >= v39) {
                            v3 = *(ptr_u *)&local_158[112];
                            v2 = *(uint8_t *)&local_158[143];
                            goto L_b24;
                        }
                        v36 = v36 + 16;
                    }
                } else {
                    v40 = (void *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4848);
                    v37 = 0;
                    while (*(uint64_u *)v40 != v35) {
                        v37 = v37 + 1;
                        if (v31 == v37) {
                            v2 = *(uint8_t *)&local_158[143];
                            v3 = *(ptr_u *)&local_158[112];
                            *(uint32_u *)local_158 = v31;
                            *(uint16_u *)v30 = v31 + 1;
                            v39 = v31;
                            goto L_b26;
                        }
                        v40 = v40 + 16;
                    }
                }
                v41 = v37 << 4;
                *(uint32_u *)local_158 = (uint16_t)v37;
                v42 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + v41 + 4856;
                *(uint16_u *)v42 = *(uint16_u *)v42 + 1;
                v2 = *(uint8_t *)&local_158[143];
                goto L_b28;
            }
            v39 = 0;
        L_b24:
            *(uint16_u *)v30 = v39 + 1;
            *(uint32_u *)local_158 = (uint16_t)v39;
            if (v34 == 0) {
                sub_1455db994();
            }
        L_b26:
            v43 = (void *)v3->f0xa8_64;
            v44 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + ((uint32_t)(uint16_t)v39 << 4);
            *(ptr_u *)(v44 + 4848) = v43;
            *(uint16_u *)(v44 + 4856) = 1;
            sub_1400716e0(v43 + 8);
        }
    L_b28:
        v45 = (struct s_140515b00_34 *)v1->f0x38_64;
        *(ptr_u *)&local_158[8] = v1;
        *(ptr_u *)&local_158[16] = v45;
        if (v45 == NULL) {
            v28 = 0;
        } else {
            v46 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v25, v25, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            v28 = 0;
            do {
                if ((v45->f0xce_8 & 0x40) != 0) goto continue_b41;
                v47 = v45->f0xc8_f32;
                if (v47 == 0.0f) goto continue_b41;
                if ((*(uint8_t *)(*(uint64_u *)(a1->f0x8_64 + 56) + 207) & 0x40) != 0) {
                    if ((uint8_t)sub_144442b20(v45->f0x88_64) != 0) goto continue_b41;
                }
                v48 = (struct s_140515b00_40 *)v45->f0x80_64;
                v49 = v28;
                v50 = *(uint128_t *)((void *)v48 + 112);
                v51 = *(uint128_t *)((void *)v48 + 128);
                v52 = (struct s_140515b00_41 *)v48->f0x8_64;
                v53 = *(uint128_t *)((void *)v48 + 80);
                v54 = *(uint128_t *)((void *)v48 + 96);
                v55 = (struct s_140515b00_42 *)v52->f0x20_64;
                v56 = v55->f0x54_32;
                v57 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v51, v51, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                v58 = v55->f0x50_32;
                v59 = v55->f0x58_32;
                v60 = v_shuffle32x4(v_fmul32x4(v53, v23), 0, 0, 1, 2, 7);
                v61 = v_shuffle32x4(v_fmul32x4(v53, v22), 0, 0, 1, 2, 7);
                v62 = v_shuffle32x4(v_fmul32x4(v24, v53), 0, 0, 1, 2, 7);
                v63 = v_fadd32x4(v_shuffle32x4(v62, v60, 0, 2, 4, 6), v_shuffle32x4(v62, v60, 1, 3, 5, 7));
                v64 = v_fadd32x4(v_shuffle32x4(v61, v60, 0, 2, 4, 6), v_shuffle32x4(v61, v60, 1, 3, 5, 7));
                v65 = v_fsub32x4(v_fmuladd32x4(v50, v_shuffle32x4(v59, v59, 0, 0, 0, 0), v_fmuladd32x4(v54, v_shuffle32x4(v56, v56, 0, 0, 0, 0), v_fmuladd32x4(v53, v_shuffle32x4(v58, v58, 0, 0, 0, 0), v_fmuladd32x4(v_shuffle64x2(v57, v57, 1, 3), 0x4200000042000000, v51)))), v_fmuladd32x4(v_shuffle64x2(v46, v46, 1, 3), 0x4200000042000000, v25));
                v66 = v_shuffle32x4(v_fmul32x4(v54, v22), 0, 0, 1, 2, 7);
                v67 = v17 + (v49 << 6);
                *(uint128_t *)v67 = v_fadd32x4(v_shuffle32x4(v64, v63, 0, 2, 4, 6), v_shuffle32x4(v64, v63, 1, 3, 5, 7));
                v68 = v_shuffle32x4(v_fmul32x4(v54, v23), 0, 0, 1, 2, 7);
                v69 = v_shuffle32x4(v_fmul32x4(v24, v54), 0, 0, 1, 2, 7);
                v70 = v_fadd32x4(v_shuffle32x4(v69, v68, 0, 2, 4, 6), v_shuffle32x4(v69, v68, 1, 3, 5, 7));
                v71 = v_fadd32x4(v_shuffle32x4(v66, v68, 0, 2, 4, 6), v_shuffle32x4(v66, v68, 1, 3, 5, 7));
                v72 = v_shuffle32x4(v_fmul32x4(v50, v22), 0, 0, 1, 2, 7);
                *(uint128_t *)(v67 + 16) = v_fadd32x4(v_shuffle32x4(v71, v70, 0, 2, 4, 6), v_shuffle32x4(v71, v70, 1, 3, 5, 7));
                v73 = v_shuffle32x4(v_fmul32x4(v50, v23), 0, 0, 1, 2, 7);
                v74 = v_shuffle32x4(v_fmul32x4(v24, v50), 0, 0, 1, 2, 7);
                v75 = v_fadd32x4(v_shuffle32x4(v74, v73, 0, 2, 4, 6), v_shuffle32x4(v74, v73, 1, 3, 5, 7));
                v76 = v_fadd32x4(v_shuffle32x4(v72, v73, 0, 2, 4, 6), v_shuffle32x4(v72, v73, 1, 3, 5, 7));
                v77 = v_shuffle32x4(v_fmul32x4(v65, v22), 0, 0, 1, 2, 7);
                *(uint128_t *)(v67 + 32) = v_fadd32x4(v_shuffle32x4(v76, v75, 0, 2, 4, 6), v_shuffle32x4(v76, v75, 1, 3, 5, 7));
                v78 = v_shuffle32x4(v_fmul32x4(v65, v23), 0, 0, 1, 2, 7);
                v79 = v_shuffle32x4(v_fmul32x4(v24, v65), 0, 0, 1, 2, 7);
                v80 = v_fadd32x4(v_shuffle32x4(v79, v78, 0, 2, 4, 6), v_shuffle32x4(v79, v78, 1, 3, 5, 7));
                v81 = v_fadd32x4(v_shuffle32x4(v77, v78, 0, 2, 4, 6), v_shuffle32x4(v77, v78, 1, 3, 5, 7));
                *(uint128_t *)(v67 + 48) = v_fadd32x4(v_shuffle32x4(v81, v80, 0, 2, 4, 6), v_shuffle32x4(v81, v80, 1, 3, 5, 7));
                VCALL(v52, 9)(v52, &local_168, v77, v72);
                v82 = (struct s_140515b00_43 *)v48->f0x38_64;
                if ((v82->f0xce_8 & 0x40) == 0) {
                    v83 = v82->f0xc8_32;
                } else {
                    v83 = 0;
                }
                *(uint128_t *)(*(uint64_u *)&local_158[120] + (v49 << 4)) = v_fmul32x4(v_shuffle32x4((uint128_t)v83, (uint128_t)v83, 0, 0, 0, 0), local_168);
                v84 = (struct s_140515b00_41 *)v48->f0x8_64;
                v85 = VCALL(v84, 6)(v84);
                v86 = (struct s_140515b00_43 *)v48->f0x38_64;
                if ((v86->f0xce_8 & 0x40) != 0) {
                    v87 = 0.0f;
                } else {
                    v87 = as_f32(v86->f0xc8_32);
                }
                *(float_u *)(*(uint64_u *)&local_158[128] + (v49 << 2)) = v87 * as_f32((uint32_t)v85);
                v28 = v28 + 1;
            continue_b41:
                v45 = (struct s_140515b00_34 *)v45->f0xa0_64;
            } while (v45 != NULL);
        }
    L_b45:
        sub_140735f40(local_158);
        v88 = *(uint64_u *)&local_158[120];
        v89 = *(uint64_u *)&local_158[104];
        *(uint64_u *)local_1a8 = v17;
        *(uint64_u *)local_198 = v88;
        v90 = *(uint64_u *)&local_158[128];
        *(uint32_u *)&local_1a8[8] = v89;
        *(uint32_u *)&local_198[8] = v89;
        *(uint64_u *)&local_158[32] = 0x3f800000;
        *(uint64_u *)&local_158[40] = 0;
        *(uint64_u *)&local_158[48] = 0x3f80000000000000;
        *(uint64_u *)&local_158[56] = 0;
        *(uint64_u *)&local_158[64] = 0;
        *(uint64_u *)&local_158[72] = 0x3f800000;
        *(uint64_u *)local_188 = v90;
        *(uint128_t *)&local_158[80] = 0;
        *(uint32_u *)&local_188[8] = v89;
        *(ptr_u *)(v16 - 16) = local_158;
        sub_144f5b770(v28, local_188, local_198, local_1a8, __unset(stack_28));
        v91 = *(uint128_t *)&local_158[32];
        v92 = *(uint128_t *)&local_158[48];
        v93 = v_shuffle32x4(v92, v92, 2, 0, 5, 7);
        v94 = v_shuffle32x4(v92, v92, 1, 2, 4, 7);
        v95 = v_fmuladd32x4(v_fneg32x4(v94), v_shuffle32x4(v91, v91, 2, 0, 5, 7), v_fmul32x4(v93, v_shuffle32x4(v91, v91, 1, 2, 4, 7)));
        v96 = v_fmuladd32x4(v_fneg32x4(v93), v_shuffle32x4(v95, v95, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v95, v95, 2, 0, 5, 7), v94));
        v97 = v_shuffle32x4(v_fmul32x4(v92, v92), 0, 0, 1, 2, 7);
        v98 = v_fadd32x4(v_shuffle32x4(v97, v97, 0, 2, 4, 6), v_shuffle32x4(v97, v97, 1, 3, 5, 7));
        v99 = v_fadd32x4(v_shuffle32x4(v98, v98, 0, 2, 4, 6), v_shuffle32x4(v98, v98, 1, 3, 5, 7));
        v100 = rsqrtps(v99);
        v101 = v_shuffle32x4(v_fmul32x4(v95, v95), 0, 0, 1, 2, 7);
        v102 = v_fadd32x4(v_shuffle32x4(v101, v101, 0, 2, 4, 6), v_shuffle32x4(v101, v101, 1, 3, 5, 7));
        v103 = v_fadd32x4(v_shuffle32x4(v102, v102, 0, 2, 4, 6), v_shuffle32x4(v102, v102, 1, 3, 5, 7));
        v104 = rsqrtps(v103);
        v105 = v_shuffle32x4(v_fmul32x4(v96, v96), 0, 0, 1, 2, 7);
        v106 = v_fadd32x4(v_shuffle32x4(v105, v105, 0, 2, 4, 6), v_shuffle32x4(v105, v105, 1, 3, 5, 7));
        v107 = v_fadd32x4(v_shuffle32x4(v106, v106, 0, 2, 4, 6), v_shuffle32x4(v106, v106, 1, 3, 5, 7));
        v108 = rsqrtps(v107);
        v7 = *(uint128_t *)&local_158[16];
        v11 = *(float_u *)local_158;
        v12 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v108, v108), v107), u128(0x3f0000003f000000, 0x3f0000003f000000)), v108, v108), v96);
        v13 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v100, v100), v99), u128(0x3f0000003f000000, 0x3f0000003f000000)), v100, v100), v92);
        v14 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v104, v104), v103), u128(0x3f0000003f000000, 0x3f0000003f000000)), v104, v104), v95);
        v9 = *(uint128_t *)&local_158[80];
    }
    local_178 = v7;
    v109 = f32_max_x86(v11, 1e-5f);
    sub_14517ea40(local_158, &local_178, 1e-5f);
    v110 = *(uint128_t *)local_158;
    v111 = a1->f0x2c_f32;
    *(uint128_t *)((void *)a1 + 432) = v_shuffle32x4(0, v110, 4, 1, 2, 3);
    v112 = rcpps(v110);
    *(uint128_t *)((void *)a1 + 448) = v_shuffle32x4(v110, 0, 4, 1, 6, 7);
    *(uint128_t *)((void *)a1 + 464) = v_shuffle32x4(v110, 0, 4, 5, 2, 7);
    v113 = v_select32x4(v_fcmp_oeq32x4(v110, v110 ^ u128(0x8000000080000000, 0x8000000080000000)), u128(0x4cbebc204cbebc20, 0x4cbebc204cbebc20), v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v110, v112, u128(0xbf800000bf800000, 0xbf800000bf800000))), v112, v112));
    v114 = v_shuffle32x4(v113, 0, 4, 1, 6, 7);
    *(uint128_t *)((void *)a1 + 48) = v_shuffle32x4(0, v113, 4, 1, 2, 3);
    *(uint128_t *)((void *)a1 + 64) = v114;
    *(uint128_t *)((void *)a1 + 80) = v_shuffle32x4(v113, 0, 4, 5, 2, 7);
    a1->f0x28_f32 = v109;
    a1->f0x2c_f32 = 1.0f / v109;
    if (v2 == 0) {
        if (((uint8_t (*)(FD_ANYARGS))((fn_t)*(uint64_u *)&g_14a95de50))(&g_14a95de38, 0x109176a5, 1, v114)   != 0) {
            v115 = (uint128_t)as_u32(v111 * v11);
            v116 = v_shuffle32x4(v115, v115, 0, 0, 0, 0);
            v117 = (void *)a1 + 624;
            *(uint128_t *)v117 = v_fmul32x4(v116, *(uint128_u *)v117);
            v118 = (void *)a1 + 640;
            *(uint128_t *)v118 = v_fmul32x4(v116, *(uint128_u *)v118);
            v119 = (void *)a1 + 656;
            *(uint128_t *)v119 = v_fmul32x4(v116, *(uint128_u *)v119);
            v120 = (void *)a1 + 672;
            *(uint128_t *)v120 = v_fmul32x4(v116, *(uint128_u *)v120);
        }
    }
    if ((a1->f0x26e_8 & 2) == 0) {
        *(uint128_t *)((void *)a1 + 272) = v12;
        *(uint128_t *)((void *)a1 + 288) = v13;
        *(uint128_t *)((void *)a1 + 304) = v14;
        *(uint128_t *)((void *)a1 + 320) = v9;
        sub_1403b3590(a1);
    }
    v121 = (struct s_140515b00_44 *)sub_144ece020(a1);
    if (v121 != NULL) {
        v121->f0x8_8 = v121->f0x8_8 | 1;
    }
    return;
}
