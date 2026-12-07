#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_140bbbfe0.h"
#include "americas/src/sub_story/game/network/network_14003ba20.h"
#include "americas/src/sub_story/game/streaming/streaming_140388080.h"
#include "americas/src/sub_story/game/stats/stats_142205bd0.h"
#include "americas/src/sub_story/game/text/text_145268610.h"
#include "americas/src/sub_story/game/network/network_1457d1ec0.h"

void sub_140bbbfe0(void)
{
    struct s_140bbc000_0 *v1;

    v1 = *(ptr_u *)&g_147134ed0;
    if (v1 != NULL) {
        sub_140bbc000(v1); return;
    }
    return;
}

void sub_140bbc000(struct s_140bbc000_0 *a1)
{
    uint32_t v1;
    uint64_t v2, v3, v4, v6;
    uint8_t v5;

    if (a1->f0x8_16 == 0) {
        return;
    }
    if ((uint32_t)sub_145268610() > 3) {
        sub_14220a2d0(a1); return;
    }
    v1 = *(uint32_u *)&g_14a943788;
    v2 = 48;
    v3 = 0;
    do {
        v4 = a1->f0x0_64 + v2;
        v5 = *(uint8_t *)(v4 - 48);
        if ((uint8_t)sub_14220a4f0(v5, *(uint32_u *)(v4 - 12), v1) == 0 || v5 > 3) goto continue_b9;
        switch ((uint64_t)v5) {
        case 0:
            sub_1457d1ec0(&g_1468432c0, 4, 234, 0x6ee38aa4);
            break;
        case 1:
            sub_14220a400(v4 - 47, *(uint32_u *)(v4 - 8));
            break;
        case 2:
            sub_14220a390(v4 - 47, *(uint32_u *)(v4 - 8));
            break;
        case 3:
            v6 = *(uint64_u *)v4;
            sub_14220a450(v4 - 47, *(int8_t *)(v4 + 15) < 0 ? v4 : (v6 == 0 ? (uint64_t)&g_14678d1bb : v6));
            break;
        default:
            __unreachable();
        }
    continue_b9:
        v3 = v3 + 1;
        v2 = v2 + 64;
    } while (v3 < a1->f0x8_16);
    sub_14220a510(a1, v1); return;
}
