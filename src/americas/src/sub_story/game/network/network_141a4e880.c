#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_141a4e880.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"
#include "americas/src/sub_story/game/audio/audio_145744e50.h"
#include "americas/src/sub_story/game/network/network_145810c30.h"
#include "americas/src/sub_story/game/audio/audio_1458166a0.h"

void sub_141a4e880(struct s_141a4e890_0 *a1, void *a2)
{
    sub_141a4e890(a1, a2); return;
}

void sub_141a4e890(struct s_141a4e890_0 *a1, void *a2)
{
    uint64_t v1, v4, v6, v9;
    struct s_141a4e890_0 *v2, *v3, *v7, *v8, *v10;
    uint8_t v5;
    uint8_t local_1048[13];
    uint8_t local_1038[18];

    __chkstk();
    v1 = (int64_t)((uint64_t)a2 - (uint64_t)a1) >> 5;
    if ((int64_t)v1 > 32) {
        sub_145810c30(local_1038, v1 - (v1 >> 1));
        sub_145810c90(a1, a2, v1, *(uint64_u *)local_1038, *(uint64_u *)&local_1038[8]);
        if (*(uint64_u *)&local_1038[8] >= 129) {
            sub_1458166a0(*(uint64_u *)local_1038);
        }
    } else {
        if (a1 == a2) {
            return;
        }
        v2 = (void *)a1 + 32;
        if (v2 == a2) {
            return;
        }
        v3 = a1;
        do {
            v4 = v2->f0x5_64;
            *(uint64_u *)local_1048 = v2->f0x0_64;
            *(uint64_u *)&local_1048[5] = v4;
            v5 = v3->f0x2d_8;
            *(uint16_u *)&local_1038[16] = v3->f0x3e_16;
            *(uint128_t *)local_1038 = *(uint128_u *)((void *)v3 + 46);
            if (v5 < a1->f0xd_8) {
                sub_145744e50(a1, v2, (void *)v3 + 64);
                v6 = *(uint64_u *)local_1048;
                a1->f0x5_64 = *(uint64_u *)&local_1048[5];
                a1->f0x0_64 = v6;
                v7 = a1;
            } else {
                if (v5 < *(uint8_t *)((void *)v2 - 19)) {
                    v8 = v2;
                    for (;;) {
                        v7 = (void *)v8 - 32;
                        *(v256_u *)v8 = *(v256_u *)v7;
                        if (v5 >= *(uint8_t *)((void *)v8 - 51)) break;
                        v8 = v7;
                    }
                } else {
                    v7 = v2;
                }
                v9 = *(uint64_u *)local_1048;
                v7->f0x5_64 = *(uint64_u *)&local_1048[5];
                v7->f0x0_64 = v9;
            }
            v7->f0xd_8 = v5;
            *(uint128_u *)((void *)v7 + 14) = *(uint128_t *)local_1038;
            v7->f0x1e_16 = *(uint16_u *)&local_1038[16];
            v10 = (void *)v2 + 32;
            v3 = v2;
            v2 = v10;
        } while (v2 != a2);
    }
    return;
}
