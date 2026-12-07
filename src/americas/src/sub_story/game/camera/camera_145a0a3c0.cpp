#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_145a0a3c0.h"
#include "americas/src/sub_story/game/system/system_140af8330.h"
#include "americas/src/sub_story/game/stats/stats_141483480.h"

void sub_145a0a3c0(uint64_t a1, struct class_14634e7e0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_14634e7e0 *)(a2))->ctor(); return;
}

struct class_14634e7e0 *class_14634e7e0::ctor()
{
    ((struct class_14634dd10 *)((struct class_14634dd10 *)this))->ctor();
    this->vt = ((struct class_14634e7e0_vtbl *)((void *)&g_14634e7e0));
    this->f0x20_32 = 0;
    return this;
}
