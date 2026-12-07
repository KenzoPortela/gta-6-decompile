#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1406b8420.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_1400095a0.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/control/control_14044d9e0.h"
#include "americas/src/sub_story/game/peds/peds_1406b78b0.h"
#include "americas/src/sub_story/game/peds/peds_1452398e0.h"

void *sub_1406b8420(struct s_1406b8420_0 *a1, uint64_t a2, void *a3, uint64_t a4, uint64_t a5, uint64_t a6, uint32_t a7, uint32_t a8, uint32_t a9, uint32_t a10, uint32_t a11, uint8_t a12)
{
    uint128_t v1;
    uint32_t v2, v20, v21, v29, v30, v35, v36, v37, v40;
    uint64_t v3, v4, v5, v7, v12, v17, v18, v26, v27, v32, v34;
    struct s_1406b8420_33 *v6;
    uint16_t v8, v16, v25;
    bool v9;
    void *v10, *v13, *v41, *v42;
    struct s_1406b8420_34 *v11;
    struct s_1406b8420_35 *v14, *v31;
    uint8_t v15, v19, v22, v24, v28, v38;
    struct s_1406b8420_36 *v23;
    struct s_1406b8420_38 *v33;
    struct s_1406b8420_37 *v39;
    uint64_t local_88;
    uint64_t local_80;
    uint8_t local_78[16];

    v1 = a11;
    local_80 = a2;
    v2 = a9;
    v3 = a10;
    v4 = a6;
    v5 = a5;
    local_88 = a4;
    sub_1452398e0(a1, v2, v3, v1, 0);
    v6 = *(ptr_u *)(*(uint64_u *)&g_14abbf348 + 40);
    v7 = (uint64_t)v6 + ((uint32_t)(uint16_t)v5 << 4);
    v8 = *(uint16_u *)(v7 + 8);
    v9 = v8 != (uint16_t)(v5 >> 16);
    if (v9) {
        v10 = NULL;
    } else {
        v11 = *(ptr_u *)v7;
        if (v11 == NULL) {
            v10 = NULL;
        } else if ((v11->f0x154_8 & 1) == 0) {
            v10 = NULL;
        } else {
            v10 = (void *)v11->f0x48_64;
        }
    }
    v12 = (uint32_t)(uint16_t)v4 << 4;
    v13 = (void *)v6 + v12;
    if (*(uint16_u *)(v13 + 8) != (uint16_t)(v4 >> 16)) {
        v14 = NULL;
    } else {
        v6 = *(ptr_u *)v13;
        if (v6 == NULL) {
            v14 = NULL;
        } else if ((v6->f0x154_8 & 1) == 0) {
            v14 = NULL;
        } else {
            v14 = (struct s_1406b8420_35 *)v6->f0x48_64;
        }
    }
    v15 = 255;
    v16 = 0xffff;
    if (v9) {
        v17 = v8;
        v18 = 0;
        v19 = 0;
    } else {
        v17 = *(uint64_u *)v7;
        if (v17 == 0) {
            v18 = 0;
            v19 = 0;
        } else {
            VCALL(v10, 34)(v10, local_78, v17, v5);
            v18 = *(uint64_u *)local_78;
            v16 = *(uint16_u *)&local_78[8];
            v15 = *(uint8_t *)&local_78[10];
            v19 = *(uint8_t *)&local_78[11];
            v7 = *(uint32_u *)&local_78[12];
            v17 = __clobbered_r8;
        }
    }
    v20 = a8;
    v21 = a7;
    v22 = a12;
    a1->f0xc8_64 = v18;
    a1->f0xd0_16 = v16;
    a1->f0xd2_8 = v15;
    a1->f0xd3_8 = v19;
    a1->f0xd4_32 = v7;
    if (v14 == NULL) {
        a1->f0xd8_64 = 0;
        a1->f0xe0_32 = 0xffffff;
    } else {
        v23 = *(ptr_u *)&g_14abbf348;
        v24 = 255;
        v25 = 0xffff;
        v26 = v23->f0x28_64 + v12;
        if (*(uint16_u *)(v26 + 8) != (uint16_t)(v4 >> 16)) {
            v27 = 0;
            v28 = 0;
        } else {
            v17 = *(uint64_u *)v26;
            if (v17 == 0) {
                v27 = 0;
                v28 = 0;
            } else {
                VCALL(v14, 34)(v14, local_78, v17, v4);
                v27 = *(uint64_u *)local_78;
                v25 = *(uint16_u *)&local_78[8];
                v24 = *(uint8_t *)&local_78[10];
                v28 = *(uint8_t *)&local_78[11];
                v17 = *(uint32_u *)&local_78[12];
            }
        }
        a1->f0xd8_64 = v27;
        a1->f0xe0_16 = v25;
        a1->f0xe2_8 = v24;
        a1->f0xe3_8 = v28;
        a1->f0xe4_32 = v17;
        v29 = v14->f0x30_32;
        v30 = a1->f0xf8_32;
        v31 = ((uint32_t)28 >> (v29 & 0x1f)) & 1 ? v14 : NULL;
        v32 = (uint64_t)v30 & 0x1ffff;
        if (v32 != 0x1ffff) {
            v33 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v30 >> 17) & 0x1f) << 3));
            if (v33 == NULL) {
                v34 = 0;
            } else {
                v35 = v33->f0x30_32;
                v36 = *(uint32_u *)(v33->f0x28_64 + (v32 << 2));
                v34 = (((v30 >> 22) ^ ((v36 >> 17) & 0x3ff)) | ((v36 & v35) ^ v35)) == 0 ? v33->f0x8_32 * (uint32_t)v32 + v33->f0x0_64 : 0;
            }
        } else {
            v34 = 0;
        }
        if (v34 != (uint64_t)v31) {
            if (((uint8_t)((uint32_t)1 << ((uint8_t)v29 & 0x1f)) & 0x1c) == 0) {
                v37 = 0x1ffff;
            } else {
                v38 = v31->f0x30_8;
                v39 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v38 << 3));
                v40 = (uint32_t)(((uint64_t)v31 - v39->f0x0_64) / v39->f0x8_32) & 0x1ffff;
                v37 = (((uint32_t)v38 & 0x1f) << 17) | v40 | ((*(uint32_u *)(v39->f0x28_64 + ((uint64_t)v40 << 2)) << 5) & 0xffc00000);
            }
            a1->f0xf8_32 = v37;
        }
    }
    v41 = (void *)local_88;
    a1->f0x100_32 = v21;
    a1->f0x104_32 = v20;
    v42 = (void *)local_80;
    *(uint128_t *)((void *)a1 + 272) = *(uint128_t *)v41;
    *(uint128_t *)((void *)a1 + 288) = *(uint128_t *)v42;
    *(uint128_t *)((void *)a1 + 304) = *(uint128_t *)a3;
    a1->f0x150_8 = v22;
    return v42;
}
