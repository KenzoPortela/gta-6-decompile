#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_14502fd80.h"

int8_t sub_14502fd80(void *a1, uint32_t a2, uint32_t a3)
{
    if (__builtin_expect(!!(!((*(uint32_u *)(a1 + ((uint64_t)(a2 >> 5) << 2) + 528) >> (a2 & 0x1f)) & 1)), 1)) {
        return 0;
    }
    if (__builtin_expect(!!(((uint8_t)*(uint32_u *)(a1 + 488) & 1) != 0), 0)) {
        return 1;
    }
    return (*(uint32_u *)(a1 + ((uint64_t)(a3 >> 5) << 2) + 488) >> (a3 & 0x1f)) & 1;
}
