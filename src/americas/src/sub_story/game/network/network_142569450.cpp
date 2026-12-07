#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_142569450.h"
#include "americas/src/sub_story/game/physics/physics_1425693f0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void class_14655d180::vf1()
{
    uint64_t v1;

    this->f0x8_32 = 0;
    this->f0x10_32 = 0;
    this->f0x14_8 = 0;
    this->f0x18_64 = 0x1ffff00000000;
    this->f0x24_32 = 0;
    v1 = this->f0x28_64;
    if (v1 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 0);
    }
    this->f0x28_64 = 0;
    this->f0x20_32 = 0;
    this->f0x10_32 = 0xc53cd33b;
    return;
}
