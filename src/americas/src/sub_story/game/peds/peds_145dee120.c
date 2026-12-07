#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_145dee120.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/stats/stats_140007d30.h"
#include "americas/src/sub_story/game/control/control_14006e840.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/peds/peds_1405ca2f0.h"
#include "americas/src/sub_story/game/audio/audio_14076ff70.h"
#include "americas/src/sub_story/game/renderer/renderer_140b69900.h"
#include "americas/src/sub_story/game/peds/peds_140b9b700.h"
#include "americas/src/sub_story/game/streaming/streaming_140c758a0.h"
#include "americas/src/sub_story/game/renderer/renderer_1415ae860.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/audio/audio_144ea4d00.h"
#include "americas/src/sub_story/game/scene/scene_1450efd40.h"
#include "americas/src/sub_story/game/script/script_14520b510.h"
#include "americas/src/sub_story/game/scene/scene_14542b8d0.h"

void sub_145dee120(struct class_1465af680 *a1)
{
    struct s_145dee120_33 *v1, *v5, *v7, *v13, *v16, *v24;
    struct s_14542b8d0_0 *v2;
    uint32_t v3, v4, v6, v40, v46;
    uint128_t v8, v9, v10, v11, v12, v17, v18, v20, v21, v26, v27, v28, v29, v30, v31, v32, v33, v34,
        v37, v42, v47;
    struct s_145dee120_32 *v14, *v35, *v38, *v41, *v44;
    struct s_1405caa50_0 *v15;
    uint64_t v19, v25;
    bool v22;
    struct s_145dee120_34 *v23;
    struct s_140b6a2b0_0 *v36;
    uint8_t v39, v43;
    void *v45;
    uint8_t local_98[16];
    uint8_t local_88[60];
    uint128_t local_48;

    if ((a1->f0x4a1_8 & 1) == 0) {
        if (*(uint8_t *)(a1->f0x2d0_64 + 112) != 1) {
            return;
        }
    }
    v1 = (struct s_145dee120_33 *)a1->f0x258_64;
    local_48 = *(uint128_t *)((void *)v1 + 112);
    sub_144dc3790(&local_48, local_98);
    v2 = (struct s_14542b8d0_0 *)VCALL(v1, 21)(v1, local_98);
    v3 = *(uint32_u *)(a1->f0x2d0_64 + 144);
    v4 = v3 != 0 ? v3 : 0x6686685c;
    if (v2 != NULL) {
        v5 = (struct s_145dee120_33 *)a1->f0x258_64;
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v5, 81))(v5)   != 0) {
            sub_14006e840(VCALL(v5, 21)(v5), local_88, v4);
            if (*(uint8_t *)local_88 != 0) {
                v6 = *(uint32_u *)&local_88[4];
                if (v6 != -1) {
                    sub_14542b8d0(v2, v6, local_88);
                    v7 = (struct s_145dee120_33 *)a1->f0x258_64;
                    v8 = *(uint32_u *)&local_88[52];
                    v9 = *(uint32_u *)&local_88[56];
                    v10 = *(uint128_t *)((void *)v7 + 112);
                    v11 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v10, v10, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                    v12 = *(uint32_u *)&local_88[48];
                    *(uint128_t *)local_98 = v_fmuladd32x4(v_shuffle32x4(v9, v9, 0, 0, 0, 0), *(uint128_u *)((void *)v7 + 96), v_fmuladd32x4(v_shuffle32x4(v8, v8, 0, 0, 0, 0), *(uint128_u *)((void *)v7 + 80), v_fmuladd32x4(v_shuffle32x4(v12, v12, 0, 0, 0, 0), *(uint128_u *)((void *)v7 + 64), v_fmuladd32x4(v_shuffle64x2(v11, v11, 1, 3), 0x4200000042000000, v10))));
                }
            }
        }
    }
    v13 = (struct s_145dee120_33 *)a1->f0x258_64;
    if (v13->f0x30_8 == 3) {
        v14 = (struct s_145dee120_32 *)a1->f0x2d0_64;
        if (v14->f0x95_8 == 1) {
            v15 = (struct s_1405caa50_0 *)sub_1450f21c0(v13->f0x9c_32);
            if (v15 != NULL) {
                sub_1405caa50(v15, local_98);
                v14 = (struct s_145dee120_32 *)a1->f0x2d0_64;
            }
        }
        if (v14->f0x94_8 == 1) {
            v16 = (struct s_145dee120_33 *)a1->f0x258_64;
            v17 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
            v18 = v_fround_rtz32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v17), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v17, v17), 0));
            v19 = v_truncsats32to16x4(v_ftosi_rtz32x4(v18));
            *(uint128_t *)local_88 = v_shuffle32x4(v_fmul32x4(v18, u128(0xc2000000c2000000, 0xc2000000c2000000)), ((uint128_t)v19 << 64) | v19, 0, 1, -1, 4);
            if ((uint8_t)sub_140c79770(v16, local_88, (void *)a1 + 792, v4) != 0) {
                v20 = *(uint128_t *)local_88;
                v21 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v20, v20, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                *(uint128_t *)local_98 = v_fmuladd32x4(v_shuffle64x2(v21, v21, 1, 3), 0x4200000042000000, v20);
            }
        }
    }
    if ((a1->f0x4a0_8 & 0x40) != 0) {
        *(float_u *)&local_98[8] = *(float_u *)&local_98[8] - *(float_u *)(a1->f0x2d0_64 + 196);
    }
    v22 = (a1->f0x4a1_8 & 1) != 0;
    if (v22) {
        v23 = (struct s_145dee120_34 *)sub_144ea4d00();
        v24 = (struct s_145dee120_33 *)a1->f0x258_64;
        if ((uint64_t)v24 == sub_14520d610()) {
            v25 = v23->f0xe8_64;
        } else {
            v25 = sub_140b9b700(v24);
        }
        a1->f0x458_64 = v25;
    } else {
        v25 = a1->f0x458_64;
        v23 = (struct s_145dee120_34 *)(uint64_t)v4;
    }
    if (v25 != 0) {
        v26 = *(uint128_t *)(v25 + 112);
        v27 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v26, v26, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v28 = v_fadd32x4(v_fmuladd32x4(v_fneg32x4(v_shuffle64x2(v27, v27, 1, 3)), 0x4200000042000000, v_fneg32x4(v26)), *(uint128_u *)local_98);
        v29 = v_shuffle32x4(v_fmul32x4(v28, *(uint128_u *)(v25 + 64)), 0, 0, 1, 2, 7);
        v30 = v_shuffle32x4(v_fmul32x4(v28, *(uint128_u *)(v25 + 80)), 0, 0, 1, 2, 7);
        v31 = v_shuffle32x4(v_fmul32x4(v28, *(uint128_u *)(v25 + 96)), 0, 0, 1, 2, 7);
        v32 = v_fadd32x4(v_shuffle32x4(v31, v30, 0, 2, 4, 6), v_shuffle32x4(v31, v30, 1, 3, 5, 7));
        v33 = v_fadd32x4(v_shuffle32x4(v29, v30, 0, 2, 4, 6), v_shuffle32x4(v29, v30, 1, 3, 5, 7));
        v34 = v_fadd32x4(v_shuffle32x4(v33, v32, 0, 2, 4, 6), v_shuffle32x4(v33, v32, 1, 3, 5, 7));
    } else {
        v34 = *(uint128_t *)local_98;
    }
    if (v22) {
        v35 = (struct s_145dee120_32 *)a1->f0x2d0_64;
        v36 = (void *)a1 + 912;
        v37 = v35->f0x9c_32;
    } else {
        v38 = (struct s_145dee120_32 *)a1->f0x2d0_64;
        v39 = a1->f0xc4_16;
        if ((v39 & 4) != 0) {
            v36 = (void *)a1 + 912;
            v37 = v38->f0x9c_32;
        } else {
            v40 = v38->f0x9c_32;
            v36 = (void *)a1 + 912;
            if ((v39 & 8) == 0) {
                sub_140b6a2b0(v36, v34, v38->f0x98_32, v40, 0);
                v41 = (struct s_145dee120_32 *)a1->f0x2d0_64;
                v42 = v41->f0x98_32;
                v43 = 0;
                goto L_b15;
            }
            v37 = v40;
        }
    }
    sub_140b6a2b0(v36, v34, 0.0f, v37, 0);
    v41 = (struct s_145dee120_32 *)a1->f0x2d0_64;
    v42 = 0;
    v43 = 1;
L_b15:
    sub_140b6a2b0((void *)a1 + 940, v_shuffle32x4(v34, v34, 1, 1, 3, 3), v42, v41->f0x9c_32, 0);
    v44 = (struct s_145dee120_32 *)a1->f0x2d0_64;
    v45 = (void *)a1 + 968;
    v46 = v44->f0x9c_32;
    if (v43 != 0) {
        v47 = 0;
    } else {
        v47 = v44->f0x98_32;
    }
    sub_140b6a2b0(v45, v_shuffle64x2(v34, v34, 1, 2), v47, v46, 0);
    return;
}
