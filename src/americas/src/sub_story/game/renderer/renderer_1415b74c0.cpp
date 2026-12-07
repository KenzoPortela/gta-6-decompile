#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1415b74c0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/audio/audio_140068c00.h"
#include "americas/src/sub_story/game/task/ai_1400ee6b0.h"
#include "americas/src/sub_story/game/script/script_140114460.h"
#include "americas/src/sub_story/game/audio/audio_140114490.h"
#include "americas/src/sub_story/game/audio/audio_1401774e0.h"
#include "americas/src/sub_story/game/camera/camera_1402e5390.h"
#include "americas/src/sub_story/game/physics/physics_14033c250.h"
#include "americas/src/sub_story/game/system/system_140512e20.h"
#include "americas/src/sub_story/game/control/control_14060c7d0.h"
#include "americas/src/sub_story/game/peds/peds_1407f5140.h"
#include "americas/src/sub_story/game/task/ai_140acc9a0.h"
#include "americas/src/sub_story/game/frontend/frontend_140b7e170.h"
#include "americas/src/sub_story/game/peds/peds_140dbd340.h"
#include "americas/src/sub_story/game/renderer/renderer_140f6b330.h"
#include "americas/src/sub_story/game/renderer/renderer_140f6b540.h"
#include "americas/src/sub_story/game/network/network_141221a60.h"
#include "americas/src/sub_story/game/streaming/streaming_14197e040.h"
#include "americas/src/sub_story/game/streaming/streaming_141980980.h"
#include "americas/src/sub_story/game/peds/peds_141a0fdb0.h"
#include "americas/src/sub_story/game/network/network_142264170.h"
#include "americas/src/sub_story/game/vfx/vfx_1424e9b50.h"
#include "americas/src/sub_story/game/peds/peds_143c8d900.h"
#include "americas/src/sub_story/game/system/system_143d4dc50.h"
#include "americas/src/sub_story/game/task/ai_143d4ddd0.h"
#include "americas/src/sub_story/game/task/ai_143d4de30.h"
#include "americas/src/sub_story/game/scene/scene_144dd13d0.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/peds/peds_144e404f0.h"
#include "americas/src/sub_story/game/audio/audio_144e52850.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/system/system_144ec11e0.h"
#include "americas/src/sub_story/game/system/system_144ecd210.h"
#include "americas/src/sub_story/game/scene/scene_144eda0b0.h"
#include "americas/src/sub_story/game/audio/audio_144ef6310.h"
#include "americas/src/sub_story/game/task/ai_144f3aef0.h"
#include "americas/src/sub_story/game/text/text_144fc0fb0.h"
#include "americas/src/sub_story/game/task/ai_144ff68e0.h"
#include "americas/src/sub_story/game/physics/physics_14507cd50.h"
#include "americas/src/sub_story/game/task/ai_1450bb4a0.h"
#include "americas/src/sub_story/game/task/ai_1450cb0e0.h"
#include "americas/src/sub_story/game/peds/peds_14513b330.h"
#include "americas/src/sub_story/game/peds/peds_1451b9cb0.h"
#include "americas/src/sub_story/game/scene/scene_1451f53e0.h"
#include "americas/src/sub_story/game/scene/scene_1451f5410.h"
#include "americas/src/sub_story/game/task/ai_1452340d0.h"
#include "americas/src/sub_story/game/renderer/renderer_145299800.h"
#include "americas/src/sub_story/game/camera/camera_14529f910.h"
#include "americas/src/sub_story/game/peds/peds_145478af0.h"
#include "americas/src/sub_story/game/weapons/weapons_145a9db20.h"

void sub_1415b74c0(struct s_1415b7570_0 *a1, struct s_1415b7570_1 *a2, struct s_1451f5590_1 *a3, uint128_t a4)
{
    void *v1;
    uint8_t local_6d8[16];
    uint8_t local_6c8[1680];

    sub_1451f54f0(((struct s_1451f54f0_0 *)(local_6c8)), a3, 0);
    *(ptr_u *)local_6d8 = local_6c8;
    *(uint64_u *)&local_6d8[8] = 0;
    sub_14033c5e0(((struct s_14033c5e0_0 *)(local_6d8)));
    v1 = *(ptr_u *)local_6d8;
    if (v1 == NULL) {
        sub_1451f5410(((struct s_1451f5ac0_0 *)(local_6c8)));
        return;
    }
    do {
        if ((uint8_t)sub_1415b7570(a1, a2, ((struct s_140acc9a0_0 *)(((char *)(v1)) + 1360)), a4) != 0) {
            sub_1451f5410(((struct s_1451f5ac0_0 *)(local_6c8)));
            return;
        }
        sub_14033c5e0(((struct s_14033c5e0_0 *)(local_6d8)));
        v1 = *(ptr_u *)local_6d8;
    } while (v1 != NULL);
    sub_1451f5410(((struct s_1451f5ac0_0 *)(local_6c8)));
    return;
}

