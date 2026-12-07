#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_1451f6cc0.h"
#include "americas/src/sub_story/game/scene/scene_142e63320.h"
#include "americas/src/sub_story/game/scene/scene_142e669e0.h"

void sub_1451f6cc0(int32_t a1, uint128_t a2, int32_t a3)
{
    uint64_t v1, v3, v4;
    void *v2;
    uint8_t local_28[32];

    if (*(uint16_u *)&g_14a922868 <= a1) {
        return;
    }
    v1 = *(uint64_u *)&g_14a922860 + (uint64_t)(uint32_t)a1 * 48;
    if (*(uint16_u *)(v1 + 16) <= a3) {
        return;
    }
    v2 = *(ptr_u *)(*(uint64_u *)(v1 + 8) + ((uint64_t)(uint32_t)a3 << 4));
    v3 = 0;
    for (;;) {
        v4 = v3 + 1;
        if (v3 == 2) break;
        if (!(*(float_u *)(v2 + (v3 << 3) + 8) > as_f32((uint32_t)a2))) {
            v3 = v4;
        } else {
            break;
        }
    }
    *(v256_u *)local_28 = *(v256_u *)v2;
    sub_1451f6d50(a2, local_28, (uint32_t)v4 - 1);
    return;
}

float sub_1451f6d50(float a1, void *a2, int32_t a3)
{
    uint64_t v1, v3, v7;
    int32_t v2;
    float v4, v9, v10, v11, v13, v14, v15, v16, v17, v18;
    void *v5, *v8;
    uint128_t v6, v12;

    v1 = a3;
    v2 = a3 + 1;
    v3 = v2 < 3 ? v2 : 3;
    if (a3 == 0 || a3 == 3) {
        v4 = 0.0f;
    } else {
        v5 = a2 + (v1 << 3);
        v6 = v_fsub32x4((uint128_t)*(uint64_u *)(v5 + 8), (uint128_t)*(uint64_u *)(v5 - 8));
        v4 = as_f32((uint32_t)v_shuffle32x4(v6, v6, 1, 1, 3, 3)) / as_f32((uint32_t)v6);
    }
    v7 = *(uint64_u *)(a2 + (v1 << 3));
    v8 = a2 + (v3 << 3);
    v9 = *(float_u *)v8;
    v10 = *(float_u *)(v8 + 4);
    if (a3 == -1 || a3 == 2) {
        v11 = 0.0f;
    } else {
        v12 = v_fsub32x4((uint128_t)*(uint64_u *)(a2 + ((int64_t)v2 << 3) + 8), (uint128_t)v7);
        v11 = as_f32((uint32_t)v_shuffle32x4(v12, v12, 1, 1, 3, 3)) / as_f32((uint32_t)v12);
    }
    v13 = v9 - as_f32((uint32_t)v7);
    v14 = (a1 - as_f32((uint32_t)v7)) / v13;
    v15 = v14 * v14;
    v16 = v15 * v14;
    v17 = v15 * 3.0f;
    v18 = v16 + v16;
    return f32_fma(v13, f32_fma(v11, v16 - v15, v4 * (v14 - (v15 + v15) + v16)), f32_fma(1.0f - v17 + v18, as_f32((uint32_t)(v7 >> 32)), (v17 - v18) * v10));
}
