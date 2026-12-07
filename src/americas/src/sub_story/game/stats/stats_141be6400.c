#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_141be6400.h"
#include "americas/src/sub_story/game/stats/stats_14003afa0.h"
#include "americas/src/sub_story/game/stats/stats_140467f20.h"
#include "americas/src/sub_story/game/stats/stats_140467f40.h"
#include "americas/src/sub_story/game/network/network_14221fb70.h"
#include "americas/src/sub_story/game/network/network_1428d4d50.h"
#include "americas/src/sub_story/game/stats/stats_145292ea0.h"

int8_t sub_141be6400(struct s_141be6400_0 *a1, void *a2, int32_t a3)
{
    struct s_140467f20_0 *v1;
    uint8_t v2, v6;
    int32_t v3;
    uint64_t v4, v5, v8;
    void *v7;
    uint8_t local_38[4];
    uint32_t local_34;

    v1 = (struct s_140467f20_0 *)a1->f0x0_64;
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v3 = a1->f0x14_32;
        if (v3 < 1 || v3 >= a3) {
            return 0;
        }
        v4 = sub_140467f20(v1, a1->f0x10_32);
        v5 = v3 + v4;
        do {
            v6 = *(uint8_t *)v4;
            v7 = (void *)sub_145292ea0(v6);
            v4 = v4 + 1;
            if ((uint8_t)(uint64_t)v7 != 0) {
                v4 = (int32_t)sub_1428d56e0(v4, &local_34) + v4;
                v7 = (void *)sub_14221fb70(local_34, local_38);
                if ((uint32_t)(uint64_t)v7 != 0) {
                    v8 = (uint32_t)(uint64_t)v7;
                    v7 = (void *)memcpy(a2, local_38, v8);
                    a2 = a2 + v8;
                }
            } else {
                *(uint8_t *)a2 = v6;
                a2 = a2 + 1;
            }
        } while (v4 < v5);
        *(uint8_t *)a2 = 0;
        v2 = 1;
    }
    return v2;
}
