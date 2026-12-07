#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_14092b620.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/audio/audio_14059f4a0.h"
#include "americas/src/sub_story/game/audio/audio_140901c60.h"
#include "americas/src/sub_story/game/control/control_14160d980.h"
#include "americas/src/sub_story/game/frontend/frontend_14353a300.h"
#include "americas/src/sub_story/game/frontend/frontend_14353a380.h"
#include "americas/src/sub_story/game/renderer/renderer_14353eba0.h"
#include "americas/src/sub_story/game/task/ai_144dc06c0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/camera/camera_144eda820.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/renderer/renderer_144fbbe70.h"
#include "americas/src/sub_story/game/system/system_1456e0640.h"

void sub_14092b620(struct s_14092b620_0 *a1, struct s_14092b620_1 *a2, struct s_14092b620_2 *a3)
{
    uint128_t v1, v2, v4, v5, v6, v7, v8, v9, v11, v12, v15, v16, v17, v25, v26, v27, v29, v30, v36, v42,
        v50;
    uint64_t v3, v40, v41, v48, v59;
    void *v10, *v22;
    float v13, v28, v31, v32, v33, v34, v38, v39, v55, v56, v57;
    bool v14;
    uint32_t v18, v20, v21, v44, v46, v47, v53, v54, v58;
    struct s_14092b620_35 *v19;
    struct s_14092b620_36 *v23;
    struct s_14092b620_37 *v24;
    uint8_t v35, v37, v43, v51, v60;
    struct s_14092b620_32 *v45;
    struct s_14092b620_33 *v49;
    struct s_140918270_0 *v52;
    uint128_t local_f8;
    uint128_t local_e8;

    if (a1->f0x130_8 == 0 && a1->f0x108_8 == 0 && a1->f0x109_8 != 1) {
        return;
    }
    if (a1->f0xe8_8 == 1 && a1->f0xe4_8 == 0 && a1->f0xe6_8 == 0 && a1->f0xe5_8 == 0 && a1->f0xe7_8 == 0) {
        sub_1456e0640(a1, a2); return;
    }
    local_f8 = *(uint128_t *)((void *)a2 + 112);
    sub_144dc3790(&local_f8, &local_e8);
    v1 = local_e8;
    v2 = v_fsub32x4(v1, *(uint128_u *)((void *)a1 + 80));
    if (a1->f0x108_8 != 0 || a1->f0x109_8 == 1) {
        if (a1->f0xe4_8 != 0) {
            v3 = 32;
        } else if (a1->f0xe5_8 != 1) {
            v3 = 48;
        } else {
            v3 = 32;
        }
    } else {
        v3 = 32;
    }
    v4 = v_fmul32x4(v2, v2);
    v5 = *(uint128_t *)((void *)a1 + 128);
    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v5, 0)) & 7) == 0) {
        v6 = 0;
    } else {
        v7 = v_fsub32x4(v1, v5);
        v8 = v_fmul32x4(v7, v7);
        v6 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
    }
    v9 = v_fsub32x4(v1, *(uint128_u *)((void *)a1 + v3));
    v10 = (void *)a1 + 16;
    v11 = v_shuffle32x4(v_fmul32x4(v_fsub32x4(v1, *(uint128_u *)((void *)a1 + 32)), *(uint128_u *)v10), 0, 0, 1, 2, 7);
    v12 = v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7));
    v13 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7)));
    v14 = v13 > 0.25f;
    if (!v14 && a1->f0xe7_8 != 0) {
        v15 = v_fsub32x4(v5, v1);
        v16 = v_shuffle32x4(v_fmul32x4(v15, v15), 0, 0, 1, 2, 7);
        v17 = v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7));
        if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7))) > *(float_u *)(g_1461719b0 + ((uint64_t)((a2->f0xe8_32 & 0x380000) == 0x180000) << 2))) {
            v18 = a1->f0x90_32;
            if (v18 != 0x1ffff) {
                v19 = *(ptr_u *)&g_14abbe2e8;
                v20 = v18 & 0x1ffff;
                v21 = *(uint32_u *)(v19->f0x28_64 + ((uint64_t)v20 << 2));
                if ((~v21 & v19->f0x30_32) == 0) {
                    if ((v21 & 0x7fe0000) == (v18 & 0xfffe0000)) {
                        v22 = (void *)v19->f0x0_64;
                        if (v22 != NULL) {
                            v23 = (struct s_14092b620_36 *)sub_144fbbe70(*(uint32_u *)(v22 + v20 * v19->f0x8_32 + 156));
                            if (v23 != NULL) {
                                v24 = (struct s_14092b620_37 *)v23->f0x40_64;
                                v25 = v24->f0xe4_16;
                                __unknown("unlifted vcvtph2ps",   v24->f0xee_16,   &v26);
                                __unknown("unlifted vcvtph2ps",   v25,   &v27);
                                v28 = as_f32((uint32_t)v26) - as_f32((uint32_t)v27);
                                if (f32_max_x86(as_f32(as_u32(v28) ^ 0x80000000), v28) > 0.001f) {
                                    a1->f0x103_8 = 1;
                                }
                            }
                        }
                    }
                }
            }
        }
    }
    v29 = v_fmul32x4(v9, v9);
    v30 = insert128(0x3e800000, (uint32_t)-(int32_t)(0.25f < v13), 0, 32);
    v31 = f32_max_x86(a1->f0x40_f32, as_f32((uint32_t)v_select32x4(v30, u128(0x3fa000003fa00000, 0x3fa000003fa00000), u128(0x4010000040100000, 0x4010000040100000))));
    v32 = v31 * v31;
    v33 = a1->f0xbc_f32 - a1->f0xb8_f32;
    if (0.01f > f32_max_x86(as_f32((uint32_t)((uint128_t)as_u32(v33) ^ u128(0x8000000080000000, 0x8000000080000000))), v33)) {
        v34 = a1->f0xd0_f32;
        if (0.2f > f32_max_x86(as_f32((uint32_t)((uint128_t)as_u32(v34) ^ u128(0x8000000080000000, 0x8000000080000000))), v34)) {
            if (a1->f0xea_8 == 0) {
                v35 = (uint8_t)sub_14160e680(a1->f0xf4_8, a1->f0xf6_8, a2);
                v36 = 0x43610000;
                v37 = 1;
                goto L_b18;
            }
            v38 = a1->f0xe0_f32;
            v39 = f32_max_x86(as_f32((uint32_t)((uint128_t)as_u32(v38) ^ u128(0x8000000080000000, 0x8000000080000000))), v38);
            v40 = sub_14160e680(a1->f0xf4_8, a1->f0xf6_8, a2);
            v35 = v40;
            if ((uint8_t)v40 != 0) {
                v36 = 0x3fb851ec;
            } else {
                v36 = 0x41c80000;
            }
            v37 = 0.2f > v39;
            if (!(0.2f > v39)) goto L_b18;
            v36 = 0x43610000;
            goto L_b18;
        }
    }
    v41 = sub_14160e680(a1->f0xf4_8, a1->f0xf6_8, a2);
    v35 = v41;
    if ((uint8_t)v41 != 0) {
        v36 = 0x3fb851ec;
        v37 = 0;
    } else {
        v36 = 0x41c80000;
        v37 = 0;
    }
