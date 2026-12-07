#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14547fd20.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/audio/audio_14000a040.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/task/ai_1400ee6b0.h"
#include "americas/src/sub_story/game/animation/animation_14011bb20.h"
#include "americas/src/sub_story/game/audio/audio_1401f1610.h"
#include "americas/src/sub_story/game/animation/animation_140424110.h"
#include "americas/src/sub_story/game/control/control_140784ab0.h"
#include "americas/src/sub_story/game/control/control_140784fa0.h"
#include "americas/src/sub_story/game/control/control_140785000.h"
#include "americas/src/sub_story/game/animation/animation_1407b21f0.h"
#include "americas/src/sub_story/game/renderer/renderer_140b7ab20.h"
#include "americas/src/sub_story/game/renderer/renderer_140b7abb0.h"
#include "americas/src/sub_story/game/vfx/vfx_140b7ac40.h"
#include "americas/src/sub_story/game/renderer/renderer_140b7b250.h"
#include "americas/src/sub_story/game/renderer/renderer_140b7b430.h"
#include "americas/src/sub_story/game/animation/animation_140b7b470.h"
#include "americas/src/sub_story/game/renderer/renderer_140ce4b20.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/task/ai_144dd79f0.h"
#include "americas/src/sub_story/game/peds/peds_144f3e760.h"
#include "americas/src/sub_story/game/renderer/renderer_144f474e0.h"
#include "americas/src/sub_story/game/renderer/renderer_144f47580.h"
#include "americas/src/sub_story/game/peds/peds_144f7b090.h"
#include "americas/src/sub_story/game/peds/peds_145155df0.h"
#include "americas/src/sub_story/game/task/ai_145311e80.h"
#include "americas/src/sub_story/game/physics/physics_1453c2790.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14541e760.h"

