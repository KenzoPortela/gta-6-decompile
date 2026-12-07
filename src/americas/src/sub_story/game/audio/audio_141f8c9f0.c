#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_141f8c9f0.h"
#include "americas/src/sub_story/game/audio/audio_140040120.h"
#include "americas/src/sub_story/game/scene/scene_1405372c0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_141f8c9f0(struct s_141f8c9f0_0 *a1, struct s_141f8c9f0_1 *a2)
{
    uint16_t v1, v2, v3;
    void *v4, *v5, *v8, *v9, *v15, *v19, *v20, *v21;
    uint64_t v6, v7, v10, v11, v12, v13, v14;
    v256_t v16, v17, v18;

    v1 = a1->f0x8_16;
    v2 = a2->f0x8_16;
    if (__builtin_expect(!!(v1 == v2), 0)) {
        v3 = v1;
        v4 = (void *)a1->f0x0_64;
    } else {
        a1->f0x8_16 = v2;
        a1->f0xa_16 = v2;
        if (__builtin_expect(!!(v2 == 0), 0)) {
            a1->f0x0_64 = 0;
            return;
        }
        v4 = (void *)sub_144d9c140(4, (uint32_t)v2 << 2);
        a1->f0x0_64 = (uint64_t)v4;
        v3 = a1->f0x8_16;
    }
    if (v3 == 0) {
        return;
    }
    v5 = (void *)a2->f0x0_64;
    v6 = v3;
    v7 = (v6 - 1) & 0x3fffffffffffffff;
    if (v7 < 31 || (uint64_t)v4 - (uint64_t)v5 < 128) {
        v8 = v5;
        v9 = v4;
    } else {
        v10 = v7 + 1;
        v11 = v10 & 0xffffffffffffffe0;
        v12 = v11 << 2;
        v9 = v4 + v12;
        v13 = 0;
        do {
            v14 = v13 << 2;
            v15 = v5 + v14;
            v16 = *(v256_u *)(v15 + 32);
            v17 = *(v256_u *)(v15 + 64);
            v18 = *(v256_u *)(v15 + 96);
            v19 = v4 + v14;
            *(v256_u *)v19 = *(v256_u *)v15;
            *(v256_u *)(v19 + 32) = v16;
            *(v256_u *)(v19 + 64) = v17;
            *(v256_u *)(v19 + 96) = v18;
            v13 = v13 + 32;
        } while (v11 != v13);
        if (v10 == v11) {
            return;
        }
        v8 = v5 + v12;
    }
    v20 = v5 + (v6 << 2);
    for (;;) {
        v21 = v8 + 4;
        *(uint32_u *)v9 = *(uint32_u *)v8;
        if (v21 == v20) {
            return;
        }
        v8 = v21;
        v9 = v9 + 4;
    }
}
