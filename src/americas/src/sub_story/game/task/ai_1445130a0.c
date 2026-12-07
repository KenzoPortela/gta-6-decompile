#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1445130a0.h"
#include "americas/src/sub_story/game/task/ai_14014ca70.h"
#include "americas/src/sub_story/game/stats/stats_140470af0.h"
#include "americas/src/sub_story/game/script/script_1430fcef0.h"

void sub_1445130a0(uint32_t a1)
{
    struct s_140470b80_0 *v1;

    if ((int32_t)a1 >= 0) {
        if (*(uint16_u *)&g_14a951d10 > a1) {
            v1 = *(ptr_u *)(*(uint64_u *)&g_14a951d08 + ((uint64_t)a1 << 3));
            if (v1 != NULL) {
                sub_1430fcef0(v1); return;
            }
        }
    }
    return;
}
