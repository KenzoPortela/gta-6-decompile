#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1413b7290.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/audio/audio_14007a980.h"
#include "americas/src/sub_story/game/audio/audio_140321750.h"
#include "americas/src/sub_story/game/audio/audio_1404fa0b0.h"
#include "americas/src/sub_story/game/network/network_1405506c0.h"
#include "americas/src/sub_story/game/physics/physics_1413b7360.h"
#include "americas/src/sub_story/game/system/system_144de6230.h"
#include "americas/src/sub_story/game/scene/scene_144e634f0.h"
#include "americas/src/sub_story/game/peds/peds_1452e3a20.h"

void sub_1413b7290(struct class_1463fc300 *a1)
{
    struct s_1413b7290_32 *v1;
    struct s_1413b7360_0 *v2;
    struct s_1413b7290_34 *v3;

    if ((uint8_t)sub_1413b7320(a1) == 0) {
        return;
    }
    v1 = (struct s_1413b7290_32 *)((struct class_1463fc300 *)(a1))->vf132();
    if (__builtin_expect(!!(v1 == NULL), 1)) {
        return;
    }
    v2 = (struct s_1413b7360_0 *)sub_144e63d10(*(uint32_u *)(a1->f0x10_64 + 156));
    if (v2 != NULL) {
        sub_1413b7360(v2, v1, 0, 0xb2e4e78);
        v3 = (struct s_1413b7290_34 *)sub_144de6230(v1->f0x9c_32);
        if (v3 != NULL && v3->f0x30_8 == 2) {
            sub_1413b7360(v2, v3, 0, 0xb2e4e78); return;
        }
    }
    return;
}

int32_t sub_1413b7320(struct class_1463fc300 *a1)
{
    struct s_1413b7320_32 *v1;
    uint32_t v2;

    v1 = (struct s_1413b7320_32 *)((struct class_1463fbe50 *)((struct class_1463fbe50 *)a1))->vf67(0);
    if (v1 == NULL) {
        v2 = 0;
    } else if ((v1->f0x58_8 & 0x10) != 0) {
        v2 = 0;
    } else {
        v2 = (a1->f0x59d_8 & 0x40) == 0;
    }
    return v2;
}
