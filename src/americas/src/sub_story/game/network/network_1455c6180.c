#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1455c6180.h"

int8_t sub_1455c6180(void *a1, uint32_t a2)
{
    if (__builtin_expect(!!(a2 > 1055), 0)) {
        return 0;
    }
    return (*(uint32_u *)(a1 + ((uint64_t)(a2 >> 5) << 2) + 976) >> (a2 & 0x1f)) & 1;
}
