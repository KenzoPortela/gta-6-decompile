#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_145df2b30.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/streaming/streaming_1400065c0.h"
#include "americas/src/sub_story/game/streaming/streaming_141c99500.h"
#include "americas/src/sub_story/game/stats/stats_1422041f0.h"
#include "americas/src/sub_story/game/stats/stats_142205bd0.h"
#include "americas/src/sub_story/game/network/network_1441ce210.h"
#include "americas/src/sub_story/game/network/network_1441d5070.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"

void sub_145df2b30(void)
{
    uint64_t v1, v2, v4, v5, v10, v12, v13;
    struct s_145df2b30_33 *v3;
    void *v6, *v7, *v8, *v9, *v14, *v15;
    struct s_145df2b30_32 *v11;

    v1 = sub_141c99500();
    sub_140004b40(&g_149a3cc40);
    if ((uint8_t)v1 == 0) {
        v2 = atomic_cas64((uint64_t)&g_1471349c0, 0, (uint64_t)&g_149a3cc70);
        if (-v2 != 0) {
            sub_144d9dab0(&g_149a3cc40); return;
        }
        v3 = *(ptr_u *)&g_149a3cc78;
        if (v3 != NULL) {
            v3->f0x10_64 = (uint64_t)&g_1471349a0;
            v4 = *(uint64_u *)&g_149a3cc78;
            *(ptr_u *)&g_149a3cc78 = (void *)&g_1471349a0;
            v5 = *(uint64_u *)&g_149a3cc70;
            *(uint64_u *)&g_1471349b8 = v4;
            if (v5 != 0) {
                v6 = (void *)&g_149a3cc80;
                *(uint64_u *)v6 = *(uint64_u *)v6 + 1;
                sub_144d9dab0(&g_149a3cc40); return;
            }
            v7 = (void *)&g_149a3cc70;
            v6 = (void *)&g_149a3cc80;
            *(ptr_u *)v7 = (void *)&g_1471349a0;
            *(uint64_u *)v6 = *(uint64_u *)v6 + 1;
            sub_144d9dab0(&g_149a3cc40); return;
        }
        v8 = (void *)&g_149a3cc78;
        v9 = (void *)&g_149a3cc70;
        v6 = (void *)&g_149a3cc80;
        *(ptr_u *)v8 = (void *)&g_1471349a0;
    } else {
        v10 = atomic_cas64((uint64_t)&g_1471349c0, 0, (uint64_t)&g_149a3cc90);
        if (-v10 != 0) {
            sub_144d9dab0(&g_149a3cc40); return;
        }
        v11 = *(ptr_u *)&g_149a3cc98;
        if (v11 != NULL) {
            v11->f0x10_64 = (uint64_t)&g_1471349a0;
            v12 = *(uint64_u *)&g_149a3cc98;
            *(ptr_u *)&g_149a3cc98 = (void *)&g_1471349a0;
            v13 = *(uint64_u *)&g_149a3cc90;
            *(uint64_u *)&g_1471349b8 = v12;
            if (v13 != 0) {
                v6 = (void *)&g_149a3cca0;
                *(uint64_u *)v6 = *(uint64_u *)v6 + 1;
                sub_144d9dab0(&g_149a3cc40); return;
            }
            v14 = (void *)&g_149a3cc90;
            v6 = (void *)&g_149a3cca0;
            *(ptr_u *)v14 = (void *)&g_1471349a0;
            *(uint64_u *)v6 = *(uint64_u *)v6 + 1;
            sub_144d9dab0(&g_149a3cc40); return;
        }
        v15 = (void *)&g_149a3cc98;
        v9 = (void *)&g_149a3cc90;
        v6 = (void *)&g_149a3cca0;
        *(ptr_u *)v15 = (void *)&g_1471349a0;
    }
    *(ptr_u *)v9 = (void *)&g_1471349a0;
    *(uint64_u *)v6 = *(uint64_u *)v6 + 1;
    sub_144d9dab0(&g_149a3cc40); return;
}
