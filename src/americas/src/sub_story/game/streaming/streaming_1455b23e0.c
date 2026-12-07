#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_1455b23e0.h"
#include "americas/src/sub_story/game/streaming/streaming_144ffd520.h"

int8_t sub_1455b23e0(uint64_t a1, struct s_1455b23e0_1 *a2, uint64_t a3, uint64_t a4, uint64_t a5, uint64_t a6)
{
    void *v1, *v2, *v16;
    struct s_1455b23e0_32 *v3, *v10;
    uint64_t v4, v5, v6, v7, v11, v12, v13, v14, v15;
    uint32_t v8;
    int64_t v9;

    v1 = (void *)a5;
    v2 = (void *)a6;
    v3 = (struct s_1455b23e0_32 *)a2->f0x20_64;
    if (__builtin_expect(!!(v3 != NULL), 1)) {
        v4 = a3 >> 12;
        v5 = (uint64_t)a2->f0x28_32 << 3;
        v6 = (uint64_t)v3 + v5 - 8;
        v7 = (int64_t)(v5 - 8) >> 3;
        v8 = (uint32_t)(a3 >> 12) & 0x3fffff;
        v9 = v7;
        while (v9 >= 1) {
            v7 = v7 >> 1;
            v10 = (void *)v3 + (v7 << 3) + 8;
            if (((uint32_t)(v10->f0x0_64 >> 30) & 0x3fffff) <= v8) {
                v7 = ~v7 + v9;
                v3 = v10;
            }
            v9 = v7;
        }
        if ((uint64_t)v3 == v6) {
            return 0;
        }
        v11 = v3->f0x0_64;
        if (v4 != ((v11 >> 30) & 0x3fffff)) {
            return 0;
        }
        *(uint64_u *)v1 = (uint64_t)((uint32_t)v11 & 0x3ffffff) << 8;
        v12 = (int32_t)((v3->f0x8_32 - v3->f0x0_32) << 8);
        *(uint64_u *)v2 = v12;
        v13 = v3->f0x0_64;
        v14 = v3->f0x8_64;
        v15 = (int32_t)(((uint32_t)(v14 >> 30) - (uint32_t)(v13 >> 30)) << 12);
        if (__builtin_expect(!!(v15 < a4), 0)) {
            v16 = (void *)v3 + 16;
            for (;;) {
                a4 = a4 - v15;
                v12 = v12 + (int32_t)((*(uint32_u *)v16 - (uint32_t)v14) << 8);
                *(uint64_u *)v2 = v12;
                v13 = *(uint64_u *)(v16 - 8);
                v14 = *(uint64_u *)v16;
                v16 = v16 + 8;
                v15 = (int32_t)(((uint32_t)(v14 >> 30) - (uint32_t)(v13 >> 30)) << 12);
                if (a4 <= v15) break;
            }
        }
        a4 = v12 - (v13 >> 52);
        *(uint64_u *)v2 = a4;
        return 1;
    }
    *(uint64_u *)v1 = a3;
    *(uint64_u *)v2 = a4;
    return 1;
}
