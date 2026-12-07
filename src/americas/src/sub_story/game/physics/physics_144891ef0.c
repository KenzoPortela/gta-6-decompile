#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_144891ef0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/camera/camera_1400bf270.h"
#include "americas/src/sub_story/game/physics/physics_1400f0e10.h"
#include "americas/src/sub_story/game/peds/peds_144e72170.h"
#include "americas/src/sub_story/game/audio/audio_1450f85a0.h"

int8_t sub_144891ef0(struct s_144891ef0_0 *a1)
{
    struct s_144891ef0_32 *v1;
    struct s_144891ef0_33 *v2;
    uint64_t v3;
    uint8_t v4;

    v1 = (struct s_144891ef0_32 *)sub_1450fb340(a1->f0x110_32);
    if (v1 == NULL) {
        v2 = (struct s_144891ef0_33 *)sub_1400bf810(*(uint64_u *)(a1->f0x118_64 != 0 ? (uint64_t)&a1->f0x118_64 : a1->f0x8_64 + 56), 0, 0);
        if (v2 != NULL) {
            if (v2->f0x264_32 != 0xf6a70676) {
                return 1;
            }
        }
    } else {
        v3 = sub_144e72530(v1->f0x9c_32);
        v4 = 1;
        if ((uint8_t)v3 != 0) {
            return v4;
        }
    }
    return 0;
}
