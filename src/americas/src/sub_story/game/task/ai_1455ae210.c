#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1455ae210.h"
#include "americas/src/sub_story/game/audio/audio_14000d780.h"

void sub_1455ae210(struct s_1455ae210_0 *a1, void *a2, float a3)
{
    uint64_t v1, v10, v14, v15, v16, v22, v24, v25, v26, v27, v28;
    uint32_t v2, v11;
    void *v3, *v9, *v12, *v17, *v18, *v23;
    float v4, v13;
    v256_t v5, v6, v7, v8, v19, v20, v21;

    *(float_u *)a2 = a3;
    v1 = a1->f0x8_64;
    v2 = ((int64_t)((uint64_t)a2 - v1) >> 4) * -8198552921648689607;
    v3 = (void *)(v1 + (uint64_t)v2 * 144);
    v4 = *(float_u *)v3;
    v5 = *(v256_u *)(v3 + 16);
    v6 = *(v256_u *)(v3 + 48);
    v7 = *(v256_u *)(v3 + 80);
    v8 = *(v256_u *)(v3 + 112);
    if (v2 < 2) {
        return;
    }
    v9 = *(ptr_u *)(v3 + 8);
    v10 = v2;
    v11 = v2;
    for (;;) {
        v12 = (void *)a1->f0x8_64;
        v10 = (uint32_t)v10 >> 1;
        v13 = *(float_u *)(v12 + v10 * 144);
        if (!(v13 > v4)) {
            v10 = v11;
            break;
        }
        v14 = v11;
        v15 = (v14 << 4) + (v14 << 7);
        v16 = (v10 << 4) + (v10 << 7);
        v17 = v12 + v15;
        *(float_u *)v17 = v13;
        v18 = v12 + v16;
        v19 = *(v256_u *)(v18 + 48);
        v20 = *(v256_u *)(v18 + 80);
        v21 = *(v256_u *)(v18 + 112);
        *(v256_u *)(v17 + 16) = *(v256_u *)(v18 + 16);
        *(v256_u *)(v17 + 48) = v19;
        *(v256_u *)(v17 + 80) = v20;
        *(v256_u *)(v17 + 112) = v21;
        v22 = a1->f0x8_64;
        v23 = *(ptr_u *)(v22 + v16 + 8);
        v24 = v22 + v15;
        *(ptr_u *)(v24 + 8) = v23;
        *(uint64_u *)v23 = v24;
        if (v11 <= 3) break;
        v11 = v10;
    }
    if ((uint32_t)v10 != v2) {
        v25 = (uint32_t)v10;
        v26 = (v25 << 4) + (v25 << 7);
        v27 = a1->f0x8_64 + v26;
        *(float_u *)v27 = v4;
        *(v256_u *)(v27 + 16) = v5;
        *(v256_u *)(v27 + 48) = v6;
        *(v256_u *)(v27 + 80) = v7;
        *(v256_u *)(v27 + 112) = v8;
        v28 = a1->f0x8_64 + v26;
        *(ptr_u *)(v28 + 8) = v9;
        *(uint64_u *)v9 = v28;
    }
    return;
}
