#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141ade1d0.h"
#include "americas/src/sub_story/game/stats/stats_140d95330.h"

int8_t class_1461f7bf8::sub_141ade1d0()
{
    uint32_t v1, v2, v3, v5, v6, v8;
    bool v4, v7;
    uint64_t v9;

    v1 = *(uint32_u *)&g_14763b9a0 - 1;
    do {
        v2 = *(uint32_u *)&g_14763b9a8;
        for (;;) {
            v3 = *(uint32_u *)(*(uint64_u *)&g_14763b9b0 + ((uint64_t)(v2 & v1) << 2));
            v4 = v3 < v2;
            if (v3 != v2) break;
            v5 = v2 + 1;
            v6 = atomic_cas32((uint64_t)&g_14763b9a8, v2, v5);
            v7 = v2 == v6;
            v8 = v7 ? (uint64_t)v2 : (uint64_t)v6;
            if (v2 == v6) {
                v9 = v8 & v1;
                sub_140d95900(((struct s_14002eb40_36 *)(v9 * 56 + *(uint64_u *)&g_14763b9b8)), this);
                *(uint32_u *)(*(uint64_u *)&g_14763b9b0 + (v9 << 2)) = v5;
                return v3 == v2;
            }
            v2 = v8;
        }
    } while (!v4);
    return v3 == v2;
}
