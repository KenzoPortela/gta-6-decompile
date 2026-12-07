#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_145434fb0.h"
#include "americas/src/sub_story/game/peds/peds_141fa8c10.h"

void *sub_145434fb0(uint32_t a1)
{
    uint32_t v1, v2, v3, v4, v9, v12;
    uint64_t v5, v6, v7;
    void *v8, *v11;
    uint8_t v10, v13;

    v1 = *(uint32_u *)&g_14999e788;
    if (__builtin_expect(!!(v1 == 0), 1)) {
        return NULL;
    }
    if (a1 == 0) {
        return NULL;
    }
    v2 = v1 - 1;
    v3 = ((a1 >> 16) ^ a1) * 0x85ebca6b;
    v4 = ((v3 >> 13) ^ v3) * 0xc2b2ae35;
    v5 = *(uint64_u *)&g_14999e790;
    v6 = ((v4 >> 16) ^ v4) & v2;
    v7 = v6 * 48;
    v8 = (void *)(v5 + v7);
    v9 = *(uint32_u *)v8;
    v10 = v9 != 0;
    if (__builtin_expect(!!(v9 != 0 && v9 != a1), 1)) {
        v11 = (void *)(v5 + 48);
        do {
            v6 = ((uint32_t)((v6 * 48 + (uint64_t)v11 - v5) >> 4) * 0xaaaaaaab) & v2;
            v8 = (void *)(v5 + v6 * 48);
            v12 = *(uint32_u *)v8;
            v13 = v12 != 0;
            v10 = v13;
        } while ((v13 & (v12 != a1)) != 0);
    }
    if (v10 != 0) {
        return v8;
    }
    return NULL;
}
