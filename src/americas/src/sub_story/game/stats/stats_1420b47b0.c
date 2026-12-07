#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_1420b47b0.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/task/ai_1403e4590.h"
#include "americas/src/sub_story/game/task/ai_140d47ec0.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/task/ai_145311e80.h"

void *sub_1420b47b0(struct s_1420b47b0_0 *a1)
{
    void *v1;

    sub_140004b40(&g_1499fd148);
    if ((uint8_t)sub_145311e80((void *)a1 + 4752) == 0) {
        v1 = NULL;
    } else {
        v1 = (void *)sub_140d4def0(a1->f0x12b8_32);
    }
    sub_144d9dab0(&g_1499fd148);
    return v1;
}
