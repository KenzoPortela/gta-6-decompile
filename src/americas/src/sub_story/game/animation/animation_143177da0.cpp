#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_143177da0.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/audio/audio_1402713e0.h"
#include "americas/src/sub_story/game/task/ai_1403b4de0.h"
#include "americas/src/sub_story/game/task/ai_1403c7d20.h"
#include "americas/src/sub_story/game/peds/peds_1408050b0.h"
#include "americas/src/sub_story/game/scene/scene_1410f2620.h"
#include "americas/src/sub_story/game/scene/scene_1426ed670.h"
#include "americas/src/sub_story/game/animation/animation_143177d00.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"

void class_1463cf680::vf2(void *a2, struct s_1402720a0_2 *a3)
{
    struct s_143177da0_32 *v1;
    struct class_14647d5e0 *v2;
    uint32_t local_24;

    v1 = (struct s_143177da0_32 *)sub_144f97130(48);
    if (v1 != NULL) {
        sub_140805b00(v1);
    }
    sub_1426ed670(a3->f0x118_32, &local_24);
    v1->f0x1c_32 = local_24;
    v2 = (struct class_14647d5e0 *)sub_144f97130(64);
    ((struct class_14647d5e0 *)(v2))->ctor();
    v2->f0x8_8 = 1;
    v1->f0x28_64 = (uint64_t)v2;
    v2->f0xc_32 = 0xbee46552;
    v2->f0x10_32 = this->f0x8_32;
    sub_1403c7d20(a2, v1, 2, 0); return;
}
