#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_145755780.h"
#include "americas/src/sub_story/game/animation/animation_141365230.h"
#include "americas/src/sub_story/game/renderer/renderer_141417770.h"

uint128_t class_14628a4a0::vf75(void *a2, uint8_t a3, uint8_t a4, uint8_t a5, uint8_t a6)
{
    uint8_t v1, v2;
    uint128_t v3;
    float v4, v5;
    uint128_t local_18;

    v1 = a5;
    v2 = a6;
    local_18 = *(uint128_t *)(((char *)(a2)) + 112);
    v3 = sub_141365290(((struct class_1467149b0 *)(this)), &local_18, a4, a3, v1, v2);
    v4 = this->f0x130_f32;
    v5 = as_f32((uint32_t)v3) - v4;
    return ~insert128(v3, (uint32_t)-(int32_t)(as_f32((uint32_t)v3) < v4), 0, 32) & insert128(v3, as_u32(v5 * v5), 0, 32);
}
