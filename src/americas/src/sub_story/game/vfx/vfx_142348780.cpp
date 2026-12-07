#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_142348780.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_141033690.h"
#include "americas/src/sub_story/game/frontend/frontend_14105b8c0.h"
#include "americas/src/sub_story/game/audio/audio_14129d4a0.h"

void sub_142348780(uint64_t a1, struct class_1461bd480 *a2)
{
    if (a2 != NULL) {
        ((struct class_1461a9ca0 *)((struct class_1461a9ca0 *)a2))->ctor();
        a2->vt = ((struct class_1461bd480_vtbl *)((void *)&g_1461bd480));
        a2->f0x8_64 = (uint64_t)&g_1461bd518;
        a2->f0x10_64 = (uint64_t)&g_1461bd528;
        a2->f0x18_64 = (uint64_t)&g_1461bd538;
        a2->f0x20_64 = (uint64_t)&g_1461bd548;
        a2->f0x28_64 = (uint64_t)&g_1461bd558;
        a2->f0x48_32 = 0;
        a2->f0x50_64 = 0;
        a2->f0x40_64 = (uint64_t)&g_146317120;
    }
    return;
}
