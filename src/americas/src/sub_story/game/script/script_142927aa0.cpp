#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_142927aa0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140014c60.h"
#include "americas/src/sub_story/game/scene/scene_140128cb0.h"
#include "americas/src/sub_story/game/physics/physics_1409dd790.h"
#include "americas/src/sub_story/game/script/script_1429273f0.h"
#include "americas/src/sub_story/game/network/network_143ebf590.h"

void sub_142927aa0(void)
{
    uint64_t v1, v3;
    struct s_142927aa0_32 *v2, *v7;
    bool v4;
    struct s_142927aa0_33 *v5;
    struct s_142927aa0_34 *v6;

    v1 = *(uint64_u *)&g_147bb4948;
    if (v1 == 0) {
        return;
    }
    v2 = ((struct s_142927aa0_32 *)(*(ptr_u *)&g_147bb4938));
    do {
        if (v2 != NULL) {
            v3 = atomic_cas64((uint64_t)&v2->f0x20_64, (uint64_t)&g_147bb4938, 0);
            v4 = v3 == (uint64_t)&g_147bb4938;
            if ((v4 ? (uint64_t)&g_147bb4938 : v3) != (uint64_t)&g_147bb4938) continue;
            v5 = ((struct s_142927aa0_33 *)(*(ptr_u *)&g_147bb4950));
            for (; v5 != NULL; v5 = ((struct s_142927aa0_33 *)(v5->f0x0_64))) {
                v6 = (struct s_142927aa0_34 *)v5->f0x8_64;
                if ((void *)v6 == v2 && (uint64_t)v6 != v5->f0x18_64) {
                    v5->f0x8_64 = v6->f0x10_64;
                    v5->f0x28_8 = v5->f0x28_8 & 0xfe;
                }
            }
            v7 = (struct s_142927aa0_32 *)v2->f0x10_64;
            *(ptr_u *)&g_147bb4938 = v7;
            v2->f0x10_64 = 0;
            v1 = v1 - 1;
            *(uint64_u *)(v7 == NULL ? (uint64_t)&g_147bb4940 : (uint64_t)v7 + 24) = 0;
            *(uint64_u *)&g_147bb4948 = v1;
            v2 = v7;
        }
    } while (v1 != 0);
    return;
}

void sub_142927b40(void)
{
    struct s_142927b40_32 *v1, *v2;
    bool v3;
    struct s_142927b40_33 *v4;
    struct s_142927b40_36 *v5;
    struct s_142927b40_37 *v6;
    struct s_142927b40_34 *v7;

    v1 = ((struct s_142927b40_32 *)(*(ptr_u *)&g_147bb4c08));
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_142927b40_32 *)atomic_cas64((uint64_t)&g_147bb4c08, (uint64_t)v1, 0);
    v3 = v1 == v2;
    if (__builtin_expect(!!((uint64_t)v1 != (v3 ? (uint64_t)v1 : (uint64_t)v2)), 1)) {
        return;
    }
    v4 = (struct s_142927b40_33 *)v1->f0x18_64;
    while (v4 != NULL) {
        if (v4->f0x8_64 == (uint64_t)&g_147bb4be8 && v4->f0x18_64 != (uint64_t)&g_147bb4be8) {
            v4->f0x8_64 = *(uint64_u *)&g_147bb4bf8;
            v4->f0x28_8 = v4->f0x28_8 & 0xfe;
        }
        v4 = (struct s_142927b40_33 *)v4->f0x0_64;
    }
    if (__builtin_expect(!!(v1->f0x0_64 == (uint64_t)&g_147bb4be8), 0)) {
        v1->f0x0_64 = *(uint64_u *)&g_147bb4bf8;
        *(uint64_u *)&g_147bb4bf8 = 0;
        v5 = (struct s_142927b40_36 *)v1->f0x0_64;
        if (v5 == NULL) {
            v1->f0x8_64 = 0;
        } else {
            v5->f0x18_64 = 0;
        }
    } else if (v1->f0x8_64 == (uint64_t)&g_147bb4be8) {
        *(uint64_u *)&g_147bb4c00 = 0;
        v1->f0x8_64 = *(uint64_u *)&g_147bb4c00;
        v6 = (struct s_142927b40_37 *)v1->f0x8_64;
        if (v6 != NULL) {
            v6->f0x10_64 = 0;
        }
    } else {
        v7 = ((struct s_140014c60_34 *)(*(ptr_u *)&g_147bb4bf8));
        *(ptr_u *)(*(uint64_u *)&g_147bb4c00 + 16) = v7;
        v7->f0x18_64 = *(uint64_u *)&g_147bb4c00;
        *(uint128_u *)&g_147bb4bf8 = 0;
    }
    v1->f0x10_64 = v1->f0x10_64 - 1;
    return;
}

