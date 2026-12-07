#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_140bb7880.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_140bb7880(struct s_140bb7880_0 *a1, struct s_140bb7880_1 *a2, uint64_t a3, uint8_t a4)
{
    uint64_t v1, v2, v5, v6, v9, v12;
    void *v3, *v7, *v13;
    uint32_t v4, v10, v11;
    uint128_t v8;

    v1 = a2->f0x0_64;
    if (v1 == 0) {
        return;
    }
    v2 = a2->f0x8_64;
    if (v2 == 0) {
        return;
    }
    v3 = (void *)a1->f0x8_64;
    v4 = a1->f0x4_32;
    if (__builtin_expect(!!(v4 != 0), 0)) {
        v5 = (uint64_t)v4 << 5;
        v6 = 0;
        for (;;) {
            v7 = v3 + v6;
            if (*(uint64_u *)(v7 + 8) == v2 && *(uint64_u *)v7 == v1) {
                return;
            }
            v6 = v6 + 32;
            if (v5 == v6) break;
        }
    }
    v8 = *(uint128_u *)a2;
    if (v4 != a1->f0x0_32) {
        v9 = v4;
    } else {
        v10 = (v4 > 1 ? v4 >> 1 : 1) + v4;
        v3 = (void *)sub_144d9c140(8, (uint64_t)v10 << 5);
        v11 = a1->f0x4_32;
        if (__builtin_expect(!!(v11 != 0), 0)) {
            memcpy(v3, a1->f0x8_64, (uint64_t)v11 << 5);
        }
        v12 = a1->f0x8_64;
        if (__builtin_expect(!!(v12 != 0), 0)) {
            sub_144d9c130(v12);
        }
        a1->f0x8_64 = (uint64_t)v3;
        a1->f0x0_32 = v10;
        v9 = a1->f0x4_32;
    }
    a1->f0x4_32 = (uint32_t)v9 + 1;
    v13 = v3 + (v9 << 5);
    *(uint128_u *)v13 = v8;
    *(uint64_u *)(v13 + 16) = a3;
    *(uint8_t *)(v13 + 24) = a4;
    return;
}
