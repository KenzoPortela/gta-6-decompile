#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1429d5de0.h"
#include "americas/src/sub_story/game/animation/animation_1408a7790.h"
#include "americas/src/sub_story/game/network/network_1417caca0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_1429d5de0(void)
{
    uint16_t v1, v4;
    void *v2, *v5;
    uint64_t v3;

    v1 = *(uint16_u *)&g_149df7860;
    v2 = *(ptr_u *)&g_149df7858;
    if (v1 != 0) {
        v3 = 0;
        v4 = v1;
        do {
            v5 = *(ptr_u *)(v2 + (v3 << 3));
            if (v5 != NULL) {
                VCALL(v5, 0)(v5, 1);
                v4 = *(uint16_u *)&g_149df7860;
                v2 = *(ptr_u *)&g_149df7858;
            }
            v3 = v3 + 1;
        } while (v3 < v4);
    }
    if (v2 != NULL) {
        sub_144d9c130(v2);
    }
    *(uint64_u *)&g_149df7858 = 0;
    *(uint16_u *)&g_149df7860 = 0;
    *(uint16_u *)&g_149df7868 = 0;
    return;
}
