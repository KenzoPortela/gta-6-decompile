#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_1459f1380.h"
#include "americas/src/sub_story/game/frontend/frontend_1404719e0.h"
#include "americas/src/sub_story/game/network/network_141897770.h"
#include "americas/src/sub_story/game/renderer/renderer_1419aa970.h"
#include "americas/src/sub_story/game/frontend/frontend_144616e30.h"
#include "americas/src/sub_story/game/network/network_14579e940.h"
#include "americas/src/sub_story/game/frontend/frontend_1459f13c0.h"

void sub_1459f1380(uint64_t a1, struct class_146647800 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_146647800 *)(a2))->ctor(); return;
}

struct class_146647800 *class_146647800::ctor()
{
    ((struct class_146647b40 *)((struct class_146647b40 *)this))->ctor();
    this->vt = ((struct class_146647800_vtbl *)((void *)&g_146647800));
    ((struct class_146641910 *)((struct class_146641910 *)((uint64_t)this + 16)))->ctor();
    this->f0x68_32 = 0x42c80000;
    return this;
}
