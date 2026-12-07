#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_1440af8b0.h"
#include "americas/src/sub_story/game/frontend/frontend_140b82a20.h"
#include "americas/src/sub_story/game/peds/peds_141039a20.h"

void class_1462f97e0::sub_1440af8b0(void *a2, uint8_t a3)
{
    uint128_t v1, v3, v5, v6, v8, v9, v11, v12, v14;
    void *v2;
    float v4, v7, v10, v13;

    if (this == NULL) {
        return;
    }
    if (a3 != 0) {
        v1 = *(uint128_t *)a2;
    } else {
        v1 = 0;
    }
    v2 = ((char *)((void *)this)) + 288;
    v3 = *(uint128_t *)v2;
    v4 = (float)(int64_t)(uint64_t)*(uint32_u *)&g_14a943778 * 4.0f;
    if (as_f32((uint32_t)v1) > as_f32((uint32_t)v3)) {
        v5 = insert128(v3, as_u32(f32_min_x86(as_f32((uint32_t)v3) + v4, as_f32((uint32_t)v1))), 0, 32);
    } else {
        v5 = insert128(v3, as_u32(f32_max_x86(as_f32((uint32_t)v3) - v4, as_f32((uint32_t)v1))), 0, 32);
    }
    v6 = v_shuffle32x4(v3, v3, 1, 1, 3, 3);
    v7 = as_f32((uint32_t)v_shuffle32x4(v1, v1, 1, 1, 3, 3));
    if (v7 > as_f32((uint32_t)v6)) {
        v8 = insert128(v6, as_u32(f32_min_x86(as_f32((uint32_t)v6) + v4, v7)), 0, 32);
    } else {
        v8 = insert128(v6, as_u32(f32_max_x86(as_f32((uint32_t)v6) - v4, v7)), 0, 32);
    }
    v9 = v_shuffle64x2(v3, v3, 1, 2);
    v10 = as_f32((uint32_t)v_shuffle64x2(v1, v1, 1, 2));
    if (v10 > as_f32((uint32_t)v9)) {
        v11 = insert128(v9, as_u32(f32_min_x86(as_f32((uint32_t)v9) + v4, v10)), 0, 32);
    } else {
        v11 = insert128(v9, as_u32(f32_max_x86(as_f32((uint32_t)v9) - v4, v10)), 0, 32);
    }
    v12 = v_shuffle32x4(v3, v3, 3, 3, 7, 7);
    v13 = as_f32((uint32_t)v_shuffle32x4(v1, v1, 3, 3, 7, 7));
    if (__builtin_expect(!!(v13 > as_f32((uint32_t)v12)), 0)) {
        v14 = insert128(v12, as_u32(f32_min_x86(as_f32((uint32_t)v12) + v4, v13)), 0, 32);
    } else {
        v14 = insert128(v12, as_u32(f32_max_x86(as_f32((uint32_t)v12) - v4, v13)), 0, 32);
    }
    *(uint128_t *)v2 = v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(v5, v8, 0, 4, 2, 3), v11, 0, 1, 4, 3), v14, 0, 1, 2, 4);
    return;
}
