#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_142d27a10.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/task/ai_142d27940.h"

void sub_142d27a10(struct class_14636cb60 *a1, uint32_t a2, uint32_t a3, struct s_142d27a10_3 *a4, uint64_t a5)
{
    void *v1;
    uint32_t v2, v6, v7, v8, v11;
    uint64_t v3, v5;
    struct s_142d27a10_33 *v4;
    uint8_t v9;
    struct s_142d27a10_32 *v10;
    uint128_t v12;

    v1 = (void *)a5;
    a1->f0x20_32 = a2;
    a1->f0x24_32 = a3;
    v2 = a1->f0x38_32;
    v3 = (uint64_t)v2 & 0x1ffff;
    if (__builtin_expect(!!(v3 != 0x1ffff), 0)) {
        v4 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v2 >> 17) & 0x1f) << 3));
        if (v4 == NULL) {
            v5 = 0;
        } else {
            v6 = v4->f0x30_32;
            v7 = *(uint32_u *)(v4->f0x28_64 + (v3 << 2));
            v5 = (((v2 >> 22) ^ ((v7 >> 17) & 0x3ff)) | ((v7 & v6) ^ v6)) == 0 ? v4->f0x8_32 * (uint32_t)v3 + v4->f0x0_64 : 0;
        }
    } else {
        v5 = 0;
    }
    if (v5 != (uint64_t)a4) {
        if (a4 == NULL) {
            v8 = 0x1ffff;
        } else {
            v9 = a4->f0x30_8;
            v10 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v9 << 3));
            v11 = (uint32_t)(((uint64_t)a4 - v10->f0x0_64) / v10->f0x8_32) & 0x1ffff;
            v8 = (((uint32_t)v9 & 0x1f) << 17) | v11 | ((*(uint32_u *)(v10->f0x28_64 + ((uint64_t)v11 << 2)) << 5) & 0xffc00000);
        }
        a1->f0x38_32 = v8;
    }
    if (__builtin_expect(!!(a4 != NULL), 0)) {
        v12 = 0;
    } else {
        v12 = *(uint128_t *)v1;
    }
    *(uint128_t *)((void *)a1 + 64) = v12;
    return;
}
