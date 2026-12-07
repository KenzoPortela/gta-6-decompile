#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145a8b6c0.h"
#include "americas/src/sub_story/game/frontend/frontend_1404719e0.h"
#include "americas/src/sub_story/game/physics/physics_1408e9f90.h"
#include "americas/src/sub_story/game/network/network_141897770.h"
#include "americas/src/sub_story/game/network/network_141a44f30.h"
#include "americas/src/sub_story/game/streaming/streaming_141bd3e40.h"
#include "americas/src/sub_story/game/renderer/renderer_1457a1b90.h"

void sub_145a8b6c0(uint64_t a1, struct class_146646fd0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_146646fd0 *)(a2))->ctor(); return;
}

struct class_146646fd0 *class_146646fd0::ctor()
{
    ((struct class_146647b40 *)((struct class_146647b40 *)this))->ctor();
    this->vt = ((struct class_146646fd0_vtbl *)((void *)&g_146646fd0));
    ((struct class_146641680 *)((struct class_146641680 *)((uint64_t)this + 16)))->ctor();
    this->f0xb0_32 = 0;
    *(uint128_t *)(((char *)((void *)this)) + 160) = 0;
    return this;
}
