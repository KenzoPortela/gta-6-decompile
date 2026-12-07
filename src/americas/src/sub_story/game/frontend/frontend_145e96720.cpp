#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_145e96720.h"
#include "americas/src/sub_story/game/renderer/renderer_140a21470.h"
#include "americas/src/sub_story/game/audio/audio_140c92be0.h"
#include "americas/src/sub_story/game/renderer/renderer_144c6b730.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144c6bfb0.h"
#include "americas/src/sub_story/game/audio/audio_14544ed30.h"

uint64_t class_146712660::vf44()
{
    uint64_t v1, v2;
    uint32_t v3;
    struct s_145e96720_32 *v4;

    v1 = sub_14544ed30(2, 4);
    v2 = sub_14544ed30((uint32_t)v1, 8);
    v3 = (uint32_t)v2 | this->f0x80_32;
    this->f0x80_32 = v3;
    v4 = (struct s_145e96720_32 *)this->f0x8_64;
    if (__builtin_expect(!!(v4->f0x48_32 == 0 && (v4->f0x54_8 & 0x20) != 0), 0)) {
        this->f0x80_32 = v3 | 0x20;
    }
    sub_140a21bd0(((char *)((void *)this)) + 152);
    return sub_140c92be0(((struct class_146707380 *)(this)), 1);
}
