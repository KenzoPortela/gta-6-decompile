#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1439d00f0.h"
#include "americas/src/sub_story/game/network/network_141226960.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct s_1439d00f0_16 *sub_1439d00f0(void)
{
    struct s_1439d00f0_16 *v1;

    v1 = (struct s_1439d00f0_16 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(48, 8);
    if (v1 != NULL) {
        *(uint64_u *)v1 = 0;
        *(uint64_u *)((void *)v1 + 8) = 0x3f80000000000000;
        v1->f0x10_64 = 0x3e80000000000000;
        v1->f0x18_32 = 0xbf800000;
        v1->f0x1c_8 = 0;
        *(uint128_u *)((void *)v1 + 32) = 0;
    }
    return v1;
}
