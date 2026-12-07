#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_14041dae0.h"

uint64_t sub_14041dae0(uint32_t a1, void *a2, uint32_t a3)
{
    uint32_t v1, v2, v3, v6, v10;
    uint64_t v4, v9;
    void *v5, *v8;
    uint8_t v7, v11;

    if (a1 == 0) {
        return 0;
    }
    if (a3 == 0) {
        return 0;
    }
    v1 = a1 - 1;
    v2 = ((a3 >> 16) ^ a3) * 0x85ebca6b;
    v3 = ((v2 >> 13) ^ v2) * 0xc2b2ae35;
    v4 = ((v3 >> 16) ^ v3) & v1;
    v5 = a2 + (v4 << 4);
    v6 = *(uint32_u *)v5;
    v7 = v6 != 0;
    if (__builtin_expect(!!(((v6 == a3) | (v6 == 0)) == 0), 0)) {
        v8 = a2 + 16;
        for (;;) {
            v4 = (uint32_t)(((v4 << 4) + (uint64_t)v8 - (uint64_t)a2) >> 4) & v1;
            v9 = v4 << 4;
            v5 = a2 + v9;
            v10 = *(uint32_u *)v5;
            v11 = v10 != 0;
            if (__builtin_expect(!!((v11 & (v10 != a3)) == 0), 1)) {
                v7 = v11;
                if (v7 == 0) {
                    v5 = NULL;
                }
                return (uint64_t)v5;
            }
        }
    }
    if (__builtin_expect(!!(v7 != 0), 0)) {
        return (uint64_t)v5;
    }
    return 0;
}
