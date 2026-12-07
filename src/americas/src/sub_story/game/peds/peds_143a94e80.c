#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_143a94e80.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/stats/stats_145968e50.h"

void sub_143a94e80(uint64_t a1, struct s_143a94e80_1 *a2)
{
    uint64_t v1, v2, v3, v4;

    sub_145968e50((void *)a2 + 768);
    sub_145968e50((void *)a2 + 632);
    if (a2->f0x18a_16 != 0) {
        v1 = a2->f0x180_64;
        if (v1 != 0) {
            sub_144d9c130(v1);
        }
    }
    if (a2->f0x17a_16 != 0) {
        v2 = a2->f0x170_64;
        if (v2 != 0) {
            sub_144d9c130(v2);
        }
    }
    if (a2->f0x16a_16 != 0) {
        v3 = a2->f0x160_64;
        if (v3 != 0) {
            sub_144d9c130(v3);
        }
    }
    if (a2->f0x15a_16 != 0) {
        v4 = a2->f0x150_64;
        if (v4 != 0) {
            sub_144d9c130(v4); return;
        }
    }
    return;
}
