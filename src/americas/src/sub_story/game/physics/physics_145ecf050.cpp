#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_145ecf050.h"
#include "americas/src/sub_story/game/physics/physics_140c00c80.h"

void class_146396e20::vf5(uint64_t a2, uint64_t a3, uint64_t a4)
{
    if (__builtin_expect(!!(this->f0x8_64 != a4), 0)) {
        if (__builtin_expect(!!(((a4 != 0) | (a2 == 0)) != 0), 0)) {
            return;
        }
    }
    this->f0x20_8 = this->f0x20_8 | 1;
    return;
}
