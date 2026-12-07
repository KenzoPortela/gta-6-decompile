#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1420ab710.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct s_1420ab710_16 *sub_1420ab710(void)
{
    struct s_1420ab710_16 *v1;

    v1 = (struct s_1420ab710_16 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(48, 4);
    if (v1 != NULL) {
        v1->f0x28_64 = 0;
        *(uint128_u *)((void *)v1 + 20) = 0;
    }
    return v1;
}
