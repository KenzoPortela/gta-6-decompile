#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_141fcc460.h"
#include "americas/src/sub_story/game/renderer/renderer_140034cb0.h"
#include "americas/src/sub_story/game/stats/stats_14003aff0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"

void sub_141fcc460(struct s_141fcc460_0 *a1, void *a2)
{
    struct s_141fcc460_32 *v1;
    v256_t v2;

    v1 = (struct s_141fcc460_32 *)a1->f0xf8_64;
    if (v1 == NULL) {
        v1 = (struct s_141fcc460_32 *)sub_144f97130(48);
        if (v1 != NULL) {
            *(uint64_u *)v1 = 0;
            *(uint64_u *)((void *)v1 + 8) = 0x3f80000000000000;
            *(uint128_t *)((void *)v1 + 16) = 0;
            v1->f0x20_32 = 0x3f800000;
        }
        a1->f0xf8_64 = (uint64_t)v1;
    }
    v2 = *(v256_u *)a2;
    *(v256_u *)((void *)v1 + 16) = *(v256_u *)(a2 + 16);
    *(v256_u *)v1 = v2;
    return;
}
