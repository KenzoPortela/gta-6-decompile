#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_145ab0200.h"
#include "americas/src/sub_story/game/frontend/frontend_1404719e0.h"
#include "americas/src/sub_story/game/audio/audio_1411c0c20.h"
#include "americas/src/sub_story/game/task/ai_14154fb00.h"
#include "americas/src/sub_story/game/scene/scene_1415590e0.h"
#include "americas/src/sub_story/game/network/network_141897770.h"
#include "americas/src/sub_story/game/animation/TIMELINE.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1457a78f0.h"

void sub_145ab0200(uint64_t a1, struct class_1466474e0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_1466474e0 *)(a2))->ctor(); return;
}

struct class_1466474e0 *class_1466474e0::ctor()
{
    ((struct class_146647b40 *)((struct class_146647b40 *)this))->ctor();
    this->vt = ((struct class_1466474e0_vtbl *)((void *)&g_1466474e0));
    this->f0x10_64 = 0;
    this->f0x18_32 = 0;
    this->f0x20_64 = 0;
    ((struct class_1466415a0 *)((struct class_1466415a0 *)((uint64_t)this + 40)))->ctor();
    *(v256_u *)(((char *)((void *)this)) + 120) = *(v256_t *)&g_146162ae0;
    return this;
}
