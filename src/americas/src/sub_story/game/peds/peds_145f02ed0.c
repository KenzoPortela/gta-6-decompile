#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_145f02ed0.h"
#include "americas/src/sub_story/game/control/control_1409f4950.h"

void sub_145f02ed0(void)
{
    *(uint8_t *)&g_1499aa0cc = *(uint8_t *)&g_1499aa0cc | 0x46;
    *(uint64_u *)&g_1499aa0d8 = *(uint64_u *)&g_1499aa0d8 | 0x20008000211846;
    return;
}
