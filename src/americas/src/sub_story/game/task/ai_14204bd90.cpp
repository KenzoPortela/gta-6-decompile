#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_14204bd90.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/task/ai_14014d5f0.h"
#include "americas/src/sub_story/game/audio/audio_1426afe40.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/scene/scene_144dd0bd0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/task/ai_144f01400.h"
#include "americas/src/sub_story/game/task/ai_144f01450.h"
#include "americas/src/sub_story/game/peds/peds_144f3e760.h"
#include "americas/src/sub_story/game/task/ai_144fdef30.h"
#include "americas/src/sub_story/game/task/ai_145311e80.h"

int8_t class_146358960::vf4(struct s_14004dc20_0 *a2)
{
    struct s_14204bd90_32 *v1;
    uint8_t v2;
    uint32_t v3;
    uint64_t v4, v8, v9, v11;
    struct s_14204bd90_33 *v5;
    struct s_14204bd90_34 *v6;
    struct s_14204bd90_35 *v7;
    void *v10;

    v1 = (struct s_14204bd90_32 *)sub_144e6ea00(a2, this->f0x10_32);
    if (v1 == NULL) {
    L_b5:
        v2 = 0;
    L_b6:
        return v2;
    }
    v3 = v1->f0x9c_32;
    v4 = ((uint64_t)(sub_144f01400(v3)));
    if (v4 == 0) {
        return 0;
    }
    v5 = (struct s_14204bd90_33 *)sub_144f01450(((struct s_1402112f0_0 *)(v4 + 16)));
    if (v5 == NULL) {
        return 0;
    }
    v6 = (struct s_14204bd90_34 *)sub_144da10f0(v3);
    if (v6 == NULL) {
        return 0;
    }
    v7 = (struct s_14204bd90_35 *)sub_144f3ea40(((struct class_146628a10 *)(v6->f0x650_64)), 207);
    if (v7 == NULL) {
        return 0;
    }
    v8 = sub_144dd0bd0(v5->f0x68_32);
    if (v8 == 0) {
        return 0;
    }
    v9 = ((uint64_t)(sub_144fdf400(v3)));
    if (v9 == 0) {
        return 0;
    }
    if ((uint8_t)sub_145311e80(((struct s_1401013c0_1 *)(((char *)((void *)v7)) + 768))) != 0) {
        if (sub_144dd0bd0(v7->f0x328_32) == v8) goto L_b5;
    }
    v10 = (void *)sub_1426afe40(((struct s_1426afe40_0 *)(v9 + 880)));
    if (v10 != NULL) {
        v11 = VCALL(v10, 3)(v10);
        v2 = 1;
        if ((int32_t)v11 >= 386) goto L_b6;
    }
    return 0;
}
