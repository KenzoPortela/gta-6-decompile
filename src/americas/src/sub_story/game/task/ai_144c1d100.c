#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_144c1d100.h"
#include "americas/src/sub_story/game/stats/stats_140333c90.h"
#include "americas/src/sub_story/game/renderer/renderer_141dcc620.h"
#include "americas/src/sub_story/game/task/ai_143242820.h"

void sub_144c1d100(void *a1, uint32_t a2)
{
    uint32_t v1;
    struct s_143245860_0 *v2;

    if ((uint8_t)sub_140333d10() == 0) {
        v1 = 0;
    } else {
        v2 = *(ptr_u *)&g_14aae3818;
        if (v2 == NULL) {
            v1 = 0;
        } else {
            sub_143245860(v2, a2);
            v1 = a2;
        }
    }
    *(uint32_u *)a1 = v1;
    return;
}
