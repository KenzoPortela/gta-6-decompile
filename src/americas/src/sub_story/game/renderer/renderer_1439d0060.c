#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1439d0060.h"
#include "americas/src/sub_story/game/renderer/renderer_140030e90.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct s_1439d0060_16 *sub_1439d0060(void)
{
    struct s_1439d0060_16 *v1;

    v1 = (struct s_1439d0060_16 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(48, 8);
    if (v1 != NULL) {
        *(uint64_u *)v1 = 0xbf800000bf800000;
        *(uint64_u *)((void *)v1 + 8) = 0;
        v1->f0x10_64 = 0x3f8000003f800000;
        v1->f0x18_8 = 0;
        *(uint128_u *)((void *)v1 + 32) = 0;
    }
    return v1;
}
