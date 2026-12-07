#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1411951d0.h"

int8_t sub_1411951d0(float a1, uint8_t a2, float a3, uint8_t a4)
{
    if (__builtin_expect(!!(((a4 ^ a2) & 2) != 0 || !(a1 > a3)), 1)) {
        return (a2 >> 1) & ((a4 & 2) == 0);
    }
    return 1;
}
