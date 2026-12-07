#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_141f9d7e0.h"
#include "americas/src/sub_story/game/control/control_14060c7d0.h"
#include "americas/src/sub_story/game/renderer/renderer_1453388c0.h"

float class_146260250::vf122()
{
    uint128_t v1, v3;
    float v2;

    sub_1453388c0(this,   &v1);
    v2 = this->f0xf8_f32;
    sub_14060d590(this,   &v3);
    return (as_f32((uint32_t)v3) + v2) * as_f32((uint32_t)v1);
}
