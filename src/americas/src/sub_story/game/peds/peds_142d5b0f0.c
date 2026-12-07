#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_142d5b0f0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/renderer/renderer_1403c9020.h"
#include "americas/src/sub_story/game/task/ai_1407d1e30.h"
#include "americas/src/sub_story/game/renderer/renderer_141774370.h"
#include "americas/src/sub_story/game/peds/peds_142d46710.h"
#include "americas/src/sub_story/game/peds/peds_142d46840.h"
#include "americas/src/sub_story/game/scene/scene_142dfc200.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/peds/peds_144e72170.h"

void sub_142d5b0f0(struct s_142d5b0f0_0 *a1, uint32_t a2)
{
    uint32_t v1, v8, v13;
    uint16_t v2;
    struct s_142d5b0f0_32 *v3, *v5;
    uint64_t v4, v6, v14;
    void *v7;
    struct s_142dfece0_0 *v9;
    struct s_142d5b0f0_33 *v10;
    uint8_t v11;
    struct s_142d5b0f0_34 *v12;
    uint8_t local_1e8[228];
    uint8_t local_c8[20];

    if ((uint8_t)sub_142d50ef0() == 0) {
        return;
    }
    v1 = a1->f0x9c_32;
    if ((uint8_t)sub_144e238f0(v1) != 0) {
        return;
    }
    if ((uint8_t)sub_144e725b0(v1) == 0) {
        return;
    }
    v2 = *(uint16_u *)&g_14ab76988;
    if (v2 == 0) {
        return;
    }
    v3 = *(ptr_u *)&g_14ab76980;
    v4 = v2;
    v5 = v3;
    do {
        v6 = v4 >> 1;
        v7 = (void *)v5 + (v6 << 4);
        v8 = *(uint32_u *)v7;
        v4 = v8 >= a2 ? v6 : ~v6 + v4;
        v5 = (struct s_142d5b0f0_32 *)(v8 < a2 ? (uint64_t)v7 + 16 : (uint64_t)v5);
    } while ((int64_t)v4 > 0);
    if ((uint64_t)v5 == (uint64_t)v3 + ((uint32_t)v2 << 4) || v5->f0x0_32 != a2) {
        return;
    }
    v9 = (struct s_142dfece0_0 *)v5->f0x8_64;
    if (v9 == NULL) {
        return;
    }
    if ((uint8_t)sub_142dfece0(v9) == 0) {
        return;
    }
    sub_1407d1e30(local_1e8);
    *(uint32_u *)&local_c8[16] = 0xe2fef2f1;
    v10 = *(ptr_u *)&g_14ab56e38;
    if (v10 == NULL) {
        sub_141774370(a1, local_1e8, 0);
    } else {
        v11 = v10->f0x30_8;
        v12 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v11 << 3));
        v13 = (uint32_t)(((uint64_t)v10 - v12->f0x0_64) / v12->f0x8_32) & 0x1ffff;
        *(uint32_u *)&local_1e8[56] = (((uint32_t)v11 & 0x1f) << 17) | v13 | ((*(uint32_u *)(v12->f0x28_64 + ((uint64_t)v13 << 2)) << 5) & 0xffc00000);
        if ((uint8_t)sub_141774370(a1, local_1e8, 0) != 0) {
            sub_142d46710(a1, v10, *(uint32_u *)&local_c8[16]);
            sub_142d51750(a1->f0x9c_32, v10);
        }
    }
    sub_1403c9020(local_c8);
    if (*(uint16_u *)&local_1e8[226] != 0) {
        v14 = *(uint64_u *)&local_1e8[216];
        if (v14 != 0) {
            sub_144d9c130(v14);
        }
    }
    return;
}
