#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_145f05630.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/network/network_1402669c0.h"
#include "americas/src/sub_story/game/system/system_141e19c20.h"
#include "americas/src/sub_story/game/network/PRES1.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"

int32_t sub_145f05630(void)
{
    struct s_145f05630_32 *v1, *v3;
    uint64_t v2, v5;
    uint32_t v4;
    uint8_t local_50[24];
    uint8_t local_38[24];

    if (*(uint64_u *)&g_149a46d68 != 0) {
        sub_140004b40(&g_149a46d78);
        v1 = *(ptr_u *)&g_149a46d60;
        if (v1 == NULL) {
            v2 = 0;
            v1 = NULL;
        } else {
            for (;;) {
                v3 = (struct s_145f05630_32 *)v1->f0x50_64;
                if (v3 != NULL) {
                    v1 = v3;
                } else {
                    break;
                }
            }
            v2 = v1->f0x60_64;
        }
        *(uint64_u *)local_50 = v2;
        *(ptr_u *)&local_50[8] = v1;
        *(ptr_u *)&local_50[16] = (void *)&g_149a46d60;
        sub_141e19c20(local_50, local_38);
        if (v1 == NULL) {
            v4 = 0;
        } else {
            do {
                v5 = sub_1441eb710(v1);
                v4 = v5;
                if ((uint8_t)v5 != 0) {
                    sub_144d9dab0(&g_149a46d78);
                    return v4;
                }
                v1 = *(ptr_u *)&local_50[8];
                sub_141e19c20(local_50, local_38);
            } while (v1 != NULL);
        }
        sub_144d9dab0(&g_149a46d78);
    } else {
        v4 = 0;
    }
    return v4;
}
