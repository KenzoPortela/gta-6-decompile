#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1420e60a0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/audio/audio_14011c6a0.h"
#include "americas/src/sub_story/game/audio/audio_1401edbd0.h"
#include "americas/src/sub_story/game/task/ai_1410ac9f0.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/peds/peds_144f3e760.h"
#include "americas/src/sub_story/game/scene/scene_14534bdb0.h"

int8_t class_14660ee10::vf4(struct s_14004dc20_0 *a2)
{
    struct s_1420e60a0_32 *v1;
    uint64_t v2, v6;
    struct s_1420e60a0_33 *v3;
    struct s_1420e60a0_34 *v4;
    struct s_14534beb0_0 *v5;

    v1 = (struct s_1420e60a0_32 *)sub_144e6ea00(a2, this->f0x10_32);
    v2 = ((uint64_t)(sub_144e6ea00(a2, this->f0x14_32)));
    if (v1 == NULL || v2 == 0) {
        return 0;
    }
    v3 = (struct s_1420e60a0_33 *)sub_144da10f0(v1->f0x9c_32);
    if (v3 == NULL) {
        return 0;
    }
    v4 = (struct s_1420e60a0_34 *)sub_144f3ea40(((struct class_146628a10 *)(v3->f0x650_64)), 442);
    if (v4 == NULL) {
        return 0;
    }
    v5 = (struct s_14534beb0_0 *)v4->f0x3c0_64;
    if (v5 == NULL) {
        v6 = 0;
    } else {
        v6 = ((uint64_t)(sub_1401eddf0(v5)));
    }
    return v6 == v2;
}
