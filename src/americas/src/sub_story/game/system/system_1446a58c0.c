#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_1446a58c0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/streaming/streaming_140007340.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/system/system_140b1c870.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/task/ai_144edb0d0.h"
#include "americas/src/sub_story/game/physics/physics_144fcdf80.h"
#include "americas/src/sub_story/game/task/ai_1450e5570.h"

int8_t class_146663290__vf2(uint64_t a1, struct s_1446a58c0_1 *a2)
{
    struct s_1446a58c0_32 *v1;
    struct s_1446a58c0_33 *v2;
    uint64_t v3;
    struct s_1446a58c0_34 *v4;
    struct s_1446a58c0_35 *v5;
    struct s_1446a58c0_36 *v6;
    uint8_t local_9;

    v1 = (struct s_1446a58c0_32 *)sub_144dd7540(a2->f0x9c_32);
    if (v1 != NULL) {
        if ((v1->f0x10_8 & 0x20) != 0 && v1->f0x898_64 != 0) {
            return 0;
        }
        v2 = (struct s_1446a58c0_33 *)v1->f0x8a8_64;
        if (v2 != NULL) {
            v3 = sub_144eb3780(v2->f0x9c_32);
            if (v3 != 0) {
                if ((uint8_t)sub_1450e5570(v3 + 64) != 0) {
                    return 0;
                }
            }
        }
    }
    v4 = (struct s_1446a58c0_34 *)sub_144fcdf80(a2);
    if (v4 != NULL && v4->f0x84_32 == 7) {
        return 0;
    }
    local_9 = 0;
    if ((uint8_t)sub_140b1d620(a2, 0x4f3f48b5, &local_9) != 0 && local_9 != 0) {
        return 0;
    }
    v5 = (struct s_1446a58c0_35 *)sub_144edb7b0(a2->f0x9c_32);
    if (v5 == NULL) {
        return 0;
    }
    v6 = (struct s_1446a58c0_36 *)v5->f0x1b80_64;
    if (v6 == NULL || (v6->f0x18_8 & 1) == 0) {
        return 1;
    }
    return 0;
}
