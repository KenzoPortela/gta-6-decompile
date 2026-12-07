#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_145efc3a0.h"

void *sub_145efc3a0(void *a1, uint32_t a2)
{
    uint32_t v1, v2, v3, v4, v7, v10;
    uint64_t v5;
    void *v6, *v8, *v9;

    v1 = *(uint32_u *)a1;
    if (__builtin_expect(!!(v1 == 0), 1)) {
        return NULL;
    }
    if (a2 == 0) {
        return NULL;
    }
    v2 = v1 - 1;
    v3 = ((a2 >> 16) ^ a2) * 0x85ebca6b;
    v4 = ((v3 >> 13) ^ v3) * 0xc2b2ae35;
    v5 = ((v4 >> 16) ^ v4) & v2;
    v6 = a1 + (v5 << 3) + 8;
    v7 = *(uint32_u *)v6;
    if (((v7 == a2) | (v7 == 0)) == 0) {
        v8 = a1 + 8;
        v9 = a1 + 16;
        do {
            v5 = (uint32_t)(((uint64_t)v9 + (v5 << 3) - (uint64_t)v8) >> 3) & v2;
            v6 = v8 + (v5 << 3);
            v10 = *(uint32_u *)v6;
        } while (((v10 != 0) & (v10 != a2)) != 0);
        if (v10 != 0) {
            return v6;
        }
    } else if (v7 != 0) {
        return v6;
    }
    return NULL;
}
