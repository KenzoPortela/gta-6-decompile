#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1422b9b60.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_14052fa30.h"
#include "americas/src/sub_story/game/audio/audio_140669c40.h"
#include "americas/src/sub_story/game/task/ai_140fde840.h"
#include "americas/src/sub_story/game/frontend/frontend_1416d5c10.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/frontend/frontend_1457988c0.h"

void class_1461a2120::dtor()
{
    struct s_1422b9b60_32 *v1;
    struct s_1422b9b60_33 *v2;

    this->vt = ((struct class_1461a2120_vtbl *)((void *)&g_1461a2120));
    this->f0x8_64 = (uint64_t)&g_1461a2320;
    this->f0x10_64 = (uint64_t)&g_1461a2330;
    this->f0x18_64 = (uint64_t)&g_1461a2340;
    this->f0x20_64 = (uint64_t)&g_1461a2350;
    this->f0x28_64 = (uint64_t)&g_1461a2360;
    v1 = (struct s_1422b9b60_32 *)this->f0x170_64;
    if (v1 != NULL) {
        ((void (*)(FD_ANYARGS))sub_1416d60f0)(v1->f0x8_64, 96, &g_1461a2350);
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 16);
    }
    v2 = (struct s_1422b9b60_33 *)this->f0x168_64;
    if (v2 != NULL) {
        sub_1416d60f0(((void *)(v2->f0x8_64)));
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v2, 32);
    }
    ((struct class_14630f060 *)((struct class_14630f060 *)this))->dtor(); return;
}
