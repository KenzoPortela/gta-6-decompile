#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_144cae760.h"
#include "americas/src/sub_story/game/physics/physics_14067eea0.h"
#include "americas/src/sub_story/game/physics/physics_1416ac720.h"
#include "americas/src/sub_story/game/peds/peds_141b67c10.h"
#include "americas/src/sub_story/game/vehicles/vehicles_143134c90.h"
#include "americas/src/sub_story/game/script/script_14487b590.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1457a9730.h"
#include "americas/src/sub_story/game/renderer/renderer_145b69ec0.h"

struct class_1467207e0 *sub_144cae760(void)
{
    struct class_1467207e0 *v1;

    v1 = (struct class_1467207e0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(200, 8);
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        ((struct class_14671b070 *)((struct class_14671b070 *)v1))->ctor();
        v1->vt = ((struct class_1467207e0_vtbl *)((void *)&g_1467207e0));
        ((struct class_14671fa50 *)((struct class_14671fa50 *)((uint64_t)v1 + 56)))->ctor();
    }
    return v1;
}

void sub_144cae7b0(uint64_t a1, struct class_1467207e0 *a2)
{
    if (__builtin_expect(!!(a2 != NULL), 0)) {
        ((struct class_14671b070 *)((struct class_14671b070 *)a2))->ctor();
        a2->vt = ((struct class_1467207e0_vtbl *)((void *)&g_1467207e0));
        ((struct class_14671fa50 *)((struct class_14671fa50 *)((uint64_t)a2 + 56)))->ctor(); return;
    }
    return;
}

uint64_t class_14671fa50__vf1(void)
{
    uint64_t v1;

    v1 = *(uint64_u *)&g_14abbcd70;
    if (__builtin_expect(!!(v1 == 0), 0)) {
        v1 = sub_143134c90(*(uint32_u *)(*(uint64_u *)&g_146df3780 + 104));
        *(uint64_u *)&g_14abbcd70 = v1;
        if (v1 == 0) {
            return 0;
        }
    }
    return ((fn_t)v1)();
}

struct class_1467207e0 *class_1467207e0::deleting_dtor(uint32_t a2)
{
    this->vt = ((struct class_1467207e0_vtbl *)((void *)&g_1467207e0));
    ((struct class_14671fa50 *)((struct class_14671fa50 *)((uint64_t)this + 56)))->dtor();
    ((struct class_14671b070 *)((struct class_14671b070 *)this))->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 200);
    }
    return this;
}
