#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14335a8a0.h"

void sub_14335a8a0(uint32_t a1, float a2, float a3, float a4)
{
    uint64_t v1, v2, v4, v8, v10, v13, v15, v18, v21;
    float v3, v5, v9, v11, v14, v20, v22;
    bool v6, v7, v12, v17, v23;
    uint32_t v16, v19, v24;

    v1 = (uint64_t)a1 * 24;
    v2 = v1 + (uint64_t)g_1492c7348;
    v3 = *(float_u *)v2;
    v4 = (uint64_t)as_u32(v3);
    for (;;) {
        if (v3 >= a2) break;
        v5 = as_f32(atomic_cas32(v2, (uint32_t)v4, as_u32(a2)));
        v6 = (uint32_t)v4 == as_u32(v5);
        v4 = v6 ? v4 : (uint64_t)as_u32(v5);
        v7 = f32_unordered(v3, as_f32((uint32_t)v4));
        if (f32_lessgreater(v3, as_f32((uint32_t)v4)) || v7) {
            v3 = as_f32((uint32_t)v4);
        } else {
            break;
        }
    }
    v8 = v1 + (uint64_t)g_1492c734c;
    v9 = *(float_u *)v8;
    v10 = (uint64_t)as_u32(v9);
    for (;;) {
        if (v9 >= a3) break;
        v11 = as_f32(atomic_cas32(v8, (uint32_t)v10, as_u32(a3)));
        v12 = (uint32_t)v10 == as_u32(v11);
        v10 = v12 ? v10 : (uint64_t)as_u32(v11);
        if (__builtin_expect(!!(f32_lessgreater(v9, as_f32((uint32_t)v10))), 1)) {
            v9 = as_f32((uint32_t)v10);
            continue;
        }
        if (!f32_unordered(v9, as_f32((uint32_t)v10))) break;
        v9 = as_f32((uint32_t)v10);
    }
    v13 = v1 + (uint64_t)g_1492c7350;
    v14 = *(float_u *)v13;
    v15 = (uint64_t)as_u32(v14);
    for (;;) {
        if (v14 >= 0.0f) break;
        v16 = atomic_cas32(v13, (uint32_t)v15, 0);
        v17 = (uint32_t)v15 == v16;
        v15 = v17 ? v15 : (uint64_t)v16;
        if (__builtin_expect(!!(f32_lessgreater(v14, as_f32((uint32_t)v15))), 1)) {
            v14 = as_f32((uint32_t)v15);
            continue;
        }
        if (!f32_unordered(v14, as_f32((uint32_t)v15))) break;
        v14 = as_f32((uint32_t)v15);
    }
    v18 = v1 + (uint64_t)g_1492c7354;
    v19 = *(uint32_u *)v18;
    v20 = as_f32(v19);
    v21 = v19;
    for (;;) {
        if (v20 >= a4) break;
        v22 = as_f32(atomic_cas32(v18, (uint32_t)v21, as_u32(a4)));
        v23 = (uint32_t)v21 == as_u32(v22);
        v21 = v23 ? v21 : (uint64_t)as_u32(v22);
        v24 = v21;
        if (f32_lessgreater(v20, as_f32((uint32_t)v21))) {
            v20 = as_f32(v24);
            continue;
        }
        if (!f32_unordered(v20, as_f32((uint32_t)v21))) break;
        v20 = as_f32(v24);
    }
    return;
}
