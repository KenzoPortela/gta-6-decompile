#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1455a6c00.h"
#include "americas/src/sub_story/game/peds/peds_140435db0.h"
#include "americas/src/sub_story/game/physics/physics_1406cb9d0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"

void sub_1455a6c00(struct s_1455a6c00_0 *a1)
{
    struct s_1455a6c00_32 *v1;
    uint64_t v2;
    uint32_t v3;

    v1 = (struct s_1455a6c00_32 *)sub_144f97130(7184);
    if (v1 != NULL) {
        v2 = 14;
        do {
            *(uint64_u *)((void *)v1 + v2 - 14) = 0xffffffff00000000;
            *(uint64_u *)((void *)v1 + v2 - 6) = 0xffffffff00000000;
            v2 = v2 + 112;
        } while (v2 != 7182);
        v1->f0x1c00_32 = 0;
    }
    v3 = a1->f0x40_32;
    a1->f0x40_32 = v3 + 1;
    *(ptr_u *)((void *)a1 + ((uint64_t)v3 << 3)) = v1;
    a1->f0x48_64 = (uint64_t)v1;
    a1->f0x44_8 = 0;
    return;
}
