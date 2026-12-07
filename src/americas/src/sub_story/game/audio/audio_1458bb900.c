#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1458bb900.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/peds/peds_140005d90.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/audio/audio_1458bb960.h"

void sub_1458bb900(uint64_t a1, struct s_1458bb900_1 *a2)
{
    void *v1, *v5;
    uint32_t v2, v4, v6;
    struct s_1458bb960_0 *v3;

    v1 = (void *)a2->f0x8_64;
    v2 = a2->f0x4_32;
    if (v2 != 0) {
        v3 = v1 + 8;
        v4 = v2;
        do {
            v5 = (void *)v3 - 8;
            if (*(uint32_u *)v5 != 0) {
                *(uint32_u *)v5 = 0;
                sub_1458bb960(v3);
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
