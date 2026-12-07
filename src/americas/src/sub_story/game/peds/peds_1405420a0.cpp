#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1405420a0.h"
#include "americas/src/sub_story/game/control/control_14053f9c0.h"
#include "americas/src/sub_story/game/animation/animation_14503f7e0.h"

float class_1461fc470::vf6()
{
    uint128_t v1;

    v1 = sub_14503ff50(this->f0x30_32, this->f0x34_32);
    return f32_max_x86(as_f32((uint32_t)v1), this->f0x38_f32);
}