void sub_142927c30(void)
{
    struct s_142927c30_32 *v1, *v2;
    bool v3;
    struct s_142927c30_33 *v4;
    struct s_142927c30_36 *v5;
    struct s_142927c30_37 *v6;
    struct s_142927c30_34 *v7;

    v1 = ((struct s_142927c30_32 *)(*(ptr_u *)&g_147bb4c30));
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_142927c30_32 *)atomic_cas64((uint64_t)&g_147bb4c30, (uint64_t)v1, 0);
    v3 = v1 == v2;
    if (__builtin_expect(!!((uint64_t)v1 != (v3 ? (uint64_t)v1 : (uint64_t)v2)), 1)) {
        return;
    }
    v4 = (struct s_142927c30_33 *)v1->f0x18_64;
    while (v4 != NULL) {
        if (v4->f0x8_64 == (uint64_t)&g_147bb4c10 && v4->f0x18_64 != (uint64_t)&g_147bb4c10) {
            v4->f0x8_64 = *(uint64_u *)&g_147bb4c20;
            v4->f0x28_8 = v4->f0x28_8 & 0xfe;
        }
        v4 = (struct s_142927c30_33 *)v4->f0x0_64;
    }
    if (__builtin_expect(!!(v1->f0x0_64 == (uint64_t)&g_147bb4c10), 0)) {
        v1->f0x0_64 = *(uint64_u *)&g_147bb4c20;
        *(uint64_u *)&g_147bb4c20 = 0;
        v5 = (struct s_142927c30_36 *)v1->f0x0_64;
        if (v5 == NULL) {
            v1->f0x8_64 = 0;
        } else {
            v5->f0x18_64 = 0;
        }
    } else if (v1->f0x8_64 == (uint64_t)&g_147bb4c10) {
        *(uint64_u *)&g_147bb4c28 = 0;
        v1->f0x8_64 = *(uint64_u *)&g_147bb4c28;
        v6 = (struct s_142927c30_37 *)v1->f0x8_64;
        if (v6 != NULL) {
            v6->f0x10_64 = 0;
        }
    } else {
        v7 = ((struct s_140014c60_34 *)(*(ptr_u *)&g_147bb4c20));
        *(ptr_u *)(*(uint64_u *)&g_147bb4c28 + 16) = v7;
        v7->f0x18_64 = *(uint64_u *)&g_147bb4c28;
        *(uint128_u *)&g_147bb4c20 = 0;
    }
    v1->f0x10_64 = v1->f0x10_64 - 1;
    return;
}

void sub_142927d20(void)
{
    struct s_142927d20_32 *v1, *v2;
    bool v3;
    struct s_142927d20_33 *v4;
    struct s_142927d20_36 *v5;
    struct s_142927d20_37 *v6;
    struct s_142927d20_34 *v7;

    v1 = ((struct s_142927d20_32 *)(*(ptr_u *)&g_147bb4c58));
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_142927d20_32 *)atomic_cas64((uint64_t)&g_147bb4c58, (uint64_t)v1, 0);
    v3 = v1 == v2;
    if (__builtin_expect(!!((uint64_t)v1 != (v3 ? (uint64_t)v1 : (uint64_t)v2)), 1)) {
        return;
    }
    v4 = (struct s_142927d20_33 *)v1->f0x18_64;
    while (v4 != NULL) {
        if (v4->f0x8_64 == (uint64_t)&g_147bb4c38 && v4->f0x18_64 != (uint64_t)&g_147bb4c38) {
            v4->f0x8_64 = *(uint64_u *)&g_147bb4c48;
            v4->f0x28_8 = v4->f0x28_8 & 0xfe;
        }
        v4 = (struct s_142927d20_33 *)v4->f0x0_64;
    }
    if (__builtin_expect(!!(v1->f0x0_64 == (uint64_t)&g_147bb4c38), 0)) {
        v1->f0x0_64 = *(uint64_u *)&g_147bb4c48;
        *(uint64_u *)&g_147bb4c48 = 0;
        v5 = (struct s_142927d20_36 *)v1->f0x0_64;
        if (v5 == NULL) {
            v1->f0x8_64 = 0;
        } else {
            v5->f0x18_64 = 0;
        }
    } else if (v1->f0x8_64 == (uint64_t)&g_147bb4c38) {
        *(uint64_u *)&g_147bb4c50 = 0;
        v1->f0x8_64 = *(uint64_u *)&g_147bb4c50;
        v6 = (struct s_142927d20_37 *)v1->f0x8_64;
        if (v6 != NULL) {
            v6->f0x10_64 = 0;
        }
    } else {
        v7 = ((struct s_140014c60_34 *)(*(ptr_u *)&g_147bb4c48));
        *(ptr_u *)(*(uint64_u *)&g_147bb4c50 + 16) = v7;
        v7->f0x18_64 = *(uint64_u *)&g_147bb4c50;
        *(uint128_u *)&g_147bb4c48 = 0;
    }
    v1->f0x10_64 = v1->f0x10_64 - 1;
    return;
}

uint64_t sub_142927e10(void)
{
    return ((struct class_14630bae0 *)((struct class_14630bae0 *)&g_147bb4c60))->dtor();
}
