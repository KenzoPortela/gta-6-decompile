#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_145f2a970.h"

int8_t sub_145f2a970(uint32_t a1, void *a2, uint32_t a3)
{
    return *(uint32_u *)(a2 + ((uint64_t)(a1 - 1) << 2)) <= a3;
}
