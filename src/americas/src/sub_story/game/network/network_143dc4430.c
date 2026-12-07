#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_143dc4430.h"
#include "americas/src/sub_story/game/stats/stats_14003abe0.h"
#include "americas/src/sub_story/game/network/network_1402669c0.h"
#include "americas/src/sub_story/game/network/network_140743a70.h"
#include "americas/src/sub_story/game/network/network_141478c50.h"
#include "americas/src/sub_story/game/network/network_141bfe810.h"
#include "americas/src/sub_story/game/streaming/streaming_141d3e860.h"
#include "americas/src/sub_story/game/network/network_142097ba0.h"
#include "americas/src/sub_story/game/network/network_142098510.h"
#include "americas/src/sub_story/game/network/network_144f1fbc0.h"
#include "americas/src/sub_story/game/network/network_144f1fc30.h"
#include "americas/src/sub_story/game/network/network_145088850.h"
#include "americas/src/sub_story/game/network/network_145912920.h"
#include "americas/src/sub_story/game/network/network_145993590.h"

int32_t sub_143dc4430(struct s_143dc4430_0 *a1, uint32_t a2, void *a3, struct s_143dc4430_3 *a4)
{
    struct s_143dc4430_32 *v1;
    uint64_t v2, v3, v4, v5, v6, v8, v9, v10, v11, v12, v14, v17, v19, v20, v21, v22, v24;
    uint8_t v7;
    void *v13, *v15;
    uint32_t v16, v18, v23;
    uint8_t local_98[60];
    uint32_t local_54;
    uint8_t local_50[11];
    uint8_t local_45[21];
    uint8_t local_30[8];

    v1 = (struct s_143dc4430_32 *)sub_142098510(&local_54);
    if ((uint8_t)sub_1450903f0(v1->f0x280_32) != 0) {
        if ((uint8_t)sub_145912920(a1, local_54, a2)   != 0) {
            sub_141478c50(*(uint32_u *)a3, local_50);
            v2 = *(uint32_u *)local_50;
            v3 = sub_142097ba0(v1);
            *(uint32_u *)&local_45[16] = 0xff726267;
            *(uint32_u *)&local_45[13] = 0x675e636d;
            *(uint8_t *)&local_45[20] = 1;
            v4 = (uint64_t)local_30;
            v5 = 7;
            do {
                *(uint8_t *)v4 = *(uint8_t *)(v4 - 8) + (uint32_t)v5;
                v4 = v4 + 1;
                v5 = v5 - 1;
            } while (v5 != 0);
            if ((uint8_t)sub_141bfe810(a1, local_30, v3)   != 0) {
                *(uint64_u *)local_50 = 0xa482a091906c9a92;
                *(uint16_u *)&local_50[8] = 0x32a3;
                *(uint8_t *)&local_50[10] = 1;
                v6 = 0;
                v7 = 215;
                do {
                    v8 = (uint64_t)local_98 + v6;
                    *(uint8_t *)(v8 + 83) = *(uint8_t *)(v8 + 72) + v7;
                    v6 = v6 + 1;
                    v7 = v7 - 1;
                } while (v6 != 10);
                v9 = sub_145993590(a1, local_45, v2);
                if (*(uint8_t *)&local_50[10] == 1) {
                    v10 = 0xfffffffffffffff6;
                    do {
                        *(uint8_t *)(local_98 + v10 + 93) = 0;
                        v10 = v10 + 1;
                    } while (v10 != 0);
                }
                v11 = ((uint64_t)(uint32_t)v9 & 0xffffffffffffff00) | ((uint8_t)v9 ^ 1);
            } else {
                v11 = ((uint64_t)v1 & 0xffffffffffffff00) | 1;
            }
            if (*(uint8_t *)&local_45[20] == 1) {
                v12 = 0xfffffffffffffff9;
                do {
                    *(uint8_t *)(local_98 + v12 + 111) = 0;
                    v12 = v12 + 1;
                } while (v12 != 0);
            }
            if ((uint8_t)v11 == 0) {
                v13 = (void *)a4 + 1044;
                a1->f0x2778_64 = (uint64_t)a4;
                a4->f0x10_32 = 0;
                a4->f0x0_64 = 0;
                a4->f0x6_64 = 0;
                v14 = 0xfffffffffffffc00;
                v15 = v13;
                for (;;) {
                    sub_144f1fc30(v13 + v14);
                    sub_144f1fbc0(v15);
                    if (v14 == -8) {
                        return (v11 & 0xffffffffffffff00) | ((uint8_t)v11 ^ 1);
                    }
                    v14 = v14 + 8;
                    v15 = v15 + 64;
                }
            }
            v16 = a1->f0x110_32;
            v17 = VCALL(a1, 7)(a1);
            ((uint64_t (*)(FD_ANYARGS))sub_1402675a0)(VCALL(a1, 8)(a1), 4, __noarg, 75, 0xfb501909, 51, (uint32_t)v17, v16);
            return (v11 & 0xffffffffffffff00) | ((uint8_t)v11 ^ 1);
        }
        v18 = a1->f0x110_32;
        v19 = VCALL(a1, 7)(a1);
        VCALL(a1, 8)(a1,   &v20);
        *(uint32_u *)&local_98[56] = v18;
        *(uint32_u *)&local_98[48] = v19;
        *(uint32_u *)&local_98[40] = 51;
        *(uint32_u *)&local_98[32] = 0x8a2df3e7;
        v21 = 4;
        v22 = 49;
    } else {
        v23 = a1->f0x110_32;
        v24 = VCALL(a1, 7)(a1);
        VCALL(a1, 8)(a1,   &v20);
        *(uint32_u *)&local_98[56] = v23;
        *(uint32_u *)&local_98[48] = v24;
        *(uint32_u *)&local_98[40] = 51;
        *(uint32_u *)&local_98[32] = 0xb1284cc9;
        v21 = 4;
        v22 = 43;
    }
    sub_1402675a0(v20, v21, __noarg, v22, *(uint32_u *)&local_98[32], *(uint32_u *)&local_98[40]);
    return 0;
}
