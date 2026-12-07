#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_1459607c0.h"
#include "americas/src/sub_story/game/network/network_1404e3040.h"
#include "americas/src/sub_story/game/stats/MapUnit.h"
#include "americas/src/sub_story/game/stats/CurrQty.h"

int32_t sub_1459607c0(struct s_1404e3460_0 *a1, void *a2, void *a3, int32_t a4)
{
    uint64_t v1, v2;

    v1 = sub_1404e4b00(a1, a2);
    if ((uint8_t)v1 != 0) {
        if (a4 >= 1) {
            v2 = 1;
            for (;;) {
                v1 = ((int8_t (*)(FD_ANYARGS))sub_1404e39d0)(a1, 0, *(uint32_u *)(a3 + (v2 << 2) - 4));
                if (((uint8_t)v1 & (v2 < (uint32_t)a4)) != 0) {
                    v2 = v2 + 1;
                } else {
                    break;
                }
            }
        }
    }
    if ((uint8_t)v1 == 0) {
        return 0;
    }
    return sub_1404e3460(a1);
}
