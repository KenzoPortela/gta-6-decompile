#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_140f6ab30.h"
#include "americas/src/sub_story/game/physics/physics_1403365c0.h"

int32_t sub_140f6ab30(struct s_140f6ab30_0 *a1)
{
    uint8_t v1;
    bool v2;
    uint128_t v3, v7, v8, v9, v10, v11, v12, v16, v17;
    uint64_t v4, v5, v13, v14;
    uint32_t v6;
    void *v15;

    v1 = a1->f0x270_8;
    v2 = v1 == 0;
    if (__builtin_expect(!!(v2), 0)) {
        v3 = 0;
    } else {
        v4 = (uint32_t)v1 << 4;
        v3 = 0;
        v5 = 0;
        do {
            v3 = v_fadd32x4(v3, *(uint128_u *)((void *)a1 + v5 + 32));
            v5 = v5 + 16;
        } while (v4 != v5);
    }
    if (v2) {
        v6 = 1;
    } else {
        v7 = (uint128_t)as_u32((float)(int32_t)(uint32_t)v1);
        v8 = v_shuffle32x4(v7, v7, 0, 0, 0, 0);
        v9 = rcpps(v8);
        v10 = v_shuffle32x4(v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v9, v8, u128(0xbf800000bf800000, 0xbf800000bf800000))), v9, v9), v3), (uint128_t)as_u32((a1->f0xc_f32 + a1->f0x1c_f32) * 0.5f), 0, 1, 4, 3);
        v11 = v_shuffle32x4(v_fmul32x4(v10, *(uint128_u *)((void *)a1 + 320)), 0, 0, 1, 2, 7);
        v12 = v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7));
        if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7))) + a1->f0x14c_f32 > 0.0f) {
            v6 = 0;
        } else {
            v13 = (uint64_t)v1 - 1;
            v14 = 0;
            v15 = (void *)a1 + 336;
            for (;;) {
                if (v13 == v14) {
                    v14 = v1;
                    break;
                }
                v14 = v14 + 1;
                v16 = v_shuffle32x4(v_fmul32x4(v10, *(uint128_u *)v15), 0, 0, 1, 2, 7);
                v17 = v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7));
                if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7))) + *(float_u *)(v15 + 12) > 0.0f) break;
                v15 = v15 + 16;
            }
            v6 = v14 >= v1;
        }
    }
    return v6;
}
