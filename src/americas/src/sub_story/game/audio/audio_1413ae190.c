#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1413ae190.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_1400044d0.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/streaming/streaming_1413ae630.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/renderer/renderer_144f2aa50.h"
#include "americas/src/sub_story/game/task/ai_145073c10.h"

int8_t sub_1413ae190(struct s_1413ae190_0 *a1, struct class_1462e6510 *a2, void *a3, void *a4, uint32_t a5)
{
    uint32_t v1;
    uint128_t v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21,
        v22, v23, v24, v25, v28, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43,
        v44, v45, v46, v47, v48, v49, v50, v51, v52, v53, v54, v55, v56, v57;
    uint64_t v26, v27;
    bool v29;
    uint8_t local_148[32];
    uint128_t local_128;
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;

    v1 = a5;
    v2 = *(uint128_t *)(sub_145073c10() + 432);
    v3 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v2, v2, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v4 = v_fmuladd32x4(v_shuffle64x2(v3, v3, 1, 3), 0x4200000042000000, v2);
    v5 = *(uint128_t *)(sub_145073c10() + 400);
    if (v1 != 0) {
        if (v1 == 1) {
            class_1462e6510__vf70(a2, local_148);
            v6 = *(uint128_t *)((void *)a2 + 112);
            v7 = *(uint32_u *)&local_148[20];
            v8 = *(uint32_u *)&local_148[4];
            v9 = *(uint128_t *)((void *)a2 + 80);
            v10 = *(uint128_t *)((void *)a2 + 96);
            v11 = v_fadd32x4(*(uint128_t *)&local_148[16], *(uint128_u *)local_148);
            v12 = (uint128_t)as_u32(as_f32((uint32_t)v_shuffle64x2(v11, v11, 1, 2)) * 0.5f);
            v13 = v_shuffle32x4(v12, v12, 0, 0, 0, 0);
            v14 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v6, v6, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            v15 = v_fmuladd32x4(0, *(uint128_u *)((void *)a2 + 64), v_fmuladd32x4(v_shuffle64x2(v14, v14, 1, 3), 0x4200000042000000, v6));
            v16 = v_fmuladd32x4(v13, v10, v_fmuladd32x4(v9, v_shuffle32x4(v7, v7, 0, 0, 0, 0), v15));
            v17 = v_fmuladd32x4(v13, v10, v_fmuladd32x4(v9, v_shuffle32x4(v8, v8, 0, 0, 0, 0), v15));
            local_f8 = v16;
            local_108 = v17;
            v18 = *(uint128_t *)((void *)a1 + 112);
            local_d8 = v18;
            sub_144dc3790(&local_d8, &local_118);
            v19 = local_118;
            local_e8 = v18;
            v20 = v_fsub32x4(v19, v16);
            v21 = v_shuffle32x4(v_fmul32x4(v20, v20), 0, 0, 1, 2, 7);
            v22 = v_fadd32x4(v_shuffle32x4(v21, v21, 0, 2, 4, 6), v_shuffle32x4(v21, v21, 1, 3, 5, 7));
            sub_144dc3790(&local_e8, &local_128);
            v23 = v_fsub32x4(local_128, v17);
            v24 = v_shuffle32x4(v_fmul32x4(v23, v23), 0, 0, 1, 2, 7);
            v25 = v_fadd32x4(v_shuffle32x4(v24, v24, 0, 2, 4, 6), v_shuffle32x4(v24, v24, 1, 3, 5, 7));
            v26 = (uint64_t)&local_108;
            v27 = (uint64_t)&local_f8;
            v28 = 0;
            v29 = !(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v25, v25, 0, 2, 4, 6), v_shuffle32x4(v25, v25, 1, 3, 5, 7))) > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v22, v22, 0, 2, 4, 6), v_shuffle32x4(v22, v22, 1, 3, 5, 7))));
        } else {
            if (v1 != 2) {
                if (v1 != 3) {
                    return 0;
                }
                sub_1413ae5b0(local_148, a2, a1->f0x9c_32);
                *(uint128_t *)a4 = *(uint128_t *)local_148;
                local_a8 = *(uint128_t *)((void *)a1 + 112);
                sub_144dc3790(&local_a8, local_148);
                *(uint128_t *)a3 = *(uint128_t *)local_148;
                v30 = *(uint128_t *)a3;
                v31 = v_fsub32x4(v30, *(uint128_u *)a4);
                v32 = v_shuffle32x4(v_fmul32x4(v31, v31), 0, 0, 1, 2, 7);
                v33 = v_fadd32x4(v_shuffle32x4(v32, v32, 0, 2, 4, 6), v_shuffle32x4(v32, v32, 1, 3, 5, 7));
                return !(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v33, v33, 0, 2, 4, 6), v_shuffle32x4(v33, v33, 1, 3, 5, 7))) > 2500.0f);
            }
            class_1462e6510__vf70(a2, local_148);
            v34 = *(uint128_t *)((void *)a2 + 112);
            v35 = *(uint32_u *)&local_148[20];
            v36 = *(uint32_u *)&local_148[4];
            v37 = *(uint128_t *)((void *)a2 + 80);
            v38 = *(uint128_t *)((void *)a2 + 96);
            v39 = v_fadd32x4(*(uint128_t *)&local_148[16], *(uint128_u *)local_148);
            v40 = (uint128_t)as_u32(as_f32((uint32_t)v_shuffle64x2(v39, v39, 1, 2)) * 0.5f);
            v41 = v_shuffle32x4(v40, v40, 0, 0, 0, 0);
            v42 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v34, v34, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            v43 = v_fmuladd32x4(0, *(uint128_u *)((void *)a2 + 64), v_fmuladd32x4(v_shuffle64x2(v42, v42, 1, 3), 0x4200000042000000, v34));
            v44 = v_fmuladd32x4(v41, v38, v_fmuladd32x4(v37, v_shuffle32x4(v35, v35, 0, 0, 0, 0), v43));
            v45 = v_fmuladd32x4(v41, v38, v_fmuladd32x4(v37, v_shuffle32x4(v36, v36, 0, 0, 0, 0), v43));
            local_f8 = v44;
            local_108 = v45;
            v46 = *(uint128_t *)((void *)a1 + 112);
            local_b8 = v46;
            sub_144dc3790(&local_b8, &local_118);
            v47 = local_118;
            local_c8 = v46;
            v48 = v_fsub32x4(v47, v44);
            v49 = v_shuffle32x4(v_fmul32x4(v48, v48), 0, 0, 1, 2, 7);
            v50 = v_fadd32x4(v_shuffle32x4(v49, v49, 0, 2, 4, 6), v_shuffle32x4(v49, v49, 1, 3, 5, 7));
            sub_144dc3790(&local_c8, &local_128);
            v51 = v_fsub32x4(local_128, v45);
            v52 = v_shuffle32x4(v_fmul32x4(v51, v51), 0, 0, 1, 2, 7);
            v53 = v_fadd32x4(v_shuffle32x4(v52, v52, 0, 2, 4, 6), v_shuffle32x4(v52, v52, 1, 3, 5, 7));
            v26 = (uint64_t)&local_108;
            v27 = (uint64_t)&local_f8;
            v28 = 0;
            v29 = !(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v50, v50, 0, 2, 4, 6), v_shuffle32x4(v50, v50, 1, 3, 5, 7))) > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v53, v53, 0, 2, 4, 6), v_shuffle32x4(v53, v53, 1, 3, 5, 7))));
        }
        *(uint128_t *)a4 = *(uint128_t *)(v29 ? v26 : v27);
        v54 = v_fsub32x4(*(uint128_t *)a4, v4);
        v55 = v_shuffle32x4(v_fmul32x4(v54, v54), v28, 0, 1, 2, 7);
    } else {
        sub_1413ae5b0(local_148, a2, a1->f0x9c_32);
        *(uint128_t *)a4 = *(uint128_t *)local_148;
        v54 = v_fsub32x4(*(uint128_t *)a4, v4);
        v55 = v_shuffle32x4(v_fmul32x4(v54, v54), 0, 0, 1, 2, 7);
    }
    v56 = v_fadd32x4(v_shuffle32x4(v55, v55, 0, 2, 4, 6), v_shuffle32x4(v55, v55, 1, 3, 5, 7));
    v57 = v_fadd32x4(v_shuffle32x4(v56, v56, 0, 2, 4, 6), v_shuffle32x4(v56, v56, 1, 3, 5, 7));
    v30 = v_fmuladd32x4(v_select32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v57), v_fmul32x4(rsqrtps(v57), v54), v5), u128(0x3e4ccccd3e4ccccd, 0x3e4ccccd3e4ccccd), v4);
    *(uint128_t *)a3 = v30;
    v31 = v_fsub32x4(v30, *(uint128_u *)a4);
    v32 = v_shuffle32x4(v_fmul32x4(v31, v31), 0, 0, 1, 2, 7);
    v33 = v_fadd32x4(v_shuffle32x4(v32, v32, 0, 2, 4, 6), v_shuffle32x4(v32, v32, 1, 3, 5, 7));
    return !(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v33, v33, 0, 2, 4, 6), v_shuffle32x4(v33, v33, 1, 3, 5, 7))) > 2500.0f);
}

void sub_1413ae5b0(struct s_1413ae5b0_0 *a1, struct class_1462e6510 *a2, uint32_t a3)
{
    float v1, v3;
    uint64_t v2;
    uint128_t local_28;

    local_28 = *(uint128_t *)((void *)a2 + 112);
    sub_144dc3790(&local_28, a1);
    if (a2->f0x30_8 != 2) {
        return;
    }
    if ((uint8_t)(a2->f0xfa_8 - 9) < 3) {
        v1 = a1->f0x8_f32 + 1.5f;
    } else {
        v2 = sub_1413ae630(a3, a2);
        v3 = a1->f0x8_f32;
        if ((uint8_t)v2 != 0) {
            v1 = v3 + 0.2f;
        } else {
            v1 = v3 + 0.3f;
        }
    }
    a1->f0x8_f32 = v1;
    return;
}
