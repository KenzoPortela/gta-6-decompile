#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_14373d500.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/task/ai_1405e2810.h"
#include "americas/src/sub_story/game/scene/scene_142cea350.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/audio/audio_144f1fd30.h"
#include "americas/src/sub_story/game/peds/peds_144f3e760.h"

int32_t class_1463584e0::vf4(struct s_14004dc20_0 *a2)
{
    uint64_t rsi;
    struct s_14373d500_32 *v1;
    struct s_14373d500_33 *v2;
    struct s_14373d500_34 *v3;
    uint32_t v4;
    uint64_t v5;

    v1 = (struct s_14373d500_32 *)sub_144e6ea00(a2, this->f0x10_32);
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_14373d500_33 *)sub_144da10f0(v1->f0x9c_32);
    if (v2 != NULL) {
        v3 = (struct s_14373d500_34 *)sub_144f3ea40(((struct class_146628a10 *)(v2->f0x650_64)), 207);
        v4 = (rsi & 0xffffffffffffff00) | 1;
        if (v3 == NULL) {
            return v4;
        }
        v5 = sub_144f1ffd0(v3->f0x2cc_32, v3->f0x480_8);
        if ((uint32_t)v5 != 20) {
            if ((*(uint8_t *)(((char *)(sub_144f1ffe0(v1, (uint32_t)v5))) + 251) & 0x10) != 0) {
                return v4;
            }
        }
    }
    return 0;
}
