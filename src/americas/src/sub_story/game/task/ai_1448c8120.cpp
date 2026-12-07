#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1448c8120.h"
#include "americas/src/sub_story/game/task/ai_1405e5d30.h"
#include "americas/src/sub_story/game/animation/animation_1405e5e90.h"
#include "americas/src/sub_story/game/physics/physics_1416ac830.h"
#include "americas/src/sub_story/game/physics/physics_1416aca60.h"
#include "americas/src/sub_story/game/network/network_1419181c0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_146693da0 *sub_1448c8120(void)
{
    struct class_146693da0 *v1;

    v1 = (struct class_146693da0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(144, 16);
    if (v1 != NULL) {
        ((struct class_14671b360 *)((struct class_14671b360 *)v1))->ctor();
        v1->vt = ((struct class_146693da0_vtbl *)((void *)&g_146693da0));
        ((struct class_14671c9d0 *)((struct class_14671c9d0 *)((uint64_t)v1 + 64)))->ctor();
    }
    return v1;
}

void sub_1448c8170(uint64_t a1, struct class_146693da0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_14671b360 *)((struct class_14671b360 *)a2))->ctor();
    a2->vt = ((struct class_146693da0_vtbl *)((void *)&g_146693da0));
    ((struct class_14671c9d0 *)((struct class_14671c9d0 *)((uint64_t)a2 + 64)))->ctor(); return;
}

struct class_146693da0 *class_146693da0::deleting_dtor(uint32_t a2)
{
    this->vt = ((struct class_146693da0_vtbl *)((void *)&g_146693da0));
    ((struct class_14671b360 *)((struct class_14671b360 *)this))->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 144);
    }
    return this;
}
