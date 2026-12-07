#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_145799a60.h"
#include "americas/src/sub_story/game/physics/physics_1416ac830.h"
#include "americas/src/sub_story/game/physics/physics_1416aca60.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_14668fd50 *class_14668fd50::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 144);
    }
    return this;
}

void class_14668fd50::dtor()
{
    void *v1;

    this->vt = ((struct class_14668fd50_vtbl *)((void *)&g_14668fd50));
    v1 = (void *)this->f0x70_64;
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        VCALL(v1, 0)(v1, 1);
    }
    ((struct class_14671b360 *)((struct class_14671b360 *)this))->dtor(); return;
}
