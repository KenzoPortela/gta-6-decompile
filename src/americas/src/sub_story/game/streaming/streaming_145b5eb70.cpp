#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_145b5eb70.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/scene/scene_14006d200.h"
#include "americas/src/sub_story/game/audio/audio_140073ea0.h"
#include "americas/src/sub_story/game/scene/scene_1400f0220.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/task/ai_1404570c0.h"
#include "americas/src/sub_story/game/frontend/frontend_14047d0d0.h"
#include "americas/src/sub_story/game/scene/scene_14052a0c0.h"
#include "americas/src/sub_story/game/animation/animation_1405e7fe0.h"
#include "americas/src/sub_story/game/task/ai_14099ada0.h"
#include "americas/src/sub_story/game/system/system_140b205c0.h"
#include "americas/src/sub_story/game/task/ai_140d75a60.h"
#include "americas/src/sub_story/game/network/network_144d90f90.h"
#include "americas/src/sub_story/game/audio/audio_144e681a0.h"
#include "americas/src/sub_story/game/audio/audio_144f1bb50.h"
#include "americas/src/sub_story/game/physics/physics_144fcff50.h"
#include "americas/src/sub_story/game/peds/peds_144fe37f0.h"
#include "americas/src/sub_story/game/physics/physics_14518c6d0.h"
#include "americas/src/sub_story/game/system/system_1454012f0.h"
#include "americas/src/sub_story/game/system/system_1456eda40.h"

void sub_145b5eb70(struct s_145b5eb70_0 *a1)
{
    struct s_145b5ec10_0 *v1;

    if ((uint8_t)sub_14047d0e0(a1) == 2) {
        sub_140d75a60(a1->f0x9c_32); return;
    }
    sub_145b5ebd0(((struct class_1465a8b10 *)(*(uint64_u *)&g_14ab56e30)), a1);
    v1 = (struct s_145b5ec10_0 *)sub_144fcff50(a1->f0x9c_32);
    if (v1 == NULL) {
        return;
    }
    sub_145b5ec10(v1); return;
}

void sub_145b5ebd0(struct class_1465a8b10 *a1, struct s_145b5ebd0_1 *a2)
{
    sub_14052a0c0(a1, a2, a2->f0xc2_16, 0x3001f, 1, 0, 0, 1, 5);
    return;
}

