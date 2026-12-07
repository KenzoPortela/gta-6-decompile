#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_140de48d0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/audio/audio_140084350.h"
#include "americas/src/sub_story/game/task/ai_1403adf90.h"
#include "americas/src/sub_story/game/system/system_144dacd70.h"
#include "americas/src/sub_story/game/system/system_144e3bf50.h"

void sub_140de48d0(uint64_t a1, uint64_t a2)
{
    if (a2 != 0) {
        if ((uint8_t)sub_144dacd70() != 0) {
            sub_140de4900(a1); return;
        }
    }
    return;
}

void sub_140de4900(uint64_t a1)
{
    void *v1;
    uint128_t v2, v3, v4, v5, v6, v7, v8;
    float v9, v10, v11, v17;
    bool v12, v18;
    uint64_t v13, v21, v22, v23, v25, v27, v30, v31;
    uint8_t v14, v29;
    struct s_140de4900_32 *v15;
    uint32_t v16, v19, v20, v24, v26, v28, v32;
    uint128_t local_48;
    uint128_t local_38;

    v1 = (void *)(a1 & 0xfffffffffffffff0);
    v2 = VCALL(v1, 67)(v1, &local_38);
    v3 = *(uint128_t *)&g_14a02cf70;
    v4 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v3, v3, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v5 = local_38;
    v6 = v_fadd32x4(v5, v_fmuladd32x4(v_fneg32x4(v_shuffle64x2(v4, v4, 1, 3)), 0x4200000042000000, v_fneg32x4(v3)));
    v7 = v_shuffle32x4(v_fmul32x4(v6, v6), 0, 0, 1, 2, 7);
    v8 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
    v9 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7)));
    v10 = as_f32(rsqrtss(as_u32(v9)));
    v11 = f32_fma(f32_fma(v10 * v10 * v9, -0.5f, 0.5f), v10, v10) * v9;
    v12 = 1.1754944e-38f <= v9;
    local_48 = (uint64_t)(v5 >> 32);
    v13 = sub_144e3bf50((uint32_t)v5, &local_48, v2);
    v14 = *(uint8_t *)(v1 + 48);
    v15 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v14 << 3));
    v16 = (uint32_t)(((uint64_t)v1 - v15->f0x0_64) / v15->f0x8_32) << 2;
    v17 = as_f32((uint32_t)-(int32_t)v12 & as_u32(v11));
    v18 = 10.0f > v17;
    if (v18 || (uint8_t)v13 != 0 || 3.0f > v17) {
        v19 = v16 >> 5;
        v20 = v16 & 0x1c;
        v21 = ((uint32_t)v14 << 4) + (uint64_t)g_14ab75fb0;
        v22 = v19 << 2;
        v23 = *(uint64_u *)v21 + v22;
        v24 = atomic_or32(v23, shl32((uint32_t)(uint8_t)v13, (uint8_t)v20));
        v25 = *(uint64_u *)v21 + v22;
        v26 = atomic_or32(v25, shl32((uint32_t)(3.0f > v17), (uint8_t)(v20 + 1)));
        v27 = *(uint64_u *)v21 + v22;
        v28 = atomic_or32(v27, shl32((uint32_t)v18, (uint8_t)(v20 + 2)));
        v29 = v20;
        v30 = v19;
    } else {
        v29 = v16 & 0x1c;
        v30 = v16 >> 5;
    }
    v31 = *(uint64_u *)(g_14ab75fb0 + ((uint32_t)v14 << 4)) + (v30 << 2);
    v32 = atomic_or32(v31, (uint32_t)8 << (v29 & 0x1f));
    return;
}
