#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_144054b90.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct s_144054b90_16 *sub_144054b90(void)
{
    struct s_144054b90_16 *v1;

    v1 = (struct s_144054b90_16 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(40, 8);
    if (v1 != NULL) {
        v1->f0x10_64 = 0;
        v1->f0x18_32 = 0;
    }
    return v1;
}
