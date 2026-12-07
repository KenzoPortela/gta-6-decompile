#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_144767d40.h"
#include "americas/src/sub_story/game/task/ai_14005c700.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct s_144767d40_16 *sub_144767d40(void)
{
    struct s_144767d40_16 *v1;

    v1 = (struct s_144767d40_16 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(24, 8);
    if (v1 != NULL) {
        v1->f0x10_16 = 0;
        *(uint128_u *)v1 = 0;
    }
    return v1;
}
