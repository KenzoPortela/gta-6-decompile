#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145a46640.h"
#include "americas/src/sub_story/game/animation/animation_142baf1b0.h"
#include "americas/src/sub_story/game/animation/animation_142baf1f0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1457a9730.h"

void sub_145a46640(uint64_t a1, struct class_14633d910 *a2)
{
    if (a2 != NULL) {
        ((struct class_14633d920 *)((struct class_14633d920 *)a2))->ctor();
        a2->vt = ((struct class_14633d910_vtbl *)((void *)&g_14633d910));
    }
    return;
}

struct class_14633d920 *class_14633d920::ctor()
{
    ((struct class_14633d928 *)((struct class_14633d928 *)this))->ctor();
    this->vt = ((struct class_14633d920_vtbl *)((void *)&g_14633d920));
    this->f0x38_64 = 0;
    this->f0x40_32 = 0;
    return this;
}

struct class_14633d928 *class_14633d928::ctor()
{
    this->vt = ((struct class_14633d928_vtbl *)((void *)&g_14633d928));
    this->f0x20_64 = 0;
    this->f0x28_32 = 0;
    this->f0x30_32 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 8) = 0;
    this->f0x18_32 = 0;
    return this;
}
