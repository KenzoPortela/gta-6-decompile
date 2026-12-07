#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_144efc720.h"
#include "americas/src/sub_story/game/audio/audio_14003c490.h"
#include "americas/src/sub_story/game/audio/audio_140048f30.h"
#include "americas/src/sub_story/game/audio/audio_140073760.h"
#include "americas/src/sub_story/game/scene/scene_1401292b0.h"
#include "americas/src/sub_story/game/audio/audio_1401a32b0.h"
#include "americas/src/sub_story/game/task/ai_1402b7e80.h"
#include "americas/src/sub_story/game/renderer/renderer_14037c520.h"
#include "americas/src/sub_story/game/frontend/frontend_1406141f0.h"
#include "americas/src/sub_story/game/stats/stats_140f7f0f0.h"
#include "americas/src/sub_story/game/system/system_140fa8740.h"
#include "americas/src/sub_story/game/renderer/renderer_1413d8400.h"
#include "americas/src/sub_story/game/renderer/renderer_141ff3db0.h"
#include "americas/src/sub_story/game/stats/stats_14256b890.h"
#include "americas/src/sub_story/game/script/script_14258df30.h"
#include "americas/src/sub_story/game/renderer/renderer_144da2360.h"
#include "americas/src/sub_story/game/peds/peds_144e70150.h"
#include "americas/src/sub_story/game/physics/physics_145ebdac0.h"

void sub_144efc720(struct s_144efc720_0 *a1, uint32_t a2, uint8_t a3)
{
    int32_t v1;
    struct s_144efc720_32 *v2;
    struct s_144efc720_34 *v3;
    uint64_t v4, v7, v10, v11, v13, v14;
    uint32_t v5;
    struct s_144efc720_33 *v6;
    void *v8, *v9, *v12;
    uint32_t local_2c;

    v1 = a1->f0x0_32;
    v2 = (struct s_144efc720_32 *)sub_144da2430(*(uint64_u *)&g_14abcd200, *(uint16_u *)&g_14abcd208, v1);
    sub_144da2470(v2->f0x8_32, v2->f0xc_32, &local_2c, v1);
    if (__builtin_expect(!!((uint8_t)sub_144efc8e0(v1) == 0), 1)) {
        if (__builtin_expect(!!((uint32_t)sub_1401292b0(v1) == 16), 0)) {
            v3 = (struct s_144efc720_34 *)sub_140f83cd0(&g_14764a920, local_2c);
            if (v3->f0x10_8 == 1) {
                a1->f0x8_8 = 1;
                v4 = 0x50000000;
            } else {
                a1->f0x9_8 = 1;
                v4 = 0x60000000;
            }
            a1->f0x18_64 = v4;
            a1->f0x28_64 = v3->f0x8_64;
            return;
        }
        a1->f0x8_8 = 1;
        a1->f0x18_64 = 0x50000000;
        if ((uint8_t)sub_144e70150(v1) != 0) {
            v5 = local_2c & 0x3fffff;
            v6 = *(ptr_u *)&g_148fdce30;
            v7 = *(uint32_u *)(v6->f0x70_64 + (v5 != 4194303 ? v5 : -1) * v6->f0x88_64 + 24);
        } else {
            v8 = (void *)sub_144efc9f0(*(uint64_u *)&g_1498d4b30, a2);
            v9 = *(ptr_u *)v8;
            v10 = a3 ^ 1;
            v7 = ((fn_t)*(uint64_u *)(v9 + (v10 << 3) + 736))(v8, a2, v9, v10);
        }
        v11 = ((v7 + 15) & 0xfffffffffffffff0) - v7;
        a1->f0x28_64 = v7;
    } else {
        if (__builtin_expect(!!(a3 == 0), 1)) {
            sub_144efc8c0(sub_144efc970(v1), (void *)a1 + 8); return;
        }
        a1->f0x8_8 = 1;
        a1->f0x18_64 = 0x50000000;
        v12 = (void *)sub_144efc9f0(*(uint64_u *)&g_1498d4b30, a2);
        v13 = VCALL(v12, 92)(v12, a2);
        sub_144efc970(v1);
        v14 = v13 - 16;
        a1->f0x28_64 = v14;
        v11 = ((v13 - 1) & 0xfffffffffffffff0) - v14;
    }
    a1->f0x8b_8 = (uint8_t)sub_1406151a0(v11);
    return;
}

void sub_144efc8c0(uint64_t a1, struct s_144efc910_1 *a2)
{
    uint64_t local_8;

    local_8 = a1;
    sub_144efc910(&local_8, a2);
    return;
}

int8_t sub_144efc8e0(uint32_t a1)
{
    uint32_t v1, v2;

    v1 = a1 & 0xfffffff;
    if (v1 == 0xfffffff) {
        v2 = 0xffffffff;
    } else {
        v2 = v1;
    }
    return (*(uint32_u *)(*(uint64_u *)&g_14abcc5b0 + ((uint64_t)(v2 >> 5) << 2)) >> (v2 & 0x1f)) & 1;
}

