#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_144f83f30.h"
#include "americas/src/sub_story/game/renderer/renderer_144373620.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/peds/peds_144e2a0d0.h"
#include "americas/src/sub_story/game/audio/audio_144f84200.h"

void sub_144f83f30(struct s_144f83f30_0 *a1, uint8_t a2)
{
    uint32_t v1, v21, v30;
    void *v2, *v5, *v6, *v7, *v8, *v9, *v10, *v11, *v12, *v13, *v14, *v15, *v16, *v17, *v18, *v19, *v20,
        *v22, *v25, *v26, *v27, *v28, *v29;
    uint64_t v3, v4, v23, v24, v31;

    sub_144f841e0(a1);
    v1 = a1->f0xc0_32;
    if (v1 != 0) {
        v2 = (void *)a1->f0xc8_64;
        v3 = (uint64_t)v1 * 528;
        v4 = 0;
        do {
            v5 = v2 + v4;
            if (!sub_overflow_s8(0, *(uint8_t *)v5)) {
                *(uint8_t *)v5 = 128;
            }
            v6 = v5 + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v6)) {
                *(uint8_t *)v6 = 128;
            }
            v7 = v5 + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v7)) {
                *(uint8_t *)v7 = 128;
            }
            v8 = v5 + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v8)) {
                *(uint8_t *)v8 = 128;
            }
            v9 = v5 + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v9)) {
                *(uint8_t *)v9 = 128;
            }
            v10 = v5 + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v10)) {
                *(uint8_t *)v10 = 128;
            }
            v11 = v5 + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v11)) {
                *(uint8_t *)v11 = 128;
            }
            v12 = v5 + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v12)) {
                *(uint8_t *)v12 = 128;
            }
            v13 = v5 + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v13)) {
                *(uint8_t *)v13 = 128;
            }
            v14 = v5 + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v14)) {
                *(uint8_t *)v14 = 128;
            }
            v15 = v5 + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v15)) {
                *(uint8_t *)v15 = 128;
            }
            v16 = v5 + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v16)) {
                *(uint8_t *)v16 = 128;
            }
            v17 = v5 + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v17)) {
                *(uint8_t *)v17 = 128;
            }
            v18 = v5 + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v18)) {
                *(uint8_t *)v18 = 128;
            }
            v19 = v5 + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v19)) {
                *(uint8_t *)v19 = 128;
            }
            v20 = v5 + 15;
            if (!sub_overflow_s8(0, *(uint8_t *)v20)) {
                *(uint8_t *)v20 = 128;
            }
            v4 = v4 + 528;
        } while (v3 != v4);
    }
    a1->f0xc4_32 = 0;
    if (a2 == 0) {
        return;
    }
    v21 = a1->f0xd0_32;
    if (v21 == 0) {
        a1->f0xd4_32 = 0;
        return;
    }
    v22 = (void *)a1->f0xd8_64;
    v23 = (uint64_t)v21 * 1168 + (uint64_t)v22;
    do {
        v24 = 0;
        do {
            v25 = v22 + v24;
            if (sub_overflow_s8(0, *(uint8_t *)v25)) goto continue_b24;
            *(uint8_t *)v25 = 128;
            v26 = v22 + v24 * 72;
            sub_144f84200(v26 + 56);
            v27 = v26 + 32;
            v28 = *(ptr_u *)v27;
            v29 = v26 + 28;
            v30 = *(uint32_u *)v29;
            if (__builtin_expect(!!(v30 != 0), 0)) {
                v31 = ((uint64_t)v30 << 3) + ((uint64_t)v30 << 4);
                do {
                    sub_144e2aa90(v28 + 16);
                    sub_144e2aa90(v28 + 8);
                    sub_144e2aa90(v28);
                    v28 = v28 + 24;
                    v31 = v31 - 24;
                } while (v31 != 0);
                v28 = *(ptr_u *)v27;
            }
            *(uint32_u *)v29 = 0;
            if (v28 != NULL) {
                sub_144d9c130(v28);
            }
            *(uint32_u *)(v26 + 24) = 0;
            *(uint64_u *)v27 = 0;
        continue_b24:
            v24 = v24 + 1;
        } while (v24 != 16);
        v22 = v22 + 1168;
    } while ((uint64_t)v22 != v23);
    a1->f0xd4_32 = 0;
    return;
}

void sub_144f841e0(struct s_144f841e0_0 *a1)
{
    a1->f0x2_16 = 0;
    a1->f0x52_16 = 0;
    a1->f0x92_16 = 0;
    return;
}
