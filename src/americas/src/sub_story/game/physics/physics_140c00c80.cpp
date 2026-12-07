#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_140c00c80.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void class_146396e20::vf16()
{
    uint64_t v1;

    this->f0x14_32 = 0;
    v1 = this->f0x18_64;
    if (__builtin_expect(!!(v1 != 0), 0)) {
        sub_144d9c130(v1);
    }
    this->f0x18_64 = 0;
    this->f0x10_32 = 0;
    this->f0x20_8 = this->f0x20_8 & 0xfe;
    return;
}
