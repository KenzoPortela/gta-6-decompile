#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_144767db0.h"
#include "americas/src/sub_story/game/frontend/frontend_143e29270.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct s_144767db0_16 *sub_144767db0(void)
{
    struct s_144767db0_16 *v1;

    v1 = (struct s_144767db0_16 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(32, 8);
    if (v1 != NULL) {
        v1->f0x0_64 = 0xbf800000bf800000;
        v1->f0x8_32 = 0xbf800000;
        v1->f0x1c_32 = 0;
        *(uint128_u *)((void *)v1 + 12) = 0;
    }
    return v1;
}
