#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1418322e0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_141832460.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"

void sub_1418322e0(struct s_1418322e0_0 *a1, void *a2, float a3, void *a4, uint64_t a5, uint64_t a6, uint64_t a7)
{
    uint128_t v1, v5, v6, v7, v9, v11, v13, v14, v15, v16;
    void *v2, *v3;
    uint64_t v4;
    float v8, v10, v12;
    uint32_t v17;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;

    v1 = *(uint128_t *)a2;
    v2 = (void *)a5;
    v3 = (void *)a6;
    v4 = a7;
    local_98 = *(uint128_t *)((void *)a1 + 112);
    sub_144dc3790(&local_98, &local_88);
    v5 = local_88;
    v6 = v_fsub32x4(v5, v1);
    v7 = atan2f(as_f32((uint32_t)v1) - as_f32((uint32_t)v5), v_shuffle32x4(v6, v6, 1, 1, 3, 3));
    v8 = as_f32((uint32_t)v7) + a3;
    v9 = insert128(v7, as_u32(v8), 0, 32);
    v10 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v8), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
    v11 = fmodf(v10 + v8, 6.2831855f);
    v12 = as_f32((uint32_t)v11) - v10;
    v13 = v_select32x4(insert128(v11, (uint32_t)-(int32_t)(v12 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v11, as_u32(v12), 0, 32));
    v14 = v_select32x4(insert128(v7, (uint32_t)-(int32_t)(v8 <= 3.1415927f), 0, 32), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= 3.1415927f + v8), v9, v13), v13);
    v15 = cosf(v14);
    v16 = as_u128(sinf(v14)) ^ u128(0x8000000080000000, 0x8000000080000000);
    *(uint128_t *)a4 = v_shuffle32x4(v_shuffle32x4(v16, v15, 0, 4, -1, -1), v16, 0, 1, -1, 4);
    v17 = a1->f0x9c_32;
    local_a8 = *(uint128_t *)((void *)a1 + 80);
    sub_141832460(&local_a8, v17, v2, v3, v4);
    return;
}
