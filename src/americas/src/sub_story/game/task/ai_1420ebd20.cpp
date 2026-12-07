#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1420ebd20.h"
#include "americas/src/sub_story/game/task/ai_1420ebce0.h"
#include "americas/src/sub_story/game/animation/animation_14503f7e0.h"

int8_t class_146604a30::vf4()
{
    float v1;
    uint8_t v2;
    uint128_t v3;

    v1 = this->f0x10_f32;
    if (0.0f >= v1) {
        v2 = 0;
    } else {
        v3 = sub_14503ff50(0.0, 1.0f);
        v2 = v1 >= as_f32((uint32_t)v3);
    }
    return v2;
}
