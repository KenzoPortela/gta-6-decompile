#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1407f39e0.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/peds/peds_140264ac0.h"
#include "americas/src/sub_story/game/audio/audio_140321750.h"
#include "americas/src/sub_story/game/scene/scene_14062f890.h"
#include "americas/src/sub_story/game/peds/peds_1407f3aa0.h"
#include "americas/src/sub_story/game/peds/peds_1407f3ad0.h"
#include "americas/src/sub_story/game/physics/physics_1408fcdf0.h"
#include "americas/src/sub_story/game/peds/peds_140e1ff90.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"

void sub_1407f39e0(struct class_1463fc300 *a1)
{
    uint8_t v1;
    struct s_1407f3aa0_0 *v2;
    uint32_t v3, v4;
    uint64_t v5;
    struct s_140264ac0_0 *v6;
    uint8_t local_21;

    if (a1->f0xb18_32 != 0) {
        v1 = 1;
    } else {
        v1 = (uint8_t)sub_1408fcff0(a1->f0x6a0_32);
    }
    v2 = (struct s_1407f3aa0_0 *)a1->f0x4c8_64;
    v3 = a1->f0x5b0_32;
    if ((uint8_t)sub_1407f3aa0(v2, v3) == 0) {
        if ((v1 | (uint8_t)sub_1407f3ad0(v2, v3)) != 1) {
            return;
        }
    }
    if ((a1->f0x599_8 & 1) == 0) {
        v4 = a1->f0xd0_32;
        if ((int32_t)(v4 << 7) <= 201326591) {
            if ((uint8_t)sub_140e23980(a1->f0x10_64, v4) == 0) {
                return;
            }
        }
    }
    v5 = sub_144e6ea40(*(uint32_u *)(a1->f0x10_64 + 156));
    if (v5 == 0) {
        return;
    }
    v6 = (struct s_140264ac0_0 *)sub_144e6e9f0(v5);
    local_21 = 1;
    sub_140264ac0(v6, 0x26b3af63, &local_21, 2);
    return;
}
