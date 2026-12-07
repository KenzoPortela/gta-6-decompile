#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1451c1c70.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/audio/audio_140006c10.h"
#include "americas/src/sub_story/game/audio/audio_140007de0.h"
#include "americas/src/sub_story/game/audio/audio_140008bd0.h"
#include "americas/src/sub_story/game/audio/audio_14000a040.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/audio/audio_140093430.h"
#include "americas/src/sub_story/game/task/ai_14012d480.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"
#include "americas/src/sub_story/game/task/ai_1402af490.h"
#include "americas/src/sub_story/game/task/ai_1402f0b40.h"
#include "americas/src/sub_story/game/frontend/frontend_1404732d0.h"
#include "americas/src/sub_story/game/scene/scene_140acb390.h"
#include "americas/src/sub_story/game/streaming/streaming_140e4d0b0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_142e35410.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/camera/camera_144e24590.h"
#include "americas/src/sub_story/game/camera/camera_144e24610.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/peds/peds_144eb7050.h"
#include "americas/src/sub_story/game/scene/scene_144f02c90.h"
#include "americas/src/sub_story/game/camera/camera_144f39a00.h"
#include "americas/src/sub_story/game/physics/physics_144f579b0.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/streaming/streaming_144fc6490.h"
#include "americas/src/sub_story/game/peds/peds_144fe3470.h"
#include "americas/src/sub_story/game/peds/peds_144fe39f0.h"
#include "americas/src/sub_story/game/script/script_145069f10.h"
#include "americas/src/sub_story/game/peds/peds_1451ae870.h"
#include "americas/src/sub_story/game/peds/peds_1451c2520.h"

