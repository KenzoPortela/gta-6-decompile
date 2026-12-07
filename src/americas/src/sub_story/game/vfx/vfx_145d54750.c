#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_145d54750.h"
#include "americas/src/sub_story/game/camera/camera_14002cb00.h"
#include "americas/src/sub_story/game/streaming/streaming_1405ec360.h"

int32_t sub_145d54750(void *a1, uint32_t a2, void *a3)
{
    struct s_1405f0b70_0 *v1;
    uint32_t v2;
    uint128_t v3, v4, v5;
    float v6, v7;
    uint32_t local_14;

    v1 = (struct s_1405f0b70_0 *)VCALL(a1, 82)(a1);
    if (v1 == NULL) {
        v2 = 0;
    } else {
        local_14 = 0;
        if ((uint8_t)sub_1405f0b70(v1, a2, &local_14) == 0 || local_14 != 0x34c53e77) {
            v2 = 0;
        } else {
            v3 = v_fadd32x4(*(uint128_t *)a3, u128(0xbd8f5c2980000000, 0xbdcccccd3c23d70a));
            v4 = v_shuffle32x4(v_fmul32x4(v3, v3), 0, 0, 1, 2, 7);
            v5 = v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7));
            v6 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7)));
            v7 = as_f32(rsqrtss(as_u32(v6)));
            v2 = 0.07f > as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v6), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v7 * v7 * v6, -0.5f, 0.5f), v7, v7) * v6), 0, 32)));
        }
    }
    return v2;
}
