#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1456caa20.h"
#include "americas/src/sub_story/game/physics/physics_1403365c0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/peds/peds_144ed8740.h"
#include "americas/src/sub_story/game/peds/peds_14521e1e0.h"
#include "americas/src/sub_story/game/task/ai_14530f2d0.h"

void sub_1456caa20(void *a1, void *a2, uint32_t a3, void *a4, uint64_t a5, uint64_t a6, uint32_t a7, uint32_t a8, uint64_t a9, uint64_t a10)
{
    void *v1, *v2;
    uint128_t v3, v4, v9, v10, v11, v12, v13, v14, v16, v18, v19, v20, v21;
    float v5, v6;
    uint64_t v7, v8;
    struct s_1456caa20_32 *v15;
    uint16_t v17;
    uint16_t local_18a;
    uint64_t local_188;
    uint8_t local_178[64];
    uint128_t local_138;
    uint128_t local_128;
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;
    uint128_t local_e8;
    uint8_t local_d8[56];

    v1 = (void *)a6;
    v2 = (void *)a5;
    v3 = *(uint128_t *)a4;
    v4 = *(uint128_t *)a2;
    v5 = as_f32(a8);
    v6 = as_f32(a7);
    v7 = a10;
    v8 = a9;
    v9 = *(uint64_u *)v2;
    v10 = *(uint64_u *)v1;
    sub_14521e210(a1, local_d8);
    v11 = *(uint64_u *)local_d8;
    v12 = *(uint64_u *)&local_d8[16];
    v13 = *(uint64_u *)&local_d8[32];
    v14 = *(uint64_u *)&local_d8[48];
    *(uint128_t *)local_178 = v_shuffle32x4(v14, v14, 0, 1, 4, 4);
    *(uint128_t *)&local_178[16] = v_shuffle32x4(v13, v13, 0, 1, 4, 4);
    *(uint128_t *)&local_178[32] = v_shuffle32x4(v12, v12, 0, 1, 4, 4);
    *(uint128_t *)&local_178[48] = v_shuffle32x4(v11, v11, 0, 1, 4, 4);
    local_108 = v4;
    sub_144dc3790(&local_108, &local_188);
    v15 = (struct s_1456caa20_32 *)sub_144ed8740(a3);
    if (v15 == NULL || v15->f0x54_32 == 0) {
        v16 = 0;
    } else {
        sub_145310650(v15, &local_18a, 0);
        v17 = local_18a;
        if (v17 > 2047) {
            v16 = 0;
        } else {
            v16 = *(uint32_u *)(sub_1453105f0(v17) + 1312);
        }
    }
    v18 = *(uint128_t *)v1;
    v19 = *(uint128_t *)v2;
    local_f8 = v_shuffle32x4(v9, v9, 0, 1, 4, 4);
    v20 = local_188;
    v21 = (uint128_t)as_u32(v5 - v6);
    local_e8 = v_shuffle32x4(v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v21, v21, 0, 0, 0, 0)), v3, v10), v10, 0, 1, 4, 4);
    local_118 = v20;
    local_138 = v18;
    local_128 = v19;
    sub_145310670(local_178, 4, &local_118, v16, &local_f8, &local_e8, &local_128, &local_138, v6, v5, v8, v7);
    return;
}
