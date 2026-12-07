#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_141cb8d40.h"
#include "americas/src/sub_story/game/streaming/streaming_1406de820.h"
#include "americas/src/sub_story/game/physics/physics_144e74ba0.h"

void sub_141cb8d40(void *a1, struct s_141cb8d40_1 *a2, uint128_t a3)
{
    uint128_t v1, v9, v10, v11, v12;
    float v2, v7, v13, v15, v17, v19, v21, v23, v27, v29, v31, v33;
    void *v3, *v4, *v14, *v16, *v18, *v20, *v22, *v24, *v25, *v26, *v28, *v30, *v32;
    uint32_t v5, v8;
    uint64_t v6;
    uint128_t local_38;

    local_38 = *(uint128_t *)a1;
    ((uint64_t (*)(FD_ANYARGS))sub_144e75ec0)(&local_38, 0,   &v1);
    v2 = *(float_u *)&g_1499a46ec;
    if (as_f32((uint32_t)v1) > v2 * v2) {
        return;
    }
    v3 = *(ptr_u *)&g_1485702e0;
    v4 = v3;
    v5 = 0xffffffff;
    v6 = 0;
    v7 = 3.4028235e38f;
    v8 = 0xffffffff;
    do {
        if (*(uint8_t *)(v4 + 36) == 1) {
            v9 = v_fsub32x4(*(uint128_t *)v4, *(uint128_u *)a1);
            v10 = v_shuffle32x4(v_fmul32x4(v9, v9), 0, 0, 1, 2, 7);
            v11 = v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7));
            v12 = v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7));
            v8 = v7 > as_f32((uint32_t)v12) ? (uint32_t)v6 : v8;
            v7 = f32_min_x86(as_f32((uint32_t)v12), v7);
        } else {
            v5 = v5 == -1 ? (uint32_t)v6 : v5;
        }
        v4 = v4 + 48;
        v6 = v6 + 1;
    } while (v6 != 32);
    v13 = *(float_u *)&g_1499a46f0;
    if (!(v13 * v13 > v7)) {
        if ((int32_t)v5 < 0) {
            return;
        }
        v14 = v3 + (uint64_t)v5 * 48;
        *(uint8_t *)(v14 + 36) = 1;
        *(uint128_t *)v14 = *(uint128_t *)a1;
        v15 = as_f32((uint32_t)a3) * a2->f0x0_f32;
        v16 = v14 + 16;
        *(float_u *)v16 = v15;
        *(float_u *)v16 = f32_min_x86(v15, *(float_u *)&g_1499a4744);
        v17 = as_f32((uint32_t)a3) * a2->f0x4_f32;
        v18 = v14 + 20;
        *(float_u *)v18 = v17;
        *(float_u *)v18 = f32_min_x86(v17, *(float_u *)&g_1499a4748);
        v19 = as_f32((uint32_t)a3) * a2->f0x8_f32;
        v20 = v14 + 24;
        *(float_u *)v20 = v19;
        *(float_u *)v20 = f32_min_x86(v19, *(float_u *)&g_1499a474c);
        v21 = as_f32((uint32_t)a3) * a2->f0xc_f32;
        v22 = v14 + 28;
        *(float_u *)v22 = v21;
        *(float_u *)v22 = f32_min_x86(v21, *(float_u *)&g_1499a4750);
        v23 = as_f32((uint32_t)a3) * a2->f0x10_f32;
        v24 = v14 + 32;
    } else {
        v25 = v3 + (uint64_t)v8 * 48;
        v24 = v25 + 32;
        v26 = v25 + 16;
        v27 = f32_fma(as_f32((uint32_t)a3), a2->f0x0_f32, *(float_u *)v26);
        *(float_u *)v26 = v27;
        *(float_u *)v26 = f32_min_x86(v27, *(float_u *)&g_1499a4744);
        v28 = v25 + 20;
        v29 = f32_fma(as_f32((uint32_t)a3), a2->f0x4_f32, *(float_u *)v28);
        *(float_u *)v28 = v29;
        *(float_u *)v28 = f32_min_x86(v29, *(float_u *)&g_1499a4748);
        v30 = v25 + 24;
        v31 = f32_fma(as_f32((uint32_t)a3), a2->f0x8_f32, *(float_u *)v30);
        *(float_u *)v30 = v31;
        *(float_u *)v30 = f32_min_x86(v31, *(float_u *)&g_1499a474c);
        v32 = v25 + 28;
        v33 = f32_fma(as_f32((uint32_t)a3), a2->f0xc_f32, *(float_u *)v32);
        *(float_u *)v32 = v33;
        *(float_u *)v32 = f32_min_x86(v33, *(float_u *)&g_1499a4750);
        v23 = f32_fma(as_f32((uint32_t)a3), a2->f0x10_f32, *(float_u *)v24);
    }
    *(float_u *)v24 = v23;
    *(float_u *)v24 = f32_min_x86(v23, *(float_u *)&g_1499a4754);
    return;
}
