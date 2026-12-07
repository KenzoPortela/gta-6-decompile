#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145351000.h"
#include "americas/src/sub_story/game/scene/scene_1406f0740.h"

void sub_145351000(struct s_145351000_0 *a1, void *a2)
{
    uint128_t v1, v2, v7, v8;
    float v3, v4, v6, v9;
    bool v5;

    if (a1->f0x68_32 == 0) {
        v1 = a1->f0xc_32;
        v2 = v_fmax_x86_32x4(u128(0x3a83126f3a83126f, 0x3a83126f3a83126f), v_shuffle32x4(v1, v1, 0, 0, 0, 0));
        v3 = a1->f0x98_f32;
        v4 = as_f32((uint32_t)v2) / v3;
        v5 = !(v3 > 0.0f);
        if (__builtin_expect(!!(v5 || 0.0f > v4), 0)) {
            if (__builtin_expect(!!(v5), 0)) {
                v6 = 0.0f;
                v7 = (uint128_t)as_u32(v6 * *(float_u *)&g_14ab563ac);
                v8 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 0, 0, 0), v2);
                *(uint128_t *)a2 = v8;
                return;
            }
            v9 = as_f32((uint32_t)~(int32_t)-(int32_t)(v4 < 0.0f) & as_u32(f32_min_x86(1.0f, v4)));
        } else {
            v9 = f32_min_x86(1.0f, v4);
        }
        v6 = v9 * v3;
        v7 = (uint128_t)as_u32(v6 * *(float_u *)&g_14ab563ac);
        v8 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 0, 0, 0), v2);
        *(uint128_t *)a2 = v8;
        return;
    }
    v8 = u128(0xc2c80000c2c80000, 0xc2c80000c2c80000);
    *(uint128_t *)a2 = v8;
    return;
}
