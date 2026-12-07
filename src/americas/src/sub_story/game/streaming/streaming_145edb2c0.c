#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_145edb2c0.h"
#include "americas/src/sub_story/game/renderer/renderer_140f6c8d0.h"

void sub_145edb2c0(struct s_145edb2c0_0 *a1)
{
    uint64_t v1, v6, v13, v14, v15;
    v256_t v2, v3, v7;
    uint128_t v4;
    void *v5, *v11;
    uint16_t v8, v9;
    uint32_t v10, v12;
    bool v16;

    v1 = *(uint64_u *)&g_1492ab5c8 + *(uint16_u *)&g_1492ab5da * *(uint32_u *)&g_1492ab5d4;
    v2 = *(v256_u *)v1;
    v3 = *(v256_u *)(v1 + 32);
    *(v256_u *)((void *)a1 + 48) = *(v256_u *)(v1 + 48);
    *(v256_u *)((void *)a1 + 32) = v3;
    *(v256_u *)a1 = v2;
    a1->f0x50_32 = *(uint32_u *)(v1 + 80);
    a1->f0x54_32 = *(uint32_u *)(v1 + 84);
    v4 = *(uint128_u *)(v1 + 100);
    *(uint128_u *)((void *)a1 + 88) = *(uint128_u *)(v1 + 88);
    *(uint128_u *)((void *)a1 + 100) = v4;
    if (v1 != (uint64_t)a1) {
        a1->f0x74_64 = 8;
        v5 = (void *)(v1 + 116);
        v6 = *(uint64_u *)v5;
        if ((((uint32_t)v6 > 8) | ((uint32_t)(v6 >> 32) == 0)) == 0) {
            if ((uint32_t)(v6 >> 32) >= 9) {
                a1->f0x74_32 = (uint32_t)(v6 >> 32);
            }
            memcpy((void *)a1 + 124, v1 + 124, (uint64_t)(uint32_t)(v6 >> 32) << 3);
            v6 = *(uint64_u *)v5;
        }
        a1->f0x74_64 = v6;
    }
    a1->f0xc0_32 = *(uint32_u *)(v1 + 192);
    v7 = *(v256_u *)(v1 + 226);
    *(v256_u *)((void *)a1 + 208) = *(v256_u *)(v1 + 208);
    *(v256_u *)((void *)a1 + 226) = v7;
    v8 = *(uint16_u *)&g_1492ab5da;
    v9 = *(uint16_u *)(*(uint64_u *)&g_1492ab5e0 + ((uint64_t)v8 << 1));
    *(uint64_u *)(v1 + 116) = 8;
    v10 = *(uint32_u *)&g_1492ab5d4;
    v11 = *(ptr_u *)&g_1492ab5c8;
    v12 = v8 * v10;
    v13 = (uint64_t)(uint16_t)(v12 / v10) << 32;
    v14 = *(uint64_u *)&g_1492ab5c0;
    for (;;) {
        *(uint16_u *)(v11 + v12) = (uint16_t)(v14 >> 32);
        v15 = atomic_cas64((uint64_t)&g_1492ab5c0, v14, (uint32_t)(v14 + 1) | (((v14 & 0xffff000000000000) | v13) + 0x1000000000000));
        v16 = v14 == v15;
        if (v14 != v15) {
            v14 = v16 ? v14 : v15;
        } else {
            break;
        }
    }
    *(uint16_u *)&g_1492ab5da = v9;
    return;
}
