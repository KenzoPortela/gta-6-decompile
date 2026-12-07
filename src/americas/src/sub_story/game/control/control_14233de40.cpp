#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_14233de40.h"
#include "americas/src/sub_story/game/frontend/frontend_14105b8c0.h"
#include "americas/src/sub_story/game/audio/audio_14129d4a0.h"
#include "americas/src/sub_story/game/control/control_1423313d0.h"

void sub_14233de40(uint64_t a1, struct class_1461bddf0 *a2)
{
    if (a2 != NULL) {
        ((struct class_1461a9ca0 *)((struct class_1461a9ca0 *)a2))->ctor();
        a2->vt = ((struct class_1461bddf0_vtbl *)((void *)&g_1461bddf0));
        a2->f0x8_64 = (uint64_t)&g_1461bd608;
        a2->f0x10_64 = (uint64_t)&g_1461bd618;
        a2->f0x18_64 = (uint64_t)&g_1461bd628;
        a2->f0x20_64 = (uint64_t)&g_1461bd638;
        a2->f0x28_64 = (uint64_t)&g_1461bd648;
    }
    return;
}
