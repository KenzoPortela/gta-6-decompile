#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_140930040.h"
#include "americas/src/sub_story/game/peds/peds_14038da30.h"
#include "americas/src/sub_story/game/audio/audio_144eebc90.h"

void sub_140930040(void)
{
    sub_140930080(&g_14983bd10);
    sub_140930080(&g_14983bdf8);
    sub_140930080(&g_14983bee0);
    sub_140930080(&g_14983bfc8); return;
}

void sub_140930080(struct s_140930080_0 *a1)
{
    uint32_t v1, v3, v4, v6, v8, v10, v12, v13;
    uint64_t v2, v7, v9, v16, v18, v20, v21;
    int32_t v5;
    struct s_140930080_32 *v11;
    void *v14, *v15, *v17, *v19;

    v1 = a1->f0x3c_32;
    if (v1 != 0) {
        v2 = 0;
        v3 = a1->f0x34_32;
        v4 = a1->f0x30_32;
        for (;;) {
            v5 = *(uint32_u *)(a1->f0x28_64 + (v2 << 2));
            if (v5 < 0) {
                *(uint64_u *)(a1->f0x18_64 + ((uint64_t)(uint32_t)~v5 << 3)) = 0;
            } else {
                v6 = v3 - 1;
                v7 = a1->f0x8_64 + (int64_t)v5 * 224;
                *(uint32_u *)(v7 + 4) = v4;
                a1->f0x30_32 = v5;
                *(uint64_u *)(v7 + 208) = 0;
                a1->f0x34_32 = v6;
                v3 = v6;
                v4 = v5;
            }
            v2 = v2 + 1;
            if (v1 == v2) break;
        }
    }
    a1->f0x3c_32 = 0;
    v8 = a1->f0x38_32;
    if (v8 == 0) {
        a1->f0x38_32 = 0;
        return;
    }
    v9 = 0;
    v10 = v8;
    for (;;) {
        v11 = *(ptr_u *)(a1->f0x18_64 + (v9 << 3));
        if (v11 != NULL) {
            v12 = a1->f0x30_32;
            if (v12 == -1) {
                v13 = a1->f0x4_32;
                v14 = (void *)a1->f0x8_64;
                a1->f0x4_32 = v13 + 1;
                v15 = v14 + (uint64_t)v13 * 224;
                *(uint64_u *)(v15 + 64) = 0;
                *(v256_u *)(v15 + 32) = v256(0, 0, 0, 0);
                *(v256_u *)v15 = v256(0, 0, 0, 0);
                *(uint32_u *)(v15 + 72) = 0x1ffff;
                *(v256_u *)(v15 + 108) = v256(0, 0, 0, 0);
                *(v256_u *)(v15 + 76) = v256(0, 0, 0, 0);
                *(v256_u *)(v15 + 124) = v256(0, 0, 0, 0);
                *(uint64_u *)(v15 + 160) = 0x7f7fffff7f7fffff;
                *(uint64_u *)(v15 + 168) = 0x7f7fffff7f7fffff;
                *(uint64_u *)(v15 + 176) = 0xff7fffffff7fffff;
                *(uint64_u *)(v15 + 184) = 0xff7fffffff7fffff;
                *(uint64_u *)(v15 + 192) = 0;
                *(uint64_u *)(v15 + 198) = 0;
                *(uint64_u *)(v15 + 208) = 0;
                v16 = v13;
                v17 = (void *)a1->f0x8_64;
            } else {
                v17 = (void *)a1->f0x8_64;
                a1->f0x30_32 = *(uint32_u *)(v17 + (uint64_t)v12 * 224 + 4);
                v16 = v12;
            }
            v18 = v16 * 224;
            v19 = v17 + v18;
            *(uint32_u *)v19 = v11->f0x0_32;
            *(uint32_u *)(v19 + 4) = v16;
            *(ptr_u *)(v19 + 208) = v11;
            v11->f0x4_32 = v16;
            sub_144eec1f0(v11, v19);
            v20 = a1->f0x8_64 + v18;
            *(uint8_t *)(v20 + 124) = v11->f0x7c_8;
            *(uint32_u *)(v20 + 120) = v11->f0x78_32;
            v21 = a1->f0x8_64 + v18;
            *(uint8_t *)(v21 + 122) = 0;
            *(uint8_t *)(v21 + 136) = v11->f0x88_8;
            *(uint32_u *)(v21 + 132) = v11->f0x84_32;
            *(uint8_t *)(a1->f0x8_64 + v18 + 134) = 0;
            a1->f0x34_32 = a1->f0x34_32 + 1;
            v10 = a1->f0x38_32;
        }
        v9 = v9 + 1;
        if (v9 >= v10) break;
    }
    a1->f0x38_32 = 0;
    return;
}
