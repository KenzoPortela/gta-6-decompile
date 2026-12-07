#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_1404e1940.h"
#include "americas/src/sub_story/game/stats/stats_1404e19c0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_145088850.h"

void sub_1404e1940(int32_t a1, struct s_1404e1970_0 *a2)
{
    uint64_t v1;

    if (a1 != 0) {
        v1 = (int64_t)a1 * 112;
        do {
            sub_1404e1970(a2);
            a2 = (void *)a2 + 112;
            v1 = v1 - 112;
        } while (v1 != 0);
    }
    return;
}

void sub_1404e1970(struct s_1404e1970_0 *a1)
{
    uint64_t v1;

    if ((uint8_t)sub_1450903f0(a1->f0x5c_32) != 0) {
        sub_1404e19c0(a1);
        a1->f0x5c_32 = 0;
        v1 = a1->f0x60_64;
        if (v1 != 0) {
            sub_144d9c130(v1);
        }
        a1->f0x60_64 = 0;
        a1->f0x58_32 = 0;
    }
    return;
}
