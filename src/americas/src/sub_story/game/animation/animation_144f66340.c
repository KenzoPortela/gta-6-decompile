#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_144f66340.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/physics/physics_14004c9c0.h"
#include "americas/src/sub_story/game/task/ai_1401338a0.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/scene/scene_140574e10.h"
#include "americas/src/sub_story/game/streaming/streaming_144e98dd0.h"
#include "americas/src/sub_story/game/audio/audio_144f20ff0.h"

void sub_144f66340(void)
{
    struct s_144f66340_32 *v1;
    int32_t v2, v18;
    struct s_144f66340_33 *v3;
    void *v4, *v6, *v8, *v11, *v16, *v22;
    int32_t v5, v7, v13, v14, v15, v17, v19, v20, v21, v23, v24, v25, v26;
    struct s_144f66340_35 *v9;
    struct s_144f66340_34 *v10;
    uint64_t v12;

    v1 = *(ptr_u *)&g_14abb6918;
    v2 = v1->f0xc_32;
    if (v2 < 1) {
        return;
    }
    v3 = *(ptr_u *)&g_14a9b3db0;
    v4 = (void *)v3 + 96;
    v5 = 0;
    do {
        v6 = (void *)v1->f0x0_64;
        v7 = v5 & 0x1ffff;
        if (((v6 == NULL) | ((~*(uint32_u *)(v1->f0x28_64 + ((uint64_t)v7 << 2)) & v1->f0x30_32) != 0)) != 0) goto continue_b4;
        v8 = v6 + v7 * v1->f0x8_32;
        v9 = (struct s_144f66340_35 *)sub_144f664d0(*(uint32_u *)(v8 + 156));
        if (__builtin_expect(!!(v9 == NULL), 0)) {
            v10 = *(ptr_u *)&g_14abb6918;
            v11 = (void *)v3->f0x70_64;
        } else {
            v12 = sub_144f66520(v9, 1);
            v13 = v9->f0x18_32;
            v14 = ((uint32_t)((uint8_t)v13 ^ (uint8_t)v12) & 1) ^ v13;
            v9->f0x18_32 = v14;
            v10 = *(ptr_u *)&g_14abb6918;
            v11 = (void *)v3->f0x70_64;
            if (((uint8_t)v14 & 1) != 0) {
                v15 = ((uint64_t)v8 - v10->f0x0_64) / v10->f0x8_32;
                v16 = v11 + ((uint64_t)((v15 >> 5) & 0x7ff) << 2);
                if ((*(uint32_u *)v16 >> (v15 & 0x1f)) & 1) goto continue_b4;
                v17 = atomic_add32((uint64_t)&v3->f0x80_32, 1);
                v18 = v17 + 1;
                if (v18 > (int32_t)v3->f0x84_32) {
                    v19 = atomic_add32((uint64_t)&v3->f0x80_32, 0xffffffff);
                    goto continue_b4;
                }
                v20 = atomic_or32((uint64_t)v16, (uint32_t)1 << ((uint8_t)v15 & 0x1f));
                sub_144e98dd0(v4, v15, 0);
                goto continue_b4;
            }
        }
        v21 = ((uint64_t)v8 - v10->f0x0_64) / v10->f0x8_32;
        v22 = v11 + ((uint64_t)((v21 >> 5) & 0x7ff) << 2);
        v23 = v21 & 0x1f;
        if (!(lshr32(*(uint32_u *)v22, v23) & 1)) goto continue_b4;
        v24 = *(uint32_u *)v22;
        *(uint32_u *)v22 = v24 & ~shl32(1, v23);
        if (!(lshr32(v24, v23) & 1)) goto continue_b4;
        v25 = atomic_add32((uint64_t)&v3->f0x80_32, 0xffffffff);
        sub_144e98dd0(v4, v21, 0);
    continue_b4:
        v26 = v5 + 1;
        v5 = v26;
    } while ((uint32_t)v2 != v5);
    return;
}

void *sub_144f664d0(uint32_t a1)
{
    uint16_t v1;
    struct s_144f664d0_32 *v2;

    if ((a1 & 0x3e0000) == 0x60000) {
        v1 = *(uint16_u *)(*(uint64_u *)&g_14abbeed8 + ((uint64_t)((a1 & 0x1ffff) * *(uint32_u *)&g_14abbeecc + 33) << 1));
        if (__builtin_expect(!!(v1 != 0xffff), 0)) {
            v2 = *(ptr_u *)&g_14abbeee8;
            return (void *)(v1 * v2->f0x218_64 + v2->f0x210_64);
        }
    }
    return NULL;
}

int8_t sub_144f66520(struct s_144f66520_0 *a1, uint8_t a2)
{
    uint16_t v1;
    uint8_t v2, v3;
    uint32_t v4, v7, v8;
    uint64_t v5, v10, v11;
    struct s_144f66520_32 *v6;
    void *v9;

    v1 = a1->f0x14_16 | a1->f0x12_16;
    v2 = (a1->f0x58_32 != 0) | (a1->f0x10_8 != 0) | (v1 != 0);
    v3 = v2;
    if (__builtin_expect(!!(v2 != 0 || a2 == 0), 1)) {
        return v3;
    }
    v4 = a1->f0x1f0_32;
    v5 = (uint64_t)v4 & 0x1ffff;
    if (v5 == 0x1ffff) {
        return 0;
    }
    v6 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v4 >> 17) & 0x1f) << 3));
    if (v6 == NULL) {
        return 0;
    }
    v7 = *(uint32_u *)(v6->f0x28_64 + (v5 << 2));
    if (((v7 >> 17) & 0x3ff) != v4 >> 22) {
        return 0;
    }
    v8 = v6->f0x30_32;
    if ((v7 & v8) != v8) {
        return 0;
    }
    v9 = (void *)v6->f0x0_64;
    if (v9 != NULL) {
        v10 = sub_144f20ff0(*(uint32_u *)(v9 + (uint32_t)v5 * v6->f0x8_32 + 156));
        if (v10 != 0) {
            v11 = sub_144f66520(v10, 0);
            if (__builtin_expect(!!((uint8_t)v11 != 0), 0)) {
                return 1;
            }
        }
    }
    return 0;
}
