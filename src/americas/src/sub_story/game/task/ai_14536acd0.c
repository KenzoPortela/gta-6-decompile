#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_14536acd0.h"
#include "americas/src/sub_story/game/audio/audio_1405c6480.h"

void sub_14536acd0(void *a1, struct s_14536acd0_1 *a2, int32_t a3)
{
    int32_t v1, v13;
    void *v2, *v3, *v9, *v11, *v15, *v17, *v18;
    uint64_t v4, v6, v8, v10, v12, v14, v16;
    uint128_t v5;
    uint32_t v7;

    v1 = (int16_t)a2->f0x28_16;
    v2 = *(ptr_u *)a1;
    v3 = v2 + (uint64_t)(uint32_t)v1 * 24;
    v4 = *(uint64_u *)(v3 + 16);
    v5 = *(uint128_u *)v3;
    if (v1 < a3) {
        v6 = (uint32_t)v1;
        do {
            v7 = v6 + 1;
            v8 = (uint32_t)v6;
            v9 = v2 + (uint64_t)v7 * 24;
            v10 = (v8 << 3) + (v8 << 4);
            v11 = v2 + v10;
            *(uint64_u *)(v11 + 16) = *(uint64_u *)(v9 + 16);
            *(uint128_u *)v11 = *(uint128_u *)v9;
            v2 = *(ptr_u *)a1;
            *(uint16_u *)(*(uint64_u *)(v2 + v10) + 40) = v6;
            v6 = v7;
        } while ((uint32_t)a3 != v7);
    } else if (v1 > a3) {
        v12 = (uint32_t)v1;
        do {
            v13 = v12 - 1;
            v14 = (uint32_t)v12;
            v15 = v2 + (uint64_t)(uint32_t)v13 * 24;
            v16 = (v14 << 3) + (v14 << 4);
            v17 = v2 + v16;
            *(uint64_u *)(v17 + 16) = *(uint64_u *)(v15 + 16);
            *(uint128_u *)v17 = *(uint128_u *)v15;
            v2 = *(ptr_u *)a1;
            *(uint16_u *)(*(uint64_u *)(v2 + v16) + 40) = v12;
            v12 = (uint32_t)v13;
        } while (v13 > a3);
    }
    v18 = v2 + (uint64_t)(uint32_t)a3 * 24;
    *(uint64_u *)(v18 + 16) = v4;
    *(uint128_u *)v18 = v5;
    a2->f0x28_16 = a3;
    return;
}
