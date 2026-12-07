#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_141ac2d40.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_140051d40.h"
#include "americas/src/sub_story/game/task/ai_140e5b240.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/audio/audio_144eaa5c0.h"

int32_t class_146610c10::vf4(struct s_14004dc20_0 *a2)
{
    struct s_141ac2d40_32 *v1;
    struct s_141ac2d40_33 *v2;
    struct s_141ac2db0_0 *v3;

    if (sub_144e6ea00(a2, this->f0x10_32) == 0) {
        return 0;
    }
    v1 = (struct s_141ac2d40_32 *)sub_144e6ea20(a2, this->f0x14_32);
    if (v1 != NULL && v1->f0x30_8 == 4) {
        v2 = (struct s_141ac2d40_33 *)sub_144eaa5c0(v1->f0x9c_32);
        if (v2 != NULL) {
            v3 = (struct s_141ac2db0_0 *)v2->f0x1f08_64;
            if (v3 != NULL) {
                return sub_141ac2db0(v3);
            }
        }
    }
    return 0;
}

int8_t sub_141ac2db0(struct s_141ac2db0_0 *a1)
{
    uint8_t v1;
    uint32_t v2;
    uint16_t v3;

    if (__builtin_expect(!!((int32_t)a1->f0x11a0_32 < 1), 0)) {
        v1 = 1;
    } else if ((a1->f0x11cb_8 & 2) == 0) {
        v1 = 0;
    } else {
        v2 = a1->f0x338_32;
        v3 = a1->f0x330_16;
        v1 = *(int32_u *)((v2 < v3 ? (uint64_t)v2 * 20 + a1->f0x328_64 : 0) + 12) > 0;
    }
    return v1;
}
