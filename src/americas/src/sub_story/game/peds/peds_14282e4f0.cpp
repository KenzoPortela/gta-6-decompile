#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_14282e4f0.h"
#include "americas/src/sub_story/game/renderer/renderer_140064010.h"
#include "americas/src/sub_story/game/peds/peds_14047edd0.h"
#include "americas/src/sub_story/game/audio/audio_142db58e0.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"

int8_t class_1462f7170::vf74()
{
    uint64_t v1;

    v1 = ((struct class_146377e70 *)((struct class_146377e70 *)sub_144da10f0(this->f0x9c_32)))->vf5(1);
    this->f0xe8_32 = (this->f0xe8_32 & 0xfffffdff) | ((uint32_t)(uint8_t)v1 << 9);
    return 1;
}
