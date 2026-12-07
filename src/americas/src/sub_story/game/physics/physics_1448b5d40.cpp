#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1448b5d40.h"
#include "americas/src/sub_story/game/vfx/vfx_14123ffa0.h"

int8_t class_146677f00::vf2()
{
    uint16_t v1, v2;

    v1 = this->f0x8_16;
    if (__builtin_expect(!!(this->f0x48_64 == 0 || this->f0x50_64 == 0), 0)) {
        v2 = (uint32_t)v1 | 8;
    } else {
        v2 = (uint32_t)v1 & 0xfff7;
    }
    this->f0x8_16 = v2;
    return 1;
}
