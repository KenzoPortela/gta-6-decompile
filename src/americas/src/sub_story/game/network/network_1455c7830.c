#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1455c7830.h"

int8_t sub_1455c7830(uint8_t a1, uint32_t a2)
{
    if (__builtin_expect(!!(a2 != 0), 1)) {
        return 1;
    }
    return (a1 & 0x10) >> 4;
}
