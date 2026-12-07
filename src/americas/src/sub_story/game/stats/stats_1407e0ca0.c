#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_1407e0ca0.h"

uint64_t sub_1407e0ca0(uint32_t a1, uint8_t a2, uint32_t a3)
{
    uint8_t v1;
    void *v2;
    uint32_t v3, v4, v5, v7, v8, v10;
    int32_t v6, v9, v11;

    v1 = ((uint8_t)a3 ^ 1) | a2;
    v2 = (void *)(((uint64_t)a3 & 0xffffffffffffff00) | v1);
    if (v1 == 0) {
        v3 = atomic_add32((uint64_t)&g_148568494, 1);
        if ((a1 >> 28) & 1) {
            v2 = (void *)&g_14856848c;
            v4 = atomic_add32((uint64_t)v2, 1);
            return (uint64_t)v2;
        }
        if ((a1 >> 27) & 1) {
            return (uint64_t)v2;
        }
    } else {
        if (((a2 ^ 1) | (uint8_t)a3) != 0) {
            return (uint64_t)v2;
        }
        v5 = atomic_add32((uint64_t)&g_148568494, 0xffffffff);
        v6 = v5 - 1;
        if (__builtin_expect(!!(v6 < 0), 0)) {
            v7 = atomic_add32((uint64_t)&g_148568494, 1);
        }
        if ((a1 >> 28) & 1) {
            v8 = atomic_add32((uint64_t)&g_14856848c, 0xffffffff);
            v9 = v8 - 1;
            if (v9 > -1) {
                return (uint32_t)v9;
            }
            v2 = (void *)&g_14856848c;
            v4 = atomic_add32((uint64_t)v2, 1);
            return (uint64_t)v2;
        }
        if ((a1 >> 27) & 1) {
            return (uint32_t)v6;
        }
        v10 = atomic_add32((uint64_t)&g_148568490, 0xffffffff);
        v11 = v10 - 1;
        if (v11 > -1) {
            return (uint32_t)v11;
        }
    }
    v2 = (void *)&g_148568490;
    v4 = atomic_add32((uint64_t)v2, 1);
    return (uint64_t)v2;
}
