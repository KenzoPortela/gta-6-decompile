#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_144f7a690.h"
#include "americas/src/sub_story/game/physics/physics_1406b03a0.h"

int8_t sub_144f7a690(float a1, struct s_144f7a690_1 *a2, int32_t a3, void *a4, uint64_t a5, uint64_t a6, uint64_t a7)
{
    void *v1, *v2, *v3, *v6, *v10, *v12, *v22, *v24;
    uint32_t v4, v18;
    uint64_t v5, v8, v19, v20;
    float v7, v9, v11, v14, v16, v17, v21, v23, v26, v28, v29;
    uint128_t v13, v15, v25, v27;

    v1 = (void *)a6;
    v2 = (void *)a7;
    v3 = (void *)a5;
    if (a3 < 1) {
        v4 = 0;
    } else {
        v5 = (uint64_t)(uint32_t)a3 << 2;
        v6 = v3 + 140;
        v7 = 1.0f / (a1 * a1);
        if (a2 != NULL) {
            v8 = 0;
            v4 = 0;
            for (;;) {
                v9 = *(float_u *)(v6 - 4);
                if (!(*(float_u *)v6 >= v9)) goto continue_b7;
                v10 = v1 + v8;
                v11 = *(float_u *)v10;
                if (!(v11 > 0.0f)) goto continue_b7;
                v12 = v2 + (v8 << 3);
                v13 = *(uint64_u *)(v12 + 20);
                v14 = *(float_u *)(v12 + 16);
                v15 = v_fmul32x4(v13, v13);
                v16 = (as_f32((uint32_t)v_shuffle32x4(v15, v15, 1, 1, 3, 3)) + f32_fma(v14, v14, as_f32((uint32_t)v15))) * v7;
                if (!(v16 >= v9) && !(0.0001f > as_f32(as_u32(f32_fma(-v11, v11, v16)) & 0x7fffffff))) goto continue_b7;
                v17 = v11 - f32_sqrt(v16);
                if (0.0f >= v17) {
                    v18 = a2->f0x4_32;
                    v4 = v4 + 1;
                    if (v18 >= a2->f0x0_32) {
                        a2->f0x8_32 = a2->f0x8_32 + 1;
                    } else {
                        v19 = a2->f0x10_64 + ((uint64_t)v18 << 3);
                        *(uint32_u *)v19 = 1;
                        *(uint32_u *)(v19 + 4) = *(uint32_u *)(a4 + (v8 << 2));
                        a2->f0x4_32 = a2->f0x4_32 + 1;
                    }
                    v17 = 0.0f;
                }
                *(float_u *)v10 = v17;
            continue_b7:
                v8 = v8 + 4;
                if (v5 == v8) {
                    return v4 != 0;
                }
                v6 = v6 + 144;
            }
        }
        v20 = 0;
        v4 = 0;
        do {
            v21 = *(float_u *)(v6 - 4);
            if (!(*(float_u *)v6 >= v21)) goto continue_b14;
            v22 = v1 + v20;
            v23 = *(float_u *)v22;
            if (!(v23 > 0.0f)) goto continue_b14;
            v24 = v2 + (v20 << 3);
            v25 = *(uint64_u *)(v24 + 20);
            v26 = *(float_u *)(v24 + 16);
            v27 = v_fmul32x4(v25, v25);
            v28 = (as_f32((uint32_t)v_shuffle32x4(v27, v27, 1, 1, 3, 3)) + f32_fma(v26, v26, as_f32((uint32_t)v27))) * v7;
            if (__builtin_expect(!!(v28 >= v21 || 0.0001f > as_f32(as_u32(f32_fma(-v23, v23, v28)) & 0x7fffffff)), 0)) {
                v29 = v23 - f32_sqrt(v28);
                *(float_u *)v22 = f32_max_x86(0.0f, v29);
                v4 = v4 + 1 - !(0.0f >= v29);
            }
        continue_b14:
            v20 = v20 + 4;
            v6 = v6 + 144;
        } while (v5 != v20);
    }
    return v4 != 0;
}
