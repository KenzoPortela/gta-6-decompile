#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_144c80c50.h"
#include "americas/src/sub_story/game/renderer/renderer_140a21470.h"
#include "americas/src/sub_story/game/physics/physics_144c80ab0.h"
#include "americas/src/sub_story/game/audio/audio_14544ed30.h"

int32_t class_146701680::vf44()
{
    uint64_t v1;

    sub_140a21bd0(((char *)((void *)this)) + 80);
    v1 = sub_14544ed30(8, 32);
    this->f0x80_32 = this->f0x80_32 | (uint32_t)v1;
    return v1;
}
