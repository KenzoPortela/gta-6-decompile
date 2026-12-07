#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_142149690.h"
#include "americas/src/sub_story/game/audio/audio_14161bef0.h"
#include "americas/src/sub_story/game/audio/audio_14544ed30.h"

int32_t class_1466ffbe0::vf44()
{
    uint64_t v1, v2, v3, v4;

    v1 = sub_14544ed30(1, 2);
    v2 = sub_14544ed30((uint32_t)v1, 4);
    v3 = sub_14544ed30((uint32_t)v2, 8);
    v4 = sub_14544ed30((uint32_t)v3, 32);
    this->f0x80_32 = this->f0x80_32 | (uint32_t)v4;
    return v4;
}
