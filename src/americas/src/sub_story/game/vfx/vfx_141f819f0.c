#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_141f819f0.h"
#include "americas/src/sub_story/game/vfx/vfx_140682120.h"

uint128_t sub_141f819f0(uint64_t a1)
{
    struct s_141f819f0_32 *v1;
    uint128_t v2;
    float v3, v4, v5;

    v1 = (struct s_141f819f0_32 *)sub_140682120(a1, 3);
    if (v1->f0x4_32 == -1) {
        v2 = 0;
    } else {
        v3 = v1->f0x40_f32;
        v4 = v1->f0x3c_f32 - v3;
        if (1.1920929e-7f >= f32_max_x86(as_f32(as_u32(v4) ^ 0x80000000), v4)) {
            v2 = 0;
        } else {
            v5 = (v1->f0x34_f32 - v3) / v4;
            v2 = ~(uint128_t)(uint32_t)-(int32_t)(v5 < 0.0f) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v5)), 0, 32);
        }
    }
    return v2;
}
