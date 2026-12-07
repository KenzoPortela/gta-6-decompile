#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_145df2c80.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/network/network_1402669c0.h"
#include "americas/src/sub_story/game/network/network_140e78a50.h"
#include "americas/src/sub_story/game/network/network_141a50c80.h"
#include "americas/src/sub_story/game/network/PRES1.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/network/network_1457d1ec0.h"

void sub_145df2c80(uint8_t a1, struct s_145df2c80_1 *a2)
{
    uint64_t v1, v2, v3, v4, v6;
    struct s_145df2c80_32 *v5;

    sub_140004b40(&g_149a48550);
    if ((uint8_t)sub_141a50ee0() == 0) {
        sub_1457d1ec0(&g_146cb4870, 1, 918, 0x6680ec83);
    } else {
        if (a2 == NULL) {
            sub_144d9dab0(&g_149a48550); return;
        }
        v1 = (uint32_t)a1 << 5;
        v2 = v1 + (uint64_t)g_149a4c2d0;
        v3 = atomic_cas64((uint64_t)&a2->f0x20_64, 0, v2);
        if (-v3 != 0) {
            sub_144d9dab0(&g_149a48550); return;
        }
        v4 = v1 + (uint64_t)g_149a4c2d8;
        v5 = *(ptr_u *)v4;
        if (v5 != NULL) {
            v5->f0x10_64 = (uint64_t)a2;
            a2->f0x18_64 = *(uint64_u *)v4;
            *(ptr_u *)v4 = a2;
            if (*(uint64_u *)v2 != 0) {
                v6 = v1 + (uint64_t)g_149a4c2e0;
                *(uint64_u *)v6 = *(uint64_u *)v6 + 1;
                sub_144d9dab0(&g_149a48550); return;
            }
        } else {
            *(ptr_u *)v4 = a2;
        }
        *(ptr_u *)v2 = a2;
        v6 = v1 + (uint64_t)g_149a4c2e0;
        *(uint64_u *)v6 = *(uint64_u *)v6 + 1;
    }
    sub_144d9dab0(&g_149a48550); return;
}
