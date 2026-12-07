#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_142786e40.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/physics/physics_140067d10.h"
#include "americas/src/sub_story/game/audio/audio_14011c6a0.h"
#include "americas/src/sub_story/game/renderer/renderer_1403495d0.h"
#include "americas/src/sub_story/game/network/network_14037cee0.h"
#include "americas/src/sub_story/game/peds/peds_1403e3090.h"
#include "americas/src/sub_story/game/peds/peds_140e28840.h"
#include "americas/src/sub_story/game/peds/peds_144ed0b20.h"
#include "americas/src/sub_story/game/audio/audio_144f20050.h"
#include "americas/src/sub_story/game/task/ai_1452247f0.h"
#include "americas/src/sub_story/game/task/ai_145226d60.h"

int8_t sub_142786e40(struct class_1462ea990 *a1, struct s_142786e40_1 *a2)
{
    struct s_142786e40_32 *v1;
    struct s_142786e40_33 *v2;
    struct s_142786e40_34 *v3;
    uint8_t v4, v10;
    struct s_142786e40_35 *v5;
    uint64_t v6, v9;
    void *v7;
    struct s_142786e40_36 *v8;
    int32_t v11, v12;

    if (a2 == NULL) {
        return 0;
    }
    if ((uint8_t)sub_145226d60(a2->f0x9c_32) == 0 || a1->f0x225_8 == 0) {
        return 0;
    }
    v1 = (struct s_142786e40_32 *)a1->f0x178_64;
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_142786e40_33 *)sub_144ed0b20(v1->f0xc_32);
    if (v2 == NULL || (v2->f0x215_8 & 4) == 0) {
        return 0;
    }
    v3 = (struct s_142786e40_34 *)VCALL(v2, 2)(v2);
    if (v3 == NULL) {
        return 0;
    }
    if (v3->f0x30_8 != 2) {
        return 0;
    }
    v4 = v3->f0xfa_8;
    if (v4 > 6) {
        return 0;
    }
    if (!(((uint32_t)98 >> ((uint32_t)v4 & 0x1f)) & 1)) {
        return 0;
    }
    v5 = (struct s_142786e40_35 *)((void * (*)(FD_ANYARGS))sub_144f20050)(a2->f0x9c_32, 98);
    if (v5 == NULL) {
        return 0;
    }
    v6 = sub_140e34610(v5, v3);
    v7 = (void *)(v5->f0x8_64 & 0xfffffffffffffff0);
    v8 = (struct s_142786e40_36 *)sub_142786fc0(v7, v3, v6);
    if (v8 != NULL) {
        v9 = sub_145225720(v7, v3->f0x30_8, v3->f0x9c_32, v8);
        if ((uint8_t)v9 != 0) {
            v10 = v8->f0x104_8;
            if (((v10 == 2) | (v8->f0xfc_32 != 0)) == 0) {
                v8->f0xfc_32 = *(uint32_u *)&g_14abbef40;
            }
            return v10 != 0;
        }
    }
    v11 = atomic_add32((uint64_t)&g_14a952bc8, 1);
    if (__builtin_expect(!!(v11 > 255), 0)) {
        v12 = atomic_add32((uint64_t)&g_14a952bc8, 0xffffffff);
    } else {
        sub_14037cfd0(g_14a952bd0 + ((uint64_t)v11 << 5), v7, v3, v6);
    }
    return 1;
}

void *sub_142786fc0(struct s_142786fc0_0 *a1, struct s_142786fc0_1 *a2, uint64_t a3)
{
    uint32_t v1, v3, v7, v10;
    uint64_t v2;
    struct s_142786fc0_32 *v4;
    uint8_t v5, v8;
    struct s_142786fc0_33 *v6;
    struct s_142786fc0_34 *v9;

    v1 = *(uint32_u *)&g_14a952398;
    if (v1 == 0) {
        return NULL;
    }
    v2 = (uint64_t)a2 ^ a3 ^ ((uint64_t)a1 << 4);
    v3 = ((uint32_t)(v2 >> 32) ^ (uint32_t)v2) * 9;
    v4 = *(ptr_u *)(*(uint64_u *)&g_14a952390 + ((uint64_t)(((v3 >> 11) ^ v3) * 0x8001 % v1) << 3));
    for (; v4 != NULL; v4 = v4->f0x130_64) {
        if (v4->f0x0_64 != (uint64_t)a1) continue;
        if (v4->f0x8_64 != (uint64_t)a2 || v4->f0x10_64 != a3) continue;
        v5 = a1->f0x30_8;
        v6 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v5 << 3));
        v7 = (uint32_t)(((uint64_t)a1 - v6->f0x0_64) / v6->f0x8_32) & 0x1ffff;
        if (((((uint32_t)v5 & 0x1f) << 17) | v7 | ((*(uint32_u *)(v6->f0x28_64 + ((uint64_t)v7 << 2)) << 5) & 0xffc00000)) != v4->f0x100_32) break;
        v8 = a2->f0x30_8;
        v9 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v8 << 3));
        v10 = (uint32_t)(((uint64_t)a2 - v9->f0x0_64) / v9->f0x8_32) & 0x1ffff;
        if (((((uint32_t)v8 & 0x1f) << 17) | v10 | ((*(uint32_u *)(v9->f0x28_64 + ((uint64_t)v10 << 2)) << 5) & 0xffc00000)) != v4->f0x104_32 || v4->f0x120_32 != 0) break;
        return (void *)v4 + 32;
    }
    return NULL;
}
