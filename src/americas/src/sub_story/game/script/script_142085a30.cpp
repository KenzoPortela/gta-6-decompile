#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_142085a30.h"
#include "americas/src/sub_story/game/physics/physics_1400f0e10.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_146536f90 *class_146536f90::vf0(uint32_t a2)
{
    this->f0x214_64 = 10;
    this->f0x1b8_64 = 10;
    this->f0x160_64 = 10;
    this->f0x108_64 = 10;
    this->f0xbc_64 = 16;
    this->f0x24_64 = 16;
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 80);
    }
    return this;
}
