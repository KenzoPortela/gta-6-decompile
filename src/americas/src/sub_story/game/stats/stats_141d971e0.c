#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_141d971e0.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/network/network_1402669c0.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/network/network_1457d1ec0.h"
#include "americas/src/sub_story/game/network/network_145f05200.h"

int8_t sub_141d971e0(uint32_t a1, void *a2, void *a3)
{
    uint64_t v1, v2, v3;
    struct s_141d971e0_32 *v4;
    uint32_t local_38;
    uint32_t local_30;
    uint32_t local_28;

    if (a2 == NULL) {
        local_28 = a1;
        local_30 = 2;
        local_38 = 0xe8ed23a0;
        v1 = (uint64_t)&g_146cb4920;
        v2 = 4;
        v3 = 1555;
    } else {
        if (*(uint64_u *)a2 == 0) {
            sub_140004b40(&g_149a62150);
            v4 = (struct s_141d971e0_32 *)sub_145f05200(a1);
            if (v4 != NULL && v4->f0x170_32 == 3) {
                if (v4->f0x40_64 == 0) {
                    *(uint64_u *)a2 = v4->f0x48_64;
                    *(uint32_u *)a3 = v4->f0x50_32;
                    v4->f0x48_64 = 0;
                    v4->f0x50_32 = 0;
                    sub_144d9dab0(&g_149a62150);
                    return 1;
                }
                ((uint64_t (*)(FD_ANYARGS))sub_1402675a0)(&g_146cb4920, 4, __noarg, 1562, 0x24304b8b, 2, a1);
                sub_1457d1ec0(&g_146cb4920, 1, 1562, 0xc1328558);
            }
            sub_144d9dab0(&g_149a62150);
            return 0;
        }
        local_28 = a1;
        local_30 = 2;
        local_38 = 0x90062c10;
        v1 = (uint64_t)&g_146cb4920;
        v2 = 4;
        v3 = 1556;
    }
    sub_1402675a0(v1, v2, __noarg, v3, local_38, local_30);
    return 0;
}
