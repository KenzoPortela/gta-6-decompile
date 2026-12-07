#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_145efaa20.h"

uint64_t sub_145efaa20(void *a1, uint32_t a2)
{
    uint32_t v1, v2, v3, v4, v7, v11;
    uint64_t v5;
    void *v6, *v9, *v10;
    uint8_t v8, v12;

    v1 = *(uint32_u *)a1;
    if (v1 == 0) {
        return 0;
    }
    if (a2 == -1) {
        return 0;
    }
    v2 = v1 - 1;
    v3 = ((a2 >> 16) ^ a2) * 0x85ebca6b;
    v4 = ((v3 >> 13) ^ v3) * 0xc2b2ae35;
    v5 = ((v4 >> 16) ^ v4) & v2;
    v6 = a1 + v5 * 24 + 8;
    v7 = *(uint32_u *)v6;
    v8 = v7 != -1;
    if (((v7 == a2) | (v7 == -1)) == 0) {
        v9 = a1 + 8;
        v10 = a1 + 32;
        for (;;) {
            v5 = ((uint32_t)(((uint64_t)v10 + v5 * 24 - (uint64_t)v9) >> 3) * 0xaaaaaaab) & v2;
            v6 = v9 + v5 * 24;
            v11 = *(uint32_u *)v6;
            v12 = v11 != -1;
            v8 = v12;
            if ((v12 & (v11 != a2)) == 0) {
                if (v8 != 0) {
                    return (uint64_t)v6;
                }
                return 0;
            }
        }
    }
    if (__builtin_expect(!!(v8 != 0), 0)) {
        return (uint64_t)v6;
    }
    return 0;
}
