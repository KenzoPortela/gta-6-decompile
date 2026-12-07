#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1455d1e90.h"
#include "americas/src/sub_story/game/physics/physics_14010e720.h"

void sub_1455d1e90(struct s_1455d1e90_0 *a1, void *a2, void *a3)
{
    uint128_t v1, v7, v8, v9;
    int32_t v2;
    float v3;
    uint64_t v4, v5, v6;
    void *v10;

    v1 = *(uint128_t *)a3;
    v2 = a1->f0xd0_32;
    if (v2 < 1) {
        v3 = 0.0f;
    } else {
        v4 = (int64_t)v2 << 4;
        v5 = 0;
        v3 = 0.0f;
        do {
            v6 = v5 + 16;
            v7 = v_fsub32x4(*(uint128_t *)(a2 + v5), v1);
            v8 = v_shuffle32x4(v_fmul32x4(v7, v7), 0, 0, 1, 2, 7);
            v9 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
            v3 = f32_max_x86(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7))), v3);
            v5 = v6;
        } while (v4 != v5);
    }
    a1->f0x14_f32 = f32_sqrt(v3) + a1->f0x2c_f32;
    v10 = (void *)a1 + 64;
    *(uint128_t *)v10 = v_shuffle32x4(v1, *(uint128_u *)v10, 0, 1, 2, 7);
    return;
}
