#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_144289e90.h"
#include "americas/src/sub_story/game/task/ai_14012d480.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct s_144289e90_16 *sub_144289e90(void)
{
    struct s_144289e90_16 *v1;

    v1 = (struct s_144289e90_16 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(40, 8);
    if (v1 != NULL) {
        v1->f0x10_32 = 0;
        *(uint128_u *)v1 = 0;
        v1->f0x1c_64 = 0x3f800000;
    }
    return v1;
}
