#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_145b7d290.h"
#include "americas/src/sub_story/game/weapons/weapons_141d903e0.h"
#include "americas/src/sub_story/game/peds/peds_144488850.h"
#include "americas/src/sub_story/game/system/system_144488990.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

int32_t sub_145b7d290(void)
{
    sub_141d903e0();
    atexit(sub_144488850);
    *(ptr_u *)&g_149df8f20 = (void *)&g_146623120;
    *(uint8_t *)&g_149df8f28 = 8;
    *(uint32_u *)&g_149df8f2a = 0;
    *(uint16_u *)&g_149df8f2e = 0xffff;
    *(uint64_u *)&g_149df8f30 = 0;
    return atexit(sub_144488990);
}
