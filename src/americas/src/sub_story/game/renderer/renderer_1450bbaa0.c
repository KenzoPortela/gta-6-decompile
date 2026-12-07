#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1450bbaa0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_1435ccc30.h"
#include "americas/src/sub_story/game/task/ai_1450bbbc0.h"

void sub_1450bbaa0(struct s_1450bbaa0_0 *a1, struct s_1450bbaa0_1 *a2)
{
    uint32_t v1, v5;
    void *v2, *v6;
    uint64_t v3;
    struct s_1450bbaa0_32 *v4, *v19;
    uint128_t v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18;

    v1 = a2->f0x4_32;
    if (v1 != 0) {
        v2 = (void *)a1 + 8;
        v3 = (uint64_t)a2 + ((uint64_t)v1 << 6) + 16;
        v4 = (void *)a2 + 16;
        do {
            v5 = a1->f0x4_32;
            v6 = v2 + (uint64_t)v5 * 40;
            a1->f0x4_32 = v5 + 1;
            sub_1450bbbc0(v6);
            v7 = *(uint128_t *)v4;
            __unknown("unlifted vcvtps2ph",   v7,   &v8);
            *(uint16_u *)v6 = v8;
            __unknown("unlifted vcvtps2ph",   v_shuffle32x4(v7, v7, 1, 1, 3, 3),   &v9);
            __unknown("unlifted vcvtps2ph",   v_shuffle64x2(v7, v7, 1, 2),   &v10);
            *(uint16_u *)(v6 + 2) = v9;
            *(uint16_u *)(v6 + 4) = v10;
            v11 = *(uint128_t *)((void *)v4 + 16);
            __unknown("unlifted vcvtps2ph",   v11,   &v12);
            *(uint16_u *)(v6 + 6) = v12;
            __unknown("unlifted vcvtps2ph",   v_shuffle32x4(v11, v11, 1, 1, 3, 3),   &v13);
            __unknown("unlifted vcvtps2ph",   v_shuffle64x2(v11, v11, 1, 2),   &v14);
            *(uint16_u *)(v6 + 8) = v13;
            *(uint16_u *)(v6 + 10) = v14;
            v15 = *(uint128_t *)((void *)v4 + 32);
            __unknown("unlifted vcvtps2ph",   v15,   &v16);
            *(uint16_u *)(v6 + 12) = v16;
            __unknown("unlifted vcvtps2ph",   v_shuffle32x4(v15, v15, 1, 1, 3, 3),   &v17);
            __unknown("unlifted vcvtps2ph",   v_shuffle64x2(v15, v15, 1, 2),   &v18);
            *(uint16_u *)(v6 + 14) = v17;
            *(uint16_u *)(v6 + 16) = v18;
            *(uint16_u *)(v6 + 18) = v4->f0x3c_16;
            *(uint64_u *)(v6 + 24) = v4->f0x30_64;
            v19 = (void *)v4 + 64;
            *(uint32_u *)(v6 + 32) = v4->f0x38_32;
            v4 = v19;
        } while ((uint64_t)v4 != v3);
    }
    return;
}
