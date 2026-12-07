#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_145df2e30.h"
#include "americas/src/sub_story/game/network/network_1402669c0.h"
#include "americas/src/sub_story/game/network/network_141a4f610.h"
#include "americas/src/sub_story/game/network/PRES1.h"
#include "americas/src/sub_story/game/network/network_1457d1ec0.h"

int8_t sub_145df2e30(uint32_t a1, void *a2)
{
    uint32_t v1;
    uint64_t v2, v3;

    *(uint8_t *)a2 = 0;
    *(uint16_u *)&g_149a4c4da = 0;
    v1 = *(uint32_u *)&g_149a4aafc;
    if (v1 <= a1) {
        sub_1457d1ec0(&g_146cb4b08, 1, 1134, 0xdc22cd19);
    } else {
        v2 = a1;
        v3 = (v2 << 7) + (v2 << 1);
        sub_141a4f610(a2, (void *)&g_149a4ab00 + v3, 128);
        *(uint16_u *)&g_149a4c4da = *(uint16_u *)(g_149a4ab80 + v3);
    }
    return v1 > a1;
}
