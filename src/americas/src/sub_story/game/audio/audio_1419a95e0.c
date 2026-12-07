#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1419a95e0.h"
#include "americas/src/sub_story/game/network/network_14553b650.h"

void sub_1419a95e0(struct s_1419a95e0_0 *a1, void *a2)
{
    uint32_t v1, v8, v14, v15, v18;
    uint64_t v2, v4, v5, v6, v12, v21;
    void *v3, *v7, *v9, *v11, *v16, *v17, *v19;
    uint128_t v10, v13, v20;

    v1 = a1->f0x4_32;
    if (__builtin_expect(!!(v1 == 0), 0)) {
        return;
    }
    v2 = a1->f0x8_64;
    v3 = (void *)(v2 + (uint64_t)v1 * 24);
    v4 = ((int64_t)((uint64_t)a2 - v2) >> 3) * -6148914691236517205;
    v5 = (uint32_t)v4;
    v6 = (v5 << 3) + (v5 << 4);
    v7 = (void *)(v2 + v6);
    *(uint32_u *)v7 = *(uint32_u *)v3;
    v8 = *(uint32_u *)v7;
    *(uint32_u *)v3 = v8;
    v9 = v7 + 8;
    v10 = *(uint128_u *)v9;
    v11 = v3 + 8;
    *(uint128_u *)v9 = *(uint128_u *)v11;
    *(uint128_u *)v11 = v10;
    *(ptr_u *)*(uint64_u *)(v7 + 16) = v7;
    *(ptr_u *)*(uint64_u *)(v3 + 16) = v3;
    a1->f0x4_32 = v1 - 1;
    if ((uint32_t)v4 < 2) {
        sub_14553b650(a1, v4); return;
    }
    v12 = a1->f0x8_64 + v6;
    v13 = *(uint128_u *)(v12 + 8);
    v14 = *(uint32_u *)v12;
    v15 = v5;
    for (;;) {
        v16 = (void *)a1->f0x8_64;
        v5 = (uint32_t)v5 >> 1;
        v17 = v16 + v5 * 24;
        v18 = *(uint32_u *)v17;
        if (v18 <= v14) {
            v5 = v15;
            break;
        }
        v19 = v16 + (uint64_t)v15 * 24;
        *(uint32_u *)v19 = v18;
        v20 = *(uint128_u *)(v17 + 8);
        *(uint128_u *)(v19 + 8) = v20;
        *(ptr_u *)(uint64_t)(v20 >> 64) = v19;
        if (v15 <= 3) break;
        v15 = v5;
    }
    if ((uint32_t)v5 != (uint32_t)v4) {
        v21 = a1->f0x8_64 + (uint64_t)(uint32_t)v5 * 24;
        *(uint32_u *)v21 = v14;
        *(uint128_u *)(v21 + 8) = v13;
        *(uint64_u *)(uint64_t)(v13 >> 64) = v21;
    }
    sub_14553b650(a1, v4); return;
}
