#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_145efe9d0.h"

void *sub_145efe9d0(uint32_t a1, void *a2, uint32_t a3)
{
    uint32_t v1, v2, v3, v4, v6, v7, v8;
    void *v5;

    if (__builtin_expect(!!(a1 == 0), 1)) {
        return NULL;
    }
    v1 = a3 & 0x3fffff;
    if (v1 == 0x3fffff) {
        return NULL;
    }
    v2 = a1 - 1;
    v3 = ((v1 >> 16) ^ v1) * 0x85ebca6b;
    v4 = ((v3 >> 13) ^ v3) * 0xc2b2ae35;
    v5 = a2 + ((uint64_t)(((v4 >> 16) ^ v4) & v2) << 4);
    v6 = *(uint32_u *)v5 & 0x3fffff;
    if (v6 == 0x3fffff) {
        return NULL;
    }
    v7 = v6;
    do {
        if (v1 == v7) {
            return v5;
        }
        v5 = a2 + ((uint64_t)(v2 & (uint32_t)(((uint64_t)v5 - (uint64_t)a2 + 16) >> 4)) << 4);
        v8 = *(uint32_u *)v5 & 0x3fffff;
        v7 = v8;
    } while (v7 != 0x3fffff);
    return NULL;
}
