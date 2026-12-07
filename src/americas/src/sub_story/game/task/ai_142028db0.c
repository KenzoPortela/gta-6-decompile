#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_142028db0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/audio/audio_14000a6e0.h"
#include "americas/src/sub_story/game/audio/audio_140014c60.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/scene/scene_14052eac0.h"
#include "americas/src/sub_story/game/streaming/streaming_1406dd590.h"
#include "americas/src/sub_story/game/renderer/renderer_140757ff0.h"
#include "americas/src/sub_story/game/task/ai_140bc7ad0.h"
#include "americas/src/sub_story/game/renderer/renderer_140ce0eb0.h"
#include "americas/src/sub_story/game/stats/stats_140d9b320.h"
#include "americas/src/sub_story/game/peds/peds_141031da0.h"
#include "americas/src/sub_story/game/streaming/streaming_143065af0.h"
#include "americas/src/sub_story/game/task/ai_143507f80.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/peds/peds_144f3e760.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/task/ai_145073c10.h"
#include "americas/src/sub_story/game/peds/peds_145162240.h"
#include "americas/src/sub_story/game/camera/camera_14527f5c0.h"
#include "americas/src/sub_story/game/renderer/renderer_145305070.h"
#include "americas/src/sub_story/game/peds/peds_1453a9440.h"

