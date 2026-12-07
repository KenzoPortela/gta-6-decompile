#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_145b62590.h"
#include "americas/src/sub_story/game/network/network_1402669c0.h"
#include "americas/src/sub_story/game/network/network_145268620.h"

int8_t sub_145b62590(uint8_t a1, void *a2)
{
    uint32_t v1;
    uint8_t v2;
    uint64_t v3;

    *(uint32_u *)a2 = 0xffffffff;
    if (a1 != 255) {
        v1 = (int8_t)a1;
        if (a1 > 3) {
            ((uint64_t (*)(FD_ANYARGS))sub_1402675a0)(&g_146cb4b08, 1, __noarg, 124, 0x1691f68d, 2, v1);
            v2 = 0;
        } else {
            *(uint32_u *)a2 = v1;
            v2 = 1;
        }
    } else {
        v3 = sub_145268620();
        *(uint32_u *)a2 = v3;
        v2 = (uint32_t)v3 < 4;
    }
    return v2;
}
