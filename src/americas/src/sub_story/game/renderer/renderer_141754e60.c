#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141754e60.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_1400095a0.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/audio/audio_1400882c0.h"
#include "americas/src/sub_story/game/weapons/weapons_14085fee0.h"
#include "americas/src/sub_story/game/peds/peds_145239920.h"

void sub_141754e60(struct s_141754e60_0 *a1, struct s_141754fb0_2 *a2, void *a3, void *a4, uint64_t a5, uint64_t a6, uint8_t a7)
{
    struct s_141754f10_0 *v1;
    struct s_141754e60_32 *v2;
    uint8_t v3;
    uint64_t v4;
    uint128_t local_58;
    uint128_t local_48;
    uint8_t local_38[24];

    v1 = (struct s_141754f10_0 *)sub_140860090(a1->f0x9c_32);
    if (v1 != NULL) {
        v2 = (struct s_141754e60_32 *)a5;
        v3 = a7;
        v4 = a6;
        *(uint64_u *)&local_38[16] = v2->f0x10_64;
        *(uint128_t *)local_38 = *(uint128_u *)v2;
        local_48 = *(uint128_t *)a4;
        local_58 = *(uint128_t *)a3;
        sub_141754f10(v1, a1, a2, &local_58, &local_48, local_38, v4, 0xffffffff, 0xffffffff, v3);
    }
    return;
}

void sub_141754f10(struct s_141754f10_0 *a1, void *a2, struct s_141754fb0_2 *a3, void *a4, uint64_t a5, uint64_t a6, uint64_t a7, uint32_t a8, uint32_t a9, uint8_t a10)
{
    struct s_141754f10_32 *v1;
    uint32_t v2, v4;
    uint64_t v3;
    uint8_t v5;
    void *v6;
    uint128_t local_58;
    uint8_t local_48[24];

    v1 = (struct s_141754f10_32 *)a6;
    v2 = a8;
    v3 = a7;
    v4 = a9;
    v5 = a10;
    v6 = (void *)a5;
    *(uint64_u *)&local_48[16] = v1->f0x10_64;
    *(uint128_t *)local_48 = *(uint128_u *)v1;
    local_58 = *(uint128_t *)a4;
    sub_141754fb0(a1, a2, a3, &local_58, local_48, v3, v2, v4);
    *(uint128_t *)((void *)a1 + 320) = *(uint128_t *)v6;
    a1->f0x150_8 = v5;
    return;
}

void sub_141754fb0(struct s_141754fb0_0 *a1, void *a2, struct s_141754fb0_2 *a3, void *a4, uint64_t a5, uint64_t a6, uint32_t a7, uint32_t a8)
{
    uint32_t v1, v2, v3, v7, v8, v12;
    uint64_t v4, v6, v9, v15, v18, v19;
    struct s_141754fb0_35 *v5;
    uint8_t v10, v14, v20;
    struct s_141754fb0_34 *v11;
    struct s_141754fb0_32 *v13;
    struct s_141754fb0_33 *v16;
    uint16_t v17;
    uint8_t local_40[16];

    v1 = a8;
    v2 = a7;
    sub_145239920(a1, -1.0f);
    a1->f0x14_32 = v2;
    a1->f0x18_32 = v1;
    a1->f0x20_8 = a1->f0x20_8 & 0xfe;
    v3 = a1->f0x130_32;
    v4 = (uint64_t)v3 & 0x1ffff;
    if (v4 != 0x1ffff) {
        v5 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v3 >> 17) & 0x1f) << 3));
        if (v5 == NULL) {
            v6 = 0;
        } else {
            v7 = v5->f0x30_32;
            v8 = *(uint32_u *)(v5->f0x28_64 + (v4 << 2));
            v6 = (((v3 >> 22) ^ ((v8 >> 17) & 0x3ff)) | ((v8 & v7) ^ v7)) == 0 ? v5->f0x8_32 * (uint32_t)v4 + v5->f0x0_64 : 0;
        }
    } else {
        v6 = 0;
    }
    v9 = a6;
    if (v6 != (uint64_t)a3) {
        if (a3 == NULL) {
            v6 = 0x1ffff;
        } else {
            v10 = a3->f0x30_8;
            v11 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v10 << 3));
            v12 = (uint32_t)(((uint64_t)a3 - v11->f0x0_64) / v11->f0x8_32) & 0x1ffff;
            v6 = (((uint32_t)v10 & 0x1f) << 17) | v12 | ((*(uint32_u *)(v11->f0x28_64 + ((uint64_t)v12 << 2)) << 5) & 0xffc00000);
        }
        a1->f0x130_32 = v6;
    }
    v13 = (struct s_141754fb0_32 *)a5;
    v14 = 255;
    v15 = (uint32_t)(uint16_t)v9 << 4;
    *(uint128_t *)((void *)a1 + 224) = *(uint128_t *)a4;
    v16 = *(ptr_u *)&g_14abbf348;
    v17 = 0xffff;
    v18 = v16->f0x28_64 + v15;
    if (*(uint16_u *)(v18 + 8) != (uint16_t)(v9 >> 16)) {
        v19 = 0;
        v20 = 0;
    } else {
        v15 = *(uint64_u *)v18;
        if (v15 != 0) {
            VCALL(a2, 34)(a2, local_40, v15, v9);
            v19 = *(uint64_u *)local_40;
            v17 = *(uint16_u *)&local_40[8];
            v14 = *(uint8_t *)&local_40[10];
            v20 = *(uint8_t *)&local_40[11];
            v15 = *(uint32_u *)&local_40[12];
        } else {
            v19 = 0;
            v20 = 0;
        }
    }
    a1->f0xf0_64 = v19;
    a1->f0xf8_16 = v17;
    a1->f0xfa_8 = v14;
    a1->f0xfb_8 = v20;
    a1->f0xfc_32 = v15;
    a1->f0x100_8 = 0;
    *(uint128_u *)((void *)a1 + 264) = *(uint128_u *)v13;
    a1->f0x118_64 = v13->f0x10_64;
    return;
}
