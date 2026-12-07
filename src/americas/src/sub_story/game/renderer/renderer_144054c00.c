#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_144054c00.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct s_144054c00_16 *sub_144054c00(void)
{
    struct s_144054c00_16 *v1;

    v1 = (struct s_144054c00_16 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(160, 4);
    if (v1 != NULL) {
        *(uint128_u *)((void *)v1 + 12) = 0;
        *(uint128_u *)v1 = 0;
        v1->f0x98_16 = 0xffff;
        v1->f0x9a_8 = 255;
        v1->f0x9c_32 = 0xffffffff;
    }
    return v1;
}