void sub_145b5ec10(struct s_145b5ec10_0 *a1)
{
    struct s_145b5ec10_32 *v1;
    uint32_t v2, v5, v8, v16;
    struct s_145b5ec10_33 *v3;
    void *v4, *v10, *v18;
    struct s_14099b8e0_1 *v6;
    struct s_14099b8e0_2 *v7;
    struct s_145b5ec10_35 *v9, *v12;
    uint64_t v11, v13, v19, v21;
    struct s_145b5ec10_38 *v14;
    v256_t v15, v23;
    struct s_145b5ec10_36 *v17, *v20;
    struct s_145b5ec10_37 *v22;
    uint8_t local_78[56];

    v1 = (struct s_145b5ec10_32 *)(a1->f0x8_64 & 0xfffffffffffffff0);
    v2 = v1->f0x9c_32;
    v3 = (struct s_145b5ec10_33 *)sub_144fe37f0(v2);
    v4 = (void *)v3->f0x38_64;
    v5 = (uint32_t)sub_14519e820(v3->f0x30_32, v4, *(uint32_u *)(*(uint64_u *)&g_146c3f448 + 104));
    if (v5 == -1) {
        ((struct class_1463e2020 *)((struct class_1463e2020 *)local_78))->ctor_106();
    } else {
        v6 = ((struct s_1405e8300_33 *)(*(ptr_u *)(v3->f0x28_64 + ((uint64_t)*(uint32_u *)(((char *)(v4)) + (uint64_t)(v5 >> 4) * 144 + ((uint64_t)(v5 & 0xf) << 3) + 20) << 3))));
        ((struct class_1463e2020 *)((struct class_1463e2020 *)local_78))->ctor_106();
        if (v6 != NULL) goto L_b2;
    }
    if ((uint8_t)sub_144e681a0(v2, ((struct s_144e68240_1 *)(local_78))) == 0) {
        return;
    }
    v1 = (struct s_145b5ec10_32 *)(a1->f0x8_64 & 0xfffffffffffffff0);
    v6 = NULL;
L_b2:
    v7 = (struct s_14099b8e0_2 *)sub_144f1bf10(v1->f0x9c_32);
    v8 = a1->f0x14_32;
    v9 = (struct s_145b5ec10_35 *)a1->f0x18_64;
    v10 = ((char *)((void *)a1)) + 16;
    v11 = (uint64_t)v8 * 88;
    v12 = ((struct s_140b21070_32 *)(((char *)((void *)v9)) + v11));
    if (__builtin_expect(!!(v8 != 0), 0)) {
        v13 = v11 - 88;
        for (;;) {
            if ((uint8_t)sub_14099b8e0(((struct s_14099b8e0_0 *)(v9)), v6, v7) != 0) break;
            if (v13 == 0) {
                v9 = v12;
                goto L_b3;
            }
            v9 = ((struct s_140b21070_32 *)(((char *)((void *)v9)) + 88));
            v13 = v13 - 88;
        }
        if (v13 != 0) {
            v14 = ((struct s_144d91030_16 *)(((char *)((void *)v9)) + 88));
            do {
                if ((uint8_t)sub_14099b8e0(((struct s_14099b8e0_0 *)(v14)), v6, v7) == 0) {
                    v9->f0x48_8 = v14->f0x48_8;
                    v15 = *(v256_u *)(((char *)((void *)v14)) + 8);
                    *(v256_u *)(((char *)((void *)v9)) + 40) = *(v256_u *)(((char *)((void *)v14)) + 40);
                    *(v256_u *)(((char *)((void *)v9)) + 8) = v15;
                    v9->f0x50_32 = v14->f0x50_32;
                    v9 = ((struct s_140b21070_32 *)(((char *)((void *)v9)) + 88));
                }
                v14 = ((struct s_144d91030_16 *)(((char *)((void *)v14)) + 88));
                v13 = v13 - 88;
            } while (v13 != 0);
        }
    }
L_b3:
    sub_145b5ee70(((struct s_140003fc0_0 *)(v10)), v9, v12);
    v16 = a1->f0x24_32;
    v17 = (struct s_145b5ec10_36 *)a1->f0x28_64;
    v18 = ((char *)((void *)a1)) + 32;
    v19 = (uint64_t)v16 * 88;
    v20 = ((struct s_140b21070_33 *)(((char *)((void *)v17)) + v19));
    if (__builtin_expect(!!(v16 != 0), 0)) {
        v21 = v19 - 88;
        for (;;) {
            if ((uint8_t)sub_14099b8e0(((struct s_14099b8e0_0 *)(v17)), v6, v7) != 0) break;
            if (__builtin_expect(!!(v21 == 0), 0)) {
                v17 = v20;
                goto L_b8;
            }
            v17 = ((struct s_140b21070_33 *)(((char *)((void *)v17)) + 88));
            v21 = v21 - 88;
        }
        v22 = ((struct s_145b5ec10_37 *)(((char *)((void *)v17)) + 88));
        while (v21 != 0) {
            if ((uint8_t)sub_14099b8e0(((struct s_14099b8e0_0 *)(v22)), v6, v7) == 0) {
                v17->f0x48_8 = v22->f0x48_8;
                v23 = *(v256_u *)(((char *)((void *)v22)) + 8);
                *(v256_u *)(((char *)((void *)v17)) + 40) = *(v256_u *)(((char *)((void *)v22)) + 40);
                *(v256_u *)(((char *)((void *)v17)) + 8) = v23;
                v17->f0x50_32 = v22->f0x50_32;
                v17->f0x54_8 = v22->f0x54_8;
                v17 = ((struct s_140b21070_33 *)(((char *)((void *)v17)) + 88));
            }
            v22 = ((struct s_145b5ec10_37 *)(((char *)((void *)v22)) + 88));
            v21 = v21 - 88;
        }
    }
L_b8:
    sub_145b5ef50(((struct s_1400095e0_32 *)(v18)), v17, v20);
    sub_140b20c30(a1);
    return;
}

