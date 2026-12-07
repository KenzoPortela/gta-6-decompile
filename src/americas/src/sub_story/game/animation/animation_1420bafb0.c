#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_1420bafb0.h"
#include "americas/src/sub_story/game/system/system_14006d010.h"
#include "americas/src/sub_story/game/task/ai_140bcfdd0.h"
#include "americas/src/sub_story/game/system/system_144ec11e0.h"

void sub_1420bafb0(struct class_1465bf4c0 *a1, uint32_t a2, void *a3, float a4, uint32_t a5)
{
    float v1, v5;
    struct s_144ec2da0_0 *v2;
    uint8_t v3, v9;
    uint128_t v4, v6, v7, v8, v10, v11, v12, v13;

    v1 = as_f32(a5);
    v2 = (struct s_144ec2da0_0 *)sub_144ec2d10(a2);
    if (v2 == NULL) {
        return;
    }
    v3 = a1->f0x1d0_8;
    v4 = sub_144ec2f00(v2);
    v5 = f32_max_x86(as_f32((uint32_t)(v4 ^ u128(0x8000000080000000, 0x8000000080000000))), as_f32((uint32_t)v4));
    if (v3 == 1) {
        if (!(1e-6f > v5)) {
            return;
        }
        v6 = *(uint128_t *)a3;
        v7 = v_shuffle32x4(v_fmul32x4(v6, v6), 0, 0, 1, 2, 7);
        v8 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
        if (!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7))) > a4)) {
            return;
        }
        if (!(as_f32((uint32_t)sub_144ec2d60(v2)) > 1e-6f)) {
            return;
        }
        if (!(1.5707964f > f32_max_x86(as_f32((uint32_t)((uint128_t)as_u32(v1) ^ u128(0x8000000080000000, 0x8000000080000000))), v1))) {
            return;
        }
        v9 = 0;
    } else {
        if (!(1e-6f > v5)) {
            return;
        }
        v10 = *(uint128_t *)a3;
        v11 = v_shuffle32x4(v_fmul32x4(v10, v10), 0, 0, 1, 2, 7);
        v12 = v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7));
        if (!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7))) > a4)) {
            return;
        }
        v13 = sub_144ec2d60(v2);
        if (!(-1e-6f > as_f32((uint32_t)v13))) {
            return;
        }
        if (!(f32_max_x86(as_f32((uint32_t)((uint128_t)as_u32(v1) ^ u128(0x8000000080000000, 0x8000000080000000))), v1) > 1.5707964f)) {
            return;
        }
        v9 = 1;
    }
    a1->f0x1d0_8 = v9;
    return;
}
