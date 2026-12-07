#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_1458f0cd0.h"
#include "americas/src/sub_story/game/network/network_141a56e90.h"

void sub_1458f0cd0(uint64_t a1, struct class_14634f6c0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_14634f6c0 *)(a2))->ctor(); return;
}

struct class_14634f6c0 *class_14634f6c0::ctor()
{
    this->vt = ((struct class_14634f6c0_vtbl *)((void *)&g_14634f6c0));
    return this;
}
