#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1416ac720.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/renderer/renderer_1416ac0e0.h"
#include "americas/src/sub_story/game/physics/physics_1416ac790.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1457b4da0.h"

void class_14671b070::dtor()
{
    void *v1;
    struct s_1457b52e0_0 *v2;

    this->vt = ((struct class_14671b070_vtbl *)((void *)&g_14671b070));
    v1 = (void *)this->f0x8_64;
    if (v1 != NULL) {
        VCALL(v1, 0)(v1, 1);
    }
    v2 = (struct s_1457b52e0_0 *)this->f0x10_64;
    if (v2 != NULL) {
        sub_1457b52e0(v2);
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v2, 16);
    }
    ((struct class_14671b390 *)((struct class_14671b390 *)((uint64_t)this + 32)))->dtor(); return;
}
