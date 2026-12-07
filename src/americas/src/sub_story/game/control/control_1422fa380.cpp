#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_1422fa380.h"
#include "americas/src/sub_story/game/frontend/frontend_14105b8c0.h"
#include "americas/src/sub_story/game/audio/audio_14129d4a0.h"
#include "americas/src/sub_story/game/system/system_1416f7080.h"

void sub_1422fa380(uint64_t a1, struct class_1461b0a00 *a2)
{
    if (a2 != NULL) {
        ((struct class_1461a9ca0 *)((struct class_1461a9ca0 *)a2))->ctor();
        a2->vt = ((struct class_1461b0a00_vtbl *)((void *)&g_1461b0a00));
        a2->f0x8_64 = (uint64_t)&g_1461b0328;
        a2->f0x10_64 = (uint64_t)&g_1461b0338;
        a2->f0x18_64 = (uint64_t)&g_1461b0348;
        a2->f0x20_64 = (uint64_t)&g_1461b0358;
        a2->f0x28_64 = (uint64_t)&g_1461b0368;
    }
    return;
}
