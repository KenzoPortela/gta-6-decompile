#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_144c8b3a0.h"
#include "americas/src/sub_story/game/renderer/renderer_140a21470.h"
#include "americas/src/sub_story/game/system/system_144c8af80.h"
#include "americas/src/sub_story/game/audio/audio_14544ed30.h"

uint64_t class_1466ffa50::vf44()
{
    uint64_t v1, v2, v3, v4;

    v1 = sub_14544ed30(1, 2);
    v2 = sub_14544ed30((uint32_t)v1, 4);
    v3 = sub_14544ed30((uint32_t)v2, 8);
    v4 = sub_14544ed30((uint32_t)v3, 32);
    this->f0x80_32 = this->f0x80_32 | (uint32_t)v4;
    return sub_140a21bd0(((char *)((void *)this)) + 160);
}
