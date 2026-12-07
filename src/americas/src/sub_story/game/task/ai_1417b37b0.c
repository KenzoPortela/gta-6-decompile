#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1417b37b0.h"
#include "americas/src/sub_story/game/task/ai_14005c700.h"
#include "americas/src/sub_story/game/system/system_140e82830.h"
#include "americas/src/sub_story/game/task/ai_144f048e0.h"
#include "americas/src/sub_story/game/renderer/renderer_14552fce0.h"

void sub_1417b37b0(void *a1, uint32_t a2, uint128_t a3, uint128_t a4, uint32_t a5)
{
    uint128_t xmm0;
    uint64_t v1, v12, v19;
    uint128_t v2, v3, v4, v5, v6, v11, v17;
    float v7, v8, v14;
    int32_t v9, v10, v20, v21;
    uint32_t v13, v15, v18;
    struct s_1417b37b0_32 *v16;
    uint8_t local_368[96];
    uint8_t local_308[16];
    uint128_t local_2f8;
    uint128_t local_2e8;
    uint128_t local_2d8;
    uint128_t local_2c8;
    uint128_t local_2b8;
    uint8_t local_2a8[516];

    *(uint32_u *)&local_308[12] = a2;
    local_2c8 = v_eq32x4(xmm0, xmm0);
    local_2b8 = *(uint128_t *)a1;
    v1 = sub_14005dbf0(&local_2b8, a3, &local_2c8);
    v2 = *(uint128_t *)a1;
    v3 = (uint32_t)a3;
    v4 = v_shuffle32x4(v_shuffle32x4(v3, v3, 0, 0, 0, 0), a4, 0, 1, 4, 3);
    v5 = v_fsub32x4(v2, v4);
    v6 = v_fadd32x4(v2, v4);
    v7 = as_f32((uint32_t)v_shuffle64x2(v5, v5, 1, 2));
    v8 = as_f32((uint32_t)v_shuffle64x2(v6, v6, 1, 2));
    v9 = f32_to_i32_trunc(f32_round_ceil(v7));
    v10 = f32_to_i32_trunc(f32_round_ceil(v8));
    *(uint16_u *)&local_308[8] = v9;
    v11 = v_ftosi_rtz32x4(v_fround_rup32x4(v_shuffle32x4(v5, v6, 0, 4, 1, 5)));
    v12 = v_truncsats32to16x4(v11);
    *(uint64_u *)local_308 = v12;
    *(uint16_u *)&local_308[10] = v10;
    if (as_f32((uint32_t)v_sitof32x4(v11)) > as_f32((uint32_t)v5)) {
        *(uint16_u *)local_308 = (uint32_t)v11 - 1;
    }
    if ((float)(int32_t)(int16_t)(uint16_t)(v12 >> 32) > as_f32((uint32_t)v_shuffle32x4(v5, v5, 1, 1, 3, 3))) {
        *(uint16_u *)&local_308[4] = (uint16_t)(v12 >> 32) - 1;
    }
    if ((float)(int32_t)(int16_t)v9 > v7) {
        *(uint16_u *)&local_308[8] = v9 - 1;
    }
    if (as_f32((uint32_t)v6) > (float)(int32_t)(int16_t)(uint16_t)(v12 >> 16)) {
        *(uint16_u *)&local_308[2] = (uint16_t)(v12 >> 16) + 1;
    }
    if (as_f32((uint32_t)v_shuffle32x4(v6, v6, 1, 1, 3, 3)) > (float)(int32_t)(int16_t)(uint16_t)(v12 >> 48)) {
        *(uint16_u *)&local_308[6] = (uint16_t)(v12 >> 48) + 1;
    }
    if (v8 > (float)(int32_t)(int16_t)v10) {
        *(uint16_u *)&local_308[10] = v10 + 1;
    }
    v13 = a5;
    v14 = as_f32((uint32_t)a3) * as_f32((uint32_t)a3);
    *(uint32_u *)&local_2a8[512] = 0;
    v15 = 0;
    for (;;) {
        v16 = (struct s_1417b37b0_32 *)sub_144f0eb80(*(uint32_u *)(local_368 + ((uint64_t)v15 << 2) + 160), 0);
        if (v16 != NULL) {
            if ((v16->f0x10_8 & 8) != 0) {
                v17 = *(uint128_t *)a1;
                local_2e8 = v6;
                local_2f8 = v5;
                v18 = *(uint32_u *)&local_308[12];
                local_2d8 = v17;
                v19 = sub_14552fce0(local_2a8, v16, v16->f0xa0_64, &local_2f8, &local_2e8, local_308, &local_2d8, v18, v14, (uint32_t)a4, v13);
                v20 = v15 + 1;
                if (((uint8_t)v19 & (v20 < (int32_t)v1)) == 0) break;
                v15 = v20;
                continue;
            }
        }
        v21 = v15 + 1;
        if (v21 >= (int32_t)v1) break;
        v15 = v21;
    }
    sub_1417b3a50(local_2a8);
    return;
}

void sub_1417b3a50(void *a1)
{
    uint32_t v1, v3, v4, v5;
    bool v2, v6;
    uint32_t local_4;

    v1 = atomic_cas32((uint64_t)&g_1491c1b50, 0, 1);
    v2 = v1 == 0;
    if ((uint32_t)(v2 ? 0 : (uint64_t)v1) == 1) {
        v3 = 8;
        for (;;) {
            local_4 = 0;
            v4 = 0;
            for (;;) {
                if (v4 >= v3) break;
                v4 = v4 + 1;
                local_4 = v4;
            }
            v5 = atomic_cas32((uint64_t)&g_1491c1b50, 0, 1);
            v6 = v5 == 0;
            v3 = shl32(v3, (uint8_t)(v3 < 1024));
            if ((uint32_t)(v6 ? 0 : (uint64_t)v5) != 1) break;
        }
    }
    memcpy(&g_1491c1940, a1, 528);
    *(uint32_u *)&g_1491c1b50 = 0;
    return;
}
