#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_141dec210.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/network/network_1402669c0.h"
#include "americas/src/sub_story/game/network/network_1414716f0.h"
#include "americas/src/sub_story/game/network/network_1441d39d0.h"
#include "americas/src/sub_story/game/network/PRES1.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"

void sub_141dec210(uint8_t a1)
{
    uint8_t v1;
    struct s_141dec210_33 *v2;
    uint64_t v3;
    struct s_141dec210_32 *v4;
    uint8_t local_28[12];

    sub_140004b40(&g_149a43998);
    v1 = *(uint8_t *)&g_149a43970;
    if (v1 == a1) {
        sub_144d9dab0(&g_149a43998);
        return;
    }
    *(uint8_t *)&g_149a43970 = a1;
    if (((a1 != 2) | (v1 == 2)) != 0) {
        if (((a1 != 0) | (v1 == 0)) != 0) {
            sub_144d9dab0(&g_149a43998);
            return;
        }
        v2 = *(ptr_u *)&g_149a43980;
        while (v2 != NULL) {
            sub_1441d3c30(v2);
            *(ptr_u *)local_28 = (void *)&g_1465b5a30;
            *(uint32_u *)&local_28[8] = v2->f0x0_32;
            sub_1441e6970(local_28);
            v2 = (struct s_141dec210_33 *)v2->f0x10_64;
        }
        *(ptr_u *)local_28 = (void *)&g_1465b5a40;
        *(uint8_t *)&local_28[8] = 0;
        v3 = (uint64_t)local_28;
    } else {
        v4 = *(ptr_u *)&g_149a43980;
        while (v4 != NULL) {
            if ((uint8_t)sub_1441e6680(v4) != 0) {
                *(ptr_u *)local_28 = (void *)&g_1465b5a30;
                *(uint32_u *)&local_28[8] = v4->f0x0_32;
                sub_1441e6970(local_28);
            }
            v4 = (struct s_141dec210_32 *)v4->f0x10_64;
        }
        *(ptr_u *)local_28 = (void *)&g_1465b5a40;
        *(uint8_t *)&local_28[8] = 1;
        v3 = (uint64_t)local_28;
    }
    sub_1441ebe00(v3);
    sub_144d9dab0(&g_149a43998);
    return;
}
