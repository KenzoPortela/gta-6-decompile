#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1457a9570.h"
#include "americas/src/sub_story/game/physics/physics_1416ac830.h"
#include "americas/src/sub_story/game/physics/physics_1416aca60.h"
#include "americas/src/sub_story/game/peds/peds_1448b7090.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void class_146693110::dtor()
{
    void *v1;
    uint64_t v2;

    this->vt = ((struct class_146693110_vtbl *)((void *)&g_146693110));
    v1 = (void *)this->f0x60_64;
    if (v1 != NULL) {
        VCALL(v1, 0)(v1, 1);
    }
    this->f0x4c_32 = 0;
    v2 = this->f0x50_64;
    if (v2 != 0) {
        sub_144d9c130(v2);
    }
    this->f0x48_32 = 0;
    this->f0x50_64 = 0;
    ((struct class_14671b360 *)((struct class_14671b360 *)this))->dtor(); return;
}
