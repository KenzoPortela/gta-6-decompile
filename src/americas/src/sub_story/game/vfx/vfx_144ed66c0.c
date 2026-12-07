#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_144ed66c0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140077680.h"
#include "americas/src/sub_story/game/audio/audio_1401cb460.h"
#include "americas/src/sub_story/game/script/script_140890e50.h"

void sub_144ed66c0(struct s_144ed66c0_0 *a1, struct s_144ed66c0_1 *a2)
{
    struct s_144ed66c0_32 *v1;
    uint32_t v2, v4, v18, v20, v21, v22;
    int32_t v3;
    uint8_t v5, v8, v11, v14, v17;
    uint64_t v6, v9, v12, v15, v16, v19;
    void *v7, *v10, *v13;
    uint8_t local_78[32];

    a2->f0xd8_64 = 32;
    if (__builtin_expect(!!(a1->f0x20_8 == 0), 0)) {
        v1 = (struct s_144ed66c0_32 *)((uint64_t)&a1->f0x20_8 | 1);
    } else {
        v1 = (void *)a1 + 36;
        v2 = 0;
        do {
            v3 = a2->f0x80_32;
            a2->f0x80_32 = v3 + 1;
            *(ptr_u *)((void *)a2 + ((int64_t)v3 << 3)) = v1;
            *(uint128_u *)&local_78[16] = 0;
            sub_144ed6870(v1, local_78);
            v4 = v2 + 1;
            v1 = (struct s_144ed66c0_32 *)(((uint64_t)v1 + *(uint64_u *)&local_78[24] + 3) & 0xfffffffffffffffc);
            v2 = v4;
        } while (v2 < a1->f0x20_8);
    }
    v6 = ((uint64_t)v1 + 4) & 0xfffffffffffffffc;
    v5 = v1->f0x0_8;
    if (__builtin_expect(!!(v5 != 0), 0)) {
        v7 = (void *)(v6 + ((uint64_t)v5 << 2));
    } else {
        v7 = (void *)v1 + 1;
    }
    v8 = *(uint8_t *)v7;
    v9 = ((uint64_t)v7 + 4) & 0xfffffffffffffffc;
    if (__builtin_expect(!!(v8 != 0), 0)) {
        v10 = (void *)(v9 + (uint64_t)v8 * 12);
    } else {
        v10 = v7 + 1;
    }
    v11 = *(uint8_t *)v10;
    v12 = ((uint64_t)v10 + 4) & 0xfffffffffffffffc;
    if (__builtin_expect(!!(v11 != 0), 0)) {
        v13 = (void *)(v12 + (uint64_t)v11 * 12);
    } else {
        v13 = v10 + 1;
    }
    v15 = ((uint64_t)v13 + 4) & 0xfffffffffffffffc;
    v14 = *(uint8_t *)v13;
    v16 = v14 == 0 ? (uint64_t)v13 + 1 : v15 + (uint64_t)v14 * 20;
    v17 = *(uint8_t *)v16;
    a2->f0x88_64 = v6;
    a2->f0x90_32 = v5;
    v18 = *(uint8_t *)v7;
    a2->f0x98_64 = v9;
    v19 = (v16 + 4) & 0xfffffffffffffffc;
    a2->f0xa0_32 = v18;
    v20 = *(uint8_t *)v10;
    a2->f0xa8_64 = v12;
    a2->f0xb0_32 = v20;
    v21 = *(uint8_t *)v13;
    a2->f0xb8_64 = v15;
    v22 = *(uint8_t *)v16;
    a2->f0xc0_32 = v21;
    a2->f0xc8_64 = v19;
    a2->f0xd0_32 = v22;
    a2->f0xe0_64 = (v17 == 0 ? v16 + 1 : (uint64_t)v17 * 56 + v19) - (uint64_t)a1;
    return;
}

void sub_144ed6870(struct s_144ed6870_0 *a1, struct s_144ed6870_1 *a2)
{
    uint8_t v1;

    a2->f0x10_64 = 40;
    v1 = a1->f0x28_8;
    a2->f0x0_64 = (uint64_t)a1 + 44;
    a2->f0x8_32 = v1;
    a2->f0x18_64 = (v1 == 0 ? (uint64_t)a1 + 41 : (uint64_t)a1 + ((uint64_t)v1 << 3) + 44) - (uint64_t)a1;
    return;
}
