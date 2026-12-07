#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145ee0510.h"
#include "americas/src/sub_story/game/peds/peds_140e28840.h"

uint64_t sub_145ee0510(void)
{
    *(uint64_u *)&g_148efa000 = 127;
    *(uint64_u *)&g_148ef9ff8 = 0xffffffff00000000;
    *(uint32_u *)&g_148efa008 = 0;
    *(uint32_u *)&g_148efa014 = 1000;
    return 0xffffffff00000000;
}
