#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_140dc09a0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140118560.h"
#include "americas/src/sub_story/game/audio/audio_1401edbd0.h"
#include "americas/src/sub_story/game/peds/peds_1426a6990.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/vfx/vfx_1454c10a0.h"

int32_t sub_140dc09a0(struct s_140dc09a0_0 *a1, struct s_140dc09a0_1 *a2)
{
    uint32_t v1;
    struct s_140dc09a0_32 *v2;

    v1 = a1->f0x378_32;
    if (((uint8_t)v1 & 4) != 0) {
        sub_1454c10a0(a1, a2);
        v2 = (struct s_140dc09a0_32 *)sub_144e23bb0(a2->f0x9c_32);
        if (v2 != NULL && (v2->f0x13_8 & 1) != 0) {
            sub_1426a6990(a1, a2);
        }
    }
    return (v1 & 4) >> 2;
}
