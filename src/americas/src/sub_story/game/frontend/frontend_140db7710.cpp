#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_140db7710.h"
#include "americas/src/sub_story/game/renderer/renderer_14002d3d0.h"
#include "americas/src/sub_story/game/vfx/vfx_14002d460.h"
#include "americas/src/sub_story/game/stats/stats_14003aff0.h"
#include "americas/src/sub_story/game/physics/physics_140055dd0.h"
#include "americas/src/sub_story/game/task/ai_140062dd0.h"
#include "americas/src/sub_story/game/animation/animation_140062fc0.h"
#include "americas/src/sub_story/game/camera/camera_140092750.h"
#include "americas/src/sub_story/game/peds/peds_1401bc740.h"
#include "americas/src/sub_story/game/physics/physics_1448b6370.h"
#include "americas/src/sub_story/game/renderer/renderer_144ff1140.h"
#include "americas/src/sub_story/game/vfx/vfx_1451771f0.h"

struct class_146677980 *sub_140db7710(struct s_140db7710_0 *a1, uint8_t a2)
{
    struct s_140db7710_32 *v1;
    struct class_146677980 *v2;
    void *v3, *v10;
    int32_t v4, v9;
    uint64_t v5, v6, v7;
    struct s_140db7710_33 *v8;
    uint8_t v11;
    uint32_t v12;

    v1 = (struct s_140db7710_32 *)a1->f0x0_64;
    v2 = (struct class_146677980 *)sub_1401bc830(((struct s_140062d40_0 *)(v1->f0xa0_64)));
    if (v2 != NULL) {
        ((struct class_14668b860 *)((struct class_14668b860 *)v2))->ctor(v1);
        v2->vt = ((struct class_146677980_vtbl *)((void *)&g_146677980));
    }
    sub_144ff2000(((struct class_146676580 *)(v2)), ((void *)(a1->f0x8_64)));
    if (__builtin_expect(!!(a2 == 0), 1)) {
        return v2;
    }
    v3 = (void *)a1->f0x938_64;
    v4 = a1->f0x934_32;
    if (__builtin_expect(!!(v4 == 0), 0)) {
        v5 = 0;
    } else {
        v6 = (int64_t)v4 << 3;
        v7 = 0;
        do {
            v8 = ((struct s_14003aff0_32 *)(*(ptr_u *)(((char *)(v3)) + v7)));
            v9 = v8->f0x20_32;
            v10 = (void *)(*(uint64_u *)(v9 < 0 ? (uint64_t)&g_149fe64f0 : (uint64_t)&g_149fe5f78) + ((uint32_t)v9 & 0x7fffffff));
            v11 = *(uint8_t *)(((char *)(v10)) + 20);
            if (__builtin_expect(!!(v11 == 27), 1)) {
                v12 = *(uint32_u *)(((char *)(v10)) + 92);
                sub_140db79b0(v12, ((void *)(*(uint64_u *)(((char *)(v10)) + 96))), ((struct s_140055dd0_32 *)(v8)));
            } else {
                if (v11 != 30 && v11 != 46) goto continue_b9;
                sub_1448b6370(((struct s_1448b6370_0 *)(v10)), ((struct s_140055dd0_32 *)(v8)));
            }
        continue_b9:
            v7 = v7 + 8;
        } while (v6 != v7);
        v3 = (void *)a1->f0x938_64;
        v5 = a1->f0x934_32;
    }
    sub_140db7870(v3, v5);
    return v2;
}

struct class_14668b860 *class_14668b860::ctor(void *a2)
{
    ((struct class_14668b560 *)((struct class_14668b560 *)this))->ctor_4(a2, 38, 2);
    *(uint128_u *)(((char *)((void *)this)) + 72) = 0;
    this->vt = ((struct class_14668b860_vtbl *)((void *)&g_14668b860));
    return this;
}

void sub_140db7870(void *a1, uint32_t a2)
{
    void *v1;
    struct s_140db7870_32 *v2;
    struct s_140db7900_1 *v3;
    struct s_140db7870_33 *v4, *v5;
    uint8_t local_50[12];
    uint8_t local_40[8];

    if (a2 == 0) {
        return;
    }
    v1 = ((char *)(a1)) + ((uint64_t)a2 << 3);
    do {
        v2 = ((struct s_140db7870_32 *)(*(ptr_u *)a1));
        v3 = (struct s_140db7900_1 *)v2->f0x48_64;
        sub_140092750(local_40, ((uint64_t)(v3)));
        *(ptr_u *)local_50 = local_40;
        *(uint32_u *)&local_50[8] = 0x110015;
        v4 = (struct s_140db7870_33 *)v2->f0x30_64;
        if (v4 == NULL) goto continue_b3;
        for (;;) {
            v5 = (struct s_140db7870_33 *)v4->f0x10_64;
            VCALL(v4, 2)(v4, local_50);
            if (v5 == NULL) break;
            v4 = v5;
        }
    continue_b3:
        sub_140db7900(((struct class_146676680 *)(v2)), v3);
        a1 = ((char *)(a1)) + 8;
    } while (a1 != v1);
    return;
}

void sub_140db7900(struct s_140db7900_0 *a1, struct s_140db7900_1 *a2)
{
    int32_t v1;
    uint64_t v2;
    struct s_140db7900_32 *v3;
    uint16_t v4, v5;

    a2->f0xa_16 = a2->f0xa_16 + 1;
    sub_144ff2a50(a2);
    v1 = a1->f0x20_32;
    v2 = (uint64_t)(uint32_t)v1 & 0x7fffffff;
    if (v2 == 0) {
        v3 = (struct s_140db7900_32 *)a1->f0x38_64;
        VCALL(a1, 1)(a1);
        v4 = a1->f0xa_16;
        a1->f0xa_16 = v4 - 1;
        if (v4 == 1) {
            VCALL(a1, 0)(a1, 1);
        }
        v5 = a2->f0xa_16;
        v3->f0x90_64 = (uint64_t)a2;
    } else {
        sub_1451771f0(((struct class_1466768c0 *)(v2 + *(uint64_u *)(v1 < 0 ? (uint64_t)&g_149fe64f0 : (uint64_t)&g_149fe5f78))), a1, a2, 1);
        v5 = (uint32_t)a2->f0xa_16 - 1;
    }
    a2->f0xa_16 = v5;
    if (v5 == 0) {
        VCALL(a2, 0)(a2, 1); return;
    }
    return;
}

void sub_140db79b0(uint32_t a1, void *a2, struct s_140db79b0_2 *a3)
{
    void *v1, *v3;
    uint64_t v2;

    if (__builtin_expect(!!(a1 == 0), 0)) {
        v1 = a2;
        *(uint64_u *)(((char *)(a2)) + (((uint64_t)v1 - (uint64_t)a2) & 0x7fffffff8)) = a3->f0x48_64;
        return;
    }
    v2 = (uint64_t)a1 << 3;
    v3 = ((char *)(a2)) + v2;
    v1 = a2;
    do {
        if (*(uint64_u *)v1 == (uint64_t)a3) {
            *(uint64_u *)(((char *)(a2)) + (((uint64_t)v1 - (uint64_t)a2) & 0x7fffffff8)) = a3->f0x48_64;
            return;
        }
        v1 = ((char *)(v1)) + 8;
        v2 = v2 - 8;
    } while (v2 != 0);
    v1 = v3;
    *(uint64_u *)(((char *)(a2)) + (((uint64_t)v1 - (uint64_t)a2) & 0x7fffffff8)) = a3->f0x48_64;
    return;
}
