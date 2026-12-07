#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_144896690.h"
#include "americas/src/sub_story/game/physics/physics_1413c0d40.h"
#include "americas/src/sub_story/game/animation/animation_1415a68e0.h"

int8_t class_14668a250::vf13(uint64_t a2, uint32_t a3)
{
    uint64_t v1, v2;

    v1 = a2 & this->f0x10_64;
    if (__builtin_expect(!!(v1 >= this->f0x18_32), 0)) {
        v1 = 0;
    }
    v2 = this->f0x20_64 + this->f0x1c_32 * v1;
    return sub_1415a6af0(*(uint32_u *)(v2 + 8), ((void *)(*(uint64_u *)(v2 + 16))), a3);
}
