#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_145ecc000.h"

void *sub_145ecc000(uint32_t a1, void *a2, uint32_t a3)
{
    uint32_t v1, v2, v3, v6, v9;
    uint64_t v4;
    void *v5, *v8;
    uint8_t v7, v10;

    if (a1 == 0) {
        return NULL;
    }
    if (a3 == 0) {
        return NULL;
    }
    v1 = a1 - 1;
    v2 = ((a3 >> 16) ^ a3) * 0x85ebca6b;
    v3 = ((v2 >> 13) ^ v2) * 0xc2b2ae35;
    v4 = ((v3 >> 16) ^ v3) & v1;
    v5 = a2 + v4 * 20;
    v6 = *(uint32_u *)v5;
    v7 = v6 != 0;
    if (v6 != 0 && v6 != a3) {
        v8 = a2 + 20;
        do {
            v4 = ((uint32_t)(((uint64_t)v8 + v4 * 20 - (uint64_t)a2) >> 2) * 0xcccccccd) & v1;
            v5 = a2 + v4 * 20;
            v9 = *(uint32_u *)v5;
            v10 = v9 != 0;
            v7 = v10;
        } while ((v10 & (v9 != a3)) != 0);
    }
    if (v7 != 0) {
        return v5;
    }
    return NULL;
}
