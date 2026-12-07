#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_142133e30.h"
#include "americas/src/sub_story/game/task/ai_1402f0b40.h"
#include "americas/src/sub_story/game/task/ai_1452fe1d0.h"

float sub_142133e30(struct class_1466b03a0 *a1)
{
    void *v1, *v2;
    uint128_t v3, v4;
    float v5, v6, v7;
    uint32_t v8;
    uint128_t local_28;
    uint128_t local_18;

    if (a1->f0x1a0_8 != 0 || a1->f0x18_64 == 0) {
        v1 = (void *)a1->f0x10_64;
        VCALL(v1, 138)(v1, &local_18, (a1->f0x140_32 >> 10) & 1);
        v2 = (void *)a1 + 384;
        if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)v2)) & 7) == 0) {
            sub_1452fe1d0(a1, &local_28);
        } else {
            local_28 = *(uint128_t *)v2;
        }
        v3 = v_fsub32x4(local_28, local_18);
        v4 = v_fmul32x4(v3, v3);
        v5 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7)));
        v6 = as_f32(rsqrtss(as_u32(v5)));
        v7 = as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v5), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v6 * v6 * v5, -0.5f, 0.5f), v6, v6) * v5), 0, 32)));
        v8 = as_u32(f32_min_x86(v7 / *(float_u *)&g_14a01b1c8, 1.0f) * a1->f0x1d4_f32);
    } else {
        v8 = a1->f0x1d4_32;
    }
    return as_f32(v8);
}
