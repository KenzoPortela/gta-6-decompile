#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14441ae50.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140007c20.h"
#include "americas/src/sub_story/game/camera/camera_14002cb00.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/renderer/renderer_14010a630.h"
#include "americas/src/sub_story/game/renderer/renderer_14441ae00.h"
#include "americas/src/sub_story/game/camera/camera_144e24ee0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"

int8_t class_146609a70::vf4(struct s_14004dc20_0 *a2)
{
    struct s_14441ae50_32 *v1;
    struct s_14441ae50_33 *v2;
    struct s_14441ae50_34 *v3;
    uint64_t v4, v6;
    int16_t v5;

    v1 = (struct s_14441ae50_32 *)sub_144e6ea20(a2, this->f0x10_32);
    if (v1 == NULL) {
        return 0;
    }
    if (!(((uint32_t)28 >> (v1->f0x30_32 & 0x1f)) & 1)) {
        return 0;
    }
    v2 = (struct s_14441ae50_33 *)((uint64_t (*)(FD_ANYARGS))sub_144e258f0)(v1, 28);
    if (v2 == NULL) {
        return 0;
    }
    v3 = (struct s_14441ae50_34 *)v2->f0x170_64;
    if (v3 == NULL || *(int16_u *)(v2->f0x1a8_64 + 52) < 1) {
        return 0;
    }
    v4 = sub_14010a630(v2, this->f0x14_32);
    if ((int32_t)v4 >= 0) {
        v5 = (uint16_t)sub_144e25cf0(v2, (uint32_t)v4);
        if (v5 != -1) {
            v6 = (uint32_t)v5;
            if (*(uint16_u *)(v3->f0x180_64 + (v6 << 1)) == 0xffff) {
                return 1;
            }
        }
    }
    return 0;
}
