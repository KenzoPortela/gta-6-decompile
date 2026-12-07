#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1448c9bd0.h"
#include "americas/src/sub_story/game/audio/audio_1406ed6c0.h"
#include "americas/src/sub_story/game/scene/scene_1406ed810.h"
#include "americas/src/sub_story/game/physics/physics_1416ac830.h"
#include "americas/src/sub_story/game/physics/physics_1416aca60.h"
#include "americas/src/sub_story/game/network/network_1419181c0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_146693c40 *sub_1448c9bd0(void)
{
    struct class_146693c40 *v1;

    v1 = (struct class_146693c40 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(80, 8);
    if (v1 != NULL) {
        ((struct class_14671b360 *)((struct class_14671b360 *)v1))->ctor();
        v1->vt = ((struct class_146693c40_vtbl *)((void *)&g_146693c40));
        ((struct class_14671ca00 *)((struct class_14671ca00 *)((uint64_t)v1 + 56)))->ctor();
    }
    return v1;
}

void sub_1448c9c20(uint64_t a1, struct class_146693c40 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_14671b360 *)((struct class_14671b360 *)a2))->ctor();
    a2->vt = ((struct class_146693c40_vtbl *)((void *)&g_146693c40));
    ((struct class_14671ca00 *)((struct class_14671ca00 *)((uint64_t)a2 + 56)))->ctor(); return;
}

struct class_146693c40 *class_146693c40::deleting_dtor(uint32_t a2)
{
    this->vt = ((struct class_146693c40_vtbl *)((void *)&g_146693c40));
    ((struct class_14671b360 *)((struct class_14671b360 *)this))->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 80);
    }
    return this;
}
