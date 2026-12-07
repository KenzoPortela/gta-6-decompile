#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1437cb780.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/script/script_140c2a090.h"

int8_t sub_1437cb780(void)
{
    return sub_1437cb790();
}

int8_t sub_1437cb790(void)
{
    if (*(uint32_u *)&g_148fe31bc >= *(uint32_u *)&g_14abbef40) {
        return 0;
    }
    return *(uint32_u *)(*(uint64_u *)&g_148fe31a0 + 16) != 0;
}
