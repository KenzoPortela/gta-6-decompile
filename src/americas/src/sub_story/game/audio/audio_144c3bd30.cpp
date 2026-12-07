#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_144c3bd30.h"
#include "americas/src/sub_story/game/audio/audio_140c92be0.h"
#include "americas/src/sub_story/game/audio/audio_144c3b760.h"
#include "americas/src/sub_story/game/audio/audio_14544ed30.h"

uint64_t class_146716910::vf44()
{
    uint64_t v1, v2;

    v1 = sub_14544ed30(2, 4);
    v2 = sub_14544ed30((uint32_t)v1, 8);
    this->f0x80_32 = this->f0x80_32 | (uint32_t)v2;
    return sub_140c92be0(((struct class_146707380 *)(this)), 1);
}
