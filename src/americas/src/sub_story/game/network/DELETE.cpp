#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/DELETE.h"
#include "__w/1/s/Source/Services/Leaderboard/leaderboard_column.h"
#include "americas/src/sub_story/game/audio/audio_140007de0.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/scene/scene_140151c40.h"
#include "americas/src/sub_story/game/renderer/renderer_140180fe0.h"
#include "americas/src/sub_story/game/control/control_1402bc1e0.h"
#include "americas/src/sub_story/game/text/text_1402bc310.h"
#include "americas/src/sub_story/game/control/control_1402bfcf0.h"
#include "americas/src/sub_story/game/text/text_140343780.h"
#include "americas/src/sub_story/game/renderer/renderer_14036b6c0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140a869e0.h"
#include "americas/src/sub_story/game/audio/audio_140adf130.h"
#include "americas/src/sub_story/game/control/control_140bd38a0.h"
#include "americas/src/sub_story/game/text/text_140d074e0.h"
#include "americas/src/sub_story/game/control/currentTarget.h"
#include "americas/src/sub_story/3rdparty/scaleform/setChildIndex.h"
#include "americas/src/sub_story/game/text/text_1414c4e70.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_141722dd0.h"
#include "americas/src/sub_story/game/text/text_1418a1860.h"
#include "americas/src/sub_story/game/network/network_141a49260.h"
#include "americas/src/sub_story/game/network/network_141a49310.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_1445d2590.h"
#include "americas/src/sub_story/game/network/network_1445f0c60.h"
#include "americas/src/sub_story/game/network/network_1445f2b90.h"
#include "americas/src/sub_story/game/frontend/frontend_14503d800.h"

void sub_141a48ba0(uint64_t a1, struct s_141a48ba0_1 *a2, struct s_141a48ba0_2 *a3, uint64_t a4, uint64_t a5, uint64_t a6)
{
    struct s_141a48ba0_32 *v1;

    v1 = (struct s_141a48ba0_32 *)a6;
    if (__builtin_expect(!!(a2->f0xb8_8 != 0), 0)) {
        return;
    }
    sub_141a48bd0(((struct s_141a48bd0_0 *)(a3->f0x10_64)), ((struct s_141a48bd0_1 *)(v1->f0x10_64)), ((struct s_141a48e00_2 *)(v1->f0x30_64))); return;
}

void sub_141a48bd0(struct s_141a48bd0_0 *a1, struct s_141a48bd0_1 *a2, struct s_141a48e00_2 *a3)
{
    struct s_141a48bd0_32 *v1;
    void *v2, *v9;
    struct s_141a48fc0_0 *v3;
    struct s_141a48bd0_34 *v4;
    struct s_141a48bd0_38 *v5;
    struct s_141a48bd0_39 *v6;
    struct s_141a48bd0_40 *v7;
    uint32_t v8, v11;
    uint64_t v10;
    uint64_t local_30;

    if (a2 == NULL) {
        return;
    }
    v1 = (struct s_141a48bd0_32 *)a1->f0x40_64;
    v2 = (void *)(a1->f0xa0_64 + 152);
    v3 = (struct s_141a48fc0_0 *)v1->f0x300_64;
    sub_141a48e00(((struct s_1402bc1e0_32 *)(v1)), &local_30, a3);
    v4 = (struct s_141a48bd0_34 *)local_30;
    if (v4 != NULL) {
        v4->f0x8_32 = (v4->f0x8_32 + 1) & 0x8fffffff;
    }
    sub_140bd6970(v2);
    *(uint64_u *)v2 = local_30;
    sub_140bd6970(&local_30);
    v5 = ((struct s_140007de0_32 *)(*(ptr_u *)(*(uint64_u *)(*(uint64_u *)(a2->f0x28_64 + 152) + 16) + 536)));
    local_30 = (uint64_t)v5 + 72;
    v5->f0x60_32 = v5->f0x60_32 + 1;
    sub_141a48d30(((struct s_1402bd670_32 *)(a2->f0x68_64)), &local_30);
    v6 = (struct s_141a48bd0_39 *)sub_141a48d70(&local_30);
    v6->f0x18_32 = v6->f0x18_32 + 1;
    v7 = (struct s_141a48bd0_40 *)local_30;
    v8 = v7->f0x18_32;
    v7->f0x18_32 = v8 - 1;
    if (v8 == 1) {
        sub_140d0a190(v7, __noarg);
    }
    v9 = (void *)v6->f0x0_64;
    if (__builtin_expect(!!((uint32_t)strcmp(v9, ((void *)("GET"))) != 0), 0)) {
        if ((uint32_t)strcmp(v9, ((void *)("POST"))) == 0) {
            v10 = 2;
        } else if ((uint32_t)strcmp(v9, ((void *)("PUT"))) == 0) {
            v10 = 3;
        } else {
            v10 = (uint32_t)((uint32_t)strcmp(v9, ((void *)("DELETE"))) == 0) << 2;
        }
    } else {
        v10 = 1;
    }
    sub_141a48fc0(v3, ((struct s_140014c20_0 *)(a2)), ((struct class_146636410 *)(a1)), v10);
    v11 = v6->f0x18_32;
    v6->f0x18_32 = v11 - 1;
    if (__builtin_expect(!!(v11 == 1), 0)) {
        sub_140d0a190(v6, __noarg);
    }
    return;
}

