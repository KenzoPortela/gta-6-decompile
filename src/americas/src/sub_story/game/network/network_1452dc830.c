#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1452dc830.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"

uint64_t sub_1452dc830(void *a1, struct s_1452dc830_1 *a2, uint128_t a3, uint128_t a4, uint32_t a5, uint32_t a6, uint32_t a7, uint32_t a8, uint32_t a9, uint32_t a10)
{
    uint32_t v1, v13, v19;
    float v2, v3, v4, v5, v6, v7, v8, v9, v11, v12, v14, v15, v16, v18;
    int32_t v10;
    uint128_t v17;
    bool v20;

    v1 = a10;
    v2 = as_f32(a5);
    v3 = as_f32(a6);
    v4 = as_f32(a8);
    v5 = as_f32(a7);
    v6 = as_f32(a9);
    v7 = v4 - as_f32((uint32_t)a4);
    v8 = v6 - v2;
    v9 = f32_fma(v8, v3 - v4, (v6 - v5) * v7);
    if (__builtin_expect(!!(v9 == 0.0f), 0)) {
        return VCALL(a1, 4)(a1, v4, v6);
    }
    v10 = v1;
    v11 = v2;
    while ((v12 = f32_max_x86(as_f32(as_u32(v9) ^ 0x80000000), v9), !(as_f32((uint32_t)a3) * f32_fma(v8, v8, v7 * v7) >= v12 * v12))) {
        if ((int32_t)a2->f0x48_32 <= v10) break;
        v13 = v10 + 1;
        v14 = 0.5f * (v3 + as_f32((uint32_t)a4));
        v15 = 0.5f * (v5 + v11);
        v5 = 0.5f * (v5 + v6);
        v3 = 0.5f * (v3 + v4);
        v16 = (v3 + v14) * 0.5f;
        v17 = insert128(0x3f000000, as_u32(v16), 0, 32);
        v18 = 0.5f * (v5 + v15);
        v19 = as_u32(v18);
        sub_1452dc830(a1, a2, a3, a4, v11, v14, v15, v16, v18, v13);
        v7 = v4 - v16;
        v8 = v6 - v18;
        v9 = f32_fma(v8, v3 - v4, (v6 - v5) * v7);
        v20 = f32_unordered(v9, 0.0f);
        if (!f32_lessgreater(v9, 0.0f) && !v20) break;
        v10 = v13;
        a4 = v17;
        v11 = as_f32(v19);
    }
    return VCALL(a1, 4)(a1, v4, v6);
}
