#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/weapons/weapons_144617410.h"
#include "americas/src/sub_story/game/task/ai_14014bac0.h"
#include "americas/src/sub_story/game/streaming/streaming_14030ad90.h"
#include "americas/src/sub_story/game/audio/audio_144f83460.h"

int32_t class_146641830::vf1()
{
    uint32_t v1;
    uint64_t v2;

    v1 = this->f0x20_32;
    if ((uint8_t)sub_144f834c0(this->f0x24_32) == 0) {
        v2 = 0;
    } else {
        v2 = class_146641410__vf1((struct class_146641410 *)this);
    }
    return ((uint64_t)this & 0xffffffffffffff00) | ((v1 != -1) & (uint8_t)v2);
}
