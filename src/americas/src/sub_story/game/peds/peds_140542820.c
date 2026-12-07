#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_140542820.h"
#include "americas/src/sub_story/game/renderer/renderer_14002fb50.h"
#include "americas/src/sub_story/game/task/ai_1451289a0.h"

uint128_t sub_140542820(struct s_140542820_0 *a1, uint8_t a2)
{
    uint128_t v1;
    bool v2;
    float v3, v4;

    v1 = sub_1451289a0((void *)a1 + 5264, a1->f0x8_64 & 0xfffffffffffffff0, 2);
    v2 = f32_unordered(as_f32((uint32_t)v1), 0.0f);
    if (!f32_lessgreater(as_f32((uint32_t)v1), 0.0f) && !v2) {
        return 0;
    }
    if ((a2 & 1) != 0) {
        v3 = 3.0f;
    } else {
        v3 = 7.0f;
    }
    v4 = as_f32((uint32_t)v1) / v3;
    return ~insert128(v1, (uint32_t)-(int32_t)(v4 < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v4)), 0, 32);
}
