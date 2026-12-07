#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_145eff650.h"
#include "americas/src/sub_story/game/control/control_143e81730.h"
#include "americas/src/sub_story/game/control/control_143e81a90.h"

void *sub_145eff650(uint32_t a1)
{
    uint32_t v1, v2, v3, v4, v8, v11;
    uint64_t v5, v6;
    void *v7, *v10;
    uint8_t v9, v12;

    v1 = *(uint32_u *)&g_1498f7830;
    if (__builtin_expect(!!(v1 == 0), 1)) {
        return NULL;
    }
    if (a1 == 0) {
        return NULL;
    }
    v2 = v1 - 1;
    v3 = ((a1 >> 16) ^ a1) * 0x85ebca6b;
    v4 = ((v3 >> 13) ^ v3) * 0xc2b2ae35;
    v6 = ((v4 >> 16) ^ v4) & v2;
    v5 = *(uint64_u *)&g_1498f7838;
    v7 = (void *)(v5 + v6 * 40);
    v8 = *(uint32_u *)v7;
    v9 = v8 != 0;
    if (__builtin_expect(!!(((v8 == a1) | (v8 == 0)) == 0), 0)) {
        v10 = (void *)(v5 + 40);
        for (;;) {
            v6 = ((uint32_t)(((uint64_t)v10 + v6 * 40 - v5) >> 3) * 0xcccccccd) & v2;
            v7 = (void *)(v5 + v6 * 40);
            v11 = *(uint32_u *)v7;
            v12 = v11 != 0;
            v9 = v12;
            if (__builtin_expect(!!((v12 & (v11 != a1)) == 0), 1)) {
                if (__builtin_expect(!!(v9 == 0), 0)) {
                    v7 = NULL;
                }
                return v7;
            }
        }
    }
    if (v9 != 0) {
        return v7;
    }
    return NULL;
}
