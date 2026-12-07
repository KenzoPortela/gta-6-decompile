#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_142328290.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_141033690.h"
#include "americas/src/sub_story/game/scene/scene_142327110.h"
#include "americas/src/sub_story/game/scene/scene_142327c50.h"

void sub_142328290(uint64_t a1, struct class_1461bf090 *a2)
{
    if (a2 != NULL) {
        ((struct class_1461ba970 *)((struct class_1461ba970 *)a2))->ctor();
        a2->vt = ((struct class_1461bf090_vtbl *)((void *)&g_1461bf090));
        a2->f0x8_64 = (uint64_t)&g_1461bf128;
        a2->f0x10_64 = (uint64_t)&g_1461bf138;
        a2->f0x18_64 = (uint64_t)&g_1461bf148;
        a2->f0x20_64 = (uint64_t)&g_1461bf158;
        a2->f0x28_64 = (uint64_t)&g_1461bf168;
        a2->f0x68_32 = 0;
        a2->f0x70_64 = 0;
        a2->f0x60_64 = (uint64_t)&g_146317120;
    }
    return;
}
