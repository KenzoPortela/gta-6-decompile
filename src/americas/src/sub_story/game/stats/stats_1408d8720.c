#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_1408d8720.h"
#include "americas/src/sub_story/game/stats/stats_1408d8770.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_1408d8720(struct s_1408d8720_0 *a1)
{
    uint64_t v1, v2;

    sub_1408d8770(a1);
    if (a1->f0x2a_16 != 0) {
        v1 = a1->f0x20_64;
        if (v1 != 0) {
            sub_144d9c130(v1);
        }
    }
    if (a1->f0x1a_16 != 0) {
        v2 = a1->f0x10_64;
        if (v2 != 0) {
            sub_144d9c130(v2); return;
        }
    }
    return;
}