int32_t sub_142028db0(struct s_142028db0_0 *a1, struct s_142028db0_1 *a2, void *a3, uint32_t a4)
{
    struct s_142028db0_33 *v1;
    struct s_142028db0_32 *v2;
    uint8_t v3;
    struct s_142028db0_1 *v4;
    uint32_t v5, v11, v33;
    bool v6;
    struct s_142028db0_34 *v7;
    uint16_t v8;
    uint64_t v9, v10, v13, v16, v24;
    struct s_142028db0_35 *v12;
    uint128_t v14, v22, v23, v25, v26, v27, v28, v29, v30, v31, v32, v35, v39, v40, v41, v42, v43, v44,
        v45, v46, v47, v48, v49, v50, v52, v54, v56;
    int32_t v15;
    struct s_142028db0_37 *v17;
    struct s_142028db0_38 *v18;
    struct s_142028db0_39 *v19;
    int16_t v20;
    struct s_142028db0_40 *v21;
    struct s_142028db0_36 *v34;
    float v36, v37, v38, v51, v53, v55, v57;
    uint32_t local_cc;
    uint128_t local_c8;
    uint128_t local_b8;

    if (a1 == NULL) {
        return 0;
    }
    if ((uint8_t)a4 != 0) {
        if (a2 == NULL) {
            local_b8 = *(uint128_t *)a3;
            v1 = (struct s_142028db0_33 *)sub_143510780(&local_b8, a1, 0, 1);
        } else {
            v1 = (struct s_142028db0_33 *)sub_140bc7ef0(a2, a1, 0, 1);
        }
        if (v1 != NULL) {
            if ((uint8_t)sub_140ce3470(v1->f0x10_64, v1->f0x80_64, a1) != 0) {
                return 0;
            }
        }
    }
    if (a2 == NULL) {
        v2 = (struct s_142028db0_32 *)sub_144da10f0(a1->f0x9c_32);
        v3 = 0;
        v4 = NULL;
    } else {
        v5 = a1->f0x9c_32;
        v6 = a2->f0x30_8 == 3;
        v3 = v6;
        v4 = v6 ? a2 : NULL;
        v2 = (struct s_142028db0_32 *)sub_144da10f0(v5);
        if ((v6 & (uint8_t)a4) == 1) {
            v7 = (struct s_142028db0_34 *)sub_144dd7540(v5);
            v3 = 1;
            if (v7 == NULL) {
                v4 = a2;
            } else {
                v8 = v7->f0x10_32;
                if ((((uint8_t)v8 & 0x20) == 0 || v7->f0x898_64 == 0) && (!((v8 >> 11) & 1) || v7->f0x8e8_64 == 0)) {
                    if (sub_1406dd590(v5) != 0) {
                        return 0;
                    }
                    v4 = a2;
                } else {
                    v4 = a2;
                }
            }
        }
    }
    if ((uint8_t)sub_14527f5c0(a1, 0, 0, 1) == 0) {
        return 0;
    }
    v9 = sub_140d9b440(sub_145073c10());
    if (v9 == 0) {
        return 0;
    }
    v10 = sub_145162240(v9 + 408);
    v11 = a1->f0x9c_32;
    local_cc = v11;
    v12 = (struct s_142028db0_35 *)sub_144f3e9a0(v11, 0, 0xffffffff);
    if (v12 == NULL) {
        v13 = 0;
    } else {
        v13 = (uint32_t)sub_143075bf0(v12->f0x1e0_64, v12->f0x3f0_64);
    }
    v14 = v_fmul32x4(u128(0x42652ee042652ee0, 0x42652ee042652ee0), *(uint128_u *)(v10 + 7184));
    if (v2 != NULL && (v2->f0x3c6_8 & 4) != 0) {
        v15 = v2->f0x3b8_32;
        if (v15 >= 1) {
            v16 = 0;
            for (;;) {
                if ((uint32_t)*(uint16_u *)((void *)v2 + (v16 << 2) + 850) << 16 == 0x720000) break;
                v16 = v16 + 1;
                if ((uint64_t)v15 == v16) goto L_b26;
            }
            v14 = u128(0xc2c80000c2c80000, 0x42c80000c2c80000);
            goto L_b28;
        }
    }
L_b26:
    if (((uint8_t)v13 & (uint8_t)a4) == 0) {
        v17 = (struct s_142028db0_37 *)sub_144dd7510(local_cc);
        if (v17 != NULL) {
            v18 = (struct s_142028db0_38 *)sub_144eb3780(v17->f0x9c_32);
            if (v18 != NULL) {
                v19 = (struct s_142028db0_39 *)sub_144dd7540(local_cc);
                if (v19 != NULL) {
                    v20 = v19->f0xab0_16;
                    if (v20 < 0) {
                        return 0;
                    }
                    v21 = (struct s_142028db0_40 *)sub_145305110(v18->f0x8_64, (uint32_t)v20);
                    if (v21 == NULL) {
                        return 0;
                    }
                    if (v21->f0xb0_64 == 0) {
                        return 0;
                    }
                }
            }
        }
    } else {
        v14 = u128(0xc20c0000c20c0000, 0x420c0000c20c0000);
    }
L_b28:
    if (!(f32_max_x86(as_f32((uint32_t)v14 ^ 0x80000000), as_f32((uint32_t)v14)) > 2.0f)) {
        v22 = v_shuffle32x4(v14, v14, 1, 1, 3, 3);
        if (!(f32_max_x86(as_f32((uint32_t)(v22 ^ u128(0x8000000080000000, 0x8000000080000000))), as_f32((uint32_t)v22)) > 2.0f)) {
            return 0;
        }
    }
    v23 = *(uint128_t *)((void *)a1 + 80);
    v24 = *(uint64_u *)atan2f;
    v25 = v_fmul32x4(v14, u128(0x3f7333333f733333, 0x3f7333333f733333));
    v26 = v_shuffle32x4(v_fmul32x4(v23, v23), 0, 0, 1, 2, 7);
    v27 = v_fadd32x4(v_shuffle32x4(v26, v26, 0, 2, 4, 6), v_shuffle32x4(v26, v26, 1, 3, 5, 7));
    v28 = v_fadd32x4(v_shuffle32x4(v27, v27, 0, 2, 4, 6), v_shuffle32x4(v27, v27, 1, 3, 5, 7));
    v29 = rsqrtps(v28);
    v30 = v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v29, v29), v28), u128(0x3f0000003f000000, 0x3f0000003f000000)), v29, v29);
    v31 = v_fmul32x4(v30, v23);
    v32 = ((fn_t)v24)(v_fmuladd32x4(v_fneg32x4(v23), v30, u128(0x8000000080000000, 0x8000000080000000)), v_shuffle32x4(v31, v31, 1, 1, 3, 3), v23, 0.0);
    v33 = (v13 & 0xffffffffffffff00) | 1;
    v34 = (struct s_142028db0_36 *)sub_1453aaf60(1);
    v35 = ((fn_t)v24)((uint128_t)v34->f0x10_32 ^ u128(0x8000000080000000, 0x8000000080000000), v34->f0x14_32);
    v36 = as_f32((uint32_t)v35) - as_f32((uint32_t)v32);
    v37 = as_f32((uint32_t)v_select32x4(insert128(v35, (uint32_t)-(int32_t)(v36 <= 3.1415927f), 0, 32), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= 3.1415927f + v36), insert128(v35, as_u32(v36), 0, 32), insert128(v35, as_u32(v36 + 6.2831855f), 0, 32)), insert128(v35, as_u32(v36 + -6.2831855f), 0, 32))) * 57.295776f;
    if (as_f32((uint32_t)v25) > v37) {
        return v33;
    }
    v38 = as_f32((uint32_t)v_shuffle32x4(v25, v25, 1, 1, 3, 3));
    if (v37 > v38) {
        return v33;
    }
    local_c8 = *(uint128_t *)a3;
    if (v3 != 0) {
        sub_144fa0c80(v4, &local_c8, a1, a4);
    }
    v39 = *(uint128_t *)(sub_1453aaf60(1) + 48);
    v40 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v39, v39, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v41 = v_fmuladd32x4(v_shuffle64x2(v40, v40, 1, 3), 0x4200000042000000, v39);
    v42 = local_c8;
    if ((~(uint8_t)movemask32x4(v_fcmp_ole32x4(v_fadd32x4(v42, u128(0xb58637bdb58637bd, 0xb58637bdb58637bd)), v41) & v_fcmp_ole32x4(v41, v_fadd32x4(v42, u128(0x358637bd358637bd, 0x358637bd358637bd)))) & 7) != 0) {
        v43 = v_fsub32x4(v42, v41);
        v44 = v_shuffle32x4(v_fmul32x4(v43, v43), 0, 0, 1, 2, 7);
        v45 = v_fadd32x4(v_shuffle32x4(v44, v44, 0, 2, 4, 6), v_shuffle32x4(v44, v44, 1, 3, 5, 7));
        v46 = v_fadd32x4(v_shuffle32x4(v45, v45, 0, 2, 4, 6), v_shuffle32x4(v45, v45, 1, 3, 5, 7));
        v47 = rsqrtps(v46);
        v48 = v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v47, v47), v46), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v47, v47);
        v49 = v_fmul32x4(v48, v43);
        v50 = atan2f(v_fmuladd32x4(v_fneg32x4(v43), v48, u128(0x8000000080000000, 0x8000000080000000)), v_shuffle32x4(v49, v49, 1, 1, 3, 3));
        v51 = as_f32((uint32_t)v50) - as_f32((uint32_t)v32);
        v52 = insert128(v50, as_u32(v51), 0, 32);
        v53 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v51), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
        v54 = fmodf(v53 + v51, 6.2831855f);
        v55 = as_f32((uint32_t)v54) - v53;
        v56 = v_select32x4(insert128(v54, (uint32_t)-(int32_t)(v55 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v54, as_u32(v55), 0, 32));
        v57 = as_f32((uint32_t)v_select32x4(insert128(v50, (uint32_t)-(int32_t)(v51 <= 3.1415927f), 0, 32), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= 3.1415927f + v51), v52, v56), v56)) * 57.295776f;
        if (as_f32((uint32_t)v25) > v57) {
            return v33;
        }
        if (v57 > v38) {
            return v33;
        }
    }
    return 0;
}
