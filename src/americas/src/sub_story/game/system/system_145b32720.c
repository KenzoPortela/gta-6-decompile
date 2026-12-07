#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_145b32720.h"
#include "americas/src/sub_story/game/peds/peds_141653980.h"
#include "americas/src/sub_story/game/network/PRES1.h"
#include "americas/src/sub_story/game/system/system_145b32780.h"

void sub_145b32720(void)
{
    uint64_t v1;
    void *v2;

    v1 = *(uint64_u *)&g_146cb4900;
    *(uint8_t *)&g_149a62040 = 1;
    if (v1 != -1) {
        sub_141653980();
        sub_145b32780(*(uint64_u *)&g_146cb4900);
        *(uint64_u *)&g_146cb4900 = 0xffffffffffffffff;
    }
    v2 = *(ptr_u *)&g_149a62038;
    *(uint8_t *)&g_149a62040 = 0;
    if (v2 != NULL) {
        CloseHandle(v2);
        *(uint64_u *)&g_149a62038 = 0;
    }
    return;
}
