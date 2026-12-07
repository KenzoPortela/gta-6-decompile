#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_142dcd460.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/network/network_1412db420.h"
#include "americas/src/sub_story/game/audio/audio_142880e10.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_142dcd460(uint64_t a1, struct s_142dcd460_1 *a2)
{
    uint16_t v1;
    void *v2, *v6, *v7;
    struct s_142dcd460_32 *v3;
    uint64_t v4, v5, v8;

    v1 = a2->f0x12_16;
    if (v1 == 0) {
        return;
    }
    v2 = (void *)a2->f0x8_64;
    v3 = v2 + 24;
    v4 = (uint64_t)v1 * 40;
    do {
        sub_142881590(v3);
        v5 = v3->f0x8_64;
        if (v5 != 0) {
            sub_144d9c130(v5);
        }
        v3->f0x0_32 = 0;
        v3->f0x8_64 = 0;
        v6 = (void *)v3 - 16;
        sub_142880f10(v6);
        v7 = (void *)v3 - 8;
        v8 = *(uint64_u *)v7;
        if (v8 != 0) {
            sub_144d9c130(v8);
        }
        *(uint32_u *)v6 = 0;
        *(uint64_u *)v7 = 0;
        v3 = (void *)v3 + 40;
        v4 = v4 - 40;
    } while (v4 != 0);
    if (v2 != NULL) {
        sub_144d9c130(v2); return;
    }
    return;
}