int32_t sub_1415b7570(struct s_1415b7570_0 *a1, struct s_1415b7570_1 *a2, struct s_1415b7570_2 *a3, uint128_t a4)
{
    uint64_t r12;
    uint128_t v1, v3, v5, v6, v9, v22, v25, v48, v54, v55, v56, v57, v58, v59, v60, v61, v62, v63, v64,
        v69, v73, v74, v75, v76, v77, v78, v79, v80, v82, v83, v84, v85, v86, v87, v88, v89;
    uint32_t v2, v11, v14, v17, v27, v28, v41, v51, v68;
    uint8_t v4, v12, v23, v24, v26, v29, v31, v36, v40, v47, v49, v52, v67;
    float v7, v8, v20, v70;
    uint64_t v10, v13, v18, v19, v32, v33, v34, v37, v38, v42, v44, v50, v81, v90;
    struct s_1415b7570_1 *v15, *v43, *v45, *v46, *v66;
    bool v16, v30, v71;
    struct s_1415b7570_33 *v21;
    struct s_1415b7570_35 *v35;
    struct s_1450cb0e0_0 *v39;
    struct s_1415b7570_37 *v53;
    struct s_143d4de30_0 *v65;
    void *v72;
    uint8_t local_289;
    uint8_t local_288[4];
    uint8_t local_284[4];
    uint64_t local_280;
    uint64_t local_278;
    uint64_t local_270;
    uint128_t local_268;
    uint8_t local_258[32];
    uint128_t local_238;
    uint128_t local_228;
    uint128_t local_218;
    uint8_t local_208[72];
    uint64_t local_108;
    uint8_t local_c0[56];

    if (a3->f0x110_32 == 0) {
        return 0;
    }
    if (a3->f0x114_32 == 0) {
        return 0;
    }
    ((struct s_144dd13d0_16 * (*)(FD_ANYARGS))sub_144dd13d0)(a1->f0x8_64,   &v1);
    if (0.0f >= as_f32((uint32_t)v1)) {
        v2 = 0;
    } else {
        sub_144e40a00(a1, local_208);
        v3 = *(uint128_t *)local_208;
        v4 = 1;
        v5 = v_shuffle32x4(v_fmul32x4(v3, v3), 0, 0, 1, 2, 7);
        v6 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
        v7 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7)));
        v8 = as_f32(rsqrtss(as_u32(v7)));
        v9 = insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v7), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v8 * v8 * v7, -0.5f, 0.5f), v8, v8) * v7), 0, 32);
        if (a2->f0xfa_8 == 8) {
            v10 = (uint64_t)local_208;
        } else {
            v11 = *(uint32_u *)(a2->f0x20_64 + 92);
            if ((uint8_t)sub_1451bb770(v11) != 0) {
                v10 = v11;
            } else {
                v4 = (uint8_t)sub_140512e20(v11);
                v10 = v11;
            }
        }
        local_289 = v4;
        v12 = (2.0f > as_f32((uint32_t)v9)) & v4;
        if (v12 != 0) {
            return (v10 & 0xffffffffffffff00) | (v12 ^ 1);
        }
        if (!(10.0f > as_f32((uint32_t)v9))) {
            v13 = ((uint64_t)(sub_145299800(((struct class_1461f7650 *)(a2)), 0, 0)));
        } else {
            v13 = ((uint64_t)(sub_145234970(a2, 0, 1)));
        }
        v14 = a3->f0x114_32;
        v15 = (struct s_1415b7570_1 *)sub_1451f53e0(v14);
        v16 = v15 == NULL;
        if (!v16) {
            if (v15->f0x30_8 == 2) {
                v17 = v15->f0x9c_32;
                v18 = ((uint64_t)(sub_144fc0fb0(2, v17)));
                local_280 = v18;
                if (v18 == 0) {
                    v19 = sub_140114460(v17);
                    local_280 = v19;
                    if (v19 == 0) {
                        local_280 = sub_140114500(v17);
                    }
                }
                *(uint32_u *)local_284 = 0;
                local_270 = (uint64_t)v15;
                r12 = v17;
                goto L_b18;
            }
        }
        local_270 = 0;
        local_280 = 0;
        *(uint32_u *)local_284 = ((uint64_t)v15 & 0xffffffffffffff00) | 1;
    L_b18:
        v20 = a3->f0x120_f32;
        v21 = (struct s_1415b7570_33 *)sub_14507deb0(v14);
        if (v21 == NULL) {
            v22 = (uint128_t)as_u32(v20 / as_f32((uint32_t)v1));
        } else {
            v21 = (struct s_1415b7570_33 *)VCALL(v21, 22)(v21);
            if ((uint8_t)(uint64_t)v21 == 0) {
                v22 = (uint128_t)as_u32(v20 / as_f32((uint32_t)v1));
            } else {
                v21 = (struct s_1415b7570_33 *)sub_141221a60(((struct s_1412219a0_33 *)(sub_14507deb0(a3->f0x114_32))));
                if (v21 == NULL) {
                    v22 = (uint128_t)as_u32(v20 / as_f32((uint32_t)v1));
                } else if ((v21->f0x1bb_8 & 0x20) == 0) {
                    v22 = (uint128_t)as_u32(v20 / as_f32((uint32_t)v1));
                } else if (!(v21->f0xac_f32 > 0.6f)) {
                    v22 = (uint128_t)as_u32(v20 / as_f32((uint32_t)v1));
                } else {
                    v21 = (struct s_1415b7570_33 *)sub_1407f5c70(a3->f0x4c_32);
                    v22 = (uint128_t)as_u32(v20 / as_f32((uint32_t)v1));
                    v23 = 1;
                    if ((uint8_t)(uint64_t)v21 != 0) goto L_b33;
                }
            }
        }
        if (v16 || !(as_f32((uint32_t)v22) > 1.0f)) {
            v23 = 0;
        } else if (v15->f0x30_8 != 4) {
            v23 = 0;
        } else if ((v15->f0x36_8 & 2) != 0) {
            v23 = 0;
        } else {
            v24 = v15->f0x31_8 & 0x40;
            if (v24 != 0) {
                v21 = (struct s_1415b7570_33 *)(((uint64_t)v21 & 0xffffffffffffff00) | v24);
                v23 = 0;
            } else {
                v25 = VCALL(v15, 66)(v15,   &v21);
                v23 = as_f32((uint32_t)v25) > 0.6f;
            }
        }
    L_b33:
        local_278 = v13;
        if (as_f32((uint32_t)v22) > 1.0f) {
            v26 = (uint64_t)v15 != v13;
            if ((v26 & (v15 != NULL)) != 0) {
                v27 = ((uint64_t)v14 & 0xffffffffffffff00) | (uint8_t)(local_280 != 0);
                v21 = (struct s_1415b7570_33 *)sub_144ff68e0(v15->f0x9c_32);
                v28 = (__clobbered_r8 & 0xffffffffffffff00) | 1;
                if ((v23 | (uint8_t)(uint64_t)v21) == 0) {
                    if (v15->f0x30_8 != 3) {
                        v29 = v27;
                        v30 = !(as_f32((uint32_t)v22) >= 5.0f);
                        goto L_b47;
                    }
                    if (local_289 == 0) {
                        v30 = !(as_f32((uint32_t)v22) >= 5.0f);
                        v29 = v27;
                        goto L_b47;
                    }
                }
                v21 = (struct s_1415b7570_33 *)(((uint64_t)v21 & 0xffffffffffffff00) | 1);
                v29 = v27;
                goto L_b49;
            }
            v21 = (struct s_1415b7570_33 *)(((uint64_t)v21 & 0xffffffffffffff00) | v26);
        }
        v31 = local_280 != 0;
        v29 = v31;
        v27 = ((uint64_t)v14 & 0xffffffffffffff00) | ((as_f32((uint32_t)v22) > 1.0f) & v31);
        if (v16) {
            if (v23 != 0) {
                v28 = 0;
                goto L_b55;
            }
            v28 = 0;
            v30 = !(as_f32((uint32_t)v22) >= 5.0f);
        } else {
            v32 = sub_144ff68e0(v15->f0x9c_32);
            v28 = (__clobbered_r8 & 0xffffffffffffff00) | 1;
            v21 = (struct s_1415b7570_33 *)((v32 & 0xffffffffffffff00) | 1);
            if ((v23 | (uint8_t)v32) != 0) goto L_b49;
            v30 = !(as_f32((uint32_t)v22) >= 5.0f);
        }
    L_b47:
        if (v30) {
            v21 = (struct s_1415b7570_33 *)(uint64_t)v27;
        } else {
            v21 = (struct s_1415b7570_33 *)(((uint64_t)v21 & 0xffffffffffffff00) | 1);
        }
    L_b49:
        if ((uint8_t)v28 != 0 && (uint8_t)(uint64_t)v21 != 0) {
            if (((uint32_t)28 >> (v15->f0x30_32 & 0x1f)) & 1) {
                if (((uint64_t)(((void * (*)(FD_ANYARGS))sub_144ecd470)(v15->f0x38_64, 28)))   != (uint64_t)a2) {
                    v28 = (__clobbered_r8 & 0xffffffffffffff00) | 1;
                    goto L_b55;
                }
                return (v10 & 0xffffffffffffff00) | (v12 ^ 1);
            }
        }
        if ((uint8_t)(uint64_t)v21 == 0) {
            return (v10 & 0xffffffffffffff00) | (v12 ^ 1);
        }
    L_b55:
        v33 = local_278;
        *(uint32_u *)local_288 = v28;
        if (v33 != 0) {
            v34 = sub_144f3aef0(*(uint32_u *)(local_278 + 156));
            if (v34 != 0) {
                sub_145478af0(((void *)(v34 + 16)), 172, *(uint32_u *)&g_14abbef40);
                if (*(uint8_t *)local_288 == 0) {
                    v27 = v34;
                } else {
                    v35 = (struct s_1415b7570_35 *)((void * (*)(FD_ANYARGS))sub_144ef6310)(v15->f0x9c_32, 172);
                    if (v35 == NULL) {
                        v27 = v34;
                    } else {
                        v36 = v15->f0x30_8;
                        v37 = sub_14513b810(v35->f0x2c_32);
                        if (v36 != 2 || v37 == 0) {
                            v27 = v34;
                        } else {
                            sub_143c8da70(((struct s_14315a930_32 *)(v34)), a2, a1, v37);
                            v27 = v34;
                        }
                    }
                }
            }
            if (*(uint8_t *)local_284 == 0) {
                v38 = (uint32_t)sub_141980980(((struct s_1400016d0_33 *)(local_278)), ((struct s_1400016d0_33 *)(local_270)));
            } else {
                if ((uint8_t)sub_140b7e170(v15, sub_140acc9a0(a3)) == 0) goto L_b69;
                v38 = (__clobbered_r9 & 0xffffffffffffff00) | 1;
            }
            ((struct class_14627aff0 *)((struct class_14627aff0 *)local_208))->ctor_2(((struct s_1400016d0_33 *)(local_278)), v15, v38);
            sub_140dbdf50(((struct s_140185da0_0 *)(local_c0)));
            sub_140dbe000(((struct class_14625c0a0 *)(local_208)), ((struct s_140057960_0 *)(local_c0)));
            *(ptr_u *)local_208 = (void *)&g_1467149b0;
            v39 = (struct s_1450cb0e0_0 *)local_108;
            if (v39 != NULL) {
                sub_1450cb0e0(v39, &local_108);
            }
            local_108 = 0;
            ((struct class_146209880 *)((struct class_146209880 *)local_208))->dtor();
            v27 = (uint32_t)(uint64_t)local_208;
        }
    L_b69:
        if (as_f32((uint32_t)v22) >= 25.0f) {
            v40 = 1;
        } else {
            v41 = (uint32_t)v_fcmp_ole32x4(0x41200000, v9) & (uint32_t)v_fcmp_ole32x4((uint128_t)*(uint32_u *)(g_146178ca0 + ((uint64_t)((uint8_t)(a2->f0xfa_8 - 9) < 3) << 2)), v22);
            v40 = (uint8_t)v41 & 1;
        }
        sub_140f6b540(a3, &local_268);
        if ((v29 & ((uint8_t)sub_144ec4150(a2->f0x9c_32) ^ 1)) == 1) {
            v42 = sub_144e52850(*(uint32_u *)(local_280 + 156));
            if (((uint8_t)v42 & *(uint8_t *)local_288) == 1) {
                if (v15->f0x30_8 != 2) {
                    v43 = v15;
                    v44 = local_278;
                    v45 = a2;
                    goto L_b76;
                }
                v43 = a2;
                v44 = local_280;
                v45 = v15;
                goto L_b76;
            }
        }
        if (v16) {
            v44 = local_278;
            v45 = a2;
            v43 = NULL;
            v46 = NULL;
            goto L_b82;
        }
        v43 = v15;
        v44 = local_278;
        v45 = a2;
    L_b76:
        v47 = v43->f0x30_8;
        if (v47 == 3) {
            v46 = v43;
        } else if (v47 != 2) {
            v46 = NULL;
        } else {
            v46 = (struct s_1415b7570_1 *)sub_144eb3750(v43->f0x9c_32);
        }
    L_b82:
        v48 = local_268;
        *(uint64_u *)local_208 = v44;
        *(ptr_u *)&local_208[8] = v46;
        v49 = local_289;
        *(ptr_u *)&local_208[16] = v45;
        *(uint8_t *)&local_208[24] = v40;
        *(ptr_u *)&local_208[32] = v43;
        *(ptr_u *)local_258 = local_208;
        *(ptr_u *)&local_258[8] = (void *)sub_143d4dc50;
        *(ptr_u *)&local_258[16] = (void *)sub_1424eb140;
        *(ptr_u *)&local_258[24] = (void *)sub_140004380;
        *(uint128_t *)&local_208[48] = v48;
        *(uint8_t *)&local_208[64] = v49;
        *(float_u *)&local_208[68] = v20;
        sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_258)));
        v50 = *(uint64_u *)&g_14ab7f658;
        v51 = *(uint32_u *)local_288;
        if (v50 == 0) {
            v52 = v51;
        } else if ((((uint8_t)v51 ^ 1) | (0.01f > f32_max_x86(as_f32((uint32_t)(a4 ^ u128(0x8000000080000000, 0x8000000080000000))), as_f32((uint32_t)a4)))) != 0 || v15->f0x30_8 != 2) {
            v52 = v51;
        } else {
            v53 = (struct s_1415b7570_37 *)sub_145299800(((struct class_1461f7650 *)(v15)), 1, 1);
            if (v53 == NULL) {
                v52 = *(uint32_u *)local_288;
            } else if ((uint8_t)sub_144e238f0(v53->f0x9c_32) == 0) {
                v52 = *(uint32_u *)local_288;
            } else {
                sub_140f6b510(a3, &local_218);
                v54 = *(uint128_t *)(((char *)((void *)a2)) + 112);
                v55 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v54, v54, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                v56 = v_fadd32x4(v_fmuladd32x4(v_fneg32x4(v_shuffle64x2(v55, v55, 1, 3)), 0x4200000042000000, v_fneg32x4(v54)), local_218);
                v57 = v_fmul32x4(v56, *(uint128_u *)(((char *)((void *)a2)) + 64));
                v58 = v_fmul32x4(v56, *(uint128_u *)(((char *)((void *)a2)) + 80));
                v59 = v_fmul32x4(v56, *(uint128_u *)(((char *)((void *)a2)) + 96));
                *(ptr_u *)local_258 = local_208;
                *(ptr_u *)&local_258[8] = (void *)sub_143d4ddd0;
                *(uint64_u *)local_208 = v50;
                *(ptr_u *)&local_208[8] = a2;
                *(ptr_u *)&local_208[16] = v15;
                *(ptr_u *)&local_258[16] = (void *)sub_14226c570;
                *(ptr_u *)&local_258[24] = (void *)sub_140004380;
                v60 = v_shuffle32x4(v57, 0, 0, 1, 2, 7);
                v61 = v_shuffle32x4(v58, 0, 0, 1, 2, 7);
                v62 = v_shuffle32x4(v59, 0, 0, 1, 2, 7);
                v63 = v_fadd32x4(v_shuffle32x4(v62, v61, 0, 2, 4, 6), v_shuffle32x4(v62, v61, 1, 3, 5, 7));
                v64 = v_fadd32x4(v_shuffle32x4(v60, v61, 0, 2, 4, 6), v_shuffle32x4(v60, v61, 1, 3, 5, 7));
                local_218 = v_fadd32x4(v_shuffle32x4(v64, v63, 0, 2, 4, 6), v_shuffle32x4(v64, v63, 1, 3, 5, 7));
                *(uint128_t *)&local_208[32] = local_218;
                *(uint32_u *)&local_208[48] = a4;
                sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_258)));
                v52 = *(uint32_u *)local_288;
            }
        }
        v65 = (struct s_143d4de30_0 *)local_278;
        if (v52 == 0) {
            v66 = NULL;
        } else {
            v67 = v15->f0x30_8;
            if (v67 == 3) {
                v66 = v15;
            } else if (v67 != 2) {
                v66 = NULL;
            } else {
                v68 = v15->f0x9c_32;
                v66 = (struct s_1415b7570_1 *)sub_144eb3750(v68);
                ((struct s_144dd13d0_16 * (*)(FD_ANYARGS))sub_144dd13d0)(*(uint64_u *)(sub_1450bb780(v68) + 8),   &v69);
                v70 = v20 / as_f32((uint32_t)v69);
                if (!(v70 >= 25.0f)) {
                    v71 = (uint8_t)(a2->f0xfa_8 - 9) < 3;
                    if (!(as_f32((uint32_t)v9) >= 10.0f)) goto L_b97;
                    if (!(v70 >= *(float_u *)(g_146178ca0 + ((uint64_t)v71 << 2)))) goto L_b97;
                }
                v72 = (void *)sub_144eda390(v15->f0x9c_32);
                if (v72 != NULL) {
                    sub_145a9db20(v72, v65, v15);
                }
            }
        }
    L_b97:
        if (v65 != NULL) {
            sub_140f6b510(a3, local_208);
            v73 = *(uint128_t *)(((char *)((void *)a2)) + 112);
            v74 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v73, v73, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            v75 = v_fadd32x4(v_fmuladd32x4(v_fneg32x4(v_shuffle64x2(v74, v74, 1, 3)), 0x4200000042000000, v_fneg32x4(v73)), *(uint128_u *)local_208);
            v76 = v_shuffle32x4(v_fmul32x4(v75, *(uint128_u *)(((char *)((void *)a2)) + 64)), 0, 0, 1, 2, 7);
            v77 = v_shuffle32x4(v_fmul32x4(v75, *(uint128_u *)(((char *)((void *)a2)) + 80)), 0, 0, 1, 2, 7);
            v78 = v_shuffle32x4(v_fmul32x4(v75, *(uint128_u *)(((char *)((void *)a2)) + 96)), 0, 0, 1, 2, 7);
            v79 = v_fadd32x4(v_shuffle32x4(v78, v77, 0, 2, 4, 6), v_shuffle32x4(v78, v77, 1, 3, 5, 7));
            v80 = v_fadd32x4(v_shuffle32x4(v76, v77, 0, 2, 4, 6), v_shuffle32x4(v76, v77, 1, 3, 5, 7));
            local_228 = v_fadd32x4(v_shuffle32x4(v80, v79, 0, 2, 4, 6), v_shuffle32x4(v80, v79, 1, 3, 5, 7));
            v81 = sub_141a0fdb0(&local_228);
            sub_143d4de30(v65, ((void *)(v66 != NULL ? (uint64_t)v66 : (uint64_t)v15)), (uint32_t)v81);
            if (v66 != NULL) {
                sub_140f6b540(a3, local_258);
                v82 = *(uint128_t *)(((char *)((void *)v15)) + 112);
                v83 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v82, v82, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                v84 = v_fadd32x4(v_fmuladd32x4(v_fneg32x4(v_shuffle64x2(v83, v83, 1, 3)), 0x4200000042000000, v_fneg32x4(v82)), *(uint128_u *)local_258);
                v85 = v_shuffle32x4(v_fmul32x4(v84, *(uint128_u *)(((char *)((void *)v15)) + 64)), 0, 0, 1, 2, 7);
                v86 = v_shuffle32x4(v_fmul32x4(v84, *(uint128_u *)(((char *)((void *)v15)) + 80)), 0, 0, 1, 2, 7);
                v87 = v_shuffle32x4(v_fmul32x4(v84, *(uint128_u *)(((char *)((void *)v15)) + 96)), 0, 0, 1, 2, 7);
                v88 = v_fadd32x4(v_shuffle32x4(v87, v86, 0, 2, 4, 6), v_shuffle32x4(v87, v86, 1, 3, 5, 7));
                v89 = v_fadd32x4(v_shuffle32x4(v85, v86, 0, 2, 4, 6), v_shuffle32x4(v85, v86, 1, 3, 5, 7));
                local_238 = v_fadd32x4(v_shuffle32x4(v89, v88, 0, 2, 4, 6), v_shuffle32x4(v89, v88, 1, 3, 5, 7));
                v90 = sub_141a0fdb0(&local_238);
                sub_143d4de30(v66, v65, (uint32_t)v90);
            }
        }
        v2 = (v10 & 0xffffffffffffff00) | (v12 ^ 1);
    }
    return v2;
}
