#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_144c1d6d0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/stats/stats_140333c90.h"
#include "americas/src/sub_story/game/renderer/renderer_141dcc620.h"
#include "americas/src/sub_story/game/script/script_144c1d620.h"
#include "americas/src/sub_story/game/task/ai_1452247f0.h"

void sub_144c1d6d0(struct s_145224ba0_1 *a1)
{
    void *v1;
    struct s_144c1d6d0_32 *v2;

    if ((uint8_t)sub_140333d10() != 0) {
        v1 = *(ptr_u *)&g_14aae3818;
        if (v1 != NULL) {
            v2 = *(ptr_u *)v1;
            sub_145224ba0((void *)v2 + 0x28160, a1, 1);
            v2->f0x281a0_32 = 0xbf800000;
        }
    }
    return;
}
