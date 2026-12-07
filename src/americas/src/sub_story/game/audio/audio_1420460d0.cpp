#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1420460d0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_140051d40.h"
#include "americas/src/sub_story/game/peds/peds_1405618f0.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/audio/audio_144e58980.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"

int8_t class_1464f9ad0::vf4(struct s_14004dc20_0 *a2)
{
    struct s_1420460d0_32 *v1;
    uint32_t v2, v4, v7;
    struct s_1420460d0_33 *v3;
    uint64_t v5, v6;
    struct s_1420460d0_34 *v8;

    v1 = (struct s_1420460d0_32 *)sub_144e6ea20(a2, this->f0x10_32);
    if (v1 == NULL || v1->f0x30_8 != 3) {
        return 0;
    }
    v2 = v1->f0x9c_32;
    v3 = (struct s_1420460d0_33 *)sub_144dd7540(v2);
    if (v3 == NULL) {
        return 0;
    }
    v4 = this->f0x14_32;
    if (v4 != 0) {
        if (v4 == 2) {
            v5 = ((uint64_t (*)(FD_ANYARGS))sub_144e58980)(v2, 252);
            return v5 != 0;
        }
        if (v4 != 1) {
            return 0;
        }
        v6 = 1528;
    } else {
        v6 = 1532;
    }
    v7 = *(uint32_u *)(((char *)((void *)v3)) + v6);
    if (v7 == -1) {
        return 0;
    }
    v8 = (struct s_1420460d0_34 *)v3->f0x578_64;
    if (v8 == NULL) {
        return 0;
    }
    v5 = sub_140565290(v8->f0x9c_32, v7);
    return v5 != 0;
}
