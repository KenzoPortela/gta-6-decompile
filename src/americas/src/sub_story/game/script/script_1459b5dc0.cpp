#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_1459b5dc0.h"
#include "americas/src/sub_story/game/stats/stats_141483480.h"
#include "americas/src/sub_story/game/task/ai_142cdce40.h"

void sub_1459b5dc0(uint64_t a1, struct class_14634ecc0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_14634ecc0 *)(a2))->ctor(); return;
}

struct class_14634ecc0 *class_14634ecc0::ctor()
{
    ((struct class_14634dd10 *)((struct class_14634dd10 *)this))->ctor();
    this->vt = ((struct class_14634ecc0_vtbl *)((void *)&g_14634ecc0));
    return this;
}
