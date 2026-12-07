#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_145efbd60.h"

void *sub_145efbd60(uint32_t a1, void *a2, uint32_t a3)
{
    int32_t v1, v2, v3, v6, v9;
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
    v5 = a2 + v4 * 40;
    v6 = *(uint32_u *)v5;
    v7 = v6 != 0;
    if (__builtin_expect(!!(((v6 == a3) | (v6 == 0)) == 0), 0)) {
        v8 = a2 + 40;
        for (;;) {
            v4 = ((uint32_t)(((uint64_t)v8 + v4 * 40 - (uint64_t)a2) >> 3) * 0xcccccccd) & v1;
            v5 = a2 + v4 * 40;
            v9 = *(uint32_u *)v5;
            v10 = v9 != 0;
            v7 = v10;
            if (__builtin_expect(!!((v10 & (v9 != a3)) == 0), 1)) {
                if (v7 == 0) {
                    v5 = NULL;
                }
                return v5;
            }
        }
    }
    if (v7 != 0) {
        return v5;
    }
    return NULL;
}
