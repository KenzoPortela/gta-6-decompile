#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_140324530.h"

void *sub_140324530(void)
{
    void *v1;

    v1 = *(ptr_u *)&g_1471bf968;
    if (v1 == NULL) {
        *(uint64_u *)&g_1471bf960 = 0;
        *(uint128_u *)&g_1471bf950 = 0;
        *(ptr_u *)&g_1471bf968 = (void *)&g_1471bf950;
        return (void *)&g_1471bf950;
    }
    return v1;
}
