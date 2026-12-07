#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14202cde0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct s_14202cde0_16 *sub_14202cde0(void)
{
    struct s_14202cde0_16 *v1;

    v1 = (struct s_14202cde0_16 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(48, 8);
    if (v1 != NULL) {
        v1->f0x10_32 = 0;
        *(uint128_u *)v1 = 0;
        v1->f0x20_32 = 0xffffffff;
        v1->f0x29_8 = 0;
    }
    return v1;
}
