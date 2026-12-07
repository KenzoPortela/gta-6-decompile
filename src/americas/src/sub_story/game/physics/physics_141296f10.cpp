#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_141296f10.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003a10.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/network/network_140004ce0.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/vfx/vfx_14002dab0.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/physics/physics_140037fc0.h"
#include "americas/src/sub_story/game/system/system_14005b720.h"
#include "americas/src/sub_story/game/scene/scene_1400716e0.h"
#include "americas/src/sub_story/game/physics/physics_1402c16c0.h"
#include "americas/src/sub_story/game/peds/peds_1402e0b20.h"
#include "americas/src/sub_story/game/scene/scene_1404a4970.h"
#include "americas/src/sub_story/game/physics/physics_140735f40.h"
#include "americas/src/sub_story/game/physics/physics_140736230.h"
#include "americas/src/sub_story/game/scene/scene_140989c90.h"
#include "americas/src/sub_story/game/physics/physics_140ae8490.h"
#include "americas/src/sub_story/game/physics/physics_141297be0.h"
#include "americas/src/sub_story/game/physics/physics_141298720.h"
#include "americas/src/sub_story/game/renderer/renderer_1412e5060.h"
#include "americas/src/sub_story/game/audio/audio_1413ad420.h"
#include "americas/src/sub_story/game/audio/audio_1414b2d80.h"
#include "americas/src/sub_story/game/physics/physics_144442b70.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/scene/scene_145022fb0.h"
#include "americas/src/sub_story/game/scene/scene_1450efd40.h"
#include "americas/src/sub_story/game/renderer/renderer_1451d0390.h"
#include "americas/src/sub_story/game/peds/peds_145315a90.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"
#include "americas/src/sub_story/game/audio/audio_140076200.h"

