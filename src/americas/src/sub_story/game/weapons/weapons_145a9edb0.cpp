#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/weapons/weapons_145a9edb0.h"
#include "americas/src/sub_story/game/frontend/frontend_1404719e0.h"
#include "americas/src/sub_story/game/task/ai_14154fb00.h"
#include "americas/src/sub_story/game/task/ai_141885ad0.h"
#include "americas/src/sub_story/game/network/network_141897770.h"
#include "americas/src/sub_story/game/animation/TIMELINE.h"
#include "americas/src/sub_story/game/audio/audio_144279cb0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1457a9730.h"

void sub_145a9edb0(uint64_t a1, struct class_1466480e0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_1466480e0 *)(a2))->ctor(); return;
}

struct class_1466480e0 *class_1466480e0::ctor()
{
    ((struct class_146647b40 *)((struct class_146647b40 *)this))->ctor();
    this->vt = ((struct class_1466480e0_vtbl *)((void *)&g_1466480e0));
    ((struct class_1466415a0 *)((struct class_1466415a0 *)((uint64_t)this + 16)))->ctor();
    this->f0x60_64 = 0x41200000;
    sub_141885ad0(((char *)((void *)this)) + 104);
    *(v256_u *)(((char *)((void *)this)) + 120) = v256(0, 0, 0, 0);
    return this;
}
