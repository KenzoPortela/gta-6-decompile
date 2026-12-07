#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1406c2580.h"
#include "americas/src/sub_story/game/audio/audio_140007c20.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/renderer/bumpTexture.h"
#include "americas/src/sub_story/game/physics/physics_14017dc60.h"
#include "americas/src/sub_story/game/physics/physics_1403365c0.h"
#include "americas/src/sub_story/game/physics/physics_1406c2640.h"
#include "americas/src/sub_story/game/physics/physics_1450348a0.h"
#include "americas/src/sub_story/game/scene/scene_1451ee0e0.h"
#include "americas/src/sub_story/game/scene/scene_1451f20f0.h"
#include "americas/src/sub_story/game/physics/physics_1454352a0.h"
#include "americas/src/sub_story/game/physics/physics_140165f30.h"

void sub_1406c2580(struct s_1406c2580_0 *a1)
{
    uint64_t v1;
    uint8_t v2;
    void *v3;
    struct s_140337db0_1 *v4;

    v1 = ((uint64_t)(sub_1451ee0e0(a1)));
    v2 = a1->f0x155_8;
    if (v2 == 4) {
        if (a1->f0x10_32 != 0) {
            sub_1454352a0(a1);
        }
        sub_1451f3770(a1, 0, 0);
        if (v1 != 0) {
            *(uint128_u *)v1 = 0;
        }
        v3 = ((char *)((void *)a1)) + 480;
        sub_1450348a0(((struct s_14002eb40_35 *)(v3)));
        sub_14017dc60(((struct s_14002eb40_35 *)(v3)), 0);
        VCALL(a1, 0)(a1, 1); return;
    }
    if (v2 != 3) {
        return;
    }
    if (v1 != 0) {
        *(uint128_u *)v1 = 0;
    }
    a1->f0x1b0_64 = 0;
    v4 = (struct s_140337db0_1 *)a1->f0x170_64;
    if (v4 != NULL) {
        ((struct class_146209258 *)(*(uint64_u *)(*(uint64_u *)&g_149fe6500 + 408)))->sub_1406c2640(v4); return;
    }
    return;
}
