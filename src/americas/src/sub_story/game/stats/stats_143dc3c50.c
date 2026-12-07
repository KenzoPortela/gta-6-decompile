#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_143dc3c50.h"
#include "americas/src/sub_story/game/stats/stats_14003abe0.h"
#include "americas/src/sub_story/game/peds/peds_14025c930.h"
#include "americas/src/sub_story/game/network/network_1402669c0.h"
#include "americas/src/sub_story/game/network/network_140743a70.h"
#include "americas/src/sub_story/game/network/network_141bfe810.h"
#include "americas/src/sub_story/game/network/network_142097ba0.h"
#include "americas/src/sub_story/game/network/network_142098510.h"
#include "americas/src/sub_story/game/network/network_145088850.h"
#include "americas/src/sub_story/game/network/network_145912920.h"

int8_t sub_143dc3c50(struct s_143dc3c50_0 *a1, uint32_t a2, void *a3)
{
    struct s_143dc3c50_32 *v1;
    uint32_t v2, v7, v15, v17;
    uint64_t v3, v4, v5, v6, v8, v9, v10, v12, v13, v14, v16, v18;
    uint8_t v11;
    uint8_t local_78[60];
    uint8_t local_34[12];
    uint8_t local_28[8];

    v1 = (struct s_143dc3c50_32 *)sub_142098510(local_34);
    if ((uint8_t)sub_1450903f0(v1->f0x280_32) == 0) {
        v2 = a1->f0x110_32;
        v3 = VCALL(a1, 7)(a1);
        VCALL(a1, 8)(a1,   &v4);
        *(uint32_u *)&local_78[56] = v2;
        *(uint32_u *)&local_78[48] = v3;
        *(uint32_u *)&local_78[40] = 51;
        *(uint32_u *)&local_78[32] = 0xb1284cc9;
        v5 = 4;
        v6 = 38;
    } else if ((uint8_t)sub_14025cda0(*(uint32_u *)local_34) != 0) {
        if ((uint8_t)sub_145912920(a1, *(uint32_u *)local_34, a2)   == 0) {
            v7 = a1->f0x110_32;
            v8 = VCALL(a1, 7)(a1);
            VCALL(a1, 8)(a1,   &v4);
            *(uint32_u *)&local_78[56] = v7;
            *(uint32_u *)&local_78[48] = v8;
            *(uint32_u *)&local_78[40] = 51;
            *(uint32_u *)&local_78[32] = 0x8a2df3e7;
            v5 = 4;
            v6 = 50;
        } else {
            v9 = sub_142097ba0(v1);
            *(uint32_u *)&local_34[7] = 0xf669595e;
            *(uint32_u *)&local_34[4] = 0x5e555a64;
            *(uint8_t *)&local_34[11] = 1;
            v10 = 0xfffffffffffffff9;
            v11 = 16;
            do {
                v12 = (uint64_t)local_78 + v10;
                *(uint8_t *)(v12 + 87) = *(uint8_t *)(v12 + 79) + v11;
                v10 = v10 + 1;
                v11 = v11 - 1;
            } while (v10 != 0);
            v13 = sub_141bfe810(a1, local_28, v9);
            if (*(uint8_t *)&local_34[11] == 1) {
                v14 = 0xfffffffffffffff9;
                do {
                    *(uint8_t *)(local_78 + v14 + 87) = 0;
                    v14 = v14 + 1;
                } while (v14 != 0);
            }
            if ((uint8_t)v13 != 0) {
                a1->f0x2778_64 = (uint64_t)a3;
                *(uint8_t *)a3 = 0;
                memset(a3 + 4, 0, 4164);
                return 1;
            }
            v15 = a1->f0x110_32;
            v16 = VCALL(a1, 7)(a1);
            VCALL(a1, 8)(a1,   &v4);
            *(uint32_u *)&local_78[56] = v15;
            *(uint32_u *)&local_78[48] = v16;
            *(uint32_u *)&local_78[40] = 51;
            *(uint32_u *)&local_78[32] = 0xfb501909;
            v5 = 4;
            v6 = 56;
        }
    } else {
        v17 = a1->f0x110_32;
        v18 = VCALL(a1, 7)(a1);
        VCALL(a1, 8)(a1,   &v4);
        *(uint32_u *)&local_78[56] = v17;
        *(uint32_u *)&local_78[48] = v18;
        *(uint32_u *)&local_78[40] = 51;
        *(uint32_u *)&local_78[32] = 0x8c8b775;
        v5 = 4;
        v6 = 44;
    }
    sub_1402675a0(v4, v5, __noarg, v6, *(uint32_u *)&local_78[32], *(uint32_u *)&local_78[40]);
    return 0;
}
