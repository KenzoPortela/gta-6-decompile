#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_143719810.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_14006a130.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/scene/scene_140638e80.h"
#include "americas/src/sub_story/game/audio/audio_143719780.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/peds/peds_144f3e760.h"

int32_t class_1464f7f70::vf4(struct s_14004dc20_0 *a2)
{
    struct s_143719810_32 *v1;
    uint32_t v2;
    struct s_143719810_33 *v3;
    uint64_t v4;
    struct s_143719810_34 *v5;
    struct s_143719810_35 *v6;
    uint8_t v7;

    v1 = (struct s_143719810_32 *)sub_144e6ea00(a2, this->f0x10_32);
    if (v1 == NULL) {
        return 0;
    }
    v2 = v1->f0x9c_32;
    v3 = (struct s_143719810_33 *)sub_144da10f0(v2);
    if (v3 == NULL) {
        return 0;
    }
    v4 = sub_140638e80(v2);
    v5 = (struct s_143719810_34 *)sub_144f3ea40(((struct class_146628a10 *)(v3->f0x650_64)), 161);
    if (v5 != NULL) {
        v6 = (struct s_143719810_35 *)v5->f0x18_64;
        if (v6 != NULL) {
            v7 = (v6->f0xd0_32 & 0x7ff) == 191;
            return ((uint64_t)(uint32_t)v4 & 0xffffffffffffff00) | ((uint8_t)v4 | v7);
        }
    }
    v7 = 0;
    return ((uint64_t)(uint32_t)v4 & 0xffffffffffffff00) | ((uint8_t)v4 | v7);
}