void sub_141a48d30(struct s_141a48d30_0 *a1, void *a2)
{
    struct s_141a48d30_0 *v1;
    uint32_t v2;

    a1->f0x18_32 = a1->f0x18_32 + 1;
    v1 = ((struct s_1402bd670_32 *)(*(ptr_u *)a2));
    v2 = v1->f0x18_32;
    v1->f0x18_32 = v2 - 1;
    if (__builtin_expect(!!(v2 == 1), 0)) {
        sub_140d0a190(v1, ((uint64_t)(a2)));
    }
    *(ptr_u *)a2 = a1;
    return;
}

void *sub_141a48d70(void *a1)
{
    struct s_141a48d70_32 *v1;
    void *v2, *v3, *v7, *v8, *v9;
    uint32_t v4, v10;
    struct class_14663bde0 *v5;
    uint64_t v6;
    struct class_14663bde0 *v11;
    uint64_t local_20;
    uint64_t local_18;

    v1 = ((struct s_141a48d70_32 *)(*(ptr_u *)a1));
    sub_141725730(&local_18, ((void *)(v1->f0x0_64)), v1->f0x20_32);
    sub_141a48ea0(local_18, ((struct s_140343780_0 *)(&local_20)));
    v2 = (void *)(local_18 & 0xfffffffffffffffc);
    v3 = ((char *)(v2)) + 8;
    v4 = atomic_add32((uint64_t)v3, 0xffffffff);
    if (v4 == 1) {
        v5 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
        v5->vt->vf12__purecall(v5, v2);
    }
    v6 = local_20 & 0xfffffffffffffffc;
    v7 = (void *)sub_140ea9560(((struct class_146634c98 *)(*(uint64_u *)(*(uint64_u *)a1 + 8))), ((void *)(v6 + 12)), *(uint64_u *)v6 & 0x7fffffffffffffff);
    v8 = (void *)(local_20 & 0xfffffffffffffffc);
    v9 = ((char *)(v8)) + 8;
    v10 = atomic_add32((uint64_t)v9, 0xffffffff);
    if (v10 == 1) {
        v11 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
        v11->vt->vf12__purecall(v11, v8);
    }
    return v7;
}

