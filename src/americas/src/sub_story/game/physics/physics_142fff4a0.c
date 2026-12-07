#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_142fff4a0.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/peds/peds_140ea58b0.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"

void sub_142fff4a0(void *a1, uint32_t a2, uint32_t a3)
{
    uint32_t v1;
    struct s_142fff4a0_32 *v2;
    struct s_142fff4a0_33 *v3;

    if (a3 == -1) {
        v1 = 0;
    } else {
        v2 = (struct s_142fff4a0_32 *)sub_144eb3780(a2);
        if (v2 == NULL) {
            v1 = 0;
        } else {
            v3 = (struct s_142fff4a0_33 *)sub_140ea58b0(v2->f0x8_64, v2->f0xf40_32, a3);
            if (v3 == NULL) {
                v1 = 0;
            } else {
                v1 = v3->f0x1c_32;
            }
        }
    }
    *(uint32_u *)a1 = v1;
    return;
}
