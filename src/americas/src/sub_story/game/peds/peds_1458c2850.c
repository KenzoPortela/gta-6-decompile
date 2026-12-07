#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1458c2850.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/text/text_140341fc0.h"
#include "americas/src/sub_story/game/control/control_140d25920.h"
#include "americas/src/sub_story/game/frontend/frontend_14354c7b0.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"

void sub_1458c2850(uint32_t a1)
{
    uint32_t v1;
    void *v2, *v3, *v7;
    uint64_t v4, v5, v6;

    sub_140004b40(&g_148967fd0);
    v1 = *(uint32_u *)&g_148967ff4;
    if (v1 != 0) {
        v2 = *(ptr_u *)&g_148967ff8;
        v3 = v2;
        v4 = (uint64_t)v1 << 2;
        for (;;) {
            if (*(uint32_u *)v3 == a1) {
                if ((((uint64_t)v3 - (uint64_t)v2) >> 33) & 1) break;
                sub_144d9dab0(&g_148967fd0); return;
            }
            v3 = v3 + 4;
            v5 = v4 - 4;
            if (v4 == 4) break;
            v4 = v5;
        }
    }
    if (v1 == *(uint32_u *)&g_148967ff0) {
        sub_140d25920(&g_148967ff0, (v1 > 1 ? v1 >> 1 : 1) + v1);
        v6 = *(uint32_u *)&g_148967ff4;
    } else {
        v6 = v1;
    }
    v7 = *(ptr_u *)&g_148967ff8;
    *(uint32_u *)&g_148967ff4 = v6 + 1;
    *(uint32_u *)(v7 + ((uint64_t)(uint32_t)v6 << 2)) = a1;
    sub_144d9dab0(&g_148967fd0); return;
}
