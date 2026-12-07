#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_140882250.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/peds/peds_144f11ef0.h"

void sub_140882250(struct s_140882250_0 *a1, struct s_140882250_1 *a2)
{
    uint32_t v1;
    struct s_1408822a0_0 *v2;
    uint64_t v3;

    v1 = a1->f0x3c_32;
    if (v1 != 0) {
        v2 = (struct s_1408822a0_0 *)a1->f0x40_64;
        v3 = ((uint64_t)v1 << 3) + ((uint64_t)v1 << 4);
        do {
            sub_1408822a0(v2, a2->f0x8_32, a1->f0x30_8);
            v2 = (void *)v2 + 24;
            v3 = v3 - 24;
        } while (v3 != 0);
    }
    return;
}

void sub_1408822a0(struct s_1408822a0_0 *a1, float a2, uint8_t a3)
{
    struct s_1408822a0_32 *v1;
    uint64_t v2;
    uint128_t v3, v9;
    struct s_1408822a0_33 *v4, *v5;
    float v6, v7, v8, v11;
    bool v10, v12, v13;

    v1 = (struct s_1408822a0_32 *)a1->f0x8_64;
    v2 = sub_144f12500(v1->f0x9c_32);
    if (v2 == 0) {
        return;
    }
    if (a3 != 0) {
        v3 = 0;
    } else {
        v4 = (struct s_1408822a0_33 *)a1->f0x0_64;
        v3 = VCALL(v4, 1)(v4, v1);
    }
    v5 = (struct s_1408822a0_33 *)a1->f0x0_64;
    v6 = a1->f0x10_f32;
    v7 = v5->f0x8_f32;
    if (as_f32((uint32_t)v3) > v6) {
        v8 = f32_fma(v7, a2, v6);
        v9 = (uint128_t)as_u32(v8);
        v10 = !(v8 > as_f32((uint32_t)v3));
    } else {
        if (!(v6 > as_f32((uint32_t)v3))) {
            v9 = (uint128_t)as_u32(v6);
            goto L_b5;
        }
        v11 = f32_fma(-v7, a2, v6);
        v9 = (uint128_t)as_u32(v11);
        v10 = !(as_f32((uint32_t)v3) > v11);
    }
    a1->f0x10_32 = v9;
    if (!v10) {
        a1->f0x10_32 = v3;
        v9 = v3;
    }
L_b5:
    v12 = f32_unordered(as_f32((uint32_t)v3), as_f32((uint32_t)v9));
    if (f32_lessgreater(as_f32((uint32_t)v3), as_f32((uint32_t)v9)) || v12) {
        a1->f0x14_8 = 1;
        VCALL(v5, 2)(v5, v2, v9); return;
    }
    v13 = f32_unordered(as_f32((uint32_t)v9), 0.0f);
    if (!f32_lessgreater(as_f32((uint32_t)v9), 0.0f) && !v13) {
        if (a1->f0x14_8 == 1) {
            a1->f0x14_8 = 0;
            VCALL(v5, 3)(v5, v2, v9); return;
        }
        return;
    }
    a1->f0x14_8 = 1;
    VCALL(v5, 2)(v5, v2, v9); return;
}
