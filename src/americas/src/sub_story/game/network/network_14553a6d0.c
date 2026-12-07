#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_14553a6d0.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140358c00.h"

void sub_14553a6d0(struct s_14553a6d0_0 *a1, uint8_t a2, uint32_t a3)
{
    uint16_t v1;
    struct s_14553a6d0_32 *v2;
    uint32_t v3, v5, v11, v13;
    uint64_t v4, v7, v8, v12, v15, v16;
    void *v6, *v9, *v10, *v14, *v17, *v18, *v19, *v20, *v21, *v22, *v23, *v24, *v25, *v26, *v27, *v28,
        *v29, *v30, *v31, *v32;

    v1 = a1->f0x60_16;
    if (v1 != 0) {
        v2 = (struct s_14553a6d0_32 *)a1->f0x58_64;
        v4 = (uint64_t)v1 * 248 + (uint64_t)v2;
        v3 = (uint32_t)1 << (a2 & 0x1f);
        do {
            v5 = v2->f0x94_32;
            if (v5 == 0) goto continue_14553a753;
            v6 = (void *)v2->f0x98_64;
            v7 = ((uint64_t)v5 << 1) + ((uint64_t)v5 << 3);
            v8 = 0;
            do {
                v9 = v6 + v8;
                v10 = v9 + 4;
                v11 = *(uint32_u *)v10;
                if (__builtin_expect(!!(v11 + 2 >= 3 && v11 >> 24 < a3 && (*(uint16_u *)(v9 + 8) & v3) != 0), 1)) {
                    *(uint32_u *)v10 = 0xffffffff;
                }
                v8 = v8 + 10;
            } while (v7 != v8);
        continue_14553a753:
            v2 = (void *)v2 + 248;
        } while ((uint64_t)v2 != v4);
    }
    v12 = ((int64_t)(int32_t)a1->f0xac_32 << 2) + (uint64_t)g_14ab7f610;
    *(uint32_u *)v12 = *(uint32_u *)v12 + 1;
    v13 = a1->f0x0_32;
    if (__builtin_expect(!!(v13 != 0), 0)) {
        v14 = (void *)a1->f0x8_64;
        v15 = ((uint64_t)v13 << 4) + ((uint64_t)v13 << 7);
        v16 = 0;
        for (;;) {
            v17 = v14 + v16;
            if (!sub_overflow_s8(0, *(uint8_t *)v17)) {
                *(uint8_t *)v17 = 128;
            }
            v18 = v17 + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v18)) {
                *(uint8_t *)v18 = 128;
            }
            v19 = v17 + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v19)) {
                *(uint8_t *)v19 = 128;
            }
            v20 = v17 + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v20)) {
                *(uint8_t *)v20 = 128;
            }
            v21 = v17 + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v21)) {
                *(uint8_t *)v21 = 128;
            }
            v22 = v17 + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v22)) {
                *(uint8_t *)v22 = 128;
            }
            v23 = v17 + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v23)) {
                *(uint8_t *)v23 = 128;
            }
            v24 = v17 + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v24)) {
                *(uint8_t *)v24 = 128;
            }
            v25 = v17 + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v25)) {
                *(uint8_t *)v25 = 128;
            }
            v26 = v17 + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v26)) {
                *(uint8_t *)v26 = 128;
            }
            v27 = v17 + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v27)) {
                *(uint8_t *)v27 = 128;
            }
            v28 = v17 + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v28)) {
                *(uint8_t *)v28 = 128;
            }
            v29 = v17 + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v29)) {
                *(uint8_t *)v29 = 128;
            }
            v30 = v17 + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v30)) {
                *(uint8_t *)v30 = 128;
            }
            v31 = v17 + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v31)) {
                *(uint8_t *)v31 = 128;
            }
            v32 = v17 + 15;
            if (!sub_overflow_s8(0, *(uint8_t *)v32)) {
                *(uint8_t *)v32 = 128;
            }
            v16 = v16 + 144;
            if (v15 == v16) break;
        }
    }
    a1->f0x4_32 = 0;
    a1->f0xd8_8 = 0;
    return;
}
