#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_141d0a920.h"
#include "americas/src/sub_story/game/peds/peds_140003c80.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/network/network_141df2f50.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_141d0a920(struct s_141d0a920_0 *a1)
{
    uint32_t v1;
    struct s_144d9c190_0 *v2;
    uint64_t v3;

    sub_141df2f50(a1);
    v1 = a1->f0x1c_32;
    if (v1 != 0) {
        v2 = (void *)a1 + 32;
        v3 = (uint64_t)v1 << 4;
        do {
            sub_144d9c180(v2);
            v2 = (void *)v2 + 16;
            v3 = v3 - 16;
        } while (v3 != 0);
    }
    a1->f0x18_64 = 3;
    a1->f0x0_64 = 3;
    return;
}