void sub_145b5ee70(struct s_145b5ee70_0 *a1, void *a2, struct s_145b5ee70_2 *a3)
{
    uint64_t v1, v3, v8, v9, v11;
    void *v2, *v10, *v12;
    struct s_145b5ee70_2 *v4, *v6;
    struct s_145b5ee70_32 *v5;
    v256_t v7;

    if (__builtin_expect(!!(a2 == a3), 1)) {
        return;
    }
    v1 = a1->f0x4_32;
    v2 = (void *)a1->f0x8_64;
    v3 = v1 * 88 + (uint64_t)v2;
    if (v3 != (uint64_t)a3) {
        v4 = a3;
        v5 = ((struct s_145b5ee70_32 *)(((char *)(a2)) + 8));
        do {
            v5->f0x40_8 = v4->f0x48_8;
            v6 = ((struct s_140b21070_32 *)(((char *)((void *)v4)) + 88));
            v7 = *(v256_u *)(((char *)((void *)v4)) + 8);
            *(v256_u *)(((char *)((void *)v5)) + 32) = *(v256_u *)(((char *)((void *)v4)) + 40);
            *(v256_u *)v5 = v7;
            v5->f0x48_32 = v4->f0x50_32;
            v4 = v6;
            v5 = ((struct s_145b5ee70_32 *)(((char *)((void *)v5)) + 88));
        } while ((uint64_t)v4 != v3);
        v1 = a1->f0x4_32;
        v2 = (void *)a1->f0x8_64;
    }
    v8 = ((int64_t)((uint64_t)a3 - (uint64_t)a2) >> 3) * 3353953467947191203;
    v9 = v8 & 0xffffffff;
    if (v9 != 0) {
        v10 = ((char *)(v2)) + v1 * 88;
        v11 = v9 * 0xffffffffffffffa8;
        do {
            v12 = ((char *)(v10)) + v11;
            VCALL(v12, 33)(v12, 0);
            v11 = v11 + 88;
        } while (v11 != 0);
        v1 = a1->f0x4_32;
    }
    a1->f0x4_32 = (uint32_t)v1 - (uint32_t)v8;
    return;
}

void sub_145b5ef50(struct s_145b5ef50_0 *a1, void *a2, struct s_145b5ef50_2 *a3)
{
    uint64_t v1, v3, v8, v9, v11;
    void *v2, *v10, *v12;
    struct s_145b5ef50_2 *v4, *v6;
    struct s_145b5ef50_32 *v5;
    v256_t v7;

    if (__builtin_expect(!!(a2 == a3), 1)) {
        return;
    }
    v1 = a1->f0x4_32;
    v2 = (void *)a1->f0x8_64;
    v3 = v1 * 88 + (uint64_t)v2;
    if (v3 != (uint64_t)a3) {
        v4 = a3;
        v5 = ((struct s_145b5ef50_32 *)(((char *)(a2)) + 8));
        do {
            v6 = ((struct s_140b21070_33 *)(((char *)((void *)v4)) + 88));
            v5->f0x40_8 = v4->f0x48_8;
            v7 = *(v256_u *)(((char *)((void *)v4)) + 8);
            *(v256_u *)(((char *)((void *)v5)) + 32) = *(v256_u *)(((char *)((void *)v4)) + 40);
            *(v256_u *)v5 = v7;
            v5->f0x48_32 = v4->f0x50_32;
            v5->f0x4c_8 = v4->f0x54_8;
            v4 = v6;
            v5 = ((struct s_145b5ef50_32 *)(((char *)((void *)v5)) + 88));
        } while ((uint64_t)v4 != v3);
        v1 = a1->f0x4_32;
        v2 = (void *)a1->f0x8_64;
    }
    v8 = ((int64_t)((uint64_t)a3 - (uint64_t)a2) >> 3) * 3353953467947191203;
    v9 = v8 & 0xffffffff;
    if (v9 != 0) {
        v10 = ((char *)(v2)) + v1 * 88;
        v11 = v9 * 0xffffffffffffffa8;
        do {
            v12 = ((char *)(v10)) + v11;
            VCALL(v12, 33)(v12, 0);
            v11 = v11 + 88;
        } while (v11 != 0);
        v1 = a1->f0x4_32;
    }
    a1->f0x4_32 = (uint32_t)v1 - (uint32_t)v8;
    return;
}
