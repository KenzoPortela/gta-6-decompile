#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1441e45a0.h"
#include "americas/src/sub_story/game/network/network_1402669c0.h"

int8_t sub_1441e45a0(void)
{
    uint64_t v1;

    v1 = ((fn_t)*(uint64_u *)&g_146793ca0)();
    if ((int32_t)v1 < 10040) {
        if ((int32_t)v1 > 10034) {
            if ((uint32_t)v1 == 0x2733) {
                return 6;
            }
            if ((uint32_t)v1 == 0x2734) {
                return 7;
            }
        } else {
            if ((uint32_t)v1 == 0) {
                return 0;
            }
            if ((uint32_t)v1 == 0x2726) {
                return 10;
            }
        }
    } else if ((int32_t)v1 < 10054) {
        if ((uint32_t)v1 == 0x2738) {
            return 3;
        }
        if ((uint32_t)v1 == 0x2742) {
            return 1;
        }
    } else {
        if ((uint32_t)v1 == 0x2746) {
            return 5;
        }
        if ((uint32_t)v1 == 0x2747) {
            return 2;
        }
        if ((uint32_t)v1 == 0x2751) {
            return 4;
        }
    }
    ((uint64_t (*)(FD_ANYARGS))sub_1402675a0)(&g_146cb48a0, 4, __noarg, 82, 0x60a04e54, 2, (uint32_t)v1);
    return 12;
}