L_b18:
    v42 = v_fadd32x4(v_shuffle32x4(v29, v29, 0, 2, 4, 6), v_shuffle32x4(v29, v29, 1, 3, 5, 7));
    v43 = a1->f0x108_8;
    if (v32 > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7))) || v32 > as_f32((uint32_t)v42)) {
        if (v43 != 0) {
            v44 = a1->f0x90_32;
            if (v44 != 0x1ffff) {
                v45 = *(ptr_u *)&g_14abbe2e8;
                v46 = v44 & 0x1ffff;
                v47 = *(uint32_u *)(v45->f0x28_64 + ((uint64_t)v46 << 2));
                if ((~v47 & v45->f0x30_32) == 0) {
                    if ((v47 & 0x7fe0000) == (v44 & 0xfffe0000)) {
                        v48 = v45->f0x0_64;
                        if (v48 != 0) {
                            v49 = (struct s_14092b620_33 *)sub_144fbbe70(*(uint32_u *)(v48 + v46 * v45->f0x8_32 + 156));
                            if (v49 != NULL) {
                                __unknown("unlifted vcvtph2ps",   *(uint16_u *)(v49->f0x40_64 + 228),   &v50);
                                if (0.0f > as_f32((uint32_t)v50)) {
                                    v50 = v50 ^ u128(0x8000000080000000, 0x8000000080000000);
                                }
                                if (as_f32((uint32_t)v50) > 0.7f) {
                                    v51 = 0;
                                    goto L_b32;
                                }
                            }
                        }
                    }
                }
            }
        }
        sub_140916bc0(sub_144fa1860(a2->f0x9c_32));
        if (a1->f0xeb_8 != 1 || a1->f0xf8_8 == 0) {
            v52 = (struct s_140918270_0 *)sub_144eda820(a2->f0x9c_32);
            if (v52 != NULL) {
                sub_140918270(v52);
            }
        }
        v48 = __clobbered_r9;
        v51 = 0;
    } else if (v43 != 0 && a1->f0x103_8 != 0) {
        v48 = __clobbered_r9;
        v51 = 0;
    } else if (a1->f0xe4_8 != 0 || a1->f0xe5_8 != 0) {
        v48 = __clobbered_r9;
        v51 = 0;
    } else if (a1->f0xf2_8 == 1 && a1->f0xf6_8 == 0) {
        v53 = v_fcmp_uge32x4(0x3f800000, v42) | v_fcmp_uge32x4(v36, v6);
        v48 = __clobbered_r9;
        v51 = ((uint8_t)v53 | v35) ^ 1;
    } else {
        v54 = v_fcmp_olt32x4(0x3f800000, v42) & v_fcmp_olt32x4(v36, v6);
        v51 = v54;
        if ((v35 & (uint8_t)v54) != 1) {
            v48 = __clobbered_r9;
        } else {
            sub_14353eba0(a2, v10);
            v48 = __clobbered_r9;
            v51 = 1;
        }
    }
