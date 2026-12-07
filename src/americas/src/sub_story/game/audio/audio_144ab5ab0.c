#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_144ab5ab0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/network/network_140d35050.h"
#include "americas/src/sub_story/game/scene/scene_144da0df0.h"

void sub_144ab5ab0(struct s_144ab5ab0_0 *a1, uint8_t a2)
{
    uint64_t v1, v2;
    struct s_144ab5ab0_32 *v3;
    struct s_144ab5ab0_33 *v4;
    uint32_t v5, v6;
    uint8_t local_18[16];

    v1 = a1->f0x0_64;
    v2 = a1->f0x8_64;
    *(uint64_u *)local_18 = v1;
    *(uint64_u *)&local_18[8] = v2;
    if (v1 == 0) {
        return;
    }
    v3 = (struct s_144ab5ab0_32 *)sub_140d35050(local_18);
    if (v3 == NULL) {
        return;
    }
    v4 = (struct s_144ab5ab0_33 *)sub_144da0df0(v3->f0x9c_32);
    if (v4 != NULL) {
        if (a2 == 0) {
            v5 = atomic_and32((uint64_t)&v4->f0x10_32, 0xffffbfff);
        } else {
            v6 = atomic_or32((uint64_t)&v4->f0x10_32, 0x4000);
        }
    }
    return;
}
