#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_145a25ad0.h"
#include "americas/src/sub_story/game/stats/stats_141483480.h"
#include "americas/src/sub_story/game/task/ai_142cbd2d0.h"

void sub_145a25ad0(uint64_t a1, struct class_146350040 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_146350040 *)(a2))->ctor(); return;
}

struct class_146350040 *class_146350040::ctor()
{
    ((struct class_14634dd10 *)((struct class_14634dd10 *)this))->ctor();
    this->vt = ((struct class_146350040_vtbl *)((void *)&g_146350040));
    this->f0x24_32 = 0xffffffff;
    this->f0x28_8 = 0;
    return this;
}
