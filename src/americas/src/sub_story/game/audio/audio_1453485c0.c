#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1453485c0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_140067d10.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"
#include "americas/src/sub_story/game/scene/scene_14094f3e0.h"
#include "americas/src/sub_story/game/audio/audio_144eaed90.h"
#include "americas/src/sub_story/game/task/ai_144edb0d0.h"
#include "americas/src/sub_story/game/peds/peds_1453486d0.h"

struct s_1453485c0_0 *sub_1453485c0(struct s_1453485c0_0 *a1, struct s_1453485c0_1 *a2, struct s_1453485c0_2 *a3)
{
    uint64_t v1;
    struct s_1453486d0_0 *v2;
    struct s_1453486d0_0 *v3;
    struct s_1453486d0_0 *v4;
    uint128_t local_38;

    a1->f0x0_64 = (uint64_t)a3;
    a1->f0x30_8 = 0;
    a1->f0x18_64 = 0;
    *(uint128_u *)&a1->f0x8_64 = 0;
    a1->f0x34_32 = 0xbf800000;
    v1 = *(uint64_u *)(a3->f0x0_64 + 32);
    if (v1 != (uint64_t)class_146661740__vf4) {
        if (v1 != (uint64_t)class_146661690__vf4) {
            ((fn_t)v1)(a3, &local_38);
        } else {
            class_146661690__vf4((struct class_146661690 *)a3, &local_38);
        }
    } else {
        sub_144edb290(a3->f0x108_64, a3->f0x110_64, &local_38);
    }
    *(uint128_t *)((void *)a1 + 32) = local_38;
    if (a3->f0x90_32 == a2->f0x27a8_32) {
        a1->f0x30_8 = 1;
    }
    v2 = (struct s_1453486d0_0 *)a2->f0x138_64;
    if (v2 != NULL) {
        a1->f0x8_64 = sub_1453486d0(v2, a3->f0x90_32);
    }
    v3 = (struct s_1453486d0_0 *)a2->f0x140_64;
    if (v3 != NULL) {
        a1->f0x10_64 = sub_1453486d0(v3, a3->f0x90_32);
    }
    v4 = (struct s_1453486d0_0 *)a2->f0x148_64;
    if (v4 != NULL) {
        a1->f0x18_64 = sub_1453486d0(v4, a3->f0x90_32);
    }
    return a1;
}
