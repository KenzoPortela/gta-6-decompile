#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_14573c7a0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/animation/animation_140447980.h"
#include "americas/src/sub_story/game/renderer/renderer_140fb4030.h"
#include "americas/src/sub_story/game/animation/animation_1411113e0.h"
#include "americas/src/sub_story/game/audio/audio_141163fa0.h"
#include "americas/src/sub_story/game/audio/audio_1411641b0.h"
#include "americas/src/sub_story/game/audio/audio_1411641e0.h"
#include "americas/src/sub_story/game/peds/peds_142789f80.h"
#include "americas/src/sub_story/game/peds/peds_143027460.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"

void sub_14573c7a0(struct class_1465007f0 *a1, struct s_14573c7a0_1 *a2, uint8_t a3)
{
    struct s_14573c7a0_32 *v1;
    uint32_t v2;
    struct s_1411641b0_0 *v3;
    uint8_t local_38[25];

    if ((uint32_t)sub_141111e30(a1, a2) == -1) {
        v1 = *(ptr_u *)&g_14abb6918;
        *(uint128_u *)&local_38[8] = 0;
        v2 = (uint32_t)(((uint64_t)a2 - v1->f0x0_64) / v1->f0x8_32) & 0x1ffff;
        *(uint32_u *)local_38 = (*(uint32_u *)(v1->f0x28_64 + ((uint64_t)v2 << 2)) & 0xfffe0000) | v2;
        *(uint8_t *)&local_38[24] = a3;
        sub_14573c840((void *)a1 + 368, local_38);
        v3 = (struct s_1411641b0_0 *)sub_144fa1860(a2->f0x9c_32);
        if (v3 != NULL) {
            sub_1411641b0(v3, 0xd1181974);
        }
    }
    return;
}

void sub_14573c840(struct s_14573c840_0 *a1, struct s_14573c840_1 *a2)
{
    uint32_t v1, v6;
    uint64_t v2, v8;
    void *v3, *v4, *v5, *v7;

    v1 = a1->f0x4_32;
    if (v1 != a1->f0x0_32) {
        v2 = v1;
    } else {
        sub_14573ca40(a1, (v1 > 1 ? v1 >> 1 : 1) + v1);
        v2 = a1->f0x4_32;
    }
    v3 = (void *)a1->f0x8_64;
    a1->f0x4_32 = v2 + 1;
    if (v3 != NULL) {
        v4 = v3 + ((uint64_t)(uint32_t)v2 << 5);
        *(uint32_u *)v4 = a2->f0x0_32;
        v5 = v4 + 8;
        *(uint128_u *)v5 = 0;
        v6 = a2->f0xc_32;
        if (v6 != 0) {
            v7 = (void *)a2->f0x10_64;
            v8 = ((uint64_t)v6 << 2) + ((uint64_t)v6 << 3);
            sub_1427a3f40(v5, v6);
            memcpy(*(uint64_u *)(v4 + 16), v7, v8);
            *(uint32_u *)(v4 + 12) = v6;
        }
        *(uint8_t *)(v4 + 24) = a2->f0x18_8;
    }
    return;
}

