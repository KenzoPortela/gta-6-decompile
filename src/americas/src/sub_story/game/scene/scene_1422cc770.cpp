#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_1422cc770.h"
#include "americas/src/sub_story/game/audio/audio_140669c40.h"
#include "americas/src/sub_story/game/network/network_141223420.h"
#include "americas/src/sub_story/game/peds/peds_14194f140.h"
#include "americas/src/sub_story/game/frontend/frontend_141fbd550.h"

void sub_1422cc770(uint64_t a1, struct class_1461a72b0 *a2)
{
    if (a2 != NULL) {
        ((struct class_146310470 *)((struct class_146310470 *)a2))->ctor();
        a2->vt = ((struct class_1461a72b0_vtbl *)((void *)&g_1461a72b0));
        a2->f0x8_64 = (uint64_t)&g_1461a7608;
        a2->f0x10_64 = (uint64_t)&g_1461a7618;
        a2->f0x18_64 = (uint64_t)&g_1461a7628;
        a2->f0x20_64 = (uint64_t)&g_1461a7638;
        a2->f0x28_64 = (uint64_t)&g_1461a7648;
    }
    return;
}
