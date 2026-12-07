#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_14524c040.h"
#include "americas/src/sub_story/game/scene/scene_1400716e0.h"
#include "americas/src/sub_story/game/scene/scene_1400fd6e0.h"
#include "americas/src/sub_story/game/task/ai_1403db0b0.h"
#include "americas/src/sub_story/game/scene/scene_144eda0b0.h"

struct s_14524c040_16 *sub_14524c040(struct s_1400fd6e0_0 *a1)
{
    struct s_14524c040_16 *v1;

    v1 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
    if (v1->f0x1430_8 == 0) {
        return sub_1403db0b0(a1);
    }
    return v1;
}
