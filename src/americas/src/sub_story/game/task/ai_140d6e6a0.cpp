#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_140d6e6a0.h"
#include "americas/src/sub_story/game/physics/physics_1400f0e10.h"
#include "americas/src/sub_story/game/system/system_1401083f0.h"
#include "americas/src/sub_story/game/peds/peds_140486630.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_146705830 *class_146705830::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 160);
    }
    return this;
}

void class_146705830::dtor()
{
    struct s_140d6e6d0_32 *v1;

    this->vt = ((struct class_146705830_vtbl *)((void *)&g_146705830));
    v1 = (struct s_140d6e6d0_32 *)this->f0x98_64;
    if (v1 != NULL) {
        VCALL(v1, 0)(v1, (v1->f0x10_8 & 2) == 0);
    }
    ((struct class_1463cd890 *)((struct class_1463cd890 *)this))->dtor(); return;
}
