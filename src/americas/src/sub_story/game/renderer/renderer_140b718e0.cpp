#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_140b718e0.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/peds/peds_14031ea70.h"
#include "americas/src/sub_story/game/task/ai_144fe33d0.h"

uint64_t class_1461f7650::vf85()
{
    uint64_t v1;

    v1 = sub_144fe33d0(this->f0x9c_32);
    if ((uint8_t)v1 == 0) {
        return v1;
    }
    return ((struct class_1462e6510 *)((struct class_1462e6510 *)this))->vf85();
}
