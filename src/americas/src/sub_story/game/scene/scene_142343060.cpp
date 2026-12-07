#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_142343060.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_141033690.h"
#include "americas/src/sub_story/game/scene/scene_1423421f0.h"

void sub_142343060(uint64_t a1, struct class_1461bda80 *a2)
{
    if (a2 != NULL) {
        ((struct class_1461b53f0 *)((struct class_1461b53f0 *)a2))->ctor();
        a2->vt = ((struct class_1461bda80_vtbl *)((void *)&g_1461bda80));
        a2->f0x8_64 = (uint64_t)&g_1461bdb18;
        a2->f0x10_64 = (uint64_t)&g_1461bdb28;
        a2->f0x18_64 = (uint64_t)&g_1461bdb38;
        a2->f0x20_64 = (uint64_t)&g_1461bdb48;
        a2->f0x28_64 = (uint64_t)&g_1461bdb58;
        a2->f0x50_32 = 0;
        a2->f0x58_64 = 0;
        a2->f0x48_64 = (uint64_t)&g_146317120;
    }
    return;
}
