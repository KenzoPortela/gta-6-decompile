#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_142aab820.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"

int32_t sub_142aab820(uint32_t a1, uint32_t a2)
{
    uint32_t v1;

    v1 = *(uint32_u *)&g_14abbef40 - a2;
    return a1 >= v1 ? a1 - v1 : 0;
}
