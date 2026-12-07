#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_1422fa4d0.h"
#include "americas/src/sub_story/game/streaming/streaming_145bb2890.h"

void sub_1422fa4d0(uint64_t a1, struct class_1461b0960 *a2)
{
    if (a2 != NULL) {
        ((struct class_1461b0660 *)((struct class_1461b0660 *)a2))->ctor();
        a2->vt = ((struct class_1461b0960_vtbl *)((void *)&g_1461b0960));
        a2->f0x8_64 = (uint64_t)&g_1461b0420;
        a2->f0x10_64 = (uint64_t)&g_1461b0430;
        a2->f0x18_64 = (uint64_t)&g_1461b0440;
        a2->f0x20_64 = (uint64_t)&g_1461b0450;
        a2->f0x28_64 = (uint64_t)&g_1461b0460;
        a2->f0x40_64 = (uint64_t)&g_1461b0700;
    }
    return;
}