L_b32:
    if (a1->f0xf2_8 == 1 && a1->f0xf4_8 == 0 && a1->f0xf8_8 == 1) {
        if ((uint8_t)sub_14353a300(a1, a2) != 0) {
            sub_14353a380(a2, v10, 0, (v48 & 0xffffffffffffff00) | 1);
        }
    }
    if (v35 != 0) {
        v55 = a1->f0x40_f32;
        if (!(v13 > 0.25f) || (v56 = f32_max_x86(v55, 1.1f), !(as_f32((uint32_t)v42) > v56 * v56))) {
            v57 = f32_max_x86(v55, as_f32((uint32_t)v_select32x4(v30, u128(0x3f6666663f666666, 0x3f6666663f666666), u128(0x4080000040800000, 0x4080000040800000))));
            if (!(as_f32((uint32_t)v42) > v57 * v57)) goto L_b34;
            if (v14) {
                sub_14353f260(a2, v10);
                goto L_b34;
            }
            if ((uint8_t)sub_14353f220(a1, 0) == 0) goto L_b34;
            sub_14353f260(a2, v10);
        } else {
            sub_14353eba0(a2, v10);
            v51 = 1;
        }
    }
L_b34:
    if (a1->f0x130_8 == 1) {
        if (a3->f0x2a70_8 == 1 && ((int32_t)a3->f0x2a20_32 <= -1 || a3->f0x2a28_8 == 1)) {
            if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)((void *)a3 + 0x2a30))) & 7) != 0) {
                if ((int32_t)a3->f0x2a4c_32 >= 0 && (int32_t)a3->f0x2a44_32 >= 0 && a3->f0x2a50_8 != 1) goto L_b36;
            }
            if (a1->f0x114_32 == 0) {
                a1->f0x114_32 = *(uint32_u *)&g_14abbef40;
            }
        }
    L_b36:
        if (v37 == 0 && a1->f0xe4_8 == 0 && a1->f0xe5_8 == 0 && a1->f0xe7_8 == 0) {
            v58 = a1->f0x114_32;
            if (v58 != 0) {
                v59 = sub_144dc06c0(v58);
                v60 = (uint32_t)v59 > 0x2ee0;
                if ((v35 & v60) == 1) {
                    sub_14353eba0(a2, v10);
                    sub_1456e0640(a1, a2);
                    return;
                }
                v51 = v60 | v51;
            }
        }
    }
    if ((v51 & 1) != 0) {
        sub_1456e0640(a1, a2);
    }
    return;
}
