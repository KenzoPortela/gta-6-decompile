#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_141d94490.h"
#include "americas/src/sub_story/game/network/network_1402669c0.h"
#include "americas/src/sub_story/game/network/network_140660ae0.h"
#include "americas/src/sub_story/game/network/network_145268620.h"

int8_t sub_141d94490(uint8_t a1, void *a2)
{
    uint64_t v1, v2;
    uint32_t v3, v4;

    if (a1 != 255) {
        v1 = a1;
        if (a1 == 253) {
            if (*(uint8_t *)a2 != 1 || *(uint8_t *)(a2 + 8) != 1) {
                return 0;
            }
            if (*(uint8_t *)(a2 + 16) != 0) {
                v2 = 24;
                return *(uint8_t *)(a2 + v2);
            }
            return 0;
        }
        if (a1 == 254) {
            if (*(uint8_t *)a2 != 0 || *(uint8_t *)(a2 + 8) != 0) {
                return 1;
            }
            if (*(uint8_t *)(a2 + 16) == 0) {
                v2 = 24;
                v1 = 1;
                return *(uint8_t *)(a2 + v2);
            }
            return 1;
        }
        v3 = (int8_t)a1;
        if (a1 >= 4) {
            ((uint64_t (*)(FD_ANYARGS))sub_1402675a0)(&g_146c31b78, 1, __noarg, 837, 0x1691f68d, 2, v3);
            return 0;
        }
        v4 = v3;
    } else {
        v1 = sub_145268620();
        if ((uint32_t)v1 > 3) {
            return 0;
        }
        v4 = v1;
    }
    v2 = v4 << 3;
    return *(uint8_t *)(a2 + v2);
}
