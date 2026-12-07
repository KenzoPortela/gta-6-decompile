#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_1409ef500.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/audio/audio_140058f30.h"
#include "americas/src/sub_story/game/physics/physics_1409ef2b0.h"
#include "americas/src/sub_story/game/streaming/streaming_1409ef5a0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct s_1409ef500_0 *sub_1409ef500(struct s_1409ef500_0 *a1, struct s_1409ef500_1 *a2)
{
    uint32_t v1;
    uint64_t v2, v4;
    void *v3, *v5, *v6, *v7;

    *(uint128_u *)a1 = 0;
    v1 = a2->f0x4_32;
    if (v1 == 0) {
        return a1;
    }
    v2 = (uint64_t)v1 * 88;
    v3 = (void *)a2->f0x8_64;
    v4 = sub_144d9c140(8, v2);
    a1->f0x8_64 = v4;
    if (v4 == 0) {
        __trap("bp");
    }
    a1->f0x0_32 = v1;
    v5 = (void *)(v4 + 72);
    v6 = v3 + 72;
    do {
        v7 = v5 - 72;
        if ((uint64_t)v5 != 72) {
            sub_1409ef5a0(v7, v6 - 72);
            *(uint128_u *)(v5 - 16) = *(uint128_u *)(v6 - 16);
            sub_1409ef500(v5, v6);
        }
        v5 = v5 + 88;
        v6 = v6 + 88;
        v2 = v2 - 88;
    } while (v2 != 0);
    a1->f0x4_32 = v1;
    return a1;
}
