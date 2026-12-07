#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_140511a10.h"
#include "americas/src/sub_story/game/peds/peds_140f56c20.h"

int8_t sub_140511a10(void)
{
    sub_140511a20();
    return 1;
}

void sub_140511a20(void)
{
    sub_140f56c20();
    *(uint32_u *)&g_14927f8a0 = 0;
    return;
}
