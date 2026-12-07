#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145770d50.h"
#include "americas/src/sub_story/game/renderer/renderer_1407c7600.h"
#include "americas/src/sub_story/game/network/network_1419102e0.h"

void sub_145770d50(void *a1)
{
    uint64_t v1, v4, v5, v6, v7, v8, v10, v11;
    uint32_t v2, v9, v12, v13;
    void *v3;

    v1 = *(uint64_u *)&g_14ab54e88;
    v2 = *(uint32_u *)&g_14ab54e80;
    v3 = (void *)(v1 + ((uint64_t)((uint32_t)(((uint64_t)a1 - v1 + 16) >> 4) & (v2 - 1)) << 4));
    v4 = *(uint64_u *)v3;
    if (v4 != 0) {
        v5 = v2;
        for (;;) {
            v6 = (uint32_t)v5;
            v7 = ((v4 >> 33) ^ v4) * 0xff51afd7ed558ccd;
            v8 = ((v7 >> 33) ^ v7) * 0xc4ceb9fe1a85ec53;
            v9 = v5 - 1;
            v10 = ((uint64_t)(((uint32_t)(v8 >> 33) ^ (uint32_t)v8) & v9) << 4) + v1;
            if ((uint64_t)a1 < v10) {
                v11 = v6;
            } else {
                v11 = 0;
            }
            if ((uint64_t)v3 >= v10) {
                v6 = 0;
            }
            if (__builtin_expect(!!((uint32_t)(((v11 << 4) + (uint64_t)a1 - v10) >> 4) < (uint32_t)(((v6 << 4) + (uint64_t)v3 - v10) >> 4)), 0)) {
                *(uint128_u *)a1 = *(uint128_u *)v3;
                v1 = *(uint64_u *)&g_14ab54e88;
                v12 = *(uint32_u *)&g_14ab54e80;
                v13 = v12 - 1;
                v5 = v12;
                a1 = v3;
            } else {
                v13 = v9;
            }
            v3 = (void *)(v1 + ((uint64_t)(v13 & (uint32_t)(((uint64_t)v3 - v1 + 16) >> 4)) << 4));
            v4 = *(uint64_u *)v3;
            if (v4 == 0) break;
        }
    }
    *(uint64_u *)a1 = 0;
    *(uint32_u *)&g_14ab54e84 = *(uint32_u *)&g_14ab54e84 - 1;
    return;
}
