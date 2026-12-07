#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1424c8840.h"
#include "americas/src/sub_story/game/audio/audio_140040120.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140aabe60.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct s_1424c8840_0 *sub_1424c8840(struct s_1424c8840_0 *a1, struct s_1424c8840_1 *a2)
{
    uint16_t v1, v2, v3, v4;
    uint64_t v5, v6, v7, v8, v11, v12;
    void *v9, *v10, *v13, *v17;
    v256_t v14, v15, v16;

    if ((void *)a1 == a2) {
        return a1;
    }
    v2 = a2->f0x8_16;
    v1 = a1->f0x8_16;
    if (__builtin_expect(!!(v1 == v2 || a1->f0xa_16 == 0), 0)) {
        v3 = v1;
        v4 = v2;
    } else {
        v5 = a1->f0x0_64;
        if (v5 == 0) {
            v3 = v1;
            v4 = v2;
        } else {
            sub_144d9c130(v5);
            v3 = a1->f0x8_16;
            v4 = a2->f0x8_16;
        }
    }
    if (v3 != v4) {
        a1->f0x8_16 = v4;
        a1->f0xa_16 = v4;
        if (v4 == 0) {
            a1->f0x0_64 = 0;
            return a1;
        }
        v6 = (uint32_t)v4 << 7;
        v7 = sub_144d9c140(16, v6);
        v8 = 0;
        do {
            v9 = (void *)(v7 + v8);
            if (v9 != NULL) {
                *(uint64_u *)v9 = 0x3f800000;
                *(uint64_u *)(v9 + 8) = 0;
                *(uint64_u *)(v9 + 16) = 0x3f80000000000000;
                *(uint64_u *)(v9 + 24) = 0;
                *(uint64_u *)(v9 + 32) = 0;
                *(uint64_u *)(v9 + 40) = 0x3f800000;
                *(uint128_t *)(v9 + 48) = 0;
                *(uint32_u *)(v9 + 96) = 0;
            }
            v8 = v8 + 128;
        } while (v6 != v8);
        a1->f0x0_64 = v7;
        v4 = a1->f0x8_16;
    } else {
        v7 = a1->f0x0_64;
    }
    if (v4 != 0) {
        v10 = (void *)a2->f0x0_64;
        v11 = (uint32_t)v4 << 7;
        v12 = 0;
        do {
            v13 = v10 + v12;
            v14 = *(v256_u *)v13;
            v15 = *(v256_u *)(v13 + 32);
            v16 = *(v256_u *)(v13 + 64);
            v17 = (void *)(v7 + v12);
            *(v256_u *)(v17 + 96) = *(v256_u *)(v13 + 96);
            *(v256_u *)(v17 + 64) = v16;
            *(v256_u *)(v17 + 32) = v15;
            *(v256_u *)v17 = v14;
            v12 = v12 + 128;
        } while (v11 != v12);
    }
    return a1;
}
