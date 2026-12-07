#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_145158010.h"
#include "americas/src/sub_story/game/network/network_140280d40.h"
#include "americas/src/sub_story/game/camera/camera_1451580f0.h"

float sub_145158010(struct s_145158010_0 *a1)
{
    uint32_t v1;
    uint128_t v2, v3;
    float v4, v5, v6;
    uint128_t local_18;

    if (__builtin_expect(!!(a1->f0xf84_8 == 1 && a1->f0xf75_8 != 1), 0)) {
        v1 = 0;
    } else {
        sub_1451580f0(&local_18, a1, 0.0f, 0.0f);
        v2 = local_18;
        v3 = v_fmul32x4(v2, v2);
        v4 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7)));
        v5 = as_f32(rsqrtss(as_u32(v4)));
        if (__builtin_expect(!!(0.01f >= as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v4) & as_u32(f32_fma(f32_fma(v5 * v5 * v4, -0.5f, 0.5f), v5, v5) * v4))), 0)) {
            v6 = a1->f0xf8_f32;
            if (a1->f0xf75_8 == 1) {
                v1 = as_u32(f32_fma(-v6, 0.075f, 0.075f));
            } else {
                v1 = as_u32(f32_fma(-v6, 0.05f, 0.05f));
            }
        } else {
            v1 = as_u32(f32_fma(-0.05f, a1->f0xf8_f32, 0.05f));
        }
    }
    return as_f32(v1);
}
