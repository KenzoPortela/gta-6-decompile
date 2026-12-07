#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_145a9d160.h"
#include "americas/src/sub_story/game/task/ai_1402b5ac0.h"
#include "americas/src/sub_story/game/physics/physics_1416ac720.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1417aa7d0.h"
#include "americas/src/sub_story/game/peds/peds_141b67c10.h"
#include "americas/src/sub_story/game/streaming/streaming_144cad000.h"
#include "americas/src/sub_story/game/renderer/renderer_1457a21c0.h"

void sub_145a9d160(uint64_t a1, struct class_146720390 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_146720390 *)(a2))->ctor(); return;
}

struct class_146720390 *class_146720390::ctor()
{
    ((struct class_14671b070 *)((struct class_14671b070 *)this))->ctor();
    this->f0x38_64 = 0;
    this->f0x40_32 = 0;
    this->vt = ((struct class_146720390_vtbl *)((void *)&g_146720390));
    this->f0x48_64 = 0;
    ((struct class_1463245e0 *)((struct class_1463245e0 *)((uint64_t)this + 80)))->ctor();
    this->f0x130_32 = 0;
    this->f0x138_64 = 0;
    return this;
}
