#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14212c4e0.h"
#include "americas/src/sub_story/game/animation/animation_14036e8c0.h"
#include "americas/src/sub_story/game/task/ai_1404c2f00.h"
#include "americas/src/sub_story/game/animation/animation_144e4cd10.h"

uint64_t sub_14212c4e0(struct class_1466985d0 *a1)
{
    uint128_t v1;

    if (__builtin_expect(!!(*(uint8_t *)(a1->f0x20_64 + 53) == 1 && (a1->f0x9d_8 & 1) == 0), 0)) {
        v1 = (uint128_t)as_u32(f32_min_x86(f32_max_x86((a1->f0x40_f32 + a1->f0x48_f32) * 2.5f, 0.0f), 1.0f));
    } else {
        v1 = 0;
    }
    return sub_144e4df00(sub_14036ec00(a1->f0x10_64), 0x1d88c273, v1);
}
