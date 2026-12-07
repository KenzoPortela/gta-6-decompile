#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_140b23a20.h"
#include "americas/src/sub_story/game/system/system_140b23a50.h"

void *sub_140b23a20(uint8_t a1)
{
    sub_140b23a50();
    return a1 != 0 ? (void *)&g_149e45550 : (void *)&g_149e452d0;
}
