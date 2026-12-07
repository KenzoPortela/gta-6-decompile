#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_140da0220.h"
#include "americas/src/sub_story/game/streaming/streaming_140da0070.h"
#include "americas/src/sub_story/game/physics/physics_144817790.h"

void sub_140da0220(uint64_t a1, struct class_1466800a0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_1466800a0 *)(a2))->ctor(); return;
}

struct class_1466800a0 *class_1466800a0::ctor()
{
    ((struct class_14667fd30 *)((struct class_14667fd30 *)this))->ctor_2();
    this->vt = ((struct class_1466800a0_vtbl *)((void *)&g_1466800a0));
    return this;
}
