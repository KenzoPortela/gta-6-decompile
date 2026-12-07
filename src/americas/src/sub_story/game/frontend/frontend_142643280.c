#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_142643280.h"
#include "americas/src/sub_story/game/task/ai_1405780c0.h"
#include "americas/src/sub_story/game/stats/stats_14220ca30.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1428552d0.h"
#include "americas/src/sub_story/game/script/script_143102ac0.h"
#include "americas/src/sub_story/game/camera/camera_143b66fe0.h"
#include "americas/src/sub_story/game/camera/camera_143b6a930.h"
#include "americas/src/sub_story/game/frontend/frontend_145da2a40.h"
#include "americas/src/sub_story/game/frontend/frontend_145ebd4d0.h"

int8_t class_146205050__vf3(void)
{
    uint8_t local_3[3];

    if (*(uint64_u *)&g_14a9ec8e8 != 0) {
        sub_145ebd4d0(1);
        sub_14285b2b0();
    }
    sub_143108cb0(0);
    ((void (*)(FD_ANYARGS))sub_143b6b9b0)(0);
    *(uint16_u *)local_3 = 257;
    *(uint8_t *)&local_3[2] = 1;
    sub_14220cb70(local_3);
    sub_143b68f40(1);
    sub_145da2a40(0);
    return 2;
}
