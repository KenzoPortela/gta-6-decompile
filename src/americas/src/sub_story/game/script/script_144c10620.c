#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_144c10620.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/stats/stats_140350170.h"
#include "americas/src/sub_story/game/camera/camera_1405dc900.h"
#include "americas/src/sub_story/game/script/script_14282f180.h"
#include "americas/src/sub_story/game/audio/audio_144dda430.h"
#include "americas/src/sub_story/game/audio/audio_144e7e0f0.h"
#include "americas/src/sub_story/game/scene/scene_144fb28c0.h"

void sub_144c10620(struct s_144c10620_0 *a1, uint32_t a2, uint128_t a3)
{
    uint64_t v1, v2;
    struct s_144c10620_32 *v3;
    uint8_t local_38[16];

    if (a1->f0x0_32 == 0 && a1->f0x4_32 == 0 && a1->f0x8_32 == 0 && a1->f0xc_32 == 0) {
        return;
    }
    if (sub_144e7e0f0(sub_144ddb100(6), a2, 4) == 0) {
        return;
    }
    v1 = a1->f0x0_64;
    v2 = a1->f0x8_64;
    *(uint64_u *)local_38 = v1;
    *(uint64_u *)&local_38[8] = v2;
    if (v1 == 0) {
        return;
    }
    v3 = (struct s_144c10620_32 *)sub_140350170(local_38);
    if (v3 == NULL) {
        return;
    }
    if (v3->f0x30_8 == 3) {
        if ((uint8_t)sub_144fb28c0(v3->f0x9c_32) == 0) {
            sub_14282f180(v3);
        }
    }
    if (VCALL(v3, 44)(v3)   == 0) {
        return;
    }
    if (!(as_f32((uint32_t)a3) > 0.0f)) {
        a3 = 0xbf800000;
    }
    sub_1405dc900(v3, 0, a2, a3); return;
}
