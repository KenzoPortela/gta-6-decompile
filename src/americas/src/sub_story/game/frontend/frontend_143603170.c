#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_143603170.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/scene/scene_140070440.h"
#include "americas/src/sub_story/game/peds/peds_140264ac0.h"
#include "americas/src/sub_story/game/audio/audio_140828960.h"
#include "americas/src/sub_story/game/audio/audio_144db7a60.h"
#include "americas/src/sub_story/game/system/system_144e37130.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"

void sub_143603170(struct s_143603170_0 *a1)
{
    uint64_t v1, v3;
    uint32_t v2, v4;
    struct s_140264ac0_0 *v5;
    struct s_143603170_33 *v6;
    uint8_t local_11;

    a1->f0x70_8 = 1;
    v1 = sub_144db7a60(a1->f0x10_64) + 156;
    v2 = *(uint32_u *)v1;
    v3 = sub_144e6ea40(v2);
    if (v3 == 0) {
        v4 = v2;
    } else {
        v5 = (struct s_140264ac0_0 *)sub_144e6e9f0(v3);
        local_11 = 1;
        sub_140264ac0(v5, 0xa2751bc5, &local_11, 2);
        v4 = *(uint32_u *)v1;
    }
    v6 = (struct s_143603170_33 *)sub_144e371c0(v4);
    if (v6 != NULL) {
        v6->f0x62_8 = 1;
    }
    return;
}
