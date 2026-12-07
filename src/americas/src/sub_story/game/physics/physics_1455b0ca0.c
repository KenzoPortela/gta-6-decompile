#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1455b0ca0.h"

int32_t sub_1455b0ca0(struct s_1455b0ca0_0 *a1)
{
    float v1, v2, v7;
    int32_t v3;
    void *v4;
    uint64_t v5;
    uint32_t v6;
    uint128_t v8, v9;
    bool v10;

    v1 = as_f32(a1->f0x4_32);
    a1->f0x0_32 = 0;
    v2 = a1->f0x8_f32;
    v3 = a1->f0x80_32;
    if (__builtin_expect(!!(v3 >= 2), 1)) {
        v4 = (void *)a1 + 16;
        v5 = 1;
        v6 = 0;
        for (;;) {
            v7 = *(float_u *)(v4 + 8);
            *(uint32_u *)v4 = 0;
            v8 = *(uint128_u *)v4;
            v9 = v_shuffle32x4(v8, v8, 1, 1, 3, 3);
            if (!(v2 > v7)) {
                v10 = f32_unordered(v7, v2);
                if (f32_lessgreater(v7, v2) || v10 || !(v1 > as_f32((uint32_t)v9))) goto continue_b7;
            }
            v2 = v7;
            v1 = as_f32((uint32_t)v9);
            v6 = v5;
        continue_b7:
            v5 = v5 + 1;
            if ((uint64_t)v3 == v5) {
                return v6;
            }
            v4 = v4 + 16;
        }
    }
    return 0;
}
