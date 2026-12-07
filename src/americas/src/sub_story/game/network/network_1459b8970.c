#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1459b8970.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/task/ai_14040bde0.h"
#include "americas/src/sub_story/game/task/ai_1405780c0.h"
#include "americas/src/sub_story/game/task/ai_140c46310.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/renderer/renderer_144f2aa50.h"
#include "americas/src/sub_story/game/peds/peds_14546c910.h"
#include "americas/src/sub_story/game/animation/animation_145541010.h"

void sub_1459b8970(struct class_1466c1120 *a1, struct s_1459b8970_1 *a2, struct s_1459b8970_2 *a3, void *a4)
{
    void *v1, *v2, *v18, *v20;
    uint32_t v3, v4, v9, v15;
    uint64_t v5, v12;
    struct s_1459b8970_33 *v6;
    struct s_1459b8970_32 *v7;
    uint16_t v8, v14;
    bool v10, v11, v16;
    struct s_1459b8970_34 *v13;
    uint8_t v17, v32;
    uint128_t v19, v21, v22, v23, v24, v25, v26, v27, v28, v31, v33, v34, v35, v36, v37, v38, v39;
    float v29, v30, v40, v41, v42, v43, v44;
    uint16_t local_b2;
    uint32_t local_b0;
    uint32_t local_ac;
    uint128_t local_a8;
    uint8_t local_98[20];

    v1 = *(ptr_u *)&g_14a9e88c0;
    v2 = (void *)a1 + ((int64_t)(int16_t)a1->f0x368_16 << 3);
    v3 = *(uint32_u *)(v2 + 584);
    v4 = *(uint32_u *)(v2 + 592);
    v5 = (uint64_t)v3 & 0xffff;
    if (v5 == 0xffff) {
        v6 = NULL;
    } else if ((uint32_t)v5 > 4799) {
        v6 = NULL;
    } else {
        v7 = *(ptr_u *)(v1 + (v5 << 3) + 3120);
        if (v7 == NULL) {
            v6 = NULL;
        } else {
            v8 = v7->f0x8_16;
            v9 = v3 >> 16;
            v10 = v8 != 0;
            v11 = v7->f0x48_16 != 0;
            if (v9 >= v8 || (v10 | v11) == 0) {
                v6 = NULL;
            } else {
                v6 = (struct s_1459b8970_33 *)((uint64_t)v9 * 52 + v7->f0x0_64);
            }
        }
    }
    v12 = (uint64_t)v4 & 0xffff;
    if (v12 == 0xffff || (uint32_t)v12 > 4799) {
        sub_14546c910(a1, 3);
        return;
    }
    v13 = *(ptr_u *)(v1 + (v12 << 3) + 3120);
    if (v13 == NULL) {
        sub_14546c910(a1, 3);
        return;
    }
    v14 = v13->f0x8_16;
    v15 = v4 >> 16;
    v16 = v14 != 0;
    v17 = v13->f0x48_16 != 0;
    if (v15 >= v14) {
        sub_14546c910(a1, 3);
        return;
    }
    if ((v16 | v17) == 0 || v6 == NULL) {
        sub_14546c910(a1, 3);
        return;
    }
    v18 = (void *)v13->f0x0_64;
    if (v18 == NULL) {
        sub_14546c910(a1, 3);
        return;
    }
    local_b2 = 0xffff;
    if ((uint8_t)sub_140c46310(v1, v3, v4, &local_b2) == 0) {
        sub_14546c910(a1, 3);
        return;
    }
    v19 = *(uint128_u *)v6;
    v20 = (void *)(((uint64_t)(uint32_t)((int16_t)v6->f0x26_16 + (int32_t)(int16_t)local_b2) << 5) + *(uint64_u *)(*(uint64_u *)(v1 + ((uint64_t)v6->f0x14_16 << 3) + 3120) + 16));
    v21 = v_shuffle32x4(v_fsub32x4(*(uint128_u *)(v18 + (uint64_t)v15 * 52), v19), 0, 0, 1, 6, 3);
    v22 = v_shuffle32x4(v_fmul32x4(v21, v21), 0, 0, 1, 2, 7);
    v23 = v_fadd32x4(v_shuffle32x4(v22, v22, 0, 2, 4, 6), v_shuffle32x4(v22, v22, 1, 3, 5, 7));
    v24 = v_fadd32x4(v_shuffle32x4(v23, v23, 0, 2, 4, 6), v_shuffle32x4(v23, v23, 1, 3, 5, 7));
    v25 = rsqrtps(v24);
    v26 = v_fcmp_olt32x4(0, v24) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v25, v25), v24), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v25, v25), v21);
    v27 = v_shuffle32x4(v_fmul32x4(v26, (uint128_t)a2->f0x50_64), 0, 0, 1, 2, 7);
    v28 = v_fadd32x4(v_shuffle32x4(v27, v27, 0, 2, 4, 6), v_shuffle32x4(v27, v27, 1, 3, 5, 7));
    *(uint32_u *)a4 = v_fadd32x4(v_shuffle32x4(v28, v28, 0, 2, 4, 6), v_shuffle32x4(v28, v28, 1, 3, 5, 7));
    sub_145541010(v20, &local_ac, &local_b0, 0);
    class_1462e6510__vf70((struct class_1462e6510 *)a2, local_98);
    v29 = *(float_u *)&local_98[16];
    if (a1->f0x38c_8 != 1) {
        v30 = f32_min_x86(0.0f, v29 - as_f32(local_ac));
    } else {
        v30 = f32_max_x86(0.0f, as_f32(local_b0) - v29);
    }
    local_a8 = *(uint128_t *)((void *)a2 + 112);
    sub_144dc3790(&local_a8, local_98);
    v31 = *(uint128_t *)local_98;
    v32 = a1->f0x38f_8;
    v33 = v_fmul32x4(v_shuffle32x4((uint128_t)as_u32(v30), (uint128_t)as_u32(v30), 0, 0, 0, 0), v_shuffle32x4(v26, v26, 1, 0, 6, 7));
    v34 = v_shuffle32x4(v_fadd32x4(v19, v33), v_fsub32x4(v19, v33), 0, 5, 2, 3);
    v35 = v_shuffle32x4(v_fmul32x4(v_fsub32x4(v31, v_shuffle32x4(v19, v34, 4, 5, 2, 3)), v26), 0, 0, 1, 2, 7);
    v36 = v_fadd32x4(v_shuffle32x4(v35, v35, 0, 2, 4, 6), v_shuffle32x4(v35, v35, 1, 3, 5, 7));
    v37 = v_fmuladd32x4(v26, v_fadd32x4(v_shuffle32x4(v36, v36, 0, 2, 4, 6), v_shuffle32x4(v36, v36, 1, 3, 5, 7)), v34);
    v38 = v_fsub32x4(v31, v37);
    v39 = v_fmul32x4(v38, v38);
    v40 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v39, v39, 0, 2, 4, 6), v_shuffle32x4(v39, v39, 1, 3, 5, 7)));
    v41 = as_f32(rsqrtss(as_u32(v40)));
    v42 = as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v40), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v41 * v41 * v40, -0.5f, 0.5f), v41, v41) * v40), 0, 32)));
    if (v32 == 1) {
        v43 = *(float_u *)(v20 + 8);
        for (;;) {
            if (!(v42 > v43)) break;
            v42 = v42 - v43;
        }
    }
    v44 = f32_max_x86(4.0f, v42 * 2.3f);
    if ((a1->f0x38e_8 & v32) != 0) {
        v44 = v44 + v44;
    }
    a3->f0x0_64 = v_fmuladd32x4(v_shuffle32x4((uint128_t)as_u32(v44), (uint128_t)as_u32(v44), 0, 0, 0, 0), v26, v37);
    a3->f0x8_32 = 0;
    return;
}
