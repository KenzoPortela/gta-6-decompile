#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_141de8c80.h"
#include "americas/src/sub_story/game/control/control_1406b0990.h"
#include "americas/src/sub_story/game/peds/peds_140ca4f10.h"

void sub_141de8c80(void)
{
    uint64_t v1, v2, v3;

    v1 = 0;
    do {
        *(uint32_u *)(g_149c4f178 + v1) = 0;
        v2 = v1 + (uint64_t)g_149c4f17c;
        *(uint16_u *)v2 = *(uint16_u *)v2 | 0x7ff;
        v3 = v1 + (uint64_t)g_149c4f17e;
        *(uint8_t *)v3 = (*(uint8_t *)v3 & 0xe0) | 0xf;
        *(uint64_u *)(g_149c4f180 + v1) = 8;
        *(uint64_u *)(g_149c4f1a8 + v1) = 32;
        *(uint64_u *)(g_149c4f2d8 + v1) = 0;
        *(uint64_u *)(g_149c4f2d8 + v1 + 8) = 0xffffffffffffffff;
        *(uint32_u *)(g_149c4f2e8 + v1) = 0;
        *(uint8_t *)(g_149c4f2ec + v1) = 0;
        v1 = v1 + 376;
    } while (v1 != 0x11a00);
    return;
}
