#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_14553b650.h"
#include "americas/src/sub_story/game/audio/audio_1419a95e0.h"

void sub_14553b650(struct s_14553b650_0 *a1, uint64_t a2)
{
    void *v1, *v5, *v12, *v13, *v16;
    uint64_t v2, v4, v10, v11, v18, v19;
    uint32_t v3, v6, v7, v8, v15, v17;
    uint128_t v9, v14;

    v1 = (void *)a1->f0x8_64;
    v2 = (uint32_t)a2;
    v3 = a1->f0x4_32;
    v4 = a2 << 1;
    v5 = v1 + v2 * 24;
    v6 = *(uint32_u *)v5;
    if ((uint32_t)v4 > v3) {
        v7 = v2;
    } else {
        v7 = *(uint32_u *)(v1 + (uint64_t)(uint32_t)v4 * 24) < v6 ? (uint32_t)v4 : (uint32_t)a2;
    }
    if ((uint32_t)v4 < v3) {
        v8 = v4 + 1;
        v7 = *(uint32_u *)(v1 + (uint64_t)v8 * 24) < *(uint32_u *)(v1 + (uint64_t)v7 * 24) ? v8 : v7;
    }
    if (v7 == (uint32_t)a2) {
        return;
    }
    v9 = *(uint128_u *)(v5 + 8);
    for (;;) {
        v10 = v7;
        v11 = (v10 << 3) + (v10 << 4);
        v12 = v1 + (uint64_t)(uint32_t)v2 * 24;
        v13 = v1 + v11;
        *(uint32_u *)v12 = *(uint32_u *)v13;
        v14 = *(uint128_u *)(v13 + 8);
        *(uint128_u *)(v12 + 8) = v14;
        *(ptr_u *)(uint64_t)(v14 >> 64) = v12;
        v15 = v7 << 1;
        v1 = (void *)a1->f0x8_64;
        v16 = v1 + v11;
        *(uint32_u *)v16 = v6;
        if (v15 > v3) {
            v17 = v10;
        } else if (*(uint32_u *)(v1 + (uint64_t)v15 * 24) < v6) {
            v17 = v15;
        } else {
            v17 = v10;
        }
        if (v15 >= v3) goto continue_b13;
        v18 = (uint32_t)((v10 << 1) + 1);
        v19 = v17;
        if (__builtin_expect(!!(*(uint32_u *)(v1 + v18 * 24) >= *(uint32_u *)(v1 + v19 * 24)), 0)) {
            v18 = v19;
        }
        v17 = v18;
    continue_b13:
        if (v17 != v7) {
            v7 = v17;
            v2 = v10;
        } else {
            break;
        }
    }
    if (v7 != (uint32_t)a2) {
        *(uint128_u *)(v1 + v10 * 24 + 8) = v9;
        *(ptr_u *)(uint64_t)(v9 >> 64) = v16;
    }
    return;
}
