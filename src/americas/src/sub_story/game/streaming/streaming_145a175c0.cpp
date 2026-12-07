#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_145a175c0.h"
#include "americas/src/sub_story/game/streaming/streaming_141788d50.h"
#include "americas/src/sub_story/game/scene/scene_142c1df60.h"
#include "americas/src/sub_story/game/network/network_14579e940.h"

void sub_145a175c0(uint64_t a1, struct class_14634a6d8 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_14634a6d8 *)(a2))->ctor(); return;
}

struct class_14634a6d8 *class_14634a6d8::ctor()
{
    ((struct class_146348810 *)((struct class_146348810 *)this))->ctor();
    this->vt = ((struct class_14634a6d8_vtbl *)((void *)&g_14634a6d8));
    *(uint128_u *)(((char *)((void *)this)) + 16) = 0;
    return this;
}
