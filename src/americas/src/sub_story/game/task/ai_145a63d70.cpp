#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_145a63d70.h"
#include "americas/src/sub_story/game/frontend/frontend_1404719e0.h"
#include "americas/src/sub_story/game/task/ai_140ed8fb0.h"
#include "americas/src/sub_story/game/network/network_141897770.h"
#include "americas/src/sub_story/game/renderer/renderer_14579de70.h"

void sub_145a63d70(uint64_t a1, struct class_146646ec0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_146646ec0 *)(a2))->ctor(); return;
}

struct class_146646ec0 *class_146646ec0::ctor()
{
    ((struct class_146647b40 *)((struct class_146647b40 *)this))->ctor();
    this->vt = ((struct class_146646ec0_vtbl *)((void *)&g_146646ec0));
    this->f0x10_32 = 0;
    this->f0x18_64 = 0;
    this->f0x20_32 = 0;
    this->f0x24_16 = 1;
    return this;
}
