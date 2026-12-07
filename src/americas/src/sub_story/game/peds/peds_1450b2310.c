#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1450b2310.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/system/system_140018bd0.h"
#include "americas/src/sub_story/game/audio/audio_140068c00.h"
#include "americas/src/sub_story/game/audio/audio_140077680.h"
#include "americas/src/sub_story/game/system/system_1401efca0.h"
#include "americas/src/sub_story/game/system/system_144e3af40.h"
#include "americas/src/sub_story/game/peds/peds_144e3bfa0.h"
#include "americas/src/sub_story/game/renderer/renderer_144e7f410.h"
#include "americas/src/sub_story/game/peds/peds_1450b26e0.h"
#include "americas/src/sub_story/game/peds/peds_1450b26f0.h"

void sub_1450b2310(struct s_1450b2310_0 *a1, struct s_1450b2310_1 *a2)
{
    uint32_t v1;

    if (a2 == NULL) {
        return;
    }
    v1 = a2->f0xa4_32;
    if ((a1->f0x28_8 & 1) == 0) {
        sub_1450b23a0(a1, v1); return;
    }
    sub_1450b2330(a1, v1); return;
}

void sub_1450b2330(struct s_1450b2410_0 *a1, uint32_t a2)
{
    uint32_t v1, v2;
    struct s_1450b2330_32 *v3;

    if ((~a2 & 0x7ffe) != 0) {
        v1 = a2 >> 1;
        v2 = v1 & 0x3fff;
        v3 = *(ptr_u *)(((uint8_t)a2 & 1) == 0 ? (uint64_t)&g_1498e6400 : (uint64_t)&g_1498e6408);
        if (((uint32_t)*(uint8_t *)(v3->f0x28_64 + (v2 >> 3)) >> (v1 & 7)) & 1) {
            if (v2 * v3->f0x8_32 + v3->f0x0_64 == (uint64_t)a1) {
                sub_1450b2410(a1, (uint16_t)(a2 >> 16)); return;
            }
        }
    }
    return;
}

void sub_1450b23a0(struct s_1401efcf0_0 *a1, uint32_t a2)
{
    uint32_t v1, v2;
    struct s_1450b23a0_32 *v3;

    if ((~a2 & 0x7ffe) != 0) {
        v1 = a2 >> 1;
        v2 = v1 & 0x3fff;
        v3 = *(ptr_u *)(((uint8_t)a2 & 1) == 0 ? (uint64_t)&g_1498e6400 : (uint64_t)&g_1498e6408);
        if (((uint32_t)*(uint8_t *)(v3->f0x28_64 + (v2 >> 3)) >> (v1 & 7)) & 1) {
            if (v2 * v3->f0x8_32 + v3->f0x0_64 == (uint64_t)a1) {
                sub_1401efcf0(a1, a2 >> 16); return;
            }
        }
    }
    return;
}

