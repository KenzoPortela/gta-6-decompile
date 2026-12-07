#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_1445f0b90.h"
#include "americas/src/sub_story/game/control/control_1402bf8d0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_1445b3b10.h"
#include "americas/src/sub_story/game/physics/physics_1451889f0.h"

void class_14663da30::vf101(struct s_1445b5d80_1 *a2)
{
    this->f0x8_32 = this->f0x8_32 + 1;
    if (a2->f0x0_32 == 8 && *(uint32_u *)(*(uint64_u *)(this->f0x20_64 + 16) + 9176) != 0) {
        sub_1445b6280(((struct class_146634ce0 *)(this)), (uint32_t)(int8_t)a2->f0x11_8);
    }
    sub_145189ef0(((struct class_14663d2d0 *)(this))); return;
}
