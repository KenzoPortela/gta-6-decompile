#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_145a82400.h"
#include "americas/src/sub_story/game/peds/peds_140229980.h"
#include "americas/src/sub_story/game/renderer/renderer_1439f4620.h"

void sub_145a82400(void)
{
    sub_145a82410(); return;
}

void sub_145a82410(void)
{
    uint32_t v1;
    uint64_t v2, v3;

    v1 = *(uint32_u *)&g_149162d28;
    if (v1 != 0) {
        v2 = (uint64_t)v1 << 2;
        v3 = 0;
        for (;;) {
            sub_1439fa0a0(*(uint32_u *)(g_149162d2c + v3));
            v3 = v3 + 4;
            if (v2 == v3) break;
        }
    }
    *(uint32_u *)&g_149162d28 = 0;
    return;
}
