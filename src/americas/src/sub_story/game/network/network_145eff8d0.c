#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_145eff8d0.h"
#include "americas/src/sub_story/game/audio/audio_140040120.h"
#include "americas/src/sub_story/game/system/system_14011f640.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_145eff8d0(struct s_145eff8d0_0 *a1, struct s_145eff8d0_1 *a2)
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
        v3 = (uint32_t)v2 << 5;
        v4 = sub_144d9c140(8, v3);
        v5 = 0;
        do {
            v6 = (void *)(v4 + v5);
            if (v6 != NULL) {
                *(uint64_u *)v6 = 0x7fffffff;
                *(uint128_u *)(v6 + 8) = 0;
            }
            v5 = v5 + 32;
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
    v9 = (uint32_t)v7 << 5;
    v10 = 0;
    for (;;) {
        *(v256_u *)(v4 + v10) = *(v256_u *)(v8 + v10);
        v10 = v10 + 32;
        if (__builtin_expect(!!(v9 == v10), 1)) {
            return;
        }
    }
}
