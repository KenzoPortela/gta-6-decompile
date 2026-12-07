#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_141738800.h"
#include "americas/src/sub_story/game/text/text_1403df190.h"
#include "americas/src/sub_story/game/network/network_1404e0f50.h"
#include "americas/src/sub_story/game/network/network_140746d90.h"
#include "americas/src/sub_story/game/network/network_1416ee990.h"
#include "americas/src/sub_story/game/task/ai_1417388c0.h"
#include "americas/src/sub_story/game/network/network_144f1fb20.h"
#include "americas/src/sub_story/game/network/network_14512a7a0.h"

uint64_t sub_141738800(struct s_141738800_0 *a1, struct s_141738800_1 *a2)
{
    uint32_t v1;
    uint64_t v2;
    uint16_t v3, v4, v5;
    uint8_t local_30[4];
    uint8_t local_2c[4];

    sub_144f1fb20(a2);
    v1 = a1->f0x1ddc_32;
    v2 = sub_1417388c0(v1, a1->f0x1de4_8);
    if ((uint8_t)v2 == 0) {
        return v2;
    }
    v3 = a1->f0x1de0_16;
    if (v3 == 0) {
        v4 = a1->f0x1964_16;
        sub_1403df490(v1, local_2c);
        v2 = sub_1416eea00(a2, local_2c, v4);
        if (a2->f0x4_16 == 0) {
            v5 = a1->f0x18e0_32 == 1 ? (uint32_t)443 : 80;
            sub_1403df490(a2->f0x0_32, local_30);
            v2 = sub_1416eea00(a2, local_30, v5);
        }
    } else {
        v2 = sub_14512a7a0(a2, v1);
        a2->f0x4_16 = v3;
    }
    return v2;
}
