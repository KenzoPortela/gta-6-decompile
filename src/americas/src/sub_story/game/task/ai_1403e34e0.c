#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1403e34e0.h"
#include "americas/src/sub_story/game/task/ai_1403e35c0.h"

uint64_t sub_1403e34e0(struct s_1403e34e0_0 *a1, uint32_t a2)
{
    int32_t v1, v4, v10;
    uint64_t v2, v3, v5, v6, v8, v9, v12;
    bool v7, v14;
    uint16_t v11, v13;

    v1 = a1->f0xcc_32;
    v2 = a1->f0xc0_64;
    v3 = a1->f0xb8_64;
    if ((~v3 & 0xffff00000000) == 0) {
        __trap("bp");
    }
    for (;;) {
        v4 = (uint16_t)(v3 >> 32) * v1;
        v5 = (uint32_t)(v3 + 1) | ((v3 & 0xffff000000000000) + 0xffff000000000000) | ((uint64_t)*(uint16_u *)(v2 + v4) << 32);
        v6 = atomic_cas64((uint64_t)&a1->f0xb8_64, v3, v5);
        v7 = v3 == v6;
        v8 = v7 ? v3 : v6;
        if (v3 == v6) break;
        if ((~v8 & 0xffff00000000) == 0) {
            __trap("bp");
        }
        v3 = v8;
    }
    v9 = a1->f0xc0_64;
    v10 = a1->f0xcc_32;
    v11 = ((uint32_t)v2 + v4 - (uint32_t)v9) / v10;
    if (__builtin_expect(!!(v11 == 0xffff), 0)) {
        __trap("bp");
    }
    if (v9 != 0) {
        *(uint32_u *)(v9 + v10 * v11) = a2;
    }
    v12 = a1->f0xd0_16;
    for (;;) {
        *(uint16_u *)(a1->f0xd8_64 + ((uint64_t)v11 << 1)) = v12;
        v13 = atomic_cas16((uint64_t)&a1->f0xd0_16, (uint16_t)v12, v11);
        v14 = (uint16_t)v12 == v13;
        if ((uint16_t)v12 != v13) {
            v12 = v14 ? v12 : (v12 & 0xffffffffffff0000) | v13;
        } else {
            break;
        }
    }
    return sub_1403e35c0(a1, a2);
}
