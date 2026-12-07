#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_1458e3120.h"
#include "americas/src/sub_story/game/physics/physics_1401e6ac0.h"
#include "americas/src/sub_story/game/physics/physics_1401e6b00.h"
#include "americas/src/sub_story/game/peds/peds_1408e1950.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141792870.h"
#include "americas/src/sub_story/game/network/network_14360d460.h"

struct class_146477f10 *class_146479720::vf1(uint64_t a2)
{
    struct class_146477f10 *v1;

    v1 = (struct class_146477f10 *)sub_1408e6090();
    if (v1 != NULL) {
        ((struct class_146477f10 *)(v1))->ctor(a2, this);
    }
    return v1;
}

struct class_146477f10 *class_146477f10::ctor(uint64_t a2, struct class_146479720 *a3)
{
    ((struct class_14647ba30 *)((struct class_14647ba30 *)this))->ctor(a3, ((void *)(a2)));
    this->vt = ((struct class_146477f10_vtbl *)((void *)&g_146477f10));
    this->f0x20_16 = 0;
    this->f0x18_64 = 1000;
    return this;
}
