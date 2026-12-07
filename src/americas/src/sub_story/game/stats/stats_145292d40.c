#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_145292d40.h"
#include "americas/src/sub_story/game/stats/stats_140467f40.h"
#include "americas/src/sub_story/game/stats/stats_140468420.h"
#include "americas/src/sub_story/game/stats/stats_140468460.h"
#include "americas/src/sub_story/game/network/network_14221fb70.h"
#include "americas/src/sub_story/game/network/network_1428d4d50.h"
#include "americas/src/sub_story/game/stats/stats_145292ea0.h"

int8_t sub_145292d40(struct s_145292d40_0 *a1, void *a2, uint32_t a3, void *a4)
{
    bool v1;
    uint32_t v2, v8, v11, v12;
    uint8_t v3, v6, v9;
    void *v4;
    uint64_t v5, v7, v10;
    uint32_t local_48;
    uint8_t local_44[4];

    v1 = a4 != NULL;
    if (v1) {
        *(uint32_u *)a4 = 0;
    }
    v2 = (uint32_t)sub_140468420(a1);
    v3 = (v2 < a3) & (a1->f0x0_64 != 0);
    if (v3 != 1) {
        return v3;
    }
    v4 = (void *)sub_140468460(a1);
    if (v2 == 0) {
        *(uint8_t *)a2 = 0;
        return v3;
    }
    v5 = v2 + (uint64_t)v4;
    if (!v1) {
        for (;;) {
            v6 = *(uint8_t *)v4;
            v7 = sub_145292ea0(v6);
            v4 = v4 + 1;
            if ((uint8_t)v7 != 0) {
                v4 = v4 + (int32_t)sub_1428d56e0(v4, &local_48);
                v8 = (uint32_t)sub_14221fb70(local_48, local_44);
                if (v8 != 0) {
                    memcpy(a2, local_44, v8);
                    a2 = a2 + v8;
                }
            } else {
                *(uint8_t *)a2 = v6;
                a2 = a2 + 1;
            }
            if ((uint64_t)v4 >= v5) {
                *(uint8_t *)a2 = 0;
                return v3;
            }
        }
    }
    do {
        v9 = *(uint8_t *)v4;
        v10 = sub_145292ea0(v9);
        v4 = v4 + 1;
        if ((uint8_t)v10 != 0) {
            v4 = v4 + (int32_t)sub_1428d56e0(v4, &local_48);
            v11 = (uint32_t)sub_14221fb70(local_48, local_44);
            if (v11 == 0) {
                v12 = 0;
            } else {
                memcpy(a2, local_44, v11);
                v12 = v11;
                a2 = a2 + v11;
            }
        } else {
            *(uint8_t *)a2 = v9;
            v12 = 1;
            a2 = a2 + 1;
        }
        *(uint32_u *)a4 = *(uint32_u *)a4 + v12;
    } while ((uint64_t)v4 < v5);
    *(uint8_t *)a2 = 0;
    return v3;
}
