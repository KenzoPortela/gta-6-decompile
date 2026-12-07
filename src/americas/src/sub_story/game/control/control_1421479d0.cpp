#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_1421479d0.h"
#include "americas/src/sub_story/game/physics/physics_1406578a0.h"
#include "americas/src/sub_story/game/audio/audio_14544ed30.h"

int32_t class_146706dd0::vf44()
{
    uint64_t v1, v2, v3, v4, v5, v6;

    v1 = sub_14544ed30(1, 2);
    v2 = sub_14544ed30((uint32_t)v1, 4);
    v3 = sub_14544ed30((uint32_t)v2, 8);
    v4 = sub_14544ed30((uint32_t)v3, 16);
    v5 = sub_14544ed30((uint32_t)v4, 32);
    v6 = sub_14544ed30((uint32_t)v5, 128);
    this->f0x80_32 = this->f0x80_32 | (uint32_t)v6;
    return v6;
}
