#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1417762d0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_1400583f0.h"
#include "americas/src/sub_story/game/physics/physics_1400c2400.h"
#include "americas/src/sub_story/game/audio/audio_1401bd830.h"
#include "americas/src/sub_story/game/animation/animation_140682190.h"
#include "americas/src/sub_story/game/scene/scene_140958e70.h"
#include "americas/src/sub_story/game/renderer/renderer_141187270.h"
#include "americas/src/sub_story/game/renderer/renderer_141776510.h"

void sub_1417762d0(struct s_1417762d0_0 *a1, struct s_14095b900_0 *a2)
{
    uint32_t v1, v5, v6, v19;
    uint64_t v2, v7, v9, v10, v17, v18;
    struct s_1417762d0_33 *v3;
    struct s_1417762d0_32 *v4;
    struct s_1417762d0_34 *v8;
    float v11, v12, v13, v14, v15;
    uint8_t v16;
    uint128_t local_b8;
    uint8_t local_a8[128];

    v1 = a1->f0x0_32;
    v2 = (uint64_t)v1 & 0x1ffff;
    if (v2 == 0x1ffff) {
        v3 = NULL;
    } else {
        v4 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3));
        if (v4 == NULL) {
            v3 = NULL;
        } else {
            v5 = v4->f0x30_32;
            v6 = *(uint32_u *)(v4->f0x28_64 + (v2 << 2));
            v3 = (struct s_1417762d0_33 *)((((v1 >> 22) ^ ((v6 >> 17) & 0x3ff)) | ((v6 & v5) ^ v5)) == 0 ? v4->f0x8_32 * (uint32_t)v2 + v4->f0x0_64 : 0);
        }
    }
    v7 = a1->f0x60_64;
    if (v7 == 0) {
        return;
    }
    v8 = *(ptr_u *)&g_14a9b33c0;
    v9 = a1->f0x48_64;
    v10 = v8->f0x10_64 & v9;
    if (v10 >= v8->f0x18_32) {
        v10 = 0;
    }
    if ((v9 >> 32) & 1) {
        return;
    }
    if ((*(uint32_u *)(v8->f0x20_64 + v10 * v8->f0x1c_32 + 136) & 8) != 0) {
        return;
    }
    v11 = a1->f0x68_f32;
    v12 = *(float_u *)(v7 + 16);
    if (*(int32_u *)&g_14a49ec7c < 2) {
        v13 = v12;
    } else {
        v13 = v12 * 1.5f;
    }
    v14 = v13 * *(float_u *)&g_14a95e698;
    v15 = v14 * v14;
    if (v11 >= v15) {
        return;
    }
    v16 = 1;
    if (a1->f0x6c_8 == 0) {
        if (!(v11 > v15 * 0.25f)) {
            local_b8 = *(uint128_t *)((void *)a1 + 16);
            if ((uint8_t)sub_140683e60(&local_b8) == 0) goto L_b13;
        }
        v17 = *(uint64_u *)&g_14ab4e7c0;
        v18 = (uint64_t)(uint32_t)v17 * 0x5cdcfaa7 + (v17 >> 32);
        *(uint64_u *)&g_14ab4e7c0 = v18;
        v19 = (uint32_t)v18 & 0x7fffffff;
        v16 = v19 - (uint32_t)((((uint64_t)v19 * 0x2e8ba2e9) >> 33) * 11) < 3;
    }
L_b13:
    if (v3 != NULL) {
        v16 = v16 & ((v3->f0xb2_8 & 0x20) == 0);
    }
    if (v16 != 0) {
        *(uint32_u *)local_a8 = a1->f0x0_32;
        *(uint128_t *)&local_a8[16] = *(uint128_t *)((void *)a1 + 16);
        *(uint128_t *)&local_a8[32] = *(uint128_t *)((void *)a1 + 32);
        *(uint128_t *)&local_a8[48] = *(uint128_t *)((void *)a1 + 48);
        *(uint128_t *)&local_a8[64] = *(uint128_t *)((void *)a1 + 64);
        *(uint64_u *)&local_a8[80] = a1->f0x50_64;
        *(uint32_u *)&local_a8[88] = a1->f0x58_32;
        *(uint8_t *)&local_a8[92] = a1->f0x5c_8;
        *(uint64_u *)&local_a8[96] = a1->f0x60_64;
        *(uint128_u *)&local_a8[104] = 0;
        *(uint32_u *)&local_a8[120] = 0;
        *(uint16_u *)&local_a8[124] = 257;
        *(uint8_t *)&local_a8[126] = a1->f0x6d_8;
        *(uint8_t *)&local_a8[127] = a1->f0x6e_8;
        sub_141776510(local_a8, a2, 0);
    }
    return;
}
