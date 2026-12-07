#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_143729040.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/audio/audio_14011c6a0.h"
#include "americas/src/sub_story/game/peds/peds_142d70550.h"
#include "americas/src/sub_story/game/task/ai_143729010.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"
#include "americas/src/sub_story/game/peds/peds_144f3e760.h"
#include "americas/src/sub_story/game/scene/scene_14534bdb0.h"

int8_t class_1464ece90::vf1(struct s_14004dc20_0 *a2, void *a3)
{
    struct s_143729040_32 *v1;
    struct s_143729040_33 *v2;
    struct s_143729040_34 *v3;
    struct s_14534beb0_0 *v4;
    uint64_t v5;

    v1 = (struct s_143729040_32 *)sub_144e6ea00(a2, this->f0x8_32);
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_143729040_33 *)sub_144da10f0(v1->f0x9c_32);
    if (v2 == NULL) {
        return 0;
    }
    v3 = (struct s_143729040_34 *)sub_144f3ea40(((struct class_146628a10 *)(v2->f0x650_64)), 442);
    if (v3 != NULL) {
        v4 = (struct s_14534beb0_0 *)v3->f0x3e0_64;
        if (v4 != NULL) {
            v5 = ((uint64_t)(sub_14534beb0(v4)));
            if (v5 != 0) {
                sub_144ed0120(a3, this->f0xc_32, ((void *)(v5)));
                return 1;
            }
        }
    }
    return 0;
}
