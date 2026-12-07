#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_144617f50.h"
#include "americas/src/sub_story/game/weapons/weapons_144217710.h"
#include "americas/src/sub_story/game/peds/peds_144617f20.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"

struct class_146648220 *class_146641520::vf1()
{
    struct class_146648220 *v1;

    v1 = (struct class_146648220 *)sub_144f97130(32);
    if (v1 != NULL) {
        v1->f0x8_64 = (uint64_t)this;
        v1->f0x10_32 = 0x3f800000;
        v1->vt = ((struct class_146648220_vtbl *)((void *)&g_146648220));
        v1->f0x18_32 = 0;
        v1->f0x1c_8 = 0;
    }
    return v1;
}
