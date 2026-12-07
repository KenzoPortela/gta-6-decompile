#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_141ab1ff0.h"
#include "americas/src/sub_story/game/network/network_145373ee0.h"
#include "americas/src/sub_story/game/network/network_1457d1ec0.h"

int8_t sub_141ab1ff0(int32_t a1, void *a2)
{
    int32_t v1;

    *(uint8_t *)a2 = 0;
    v1 = (uint32_t)sub_141ab2050((uint32_t)a1);
    if (__builtin_expect(!!(v1 < 0), 0)) {
        sub_1457d1ec0(&g_146adae10, 1, 185, 0x935f991);
    } else {
        sub_145373ee0(a2, "Pr0x%08x", (uint32_t)a1);
    }
    return v1 > -1;
}

int32_t sub_141ab2050(int32_t a1)
{
    if (__builtin_expect(!!(a1 > 1417422312), 0)) {
        if (__builtin_expect(!!(a1 == 1417422313), 1)) {
            return 1;
        }
        if (a1 == 2081333381) {
            return 2;
        }
        if (a1 == 1768512246) {
            return 5;
        }
    } else if (a1 > 556977599) {
        if (a1 == 556977600) {
            return 4;
        }
        if (a1 == 1336461511) {
            return 6;
        }
    } else {
        if (a1 == -1752744657) {
            return 0;
        }
        if (a1 == -1995431856) {
            return 3;
        }
    }
    return 0xffffffff;
}
