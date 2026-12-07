#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1423430e0.h"
#include "americas/src/sub_story/game/streaming/streaming_141973020.h"
#include "americas/src/sub_story/game/streaming/streaming_141973050.h"

void sub_1423430e0(uint64_t a1, struct class_1461bd9d0 *a2)
{
    if (a2 != NULL) {
        ((struct class_1461b3da0 *)((struct class_1461b3da0 *)a2))->ctor();
        a2->vt = ((struct class_1461bd9d0_vtbl *)((void *)&g_1461bd9d0));
        a2->f0x8_64 = (uint64_t)&g_1461b3e50;
        a2->f0x10_64 = (uint64_t)&g_1461b3e60;
        a2->f0x18_64 = (uint64_t)&g_1461b3e70;
        a2->f0x20_64 = (uint64_t)&g_1461b3e80;
        a2->f0x28_64 = (uint64_t)&g_1461b3e90;
    }
    return;
}
