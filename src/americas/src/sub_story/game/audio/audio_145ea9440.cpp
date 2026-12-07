#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_145ea9440.h"
#include "americas/src/sub_story/game/weapons/weapons_1422d1a50.h"

int8_t class_1461a60b0::vf5()
{
    uint32_t v1;

    v1 = this->f0x8_32;
    return lshr8(11, (uint8_t)v1 & 0xf) & (v1 < 4);
}
