#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_143b79020.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_143b79020(uint64_t a1, struct s_143b79020_1 *a2)
{
    uint64_t v1;
    void *v2, *v3;

    if (a2->f0x22_16 != 0) {
        v1 = a2->f0x18_64;
        if (v1 != 0) {
            sub_144d9c130(v1);
        }
    }
    v2 = (void *)a2->f0x8_64;
    if (v2 != NULL) {
        VCALL(v2, 0)(v2, 1);
    }
    a2->f0x8_64 = 0;
    v3 = (void *)a2->f0x0_64;
    if (v3 != NULL) {
        VCALL(v3, 0)(v3, 1);
    }
    a2->f0x0_64 = 0;
    return;
}
