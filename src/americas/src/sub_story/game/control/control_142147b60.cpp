#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_142147b60.h"
#include "americas/src/sub_story/game/audio/audio_140c92be0.h"
#include "americas/src/sub_story/game/control/control_142147a30.h"
#include "americas/src/sub_story/game/audio/audio_14544ed30.h"

uint64_t class_146713480::vf44()
{
    uint64_t v1, v2, v3;

    v1 = sub_14544ed30(1, 2);
    v2 = sub_14544ed30((uint32_t)v1, 8);
    v3 = sub_14544ed30((uint32_t)v2, 4);
    this->f0x80_32 = this->f0x80_32 | (uint32_t)v3;
    return sub_140c92be0(((struct class_146707380 *)(this)), 1);
}
