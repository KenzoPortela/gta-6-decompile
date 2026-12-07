#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1451d0710.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/audio/audio_140084350.h"
#include "americas/src/sub_story/game/task/ai_1401338a0.h"
#include "americas/src/sub_story/game/audio/audio_140310ff0.h"
#include "americas/src/sub_story/game/peds/peds_140487a40.h"
#include "americas/src/sub_story/game/audio/audio_140901c60.h"
#include "americas/src/sub_story/game/audio/audio_144e58ce0.h"

void sub_1451d0710(void)
{
    struct s_1451d0710_32 *v1;
    int32_t v2;
    uint32_t v3, v5, v6;
    void *v4;

    v1 = *(ptr_u *)&g_1499ab140;
    v2 = v1->f0xc_32;
    if (v2 < 1) {
        return;
    }
    v3 = 0;
    do {
        v4 = (void *)v1->f0x0_64;
        v5 = v3 & 0x1ffff;
        if (((v4 == NULL) | ((~*(uint32_u *)(v1->f0x28_64 + ((uint64_t)v5 << 2)) & v1->f0x30_32) != 0)) == 0) {
            sub_1451d0780(v4 + v5 * v1->f0x8_32);
        }
        v6 = v3 + 1;
        v3 = v6;
    } while ((uint32_t)v2 != v3);
    return;
}

void sub_1451d0780(struct s_1451d0780_0 *a1)
{
    uint64_t v1, v4, v12, v14;
    uint8_t v2, v7, v9, v10, v15, v18;
    struct s_1451d0780_32 *v3;
    int32_t v5, v6, v8, v11, v13;
    bool v16, v17;

    v1 = a1->f0x8_64 & 0xfffffffffffffff0;
    v2 = *(uint8_t *)(v1 + 48);
    v3 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v2 << 3));
    v4 = a1->f0xe40_64;
    v5 = (uint32_t)((v1 - v3->f0x0_64) / v3->f0x8_32) << 2;
    v6 = *(uint32_u *)(*(uint64_u *)(g_14ab75fb0 + ((uint32_t)v2 << 4)) + ((uint64_t)(v5 >> 5) << 2));
    v7 = (uint8_t)v5 & 0x1f;
    v8 = shl32(2, v7);
    v10 = ((uint32_t)v4 >> 23) & 1;
    v9 = (v6 >> (v5 & 0x1f)) & 1;
    if (v10 != v9) {
        v11 = shl32(1, v7) & v6;
        a1->f0xe40_64 = (v4 & 0xffffffffff7fffff) | ((uint32_t)(v11 != 0) << 23);
        if (v11 != 0) {
            *(uint8_t *)&g_149fd6619 = 1;
            v12 = a1->f0xe48_64;
            if (!((v12 >> 44) & 1)) {
                a1->f0xe48_64 = v12 | 0x100000000000;
            }
        }
    }
    v13 = shl32(4, v7);
    v14 = a1->f0xe48_64;
    v15 = v10 ^ v9;
    v16 = (v8 & v6) != 0;
    if (__builtin_expect(!!((uint8_t)v16 != (uint8_t)(((uint32_t)v14 >> 12) & 1)), 0)) {
        v14 = (v14 & 0xffffffffffffefff) | ((uint32_t)v16 << 12);
        a1->f0xe48_64 = v14;
    }
    v17 = (v13 & v6) != 0;
    v18 = ((uint32_t)v14 >> 27) & 1;
    if (((v18 ^ v17) | v15) != 1) {
        return;
    }
    if (v18 != (uint8_t)v17) {
        a1->f0xe48_64 = (v14 & 0xfffffffff7ffffff) | ((uint32_t)v17 << 27);
    }
    if (v10 != v9) {
        sub_140310ff0(sub_144e59150(*(uint32_u *)(v1 + 156))); return;
    }
    return;
}
