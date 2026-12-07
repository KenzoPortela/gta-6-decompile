#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_141df2760.h"
#include "americas/src/sub_story/game/network/network_14221f670.h"
#include "americas/src/sub_story/game/network/network_1428d4d50.h"
#include "americas/src/sub_story/game/stats/stats_145292be0.h"

int8_t sub_141df2760(struct s_141df2760_0 *a1)
{
    void *v1, *v9;
    uint64_t v2, v5, v6, v8, v10, v13;
    uint32_t v3, v4, v7, v11, v12, v14;
    uint32_t local_34;

    v1 = (void *)a1->f0x18_64;
    v2 = a1->f0x20_64;
    if ((uint64_t)v1 < v2) {
        v3 = a1->f0x8_32;
        v4 = a1->f0x4_32;
        for (;;) {
            local_34 = 0;
            v5 = sub_14221f7d0(v1, &local_34);
            if ((uint8_t)sub_145292be0((uint32_t)v5) == 0) break;
            local_34 = 0;
            v6 = sub_14221f7d0(v1, &local_34);
            v1 = v1 + (int32_t)local_34;
            a1->f0x18_64 = (uint64_t)v1;
            if ((uint32_t)v6 == 10) {
                v7 = v4 + 1;
                a1->f0x4_32 = v7;
                v3 = 1;
                v4 = v7;
            } else {
                v3 = v3 + 1;
            }
            a1->f0x8_32 = v3;
            if ((uint64_t)v1 >= v2) break;
        }
    }
    local_34 = 0;
    v8 = sub_14221f7d0(v1, &local_34);
    if ((uint32_t)v8 == 91) {
        v8 = sub_1428d6130(a1);
    } else {
        if ((uint32_t)v8 != 123) goto L_b13;
        v8 = sub_1428d5b10(a1);
    }
    if ((uint8_t)v8 == 0) {
        return 0;
    }
L_b13:
    v9 = (void *)a1->f0x18_64;
    v10 = a1->f0x20_64;
    if ((uint64_t)v9 >= v10) {
        return (uint64_t)v9 == v10;
    }
    v11 = a1->f0x8_32;
    v12 = a1->f0x4_32;
    do {
        local_34 = 0;
        v13 = sub_14221f7d0(v9, &local_34);
        v8 = sub_145292be0((uint32_t)v13);
        if ((uint8_t)v8 == 0) {
            return (uint64_t)v9 == v10;
        }
        local_34 = 0;
        v8 = sub_14221f7d0(v9, &local_34);
        v9 = v9 + (int32_t)local_34;
        a1->f0x18_64 = (uint64_t)v9;
        if ((uint32_t)v8 == 10) {
            v14 = v12 + 1;
            a1->f0x4_32 = v14;
            v11 = 1;
            v12 = v14;
        } else {
            v11 = v11 + 1;
        }
        a1->f0x8_32 = v11;
    } while ((uint64_t)v9 < v10);
    return (uint64_t)v9 == v10;
}
