#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_145f2ab70.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/task/ai_14524b9a0.h"

void sub_145f2ab70(struct s_145f2ab70_0 *a1, struct s_145f2ab70_1 *a2)
{
    uint64_t v1, v4, v5, v6, v7, v8, v9, v11;
    uint32_t v2, v10, v12, v13;
    struct s_145f2ab70_1 *v3;

    v1 = a1->f0x8_64;
    v2 = a1->f0x0_32;
    v3 = (struct s_145f2ab70_1 *)(v1 + ((uint64_t)((uint32_t)(((uint64_t)a2 - v1 + 16) >> 4) & (v2 - 1)) << 4));
    v4 = *(uint64_u *)v3;
    v5 = v2;
    while (v4 != 0) {
        v6 = (v3->f0x8_64 >> 58) & 0xf;
        v7 = (uint32_t)v5;
        v8 = ((v4 + 0x651e95c4d06fbfb1) ^ v6) * 0x9ddfea08eb382d69;
        v9 = ((v8 >> 47) ^ (v6 ^ v8)) * 0x9ddfea08eb382d69;
        v10 = v5 - 1;
        v11 = ((uint64_t)((((uint32_t)(v9 >> 47) ^ (uint32_t)v9) * 0xeb382d69) & v10) << 4) + v1;
        if (__builtin_expect(!!((uint32_t)(((((uint64_t)a2 < v11 ? v7 : 0) << 4) + (uint64_t)a2 - v11) >> 4) < (uint32_t)(((((uint64_t)v3 >= v11 ? 0 : v7) << 4) + (uint64_t)v3 - v11) >> 4)), 0)) {
            *(uint128_u *)a2 = *(uint128_u *)v3;
            v1 = a1->f0x8_64;
            v12 = a1->f0x0_32;
            v13 = v12 - 1;
            v5 = v12;
            a2 = v3;
        } else {
            v13 = v10;
        }
        v3 = (struct s_145f2ab70_1 *)(v1 + ((uint64_t)(v13 & (uint32_t)(((uint64_t)v3 - v1 + 16) >> 4)) << 4));
        v4 = *(uint64_u *)v3;
    }
    *(uint128_u *)a2 = 0;
    a1->f0x4_32 = a1->f0x4_32 - 1;
    return;
}
