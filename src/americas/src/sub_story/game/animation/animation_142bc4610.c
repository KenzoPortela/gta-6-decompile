#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_142bc4610.h"
#include "americas/src/sub_story/game/stats/stats_1418b7760.h"

int8_t sub_142bc4610(struct s_142bc4610_0 *a1, void *a2)
{
    uint8_t v1;
    uint32_t v2, v3, v4, v5, v6, v7, v9;
    bool v8;
    uint64_t v10, v11;

    if (__builtin_expect(!!(a1->f0x4_32 == a1->f0x8_32), 0)) {
        v1 = 0;
    } else {
        do {
            v2 = a1->f0x0_32;
            v3 = v2 - 1;
            do {
                v4 = a1->f0x4_32;
                v5 = v4 + 1;
                v6 = *(uint32_u *)(a1->f0x10_64 + ((uint64_t)(v4 & v3) << 2));
                if (v6 != v5) continue;
                v7 = atomic_cas32((uint64_t)&a1->f0x4_32, v4, v5);
                v8 = v4 == v7;
                v9 = v8 ? (uint64_t)v4 : (uint64_t)v7;
                if (v4 == v7) {
                    v10 = v9 & v3;
                    v11 = v10 << 2;
                    *(uint32_u *)a2 = *(uint32_u *)(a1->f0x18_64 + v11);
                    *(uint32_u *)(a1->f0x10_64 + v11) = v4 + v2;
                    return 1;
                }
            } while (v5 <= v6);
        } while (a1->f0x4_32 != a1->f0x8_32);
        v1 = 0;
    }
    return v1;
}
