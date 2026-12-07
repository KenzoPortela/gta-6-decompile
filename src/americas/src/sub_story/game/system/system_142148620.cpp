#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_142148620.h"
#include "americas/src/sub_story/game/physics/physics_1400f0e10.h"
#include "americas/src/sub_story/game/camera/camera_14037ffb0.h"
#include "americas/src/sub_story/game/physics/physics_1406578a0.h"

void class_146704030::vf40(struct s_14023cbc0_0 *a2, uint64_t a3)
{
    if ((uint32_t)a3 != 0) {
        ((struct class_146705a30 *)((struct class_146705a30 *)this))->vf40(a2, a3); return;
    }
    this->f0x214_32 = 0;
    this->f0x1d0_32 = 1;
    ((struct class_146705a30 *)((struct class_146705a30 *)this))->vf40(a2, 0); return;
}
