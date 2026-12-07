#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_142a30310.h"
#include "americas/src/sub_story/game/audio/audio_140669c40.h"
#include "americas/src/sub_story/game/scene/scene_1411cf130.h"
#include "americas/src/sub_story/game/streaming/streaming_14148f720.h"
#include "americas/src/sub_story/game/vfx/vfx_141502b90.h"
#include "americas/src/sub_story/game/audio/audio_1422c58c0.h"
#include "americas/src/sub_story/game/renderer/renderer_142a302b0.h"
#include "americas/src/sub_story/game/control/control_144fb0750.h"
#include "americas/src/sub_story/game/frontend/frontend_1457988c0.h"
#include "americas/src/sub_story/game/network/network_14587b740.h"

void sub_142a30310(uint64_t a1, struct class_1463141d0 *a2)
{
    void *v1;

    a2->vt = ((struct class_1463141d0_vtbl *)((void *)&g_1463141d0));
    a2->f0x8_64 = (uint64_t)&g_14619e6c8;
    a2->f0x10_64 = (uint64_t)&g_14619e6d8;
    a2->f0x18_64 = (uint64_t)&g_14619e6e8;
    a2->f0x20_64 = (uint64_t)&g_14619e6f8;
    a2->f0x28_64 = (uint64_t)&g_14619e708;
    v1 = (void *)a2->f0x308_64;
    if (v1 != NULL) {
        ((uint64_t (*)(FD_ANYARGS))sub_14587b740)(v1, a2->f0x300_16, 248);
    }
    a2->f0x308_64 = 0;
    a2->f0x2e8_64 = (uint64_t)&g_146317150;
    sub_144fb0750(((void *)(a2->f0x2f8_64)));
    a2->f0x1c8_64 = (uint64_t)&g_146316cb0;
    a2->f0x2b8_64 = (uint64_t)&g_146317150;
    sub_144fb0750(((void *)(a2->f0x2c8_64)));
    ((struct class_146310470 *)((struct class_146310470 *)a2))->dtor(); return;
}
