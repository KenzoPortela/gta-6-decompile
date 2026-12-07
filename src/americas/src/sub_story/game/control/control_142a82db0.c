#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_142a82db0.h"
#include "americas/src/sub_story/game/task/ai_14050c330.h"
#include "americas/src/sub_story/game/control/control_140591110.h"
#include "americas/src/sub_story/game/frontend/frontend_142a31a90.h"

void sub_142a82db0(struct s_140591110_0 *a1, uint8_t a2)
{
    struct s_140591110_0 *v1;
    uint8_t local_20[9];

    v1 = (struct s_140591110_0 *)sub_142a32210(a1);
    *(ptr_u *)local_20 = (void *)&g_146317180;
    *(uint8_t *)&local_20[8] = a2;
    sub_140591110(v1 != NULL ? (uint64_t)v1 : (uint64_t)a1, local_20);
    return;
}
