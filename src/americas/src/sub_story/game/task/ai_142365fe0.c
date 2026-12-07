#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_142365fe0.h"
#include "americas/src/sub_story/game/control/control_141a1d0a0.h"

int8_t sub_142365fe0(struct s_142365fe0_0 *a1, struct s_142365fe0_1 *a2)
{
    if (a2->f0x10_32 != a1->f0x10_32) {
        return 0;
    }
    return a2->f0xa0_32 == a1->f0xa0_32;
}
