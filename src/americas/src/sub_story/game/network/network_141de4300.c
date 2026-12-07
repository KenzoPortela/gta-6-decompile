#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_141de4300.h"
#include "americas/src/sub_story/game/system/system_14011f640.h"
#include "americas/src/sub_story/game/peds/FacialFilter.h"
#include "americas/src/sub_story/game/streaming/streaming_1457f6af0.h"
#include "americas/src/sub_story/game/network/network_145ed1db0.h"
#include "americas/src/sub_story/game/network/network_145ed1e30.h"

void sub_141de4300(struct s_141de4300_0 *a1, struct s_141de4300_1 *a2)
{
    struct s_141de4300_1 *v1;
    uint32_t v2, v6, v7, v10;
    void *v3, *v5, *v12, *v13;
    uint64_t v4, v9;
    uint16_t v8, v17;
    struct s_145ed1e30_0 *v11, *v18;
    int32_t v14, v16;
    bool v15;

    if (a2->f0x10_16 != 0) {
        v1 = a2;
        v2 = 0;
        do {
            v3 = (void *)v1->f0x8_64;
            v4 = (uint64_t)v2 << 3;
            v5 = v3 + v4;
            v6 = *(uint32_u *)v5;
            v7 = (uint32_t)sub_145ed1db0(a1, v6);
            if (v7 == -1) {
                a1->f0x0_8 = 0;
                v8 = a1->f0x10_16;
                if (v8 != a1->f0x12_16) {
                    v9 = v8;
                    v10 = v6;
                } else {
                    sub_1457f6af0((void *)a1 + 8, (uint64_t)v8 + 16, v8);
                    v9 = a1->f0x10_16;
                    v10 = *(uint32_u *)v5;
                    v3 = (void *)v1->f0x8_64;
                }
                v11 = (struct s_145ed1e30_0 *)a1->f0x8_64;
                a1->f0x10_16 = v9 + 1;
                v12 = (void *)v11 + ((uint64_t)(uint16_t)v9 << 3);
                *(uint32_u *)v12 = v10;
                v13 = v12 + 4;
            } else {
                v13 = (void *)(a1->f0x8_64 + ((uint64_t)v7 << 3) + 4);
            }
            *(uint32_u *)v13 = *(uint32_u *)(v3 + v4 + 4);
            v14 = v2 + 1;
            v15 = v14 >= v1->f0x10_16;
            v16 = v15 ? 0 : v14;
            v1 = v15 ? NULL : v1;
            v2 = v16;
        } while (((v1 != NULL) | (v2 != 0)) != 0);
    }
    a2->f0x10_16 = 0;
    a2->f0x0_8 = 1;
    if (a1->f0x0_8 == 0) {
        v17 = a1->f0x10_16;
        if (v17 != 0) {
            v18 = (struct s_145ed1e30_0 *)a1->f0x8_64;
            sub_145ed1e30(v18, (void *)v18 + ((uint64_t)v17 << 3), v17);
        }
        a1->f0x0_8 = 1;
    }
    return;
}
