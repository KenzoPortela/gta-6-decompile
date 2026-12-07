#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_145ea6bc0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/physics/physics_1400f0e10.h"

int8_t class_14618d9a0::vf7()
{
    struct s_145ea6bc0_33 *v1;

    v1 = ((struct s_140003730_35 *)(*(ptr_u *)(this->f0x8_64 + 56)));
    if (__builtin_expect(!!(v1 == NULL || (v1->f0x18_32 != 3 && this->f0x30_32 == 0)), 0)) {
        return 0;
    }
    this->f0x34_8 = 0;
    this->f0x14_32 = 0xffffffff;
    return 1;
}
