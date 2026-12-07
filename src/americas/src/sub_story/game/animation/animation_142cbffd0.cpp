#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_142cbffd0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/stats/stats_14003aff0.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/animation/animation_140447980.h"
#include "americas/src/sub_story/game/task/ai_14099ada0.h"
#include "americas/src/sub_story/game/scene/scene_14100f6a0.h"
#include "americas/src/sub_story/game/animation/animation_1411113e0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1419ceba0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1419cec70.h"
#include "americas/src/sub_story/game/peds/peds_142cbff70.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/animation/animation_14573c7a0.h"

void class_146368120::vf19(struct s_14004dc20_0 *a2)
{
    struct s_142cbffd0_32 *v1;
    struct s_142cbffd0_33 *v2;
    struct class_1465007f0 *v3;
    struct s_1419ceba0_1 *v4;
    struct s_1419cec70_0 *v5;

    v1 = (struct s_142cbffd0_32 *)sub_144e6ea00(a2, this->f0x8_32);
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_142cbffd0_33 *)sub_14100fa50(v1->f0x9c_32);
    if (v2 == NULL) {
        return;
    }
    v3 = (struct class_1465007f0 *)sub_14099e5d0(v2->f0x20_32);
    if (v3 == NULL) {
        return;
    }
    v4 = (struct s_1419ceba0_1 *)sub_144e6ea00(a2, this->f0xc_32);
    if (v4 == NULL) {
        return;
    }
    if ((uint8_t)sub_141111de0(v3, v4, 0) == 0) {
        sub_14573c7a0(v3, v4, 1);
    }
    v5 = (struct s_1419cec70_0 *)sub_140083360(v2->f0x20_32);
    if (v5 != NULL) {
        sub_1419ceba0(v5, v4, 4, 1); return;
    }
    return;
}
