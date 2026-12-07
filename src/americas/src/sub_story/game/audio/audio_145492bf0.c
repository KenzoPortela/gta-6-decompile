#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_145492bf0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/control/control_14001a900.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/peds/peds_1401141c0.h"
#include "americas/src/sub_story/game/script/script_1405db320.h"
#include "americas/src/sub_story/game/script/script_140844220.h"
#include "americas/src/sub_story/game/streaming/streaming_140947ff0.h"
#include "americas/src/sub_story/game/peds/peds_1409af340.h"
#include "americas/src/sub_story/game/audio/audio_140adf130.h"
#include "americas/src/sub_story/game/audio/audio_140bee0b0.h"
#include "americas/src/sub_story/game/system/system_140c9b750.h"
#include "americas/src/sub_story/game/script/script_142af84b0.h"
#include "americas/src/sub_story/game/audio/audio_144529550.h"
#include "americas/src/sub_story/game/audio/audio_144dd3140.h"
#include "americas/src/sub_story/game/audio/audio_144e659e0.h"
#include "americas/src/sub_story/game/task/ai_144f1f5f0.h"
#include "americas/src/sub_story/game/text/text_144fc0590.h"
#include "americas/src/sub_story/game/task/ai_1450b8a10.h"
#include "americas/src/sub_story/game/task/ai_1450bc1b0.h"
#include "americas/src/sub_story/game/peds/peds_1452e25d0.h"
#include "americas/src/sub_story/game/peds/peds_1456f5f60.h"
#include "americas/src/sub_story/game/peds/peds_1456f61a0.h"
#include "americas/src/sub_story/game/audio/audio_1458a4c80.h"

