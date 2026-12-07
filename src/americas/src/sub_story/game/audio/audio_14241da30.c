#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_14241da30.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"

uint64_t sub_14241da30(void *a1, uint32_t a2, uint32_t a3)
{
    uint64_t v1, v8, v9, v14, v15, v19, v26;
    void *v2, *v4;
    float v3, v5;
    bool v6;
    uint32_t v7, v11, v12, v13, v17, v18, v21, v22, v24, v25;
    struct s_14241da30_32 *v10;
    struct s_14241da30_33 *v16;
    struct s_14241da30_34 *v20;
    struct s_14241da30_35 *v23;

    v1 = a2;
    v2 = a1 + (v1 << 3);
    v3 = *(float_u *)(v2 + 4);
    v4 = a1 + ((uint64_t)a3 << 3);
    v5 = *(float_u *)(v4 + 4);
    v6 = !(v3 > v5);
    if (v3 != v5) {
        return (v1 & 0xffffffffffffff00) | (uint8_t)!v6;
    }
    v7 = *(uint32_u *)v2;
    v8 = (uint64_t)v7 & 0x1ffff;
    if (v8 == 0x1ffff) {
        v9 = 0;
    } else {
        v10 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v7 >> 17) & 0x1f) << 3));
        if (v10 == NULL) {
            v9 = 0;
        } else {
            v11 = v10->f0x30_32;
            v12 = *(uint32_u *)(v10->f0x28_64 + (v8 << 2));
            v9 = (((v7 >> 22) ^ ((v12 >> 17) & 0x3ff)) | ((v12 & v11) ^ v11)) == 0 ? v10->f0x8_32 * (uint32_t)v8 + v10->f0x0_64 : 0;
        }
    }
    v13 = *(uint32_u *)v4;
    v14 = (uint64_t)v13 & 0x1ffff;
    if (v14 == 0x1ffff) {
        v15 = 0;
    } else {
        v16 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v13 >> 17) & 0x1f) << 3));
        if (v16 == NULL) {
            v15 = 0;
        } else {
            v17 = v16->f0x30_32;
            v18 = *(uint32_u *)(v16->f0x28_64 + (v14 << 2));
            v15 = (((v13 >> 22) ^ ((v18 >> 17) & 0x3ff)) | ((v18 & v17) ^ v17)) == 0 ? v16->f0x8_32 * (uint32_t)v14 + v16->f0x0_64 : 0;
        }
    }
    if (__builtin_expect(!!(v9 != v15), 1)) {
        if ((uint32_t)v8 == 0x1ffff) {
            v19 = 0;
        } else {
            v20 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v7 >> 17) & 0x1f) << 3));
            if (v20 == NULL) {
                v19 = 0;
            } else {
                v21 = v20->f0x30_32;
                v22 = *(uint32_u *)(v20->f0x28_64 + (v8 << 2));
                v19 = (((v7 >> 22) ^ ((v22 >> 17) & 0x3ff)) | ((v22 & v21) ^ v21)) == 0 ? v20->f0x8_32 * (uint32_t)v8 + v20->f0x0_64 : 0;
            }
        }
        if (__builtin_expect(!!((uint32_t)v14 != 0x1ffff), 1)) {
            v23 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v13 >> 17) & 0x1f) << 3));
            if (v23 != NULL) {
                v24 = v23->f0x30_32;
                v25 = *(uint32_u *)(v23->f0x28_64 + (v14 << 2));
                v26 = (((v13 >> 22) ^ ((v25 >> 17) & 0x3ff)) | ((v25 & v24) ^ v24)) == 0 ? v23->f0x8_32 * (uint32_t)v14 + v23->f0x0_64 : 0;
                return (v26 & 0xffffffffffffff00) | (uint8_t)(v19 < v26);
            }
        }
        v26 = 0;
        return (v26 & 0xffffffffffffff00) | (uint8_t)(v19 < v26);
    }
    v1 = v7;
    v6 = a2 <= a3;
    return (v1 & 0xffffffffffffff00) | (uint8_t)!v6;
}
