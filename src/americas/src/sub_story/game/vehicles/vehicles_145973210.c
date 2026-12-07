#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145973210.h"
#include "americas/src/sub_story/game/stats/stats_14003afa0.h"
#include "americas/src/sub_story/game/control/control_14006f500.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1417abae0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1450cc300.h"

uint64_t sub_145973210(void)
{
    return sub_145973220();
}

uint64_t sub_145973220(void)
{
    struct s_145973220_32 *v1;

    v1 = *(ptr_u *)&g_14abbeef0;
    return sub_145973250((int64_t)(int32_t)sub_1450cef40(v1->f0x8_64, v1->f0x10_32, 0x7ac1dc74, 1));
}

uint64_t sub_145973250(uint64_t a1)
{
    return sub_1417abae0(&g_147c17ca8, 32, a1, 8);
}