void sub_14573c8f0(struct class_1465007f0 *a1, uint32_t a2)
{
    void *v1, *v7;
    uint64_t v2;
    uint32_t v3, v5, v6;
    struct s_14573c8f0_32 *v4;
    struct s_1411641e0_0 *v8;

    v1 = (void *)a1->f0x178_64;
    v2 = (uint64_t)a2 << 5;
    v3 = *(uint32_u *)(v1 + v2);
    if (v3 == 0x1ffff) {
        *(uint32_u *)(v1 + v2) = 0x1ffff;
        sub_14573c9a0((void *)a1 + 368, v2 + a1->f0x178_64); return;
    }
    v4 = *(ptr_u *)&g_14abb6918;
    v5 = v3 & 0x1ffff;
    v6 = *(uint32_u *)(v4->f0x28_64 + ((uint64_t)v5 << 2));
    if ((~v6 & v4->f0x30_32) != 0) {
        *(uint32_u *)(v1 + v2) = 0x1ffff;
        sub_14573c9a0((void *)a1 + 368, v2 + a1->f0x178_64); return;
    }
    if ((v6 & 0x7fe0000) == (v3 & 0xfffe0000)) {
        v7 = (void *)v4->f0x0_64;
        if (v7 != NULL) {
            v8 = (struct s_1411641e0_0 *)sub_144fa1860(*(uint32_u *)(v7 + v5 * v4->f0x8_32 + 156));
            if (v8 != NULL) {
                sub_1411641e0(v8, 0xd1181974);
                v1 = (void *)a1->f0x178_64;
            }
        }
    }
    *(uint32_u *)(v1 + v2) = 0x1ffff;
    sub_14573c9a0((void *)a1 + 368, v2 + a1->f0x178_64); return;
}

void sub_14573c9a0(struct s_14573c9a0_0 *a1, struct s_14573c9a0_1 *a2)
{
    void *v1, *v4, *v5, *v6;
    uint64_t v2, v3, v7;

    v1 = (void *)a1->f0x8_64;
    v2 = a1->f0x4_32 - 1;
    v3 = (v2 << 5) + (uint64_t)v1;
    if (v3 != (uint64_t)a2) {
        v4 = (void *)a2 + 8;
        a2->f0x0_32 = *(uint32_u *)v3;
        sub_143027480(v4, v3 + 8);
        a2->f0x18_8 = *(uint8_t *)(v3 + 24);
        v2 = a1->f0x4_32 - 1;
        v1 = (void *)a1->f0x8_64;
    }
    a1->f0x4_32 = v2;
    v5 = v1 + (v2 << 5);
    *(uint32_u *)(v5 + 12) = 0;
    v6 = v5 + 16;
    v7 = *(uint64_u *)v6;
    if (v7 != 0) {
        sub_144d9c130(v7);
    }
    *(uint32_u *)(v5 + 8) = 0;
    *(uint64_u *)v6 = 0;
    return;
}

void sub_14573ca40(struct s_14573ca40_0 *a1, uint32_t a2)
{
    uint64_t v1, v4, v8, v11, v14, v15;
    uint32_t v2;
    void *v3, *v5, *v6, *v7, *v9, *v10, *v12, *v13;
    uint64_t local_60;

    v1 = sub_144d9c140(8, (uint64_t)a2 << 5);
    v2 = a1->f0x4_32;
    if (v2 != 0) {
        v3 = (void *)a1->f0x8_64;
        v4 = (uint64_t)v2 << 5;
        v5 = (void *)(v1 + 24);
        v6 = (void *)(v1 + 8);
        v7 = v3 + 8;
        local_60 = (uint64_t)v7;
        v8 = 0;
        do {
            if (v1 + v8 != 0) {
                v9 = v3 + v8;
                v10 = v5 + v8;
                *(uint32_u *)(v10 - 24) = *(uint32_u *)v9;
                *(uint128_u *)(v10 - 16) = 0;
                sub_1430274d0(v6 + v8, v7 + v8);
                *(uint8_t *)v10 = *(uint8_t *)(v9 + 24);
            }
            v8 = v8 + 32;
        } while (v4 != v8);
        v11 = 0;
        do {
            v12 = v3 + v11;
            *(uint32_u *)(v12 + 12) = 0;
            v13 = v12 + 16;
            v14 = *(uint64_u *)v13;
            if (v14 != 0) {
                sub_144d9c130(v14);
            }
            *(uint32_u *)(v12 + 8) = 0;
            *(uint64_u *)v13 = 0;
            v11 = v11 + 32;
        } while (v4 != v11);
    }
    v15 = a1->f0x8_64;
    if (v15 != 0) {
        sub_144d9c130(v15);
    }
    a1->f0x8_64 = v1;
    a1->f0x0_32 = a2;
    return;
}
