#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_142048020.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/task/ai_140d47ec0.h"
#include "americas/src/sub_story/game/task/ai_1411f9740.h"
#include "americas/src/sub_story/game/animation/animation_1418d2990.h"
#include "americas/src/sub_story/game/peds/peds_142dbc880.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"

int8_t class_1464f65f0::vf4(struct s_14004dc20_0 *a2)
{
    struct s_142048020_32 *v1;
    uint64_t v2, v3, v5, v9;
    uint32_t v4;
    struct s_142048020_33 *v6;
    struct s_142048020_34 *v7;
    void *v8;

    v1 = (struct s_142048020_32 *)sub_144e6ea00(a2, this->f0x10_32);
    if (v1 == NULL) {
        return 0;
    }
    v2 = sub_144eb3780(v1->f0x9c_32);
    if (v2 == 0) {
        return 0;
    }
    v3 = sub_1411f9eb0(((struct s_1404e0980_0 *)(v2 + 64)), 1, 1, 0, 0);
    v4 = this->f0x14_32;
    if (v4 == -1) {
        v5 = sub_1418d2c50(v1->f0x9c_32);
        return ((int32_t)v3 > 0) | (uint8_t)v5;
    }
    v6 = (struct s_142048020_33 *)sub_144e6ea00(a2, v4);
    if (v6 == NULL) {
        return 0;
    }
    v7 = (struct s_142048020_34 *)sub_144dd7540(v6->f0x9c_32);
    if (v7 == NULL) {
        return 0;
    }
    if ((v7->f0x11_8 & 8) == 0) {
        v8 = NULL;
    } else {
        v8 = (void *)v7->f0x8e8_64;
    }
    if (v8 == v1) {
        return 1;
    }
    v9 = sub_142dbc880(((struct s_1402ee3f0_37 *)(v7)), 0);
    return v9 == (uint64_t)v1;
}
