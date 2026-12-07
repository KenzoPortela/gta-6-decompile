#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1453a44a0.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"

uint64_t sub_1453a44a0(void *a1, uint64_t a2, struct s_1453a44a0_2 *a3)
{
    uint64_t v1, v2, v4, v6;
    int64_t v3;
    struct s_1453a44a0_32 *v5;
    bool v7;

    if ((int64_t)a2 < 1) {
        v1 = 0;
    } else {
        v2 = a3->f0x0_64;
        v1 = 0;
        v3 = a2;
        do {
            a2 = a2 >> 1;
            v4 = v1 + a2;
            v5 = *(ptr_u *)(*(uint64_u *)(a1 + (v4 >> 4 << 3)) + (((uint32_t)v4 & 0xf) << 4));
            v6 = v5->f0x0_64;
            if (__builtin_expect(!!(v6 == v2), 0)) {
                v7 = v5->f0x8_64 < a3->f0x8_64;
            } else {
                v7 = v6 < v2;
            }
            if (v7) {
                a2 = ~a2 + v3;
                v1 = v4 + 1;
            }
            v3 = a2;
        } while (v3 > 0);
    }
    return v1;
}
