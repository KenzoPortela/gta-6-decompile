#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_14102ff60.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/audio/audio_14000a040.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/audio/audio_140084d70.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b1400.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b28f0.h"
#include "americas/src/sub_story/game/script/script_14018d860.h"
#include "americas/src/sub_story/game/camera/camera_1402ee070.h"
#include "americas/src/sub_story/game/peds/peds_141039a20.h"
#include "americas/src/sub_story/game/network/network_14123ece0.h"
#include "americas/src/sub_story/game/task/ai_143507f80.h"
#include "americas/src/sub_story/game/peds/peds_144da28f0.h"
#include "americas/src/sub_story/game/task/ai_144da6540.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/system/system_144de7c70.h"
#include "americas/src/sub_story/game/peds/peds_144eaa5a0.h"
#include "americas/src/sub_story/game/task/ai_14501bbd0.h"
#include "americas/src/sub_story/game/task/ai_14501bf10.h"
#include "americas/src/sub_story/game/camera/camera_1450e1520.h"
#include "americas/src/sub_story/game/renderer/renderer_145305350.h"

void sub_14102ff60(struct s_14102ff60_0 *a1)
{
    if ((uint8_t)sub_144da28f0(*(uint32_u *)(a1->f0x8_64 + 156)) == 0) {
        return;
    }
    sub_14102ffa0(a1);
    sub_1410302d0(a1); return;
}

