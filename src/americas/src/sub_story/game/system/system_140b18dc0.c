#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_140b18dc0.h"

void sub_140b18dc0(void)
{
    uint32_t v1;

    v1 = *(uint32_u *)&g_1471bfef8;
    if (v1 != 0) {
        if ((uint32_t)XMemMapPhysicalPagesScatter(&g_1471bff00, v1, 0)   == 0) {
            __trap("bp");
        }
        *(uint32_u *)&g_1471bfef8 = 0;
    }
    return;
}
