#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1422b3e60.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_1422b3ce0.h"

void sub_1422b3e60(struct s_1422b3e60_0 *a1, uint64_t a2)
{
    uint16_t v1;
    uint64_t v2, v4, v8, v9, v14, v16;
    uint32_t v3, v7, v11, v12;
    int64_t v5;
    void *v6;
    struct s_1422b3e60_32 *v10;
    int32_t v13, v15, v19;
    v256_t v17, v18;

    v1 = a1->f0xa0_16;
    if (v1 == 0) {
        return;
    }
    v2 = 0;
    v3 = 0;
    v4 = 0;
    v5 = v1;
    do {
        v6 = (void *)(a1->f0x98_64 + v2 * 80);
        v7 = *(uint32_u *)v6;
        v8 = (uint64_t)v7 & 0x1ffff;
        if (v8 == 0x1ffff) {
            v9 = 0;
        } else {
            v10 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v7 >> 17) & 0x1f) << 3));
            if (v10 == NULL) {
                v9 = 0;
            } else {
                v11 = *(uint32_u *)(v10->f0x28_64 + (v8 << 2));
                v12 = v10->f0x30_32;
                v9 = (((v7 >> 22) ^ ((v11 >> 17) & 0x3ff)) | ((v11 & v12) ^ v12)) != 0 ? 0 : v10->f0x8_32 * (uint32_t)v8 + v10->f0x0_64;
            }
        }
        if (v9 != a2) goto continue_b11;
        sub_1422b3ce0(a1->f0x80_64, a1->f0x88_16, v6);
        v5 = (uint64_t)a1->f0xa0_16 - 1;
        if ((int64_t)v2 < v5) {
            v13 = v3;
            v14 = v4;
            do {
                v15 = v13 + 1;
                v16 = a1->f0x98_64 + v14;
                v17 = *(v256_u *)(v16 + 80);
                v18 = *(v256_u *)(v16 + 112);
                *(v256_u *)(v16 + 48) = *(v256_u *)(v16 + 128);
                *(v256_u *)(v16 + 32) = v18;
                *(v256_u *)v16 = v17;
                v19 = (uint32_t)a1->f0xa0_16 - 1;
                v13 = v15;
                v14 = v14 + 80;
            } while (v19 > v13);
            v5 = (uint32_t)v19;
        }
        a1->f0xa0_16 = v5;
    continue_b11:
        v2 = v2 + 1;
        v3 = v3 + 1;
        v4 = v4 + 80;
    } while (v2 < (uint16_t)v5);
    return;
}
