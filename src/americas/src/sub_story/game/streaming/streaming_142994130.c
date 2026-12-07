#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_142994130.h"
#include "americas/src/sub_story/game/task/ai_14005bce0.h"
#include "americas/src/sub_story/game/scene/scene_1410a0170.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct s_142994130_16 *sub_142994130(void)
{
    struct s_142994130_16 *v1;

    v1 = (struct s_142994130_16 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(64, 16);
    if (v1 != NULL) {
        sub_1410a0170(v1);
        v1->f0x30_64 = 0;
    }
    return v1;
}
