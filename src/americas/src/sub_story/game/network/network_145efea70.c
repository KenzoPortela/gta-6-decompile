#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_145efea70.h"
#include "americas/src/sub_story/game/animation/animation_1423cb420.h"

void sub_145efea70(struct s_145efea70_0 *a1, void *a2)
{
    uint64_t v1, v6, v7, v11, v12;
    uint32_t v2, v4, v5, v8, v9, v10, v13, v14, v15;
    void *v3;

    v1 = a1->f0x8_64;
    v2 = a1->f0x0_32;
    v3 = (void *)(v1 + ((uint64_t)((uint32_t)(((uint64_t)a2 - v1 + 16) >> 4) & (v2 - 1)) << 4));
    v4 = *(uint32_u *)v3 & 0x3fffff;
    if (__builtin_expect(!!(v4 != 0x3fffff), 0)) {
        v5 = v4;
        v6 = v2;
        for (;;) {
            v7 = (uint32_t)v6;
            v8 = ((v5 >> 16) ^ v5) * 0x85ebca6b;
            v9 = ((v8 >> 13) ^ v8) * 0xc2b2ae35;
            v10 = v6 - 1;
            v11 = ((uint64_t)(((v9 >> 16) ^ v9) & v10) << 4) + v1;
            if ((uint64_t)a2 < v11) {
                v12 = v7;
            } else {
                v12 = 0;
            }
            if (__builtin_expect(!!((uint64_t)v3 >= v11), 0)) {
                v7 = 0;
            }
            if ((uint32_t)(((v12 << 4) + (uint64_t)a2 - v11) >> 4) >= (uint32_t)(((v7 << 4) + (uint64_t)v3 - v11) >> 4)) {
                v13 = v10;
            } else {
                *(uint128_u *)a2 = *(uint128_u *)v3;
                v1 = a1->f0x8_64;
                v14 = a1->f0x0_32;
                v13 = v14 - 1;
                v6 = v14;
                a2 = v3;
            }
            v3 = (void *)(v1 + ((uint64_t)((uint32_t)(((uint64_t)v3 - v1 + 16) >> 4) & v13) << 4));
            v15 = *(uint32_u *)v3 & 0x3fffff;
            if (v15 == 0x3fffff) break;
            v5 = v15;
        }
    }
    *(uint32_u *)a2 = 0x3fffff;
    a1->f0x4_32 = a1->f0x4_32 - 1;
    return;
}
