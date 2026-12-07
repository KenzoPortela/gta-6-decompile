#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_140efab90.h"
#include "americas/src/sub_story/game/audio/audio_1404fa0b0.h"
#include "americas/src/sub_story/game/vfx/vfx_140efa960.h"
#include "americas/src/sub_story/game/animation/animation_144f92480.h"

struct class_146680320 *class_146680320::ctor(uint8_t a2, uint64_t a3)
{
    this->vt = ((struct class_146680320_vtbl *)((void *)&g_146680320));
    this->f0x8_64 = a3;
    sub_144f92480(((struct s_140075a70_38 *)(((char *)((void *)this)) + 16)));
    this->f0x58_64 = 0x41f0000000000000;
    this->f0x60_32 = 0;
    this->f0x64_8 = a2;
    return this;
}
