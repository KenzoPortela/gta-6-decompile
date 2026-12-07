#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1418fb860.h"
#include "americas/src/sub_story/game/physics/physics_140bf6040.h"

uint64_t class_14659f150::vf28(uint64_t a2, uint64_t a3, struct s_1418fb860_3 *a4)
{
    uint64_t v1;

    v1 = *(uint64_u *)(a4->f0x8_64 + 16);
    return this->vt->vf19(this, v1 + this->f0x8_64, this->f0x10_64 + v1, a4);
}
