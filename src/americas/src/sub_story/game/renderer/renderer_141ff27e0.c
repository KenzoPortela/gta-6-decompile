#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141ff27e0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/peds/peds_1401a7520.h"
#include "americas/src/sub_story/game/system/system_1401f16c0.h"
#include "americas/src/sub_story/game/peds/peds_1402191e0.h"
#include "americas/src/sub_story/game/peds/peds_140264ac0.h"
#include "americas/src/sub_story/game/animation/animation_140551300.h"
#include "americas/src/sub_story/game/streaming/streaming_143076740.h"
#include "americas/src/sub_story/game/peds/peds_144da28f0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"

void sub_141ff27e0(struct class_1463c0050 *a1, struct s_141ff27e0_1 *a2)
{
    uint32_t v1;
    uint64_t v2;
    struct s_1402191e0_0 *v3;
    struct s_141ff27e0_32 *v4;
    uint8_t local_22;
    uint8_t local_21;

    v1 = a2->f0x9c_32;
    if ((uint8_t)sub_144da28f0(v1) == 0) {
        return;
    }
    v2 = sub_144e6ea40(v1);
    if (v2 == 0) {
        return;
    }
    v3 = (struct s_1402191e0_0 *)sub_144e6e9f0(v2);
    if ((uint8_t)sub_143079080(a1, v1) == 0) {
        v4 = (struct s_141ff27e0_32 *)a1->f0x3f0_64;
        if (v4 == NULL || (v4->f0x40_8 & 0x20) == 0) {
            sub_1402191e0(v3, 0x36875684); return;
        }
    }
    local_21 = 1;
    sub_140264ac0(v3, 0x36875684, &local_21, 2);
    if ((uint8_t)sub_140551fc0(a1, a2) == 0) {
        local_22 = 1;
        sub_140264ac0(v3, 0xeb92b1c5, &local_22, 2);
    }
    return;
}
