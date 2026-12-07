#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_145ca39a0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_14003a110.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_140069d60.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/audio/audio_144e58ce0.h"
#include "americas/src/sub_story/game/task/ai_144ef6160.h"
#include "americas/src/sub_story/game/audio/audio_144ef62d0.h"
#include "americas/src/sub_story/game/audio/audio_144ef6310.h"
#include "americas/src/sub_story/game/peds/peds_144f68b80.h"
#include "americas/src/sub_story/game/physics/physics_144fcdfb0.h"
#include "americas/src/sub_story/game/physics/physics_144fce000.h"
#include "americas/src/sub_story/game/task/ai_1452fb8a0.h"

int32_t sub_145ca39a0(struct s_145ca39a0_0 *a1, struct s_145ca39a0_1 *a2, uint8_t a3)
{
    struct s_144ef62d0_0 *v1;
    struct s_145ca39a0_32 *v2;
    struct s_145ca39a0_33 *v3;
    struct s_145ca39a0_34 *v4;
    uint64_t v5;
    struct s_145ca39a0_35 *v6;

    v1 = (struct s_144ef62d0_0 *)sub_144e59150(a1->f0x9c_32);
    if (v1 == NULL) {
        return 0;
    }
    if ((uint8_t)sub_144ef62d0(v1, 0) == 0) {
        return 0;
    }
    v2 = (struct s_145ca39a0_32 *)sub_144ef6310(a1->f0x9c_32);
    if (v2 == NULL) {
        return 0;
    }
    v3 = (struct s_145ca39a0_33 *)sub_144fce000(v2->f0x14_32);
    if (v3 == NULL) {
        return 0;
    }
    v4 = (struct s_145ca39a0_34 *)sub_144fcdfb0(v3->f0x88_32);
    if (v4 == NULL || v4->f0x2b58_32 != 1) {
        return 0;
    }
    if (a2 == NULL) {
        return 1;
    }
    v5 = sub_144f68b80(a2->f0x9c_32);
    if (v5 == 0) {
        return 0;
    }
    v6 = (struct s_145ca39a0_35 *)sub_140081740(v5, v4->f0x2b50_32);
    if (sub_1452fb8a0(v6->f0x0_32, 0) != (uint64_t)v4) {
        return 0;
    }
    if (a3 == 0 || v6->f0x7e_8 != 0 || (v6->f0x120_8 & 1) != 0) {
        return 1;
    }
    return 0;
}
