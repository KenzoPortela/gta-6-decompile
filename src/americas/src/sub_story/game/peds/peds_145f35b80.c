#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_145f35b80.h"

uint64_t sub_145f35b80(uint32_t a1, void *a2, uint64_t a3)
{
    uint32_t v1;
    uint64_t v2, v3, v4, v6, v9, v10;
    void *v5, *v8;
    uint8_t v7, v11;

    if (__builtin_expect(!!(a1 == 0), 1)) {
        return 0;
    }
    if (a3 == 0) {
        return 0;
    }
    v1 = a1 - 1;
    v2 = ((a3 >> 33) ^ a3) * 0xff51afd7ed558ccd;
    v3 = ((v2 >> 33) ^ v2) * 0xc4ceb9fe1a85ec53;
    v4 = ((uint32_t)(v3 >> 33) ^ (uint32_t)v3) & v1;
    v5 = a2 + (v4 << 4);
    v6 = *(uint64_u *)v5;
    v7 = v6 != 0;
    if (((v6 == a3) | (v6 == 0)) == 0) {
        v8 = a2 + 16;
        for (;;) {
            v4 = (uint32_t)(((v4 << 4) + (uint64_t)v8 - (uint64_t)a2) >> 4) & v1;
            v9 = v4 << 4;
            v5 = a2 + v9;
            v10 = *(uint64_u *)v5;
            v11 = v10 != 0;
            if (__builtin_expect(!!((v11 & (v10 != a3)) == 0), 1)) {
                v7 = v11;
                if (__builtin_expect(!!(v7 != 0), 0)) {
                    return (uint64_t)v5;
                }
                return 0;
            }
        }
    }
    if (__builtin_expect(!!(v7 != 0), 0)) {
        return (uint64_t)v5;
    }
    return 0;
}
