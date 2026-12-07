#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_142377990.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"

int8_t sub_142377990(void)
{
    uint32_t v1;
    uint8_t v2;

    v1 = *(uint32_u *)&g_14abbef40;
    v2 = 1;
    if (__builtin_expect(!!((*(uint32_u *)&g_147526354 == 0 || v1 < *(uint32_u *)&g_1475263d0) && (*(uint32_u *)&g_1475263d8 == 0 || v1 < *(uint32_u *)&g_147526454) && (*(uint32_u *)&g_14752645c == 0 || v1 < *(uint32_u *)&g_1475264d8)), 1)) {
        v2 = (v1 >= *(uint32_u *)&g_14752655c) & (*(uint32_u *)&g_1475264e0 != 0);
    }
    return v2;
}
