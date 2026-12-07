#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_144618050.h"
#include "americas/src/sub_story/game/weapons/weapons_144216b70.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"

struct class_1466481f0 *class_146648c30::vf1()
{
    struct class_1466481f0 *v1;

    v1 = (struct class_1466481f0 *)sub_144f97130(24);
    if (v1 != NULL) {
        v1->f0x8_64 = (uint64_t)this;
        v1->f0x10_32 = 0x3f800000;
        v1->vt = ((struct class_1466481f0_vtbl *)((void *)&g_1466481f0));
    }
    return v1;
}
