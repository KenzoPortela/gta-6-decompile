#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1431c4290.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/audio/audio_14000cce0.h"
#include "americas/src/sub_story/game/animation/animation_1431c42f0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_1431c4290(uint64_t a1, struct s_1431c4290_1 *a2)
{
    void *v1, *v5;
    uint32_t v2, v4, v6;
    struct s_1431c42f0_0 *v3;

    v1 = (void *)a2->f0x8_64;
    v2 = a2->f0x4_32;
    if (v2 != 0) {
        v3 = v1 + 8;
        v4 = v2;
        do {
            v5 = (void *)v3 - 8;
            if (*(uint32_u *)v5 != 0) {
                *(uint32_u *)v5 = 0;
                sub_1431c42f0(v3);
                v6 = a2->f0x4_32 - 1;
                a2->f0x4_32 = v6;
                v4 = v6;
            }
            v3 = (void *)v3 + 32;
        } while (v4 != 0);
        v1 = (void *)a2->f0x8_64;
    }
    if (v1 != NULL) {
        sub_144d9c130(v1);
    }
    a2->f0x0_32 = 0;
    a2->f0x8_64 = 0;
    return;
}
