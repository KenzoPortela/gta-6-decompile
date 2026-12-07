#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1455d2aa0.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/audio/audio_1400554e0.h"
#include "americas/src/sub_story/game/script/script_140194250.h"
#include "americas/src/sub_story/game/audio/audio_140878980.h"

void sub_1455d2aa0(struct s_1455d2aa0_0 *a1, uint8_t a2, float a3, struct s_1455d2aa0_3 *a4)
{
    uint32_t v1, v5, v6, v8, v12, v13, v14, v18, v19, v20, v25, v26, v27;
    struct s_1455d2aa0_32 *v2;
    void *v3, *v9, *v10, *v15, *v16, *v21, *v22, *v28, *v29;
    uint8_t v4, v11, v17;
    bool v7;
    uint64_t v23, v24;

    a4->f0x4_32 = 0;
    v1 = a1->f0x4_32;
    if (v1 == 0) {
        a4->f0x4_32 = 0;
        return;
    }
    v2 = (struct s_1455d2aa0_32 *)a1->f0x8_64;
    if ((a2 & 1) != 0) {
        v3 = (void *)v2 + ((uint64_t)v1 << 3);
        v4 = 1;
        if ((a2 & 2) != 0) {
            if ((a2 & 4) == 0) {
                do {
                    v5 = a4->f0x4_32;
                    v6 = v2->f0x0_32;
                    v7 = (v2->f0x4_8 & 3) == 0;
                    v2 = (void *)v2 + 8;
                    v8 = *(uint32_u *)(g_14615eac0 + ((uint64_t)v7 << 2));
                    v4 = v4 & v7;
                    v9 = (void *)a4->f0x8_64;
                    a4->f0x4_32 = v5 + 1;
                    v10 = v9 + ((uint64_t)v5 << 3);
                    *(uint32_u *)v10 = v6;
                    *(uint32_u *)(v10 + 4) = v8;
                } while (v2 != v3);
            } else {
                do {
                    v11 = v2->f0x4_8;
                    if ((v11 & 3) == 0) {
                        if ((v11 & 4) == 0) {
                            v12 = 0xbf800000;
                        } else {
                            v12 = as_u32(a3);
                            v4 = 0;
                        }
                    } else {
                        v12 = 0x3f800000;
                        v4 = 0;
                    }
                    v13 = a4->f0x4_32;
                    v14 = v2->f0x0_32;
                    v15 = (void *)a4->f0x8_64;
                    v2 = (void *)v2 + 8;
                    a4->f0x4_32 = v13 + 1;
                    v16 = v15 + ((uint64_t)v13 << 3);
                    *(uint32_u *)v16 = v14;
                    *(uint32_u *)(v16 + 4) = v12;
                } while (v2 != v3);
            }
        } else {
            do {
                v17 = v2->f0x4_8;
                if (__builtin_expect(!!((v17 & 1) != 0), 1)) {
                    v18 = 0x3f800000;
                    v4 = 0;
                } else if ((a2 & 4) == 0 || (v17 & 4) == 0) {
                    v18 = 0xbf800000;
                } else {
                    v18 = as_u32(a3);
                    v4 = 0;
                }
                v19 = a4->f0x4_32;
                v20 = v2->f0x0_32;
                v21 = (void *)a4->f0x8_64;
                v2 = (void *)v2 + 8;
                a4->f0x4_32 = v19 + 1;
                v22 = v21 + ((uint64_t)v19 << 3);
                *(uint32_u *)v22 = v20;
                *(uint32_u *)(v22 + 4) = v18;
            } while (v2 != v3);
        }
    } else {
        v23 = (uint64_t)v1 << 3;
        v24 = 0;
        v4 = 1;
        do {
            if (__builtin_expect(!!((a2 & 2) == 0 || (*(uint8_t *)((void *)v2 + v24 + 4) & 2) == 0), 0)) {
                if (__builtin_expect(!!((a2 & 4) == 0 || (*(uint8_t *)((void *)v2 + v24 + 4) & 4) == 0), 1)) {
                    v25 = 0xbf800000;
                } else {
                    v25 = as_u32(a3);
                    v4 = 0;
                }
            } else {
                v25 = 0x3f800000;
                v4 = 0;
            }
            v26 = a4->f0x4_32;
            v27 = *(uint32_u *)((void *)v2 + v24);
            v28 = (void *)a4->f0x8_64;
            v24 = v24 + 8;
            a4->f0x4_32 = v26 + 1;
            v29 = v28 + ((uint64_t)v26 << 3);
            *(uint32_u *)v29 = v27;
            *(uint32_u *)(v29 + 4) = v25;
        } while (v23 != v24);
    }
    if (__builtin_expect(!!((v4 & 1) == 0), 1)) {
        return;
    }
    a4->f0x4_32 = 0;
    return;
}
