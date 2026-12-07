#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_142327bd0.h"
#include "americas/src/sub_story/game/scene/scene_142327110.h"

void sub_142327bd0(uint64_t a1, struct class_1461bf220 *a2)
{
    if (a2 != NULL) {
        ((struct class_1461ba970 *)((struct class_1461ba970 *)a2))->ctor();
        a2->vt = ((struct class_1461bf220_vtbl *)((void *)&g_1461bf220));
        a2->f0x8_64 = (uint64_t)&g_1461bf2b8;
        a2->f0x10_64 = (uint64_t)&g_1461bf2c8;
        a2->f0x18_64 = (uint64_t)&g_1461bf2d8;
        a2->f0x20_64 = (uint64_t)&g_1461bf2e8;
        a2->f0x28_64 = (uint64_t)&g_1461bf2f8;
        a2->f0x60_64 = 0;
        a2->f0x68_32 = 0;
    }
    return;
}