void sub_141a48e00(struct s_141a48e00_0 *a1, void *a2, struct s_141a48e00_2 *a3)
{
    struct s_1445f0c60_0 *v1;
    uint64_t v2;
    struct s_141a48e00_32 *v3;
    struct s_141a48e00_33 *v4, *v5;
    uint8_t local_18[8];

    *(uint64_u *)a2 = 0;
    if (a3 == NULL) {
        v1 = (struct s_1445f0c60_0 *)sub_1414c4e70(a1);
        v2 = (uint64_t)local_18;
    } else {
        v3 = (struct s_141a48e00_32 *)a3->f0x48_64;
        if (v3 != NULL) {
            v4 = (struct s_141a48e00_33 *)v3->f0x40_64;
            if (v4 == NULL) {
                return;
            }
            v4->f0x8_32 = (v4->f0x8_32 + 1) & 0x8fffffff;
            sub_140bd6970(a2);
            *(ptr_u *)a2 = v4;
            return;
        }
        v2 = (uint64_t)local_18;
        v1 = (struct s_1445f0c60_0 *)a1->f0x1c8_64;
    }
    sub_1445f0c60(v1, ((void *)(v2)));
    v5 = ((struct s_140014c20_0 *)(*(ptr_u *)v2));
    if (v5 != NULL) {
        v5->f0x8_32 = (v5->f0x8_32 + 1) & 0x8fffffff;
    }
    sub_140bd6970(a2);
    *(ptr_u *)a2 = v5;
    sub_140bd6970(local_18);
    return;
}

void sub_141a48ea0(uint64_t a1, struct s_141725940_0 *a2)
{
    uint64_t v1, v2, v3, v4, v5;
    int64_t v6;
    bool v7;
    uint64_t local_248;
    uint64_t local_240;
    uint8_t local_238[520];

    v1 = a1 & 0xfffffffffffffffc;
    local_240 = v1 + 12;
    v2 = *(uint64_u *)v1 & 0x7fffffffffffffff;
    sub_140ebb920(a2);
    local_248 = 0;
    if (v2 != 0) {
        v3 = v1 + v2 + 12;
        for (;;) {
            v4 = sub_140d42820(&local_240);
            v5 = sub_141a48f60((uint16_t)v4);
            sub_141725820(((uint64_t)(local_238)), 512, &local_248, (uint32_t)v5);
            v7 = local_240 < v3;
            v6 = local_248;
            if ((v7 & (v6 < 504)) == 0) {
                sub_141725940(a2, local_238, v6);
                local_248 = 0;
                if (!v7) break;
            }
        }
    }
    return;
}

int16_t sub_141a48f60(uint16_t a1)
{
    uint32_t v1;
    uint16_t v2, v3;

    v1 = a1;
    v2 = a1;
    v3 = *(uint16_u *)(g_14663bf80 + ((uint64_t)(v1 >> 8) << 1));
    if (v3 != 0) {
        if (v3 != 1) {
            if (!(((uint32_t)*(uint16_u *)(g_14663bf80 + ((uint64_t)(((v1 >> 4) & 0xf) + v3) << 1)) >> (v1 & 0xf)) & 1)) {
                return v2;
            }
        }
        v2 = *(uint16_u *)(g_14663a182 + (sub_1445d4750(a1) << 2));
    }
    return v2;
}

void sub_141a48fc0(struct s_141a48fc0_0 *a1, struct s_141a49130_1 *a2, struct s_141a49130_2 *a3, uint32_t a4)
{
    void *v1, *v5, *v6, *v7;
    struct class_14663e6b8 *v2;
    struct class_14663bde0 *v3;
    struct class_146636410 *v4;
    struct s_14503e5c0_0 *v8;
    uint8_t local_29;

    v1 = *(ptr_u *)(a1->f0x10_64 + 72);
    v2 = (struct class_14663e6b8 *)VCALL(v1, 10)(v1, 96, 0);
    if (v2 == NULL) {
        return;
    }
    ((struct class_14663e6b8 *)(v2))->ctor(a2, a3, a4);
    if ((uint8_t)sub_141a49310(((char *)((void *)v2)) + 24, 0, &local_29) != 0) {
        if (__builtin_expect(!!(local_29 != 0), 0)) {
            v3 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
            v4 = (struct class_146636410 *)v3->vt->vf10__purecall(v3, 144, 0);
            v5 = (void *)(a1->f0x10_64 + 16);
            v6 = (void *)VCALL(v5, 0)(v5);
            ((struct class_146636410 *)(v4))->ctor(((struct class_146636410 *)(*(uint64_u *)(*(uint64_u *)(a1->f0x10_64 + 80) + 40))), v6, 0);
            VCALL(a1, 36)(a1, v2, v4);
            v2->vt->vf0(v2, 1);
            sub_14503e5c0(((struct class_146568df0 *)(v4)));
            return;
        }
        sub_140d41470(v2->f0x18_64);
    } else if (sub_140d41470(v2->f0x18_64) != 0) {
        v7 = (void *)(a1->f0x10_64 + 16);
        v8 = (struct s_14503e5c0_0 *)VCALL(v7, 3)(v7, 24);
        if (__builtin_expect(!!(v8 != NULL), 0)) {
            sub_14503e5c0(v8);
            sub_1445fb040(a1, v2);
            return;
        }
    }
    sub_141a49100(((struct s_141a49100_0 *)(a1->f0x10_64)), v2);
    return;
}

