#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_142cb9c10.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/renderer/renderer_141483450.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct s_142cb9c10_16 *sub_142cb9c10(void)
{
    struct s_142cb9c10_16 *v1;

    v1 = (struct s_142cb9c10_16 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(144, 8);
    if (v1 != NULL) {
        v1->f0x0_64 = 0;
        v1->f0x8_32 = 0;
        sub_141483450((void *)v1 + 16);
    }
    return v1;
}
