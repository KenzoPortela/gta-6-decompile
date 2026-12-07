#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_141a423c0.h"
#include "americas/src/sub_story/game/peds/peds_140003c80.h"
#include "americas/src/sub_story/game/camera/camera_141a42370.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_141a423c0(struct s_141a423c0_0 *a1)
{
    uint32_t v1;
    struct s_144d9c190_0 *v2;
    uint64_t v3;

    a1->f0x290_32 = 3;
    v1 = a1->f0x8c_32;
    if (v1 != 0) {
        v2 = (void *)a1 + 144;
        v3 = (uint64_t)v1 << 4;
        do {
            sub_144d9c180(v2);
            v2 = (void *)v2 + 16;
            v3 = v3 - 16;
        } while (v3 != 0);
    }
    a1->f0x88_64 = 32;
    a1->f0x0_64 = 32;
    return;
}
