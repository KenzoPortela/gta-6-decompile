#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1457a7060.h"
#include "americas/src/sub_story/game/script/script_14087d240.h"
#include "americas/src/sub_story/game/physics/physics_1416ac830.h"
#include "americas/src/sub_story/game/physics/physics_1416aca60.h"
#include "americas/src/sub_story/game/frontend/frontend_1448bf170.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void class_146692360::dtor()
{
    void *v1;
    uint64_t v2;

    this->vt = ((struct class_146692360_vtbl *)((void *)&g_146692360));
    v1 = (void *)this->f0x58_64;
    if (v1 != NULL) {
        VCALL(v1, 0)(v1, 1);
    }
    sub_14087d240(((struct s_1400598b0_0 *)(((char *)((void *)this)) + 64)));
    v2 = this->f0x48_64;
    if (v2 != 0) {
        sub_144d9c130(v2);
    }
    this->f0x48_64 = 0;
    ((struct class_14671b360 *)((struct class_14671b360 *)this))->dtor(); return;
}