void sub_145492bf0(struct class_146627820 *a1)
{
    void *r12;
    struct s_145492bf0_32 *v1;
    struct s_140bf3f80_0 *v2;
    struct s_145492bf0_33 *v3;
    int32_t v4;
    void *v5, *v7, *v20, *v49;
    uint128_t v6, v8, v9, v21, v22, v23, v34, v35, v36, v37, v38, v39, v40;
    int64_t v10, v25, v26;
    struct s_145492bf0_34 *v11;
    float v12, v24, v41, v42;
    struct s_145492bf0_35 *v13;
    uint8_t v14, v27, v28, v29, v30, v31, v32, v53;
    uint32_t v15, v16, v18, v44, v46, v48;
    uint64_t v17, v33, v45, v50, v51, v54;
    struct s_145492bf0_36 *v19;
    struct s_145492bf0_37 *v43;
    struct s_145492bf0_38 *v47;
    struct s_1452e2b10_0 *v52;
    uint64_t local_e0;
    uint64_t local_d8;
    uint32_t local_cc;
    uint128_t local_c8;
    uint8_t local_b8[21];
    uint8_t local_a0[12];
    uint8_t local_8c[4];
    uint128_t local_88;

    a1->f0x3198_64 = 0;
    a1->f0x31a0_32 = 0x4cbebc20;
    a1->f0x3124_32 = 0;
    v1 = *(ptr_u *)&g_14ab56e38;
    if (v1 != NULL) {
        v2 = (struct s_140bf3f80_0 *)sub_144fc0590(v1->f0x9c_32);
        if (v2 != NULL) {
            v3 = *(ptr_u *)&g_14a9e9058;
            v4 = v3->f0x80_32;
            if (v4 >= 1) {
                v5 = (void *)v1 + 112;
                v6 = *(uint128_t *)v5;
                v7 = (void *)v3->f0x78_64;
                v8 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v6, v6, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                v9 = v_fmuladd32x4(v_shuffle64x2(v8, v8, 1, 3), 0x4200000042000000, v6);
                v10 = 0;
                do {
                    v11 = *(ptr_u *)(v7 + (v10 << 3));
                    if (v11 == NULL) goto continue_145492c9e;
                    v12 = 100000000.0f;
                    v13 = NULL;
                    for (;;) {
                        if ((v11->f0x199cf_8 & 4) != 0) {
                            v14 = v11->f0x199ca_8;
                            local_d8 = (uint64_t)v11 + 16;
                            if (v14 == 0) {
                                local_c8 = 0;
                                local_e0 = (uint64_t)v2;
                                if ((uint8_t)sub_140bf3f80(v2, v11->f0x199b0_32, &g_14a9d6070, &g_14a9d6070, 0, &local_c8) == 0) {
                                    v15 = v11->f0x19894_32;
                                    if (v15 == 0) {
                                        v2 = (struct s_140bf3f80_0 *)local_e0;
                                        goto L_b9;
                                    }
                                    r12 = (void *)v11 + 0x1989c;
                                    v16 = v15;
                                    v17 = 0;
                                    for (;;) {
                                        v18 = *(uint32_u *)r12;
                                        local_cc = v16;
                                        v19 = (struct s_145492bf0_36 *)sub_144f1f810(v18);
                                        if (v19 == NULL) {
                                            v16 = local_cc;
                                            v2 = (struct s_140bf3f80_0 *)local_e0;
                                        } else {
                                            *(uint128_t *)local_b8 = 0;
                                            local_88 = v9;
                                            v20 = (void *)v19->f0x18_64;
                                            if (v20 != NULL) {
                                                if (((uint8_t (*)(FD_ANYARGS))VCALL(v20, 13))(v20, &local_88, local_b8)   != 0) {
                                                    v21 = v_fsub32x4(v9, *(uint128_u *)local_b8);
                                                    v2 = (struct s_140bf3f80_0 *)local_e0;
                                                    v22 = v_shuffle32x4(v_fmul32x4(v21, v21), 0, 0, 1, 2, 7);
                                                    v23 = v_fadd32x4(v_shuffle32x4(v22, v22, 0, 2, 4, 6), v_shuffle32x4(v22, v22, 1, 3, 5, 7));
                                                    v24 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v23, v23, 0, 2, 4, 6), v_shuffle32x4(v23, v23, 1, 3, 5, 7)));
                                                    if (!(v12 > v24)) goto L_b27;
                                                    v12 = v24;
                                                    v13 = (struct s_145492bf0_35 *)local_d8;
                                                    goto L_b27;
                                                }
                                            }
                                            v2 = (struct s_140bf3f80_0 *)local_e0;
                                        L_b27:
                                            v16 = v11->f0x19894_32;
                                        }
                                        v17 = v17 + 1;
                                        r12 = r12 + 24;
                                        if (v17 >= v16) goto L_b9;
                                    }
                                }
                            }
                            v13 = (struct s_145492bf0_35 *)local_d8;
                            break;
                        }
                    L_b9:
                        v11 = (struct s_145492bf0_34 *)v11->f0x199e0_64;
                        if (v11 != NULL) continue;
                        v25 = (int32_t)v3->f0x80_32;
                        v26 = (int32_t)v10;
                        do {
                            v10 = v26 + 1;
                            if (v10 >= v25) {
                                if (v13 != NULL) {
                                    r12 = NULL;
                                    goto break_b36;
                                }
                                v27 = 0;
                                v28 = 0;
                                v29 = 0;
                                v30 = 0;
                                v31 = 0;
                                goto L_b15;
                            }
                            v11 = *(ptr_u *)(v3->f0x78_64 + (v26 << 3) + 8);
                            v26 = v10;
                        } while (v11 == NULL);
                    }
                break_b36:
                    a1->f0x3198_32 = (uint32_t)sub_140bf3da0(v13);
                    a1->f0x319c_32 = (uint32_t)sub_140bf3ec0(v13, 1, 1);
                    v32 = v13->f0x199b8_8;
                    *(uint64_u *)&local_b8[8] = 0;
                    *(uint32_u *)&local_b8[16] = 0;
                    *(uint8_t *)&local_b8[20] = (*(uint8_t *)&local_b8[20] & 0xf8) | 2;
                    sub_1450bc1b0(local_b8, v1);
                    *(uint8_t *)&local_b8[20] = (*(uint8_t *)&local_b8[20] & 0xf9) | 4;
                    v33 = sub_140bf4c50(v13, local_b8);
                    if (v33 != 0) {
                        v34 = *(uint128_t *)v5;
                        v35 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v34, v34, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                        v36 = *(uint128_t *)(v33 + 112);
                        v37 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v36, v36, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                        v38 = v_fadd32x4(v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v37, v37, 1, 3), v36), v_fmuladd32x4(u128(0x8000000080000000, 0xc2000000c2000000), v_shuffle64x2(v35, v35, 1, 3), v_fneg32x4(v34)));
                        v39 = v_shuffle32x4(v_fmul32x4(v38, v38), 0, 0, 1, 2, 7);
                        v40 = v_fadd32x4(v_shuffle32x4(v39, v39, 0, 2, 4, 6), v_shuffle32x4(v39, v39, 1, 3, 5, 7));
                        v41 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v40, v40, 0, 2, 4, 6), v_shuffle32x4(v40, v40, 1, 3, 5, 7)));
                        v42 = as_f32(rsqrtss(as_u32(v41)));
                        a1->f0x31a0_32 = (uint32_t)-(int32_t)(1.1754944e-38f <= v41) & as_u32(f32_fma(f32_fma(v42 * v42 * v41, -0.5f, 0.5f), v42, v42) * v41);
                    }
                    v43 = (struct s_145492bf0_37 *)sub_140bf4ec0(v13);
                    if (v43 == NULL) {
                        v28 = 0;
                        v29 = 0;
                        v30 = 0;
                        v31 = 0;
                    } else {
                        sub_140bf3e20(local_a0, v43);
                        v44 = *(uint32_u *)local_a0;
                        a1->f0x3124_32 = v44;
                        if (v44 != 0) {
                            v45 = sub_142afaa40(v44, 1);
                            v28 = v45;
                            if ((uint8_t)v45 == 0 || a1->f0x31ad_8 != 0) {
                                v46 = v44;
                            } else {
                                v47 = (struct s_145492bf0_38 *)sub_1450b8cc0(v43->f0x20_64);
                                if (v47 != NULL) {
                                    *(uint64_u *)local_a0 = 0;
                                    *(uint32_u *)&local_a0[8] = 0;
                                    v48 = v47->f0x50_32;
                                    if ((uint32_t)sub_144e66270(v48) != 0) {
                                        if ((uint8_t)sub_14452f080((void *)a1 + 352, v47) != 0) {
                                            v49 = (void *)a1 + 304;
                                            sub_144dd3330(v48, local_8c);
                                            sub_1458a4db0(v49, local_8c, local_a0);
                                        }
                                    }
                                }
                                sub_144530380((void *)a1 + 304);
                                v46 = a1->f0x3124_32;
                            }
                            v50 = sub_142afaa40(v46, 2);
                            v29 = v50;
                            if ((uint8_t)v50 != 0 && a1->f0x31ae_8 == 0) {
                                sub_144530400((void *)a1 + 304);
                                v46 = a1->f0x3124_32;
                            }
                            v51 = sub_142afaa40(v46, 3);
                            v30 = v51;
                            if ((uint8_t)v51 != 0 && a1->f0x31af_8 == 0) {
                                sub_144530480((void *)a1 + 304);
                                v46 = a1->f0x3124_32;
                            }
                            if ((uint8_t)sub_142afaa40(v46, 4) == 0) {
                                v31 = 0;
                            } else if (a1->f0x31b0_8 != 0) {
                                v31 = 1;
                            } else {
                                sub_144530500((void *)a1 + 304);
                                v31 = 1;
                            }
                        } else {
                            v28 = 0;
                            v29 = 0;
                            v30 = 0;
                            v31 = 0;
                        }
                    }
                    v52 = *(ptr_u *)&local_b8[8];
                    if (v52 != NULL) {
                        sub_1452e2b10(v52, *(uint16_u *)local_b8);
                    }
                    if ((v32 & 1) == 0) goto L_b43;
                    v27 = 1;
                    if (a1->f0x31b1_8 != 0) goto L_b15;
                    sub_144530310((void *)a1 + 304);
                    goto L_b15;
                continue_145492c9e:
                    v10 = v10 + 1;
                } while (v4 != v10);
            }
        }
    }
    v28 = 0;
    v29 = 0;
    v30 = 0;
    v31 = 0;
L_b43:
    v27 = 0;
L_b15:
    v53 = (uint8_t)sub_140bf3100();
    if (v53 != 0 && a1->f0x31b2_8 == 0) {
        sub_1456f6740((void *)a1 + 304);
    }
    v54 = sub_140bf3280();
    if ((uint8_t)v54 != 0 && a1->f0x31b3_8 == 0) {
        sub_1456f5f60((void *)a1 + 304);
        v54 = (uint32_t)v54;
    }
    a1->f0x31b1_8 = v27;
    a1->f0x31b2_8 = v53;
    a1->f0x31b3_8 = v54;
    a1->f0x31ad_8 = v28;
    a1->f0x31ae_8 = v29;
    a1->f0x31af_8 = v30;
    a1->f0x31b0_8 = v31;
    return;
}
