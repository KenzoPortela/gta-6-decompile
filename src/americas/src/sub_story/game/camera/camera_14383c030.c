#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_14383c030.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140040480.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/peds/peds_140ea58b0.h"
#include "americas/src/sub_story/game/scene/scene_144131270.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/network/network_14589e760.h"
#include "americas/src/sub_story/game/network/network_14589e7e0.h"

void sub_14383c030(struct s_14383c030_0 *a1, struct s_14589e760_0 *a2, uint64_t a3, uint32_t a4)
{
    uint8_t v1, v3;
    struct s_144139010_0 *v2;
    struct s_14383c030_32 *v4;
    struct s_14383c030_33 *v5;
    struct s_144139800_0 *v6;

    if (a3 == 0) {
        return;
    }
    v1 = a1->f0x30_8;
    if (v1 == 3) {
        v2 = (struct s_144139010_0 *)sub_14589e760(a2);
        if (v2 != NULL) {
            sub_144139010(v2, a3, a1); return;
        }
    } else {
        if (v1 != 2) {
            return;
        }
        v3 = 1;
        if (a4 != -1) {
            v4 = (struct s_14383c030_32 *)sub_144eb3780(a1->f0x9c_32);
            v5 = (struct s_14383c030_33 *)sub_140ea58b0(v4->f0x8_64, v4->f0xf40_32, a4);
            if (v5 != NULL) {
                v3 = v5->f0x24_32 != 1;
            }
        }
        v6 = (struct s_144139800_0 *)sub_14589e760(a2);
        if (v6 != NULL) {
            sub_144139800(v6, a3, a1, v3);
            sub_14589e7e0(v6); return;
        }
    }
    return;
}
