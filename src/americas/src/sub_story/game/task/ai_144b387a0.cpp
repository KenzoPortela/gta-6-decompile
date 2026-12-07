#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_144b387a0.h"
#include "americas/src/sub_story/game/audio/audio_14000a040.h"
#include "americas/src/sub_story/game/peds/peds_14044cb70.h"
#include "americas/src/sub_story/game/script/script_14196b820.h"
#include "americas/src/sub_story/game/task/ai_144b41d60.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"
#include "americas/src/sub_story/game/scene/scene_145307e30.h"

int8_t class_1466d8180::vf21()
{
    uint8_t v1, v2;

    sub_144ecf9d0(this);
    v1 = (uint8_t)sub_14196b820(this->f0x2e0_8);
    if (v1 != 0) {
        sub_1453085b0((void *)this + 608, *(uint32_u *)&g_14abbef4c);
    }
    v2 = ((uint8_t)sub_144b51d90((void *)this + 752, this->f0x10_64) ^ 1) | v1;
    sub_144ecf9b0();
    return v2;
}
