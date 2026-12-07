#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145f2b240.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140799530.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/audio/audio_144ecf6c0.h"

void sub_145f2b240(struct s_145f2b240_0 *a1)
{
    struct s_144ecf6c0_0 *v1;
    uint32_t v2;
    uint64_t v3;

    v1 = (struct s_144ecf6c0_0 *)a1->f0x8_64;
    v2 = a1->f0x4_32;
    if (v2 != 0) {
        v3 = ((uint64_t)v2 << 4) + ((uint64_t)v2 << 5);
        do {
            sub_144ecf6c0(v1);
            v1 = (void *)v1 + 48;
            v3 = v3 - 48;
        } while (v3 != 0);
        v1 = (struct s_144ecf6c0_0 *)a1->f0x8_64;
    }
    a1->f0x4_32 = 0;
    if (v1 != NULL) {
        sub_144d9c130(v1);
    }
    a1->f0x0_32 = 0;
    a1->f0x8_64 = 0;
    return;
}
