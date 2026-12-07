#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_144c1d520.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/stats/stats_140333c90.h"
#include "americas/src/sub_story/game/task/ai_1404b0330.h"
#include "americas/src/sub_story/game/renderer/renderer_141dcc620.h"
#include "americas/src/sub_story/game/task/ai_143242820.h"

void sub_144c1d520(uint8_t a1)
{
    struct s_143243af0_1 *v1;
    void *v2;

    v1 = (struct s_143243af0_1 *)sub_1404b0330(a1);
    if (v1 != NULL) {
        if ((uint8_t)sub_140333d10() != 0) {
            v2 = *(ptr_u *)&g_14aae3818;
            if (v2 != NULL) {
                sub_143243af0(*(uint64_u *)v2 + 0x27940, v1); return;
            }
        }
    }
    return;
}
