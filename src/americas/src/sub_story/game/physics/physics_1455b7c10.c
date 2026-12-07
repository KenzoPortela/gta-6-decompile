#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1455b7c10.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_1400583f0.h"
#include "americas/src/sub_story/game/script/script_140456d50.h"
#include "americas/src/sub_story/game/renderer/renderer_141b77b50.h"
#include "americas/src/sub_story/game/scene/scene_141bfc6f0.h"
#include "americas/src/sub_story/game/camera/camera_14337e980.h"
#include "americas/src/sub_story/game/audio/audio_1433a8200.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/peds/peds_145049640.h"

void sub_1455b7c10(struct s_1455b7c10_0 *a1)
{
    uint64_t v1, v2, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20;
    struct s_1455b7c10_32 *v3;
    uint32_t v4;
    uint8_t local_a8[16];
    uint8_t local_98[32];
    uint128_t local_38;

    if (a1->f0x28c_32 != 1) {
        return;
    }
    a1->f0x28c_32 = 2;
    v1 = a1->f0x8_64 & 0xfffffffffffffff0;
    if (v1 == 0) {
        return;
    }
    v2 = a1->f0x290_64;
    if (v2 != 0) {
        *(uint64_u *)local_a8 = v1;
        *(uint64_u *)&local_a8[8] = v2;
        local_38 = *(uint128_t *)(v1 + 112);
        sub_144dc3790(&local_38, local_98);
        sub_14337eb90(local_a8);
    }
    sub_141bfc6f0(local_a8);
    v3 = *(ptr_u *)&g_14abb6918;
    v4 = (uint32_t)((v1 - v3->f0x0_64) / v3->f0x8_32) & 0x1ffff;
    v5 = *(uint64_u *)&g_14ab4e7c0;
    *(uint32_u *)local_a8 = (*(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2)) & 0xfffe0000) | v4;
    v6 = (uint64_t)(uint32_t)v5 * 0x5cdcfaa7 + (v5 >> 32);
    *(uint64_u *)&g_14ab4e7c0 = v6;
    if (0.3f > (float)(int32_t)((uint32_t)v6 & 0x7fffff) * 1.1920929e-7f) {
        sub_141b77b50(local_a8, 1);
    }
    v7 = (uint64_t)(uint32_t)v6 * 0x5cdcfaa7 + (v6 >> 32);
    if (0.3f > (float)(int32_t)((uint32_t)v7 & 0x7fffff) * 1.1920929e-7f) {
        sub_141b77b50(local_a8, 3);
    }
    v8 = (uint64_t)(uint32_t)v7 * 0x5cdcfaa7 + (v7 >> 32);
    if (0.3f > (float)(int32_t)((uint32_t)v8 & 0x7fffff) * 1.1920929e-7f) {
        sub_141b77b50(local_a8, 4);
    }
    v9 = (uint64_t)(uint32_t)v8 * 0x5cdcfaa7 + (v8 >> 32);
    if (0.3f > (float)(int32_t)((uint32_t)v9 & 0x7fffff) * 1.1920929e-7f) {
        sub_141b77b50(local_a8, 5);
    }
    v10 = (uint64_t)(uint32_t)v9 * 0x5cdcfaa7 + (v9 >> 32);
    if (0.3f > (float)(int32_t)((uint32_t)v10 & 0x7fffff) * 1.1920929e-7f) {
        sub_141b77b50(local_a8, 6);
    }
    v11 = (uint64_t)(uint32_t)v10 * 0x5cdcfaa7 + (v10 >> 32);
    if (0.3f > (float)(int32_t)((uint32_t)v11 & 0x7fffff) * 1.1920929e-7f) {
        sub_141b77b50(local_a8, 7);
    }
    v12 = (uint64_t)(uint32_t)v11 * 0x5cdcfaa7 + (v11 >> 32);
    *(uint64_u *)&g_14ab4e7c0 = v12;
    if (0.3f > (float)(int32_t)((uint32_t)v12 & 0x7fffff) * 1.1920929e-7f) {
        sub_141b77b50(local_a8, 8);
    }
    v13 = (uint64_t)(uint32_t)v12 * 0x5cdcfaa7 + (v12 >> 32);
    if (0.3f > (float)(int32_t)((uint32_t)v13 & 0x7fffff) * 1.1920929e-7f) {
        sub_141b77b50(local_a8, 9);
    }
    v14 = (uint64_t)(uint32_t)v13 * 0x5cdcfaa7 + (v13 >> 32);
    if (0.3f > (float)(int32_t)((uint32_t)v14 & 0x7fffff) * 1.1920929e-7f) {
        sub_141b77b50(local_a8, 10);
    }
    v15 = (uint64_t)(uint32_t)v14 * 0x5cdcfaa7 + (v14 >> 32);
    if (0.3f > (float)(int32_t)((uint32_t)v15 & 0x7fffff) * 1.1920929e-7f) {
        sub_141b77b50(local_a8, 11);
    }
    v16 = (uint64_t)(uint32_t)v15 * 0x5cdcfaa7 + (v15 >> 32);
    if (0.3f > (float)(int32_t)((uint32_t)v16 & 0x7fffff) * 1.1920929e-7f) {
        sub_141b77b50(local_a8, 12);
    }
    v17 = (uint64_t)(uint32_t)v16 * 0x5cdcfaa7 + (v16 >> 32);
    if (0.3f > (float)(int32_t)((uint32_t)v17 & 0x7fffff) * 1.1920929e-7f) {
        sub_141b77b50(local_a8, 13);
    }
    v18 = (uint64_t)(uint32_t)v17 * 0x5cdcfaa7 + (v17 >> 32);
    *(uint64_u *)&g_14ab4e7c0 = v18;
    if (0.3f > (float)(int32_t)((uint32_t)v18 & 0x7fffff) * 1.1920929e-7f) {
        sub_141b77b50(local_a8, 14);
    }
    v19 = *(uint64_u *)&g_14ab56d88;
    *(v256_u *)local_98 = v256(0, 0, 0, 0);
    if ((uint8_t)sub_1433a8e00(v19, local_a8) != 0) {
        v20 = sub_145049640(*(uint32_u *)(v1 + 156)) + 22;
        *(uint8_t *)v20 = *(uint8_t *)v20 | 0x20;
    }
    return;
}