void sub_144efc910(struct s_144efc910_0 *a1, struct s_144efc910_1 *a2)
{
    uint32_t v1, v2;

    v1 = a1->f0x0_32;
    a2->f0x0_8 = ((v1 & 0x7fff0000) != 0) + 1 - ((v1 & 0xfff0) == 0);
    v2 = a1->f0x4_32;
    a2->f0x1_8 = ((v2 & 0xfff0) != 0) + 1 - (v2 < 0x10000);
    a2->f0x2_16 = 0;
    sub_144efcaa0(a1, a2);
    a2->f0x8_64 = 0;
    return;
}

uint64_t sub_144efc970(uint32_t a1)
{
    uint32_t v1;
    struct class_1462fd480 *v2;
    uint64_t v3;
    uint64_t local_10;

    v1 = a1 & 0xfffffff;
    v2 = (struct class_1462fd480 *)sub_144efc9f0(*(uint64_u *)&g_1498d4b30, *(uint32_u *)(*(uint64_u *)&g_14abcc598 + ((uint64_t)(v1 != 0xfffffff ? v1 : 0xffffffff) << 2)));
    if (v2 == NULL) {
        local_10 = 0;
    } else {
        v3 = (uint64_t)v2->vt->vf99;
        if (__builtin_expect(!!(v3 != (uint64_t)class_1462fd480__vf99), 0)) {
            ((fn_t)v3)(v2, &local_10);
        } else {
            class_1462fd480__vf99(v2, &local_10);
        }
    }
    return local_10;
}

void *sub_144efc9f0(void *a1, uint32_t a2)
{
    struct s_144efc9f0_32 *v1;
    void *v2;
    uint64_t v3;

    v1 = (struct s_144efc9f0_32 *)sub_144efca30(a1, a2);
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        v2 = NULL;
    } else {
        v3 = *(uint64_u *)(v1->f0x0_64 + 120);
        if (__builtin_expect(!!(v3 != (uint64_t)class_1462fd890__vf15), 0)) {
            return ((fn_t)v3)(v1);
        }
        v2 = (void *)v1->f0x58_64;
    }
    return v2;
}

void *sub_144efca30(void *a1, uint32_t a2)
{
    uint32_t v1;

    v1 = a2 >> 16;
    return *(ptr_u *)(*(uint64_u *)(a1 + ((uint32_t)(a2 > 0x3e7ffff) << 4) + 16) + ((uint64_t)(a2 < 0x3e80000 ? v1 : v1 - 1000) << 3));
}

void *class_1462fd480__vf99(struct class_1462fd480 *self, void *a2)
{
    uint64_t r8;
    uint64_t v1;

    v1 = self->vt->vf127(self, 0xba180afb232d1b4b, r8);
    if (__builtin_expect(!!(v1 == 0), 0)) {
        *(uint64_u *)a2 = 0;
    } else {
        *(uint64_u *)a2 = *(uint64_u *)v1;
    }
    return a2;
}

void sub_144efcaa0(struct s_144efcaa0_0 *a1, struct s_144efcaa0_1 *a2)
{
    uint32_t v1, v3, v4, v7, v10;
    uint64_t v2, v5, v9, v11;
    void *v6, *v8, *v12;

    v1 = a1->f0x0_32;
    if (__builtin_expect(!!((v1 & 0x7fff0000) != 0), 0)) {
        a2->f0x10_64 = 0x50000000;
        v2 = a1->f0x0_32 & 0x7fff0000;
        a2->f0x20_64 = v2;
        a2->f0x18_64 = 0;
        v3 = a1->f0x0_32;
        v4 = 1;
        v5 = v2 + 0x50000000;
    } else {
        v3 = v1;
        v4 = 0;
        v5 = 0x50000000;
    }
    if ((v3 & 0xfff0) != 0) {
        v6 = (void *)a2 + (uint64_t)v4 * 24;
        *(uint64_u *)(v6 + 16) = v5;
        *(uint64_u *)(v6 + 32) = a1->f0x0_32 & 0xfff0;
        *(uint64_u *)(v6 + 24) = 0;
        v4 = v4 + 1;
    }
    v7 = a1->f0x4_32;
    if (__builtin_expect(!!(v7 > 0xffff), 0)) {
        v8 = (void *)a2 + (uint64_t)v4 * 24;
        *(uint64_u *)(v8 + 16) = 0x60000000;
        v9 = (uint32_t)a1->f0x6_16 << 16;
        *(uint64_u *)(v8 + 32) = v9;
        *(uint64_u *)(v8 + 24) = 0;
        v10 = a1->f0x4_32;
        v4 = v4 + 1;
        v11 = v9 + 0x60000000;
    } else {
        v10 = v7;
        v11 = 0x60000000;
    }
    if ((v10 & 0xfff0) != 0) {
        v12 = (void *)a2 + (uint64_t)v4 * 24;
        *(uint64_u *)(v12 + 16) = v11;
        *(uint64_u *)(v12 + 32) = a1->f0x4_32 & 0xfff0;
        *(uint64_u *)(v12 + 24) = 0;
    }
    a2->f0x4_32 = 0;
    return;
}
