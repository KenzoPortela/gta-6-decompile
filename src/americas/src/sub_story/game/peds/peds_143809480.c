#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_143809480.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140073ea0.h"
#include "americas/src/sub_story/game/scene/scene_14052a0c0.h"
#include "americas/src/sub_story/game/audio/audio_14104b750.h"
#include "americas/src/sub_story/game/peds/peds_144faf080.h"

uint64_t sub_143809480(void *a1)
{
    struct s_143809480_32 *v1;
    struct s_143809480_33 *v2;
    uint64_t v3;

    v1 = *(ptr_u *)a1;
    v2 = (struct s_143809480_33 *)v1->f0x40_64;
    if (sub_144faf160(v2->f0x9c_32) == 0) {
        sub_14052a0c0(*(uint64_u *)&g_14ab56e30, v2, v2->f0xc0_16, 37, 1, 1, 1, 0, 5);
        v3 = sub_144faf160(v2->f0x9c_32);
        if (v3 == 0) {
            return v3;
        }
    }
    return sub_14104b7e0(v1);
}
