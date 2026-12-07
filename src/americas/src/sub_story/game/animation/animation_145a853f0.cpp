#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_145a853f0.h"
#include "americas/src/sub_story/game/streaming/streaming_141788d50.h"
#include "americas/src/sub_story/game/task/ai_142c1e6e0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1457a9730.h"

void sub_145a853f0(uint64_t a1, struct class_14634a608 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_14634a608 *)(a2))->ctor(); return;
}

struct class_14634a608 *class_14634a608::ctor()
{
    ((struct class_146348810 *)((struct class_146348810 *)this))->ctor();
    this->vt = ((struct class_14634a608_vtbl *)((void *)&g_14634a608));
    this->f0x30_64 = 0;
    this->f0x38_32 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 16) = 0;
    *(uint128_u *)(((char *)((void *)this)) + 28) = 0;
    return this;
}
