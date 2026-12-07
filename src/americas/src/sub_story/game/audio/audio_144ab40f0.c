#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_144ab40f0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003a10.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/audio/audio_14007a980.h"
#include "americas/src/sub_story/game/audio/audio_141079700.h"
#include "americas/src/sub_story/game/scene/scene_141323920.h"
#include "americas/src/sub_story/game/scene/scene_141323950.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_144ab40f0(struct s_141323950_0 *a1, uint8_t a2, struct s_141079700_0 *a3, uint8_t a4)
{
    struct s_144ab40f0_34 *v1;
    uint32_t v2;
    struct s_144ab40f0_35 *v3;
    uint8_t local_3c[28];

    if (a1 == NULL) {
        return;
    }
    *(uint32_u *)local_3c = 0;
    *(uint64_u *)&local_3c[6] = 0;
    *(uint64_u *)&local_3c[13] = 0;
    *(uint8_t *)&local_3c[21] = 1;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v1 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
        *(uint8_t *)&local_3c[4] = 0;
        *(uint8_t *)&local_3c[12] = 1;
        *(uint8_t *)&local_3c[5] = a2;
        v2 = 2 - (uint32_t)a4;
        if (v1->f0x8_8 == 0) {
            sub_1455db994();
        }
    } else {
        *(uint8_t *)&local_3c[4] = 0;
        *(uint8_t *)&local_3c[12] = 1;
        *(uint8_t *)&local_3c[5] = a2;
        v2 = 2 - (uint32_t)a4;
    }
    *(uint32_u *)&local_3c[24] = v2;
    v3 = (struct s_144ab40f0_35 *)sub_141323920(a1, local_3c);
    if (v3 != NULL) {
        sub_141079700(a3, v3->f0x20_64, v3->f0x28_64);
    }
    return;
}
