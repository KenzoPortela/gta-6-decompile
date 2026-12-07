#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1413df810.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/audio/audio_14003f420.h"
#include "americas/src/sub_story/game/audio/audio_1400637d0.h"
#include "americas/src/sub_story/game/physics/physics_1400f0e10.h"
#include "americas/src/sub_story/game/animation/animation_14011c5a0.h"
#include "americas/src/sub_story/game/task/ai_14012d480.h"
#include "americas/src/sub_story/game/renderer/renderer_14015da50.h"
#include "americas/src/sub_story/game/task/ai_1405780c0.h"
#include "americas/src/sub_story/game/audio/audio_140901c60.h"
#include "americas/src/sub_story/game/task/ai_1409a4d50.h"
#include "americas/src/sub_story/game/text/text_1413dfb10.h"
#include "americas/src/sub_story/game/task/ai_1424d46d0.h"
#include "americas/src/sub_story/game/renderer/renderer_144e7c540.h"
#include "americas/src/sub_story/game/audio/audio_144eacc20.h"
#include "americas/src/sub_story/game/peds/peds_144fde830.h"
#include "americas/src/sub_story/game/task/ai_14501c6b0.h"
#include "americas/src/sub_story/game/task/ai_1453b7790.h"
#include "americas/src/sub_story/game/task/ai_1453b77c0.h"

void sub_1413df810(struct s_1413df810_0 *a1)
{
    uint64_t v1, v3;
    struct s_1413df810_32 *v2;
    uint32_t v4, v6, v9, v11, v12, v13;
    struct s_1413df810_33 *v5;
    void *v7, *v14;
    struct s_1413df810_34 *v8;
    struct s_1413df810_35 *v10;

    v1 = a1->f0x8_64;
    v2 = (struct s_1413df810_32 *)sub_1413df910(a1->f0x48_32);
    if (v2 == NULL) {
        return;
    }
    v3 = v1 & 0xfffffffffffffff0;
    if (__builtin_expect(!!(v3 == 0), 0)) {
        v4 = 0x1ffff;
    } else {
        v5 = *(ptr_u *)&g_14abb6918;
        v6 = (uint32_t)((v3 - v5->f0x0_64) / v5->f0x8_32) & 0x1ffff;
        v4 = (*(uint32_u *)(v5->f0x28_64 + ((uint64_t)v6 << 2)) & 0xfffe0000) | v6;
    }
    v2->f0x1b0_32 = v4;
    v7 = (void *)(v3 + 156);
    v8 = (struct s_1413df810_34 *)sub_14501d0a0(*(uint32_u *)v7);
    if (v8 == NULL || v8->f0x65_8 != 1) {
        return;
    }
    v9 = v8->f0x128_32;
    if (v9 == 0x1ffff) {
        return;
    }
    v10 = *(ptr_u *)&g_14ab7f648;
    v11 = v9 & 0x1ffff;
    v12 = *(uint32_u *)(v10->f0x28_64 + ((uint64_t)v11 << 2));
    if (__builtin_expect(!!((v9 ^ v12) > 0x1ffff), 0)) {
        return;
    }
    v13 = v10->f0x30_32;
    if ((v12 & v13) == v13) {
        v14 = (void *)v10->f0x0_64;
        if (v14 != NULL) {
            sub_1413df9d0(v2, v14 + v11 * v10->f0x8_32);
            if (__builtin_expect(!!((uint8_t)sub_144eacc20(*(uint32_u *)v7) == 0), 1)) {
                sub_1413df960(a1);
                sub_1405798f0(v2); return;
            }
        }
    }
    return;
}

void *sub_1413df910(uint32_t a1)
{
    struct s_1413df910_32 *v1;
    uint32_t v2, v3, v4;
    void *v5, *v6;

    if (a1 == 0x1ffff) {
        return NULL;
    }
    v1 = *(ptr_u *)&g_14a9ec8f0;
    v2 = a1 & 0x1ffff;
    v3 = *(uint32_u *)(v1->f0x28_64 + ((uint64_t)v2 << 2));
    if ((a1 ^ v3) > 0x1ffff || (v4 = v1->f0x30_32, (v3 & v4) != v4)) {
        v5 = NULL;
    } else {
        v6 = (void *)v1->f0x0_64;
        if (v6 == NULL) {
            return NULL;
        }
        v5 = *(ptr_u *)(v6 + v2 * v1->f0x8_32 + 56);
    }
    return v5;
}

uint64_t sub_1413df960(struct s_1413df960_0 *a1)
{
    struct s_1413df960_32 *v1;

    v1 = (struct s_1413df960_32 *)sub_14012d970(a1->f0x48_32);
    if (v1 != NULL) {
        sub_1413df990(a1);
        v1 = (struct s_1413df960_32 *)v1->f0x28_64;
        *(uint8_t *)((void *)v1 + 97) = 0;
    }
    return (uint64_t)v1;
}

void sub_1413df990(void *a1)
{
    struct s_1413df990_32 *v1;
    uint32_t v2;
    uint16_t v3;

    v1 = *(ptr_u *)&g_1499aad50;
    v2 = v1->f0x8_32;
    v3 = ((uint64_t)a1 - v1->f0x0_64) / v2;
    sub_144e7c6d0(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)&g_1499aad40 + 1088) + 232), v3, v2); return;
}

void sub_1413df9d0(struct s_1413df9d0_0 *a1, void *a2)
{
    uint32_t v1, v4, v5, v6;
    struct s_14012e780_1 *v2;
    struct s_1413df9d0_32 *v3;
    uint64_t v7;
    struct s_1413df9d0_34 *v8;
    uint8_t local_28[16];

    v1 = a1->f0xf4_32;
    if (v1 == 0x1ffff) {
        v2 = NULL;
    } else {
        v3 = *(ptr_u *)&g_14ab7f648;
        v4 = v1 & 0x1ffff;
        v5 = *(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2));
        if ((v1 ^ v5) > 0x1ffff) {
            v2 = NULL;
        } else {
            v6 = v3->f0x30_32;
            if ((v5 & v6) != v6) {
                v2 = NULL;
            } else {
                v2 = (struct s_14012e780_1 *)(v4 * v3->f0x8_32 + v3->f0x0_64);
            }
        }
    }
    if (__builtin_expect(!!(v2 != a2), 0)) {
        sub_1405798f0(a1); return;
    }
    sub_1413dfb10(a1->f0x28_64, a1->f0x100_32);
    sub_14012e780(a1->f0x28_64, v2);
    v7 = sub_1413dfaf0(*(uint64_u *)(a1->f0x28_64 + 72), a1->f0xfc_32);
    if (v7 == 0) {
        sub_1405798f0(a1); return;
    }
    v8 = *(ptr_u *)v7;
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(sub_1409a68c0(v8->f0x4c_32, v8->f0x50_64, a1->f0x100_32) + 8) + 100) != 1), 1)) {
        return;
    }
    *(uint32_u *)local_28 = 0;
    *(uint64_u *)&local_28[8] = 0;
    sub_1453b7790(local_28);
    sub_1424d86b0(a1->f0x28_64, v2, local_28);
    while (*(uint32_u *)local_28 != 0) {
        sub_1453b77c0(local_28);
    }
    return;
}

uint64_t sub_1413dfaf0(struct s_1413dfaf0_0 *a1, uint32_t a2)
{
    if (a1 == NULL) {
        return 0;
    }
    return sub_144fdebb0(a1->f0x7c_32, a1->f0x80_64, a2);
}
