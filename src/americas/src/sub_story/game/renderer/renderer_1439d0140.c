#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1439d0140.h"
#include "americas/src/sub_story/game/network/network_141226960.h"

uint128_t sub_1439d0140(uint128_t a1, struct s_1439d0140_1 *a2)
{
    if (a2 != NULL) {
        *(uint64_u *)a2 = 0;
        *(uint64_u *)((void *)a2 + 8) = 0x3f80000000000000;
        a2->f0x10_64 = 0x3e80000000000000;
        a2->f0x18_32 = 0xbf800000;
        a2->f0x1c_8 = 0;
        *(uint128_u *)((void *)a2 + 32) = 0;
        a1 = 0;
    }
    return a1;
}
