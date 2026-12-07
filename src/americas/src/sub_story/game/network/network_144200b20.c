#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_144200b20.h"

uint64_t sub_144200b20(uint32_t a1, void *a2)
{
    if (a1 == 0) {
        return 0x80000000;
    }
    return *(uint32_u *)(*(uint64_u *)(a2 + ((uint64_t)(a1 - 1) << 3)) + 8);
}