void sub_141296f10(struct s_141296f10_0 *a1, struct s_141296f10_1 *a2)
{
    uint64_t rbp;
    uint64_t r15;
    uint64_t r14;
    uint64_t r13;
    uint64_t r12;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbx;
    uint128_t xmm8;
    uint128_t xmm7;
    uint128_t xmm6;
    uint32_t v1, v6, v9, v10, v26, v40, v62, v93, v105, v110, v111, v114, v115, v125;
    uint64_t v2, v7, v8, v11, v24, v27, v29, v34, v36, v38, v41, v43, v51, v53, v54, v84, v86, v87, v88,
        v89, v91, v94, v96, v99, v100, v102, v107, v112, v113, v116, v127, v128;
    struct s_141296f10_34 *v3;
    struct s_141296f10_36 *v4;
    uint16_t v5, v17, v20, v21, v25, v30, v49, v92;
    void *v12, *v18, *v19, *v23, *v28, *v35, *v39, *v42, *v45, *v50, *v56, *v60, *v65, *v68, *v73, *v85,
        *v95, *v104, *v106, *v108, *v117, *v119, *v124, *v126;
    struct s_141296f10_38 *v13, *v48;
    uint8_t v14, v32, v33, v52, v98, v118;
    struct s_141296f10_43 *v15;
    struct s_141296f10_47 *v16;
    struct s_141296f10_48 *v22;
    struct s_141296f10_49 *v31;
    struct s_141296f10_60 *v37;
    struct s_141296f10_39 *v44, *v46, *v55;
    struct s_141296f10_40 *v47;
    struct s_141296f10_41 *v57;
    struct s_141296f10_51 *v58;
    struct s_141296f10_52 *v59, *v66;
    struct s_141296f10_61 *v61;
    uint128_t v63, v64, v67, v70, v71, v72, v74, v75, v76, v77, v78, v79, v80, v81, v82, v83;
    v256_t v69;
    struct s_141296f10_42 *v90;
    struct s_141296f10_53 *v97;
    struct s_141296f10_55 *v101;
    struct s_141296f10_56 *v103;
    struct s_141296f10_44 *v109;
    int64_t v120, v122;
    struct s_141296f10_57 *v121;
    struct s_141296f10_46 *v123;
    struct s_141296f10_35 *v129;
    struct s_1402d3700_0 *v130;
    uint128_t local_1c8;
    uint128_t local_1b8;
    uint128_t local_1a8;
    uint128_t local_198;
    uint128_t local_188;
    uint128_t local_178;
    uint128_t local_168;
    uint128_t local_158;
    uint128_t local_148;
    uint8_t local_138[16];
    uint8_t local_128[64];
    uint8_t local_e8[112];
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
    local_58 = xmm8;
    local_68 = xmm7;
    local_78 = xmm6;
    v1 = a1->f0x0_32;
    v2 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v1 << 4);
    if (*(uint16_u *)(v2 + 8) == (uint16_t)(v1 >> 16)) {
        v3 = ((struct s_14002cd70_0 *)(*(ptr_u *)v2));
        if (v3 != NULL) {
            v4 = (struct s_141296f10_36 *)v3->f0x38_64;
            *(ptr_u *)&local_e8[104] = a1;
            v5 = *(uint16_u *)(v4->f0xa8_64 + 80);
            v6 = (uint32_t)((uint64_t)v5 + 31) >> 5;
            v7 = (uint32_t)(((uint64_t)v6 << 2) + 15) & 0xfffffff0;
            __chkstk();
            v8 = (uint64_t)&local_1c8 - v7;
            *(uint64_u *)&local_128[56] = v5;
            *(uint64_u *)&local_e8[96] = v8;
            if (v5 != 0) {
                v9 = v6 << 2;
                if (v9 != 4) {
                    memset(((void *)(v8)), 0, v9);
                } else {
                    *(uint32_u *)v8 = 0;
                }
            }
            v10 = a2->f0x8_32;
            *(ptr_u *)&local_e8[72] = a2;
            if (v10 != 0) {
                *(uint64_u *)&local_e8[88] = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4840;
                v11 = 0;
                for (;;) {
                    v12 = *(ptr_u *)&local_e8[96];
                    v13 = ((struct s_14002cd70_0 *)(*(ptr_u *)(a2->f0x0_64 + v11 * 40)));
                    v14 = v13->f0x156_8;
                    *(uint64_u *)&local_e8[80] = v13->f0x20_64;
                    if (v14 == 1) {
                        v15 = ((struct s_141296f10_43 *)(*(ptr_u *)*(uint64_t __seg_gs *)0x58));
                        v16 = ((struct s_141296f10_47 *)(*(ptr_u *)&g_14abbf348));
                        v17 = v15->f0x13a4_16 | v15->f0x13a2_16;
                        v18 = ((char *)((void *)v16)) + 128;
                        if (v17 != 0) {
                            sub_140004b40(((struct s_140004b40_0 *)(v18)));
                            v16 = ((struct s_141296f10_47 *)(*(ptr_u *)&g_14abbf348));
                        }
                        v19 = (void *)v16->f0x70_64;
                        v20 = v13->f0x138_16;
                        v21 = v16->f0x78_32 - 1;
                        v16->f0x78_16 = v21;
                        v22 = ((struct s_14098d0c0_41 *)(*(ptr_u *)(((char *)(v19)) + ((uint64_t)v21 << 3))));
                        *(ptr_u *)(((char *)(v19)) + ((uint64_t)v20 << 3)) = v22;
                        v22->f0x138_16 = v20;
                        v13->f0x138_16 = 0xffff;
                        sub_1402e0ea0();
                        if (v17 == 0) {
                            v12 = *(ptr_u *)&local_e8[96];
                        } else {
                            sub_144d9dab0(((struct s_140004b40_0 *)(v18)));
                            v12 = *(ptr_u *)&local_e8[96];
                        }
                    }
                    v23 = *(ptr_u *)&local_e8[88];
                    *(uint32_u *)local_e8 = 0xffffffff;
                    *(uint8_t *)&local_e8[4] = 1;
                    if (*(uint16_u *)v23 == 0) {
                        v24 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4976;
                        v25 = *(uint16_u *)v24;
                        if (v25 != 0) {
                            v26 = v25;
                        } else {
                            sub_1400716e0(((struct s_1400716e0_0 *)(&g_14a95deb8)));
                            v26 = *(uint16_u *)v24;
                        }
                        v12 = *(ptr_u *)&local_e8[96];
                        *(uint16_u *)v24 = v26 + 1;
                        v27 = v13->f0x38_64;
                        *(uint64_u *)&local_e8[64] = v27;
                        if (v27 != 0) {
                            v28 = (void *)*(uint64_t __seg_gs *)0x58;
                            v29 = *(uint64_u *)v28 + 4842;
                            v30 = *(uint16_u *)v29;
                            v31 = ((struct s_140003a10_33 *)(*(ptr_u *)(((char *)(v28)) + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
                            v32 = v31->f0x8_8;
                            v33 = v32;
                            if (v30 != 0) {
                                v34 = *(uint64_u *)(*(uint64_u *)&local_e8[64] + 168);
                                if (v32 == 0) {
                                    v33 = 0;
                                    v35 = (void *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4848);
                                    v36 = 0;
                                    for (;;) {
                                        if (v33 == 0) {
                                            sub_1455db994();
                                            v37 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
                                            v33 = v37->f0x8_8;
                                        }
                                        if (*(uint64_u *)v35 == v34) break;
                                        v38 = *(uint16_u *)v29;
                                        v36 = v36 + 1;
                                        if (v36 >= v38) goto L_b109;
                                        v35 = ((char *)(v35)) + 16;
                                    }
                                } else {
                                    v39 = (void *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4848);
                                    v36 = 0;
                                    while (*(uint64_u *)v39 != v34) {
                                        v36 = v36 + 1;
                                        if (v30 == v36) {
                                            *(uint32_u *)local_e8 = v30;
                                            *(uint16_u *)v29 = v30 + 1;
                                            v40 = v30;
                                            goto L_b111;
                                        }
                                        v39 = ((char *)(v39)) + 16;
                                    }
                                }
                                *(uint32_u *)local_e8 = (uint16_t)v36;
                                v41 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + (v36 << 4) + 4856;
                                *(uint16_u *)v41 = *(uint16_u *)v41 + 1;
                                v12 = *(ptr_u *)&local_e8[96];
                                goto L_b15;
                            }
                            v38 = 0;
                        L_b109:
                            v40 = (uint16_t)v38;
                            *(uint16_u *)v29 = v38 + 1;
                            *(uint32_u *)local_e8 = (uint16_t)v38;
                            if (v33 == 0) {
                                sub_1455db994();
                            }
                        L_b111:
                            v42 = *(ptr_u *)(*(uint64_u *)&local_e8[64] + 168);
                            v43 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + (v40 << 4);
                            *(ptr_u *)(v43 + 4848) = v42;
                            *(uint16_u *)(v43 + 4856) = 1;
                            sub_1400716e0(((struct s_1400716e0_0 *)(((char *)(v42)) + 8)));
                            v12 = *(ptr_u *)&local_e8[96];
                        }
                    }
                L_b15:
                    *(ptr_u *)&local_e8[8] = v13;
                    v44 = (struct s_141296f10_39 *)v13->f0x38_64;
                    *(ptr_u *)&local_e8[16] = v44;
                    if (v44 == NULL) {
                        v45 = NULL;
                    } else {
                        v46 = v44;
                        for (;;) {
                            v47 = (struct s_141296f10_40 *)v46->f0x98_64;
                            if (v47 != NULL) {
                                v45 = (void *)v47->f0x80_64;
                                break;
                            }
                            v46 = (struct s_141296f10_39 *)v46->f0x88_64;
                            if (v46 == NULL) {
                                v45 = NULL;
                                break;
                            }
                        }
                        if (v13 == v45) goto L_b30;
                    }
                    v48 = v13;
                    for (;;) {
                        v49 = *(uint16_u *)(v48->f0x38_64 + 204);
                        v50 = ((char *)(v12)) + ((uint64_t)((uint32_t)v49 >> 5) << 2);
                        *(uint32_u *)v50 = *(uint32_u *)v50 | ((uint32_t)1 << ((uint8_t)v49 & 0x1f));
                        v51 = v3->f0x20_64;
                        v52 = v48->f0x156_8;
                        if (v51 != 0) {
                            if (v52 == 1) {
                                v48->f0x20_64 = v51;
                            } else {
                                v53 = v8 - 32;
                                VCALL(v48, 106)(v48, v12);
                                ((struct class_1466228f0 *)(*(uint64_u *)&g_14abbf348))->sub_141298720(v48, v51);
                                v12 = *(ptr_u *)&local_e8[96];
                                v8 = v53 + 32;
                            }
                        } else if (v52 == 1) {
                            v54 = v8 - 32;
                            ((struct class_1466228f0 *)(*(uint64_u *)&g_14abbf348))->sub_140ae8490(v48);
                            v12 = *(ptr_u *)&local_e8[96];
                            v8 = v54 + 32;
                        }
                        if (v44 == NULL) {
                            v48 = NULL;
                            v44 = NULL;
                        } else {
                            v55 = (struct s_141296f10_39 *)v44->f0xa0_64;
                            if (v55 != NULL) {
                                v48 = (struct s_141296f10_38 *)v55->f0x80_64;
                                v44 = v55;
                            } else {
                                v48 = NULL;
                            }
                        }
                        if (v48 == v45) break;
                    }
                L_b30:
                    sub_140735f40(((struct s_1400554e0_0 *)(local_e8)));
                    if ((v3->f0x1f_8 & 1) != 0) {
                        sub_1450f12d0(v13);
                    }
                    v56 = *(ptr_u *)&local_e8[80];
                    a2 = ((struct s_140004ce0_1 *)(*(ptr_u *)&local_e8[72]));
                    if (v56 != NULL) {
                        sub_1412e5280(v56);
                    }
                    v11 = v11 + 1;
                    if (v11 >= a2->f0x8_32) break;
                }
            }
            local_1b8 = 0;
            sub_141297be0(v3, ((uint64_t)(&local_1b8)));
            *(uint8_t *)&local_e8[80] = v3->f0x156_8;
            v57 = ((struct s_141296f10_41 *)(*(ptr_u *)&local_e8[104]));
            if (v57->f0x10_8 != 0 && a2->f0x8_32 == 1) {
                v58 = (struct s_141296f10_51 *)v57->f0x8_64;
                if (*(uint8_t *)&local_e8[80] != 1 && v58->f0x156_8 == 1) {
                    *(ptr_u *)local_e8 = v58;
                    *(uint64_u *)&local_e8[8] = 0xffffffff00000000;
                    *(uint16_u *)&local_e8[16] = 7;
                    sub_140736230(v58, ((struct s_140003c30_33 *)(local_e8)), 0);
                }
                v59 = (struct s_141296f10_52 *)v3->f0x20_64;
                v60 = *(ptr_u *)&local_e8[104];
                if (v59 != NULL) {
                    if ((uint8_t)sub_1451d0390(v59, v3, *(uint64_u *)v60) != 0) {
                        if ((v58->f0x1a_8 & 0x20) != 0) {
                            v61 = (struct s_141296f10_61 *)v58->f0x38_64;
                            if ((v61->f0xce_8 & 0x40) == 0) {
                                v62 = v61->f0xc8_32;
                            } else {
                                v62 = 0;
                            }
                            v63 = v62;
                            v64 = v_shuffle32x4(v63, v63, 0, 0, 0, 0);
                        } else {
                            v64 = u128(0x3f8000003f800000, 0x3f8000003f800000);
                        }
                        v65 = *(ptr_u *)&local_e8[104];
                        VCALL(v59, 37)(v59, &local_1a8, *(uint64_u *)v65, 0);
                        v66 = (struct s_141296f10_52 *)v3->f0x20_64;
                        v67 = v_fmul32x4(v_fmuladd32x4(v64, *(uint128_t *)(((char *)(v65)) + 32), *(uint128_u *)(((char *)(v65)) + 80)), local_1a8);
                        if (v66 == NULL) {
                            v68 = (void *)v3->f0x8_64;
                            VCALL(v68, 10)(v68, local_138);
                            v69 = *(v256_u *)(((char *)((void *)v3)) + 80);
                            *(v256_u *)&local_e8[16] = *(v256_u *)(((char *)((void *)v3)) + 96);
                            *(v256_u *)local_e8 = v69;
                            v70 = *(uint128_t *)(((char *)((void *)v3)) + 128);
                            v71 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v70, v70, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                            v72 = *(uint128_t *)local_138;
                            *(uint128_t *)&local_e8[48] = v_fmuladd32x4(v_shuffle64x2(v71, v71, 1, 3), 0x4200000042000000, v70);
                            local_158 = v72;
                            sub_145315a90(((struct s_140103c40_33 *)(local_e8)), ((struct s_140005a50_0 *)(&local_158)), local_128);
                        } else {
                            VCALL(v66, 3)(v66, local_128, *(uint64_u *)*(uint64_u *)&local_e8[104], 0);
                        }
                        v73 = *(ptr_u *)&local_e8[104];
                        VCALL(v59, 34)(v59, local_e8, *(uint64_u *)v73);
                        v74 = *(uint128_t *)local_e8;
                        v75 = v_fmul32x4(v64, *(uint128_u *)(((char *)(v73)) + 32));
                        v76 = *(uint128_t *)(((char *)(v73)) + 80);
                        v77 = v_fsub32x4(*(uint128_t *)(((char *)(v73)) + 64), v74);
                        v78 = v_fsub32x4(*(uint128_t *)(((char *)(v73)) + 112), v74);
                        v79 = v_fmul32x4(v_shuffle32x4(v78, v78, 1, 2, 4, 7), v_shuffle32x4(v76, v76, 2, 0, 5, 7));
                        v80 = v_fadd32x4(v_fadd32x4(v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v78, v78, 2, 0, 5, 7)), v_shuffle32x4(v76, v76, 1, 2, 4, 7), v79), v_fmuladd32x4(v64, *(uint128_t *)(((char *)(v73)) + 48), *(uint128_u *)(((char *)(v73)) + 96))), v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v77, v77, 2, 0, 5, 7)), v_shuffle32x4(v75, v75, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v75, v75, 2, 0, 5, 7), v_shuffle32x4(v77, v77, 1, 2, 4, 7))));
                        v81 = (uint32_t)v80;
                        v82 = v_shuffle32x4(v80, v80, 1, 1, 5, 5);
                        v83 = v_fmuladd32x4(v_shuffle32x4(v80, v80, 2, 2, 6, 6), *(uint128_u *)&local_128[32], v_fmuladd32x4(v82, *(uint128_u *)&local_128[16], v_fmul32x4(v_shuffle32x4(v81, v81, 0, 0, 0, 0), *(uint128_u *)local_128)));
                        if ((v59->f0x26e_8 & 2) != 0) {
                            v84 = sub_145022fb0(v59, *(uint64_u *)*(uint64_u *)&local_e8[104]);
                            local_198 = v83;
                            local_188 = v67;
                            sub_1413ad420(v59, (uint8_t)v84, &local_188, &local_198);
                        } else {
                            local_178 = v67;
                            VCALL(v59, 7)(v59, &local_178, v82, v79);
                            local_168 = v83;
                            VCALL(v59, 8)(v59, &local_168);
                        }
                    }
                    v85 = *(ptr_u *)&local_e8[104];
                    if ((v59->f0x26e_8 & 2) != 0) {
                        sub_144443450(((struct s_140001550_33 *)(((char *)(v85)) + 128)), v59);
                    }
                }
            }
            v86 = *(uint64_u *)&local_128[56];
            if (v86 == 0) {
                v87 = 0;
                v88 = 0;
            } else {
                v89 = (uint32_t)((v86 << 3) + 15) & 0xfffffff0;
                __chkstk();
                v88 = v8 - v89;
                __chkstk();
                v87 = v88 - v89;
            }
            v90 = (struct s_141296f10_42 *)sub_1402c4ea0(v3);
            *(uint32_u *)local_e8 = 0xffffffff;
            *(uint8_t *)&local_e8[4] = 1;
            if (*(uint16_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4840) == 0) {
                v91 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4976;
                v92 = *(uint16_u *)v91;
                if (v92 != 0) {
                    v93 = v92;
                } else {
                    sub_1400716e0(((struct s_1400716e0_0 *)(&g_14a95deb8)));
                    v93 = *(uint16_u *)v91;
                }
                *(uint16_u *)v91 = v93 + 1;
                v94 = v90->f0x38_64;
                *(uint64_u *)&local_e8[104] = v94;
                if (v94 != 0) {
                    v95 = (void *)*(uint64_t __seg_gs *)0x58;
                    v96 = *(uint64_u *)v95 + 4842;
                    *(uint64_u *)&local_e8[88] = v96;
                    v97 = ((struct s_140003a10_33 *)(*(ptr_u *)(((char *)(v95)) + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
                    v98 = v97->f0x8_8;
                    if (*(uint16_u *)v96 == 0) {
                        v99 = 0;
                    } else {
                        v100 = *(uint64_u *)(*(uint64_u *)&local_e8[104] + 168);
                        v101 = (struct s_141296f10_55 *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4848);
                        v102 = 0;
                        do {
                            if (v98 == 0) {
                                sub_1455db994();
                                v103 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
                                v98 = v103->f0x8_8;
                            }
                            if (v101->f0x0_64 == v100) {
                                v101->f0x8_16 = v101->f0x8_16 + 1;
                                *(uint32_u *)local_e8 = v102;
                                goto L_b39;
                            }
                            v102 = v102 + 1;
                            v99 = *(uint16_u *)*(uint64_u *)&local_e8[88];
                            v101 = ((struct s_140038110_0 *)(((char *)((void *)v101)) + 16));
                        } while (v102 < v99);
                    }
                    v104 = *(ptr_u *)&local_e8[88];
                    v105 = (uint16_t)v99;
                    *(uint32_u *)local_e8 = v105;
                    *(uint16_u *)v104 = v99 + 1;
                    if (v98 == 0) {
                        sub_1455db994();
                    }
                    v106 = *(ptr_u *)(*(uint64_u *)&local_e8[104] + 168);
                    v107 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + (v105 << 4);
                    *(ptr_u *)(v107 + 4848) = v106;
                    *(uint16_u *)(v107 + 4856) = 1;
                    sub_1400716e0(((struct s_1400716e0_0 *)(((char *)(v106)) + 8)));
                }
            }
        L_b39:
            *(ptr_u *)&local_e8[8] = v90;
            v108 = *(ptr_u *)&local_e8[96];
            v109 = (struct s_141296f10_44 *)v90->f0x38_64;
            *(ptr_u *)&local_e8[16] = v109;
            if (v109 == NULL) {
                v110 = 0xffffffff;
                v111 = 0xffffffff;
            } else {
                v112 = 0;
                v113 = 0;
                do {
                    v114 = v109->f0xcc_16;
                    if ((*(uint32_u *)(((char *)(v108)) + ((uint64_t)(v114 >> 5) << 2)) >> (v114 & 0x1f)) & 1) {
                        v115 = v113;
                        v116 = v88;
                        v113 = (uint32_t)(v113 + 1);
                    } else {
                        v115 = v112;
                        v116 = v87;
                        v112 = (uint32_t)(v112 + 1);
                    }
                    *(uint64_u *)(v116 + ((uint64_t)v115 << 3)) = v109->f0x80_64;
                    v109 = (struct s_141296f10_44 *)v109->f0xa0_64;
                } while (v109 != NULL);
                v110 = (uint32_t)v112 - 1;
                v111 = (uint32_t)v113 - 1;
            }
            sub_140735f40(((struct s_1400554e0_0 *)(local_e8)));
            v117 = *(ptr_u *)&local_e8[72];
            *(ptr_u *)local_e8 = v3;
            *(uint8_t *)local_138 = 3;
            *(uint64_u *)&local_e8[8] = 0xffffffff00000000;
            *(uint16_u *)&local_e8[16] = 6;
            v118 = v90->f0x156_8;
            v119 = *(ptr_u *)v117;
            if (v118 != *(uint8_t *)&local_e8[80]) {
                *(uint64_u *)local_128 = *(uint64_u *)v119;
                *(uint64_u *)&local_128[8] = 0xffffffff00000000;
                *(uint16_u *)&local_128[16] = 7;
                if ((int32_t)v110 >= 0) {
                    v120 = (uint64_t)v110 + 1;
                    for (;;) {
                        v121 = ((struct s_141296f10_46 *)(*(ptr_u *)(v87 + (v120 << 3) - 8)));
                        if (v121->f0x38_64 != 0 && v121->f0x156_8 == 1) {
                            VCALL(v121, 107)(v121, local_128);
                        }
                        if (v120 > 1) {
                            v120 = v120 - 1;
                        } else {
                            break;
                        }
                    }
                    v119 = *(ptr_u *)*(uint64_u *)&local_e8[72];
                }
            }
            if (v118 == *(uint8_t *)(*(uint64_u *)v119 + 342)) {
                return;
            }
            if ((int32_t)v111 < 0) {
                return;
            }
            v122 = (uint64_t)v111 + 1;
            for (;;) {
                v123 = ((struct s_141296f10_46 *)(*(ptr_u *)(v88 + (v122 << 3) - 8)));
                if (v123->f0x38_64 == 0) goto continue_b55;
                v124 = (void *)v123->f0x0_64;
                if (v123->f0x156_8 != 1) {
                    VTCALL(v124, 108)(v123, local_138);
                } else {
                    VTCALL(v124, 107)(v123, local_e8);
                }
            continue_b55:
                if (v122 > 1) {
                    v122 = v122 - 1;
                } else {
                    break;
                }
            }
            return;
        }
    }
    if (a1->f0x10_8 != 0) {
        local_1c8 = 0;
        sub_141297be0(((struct s_14002cd70_0 *)(*(uint64_u *)a2->f0x0_64)), ((uint64_t)(&local_1c8)));
        return;
    }
    v125 = a2->f0x8_32;
    if (v125 == 0) {
        return;
    }
    v126 = (void *)a2->f0x0_64;
    v127 = ((uint64_t)v125 << 3) + ((uint64_t)v125 << 5);
    v128 = 0;
    for (;;) {
        v129 = ((struct s_14002cd70_0 *)(*(ptr_u *)(((char *)(v126)) + v128)));
        v130 = (struct s_1402d3700_0 *)v129->f0x20_64;
        if (v130 != NULL) {
            sub_1402d3700(v130);
            *(uint8_t *)local_e8 = 3;
            sub_1414b2d80(v129, local_e8, 0);
        }
        local_148 = 0;
        sub_141297be0(v129, ((uint64_t)(&local_148)));
        v128 = v128 + 40;
        if (v127 == v128) {
            return;
        }
    }
}
