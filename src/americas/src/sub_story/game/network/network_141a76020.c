#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_141a76020.h"
#include "americas/src/sub_story/game/network/network_140269d30.h"
#include "americas/src/sub_story/game/network/network_141a4f610.h"
#include "americas/src/sub_story/game/system/system_14221f1a0.h"
#include "americas/src/sub_story/game/network/network_1457d1ec0.h"

uint64_t sub_141a76020(void *a1, void *a2, uint32_t a3)
{
    uint32_t v1;
    void *v2;
    uint64_t v3;

    if (a3 >= 64) {
        v1 = *(uint32_u *)&g_149853bb0;
        if (v1 == 0) {
            a2 = NULL;
            return (uint64_t)a2;
        }
        v2 = (void *)&g_1498513b0;
        v3 = v1;
        for (;;) {
            if ((uint32_t)sub_14221f200(v2 + 64, a1, 1) == 0) break;
            if (v3 == 1) {
                a2 = NULL;
                return (uint64_t)a2;
            }
            v2 = v2 + 320;
            v3 = v3 - 1;
        }
        sub_141a4f610(a2, v2, a3);
        return (uint64_t)a2;
    }
    sub_1457d1ec0(&g_146c69b08, 1, 698, 0xc5ef79d5);
    a2 = NULL;
    return (uint64_t)a2;
}
