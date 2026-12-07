#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145a47770.h"
#include "americas/src/sub_story/game/physics/physics_1416ac720.h"
#include "americas/src/sub_story/game/peds/peds_141b67c10.h"
#include "americas/src/sub_story/game/peds/peds_144cb1960.h"
#include "americas/src/sub_story/game/network/network_14579e940.h"

void sub_145a47770(uint64_t a1, struct class_14671e7d0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_14671e7d0 *)(a2))->ctor(); return;
}

struct class_14671e7d0 *class_14671e7d0::ctor()
{
    ((struct class_14671b070 *)((struct class_14671b070 *)this))->ctor();
    this->vt = ((struct class_14671e7d0_vtbl *)((void *)&g_14671e7d0));
    this->f0x38_64 = 0xffffffff;
    this->f0x40_64 = 0;
    return this;
}
