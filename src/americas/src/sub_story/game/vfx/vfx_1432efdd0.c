#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_1432efdd0.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"
#include "americas/src/sub_story/game/task/ai_140f17710.h"
#include "americas/src/sub_story/game/stats/stats_1421f8400.h"

uint128_t sub_1432efdd0(struct s_1432efdd0_0 *a1, float a2, uint32_t a3)
{
    struct s_1432efdd0_34 *v1, *v3;
    struct s_1432efdd0_32 *v2;
    float v4, v5, v6;

    if (a3 == -1 || a1->f0x118_16 <= a3) {
        v1 = NULL;
    } else {
        v2 = *(ptr_u *)(a1->f0x110_64 + ((uint64_t)a3 << 3));
        if (v2 == NULL) {
            v1 = NULL;
        } else {
            v1 = *(ptr_u *)(v2->f0x10_64 + 256);
        }
    }
    v3 = (struct s_1432efdd0_34 *)(v1 != NULL ? (uint64_t)v1 : a1->f0x10_64 + 208);
    v4 = v3->f0x28_f32;
    if (a2 >= v4) {
        return v3->f0x2c_32;
    }
    v5 = v3->f0x24_f32;
    if (!(a2 >= v5)) {
        return 0x3f800000;
    }
    v6 = (v3->f0x2c_f32 - 1.0f) * (a2 - v5) / (v4 - v5) + 1.0f;
    return ~(uint128_t)(uint32_t)-(int32_t)(v6 < 0.0f) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v6)), 0, 32);
}
