#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_145884070.h"
#include "americas/src/sub_story/game/audio/audio_140040120.h"
#include "americas/src/sub_story/game/system/system_14011f640.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct s_145884070_0 *sub_145884070(struct s_145884070_0 *a1, struct s_145884070_1 *a2)
{
    uint64_t v1;

    if ((void *)a1 == a2) {
        return a1;
    }
    if (__builtin_expect(!!(a1->f0x8_16 != a2->f0x8_16 && a1->f0xa_16 != 0), 0)) {
        v1 = a1->f0x0_64;
        if (v1 != 0) {
            sub_144d9c130(v1);
        }
    }
    sub_1458840c0(a1, a2);
    return a1;
}

void sub_1458840c0(struct s_1458840c0_0 *a1, struct s_1458840c0_1 *a2)
{
    uint16_t v1, v2, v7;
    uint64_t v3, v4, v5, v9, v10;
    void *v6, *v8;

    v1 = a1->f0x8_16;
    v2 = a2->f0x8_16;
    if (__builtin_expect(!!(v1 != v2), 0)) {
        a1->f0x8_16 = v2;
        a1->f0xa_16 = v2;
        if (v2 == 0) {
            a1->f0x0_64 = 0;
            return;
        }
        v3 = (uint32_t)v2 << 4;
        v4 = sub_144d9c140(8, v3);
        v5 = 0;
        do {
            v6 = (void *)(v4 + v5);
            if (v6 != NULL) {
                *(uint128_u *)v6 = 0;
            }
            v5 = v5 + 16;
        } while (v3 != v5);
        a1->f0x0_64 = v4;
        v7 = a1->f0x8_16;
    } else {
        v7 = v1;
        v4 = a1->f0x0_64;
    }
    if (__builtin_expect(!!(v7 == 0), 1)) {
        return;
    }
    v8 = (void *)a2->f0x0_64;
    v9 = (uint32_t)v7 << 4;
    v10 = 0;
    for (;;) {
        *(uint128_u *)(v4 + v10) = *(uint128_u *)(v8 + v10);
        v10 = v10 + 16;
        if (__builtin_expect(!!(v9 == v10), 1)) {
            return;
        }
    }
}
