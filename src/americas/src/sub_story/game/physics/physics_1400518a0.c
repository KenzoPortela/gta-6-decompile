#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1400518a0.h"

void *sub_1400518a0(uint32_t a1, void *a2, uint32_t a3)
{
    uint64_t v1, v5, v9;
    uint32_t v2, v3, v4, v6, v10;
    uint8_t v7, v11;
    void *v8;

    if (__builtin_expect(!!(a1 == 0), 1)) {
        v1 = 0;
        return (void *)(v1 == 0 ? v1 : v1 + 8);
    }
    if (a3 == 0) {
        v1 = 0;
        return (void *)(v1 == 0 ? v1 : v1 + 8);
    }
    v2 = a1 - 1;
    v3 = ((a3 >> 16) ^ a3) * 0x85ebca6b;
    v4 = ((v3 >> 13) ^ v3) * 0xc2b2ae35;
    v5 = ((v4 >> 16) ^ v4) & v2;
    v1 = (uint64_t)a2 + (v5 << 5);
    v6 = *(uint32_u *)v1;
    v7 = v6 != 0;
    if (((v6 == a3) | (v6 == 0)) == 0) {
        v8 = a2 + 32;
        for (;;) {
            v5 = (uint32_t)(((v5 << 5) + (uint64_t)v8 - (uint64_t)a2) >> 5) & v2;
            v9 = v5 << 5;
            v1 = (uint64_t)a2 + v9;
            v10 = *(uint32_u *)v1;
            v11 = v10 != 0;
            if (__builtin_expect(!!((v11 & (v10 != a3)) == 0), 1)) {
                v7 = v11;
                if (__builtin_expect(!!(v7 == 0), 0)) {
                    v1 = 0;
                }
                return (void *)(v1 == 0 ? v1 : v1 + 8);
            }
        }
    }
    if (v7 != 0) {
        return (void *)(v1 == 0 ? v1 : v1 + 8);
    }
    v1 = 0;
    return (void *)(v1 == 0 ? v1 : v1 + 8);
}
