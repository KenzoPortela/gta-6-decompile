#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1456b7d20.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/task/ai_14005c700.h"
#include "americas/src/sub_story/game/task/ai_1403b4de0.h"
#include "americas/src/sub_story/game/peds/peds_14165d6a0.h"

uint64_t sub_1456b7d20(struct s_1456b7d20_0 *a1)
{
    return sub_1456b7d40(a1->f0x1b0_32, a1->f0x1b8_64);
}

struct s_1456b7d40_16 *sub_1456b7d40(uint32_t a1, struct s_14165dd10_0 *a2)
{
    struct s_1456b7d40_16 *v1;

    v1 = (struct s_1456b7d40_16 *)sub_1403be750(a1, a2);
    if (v1 != NULL) {
        v1->f0x9_8 = v1->f0x9_8 | 8;
    }
    return v1;
}
