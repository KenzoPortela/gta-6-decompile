#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_1404e2f70.h"
#include "americas/src/sub_story/game/streaming/streaming_140005970.h"
#include "americas/src/sub_story/game/stats/stats_14003abe0.h"
#include "americas/src/sub_story/game/network/network_1404e3010.h"
#include "americas/src/sub_story/game/network/network_1404e3040.h"
#include "americas/src/sub_story/game/stats/MapUnit.h"
#include "americas/src/sub_story/game/network/network_1457d1ec0.h"

int8_t sub_1404e2f70(void *a1, uint64_t a2)
{
    uint32_t v1;
    uint64_t v2;
    uint8_t local_50[41];

    sub_1404e3010(local_50);
    sub_1404e3000(local_50);
    sub_1404e33d0(local_50, 0, 0);
    v1 = *(uint32_u *)&local_50[24];
    if (((uint8_t (*)(FD_ANYARGS))VCALL(a1, 6))(a1, local_50, a2)   != 0) {
        v2 = sub_140005970((__clobbered_rcx & 0xffffffffffffff00) | *(uint8_t *)&local_50[40]);
        if ((uint8_t)v2 == 0) {
            return *(uint32_u *)&local_50[24] > v1;
        }
    }
    sub_1457d1ec0(&g_146cb4b88, 2, 160, 0x8d2705e2);
    return 0;
}

uint64_t sub_1404e3000(struct s_1404e3040_0 *a1)
{
    return sub_1404e3040(a1, 0, 0, 1);
}