void sub_1451c1c70(struct class_1466be710 *a1, struct s_1451c1c70_1 *a2, void *a3)
{
    struct s_1451c1c70_32 *v1, *v23, *v27, *v38, *v64;
    float v2, v4, v8, v29, v30, v36, v50, v51, v56, v57;
    struct s_1451c1c70_33 *v3;
    uint32_t v5, v7, v9, v12, v15, v17, v24, v39, v52, v53, v54, v55, v63, v67, v70, v71, v72;
    struct s_1451c1c70_34 *v6;
    struct s_1451c1c70_35 *v10;
    uint64_t v11, v20, v25, v40, v66, v68;
    struct s_1451c1c70_36 *v13;
    struct s_1451c1c70_37 *v14;
    int32_t v16, v19, v46, v65;
    struct s_1451c1c70_45 *v18;
    uint8_t v21, v26, v43, v44;
    uint128_t v22, v35, v37, v49, v58, v60, v61, v62, v77, v78, v79, v81, v82, v83;
    struct s_1451c1c70_39 *v28;
    struct s_1451c1c70_40 *v31;
    struct s_144f02e30_0 *v32;
    struct s_1451c1c70_46 *v33;
    void *v34, *v47, *v73, *v74, *v75, *v76, *v80;
    struct s_1451c1c70_48 *v41;
    uint16_t v42;
    struct s_1451c1c70_49 *v45;
    int64_t v48;
    struct s_1451c1c70_41 *v59;
    struct s_1451c1c70_43 *v69;
    struct s_1451c1c70_47 *v84;
    struct s_1451c1c70_44 *v85;
    uint64_t local_f8;
    uint64_t local_f0;
    uint8_t local_e8[16];
    uint128_t local_d8;
    uint64_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;

    v1 = (struct s_1451c1c70_32 *)a1->f0x258_64;
    v2 = *(float_u *)a3;
    v3 = (struct s_1451c1c70_33 *)sub_1451aef30(v1->f0x130_32, v1->f0x1c8_64);
    if (v3 == NULL) {
        v4 = v2;
    } else if (v3->f0x30_8 != 1) {
        v4 = v2;
    } else {
        v5 = v3->f0x50_32;
        if (v5 == 0x1ffff) {
            v4 = v2;
        } else {
            v6 = *(ptr_u *)&g_14abbe8c8;
            v7 = *(uint32_u *)(v6->f0x28_64 + ((uint64_t)(v5 & 0x1ffff) << 2));
            if ((~v7 & v6->f0x30_32) != 0) {
                v4 = v2;
            } else if ((v7 & 0x7fe0000) != (v5 & 0xfffe0000) || v6->f0x0_64 == 0) {
                v4 = v2;
            } else {
                v8 = f32_min_x86(v2, v3->f0x38_f32);
                *(float_u *)a3 = v8;
                if (1e-6f >= v8) {
                    return;
                }
                v4 = v8;
            }
        }
    }
    if (v4 > 1e-6f) {
        v9 = a2->f0x9c_32;
        v10 = (struct s_1451c1c70_35 *)sub_144eb34d0(v9);
        if (v10 != NULL) {
            v11 = sub_1402f8f40(v9);
            v12 = v10->f0x10_32;
            if ((uint8_t)v11 != 0) {
                if (((uint8_t)v12 & 1) == 0) {
                    *(uint32_u *)a3 = 0;
                    return;
                }
                v10->f0x10_32 = v12 & 0xfffffffe;
                if ((v10->f0x28_64 | v10->f0x18_64) == 0) {
                    *(uint32_u *)a3 = 0;
                    return;
                }
                ((fn_t)v10->f0x30_64)((void *)v10 + 24, 0, v10);
                *(uint32_u *)a3 = 0;
                return;
            }
            if (((uint8_t)v12 & 1) != 0) {
                *(uint32_u *)a3 = 0x40a00000;
                goto L_b11;
            }
        }
        v13 = (struct s_1451c1c70_36 *)sub_144fe39f0(v9);
        v14 = (struct s_1451c1c70_37 *)a1->f0x270_64;
        v15 = v13->f0x60_32 & 2;
        v16 = (uint32_t)sub_1451c2520(a1, 0, 1);
        if (v16 != -1) {
            v17 = (v16 > 1 ? v16 : 1) - 1;
            v18 = (struct s_1451c1c70_45 *)sub_144eb7050((void *)v14 + 208, v17);
            if (v18 != NULL) {
                v19 = v18->f0xc_32;
                if (((uint8_t)v19 & 0x16) != 0 && v19 > -1) goto L_1451c1d9d;
            }
            v20 = sub_14506c670(a2->f0x20_64, a2->f0x9c_32);
            if (v15 == 0) {
                if ((uint8_t)v20 == 0) {
                    v21 = *(uint8_t *)(a1->f0x270_64 + 678);
                    if ((v21 & 4) == 0 && (v21 & 1) == 0) {
                        ((void (*)(FD_ANYARGS))sub_1402f7a20)(a1, a2, v17,   &v22);
                        *(float_u *)a3 = f32_min_x86(*(float_u *)a3, as_f32((uint32_t)v22));
                        goto L_b11;
                    }
                }
            }
        }
    L_1451c1d9d:
        v23 = (struct s_1451c1c70_32 *)a1->f0x258_64;
        v24 = v23->f0x14_32;
        if ((v24 >> 24) & 1) {
            v23->f0x14_32 = v24 & 0xfeffffff;
            if ((v23->f0x30_64 | v23->f0x20_64) != 0) {
                ((fn_t)v23->f0x38_64)((void *)v23 + 32, 56);
                v23 = (struct s_1451c1c70_32 *)a1->f0x258_64;
            }
            if (((v23->f0x10_32 & 0x20000) | v15) == 0) {
                v25 = a1->f0x270_64 + 678;
                v26 = *(uint8_t *)v25;
                *(uint8_t *)v25 = v26 & 0xfb;
                if ((v26 & 4) != 0 && (v26 & 1) == 0) {
                    a1->f0x33a_8 = 1;
                }
            }
        }
    }
L_b11:
    if ((uint8_t)sub_144fc6490(*(uint32_u *)(a2->f0x20_64 + 92)) != 0) {
        if ((uint8_t)sub_1402f5120(a2) != 0) {
            *(uint32_u *)a3 = 0;
            return;
        }
    }
    v27 = (struct s_1451c1c70_32 *)a1->f0x258_64;
    v28 = (struct s_1451c1c70_39 *)sub_144f581d0((uint8_t)v27->f0x130_32, v27->f0x178_64);
    if (v28 != NULL) {
        v29 = v28->f0x48_f32;
        if (v29 >= 0.0f) {
            v30 = f32_min_x86(*(float_u *)a3, v29);
            *(float_u *)a3 = v30;
            if (1e-6f >= v30) {
                return;
            }
        }
    }
    v31 = (struct s_1451c1c70_40 *)sub_144eb3750(a2->f0x9c_32);
    if (v31 != NULL) {
        v32 = (struct s_144f02e30_0 *)sub_144f02de0(v31->f0x9c_32);
        if (v32 != NULL) {
            v33 = (struct s_1451c1c70_46 *)sub_144f02e30(v32, 0);
            if (v33 != NULL && v33->f0x12df_8 == 1) {
                v34 = (void *)v33->f0x1250_64;
                if (v34 != NULL) {
                    if (((uint8_t (*)(FD_ANYARGS))VCALL(v34, 28))(v34)   != 0) {
                        if ((uint64_t)v31 == sub_144f3a220(v33->f0xe80_32)) {
                            ((__regs_t (*)(FD_ANYARGS))sub_142e3cef0)(v34 + 1200,   &v35);
                            if (f32_lessgreater(as_f32((uint32_t)v35), -1.0f) || f32_unordered(as_f32((uint32_t)v35), -1.0f)) {
                                v36 = as_f32((uint32_t)v35) - v2;
                                if (!(1e-6f >= f32_max_x86(as_f32((uint32_t)(insert128(v35, as_u32(v36), 0, 32) ^ u128(0x8000000080000000, 0x8000000080000000))), v36))) {
                                    v37 = exp2f(*(float_u *)&g_14abbef4c * -2.0f);
                                    *(float_u *)a3 = f32_min_x86(*(float_u *)a3, f32_fma(as_f32((uint32_t)v37), v2 - as_f32((uint32_t)v35), as_f32((uint32_t)v35)));
                                }
                            }
                        }
                    }
                }
            }
        }
    }
    v38 = (struct s_1451c1c70_32 *)a1->f0x258_64;
    if ((int32_t)v38->f0x3034_32 > 0) {
        v39 = v38->f0x305c_32;
        v40 = (uint64_t)v39 & 0xffff;
        if (v40 != 0xffff && (uint32_t)v40 <= 4799) {
            v41 = *(ptr_u *)(*(uint64_u *)&g_14a9e88c0 + (v40 << 3) + 3120);
            if (v41 != NULL) {
                v42 = v41->f0x8_16;
                v43 = v42 != 0;
                v44 = v41->f0x48_16 != 0;
                if (v39 >> 16 < v42) {
                    if ((v43 | v44) != 0 && v41->f0x0_64 != 0) {
                        v45 = (struct s_1451c1c70_49 *)a1->f0x268_64;
                        v46 = v45->f0x15f0_32;
                        if (v46 >= 1) {
                            v47 = (void *)v45 + 104;
                            v48 = 0;
                            while (*(uint32_u *)v47 != v39) {
                                v48 = v48 + 1;
                                if (v46 == v48) goto L_b17;
                                v47 = v47 + 160;
                            }
                            ((void (*)(FD_ANYARGS))sub_1402f7a20)(a1, a2, v48,   &v49);
                            if (!(0.0f >= as_f32((uint32_t)v49))) {
                                v50 = f32_min_x86(*(float_u *)a3, as_f32((uint32_t)v49));
                                *(float_u *)a3 = v50;
                                v51 = v50;
                                goto L_b18;
                            }
                            v52 = a1->f0x310_32;
                            if (v52 != 0) {
                                v53 = v52;
                            } else {
                                v54 = *(uint32_u *)&g_14abbef40;
                                v55 = (uint32_t)sub_140e4d270(0x2710, 0x4e20) + v54;
                                a1->f0x310_32 = v55;
                                v53 = v55;
                            }
                            if (*(uint32_u *)&g_14abbef40 < v53) {
                                *(uint32_u *)a3 = 0;
                                return;
                            }
                        }
                    }
                }
            }
        }
    } else {
        a1->f0x310_32 = 0;
    }
L_b17:
    v51 = *(float_u *)a3;
L_b18:
    if (v51 > 1e-6f) {
        sub_1402f4e90(a1, a2, a3);
    }
    if (*(uint32_u *)&g_14abbef40 < a1->f0x2fc_32) {
        v56 = f32_min_x86(*(float_u *)a3, a1->f0x2ec_f32);
        *(float_u *)a3 = v56;
        v57 = v56;
    } else {
        v57 = *(float_u *)a3;
    }
    if (v57 > 1e-6f) {
        ((__regs_t (*)(FD_ANYARGS))sub_1402f4d00)(a2,   &v58);
        *(float_u *)a3 = f32_min_x86(*(float_u *)a3, as_f32((uint32_t)v58));
    }
    v59 = *(ptr_u *)&g_14ab56e38;
    local_f0 = (uint64_t)a3;
    if (v59 != NULL) {
        if ((*(uint8_t *)(sub_144fa1860(v59->f0x9c_32) + 3656) & 1) != 0) {
            local_a8 = *(uint128_t *)((void *)v59 + 112);
            sub_144dc3790(&local_a8, local_e8);
            VCALL(a2, 138)(a2, &local_98, 0);
            v60 = v_fsub32x4(*(uint128_t *)local_e8, local_98);
            v61 = v_shuffle32x4(v_fmul32x4(v60, v60), 0, 0, 1, 2, 7);
            v62 = v_fadd32x4(v_shuffle32x4(v61, v61, 0, 2, 4, 6), v_shuffle32x4(v61, v61, 1, 3, 5, 7));
            if (25.0f >= as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v62, v62, 0, 2, 4, 6), v_shuffle32x4(v62, v62, 1, 3, 5, 7)))) {
                *(uint32_u *)local_f0 = 0;
            }
        }
    }
    v63 = a2->f0x9c_32;
    local_f8 = (uint64_t)a2;
    if ((uint8_t)sub_144e24590(v63) == 0) {
        v64 = (struct s_1451c1c70_32 *)a1->f0x258_64;
        v65 = v64->f0xa48_32;
        if (v65 >= 1) {
            v66 = 0;
            do {
                v67 = *(uint32_u *)((void *)v64 + (v66 << 2) + 2536);
                v68 = (uint64_t)v67 & 0x1ffff;
                if (v68 == 0x1ffff) goto continue_b35;
                v69 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v67 >> 17) & 0x1f) << 3));
                if (v69 == NULL) goto continue_b35;
                v70 = *(uint32_u *)(v69->f0x28_64 + (v68 << 2));
                v71 = (v70 >> 17) & 0x3ff;
                if (v71 != v67 >> 22) goto continue_b35;
                v72 = v69->f0x30_32;
                if ((v70 & v72) != v72) goto continue_b35;
                v73 = (void *)v69->f0x0_64;
                if (v73 == NULL) goto continue_b35;
                v74 = v73 + (uint32_t)v68 * v69->f0x8_32;
                v75 = v74 + 156;
                if ((uint8_t)sub_144e24610(*(uint32_u *)v75, 16) == 0) goto continue_b35;
                v76 = (void *)local_f8;
                VCALL(v76, 138)(v76, local_e8, 0, v71);
                local_d8 = *(uint128_t *)(v74 + 112);
                sub_144dc3790(&local_d8, &local_b8);
                v77 = v_fsub32x4(*(uint128_t *)local_e8, local_b8);
                v78 = v_shuffle32x4(v_fmul32x4(v77, v77), 0, 0, 1, 2, 7);
                v79 = v_fadd32x4(v_shuffle32x4(v78, v78, 0, 2, 4, 6), v_shuffle32x4(v78, v78, 1, 3, 5, 7));
                sub_144fe3470(local_e8, local_f8, 1);
                v80 = (void *)local_f8;
                v81 = *(uint128_t *)local_e8;
                VCALL(v80, 142)(v80, local_e8, 0);
                VCALL(v74, 142)(v74, &local_c8, 0);
                if (!(400.0f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v79, v79, 0, 2, 4, 6), v_shuffle32x4(v79, v79, 1, 3, 5, 7))))) goto continue_b35;
                v82 = v_fmul32x4(v81, v81);
                if (!(4.0f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v82, v82, 0, 2, 4, 6), v_shuffle32x4(v82, v82, 1, 3, 5, 7))))) goto continue_b35;
                v83 = v_fmul32x4((uint128_t)local_c8, (uint128_t)*(uint64_u *)local_e8);
                if (!(-0.5f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v83, v83, 0, 2, 4, 6), v_shuffle32x4(v83, v83, 1, 3, 5, 7))))) goto continue_b35;
                v84 = (struct s_1451c1c70_47 *)sub_144eb3550(*(uint32_u *)v75);
                if (v84 == NULL) goto continue_b35;
                if ((uint32_t)sub_1402fb1a0(v84->f0x1c8_8, v84->f0x1cc_32) <= 1999) {
                    *(uint32_u *)local_f0 = 0;
                }
            continue_b35:
                v66 = v66 + 1;
            } while ((uint64_t)v65 != v66);
        }
    }
    v85 = (struct s_1451c1c70_44 *)local_f8;
    if (1e-6f > *(float_u *)local_f0) {
        sub_140acb390(sub_144eb3550(v85->f0x9c_32));
    }
    return;
}
