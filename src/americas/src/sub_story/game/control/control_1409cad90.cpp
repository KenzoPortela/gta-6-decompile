#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_1409cad90.h"
#include "americas/src/sub_story/game/physics/physics_140c52380.h"

void class_146306870::vf1()
{
    uint64_t v1, v2;

    if (this->f0x10_16 != 0) {
        v1 = 0;
        v2 = 0;
        do {
            sub_140c528f0(((struct s_140324ed0_0 *)(this->f0x38_64 + v2)), *(uint64_u *)(this->f0x8_64 + (v1 << 3)), 36, 1);
            v1 = v1 + 1;
            v2 = v2 + 16;
        } while (v1 < this->f0x10_16);
    }
    return;
}
