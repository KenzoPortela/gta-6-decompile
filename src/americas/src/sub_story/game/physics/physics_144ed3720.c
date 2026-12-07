#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_144ed3720.h"
#include "americas/src/sub_story/game/stats/stats_14044f900.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/physics/physics_144ed37c0.h"
#include "americas/src/sub_story/game/streaming/streaming_144ed3810.h"

void sub_144ed3720(struct s_144ed3720_0 *a1)
{
    uint64_t v1;
    struct s_144ed3720_32 *v2;

    a1->f0x1a_8 = a1->f0x1a_8 & 0xdf;
    v1 = a1->f0x50_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    *(uint128_u *)&a1->f0x50_64 = 0;
    for (;;) {
        v2 = (struct s_144ed3720_32 *)a1->f0x48_64;
        if (v2 == NULL) break;
        prefetch_nta(v2->f0x30_64);
        prefetch_nta(v2->f0x38_64);
        sub_144ed3780(v2);
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v2, 104);
    }
    return;
}

void sub_144ed3780(struct s_144ed3780_0 *a1)
{
    uint64_t v1;

    sub_144ed37c0(a1);
    sub_144ed3720(a1);
    if (a1->f0x5c_32 != 0) {
        v1 = a1->f0x50_64;
        if (v1 != 0) {
            sub_144d9c130(v1);
        }
    }
    sub_144ed3810(a1); return;
}
