#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1444bb570.h"
#include "americas/src/sub_story/game/stats/stats_140d95330.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_1444bb570(void)
{
    struct s_140d95680_0 *v1;
    uint32_t v2;
    uint64_t v3;

    v1 = *(ptr_u *)&g_149e24940;
    v2 = *(uint32_u *)&g_149e2493c;
    if (v2 != 0) {
        v3 = ((uint64_t)v2 << 4) + ((uint64_t)v2 << 5);
        do {
            sub_140d95680(v1);
            v1 = (void *)v1 + 48;
            v3 = v3 - 48;
        } while (v3 != 0);
        v1 = *(ptr_u *)&g_149e24940;
    }
    *(uint32_u *)&g_149e2493c = 0;
    if (v1 != NULL) {
        sub_144d9c130(v1);
    }
    *(uint32_u *)&g_149e24938 = 0;
    *(uint64_u *)&g_149e24940 = 0;
    return;
}
