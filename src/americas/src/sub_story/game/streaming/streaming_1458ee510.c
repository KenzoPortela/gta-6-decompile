#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_1458ee510.h"
#include "americas/src/sub_story/game/system/system_141c03850.h"
#include "americas/src/sub_story/game/system/system_141c03920.h"
#include "americas/src/sub_story/game/network/network_14255ca20.h"

void *sub_1458ee510(struct s_1458ee510_0 *a1, void *a2)
{
    uint64_t v1, v3, v5, v6, v10, v12, v14, v15;
    uint32_t v2, v4;
    void *v7, *v8, *v9;
    struct s_1458ee510_32 *v11, *v13;

    v1 = a1->f0x8_64;
    v2 = a1->f0x4_32;
    v3 = (uint64_t)a2 - v1;
    if (v2 != a1->f0x0_32) {
        v4 = v2;
    } else {
        sub_141c03920(a1, (v2 > 1 ? v2 >> 1 : 1) + v2);
        v4 = a1->f0x4_32;
        v1 = a1->f0x8_64;
    }
    v5 = (uint64_t)(uint32_t)(v3 >> 5) << 5;
    v6 = (uint64_t)v4 << 5;
    v7 = (void *)(v1 + v5);
    v8 = (void *)(v1 + v6);
    if (v1 != 0) {
        *(uint128_u *)v8 = 0;
        v9 = (void *)(v1 + ((uint64_t)(v4 - 1) << 5));
        sub_141c03850(v8, v9);
        v10 = *(uint64_u *)(v9 + 16);
        *(uint64_u *)(v8 + 23) = *(uint64_u *)(v9 + 23);
        *(uint64_u *)(v8 + 16) = v10;
    }
    v11 = v8 - 32;
    if (v11 != v7) {
        v12 = v5 - v6 + 32;
        for (;;) {
            v13 = (void *)v11 - 32;
            sub_14255dd00(v11, v13);
            v14 = *(uint64_u *)((void *)v11 - 9);
            v15 = v12 + 32;
            v11->f0x10_64 = *(uint64_u *)((void *)v11 - 16);
            v11->f0x17_64 = v14;
            if (v12 == -32) break;
            v11 = v13;
            v12 = v15;
        }
    }
    a1->f0x4_32 = a1->f0x4_32 + 1;
    return v7;
}
