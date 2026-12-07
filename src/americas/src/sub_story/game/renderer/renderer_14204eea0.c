#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14204eea0.h"
#include "americas/src/sub_story/game/animation/animation_140447980.h"
#include "americas/src/sub_story/game/task/ai_141449a70.h"

uint64_t sub_14204eea0(struct class_1465007f0 *a1, uint128_t a2)
{
    float v1;

    v1 = as_f32((uint32_t)a2) + a1->f0x88_f32;
    return ((uint64_t (*)(FD_ANYARGS))sub_14144aed0)(a1, ~insert128(a2, (uint32_t)-(int32_t)(v1 < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v1)), 0, 32), 0.0f);
}
