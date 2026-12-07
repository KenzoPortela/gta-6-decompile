#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1425ab7b0.h"
#include "americas/src/sub_story/game/audio/audio_1400554e0.h"
#include "americas/src/sub_story/game/audio/audio_140093420.h"
#include "americas/src/sub_story/game/audio/audio_14087d730.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141d53210.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144fc99c0.h"
#include "americas/src/sub_story/game/task/ai_145a95480.h"

void sub_1425ab7b0(struct s_1425ab7b0_0 *a1)
{
    uint64_t v1, v2, v3, v4, v8, v9, v28, v29;
    uint16_t v5;
    void *v6, *v10, *v11, *v12, *v13, *v14, *v15, *v16, *v17, *v18, *v19, *v20, *v21, *v22, *v23, *v24,
        *v25, *v26, *v30, *v31, *v32, *v33, *v34, *v35, *v36, *v37, *v38, *v39, *v40, *v41, *v42, *v43,
        *v44, *v45;
    uint32_t v7, v27;

    sub_14087d730((void *)a1 + 152);
    v1 = a1->f0xa0_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    a1->f0xa0_64 = 0;
    sub_14087d730((void *)a1 + 136);
    v2 = a1->f0x90_64;
    if (v2 != 0) {
        sub_144d9c130(v2);
    }
    a1->f0x90_64 = 0;
    if (a1->f0x82_16 != 0) {
        v3 = a1->f0x78_64;
        if (v3 != 0) {
            sub_140093420(sub_144fc99c0(0, 0), v3);
        }
    }
    if (a1->f0x72_16 != 0) {
        v4 = a1->f0x68_64;
        if (v4 != 0) {
            sub_140093420(sub_144fc99c0(0, 0), v4);
        }
    }
    v5 = a1->f0x62_16;
    if (v5 != 0) {
        sub_145a95480(a1->f0x58_64, v5);
    }
    v6 = (void *)a1->f0x18_64;
    v7 = a1->f0x10_32;
    if (v7 != 0) {
        v8 = (uint64_t)v7 * 272;
        v9 = 0;
        do {
            v10 = v6 + v9;
            if (!sub_overflow_s8(0, *(uint8_t *)v10)) {
                *(uint8_t *)v10 = 128;
            }
            v11 = v10 + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v11)) {
                *(uint8_t *)v11 = 128;
            }
            v12 = v10 + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v12)) {
                *(uint8_t *)v12 = 128;
            }
            v13 = v10 + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v13)) {
                *(uint8_t *)v13 = 128;
            }
            v14 = v10 + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v14)) {
                *(uint8_t *)v14 = 128;
            }
            v15 = v10 + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v15)) {
                *(uint8_t *)v15 = 128;
            }
            v16 = v10 + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v16)) {
                *(uint8_t *)v16 = 128;
            }
            v17 = v10 + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v17)) {
                *(uint8_t *)v17 = 128;
            }
            v18 = v10 + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v18)) {
                *(uint8_t *)v18 = 128;
            }
            v19 = v10 + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v19)) {
                *(uint8_t *)v19 = 128;
            }
            v20 = v10 + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v20)) {
                *(uint8_t *)v20 = 128;
            }
            v21 = v10 + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v21)) {
                *(uint8_t *)v21 = 128;
            }
            v22 = v10 + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v22)) {
                *(uint8_t *)v22 = 128;
            }
            v23 = v10 + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v23)) {
                *(uint8_t *)v23 = 128;
            }
            v24 = v10 + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v24)) {
                *(uint8_t *)v24 = 128;
            }
            v25 = v10 + 15;
            if (!sub_overflow_s8(0, *(uint8_t *)v25)) {
                *(uint8_t *)v25 = 128;
            }
            v9 = v9 + 272;
        } while (v8 != v9);
        v6 = (void *)a1->f0x18_64;
    }
    a1->f0x14_32 = 0;
    if (v6 != NULL) {
        sub_144d9c130(v6);
    }
    a1->f0x10_32 = 0;
    a1->f0x18_64 = 0;
    v26 = (void *)a1->f0x8_64;
    v27 = a1->f0x0_32;
    if (v27 != 0) {
        v28 = ((uint64_t)v27 << 4) + ((uint64_t)v27 << 7);
        v29 = 0;
        do {
            v30 = v26 + v29;
            if (!sub_overflow_s8(0, *(uint8_t *)v30)) {
                *(uint8_t *)v30 = 128;
            }
            v31 = v30 + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v31)) {
                *(uint8_t *)v31 = 128;
            }
            v32 = v30 + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v32)) {
                *(uint8_t *)v32 = 128;
            }
            v33 = v30 + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v33)) {
                *(uint8_t *)v33 = 128;
            }
            v34 = v30 + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v34)) {
                *(uint8_t *)v34 = 128;
            }
            v35 = v30 + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v35)) {
                *(uint8_t *)v35 = 128;
            }
            v36 = v30 + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v36)) {
                *(uint8_t *)v36 = 128;
            }
            v37 = v30 + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v37)) {
                *(uint8_t *)v37 = 128;
            }
            v38 = v30 + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v38)) {
                *(uint8_t *)v38 = 128;
            }
            v39 = v30 + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v39)) {
                *(uint8_t *)v39 = 128;
            }
            v40 = v30 + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v40)) {
                *(uint8_t *)v40 = 128;
            }
            v41 = v30 + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v41)) {
                *(uint8_t *)v41 = 128;
            }
            v42 = v30 + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v42)) {
                *(uint8_t *)v42 = 128;
            }
            v43 = v30 + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v43)) {
                *(uint8_t *)v43 = 128;
            }
            v44 = v30 + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v44)) {
                *(uint8_t *)v44 = 128;
            }
            v45 = v30 + 15;
            if (!sub_overflow_s8(0, *(uint8_t *)v45)) {
                *(uint8_t *)v45 = 128;
            }
            v29 = v29 + 144;
        } while (v28 != v29);
        v26 = (void *)a1->f0x8_64;
    }
    a1->f0x4_32 = 0;
    if (v26 != NULL) {
        sub_144d9c130(v26);
    }
    a1->f0x0_32 = 0;
    a1->f0x8_64 = 0;
    return;
}

