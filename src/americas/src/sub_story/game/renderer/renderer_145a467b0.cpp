#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145a467b0.h"
#include "americas/src/sub_story/game/streaming/streaming_141788d50.h"
#include "americas/src/sub_story/game/stats/stats_142c1ed90.h"
#include "americas/src/sub_story/game/renderer/renderer_1457a3370.h"

void sub_145a467b0(uint64_t a1, struct class_14634a508 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_14634a508 *)(a2))->ctor(); return;
}

struct class_14634a508 *class_14634a508::ctor()
{
    ((struct class_146348810 *)((struct class_146348810 *)this))->ctor();
    this->vt = ((struct class_14634a508_vtbl *)((void *)&g_14634a508));
    this->f0x10_32 = 0;
    this->f0x28_32 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 24) = 0;
    return this;
}