void sub_14102ffa0(struct s_14102ffa0_0 *a1)
{
    struct s_14102ffa0_32 *v1;
    uint32_t v2, v6, v8, v9, v12, v16, v20;
    uint8_t v3, v14;
    struct s_14102ffa0_35 *v4;
    struct s_14102ffa0_36 *v5;
    struct s_14102ffa0_37 *v7;
    void *v10, *v17, *v24;
    struct s_14103ba50_1 *v11;
    uint64_t v13, v19;
    bool v15;
    struct s_14501bf10_0 *v18;
    struct s_14102ffa0_38 *v21;
    struct s_14102ffa0_39 *v22;
    uint128_t v23, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;

    v1 = (struct s_14102ffa0_32 *)a1->f0x8_64;
    v2 = v1->f0x9c_32;
    v3 = *(uint32_u *)(*(uint64_u *)(sub_144da6540(v2) + 4280) + 20);
    local_88 = 0;
    v4 = (struct s_14102ffa0_35 *)sub_1450e1520(v2);
    if (v4 != NULL) {
        v5 = (struct s_14102ffa0_36 *)v4->f0x88_64;
        if (v5 != NULL) {
            v6 = v5->f0x18_32;
            if (v6 != 0x1ffff) {
                v7 = *(ptr_u *)&g_14abbe2e8;
                v8 = v6 & 0x1ffff;
                v9 = *(uint32_u *)(v7->f0x28_64 + ((uint64_t)v8 << 2));
                if ((~v9 & v7->f0x30_32) == 0) {
                    if ((v9 & 0x7fe0000) == (v6 & 0xfffe0000)) {
                        v10 = (void *)v7->f0x0_64;
                        if (v10 != NULL) {
                            v11 = (struct s_14103ba50_1 *)sub_144eaa5a0(*(uint32_u *)(v10 + v8 * v7->f0x8_32 + 156));
                            local_78 = 0;
                            if (v11 != NULL) {
                                sub_14103ba50(v1, v11, &local_78, &local_88, 0);
                            }
                        }
                    }
                }
            }
        }
    }
    v12 = a1->f0xfc0_32;
    v13 = sub_14501bbd0(v12, a1->f0x1010_8);
    v14 = v3 & 1;
    v15 = v14 != 0;
    if (v15 || (uint8_t)v13 != 0) {
        if ((uint8_t)v13 == 0) {
            v16 = v12;
        } else {
            v17 = (void *)a1 + 3936;
            if (*(uint8_t *)&g_149e33e26 == 0) {
                v18 = (struct s_14501bf10_0 *)sub_144dd7540(v1->f0x9c_32);
                if (v18 != NULL) {
                    v19 = sub_14501bf10(v18);
                    if (v15 || (uint8_t)v19 != 0) goto L_14103010a;
                }
            }
            if (v15 || (a1->f0x16b3_8 & 2) == 0) {
            L_14103010a:
                sub_14351aad0(v17, &local_48, 0);
                *(uint128_t *)((void *)a1 + 5104) = local_48;
                a1->f0x16b3_8 = a1->f0x16b3_8 | 2;
            }
            sub_14351aad0(v17, &local_88, 0);
            sub_143515630((void *)a1 + 4960);
            v20 = a1->f0xfc0_32;
            v21 = (struct s_14102ffa0_38 *)sub_144de7c70(v20);
            if (v21 == NULL || v21->f0x30_8 != 2) {
                v16 = v20;
            } else {
                v22 = (struct s_14102ffa0_39 *)sub_144de7c70(v20);
                if (v22 == NULL || v22->f0xfa_8 != 5) {
                    v16 = v20;
                } else if ((uint8_t)sub_1401913f0(v22->f0x20_64) == 0) {
                    v16 = v20;
                } else {
                    local_68 = *(uint128_t *)((void *)v22 + 112);
                    sub_144dc3790(&local_68, &local_88);
                    v16 = v20;
                }
            }
        }
        if (v14 != 0) {
            if ((uint8_t)sub_14501bbd0(v16, a1->f0x1010_8) == 0) {
                *(uint128_t *)((void *)a1 + 5104) = local_88;
            }
            v23 = *(uint32_u *)&g_14abbef4c;
            local_58 = local_88;
            sub_145305350((void *)a1 + 5104, &local_58, 5.0f, v23);
            *(uint128_t *)((void *)a1 + 5088) = *(uint128_t *)((void *)a1 + 5104);
            return;
        }
        v24 = (void *)a1 + 5104;
        v25 = *(uint128_t *)v24;
        v26 = local_88;
        v27 = (uint128_t)as_u32(*(float_u *)&g_14abbef4c * 18.0f);
        v28 = v_fmuladd32x4(v_shuffle32x4(v27, v27, 0, 0, 0, 0), v_fsub32x4(v26, v25), v25);
        v29 = v_fsub32x4(v28, v26);
        *(uint128_t *)v24 = v28;
        v30 = v_shuffle32x4(v_fmul32x4(v29, v29), 0, 0, 1, 2, 7);
        v31 = v_fadd32x4(v_shuffle32x4(v30, v30, 0, 2, 4, 6), v_shuffle32x4(v30, v30, 1, 3, 5, 7));
        v32 = v_fadd32x4(v_shuffle32x4(v31, v31, 0, 2, 4, 6), v_shuffle32x4(v31, v31, 1, 3, 5, 7));
        if (!(as_f32((uint32_t)v32) > 0.5625f)) {
            *(uint128_t *)((void *)a1 + 5088) = *(uint128_t *)((void *)a1 + 5104);
            return;
        }
        v33 = rsqrtps(v32);
        v34 = v_fadd32x4(v_fcmp_olt32x4(0, v32) & v_fmul32x4(v_fmul32x4(v29, u128(0x3f4000003f400000, 0x3f4000003f400000)), v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v33, v33), v32), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v33, v33)), v26);
    } else {
        v34 = 0;
    }
    *(uint128_t *)((void *)a1 + 5104) = v34;
    *(uint128_t *)((void *)a1 + 5088) = *(uint128_t *)((void *)a1 + 5104);
    return;
}

