#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_142a81e30.h"
#include "americas/src/sub_story/game/task/ai_14050c330.h"
#include "americas/src/sub_story/game/frontend/frontend_140590d30.h"
#include "americas/src/sub_story/game/control/control_1405910f0.h"
#include "americas/src/sub_story/game/control/control_140591110.h"
#include "americas/src/sub_story/game/peds/peds_1427d2840.h"

void sub_142a81e30(uint64_t a1, struct s_140591110_0 *a2)
{
    uint8_t local_28[17];

    ((struct class_146315380 *)((struct class_146315380 *)local_28))->ctor(a2);
    *(ptr_u *)local_28 = (void *)&g_146316de0;
    *(uint8_t *)&local_28[16] = 0;
    sub_140591110(a2, ((uint64_t)(local_28)));
    return;
}
