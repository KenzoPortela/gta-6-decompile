#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_1459b5e20.h"
#include "americas/src/sub_story/game/stats/stats_141483480.h"
#include "americas/src/sub_story/game/camera/camera_142cdecf0.h"

void sub_1459b5e20(uint64_t a1, struct class_14634e620 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_14634e620 *)(a2))->ctor(); return;
}

struct class_14634e620 *class_14634e620::ctor()
{
    ((struct class_14634dd10 *)((struct class_14634dd10 *)this))->ctor();
    this->vt = ((struct class_14634e620_vtbl *)((void *)&g_14634e620));
    return this;
}