void sub_1450b2410(struct s_1450b2410_0 *a1, uint16_t a2)
{
    uint64_t v1, v2, v5, v18, v19, v20, v25, v26;
    struct s_1450b2410_32 *v3;
    uint32_t v4, v6, v7, v32, v33;
    void *v8, *v9, *v10, *v11, *v12, *v13, *v14, *v15, *v16, *v17, *v21, *v22, *v23, *v24, *v27, *v28,
        *v29, *v30, *v34, *v35, *v36;
    struct s_1450b2410_34 *v31;
    uint8_t local_5a[26];

    *(uint16_u *)local_5a = a2;
    if (a1->f0x4c_16 <= a2) {
        return;
    }
    v1 = a2;
    v2 = v1 << 3;
    sub_1450b26e0(a1->f0x20_64, *(uint64_u *)(a1->f0x50_64 + v2));
    v3 = *(ptr_u *)(a1->f0x50_64 + v2);
    v4 = v3->f0xa4_32;
    v3->f0xa4_32 = (v4 & 0x7fff) | 0xffff0000;
    sub_144e3af40((void *)v3 + 160);
    v3->f0xa4_32 = v3->f0xa4_32 | 0x7ffe;
    if ((((v4 >> 15) & 1) | ((~v4 & 0x7ffe) != 0)) != 0) {
        v5 = *(uint64_u *)(v3->f0x0_64 + 392);
        if (__builtin_expect(!!(v5 != (uint64_t)sub_144e89130), 0)) {
            ((fn_t)v5)(v3);
        }
    }
    sub_1450b26f0(a1, *(uint8_t *)(*(uint64_u *)(a1->f0x50_64 + v2) + 48));
    v6 = (uint32_t)a1->f0x4c_16 - 1;
    v7 = a2;
    if (v6 != v7) {
        v8 = (void *)a1->f0x50_64;
        v9 = (void *)a1->f0x80_64;
        v10 = (void *)a1->f0x88_64;
        v11 = (void *)a1->f0x90_64;
        v12 = (void *)a1->f0x98_64;
        v13 = (void *)a1->f0xa0_64;
        v14 = (void *)a1->f0xa8_64;
        v15 = (void *)a1->f0xb0_64;
        v17 = (void *)a1->f0xc0_64;
        v16 = (void *)a1->f0xb8_64;
        *(uint64_u *)&local_5a[2] = a1->f0xc8_64;
        v18 = (uint64_t)v6 << 3;
        v19 = *(uint64_u *)(v8 + v18);
        *(uint64_u *)&local_5a[10] = a1->f0xd0_64;
        v20 = a1->f0xd8_64;
        *(uint64_u *)(v8 + v2) = v19;
        v21 = (void *)a1->f0x58_64;
        *(uint64_u *)&local_5a[18] = v20;
        if (v21 != NULL) {
            *(uint64_u *)(v21 + v2) = *(uint64_u *)(v21 + v18);
        }
        v22 = (void *)a1->f0x60_64;
        if (v22 != NULL) {
            *(uint32_u *)(v22 + (v1 << 2)) = *(uint32_u *)(v22 + ((uint64_t)v6 << 2));
        }
        v23 = (void *)a1->f0x68_64;
        if (v23 != NULL) {
            *(uint32_u *)(v23 + (v1 << 2)) = *(uint32_u *)(v23 + ((uint64_t)v6 << 2));
        }
        v24 = (void *)a1->f0x70_64;
        v25 = v1 << 2;
        v26 = (uint64_t)v6 << 2;
        *(uint32_u *)(v24 + v25) = *(uint32_u *)(v24 + v26);
        v27 = (void *)a1->f0x78_64;
        *(uint32_u *)(v27 + v25) = *(uint32_u *)(v27 + v26);
        *(uint32_u *)(v9 + v25) = *(uint32_u *)(v9 + v26);
        v28 = *(ptr_u *)&local_5a[2];
        *(uint32_u *)(v10 + v25) = *(uint32_u *)(v10 + v26);
        *(uint32_u *)(v11 + v25) = *(uint32_u *)(v11 + v26);
        *(uint32_u *)(v12 + v25) = *(uint32_u *)(v12 + v26);
        *(uint32_u *)(v13 + v25) = *(uint32_u *)(v13 + v26);
        *(uint32_u *)(v14 + v25) = *(uint32_u *)(v14 + v26);
        *(uint32_u *)(v15 + v25) = *(uint32_u *)(v15 + v26);
        *(uint32_u *)(v16 + v25) = *(uint32_u *)(v16 + v26);
        v29 = *(ptr_u *)&local_5a[10];
        *(uint32_u *)(v17 + v25) = *(uint32_u *)(v17 + v26);
        v30 = *(ptr_u *)&local_5a[18];
        *(uint32_u *)(v28 + v25) = *(uint32_u *)(v28 + v26);
        *(uint32_u *)(v29 + v25) = *(uint32_u *)(v29 + v26);
        *(uint32_u *)(v30 + v25) = *(uint32_u *)(v30 + v26);
        v31 = *(ptr_u *)(a1->f0x50_64 + v2);
        v32 = v31->f0xa4_32;
        v33 = (v32 & 0x7fff) | (v7 << 16);
        v31->f0xa4_32 = v33;
        if (__builtin_expect(!!((int16_t)v32 < 0), 0)) {
            VCALL(v31, 49)(v31, v33, v30, v29);
        }
    }
    v34 = (void *)a1->f0x58_64;
    if (v34 != NULL) {
        *(uint64_u *)(v34 + ((uint64_t)v6 << 3)) = 0;
    }
    v35 = (void *)a1->f0x60_64;
    if (v35 != NULL) {
        *(uint32_u *)(v35 + ((uint64_t)v6 << 2)) = 0;
    }
    v36 = (void *)a1->f0x68_64;
    if (v36 != NULL) {
        *(uint32_u *)(v36 + ((uint64_t)v6 << 2)) = 0x7f7fffff;
    }
    *(uint64_u *)(a1->f0x50_64 + ((uint64_t)v6 << 3)) = 0;
    a1->f0x4c_16 = a1->f0x4c_16 - 1;
    sub_1401efca0(sub_144e3bfa0(a1), local_5a);
    return;
}
