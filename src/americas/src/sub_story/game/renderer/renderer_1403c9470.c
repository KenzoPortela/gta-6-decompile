#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1403c9470.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/peds/peds_1401bd0b0.h"
#include "americas/src/sub_story/game/peds/peds_140264ac0.h"
#include "americas/src/sub_story/game/audio/audio_144dda430.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/audio/audio_144ea5480.h"

void sub_1403c9470(struct s_1403c9470_0 *a1, struct s_1403c9470_1 *a2)
{
    uint64_t v1;
    struct s_140264ac0_0 *v2;
    uint8_t local_11;

    sub_1403c94d0(a1);
    v1 = sub_144e6ea40(a2->f0x9c_32);
    if (v1 != 0) {
        v2 = (struct s_140264ac0_0 *)sub_144e6e9f0(v1);
        local_11 = (uint8_t)sub_144ddb170(a1->f0x0_16);
        sub_140264ac0(v2, 0x2cb31cf1, &local_11, 0x8000);
    }
    return;
}

uint64_t sub_1403c94d0(struct s_1403c94d0_0 *a1)
{
    uint64_t v1;
    uint32_t v2;

    v1 = sub_144ddb170(a1->f0x0_16);
    if (__builtin_expect(!!((uint8_t)v1 != 0), 0)) {
        v2 = *(uint32_u *)&g_14abbef40 - a1->f0x4_32;
        if (v2 >= 2001) {
            return sub_144ea5480(a1);
        }
        v1 = v2;
    }
    return v1;
}
