#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_143717be0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/audio/audio_1401cb460.h"
#include "americas/src/sub_story/game/scene/scene_1409c9000.h"
#include "americas/src/sub_story/game/physics/physics_140c03ec0.h"
#include "americas/src/sub_story/game/physics/physics_14199e0d0.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/audio/audio_144dda430.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/audio/audio_144e7e0f0.h"

int32_t class_1464f8f90__vf4(uint64_t a1, struct s_14004dc20_0 *a2)
{
    struct s_143717be0_32 *v1;
    struct s_14199e170_0 *v2;
    struct s_143717be0_33 *v3;
    uint32_t v4, v6;
    struct s_143717be0_35 *v5;
    struct s_143717be0_36 *v7;
    struct s_143717be0_34 *v8;
    uint32_t local_28;
    uint32_t local_24;

    v1 = (struct s_143717be0_32 *)sub_144e6ea00(a2, 0);
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_14199e170_0 *)sub_144dd7510(v1->f0x9c_32);
    if (v2 == NULL) {
        return 0;
    }
    v3 = (struct s_143717be0_33 *)sub_1409c9000(v2);
    if (v3 == NULL) {
        local_24 = 0;
        local_28 = 0;
        sub_14199e170(v2, &local_24, &local_28);
        v4 = local_24;
        v5 = (struct s_143717be0_35 *)sub_144e7e0f0(sub_144ddb100(2), v4, 21);
        v6 = local_28;
        v7 = (struct s_143717be0_36 *)sub_144e7e0f0(sub_144ddb100(2), v6, 21);
        if (((uint64_t)v5 | (uint64_t)v7) == 0) {
            return 0;
        }
        if ((v5 == NULL || (v5->f0x1_32 & 3) != 1) && (v7 == NULL || (v7->f0x1_32 & 3) != 1)) {
            return 1;
        }
    } else {
        v8 = (struct s_143717be0_34 *)v3->f0x380_64;
        if (v8 == NULL || (v8->f0x1_32 & 3) != 1) {
            return sub_140c04880(v3);
        }
    }
    return 0;
}
