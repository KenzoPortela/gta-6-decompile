#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_144951430.h"
#include "americas/src/sub_story/game/system/system_14011f500.h"
#include "americas/src/sub_story/game/physics/physics_144950ef0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/system/system_145c4d2d0.h"

struct class_14669e410 *sub_144951430(void)
{
    struct class_14669e410 *v1;

    v1 = (struct class_14669e410 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(64, 8);
    if (v1 != NULL) {
        ((struct class_14669e6d0 *)((struct class_14669e6d0 *)v1))->ctor_2();
        v1->vt = ((struct class_14669e410_vtbl *)((void *)&g_14669e410));
    }
    return v1;
}

void sub_144951470(uint64_t a1, struct class_14669e410 *a2)
{
    if (a2 != NULL) {
        ((struct class_14669e6d0 *)((struct class_14669e6d0 *)a2))->ctor_2();
        a2->vt = ((struct class_14669e410_vtbl *)((void *)&g_14669e410));
    }
    return;
}

struct class_14669e410 *class_14669e410::vf1()
{
    struct class_14669e410 *v1;

    v1 = (struct class_14669e410 *)sub_144f97130(64);
    if (v1 != NULL) {
        ((struct class_14669e6d0 *)((struct class_14669e6d0 *)v1))->ctor(((struct class_14669e6d0 *)(this)));
        v1->vt = ((struct class_14669e410_vtbl *)((void *)&g_14669e410));
        v1->f0x38_64 = this->f0x38_64;
    }
    return v1;
}
