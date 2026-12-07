#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_144054a90.h"
#include "americas/src/sub_story/game/task/ai_14012d480.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct s_144054a90_16 *sub_144054a90(void)
{
    struct s_144054a90_16 *v1;

    v1 = (struct s_144054a90_16 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(28, 4);
    if (v1 != NULL) {
        v1->f0x14_64 = 0;
        *(uint128_u *)((void *)v1 + 4) = 0;
    }
    return v1;
}
