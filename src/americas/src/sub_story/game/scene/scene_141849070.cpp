#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_141849070.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/scene/scene_1405e8bc0.h"
#include "americas/src/sub_story/game/animation/animation_1408e02c0.h"
#include "americas/src/sub_story/game/peds/peds_1409de670.h"
#include "americas/src/sub_story/game/renderer/renderer_141153270.h"
#include "americas/src/sub_story/game/peds/peds_141153750.h"
#include "americas/src/sub_story/game/peds/peds_141153790.h"
#include "americas/src/sub_story/game/text/text_141153a10.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1435e5f50.h"
#include "americas/src/sub_story/game/animation/animation_1435e5f70.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"

void sub_141849070(struct s_141849070_0 *a1, struct s_1418490e0_1 *a2, uint8_t a3)
{
    sub_1418490e0(((struct s_141153750_0 *)(((char *)((void *)a1)) + 16)), a2);
    a1->f0x8_32 = (uint32_t)sub_1418490a0(a2, a3);
    return;
}

int32_t sub_1418490a0(struct s_1418490e0_1 *a1, uint8_t a2)
{
    struct class_146472610 *v1;
    uint32_t v2;

    if (a2 != 0) {
        v1 = (struct class_146472610 *)sub_141849370();
    } else {
        v1 = (struct class_146472610 *)sub_141849230();
    }
    if (v1 == NULL) {
        v2 = 0;
    } else {
        sub_1418490e0(((struct s_141153750_0 *)(((char *)((void *)v1)) + 48)), a1);
        v2 = v1->f0x20_32;
    }
    return v2;
}

void sub_1418490e0(struct s_1418490e0_0 *a1, struct s_1418490e0_1 *a2)
{
    void *v1, *v2, *v3, *v4;
    uint64_t v5;
    uint128_t local_38;
    uint128_t local_28;

    a1->f0x40_32 = a2->f0x40_32;
    a1->f0x0_32 = a2->f0x0_32;
    v1 = ((char *)((void *)a2)) + 16;
    *(uint128_t *)(((char *)((void *)a1)) + 16) = *(uint128_t *)v1;
    v2 = ((char *)((void *)a2)) + 32;
    *(uint128_t *)(((char *)((void *)a1)) + 32) = *(uint128_t *)v2;
    a1->f0x30_32 = a2->f0x30_32;
    a1->f0x34_8 = a2->f0x34_8;
    a1->f0x35_8 = a2->f0x35_8;
    a1->f0x38_32 = a2->f0x38_32;
    a1->f0x3c_8 = a2->f0x3c_8;
    a1->f0x3d_8 = a2->f0x3d_8;
    a1->f0x3e_8 = a2->f0x3e_8;
    v3 = (void *)a2->f0x48_64;
    if (v3 == NULL) {
        v4 = (void *)a1->f0x48_64;
        if (v4 != NULL) {
            VCALL(v4, 3)(v4, 1);
            v5 = a2->f0x48_64;
        } else {
            v5 = 0;
        }
        a1->f0x48_64 = v5;
        a1->f0x44_32 = a2->f0x44_32;
    } else {
        local_28 = *(uint128_t *)v2;
        local_38 = *(uint128_t *)v1;
        sub_1418491b0(a1, a2->f0x44_32, v3, &local_38, ((uint64_t)(&local_28)));
    }
    return;
}

void sub_1418491b0(struct s_1418491b0_0 *a1, uint32_t a2, void *a3, void *a4, uint64_t a5)
{
    void *v1, *v2;

    v1 = (void *)a5;
    v2 = (void *)a1->f0x48_64;
    if (v2 != NULL) {
        VCALL(v2, 3)(v2, 1);
    }
    a1->f0x48_64 = 0;
    a1->f0x48_64 = ((uint64_t)(sub_141153a10(a3, ((struct class_14659e650 *)(VCALL(a3, 27)(a3))))));
    *(uint128_t *)(((char *)((void *)a1)) + 16) = *(uint128_t *)a4;
    *(uint128_t *)(((char *)((void *)a1)) + 32) = *(uint128_t *)v1;
    a1->f0x44_32 = a2;
    a1->f0x34_8 = 0;
    return;
}

struct class_146472610 *sub_141849230(void)
{
    struct class_146472610 *v1;
    uint16_t v2, v6;
    void *v3, *v8, *v10;
    uint64_t v4, v5, v7;
    uint32_t v9;
    uint64_t local_30;

    v1 = (struct class_146472610 *)sub_144f97130(128);
    ((struct class_146472510 *)((struct class_146472510 *)v1))->ctor();
    v1->vt = ((struct class_146472610_vtbl *)((void *)&g_146472610));
    sub_1411538f0(((struct s_141153750_0 *)(((char *)((void *)v1)) + 48)));
    v2 = *(uint16_u *)&g_14ab5cea0;
    v3 = *(ptr_u *)&g_14ab5ce98;
    v1->f0x2c_8 = 2;
    local_30 = (uint64_t)v1;
    v1->f0x28_32 = 2;
    if (v2 == 0) {
        v4 = 0;
        v5 = 0;
    } else {
        v5 = 0;
        while (*(int32_u *)(*(uint64_u *)(((char *)(v3)) + (v5 << 3)) + 40) >= 2) {
            v5 = v5 + 1;
            if (v2 == v5) {
                v4 = v2;
                v5 = v2;
                goto L_b4;
            }
        }
        sub_1435e5f70((uint32_t)v5, &local_30);
        v4 = *(uint16_u *)&g_14ab5cea0;
        if (v5 != v4) goto L_b7;
        v3 = *(ptr_u *)&g_14ab5ce98;
    }
L_b4:
    if ((uint16_t)v4 == *(uint16_u *)&g_14ab5cea2) {
        v6 = (uint32_t)v5 + 16;
        v7 = (uint64_t)(uint32_t)v5 << 3;
        v8 = (void *)sub_144d9c140(8, v7 + 128);
        memcpy(v8, v3, v7);
        if (v3 != NULL) {
            sub_144d9c130(((uint64_t)(v3)));
        }
        *(uint16_u *)&g_14ab5cea2 = v6;
        *(ptr_u *)&g_14ab5ce98 = v8;
        v4 = *(uint16_u *)&g_14ab5cea0;
        v3 = v8;
    }
    *(uint16_u *)&g_14ab5cea0 = v4 + 1;
    *(ptr_u *)(((char *)(v3)) + ((uint64_t)(uint16_t)v4 << 3)) = v1;
L_b7:
    v9 = *(uint32_u *)&g_14ab5cee0;
    v1->f0x20_32 = v9;
    v10 = (void *)(uint64_t)v1->vt;
    *(uint32_u *)&g_14ab5cee0 = v9 + 1;
    ((struct class_146472610_vtbl *)v10)->vf2(v1);
    return v1;
}

struct class_146472610 *sub_141849370(void)
{
    struct class_146472610 *v1;

    sub_140004b40(((struct s_140004b40_0 *)(&g_14ab5ce68)));
    v1 = (struct class_146472610 *)sub_141849230();
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_14ab5ce68)));
    return v1;
}
