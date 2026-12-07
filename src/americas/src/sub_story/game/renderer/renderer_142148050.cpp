#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_142148050.h"
#include "americas/src/sub_story/game/network/network_140ac20f0.h"
#include "americas/src/sub_story/game/audio/audio_14544ed30.h"

int32_t class_146712330::vf44()
{
    uint64_t v1, v2, v3, v4;

    v1 = sub_14544ed30(8, 16);
    v2 = sub_14544ed30((uint32_t)v1, 1);
    v3 = sub_14544ed30((uint32_t)v2, 2);
    v4 = sub_14544ed30((uint32_t)v3, 4);
    this->f0x80_32 = this->f0x80_32 | (uint32_t)v4;
    return v4;
}
