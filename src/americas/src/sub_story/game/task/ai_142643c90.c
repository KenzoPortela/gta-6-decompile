#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_142643c90.h"
#include "americas/src/sub_story/game/renderer/renderer_140cf2a00.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct s_142643c90_16 *sub_142643c90(void)
{
    struct s_142643c90_16 *v1;

    v1 = (struct s_142643c90_16 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(96, 8);
    if (v1 != NULL) {
        v1->f0x50_64 = 0;
        v1->f0x58_32 = 0;
    }
    return v1;
}
