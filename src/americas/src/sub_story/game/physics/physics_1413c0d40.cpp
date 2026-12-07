#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1413c0d40.h"
#include "americas/src/sub_story/game/network/network_144dac8f0.h"

void *class_14668a250::vf8(uint64_t a2, void *a3, int32_t a4)
{
    uint64_t v1;
    uint64_t local_8;

    v1 = a2 & this->f0x10_64;
    if (__builtin_expect(!!(v1 >= this->f0x18_32), 0)) {
        v1 = 0;
    }
    local_8 = *(uint64_u *)(this->f0x20_64 + this->f0x1c_32 * v1 + 24);
    return (void *)sub_144dac8f0(a3, &local_8, (int64_t)a4);
}