void sub_1410302d0(struct s_1410302d0_0 *a1)
{
    uint32_t v1;
    void *v2, *v3, *v4, *v6, *v29, *v52;
    uint128_t v5, v8, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v25, v31, v32, v33, v34, v41,
        v47, v53, v54;
    uint64_t v7, v27;
    struct s_1410302d0_32 *v9;
    float v20, v21, v22, v23, v24, v26, v28, v30, v35, v36, v37, v38, v39, v42, v43, v45, v48, v49, v50;
    bool v40, v44, v46, v51;
    uint32_t local_f0;
    uint32_t local_ec;
    uint8_t local_e8[16];
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;

    v1 = a1->f0xfc0_32;
    if ((uint8_t)sub_14501bbd0(v1, a1->f0x1010_8) == 0) {
        return;
    }
    v2 = (void *)sub_144de7c70(v1);
    if (v2 == NULL) {
        v3 = (void *)a1 + 4848;
        v4 = (void *)a1 + 4896;
        v5 = *(uint128_t *)v4;
        *(uint128_t *)((void *)a1 + 4864) = *(uint128_t *)v3;
        *(uint128_t *)((void *)a1 + 4912) = v5;
        a1->f0x1481_8 = 0;
        *(uint64_u *)v3 = 0x4880000048800000;
        *(uint64_u *)(v3 + 8) = 0x4880000046a8c000;
        *(uint64_u *)v4 = 0x4880000048800000;
        *(uint64_u *)(v4 + 8) = 0x4880000046a8c000;
    } else {
        v6 = (void *)a1 + 3936;
        v7 = sub_14501bbd0(a1->f0x14f0_32, a1->f0x1540_8);
        sub_14351aad0(v6, &local_a8, (uint32_t)v7);
        v8 = *(uint128_t *)(v2 + 112);
        v9 = (struct s_1410302d0_32 *)a1->f0x8_64;
        v10 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v8, v8, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v11 = v_fadd32x4(v_fmuladd32x4(v_fneg32x4(v_shuffle64x2(v10, v10, 1, 3)), 0x4200000042000000, v_fneg32x4(v8)), local_a8);
        v12 = v_shuffle32x4(v_fmul32x4(v11, 0x3f800000), 0, 0, 1, 2, 7);
        v13 = v_shuffle32x4(v_fmul32x4(v11, 0x3f80000000000000), 0, 0, 1, 2, 7);
        v14 = v_fadd32x4(v_shuffle32x4(v12, v13, 0, 2, 4, 6), v_shuffle32x4(v12, v13, 1, 3, 5, 7));
        v15 = v_shuffle32x4(v_fmul32x4(v11, u128(0x3f800000, 0x0)), 0, 0, 1, 2, 7);
        v16 = v_fadd32x4(v_shuffle32x4(v15, v13, 0, 2, 4, 6), v_shuffle32x4(v15, v13, 1, 3, 5, 7));
        local_c8 = *(uint128_t *)((void *)v9 + 112);
        sub_144dc3790(&local_c8, local_e8);
        local_d8 = v8;
        sub_144dc3790(&local_d8, &local_b8);
        v17 = v_fsub32x4(*(uint128_t *)local_e8, local_b8);
        v18 = v_shuffle32x4(v_fmul32x4(v17, v17), 0, 0, 1, 2, 7);
        v19 = v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7));
        v20 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7)));
        v21 = as_f32(rsqrtss(as_u32(v20)));
        v22 = as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v20) & as_u32(f32_fma(f32_fma(-0.5f, v21 * v21 * v20, 0.5f), v21, v21) * v20)) + -3.0f;
        if (v22 != 0.0f) {
            v23 = v22 * 0.33333334f;
            v24 = as_f32((uint32_t)~(int32_t)-(int32_t)(v23 < 0.0f) & as_u32(f32_min_x86(1.0f, v23)));
        } else {
            v24 = 0.0f;
        }
        v25 = v_fadd32x4(v_shuffle32x4(v14, v16, 0, 2, 4, 6), v_shuffle32x4(v14, v16, 1, 3, 5, 7));
        v26 = f32_fma(v24, 0.20000002f, 0.1f);
        *(uint32_u *)local_e8 = 0;
        local_ec = 0;
        local_f0 = 0;
        v27 = sub_14352e0c0(v9->f0x9c_32, v2);
        sub_14352e110((uint32_t)v27, local_e8, &local_ec, &local_f0);
        v28 = *(float_u *)local_e8;
        v29 = (void *)a1 + 4848;
        v30 = f32_fma(v24, as_f32(local_ec) - v28, v28);
        if ((uint8_t)sub_14123ece0(v29) == 0) {
            *(uint128_t *)v29 = v25;
            *(uint128_t *)((void *)a1 + 4896) = v25;
            a1->f0x1310_f32 = v26;
            a1->f0x1340_f32 = v30;
        } else {
            v31 = *(uint128_t *)v29;
            v32 = v_fsub32x4(v25, v31);
            v33 = v_shuffle32x4(v_fmul32x4(v32, v32), 0, 0, 1, 2, 7);
            v34 = v_fadd32x4(v_shuffle32x4(v33, v33, 0, 2, 4, 6), v_shuffle32x4(v33, v33, 1, 3, 5, 7));
            v35 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v34, v34, 0, 2, 4, 6), v_shuffle32x4(v34, v34, 1, 3, 5, 7)));
            v36 = as_f32(rsqrtss(as_u32(v35)));
            v37 = *(float_u *)&g_14abbef4c;
            v38 = a1->f0x1310_f32;
            if (!(as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v35) & as_u32(f32_fma(f32_fma(v36 * v36 * v35, -0.5f, 0.5f), v36, v36) * v35)) > 0.1f)) {
                if (!(v26 > v38)) {
                    if (!(v38 > v26)) goto L_1410306d4;
                    v39 = f32_fma(v37, -0.2f, v38);
                    v40 = !(v26 > v39);
                } else {
                    v39 = f32_fma(v37, 0.2f, v38);
                    v40 = !(v39 > v26);
                }
                a1->f0x1310_f32 = v39;
                if (!v40) {
                    a1->f0x1310_f32 = v26;
                }
            L_1410306d4:
                v41 = a1->f0x1310_32;
                *(uint128_t *)v29 = v_fmuladd32x4(v_shuffle32x4(v41, v41, 0, 0, 0, 0), v32, v31);
                v42 = a1->f0x1340_f32;
                if (!(v30 > v42)) {
                    if (!(v42 > v30)) goto L_14103071b;
                    v43 = f32_fma(v37, -0.2f, v42);
                    v44 = !(v30 > v43);
                } else {
                    v43 = f32_fma(v37, 0.2f, v42);
                    v44 = !(v43 > v30);
                }
                a1->f0x1340_f32 = v43;
                if (!v44) {
                    a1->f0x1340_f32 = v30;
                }
            } else {
                if (!(0.5f > v38)) {
                    if (!(v38 > 0.5f)) goto L_1410305eb;
                    v45 = f32_fma(v37, -0.4f, v38);
                    v46 = !(0.5f > v45);
                } else {
                    v45 = f32_fma(v37, 0.4f, v38);
                    v46 = !(v45 > 0.5f);
                }
                a1->f0x1310_f32 = v45;
                if (!v46) {
                    a1->f0x1310_32 = 0x3f000000;
                }
            L_1410305eb:
                v47 = a1->f0x1310_32;
                *(uint128_t *)v29 = v_fmuladd32x4(v_shuffle32x4(v47, v47, 0, 0, 0, 0), v32, v31);
                v48 = as_f32(local_f0);
                v49 = a1->f0x1340_f32;
                if (!(v48 > v49)) {
                    if (!(v49 > v48)) goto L_14103071b;
                    v50 = f32_fma(v37, -0.4f, v49);
                    v51 = !(v48 > v50);
                } else {
                    v50 = f32_fma(v37, 0.4f, v49);
                    v51 = !(v50 > v48);
                }
                a1->f0x1340_f32 = v50;
                if (!v51) {
                    a1->f0x1340_f32 = v48;
                }
            }
        L_14103071b:
            v52 = (void *)a1 + 4896;
            v53 = *(uint128_t *)v52;
            v54 = a1->f0x1340_32;
            *(uint128_t *)v52 = v_fmuladd32x4(v_fsub32x4(v25, v53), v_shuffle32x4(v54, v54, 0, 0, 0, 0), v53);
        }
        *(uint128_t *)((void *)a1 + 4864) = *(uint128_t *)v29;
        *(uint128_t *)((void *)a1 + 4912) = *(uint128_t *)((void *)a1 + 4896);
        a1->f0x1481_8 = 1;
    }
    return;
}
