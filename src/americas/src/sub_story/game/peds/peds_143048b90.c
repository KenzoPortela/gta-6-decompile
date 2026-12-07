#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_143048b90.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/stats/stats_145965f40.h"

void sub_143048b90(uint64_t a1, struct s_143048b90_1 *a2)
{
    uint64_t v1, v2;

    sub_1459662f0((void *)a2 + 216);
    v1 = a2->f0xe0_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    a2->f0xe0_64 = 0;
    sub_1459662f0((void *)a2 + 200);
    v2 = a2->f0xd0_64;
    if (v2 != 0) {
        sub_144d9c130(v2);
    }
    a2->f0xd0_64 = 0;
    return;
}
