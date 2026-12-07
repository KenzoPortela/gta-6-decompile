#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145a46760.h"
#include "americas/src/sub_story/game/streaming/streaming_141788d50.h"
#include "americas/src/sub_story/game/frontend/frontend_142c1ec60.h"
#include "americas/src/sub_story/game/frontend/frontend_14579a1e0.h"

void sub_145a46760(uint64_t a1, struct class_14634a518 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_14634a518 *)(a2))->ctor(); return;
}

struct class_14634a518 *class_14634a518::ctor()
{
    ((struct class_146348810 *)((struct class_146348810 *)this))->ctor();
    this->vt = ((struct class_14634a518_vtbl *)((void *)&g_14634a518));
    *(uint128_u *)(((char *)((void *)this)) + 16) = 0;
    this->f0x20_64 = 0;
    return this;
}