void sub_1425abab0(void)
{
    struct s_1425ab7b0_0 *v1;
    struct s_1425ab7b0_0 *v2;
    struct s_1425ab7b0_0 *v3;
    struct s_1425ab7b0_0 *v4;
    struct s_1425ab7b0_0 *v5;
    struct s_1425ab7b0_0 *v6;
    struct s_1425ab7b0_0 *v7;
    struct s_1425ab7b0_0 *v8;
    struct s_1425ab7b0_0 *v9;

    v1 = *(ptr_u *)&g_14764e3a0;
    if (v1 != NULL) {
        sub_1425ab7b0(v1);
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 224);
    }
    *(uint64_u *)&g_14764e3a0 = 0;
    v2 = *(ptr_u *)&g_14764e3a8;
    if (v2 != NULL) {
        sub_1425ab7b0(v2);
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v2, 224);
    }
    *(uint64_u *)&g_14764e3a8 = 0;
    v3 = *(ptr_u *)&g_14764e3b0;
    if (v3 != NULL) {
        sub_1425ab7b0(v3);
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v3, 224);
    }
    *(uint64_u *)&g_14764e3b0 = 0;
    v4 = *(ptr_u *)&g_14764e3b8;
    if (v4 != NULL) {
        sub_1425ab7b0(v4);
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v4, 224);
    }
    *(uint64_u *)&g_14764e3b8 = 0;
    v5 = *(ptr_u *)&g_14764e3c0;
    if (v5 != NULL) {
        sub_1425ab7b0(v5);
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v5, 224);
    }
    *(uint64_u *)&g_14764e3c0 = 0;
    v6 = *(ptr_u *)&g_14764e3c8;
    if (v6 != NULL) {
        sub_1425ab7b0(v6);
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v6, 224);
    }
    *(uint64_u *)&g_14764e3c8 = 0;
    v7 = *(ptr_u *)&g_14764e3d0;
    if (v7 != NULL) {
        sub_1425ab7b0(v7);
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v7, 224);
    }
    *(uint64_u *)&g_14764e3d0 = 0;
    v8 = *(ptr_u *)&g_14764e3d8;
    if (v8 != NULL) {
        sub_1425ab7b0(v8);
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v8, 224);
    }
    *(uint64_u *)&g_14764e3d8 = 0;
    v9 = *(ptr_u *)&g_14764e3e0;
    if (v9 != NULL) {
        sub_1425ab7b0(v9);
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v9, 224);
    }
    *(uint8_t *)&g_1468b6cac = 1;
    *(uint8_t *)&g_14764e4e4 = 0;
    *(uint128_u *)&g_14764e3e0 = 0;
    return;
}