uint64_t sub_14547fd20(struct s_14547fd20_0 *a1, struct s_14547fd20_1 *a2, uint32_t a3, uint8_t a4)
{
    uint64_t rsi;
    uint32_t v1, v12, v40, v47, v49, v54, v62, v63, v65, v66, v68, v74, v75, v81, v83, v86, v94, v95,
        v97, v98, v104, v105, v107, v111, v119, v120, v121, v127, v130, v132, v143;
    struct s_14547fd20_32 *v2;
    struct s_14547fd20_33 *v3;
    uint64_t v4, v6, v7, v11, v48, v50, v53, v57, v59, v61, v77, v93, v100, v136;
    struct s_14547fd20_34 *v5;
    float v8, v10, v31, v32, v34, v37, v41, v42, v51, v52, v67, v69, v72, v80, v91, v92, v112, v115, v116,
        v117, v123, v124, v125, v126, v128, v131, v133, v134, v135, v137, v138, v139, v140, v141, v145,
        v146, v149, v150, v152, v154, v155, v156, v158;
    void *v9, *v76, *v82, *v99, *v103;
    uint128_t v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26, v27, v28, v29, v30,
        v33, v35, v36, v38, v39, v44, v70, v71, v87, v88, v89, v90, v110, v113, v114, v118, v142, v147,
        v148, v151, v153;
    uint8_t v43, v64, v85, v108, v122, v129, v144;
    struct s_14547fd20_35 *v45;
    struct s_14547fd20_36 *v46;
    uint16_t v55, v58, v60;
    struct s_14547fd20_37 *v56;
    struct s_14547fd20_38 *v73;
    int32_t v78, v101;
    bool v79, v157;
    struct s_140784fa0_1 *v84;
    struct s_14547fd20_39 *v96;
    struct s_14547fd20_40 *v102;
    struct s_140784fa0_1 *v106;
    struct s_14547fd20_41 *v109;
    uint128_t local_278;
    uint8_t local_25d;
    uint32_t local_25c;
    uint32_t local_258;
    uint32_t local_254;
    uint64_t local_250;
    uint64_t local_248;
    uint8_t local_23c[4];
    uint32_t local_238;
    uint32_t local_234;
    uint32_t local_230;
    uint8_t local_22c[8];
    uint8_t local_224[8];
    uint8_t local_21c[48];
    uint8_t local_1ec[28];
    uint8_t local_1cc[52];
    uint8_t local_198[92];
    uint128_t local_108;
    uint128_t local_f8;

    v1 = a2->f0x9c_32;
    local_254 = a3;
    local_248 = (uint64_t)a2;
    v2 = (struct s_14547fd20_32 *)sub_144dd79f0(v1);
    if (v2 == NULL) {
        return (uint64_t)v2;
    }
    v3 = (struct s_14547fd20_33 *)v2->f0x11e8_64;
    if (v3 == NULL) {
        return (uint64_t)v2;
    }
    ((struct class_1461bf888 *)((struct class_1461bf888 *)local_198))->ctor_5();
    v4 = sub_145156580(v3->f0x26f0_32, (__clobbered_rdx & 0xffffffffffffff00) | v3->f0x2760_8, *(uint32_u *)&local_198[64], *(uint32_u *)&local_198[88]);
    if ((uint8_t)v4 == 0) {
        return v4;
    }
    v5 = (struct s_14547fd20_34 *)sub_144da10f0(v1);
    if (v5 != NULL) {
        if (sub_144f3ea40(((struct class_146628a10 *)(v5->f0x650_64)), 1) != 0) {
            v2 = (struct s_14547fd20_32 *)sub_140b7ab20(a1, 0);
            a1->f0x8f8_64 = 0x3f8000003f800000;
            return (uint64_t)v2;
        }
    }
    v6 = sub_144f47580(v1, 1, 0);
    if ((uint8_t)v6 != 0) {
        return v6;
    }
    v7 = sub_144f474e0(v1, 1);
    if ((uint8_t)v7 != 0) {
        return v7;
    }
    v8 = v3->f0x2b70_f32;
    v9 = ((char *)((void *)v3)) + 704;
    *(ptr_u *)&local_1ec[4] = v9;
    if ((uint8_t)sub_140b7abb0(((struct s_1405aedd0_0 *)(v9)), local_1ec) != 0) {
        v10 = *(float_u *)local_1ec;
        v11 = (rsi & 0xffffffffffffff00) | (uint8_t)(v8 > v10);
        v12 = v3->f0x498_32;
        v13 = (uint128_t)as_u32(f32_min_x86(v8, v10));
    } else {
        v11 = 0;
        v12 = 0xbf800000;
        v13 = (uint128_t)as_u32(v8);
    }
    if (((a1->f0x9a9_8 ^ 1) | a4) != 1) {
        v14 = 0;
    } else {
        v15 = *(uint128_t *)(((char *)((void *)v3)) + 144);
        v16 = (uint8_t)v11;
        v17 = v_select32x4(v_shl32x4(v_shuffle8x16(v16, v16, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0), 31), 0x3ee666663e666666, 0x3eb333333e19999a);
        v18 = (uint32_t)v_fcmp_ole32x4(0, v15) & (uint32_t)v_fcmp_olt32x4(v15, 0x3f800000);
        v19 = v3->f0x3c4_32;
        v20 = (uint8_t)local_254;
        v21 = v_select32x4(v_shl32x4(v_shuffle8x16(v20, v20, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0), 31), v_fadd32x4(v17, 0x3e4ccccd3dcccccd), v17);
        v22 = v_select32x4(v_shl32x4(v_shuffle32x4(v19, v19, 0, 0, 0, 0), 31), v_fadd32x4(v21, u128(0x3f3333333eb33333, 0x3f3333333eb33333)), v21);
        v23 = v3->f0x4ad_8;
        v24 = v_select32x4(v_shl32x4(v_shuffle32x4(v23, v23, 0, 0, 0, 0), 31), v_fadd32x4(v22, u128(0x3f3333333eb33333, 0x3f3333333eb33333)), v22);
        v25 = a4;
        v26 = v_select32x4(v_shl32x4(v_shuffle8x16(v25, v25, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0), 31), v_fadd32x4(v24, 0x400000003f800000), v24);
        v14 = v_select32x4(v_shuffle32x4(v18, v18, 0, 0, 0, 0), v_fadd32x4(v26, u128(0x3f4000003f400000, 0x3f4000003f400000)), v26);
    }
    if (2.1f > v3->f0x2890_f32 + v3->f0x2880_f32) {
        local_f8 = *(uint128_t *)(local_248 + 112);
        sub_144dc3790(&local_f8, local_198);
        v27 = *(uint128_t *)(((char *)((void *)v3)) + 0x27a0);
        v28 = v_fsub32x4(v27, *(uint128_u *)local_198);
        v29 = v_fsub32x4(*(uint128_t *)(((char *)((void *)v3)) + 5712), v27);
        v30 = sub_144f7b090(v28, v_shuffle32x4(v28, v28, 1, 1, 3, 3));
        v31 = as_f32((uint32_t)sub_144f7b090(v29, v_shuffle32x4(v29, v29, 1, 1, 3, 3))) - as_f32((uint32_t)v30);
        v32 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v31), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
        v33 = fmodf(v32 + v31, 6.2831855f);
        v34 = as_f32((uint32_t)v33) - v32;
        v35 = v_select32x4(insert128(v33, (uint32_t)-(int32_t)(v34 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v33, as_u32(v34), 0, 32));
        v36 = v35 ^ u128(0x8000000080000000, 0x8000000080000000);
        v37 = f32_max_x86(as_f32((uint32_t)v36), as_f32((uint32_t)v35));
        v38 = insert128(v36, as_u32(v37), 0, 32);
        if (v37 > 0.43f) {
            v39 = (uint32_t)sub_14541e760(v38, 0.43f, 0.95f, 0.75f, 0x3fa00000, 0);
            v14 = v_fadd32x4(v14, v_shuffle32x4(v39, v39, 0, 0, 0, 0));
        }
    }
    v40 = v2->f0x338_32;
    *(uint32_u *)&local_21c[44] = v12;
    local_238 = as_u32(v8);
    *(uint32_u *)local_23c = v11;
    if (v40 == -1 || v2->f0x358_32 == -1 || v2->f0x441_8 != 1 || !(10.0f > v3->f0x2810_f32)) {
        v41 = as_f32((uint32_t)v13);
    } else {
        if ((uint8_t)sub_140b7b430(((struct s_140b7b430_0 *)(*(uint64_u *)&local_1ec[4])), ((struct class_1461bf888 *)(local_198))) == 0) {
            v41 = as_f32((uint32_t)v13);
        } else {
            v42 = *(float_u *)local_198;
            v11 = !(as_f32((uint32_t)v13) > v42) ? (uint32_t)(uint8_t)v11 : 1;
            v41 = f32_min_x86(as_f32((uint32_t)v13), v42);
        }
        *(uint32_u *)local_23c = v11;
    }
    v43 = (uint8_t)sub_145480dc0(((struct s_1400016d0_33 *)(local_248)));
    a1->f0x900_8 = v43;
    local_25d = v43;
    v44 = v_shuffle32x4(v14, v14, 1, 1, 3, 3);
    *(uint64_u *)&local_21c[20] = 0;
    local_250 = (uint64_t)a1;
    *(ptr_u *)&local_21c[12] = v2;
    *(ptr_u *)&local_21c[4] = v3;
    *(uint128_t *)&local_1cc[36] = v13;
    *(uint128_t *)&local_1cc[4] = v14;
    v45 = (struct s_14547fd20_35 *)a1->f0x478_64;
    v46 = (struct s_14547fd20_36 *)a1->f0x3d0_64;
    *(uint128_t *)&local_1cc[20] = v44;
    v47 = v45->f0x18_32;
    *(ptr_u *)&local_21c[28] = v46;
    *(ptr_u *)&local_1ec[12] = ((char *)((void *)v46)) + 32;
    local_258 = v47 + 1;
    v48 = 0;
    v49 = (v11 & 0xffffffffffffff00) | 1;
    v50 = 0;
    v51 = as_f32((uint32_t)v44);
    v52 = as_f32((uint32_t)v14);
    v53 = 0;
    for (;;) {
        local_230 = v48;
        sub_140784ab0(a1, local_21c, v48);
        v54 = *(uint32_u *)local_21c;
        local_25c = v54;
        if (v54 == 0) goto continue_b41;
        v55 = *(uint16_u *)&g_1499fd258;
        if (v55 != 0) {
            v56 = ((struct s_14547fd20_37 *)(*(ptr_u *)&g_1499fd250));
            v57 = v55;
            do {
                if (v56->f0x0_32 == local_25c) goto L_b20;
                v56 = ((struct s_14547fd20_37 *)(((char *)((void *)v56)) + 64));
                v57 = v57 - 1;
            } while (v57 != 0);
        }
        v58 = *(uint16_u *)&g_1499fd268;
        if (v58 != 0) {
            v56 = ((struct s_14547fd20_37 *)(*(ptr_u *)&g_1499fd260));
            v59 = v58;
            do {
                if (v56->f0x0_32 == local_25c) goto L_b20;
                v56 = ((struct s_14547fd20_37 *)(((char *)((void *)v56)) + 64));
                v59 = v59 - 1;
            } while (v59 != 0);
        }
        v60 = *(uint16_u *)&g_1499fd278;
        if (v60 != 0) {
            v56 = ((struct s_14547fd20_37 *)(*(ptr_u *)&g_1499fd270));
            v61 = v60;
            do {
                if (v56->f0x0_32 == local_25c) goto L_b20;
                v56 = ((struct s_14547fd20_37 *)(((char *)((void *)v56)) + 64));
                v61 = v61 - 1;
            } while (v61 != 0);
        }
        if (((uint8_t)v50 & 1) == 0) {
            v62 = 0;
        } else {
            v63 = 0;
            v64 = v63;
            break;
        L_b20:
            if (((uint8_t)v49 & 1) == 0) {
                if (((uint8_t)v50 & 1) != 0) {
                    v65 = 0;
                    v64 = v65;
                    break;
                }
                v66 = 0;
            } else {
                v66 = (v50 & 0xffffffffffffff00) | ((uint8_t)v50 | v56->f0x2c_8);
            }
            v67 = v56->f0x28_f32;
            v62 = v66;
            v51 = v67 + v51;
            v52 = v52 + v67;
        }
        v68 = v46->f0xe80_32;
        local_234 = v49;
        *(uint64_u *)&local_1ec[20] = v53;
        *(uint32_u *)&local_21c[40] = v62;
        if (v68 == 0x1ffff) {
            v69 = 0.0f;
            v70 = 0;
            v71 = 0;
            v72 = 0.0f;
        } else {
            v73 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
            v74 = v68 & 0x1ffff;
            v75 = *(uint32_u *)(v73->f0x28_64 + ((uint64_t)v74 << 2));
            if ((~v75 & v73->f0x30_32) != 0) {
                v69 = 0.0f;
                v70 = 0;
                v71 = 0;
                v72 = 0.0f;
            } else if ((v75 & 0x7fe0000) != (v68 & 0xfffe0000)) {
                v69 = 0.0f;
                v70 = 0;
                v71 = 0;
                v72 = 0.0f;
            } else {
                v76 = (void *)v73->f0x0_64;
                if (v76 != NULL) {
                    v77 = v74 * v73->f0x8_32;
                    v78 = (uint32_t)sub_1453c3690(((struct class_1465ad8c0 *)(*(uint64_u *)&local_1ec[12])), 19);
                    v79 = v78 == 0;
                    if (v78 < 1) {
                        if (v79) {
                            v69 = 0.0f;
                            v70 = 0;
                            v71 = 0;
                            v72 = 0.0f;
                            goto L_b27;
                        }
                        v80 = 0.0f;
                        v72 = 0.0f;
                        v70 = 0;
                        v69 = 0.0f;
                        v71 = 0;
                    } else {
                        v81 = v78 - 1;
                        *(float_u *)local_224 = v51;
                        v82 = ((char *)(v76)) + v77;
                        *(uint32_u *)&local_224[4] = 0;
                        *(uint32_u *)&local_21c[36] = v81;
                        v83 = a1->f0x4b8_32;
                        local_278 = 0;
                        v84 = (struct s_140784fa0_1 *)local_248;
                        v85 = local_254;
                        sub_140b7ac40(((struct s_1405a6a00_1 *)(local_198)), ((struct s_1400016d0_33 *)(v82)), v84, local_25c, v83, 0x3f800000, ((uint64_t)(local_224)), 0, v81, local_258, v85, 0, __unset(stack_68), __unset(stack_70), 0);
                        *(float_u *)local_22c = v52;
                        *(uint32_u *)&local_22c[4] = 0;
                        v70 = *(uint128_t *)local_198;
                        v86 = a1->f0x4b8_32;
                        local_278 = 0;
                        sub_140b7ac40(((struct s_1405a6a00_1 *)(local_198)), ((struct s_1400016d0_33 *)(v82)), v84, local_25c, v86, 0, ((uint64_t)(local_22c)), 0, *(uint32_u *)&local_21c[36], local_258, v85, 0, __unset(stack_68), __unset(stack_70), 0);
                        v87 = *(uint128_t *)local_198;
                        v88 = v_shuffle32x4(v87, v70, 0, 4, -1, -1);
                        v89 = v88 ^ u128(0x8000000080000000, 0x8000000080000000);
                        v90 = v_fcmp_olt32x4(v88, v89);
                        if (((uint8_t)(v90 >> 32) & 1) != 0) {
                            v69 = as_f32((uint32_t)v_shuffle32x4(v89, v89, 1, 1, 7, 7));
                        } else {
                            v69 = 0.0f;
                        }
                        if (((uint8_t)v90 & 1) != 0) {
                            v72 = as_f32((uint32_t)v89);
                        } else {
                            v72 = 0.0f;
                        }
                        v80 = as_f32((uint32_t)v87);
                        v71 = v_fmax_x86_32x4(v_fmax_x86_32x4(v89, v88), 0);
                    }
                    if (0.0f > v80) {
                        v91 = as_f32(as_u32(v80) ^ 0x80000000);
                        if (v91 > v72) {
                            v72 = v91;
                        }
                    }
                    if (0.0f > as_f32((uint32_t)v70)) {
                        v92 = as_f32((uint32_t)v70 ^ 0x80000000);
                        if (v92 > v69) {
                            v69 = v92;
                        }
                        v46 = ((struct s_140424110_32 *)(*(ptr_u *)&local_21c[28]));
                        v3 = ((struct s_14547fd20_33 *)(*(ptr_u *)&local_21c[4]));
                        v2 = ((struct s_14547fd20_32 *)(*(ptr_u *)&local_21c[12]));
                    }
                } else {
                    v69 = 0.0f;
                    v70 = 0;
                    v71 = 0;
                    v72 = 0.0f;
                }
            }
        }
    L_b27:
        v93 = 3648;
        v94 = 18;
        do {
            v95 = *(uint32_u *)(((char *)((void *)v46)) + v93 - 128);
            if (v95 == 0x1ffff) goto continue_b32;
            v96 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
            v97 = v95 & 0x1ffff;
            v98 = *(uint32_u *)(v96->f0x28_64 + ((uint64_t)v97 << 2));
            if ((~v98 & v96->f0x30_32) != 0) goto continue_b32;
            if ((v98 & 0x7fe0000) != (v95 & 0xfffe0000)) goto continue_b32;
            v99 = (void *)v96->f0x0_64;
            if (v99 == NULL) goto continue_b32;
            v100 = v97 * v96->f0x8_32;
            v101 = (uint32_t)sub_1453c3690(((struct class_1465ad8c0 *)(*(uint64_u *)&local_1ec[12])), v94);
            if (v101 < 1) goto continue_b32;
            v102 = (struct s_14547fd20_40 *)local_250;
            v103 = ((char *)(v99)) + v100;
            *(float_u *)local_224 = v51;
            *(uint32_u *)&local_224[4] = 0;
            v104 = v101 - 1;
            v105 = v102->f0x4b8_32;
            local_278 = 0;
            v106 = (struct s_140784fa0_1 *)local_248;
            v107 = local_258;
            v108 = local_254;
            sub_140b7ac40(((struct s_1405a6a00_1 *)(local_198)), ((struct s_1400016d0_33 *)(v103)), v106, local_25c, v105, 0x3f800000, ((uint64_t)(local_224)), 0, v104, v107, v108, 0, __unset(stack_68), __unset(stack_70), 0);
            v109 = (struct s_14547fd20_41 *)local_250;
            v110 = *(uint128_t *)local_198;
            *(float_u *)local_22c = v52;
            *(uint32_u *)&local_22c[4] = 0;
            v111 = v109->f0x4b8_32;
            local_278 = 0;
            sub_140b7ac40(((struct s_1405a6a00_1 *)(local_198)), ((struct s_1400016d0_33 *)(v103)), v106, local_25c, v111, 0, ((uint64_t)(local_22c)), 0, v104, v107, v108, 0, __unset(stack_68), __unset(stack_70), 0);
            if (0.0f > as_f32((uint32_t)v110)) {
                v112 = as_f32((uint32_t)v110 ^ 0x80000000);
                if (v112 > v69) {
                    v69 = v112;
                }
            }
            v113 = *(uint128_t *)local_198;
            v2 = ((struct s_14547fd20_32 *)(*(ptr_u *)&local_21c[12]));
            v3 = ((struct s_14547fd20_33 *)(*(ptr_u *)&local_21c[4]));
            v46 = ((struct s_140424110_32 *)(*(ptr_u *)&local_21c[28]));
            v114 = v_shuffle32x4(v_fsub32x4(v113, v70), v_fsub32x4(v110, v70), 0, 4, -1, -1);
            v71 = v_fmax_x86_32x4(v_fmax_x86_32x4(v114 ^ u128(0x8000000080000000, 0x8000000080000000), v114), v71);
            if (!(0.0f > as_f32((uint32_t)v113))) goto continue_b32;
            v115 = as_f32((uint32_t)v113 ^ 0x80000000);
            if (v115 > v72) {
                v72 = v115;
            }
        continue_b32:
            v93 = v93 - 192;
            v94 = v94 - 1;
        } while (v93 != 0);
        v116 = v69 + as_f32((uint32_t)v_shuffle32x4(v71, v71, 1, 1, 3, 3));
        if (!(v116 > 0.0f) || !(v41 > v116)) {
            v117 = as_f32((uint32_t)v71) + v72;
            v118 = insert128(v71, as_u32(v117), 0, 32);
            a1 = (struct s_14547fd20_0 *)local_250;
            if (!(v117 > 0.0f) || !(v41 > v117)) {
                v119 = *(uint128_t *)&local_1cc[20];
                v120 = *(uint128_t *)&local_1cc[4];
                v53 = *(uint64_u *)&local_1ec[20];
                v50 = *(uint32_u *)&local_21c[40];
                v121 = v_fcmp_olt32x4(0, v118) & v_fcmp_olt32x4(v118, *(uint128_t *)&local_1cc[36]);
                *(uint64_u *)&local_21c[20] = ((uint64_t)v121 & 0xffffffffffffff00) | ((uint8_t)v121 | *(uint8_t *)&local_21c[20]);
                v51 = as_f32(v119);
                v52 = as_f32(v120);
                goto continue_b41;
            }
            sub_140b7ab20(a1, local_230);
            if (*(uint8_t *)local_23c != 0) {
                v117 = f32_fma(v51, 0.5f, v117);
            }
            v122 = local_25d;
            if (!(v116 > v117)) {
                v123 = 0.0f;
            } else {
                v124 = v116 - v117;
                if (v124 != 0.0f) {
                    v125 = v41 - v117;
                    if (v125 != 0.0f) {
                        v126 = v125 / v124;
                        v123 = as_f32((uint32_t)~(int32_t)-(int32_t)(v126 < 0.0f) & as_u32(f32_min_x86(1.0f, v126)));
                    } else {
                        v123 = 0.0f;
                    }
                } else {
                    v123 = 0.0f;
                }
            }
            v127 = (__clobbered_rcx & 0xffffffffffffff00) | 1;
            a1->f0x8fc_f32 = v123;
            if (v122 == 0) {
                v64 = v127;
                break;
            }
            v128 = v123 * 0.8f;
        } else {
            a1 = (struct s_14547fd20_0 *)local_250;
            sub_140b7ab20(a1, local_230);
            v129 = local_25d;
            if (v129 != 0) {
                v130 = 0x3f4ccccd;
            } else {
                v130 = 0x3f800000;
            }
            v131 = as_f32(local_238);
            v132 = local_234;
            a1->f0x8fc_32 = v130;
            v127 = ((uint64_t)v132 & 0xffffffffffffff00) | 1;
            if (((v129 | ~(uint8_t)v132 | !(v131 > 4.5f)) & 1) != 0) {
                v64 = v127;
                break;
            }
            v133 = v41 + -2.5f;
            if (v133 != 0.0f) {
                v134 = v133 * 0.22222222f;
                v135 = as_f32((uint32_t)~(int32_t)-(int32_t)(v134 < 0.0f) & as_u32(f32_min_x86(1.0f, v134)));
            } else {
                v135 = 0.0f;
            }
            v128 = v135 + 1.0f;
        }
        a1->f0x8fc_f32 = v128;
        v64 = v127;
        break;
    continue_b41:
        if (((uint8_t)v53 & 1) != 0) {
            v64 = 0;
            break;
        }
        v48 = 1;
        v49 = 0;
        v53 = (v53 & 0xffffffffffffff00) | 1;
    }
    v136 = sub_140b7b250(((struct s_1409182b0_0 *)(*(uint64_u *)&local_1ec[4])), 0.2f);
    v137 = *(float_u *)&local_21c[44];
    if ((uint8_t)v136 != 0 && v137 >= 0.0f) {
        v138 = a1->f0x8fc_f32;
        if (1.0f >= v138) {
            if (v137 != 0.0f) {
                v139 = v137 * 0.1f;
                v140 = as_f32((uint32_t)~(int32_t)-(int32_t)(v139 < 0.0f) & as_u32(f32_min_x86(1.0f, v139)));
            } else {
                v140 = 0.0f;
            }
            a1->f0x8fc_f32 = f32_min_x86(v140, v138);
        }
    }
    if (v3->f0x160_8 == 1) {
        v141 = v3->f0x2a94_f32;
        if (0.25f > v141 || v141 > 0.75f) {
            *(uint32_u *)(local_250 + 2300) = 0;
        }
        v3 = ((struct s_14547fd20_33 *)(*(ptr_u *)&local_21c[4]));
        a1 = (struct s_14547fd20_0 *)local_250;
        v2 = ((struct s_14547fd20_32 *)(*(ptr_u *)&local_21c[12]));
        if (v3->f0x161_8 == 1) {
            sub_140b7ab20(a1, 1);
        }
    }
    if ((v2->f0x11_8 & 1) != 0) {
        a1->f0x8fc_32 = 0;
    }
    v2 = (struct s_14547fd20_32 *)sub_145311e80(((struct s_1401013c0_1 *)(((char *)((void *)v3)) + 8880)));
    if ((uint8_t)(uint64_t)v2 != 0) {
        v142 = *(uint128_t *)(((char *)((void *)v3)) + 9024);
        v143 = movemask32x4(v_fcmp_oeq32x4(v142, 0));
        v144 = ~(uint8_t)v143;
        v2 = (struct s_14547fd20_32 *)(((uint64_t)v143 & 0xffffffffffffff00) | v144);
        if ((v144 & 7) != 0 && v3->f0x2311_8 == 0) {
            v145 = a1->f0x8fc_f32;
            if (1.0f >= v145) {
                v146 = v3->f0x2318_f32;
                if (1.0f > v146) {
                    local_108 = *(uint128_t *)(local_248 + 112);
                    sub_144dc3790(&local_108, local_198);
                    v147 = v_fsub32x4(*(uint128_t *)local_198, v142);
                    v148 = v_fmul32x4(v147, v147);
                    v149 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v148, v148, 0, 2, 4, 6), v_shuffle32x4(v148, v148, 1, 3, 5, 7)));
                    v150 = as_f32(rsqrtss(as_u32(v149)));
                    v151 = ((float (*)(FD_ANYARGS))sub_14541e760)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v149), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v150 * v150 * v149, -0.5f, 0.5f), v150, v150) * v149), 0, 32), 0.0f, 9.0f, v146, 0x3f800000, 0,   &v2);
                    a1->f0x8fc_f32 = f32_min_x86(v145, as_f32((uint32_t)v151));
                }
            }
        }
    }
    if (v64 == 0) {
        if ((*(uint8_t *)&local_21c[20] & 1) != 0) {
            sub_1407b2540(a1, local_1cc);
            sub_140b7b470(local_198, *(uint32_u *)local_1cc);
            v2 = (struct s_14547fd20_32 *)sub_140b7ab20(a1, *(uint32_u *)local_198 != 0);
            a1->f0x8fc_32 = 0;
        } else {
            v2 = (struct s_14547fd20_32 *)sub_140b7ab20(a1, 2);
        }
    }
    v152 = a1->f0x8f8_f32;
    v153 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v137), v_select32x4((uint128_t)(uint32_t)-(int32_t)(v137 < 5.0f), u128(0x3fc000003fc00000, 0x3fc000003fc00000), 0x3f400000), 0x3f400000);
    v154 = a1->f0x8fc_f32;
    v155 = *(float_u *)&g_14abbef4c;
    if (v154 > v152) {
        v156 = f32_fma(v155, as_f32((uint32_t)v153), v152);
        v157 = !(v156 > v154);
    } else {
        if (!(v152 > v154)) goto L_145480509;
        v156 = f32_fma(-v155, as_f32((uint32_t)v153), v152);
        v157 = !(v154 > v156);
    }
    a1->f0x8f8_f32 = v156;
    if (!v157) {
        a1->f0x8f8_f32 = v154;
    }
L_145480509:
    a1->f0x960_64 = 0;
    if (v3->f0x110_8 == 1) {
        v158 = as_f32((uint32_t)*(uint128_t *)(((char *)((void *)v3)) + 144));
    } else {
        v158 = -1.0f;
    }
    if (v158 >= 0.0f && 6.0f > v158) {
        a1->f0x964_32 = 0x3e99999a;
    }
    return (uint64_t)v2;
}

int8_t sub_145480dc0(struct s_145480dc0_0 *a1)
{
    struct s_145480dc0_32 *v1;
    struct s_145480dc0_33 *v2;

    if (a1 == NULL) {
        return 0;
    }
    v1 = (struct s_145480dc0_32 *)sub_144dd79f0(a1->f0x9c_32);
    if (v1 == NULL) {
        return 0;
    }
    if (v1->f0x338_32 != -1 && v1->f0x358_32 != -1 && (v1->f0x441_8 != 0 || v1->f0x446_8 == 1)) {
        v2 = (struct s_145480dc0_33 *)v1->f0x11e8_64;
        if (v2 != NULL) {
            if (5.0f > v2->f0x2810_f32) {
                return 1;
            }
        }
    }
    return 0;
}
