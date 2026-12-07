#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_145a5e550.h"
#include "americas/src/sub_story/game/frontend/frontend_1404719e0.h"
#include "americas/src/sub_story/game/streaming/streaming_1417c7ef0.h"
#include "americas/src/sub_story/game/network/network_141897770.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1457a9730.h"

void sub_145a5e550(uint64_t a1, struct class_1466474a0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_1466474a0 *)(a2))->ctor(); return;
}

struct class_1466474a0 *class_1466474a0::ctor()
{
    ((struct class_146647b40 *)((struct class_146647b40 *)this))->ctor();
    this->vt = ((struct class_1466474a0_vtbl *)((void *)&g_1466474a0));
    this->f0x10_64 = 0;
    this->f0x18_32 = 0;
    this->f0x20_64 = 0;
    this->f0x28_8 = 1;
    return this;
}