uint64_t sub_141a49100(struct s_141a49100_0 *a1, struct class_14663e6b8 *a2)
{
    uint32_t v1;
    struct s_141a49100_32 *v2, *v3;
    void *v4;

    v1 = a1->f0x30_32 + 1;
    a1->f0x30_32 = v1;
    a2->f0x20_32 = v1;
    v2 = (struct s_141a49100_32 *)a1->f0x28_64;
    if (__builtin_expect(!!(v2 != NULL), 0)) {
        for (;;) {
            v3 = (struct s_141a49100_32 *)v2->f0x8_64;
            if (v3 != NULL) {
                v2 = v3;
            } else {
                break;
            }
        }
        v4 = ((char *)((void *)v2)) + 8;
        v2 = v3;
    } else {
        v4 = ((char *)((void *)a1)) + 40;
    }
    *(ptr_u *)v4 = a2;
    return (uint64_t)v2;
}

struct class_14663e6b8 *class_14663e6b8::ctor(struct s_140014c20_0 *a2, struct class_146636410 *a3, uint32_t a4)
{
    struct class_14663e6b8 *self = this;
    void *v1, *v2, *v3;
    uint32_t v4;
    struct class_14663bde0 *v5;
    struct s_14503e5c0_0 *v6;
    uint64_t local_38;

    sub_140d074e0(&local_38, ((void *)(*(uint64_u *)*(uint64_u *)sub_14036b6c0(a2))));
    v1 = ((char *)((void *)self)) + 24;
    self->vt = ((struct class_14663e6b8_vtbl *)((void *)&g_14663fa38));
    sub_140ebb920(v1);
    self->f0x10_32 = 0;
    self->f0x14_32 = a4;
    self->f0x8_64 = 0;
    sub_140eaf680(((struct s_140343780_0 *)(v1)), ((struct s_140343780_0 *)(&local_38)));
    self->f0x20_32 = 0xffffffff;
    self->f0x24_16 = 0;
    v2 = (void *)(local_38 & 0xfffffffffffffffc);
    v3 = ((char *)(v2)) + 8;
    v4 = atomic_add32((uint64_t)v3, 0xffffffff);
    if (__builtin_expect(!!(v4 == 1), 0)) {
        v5 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
        v5->vt->vf12__purecall(v5, v2);
    }
    self->vt = ((struct class_14663e6b8_vtbl *)((void *)&g_14663e6b8));
    *(v256_u *)&self->f0x28_64 = v256(0, 0, 0, 0);
    self->f0x48_8 = 1;
    self->f0x50_64 = 0;
    if (a3 != NULL) {
        a3->f0x8_32 = (a3->f0x8_32 + 1) & 0x8fffffff;
        sub_141a49260(((char *)((void *)self)) + 40);
        self->f0x28_64 = (uint64_t)a3;
        if (self->f0x38_64 == (uint64_t)a2) goto L_b4;
    }
    a2->f0x8_32 = (a2->f0x8_32 + 1) & 0x8fffffff;
    sub_140a86f40(((char *)((void *)self)) + 56);
    self->f0x38_64 = (uint64_t)a2;
L_b4:
    self->f0x58_8 = 1;
    v6 = (struct s_14503e5c0_0 *)self->f0x50_64;
    if (__builtin_expect(!!(v6 != NULL), 0)) {
        sub_14503e5c0(v6);
    }
    self->f0x50_64 = 0;
    return self;
}
