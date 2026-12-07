#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_141024680.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/scene/scene_1410246f0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/camera/camera_144f39a00.h"

int32_t class_146621070::vf4(struct s_14004dc20_0 *a2)
{
    struct s_141024680_32 *v1;
    struct s_141024680_33 *v2;
    struct s_141024680_34 *v3;
    uint64_t v4;
    uint32_t local_1c;

    v1 = (struct s_141024680_32 *)sub_144e6ea00(a2, this->f0x10_32);
    v2 = (struct s_141024680_33 *)sub_144e6ea20(a2, this->f0x14_32);
    if (v1 == NULL || v2 == NULL) {
        return 0;
    }
    if (v2->f0x30_8 == 4) {
        v3 = (struct s_141024680_34 *)sub_144f3a1d0(v1->f0x9c_32);
        if (v3 != NULL) {
            local_1c = 0;
            v4 = sub_1410246f0(v3->f0x8_64, v2, &local_1c);
            return v4;
        }
    }
    return 0;
}
