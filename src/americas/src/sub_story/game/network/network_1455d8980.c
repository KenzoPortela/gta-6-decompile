#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1455d8980.h"

int32_t sub_1455d8980(uint32_t a1, uint8_t a2)
{
    if (__builtin_expect(!!(a1 == 1), 0)) {
        return a2 ^ 1;
    }
    if (a1 == 3) {
        return (uint32_t)a2 ^ 0x11;
    }
    if (a1 == 2) {
        return (uint32_t)a2 ^ 5;
    }
    return 13;
}
