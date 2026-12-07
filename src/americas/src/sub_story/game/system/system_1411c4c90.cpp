#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_1411c4c90.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/frontend/frontend_140c89510.h"
#include "americas/src/sub_story/game/audio/audio_1411c4d30.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"

int8_t class_1465ff2c0::vf4(struct s_14004dc20_0 *a2)
{
    uint32_t v1, v6;
    struct s_1411c4c90_32 *v2;
    struct s_1411c4c90_33 *v3;
    struct s_1411c4c90_34 *v4;
    uint64_t v5, v8, v9;
    void *v7;
    uint8_t v10;
    bool v11;

    v1 = this->f0x10_32;
    if (v1 == 0) {
        return 0;
    }
    v2 = (struct s_1411c4c90_32 *)sub_1411c4d30(v1);
    if (v2 == NULL) {
        return 0;
    }
    if (this->f0x18_8 == 1) {
        return v2->f0x4_32 != 0;
    }
    v3 = (struct s_1411c4c90_33 *)sub_144e6ea00(a2, this->f0x14_32);
    if (v3 == NULL) {
        return 0;
    }
    v4 = (struct s_1411c4c90_34 *)sub_144e23c00(v3->f0x9c_32);
    if (v4 == NULL) {
        return 0;
    }
    v5 = sub_140c89640(v4->f0x48_32);
    v6 = v2->f0x4_32;
    if (v6 == 0) {
        return 0;
    }
    v7 = (void *)v2->f0x8_64;
    v8 = ((uint64_t)v6 << 2) - 4;
    v9 = 0;
    v10 = v6;
    for (;;) {
        v11 = *(uint32_u *)(((char *)(v7)) + v9) == (uint32_t)v5;
        v10 = v11;
        if (v11) {
            return v10;
        }
        if (v8 != v9) {
            v9 = v9 + 4;
        } else {
            break;
        }
    }
    return v10;
}
