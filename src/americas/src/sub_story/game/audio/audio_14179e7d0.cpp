#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_14179e7d0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_140051d40.h"
#include "americas/src/sub_story/game/scene/scene_1400f0220.h"
#include "americas/src/sub_story/game/streaming/streaming_140388080.h"
#include "americas/src/sub_story/game/task/ai_140500c20.h"
#include "americas/src/sub_story/game/camera/camera_140f0b7b0.h"
#include "americas/src/sub_story/game/task/ai_14179e880.h"
#include "americas/src/sub_story/game/audio/audio_144e681a0.h"

void sub_14179e7d0(struct s_14179e7d0_0 *a1, struct s_14179e7d0_1 *a2)
{
    struct s_14179e7d0_32 *v1;
    uint64_t v2, v3, v5;
    uint8_t v4;
    uint8_t local_50[40];

    if (a2 == NULL) {
        return;
    }
    if (a2->f0x30_8 != 2) {
        return;
    }
    v1 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abbe7d0));
    v2 = (uint32_t)(((uint64_t)a2 - v1->f0x0_64) / v1->f0x8_32) & 0x1ffff;
    a1->f0x18_32 = v2 + ((*(uint32_u *)(v1->f0x28_64 + (v2 << 2)) << 5) & 0xffc00000) + 0x40000;
    ((struct class_1463e2020 *)((struct class_1463e2020 *)local_50))->ctor_8();
    if ((uint8_t)sub_144e681a0(a2->f0x9c_32, ((struct s_144e68240_1 *)(local_50))) == 0) {
        return;
    }
    v3 = sub_14179e880(((void *)(*(uint64_u *)&local_50[32])), 3);
    if ((uint8_t)v3 != 0) {
        v4 = 16;
    } else {
        v5 = sub_14179e880(((void *)(*(uint64_u *)&local_50[32])), 2);
        v4 = (uint8_t)v5 << 4;
    }
    a1->f0x28_8 = (a1->f0x28_8 & 0xef) | v4;
    return;
}
