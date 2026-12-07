#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_140df0230.h"
#include "__w/1/s/Source/Services/Leaderboard/leaderboard_column.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/network/network_14003ba20.h"
#include "americas/src/sub_story/game/task/ai_14005c700.h"
#include "americas/src/sub_story/game/audio/audio_1400720b0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b2080.h"
#include "americas/src/sub_story/game/renderer/renderer_140180fe0.h"
#include "americas/src/sub_story/game/control/control_1402bc1e0.h"
#include "americas/src/sub_story/game/control/control_1402bf7b0.h"
#include "americas/src/sub_story/game/control/control_1402bfcf0.h"
#include "americas/src/sub_story/game/control/control_1402c0250.h"
#include "americas/src/sub_story/game/network/network_1404874f0.h"
#include "americas/src/sub_story/game/scene/scene_14052fa30.h"
#include "americas/src/sub_story/game/peds/peds_1405618f0.h"
#include "americas/src/sub_story/game/control/control_1409cfe30.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140a869e0.h"
#include "americas/src/sub_story/game/task/ai_140bca140.h"
#include "americas/src/sub_story/game/control/control_140bd38a0.h"
#include "americas/src/sub_story/game/animation/animation_140d04b00.h"
#include "americas/src/sub_story/game/control/control_140d04d10.h"
#include "americas/src/sub_story/game/control/currentTarget.h"
#include "americas/src/sub_story/game/network/network_140d64990.h"
#include "americas/src/sub_story/game/control/control_140df16e0.h"
#include "americas/src/sub_story/3rdparty/scaleform/setChildIndex.h"
#include "americas/src/sub_story/game/control/control_141213b10.h"
#include "americas/src/sub_story/game/control/control_1417f52e0.h"
#include "americas/src/sub_story/game/control/removeEventListener.h"
#include "americas/src/sub_story/3rdparty/scaleform/ArgumentError.h"
#include "americas/src/sub_story/game/control/control_145282af0.h"
#include "americas/src/sub_story/game/network/network_145490100.h"
#include "americas/src/sub_story/game/frontend/frontend_145f1bdd0.h"

void *sub_140df0230(void *a1, struct s_140df0230_1 *a2)
{
    void *v1;
    struct class_146728580 *v2;
    struct class_14673bbc0 *v3;
    struct class_14663e7d0 *v4;

    v1 = (void *)a2->f0x48_64;
    v2 = (struct class_146728580 *)VCALL(v1, 10)(v1, 216, 0);
    if (v2 != NULL) {
        ((struct class_146728580 *)(v2))->ctor_4(((struct class_14663eae8 *)(a2)), ((struct s_140df03f0_2 *)(&g_146733328)));
    }
    *(ptr_u *)a1 = v2;
    v3 = (struct class_14673bbc0 *)VCALL(v1, 10)(v1, 248, 0);
    if (v3 != NULL) {
        ((struct class_14673bbc0 *)(v3))->ctor(((struct class_14663eae8 *)(a2)), ((struct s_140df08c0_2 *)(&g_146733328)));
    }
    sub_140bd81c0(((struct class_146728ed0 *)(v2)), ((struct class_146728ed0 *)(v3)));
    v4 = (struct class_14663e7d0 *)VCALL(v1, 10)(v1, 80, 0);
    if (v4 != NULL) {
        ((struct class_14663e7d0 *)(v4))->ctor(((struct class_146727db0 *)(v2)));
    }
    return a1;
}

struct class_146728580 *class_146728580::ctor_4(struct class_14663eae8 *a2, struct s_140df03f0_2 *a3)
{
    this->ctor_5(a2, a3);
    this->vt = ((struct class_146728580_vtbl *)((void *)&g_146728580));
    this->f0x90_32 = 32;
    return this;
}

struct class_146728580 *class_146728580::ctor_5(struct class_14663eae8 *a2, struct s_140df03f0_2 *a3)
{
    this->ctor_6(a2, a3);
    this->vt = ((struct class_146728580_vtbl *)((void *)&g_146728580));
    this->f0x90_32 = 31;
    return this;
}

struct class_146728580 *class_146728580::ctor_6(struct class_14663eae8 *a2, struct s_140df03f0_2 *a3)
{
    this->ctor_7(a2, a3);
    this->vt = ((struct class_146728580_vtbl *)((void *)&g_146728580));
    this->f0x90_32 = 25;
    return this;
}

struct class_146728580 *class_146728580::ctor_7(struct class_14663eae8 *a2, struct s_140df03f0_2 *a3)
{
    this->ctor_8(a2, a3);
    this->vt = ((struct class_146728580_vtbl *)((void *)&g_146728580));
    this->f0x90_32 = 24;
    return this;
}

struct class_146728580 *class_146728580::ctor_8(struct class_14663eae8 *a2, struct s_140df03f0_2 *a3)
{
    this->ctor_9(a2, a3);
    this->vt = ((struct class_146728580_vtbl *)((void *)&g_146728580));
    return this;
}

struct class_146728580 *class_146728580::ctor_9(struct class_14663eae8 *a2, struct s_140df03f0_2 *a3)
{
    ((struct class_1467288e0 *)((struct class_1467288e0 *)this))->ctor_2(a2, a3);
    this->vt = ((struct class_146728580_vtbl *)((void *)&g_146728580));
    return this;
}

struct class_1467288e0 *class_1467288e0::ctor_2(struct class_14663eae8 *a2, struct s_140df03f0_2 *a3)
{
    void *r14;
    struct s_140df03f0_33 *v1;
    struct s_140df03f0_34 *v2;
    uint16_t v3, v5;
    uint64_t v4, v6;

    ((struct class_14663e8c0 *)((struct class_14663e8c0 *)this))->ctor_2(a2, ((struct s_140df0e60_2 *)(sub_140df0fd0(((struct s_1402bc1e0_32 *)(a2)), a3, ((struct s_1402bfcf0_34 *)(a2->f0x1c8_64))))), 1, 0);
    this->vt = ((struct class_1467288e0_vtbl *)((void *)&g_1467288e0));
    this->f0xd0_64 = 0;
    v1 = (struct s_140df03f0_33 *)sub_140d64af0(((struct class_14663e220 *)(*(uint64_u *)(a2->f0x200_64 + 208))));
    if (this->f0xa0_64 != (uint64_t)v1) {
        v1->f0x8_32 = (v1->f0x8_32 + 1) & 0x8fffffff;
        sub_141213e30(((char *)((void *)this)) + 160);
        this->f0xa0_64 = (uint64_t)v1;
        r14 = ((char *)((void *)this)) + 160;
    }
    this->f0x88_8 = this->f0x88_8 | 0x20;
    if (__builtin_expect(!!(this->f0xa8_64 == 0), 0)) {
        sub_140bd7e30(((struct s_140bd7e30_0 *)(this)));
    }
    v2 = (struct s_140df03f0_34 *)a3->f0x0_64;
    v3 = v2->f0x8_16;
    if (v3 != 0) {
        v4 = ((uint64_t)r14 & 0xffffffffffffff00) | 1;
        for (;;) {
            sub_140df0520(((struct class_14663e8c0 *)(this)), ((struct s_140181530_1 *)(((uint32_t)((uint64_t)(uint8_t)(v4 - 1) * 3) << 3) + a3->f0x18_64)));
            r14 = (void *)(uint64_t)(uint8_t)((uint8_t)v4 + 1);
            if (v3 > (uint16_t)(uint8_t)v4) {
                v4 = (uint64_t)r14;
            } else {
                break;
            }
        }
        v2 = (struct s_140df03f0_34 *)a3->f0x0_64;
    }
    v5 = v2->f0x6_16;
    if (v5 != 0) {
        v6 = ((uint64_t)r14 & 0xffffffffffffff00) | 1;
        for (;;) {
            sub_140df0c30(((struct class_146728ed0 *)(this)), a3, ((struct s_140bca790_2 *)(((uint32_t)((uint64_t)(uint8_t)(v6 - 1) * 3) << 4) + a3->f0x10_64)));
            if (v5 > (uint16_t)(uint8_t)v6) {
                v6 = (uint8_t)((uint8_t)v6 + 1);
            } else {
                break;
            }
        }
    }
    return this;
}

void sub_140df0520(struct class_14663e8c0 *a1, struct s_140df0520_1 *a2)
{
    struct s_140df0520_32 *v1;
    uint32_t v2, v8, v11, v13, v14, v15, v18, v19;
    void *v3, *v7, *v9, *v17;
    struct s_140df0520_33 *v4;
    struct s_140df0520_34 *v5;
    struct s_140df0520_35 *v6, *v10;
    struct s_140df0520_36 *v12;
    uint64_t v16;
    uint32_t local_88;
    uint64_t local_80;
    uint64_t local_78;
    uint64_t local_70;

    v1 = (struct s_140df0520_32 *)a1->f0x98_64;
    v2 = a2->f0x10_32;
    v3 = (void *)a2->f0x8_64;
    v4 = (struct s_140df0520_33 *)v1->f0x10_64;
    if (__builtin_expect(!!(v3 != NULL && *(uint8_t *)v3 != 0), 0)) {
        if ((void *)v3 != "http://adobe.com/AS3/2006/builtin") {
            if ((uint32_t)strcmp(v3, ((void *)("http://adobe.com/AS3/2006/builtin"))) != 0) {
                sub_140df0bc0(v1, &local_70, (uint32_t)((int32_t)(v2 << 12) >> 28), v3);
                v5 = (struct s_140df0520_34 *)local_70;
                goto L_b5;
            }
        }
        v5 = (struct s_140df0520_34 *)v1->f0x1e0_64;
    } else {
        if (__builtin_expect(!!((v2 & 0xf0000) != 0), 0)) {
            v6 = (struct s_140df0520_35 *)v4->f0x218_64;
            v7 = ((char *)((void *)v6)) + 72;
            local_80 = (uint64_t)v7;
            v6->f0x60_32 = v6->f0x60_32 + 1;
            sub_140d3d8d0(v1, &local_70, (uint32_t)((int32_t)(a2->f0x10_32 << 12) >> 28), &local_80);
            v5 = (struct s_140df0520_34 *)local_70;
            v8 = v6->f0x60_32;
            v6->f0x60_32 = v8 - 1;
            if (v8 != 1) goto L_b5;
            sub_140d0a190(((struct s_1402bd670_32 *)(v7)), __noarg);
            goto L_b5;
        }
        v5 = (struct s_140df0520_34 *)v1->f0x1d8_64;
    }
    if (v5 != NULL) {
        v5->f0x8_32 = (v5->f0x8_32 + 1) & 0x8fffffff;
    }
L_b5:
    v9 = (void *)a2->f0x0_64;
    v10 = (struct s_140df0520_35 *)v4->f0x218_64;
    v11 = (uint32_t)((v2 >> 25) & 1) + 20;
    v12 = (struct s_140df0520_36 *)sub_140d3da50(v10, v9, strlen(v9), 0);
    local_80 = (uint64_t)v12;
    local_78 = (uint64_t)v12;
    v12->f0x18_32 = v12->f0x18_32 + 2;
    sub_140df0740(((struct s_140df0740_0 *)(&local_70)), v5, 0, v11, ((uint64_t)(&local_78)));
    sub_1409d0530(((struct s_1409cfe30_32 *)(((char *)((void *)a1)) + 40)), ((uint64_t)(&local_88)), &local_80, ((struct s_1409d0530_3 *)(&local_70)));
    sub_1409d08c0(((struct s_1409d08c0_0 *)(&local_70)));
    v13 = v12->f0x18_32;
    v12->f0x18_32 = v13 - 1;
    if (__builtin_expect(!!(v13 == 1), 0)) {
        sub_140d0a190(v12, __noarg);
    }
    v14 = a2->f0x10_32;
    v15 = (v14 >> 14) & 0x7c0;
    v16 = a1->f0x38_64 + ((local_88 - a1->f0x28_64) << 6);
    v17 = (void *)(v16 + 16);
    v18 = (*(uint32_u *)v17 & 0xfffff83f) | v15;
    *(uint32_u *)v17 = v18;
    *(uint32_u *)(v16 + 20) = (uint16_t)v14;
    ((void (*)(FD_ANYARGS))sub_1409d0910)(((char *)((void *)a1)) + 40, v18, (uint16_t)v14, v15);
    v19 = v12->f0x18_32;
    v12->f0x18_32 = v19 - 1;
    if (__builtin_expect(!!(v19 == 1), 0)) {
        sub_140d0a190(v12, __noarg);
    }
    return;
}

struct s_140df0740_0 *sub_140df0740(struct s_140df0740_0 *a1, void *a2, struct s_140df0740_2 *a3, uint32_t a4, uint64_t a5)
{
    void *v1;
    struct s_140df0740_32 *v2;

    v1 = (void *)a5;
    a1->f0x0_64 = 0xffffffff00000000;
    a1->f0x8_64 = (uint64_t)a2;
    a1->f0x10_64 = (uint64_t)a3;
    if (__builtin_expect(!!(a3 != NULL), 0)) {
        a3->f0x8_32 = (a3->f0x8_32 + 1) & 0x8fffffff;
    }
    *(uint128_u *)(((char *)((void *)a1)) + 24) = 0;
    v2 = ((struct s_140003730_35 *)(*(ptr_u *)v1));
    if (v2 != NULL) {
        v2->f0x18_32 = v2->f0x18_32 + 1;
    }
    a1->f0x28_64 = (uint64_t)v2;
    sub_140df07b0(a1, a4);
    return a1;
}

void sub_140df07b0(void *a1, uint32_t a2)
{
    *(uint32_u *)a1 = (a2 & 0x15) | (*(uint32_u *)a1 & 0xffffffc0);
    return;
}

struct class_14673bbc0 *class_14673bbc0::ctor(struct class_14663eae8 *a2, struct s_140df08c0_2 *a3)
{
    ((struct class_146738390 *)((struct class_146738390 *)this))->ctor(a2, a3);
    this->vt = ((struct class_14673bbc0_vtbl *)((void *)&g_14673bbc0));
    this->f0x90_32 = 32;
    return this;
}

struct class_146738390 *class_146738390::ctor(struct class_14663eae8 *a2, struct s_140df08c0_2 *a3)
{
    ((struct class_146739ba0 *)((struct class_146739ba0 *)this))->ctor(a2, a3);
    this->vt = ((struct class_146738390_vtbl *)((void *)&g_146738390));
    this->f0x90_32 = 31;
    return this;
}

struct class_146739ba0 *class_146739ba0::ctor(struct class_14663eae8 *a2, struct s_140df08c0_2 *a3)
{
    ((struct class_146737e30 *)((struct class_146737e30 *)this))->ctor(a2, a3);
    this->vt = ((struct class_146739ba0_vtbl *)((void *)&g_146739ba0));
    this->f0x90_32 = 25;
    return this;
}

struct class_146737e30 *class_146737e30::ctor(struct class_14663eae8 *a2, struct s_140df08c0_2 *a3)
{
    ((struct class_14673dbe0 *)((struct class_14673dbe0 *)this))->ctor(a2, a3);
    this->vt = ((struct class_146737e30_vtbl *)((void *)&g_146737e30));
    this->f0x90_32 = 24;
    return this;
}

struct class_14673dbe0 *class_14673dbe0::ctor(struct class_14663eae8 *a2, struct s_140df08c0_2 *a3)
{
    ((struct class_1467282b0 *)((struct class_1467282b0 *)this))->ctor(a2, a3);
    this->vt = ((struct class_14673dbe0_vtbl *)((void *)&g_14673dbe0));
    return this;
}

struct class_1467282b0 *class_1467282b0::ctor(struct class_14663eae8 *a2, struct s_140df08c0_2 *a3)
{
    ((struct class_14663e220 *)((struct class_14663e220 *)this))->ctor_3(a2, a3);
    this->vt = ((struct class_1467282b0_vtbl *)((void *)&g_1467282b0));
    return this;
}

struct class_14663e220 *class_14663e220::ctor_3(struct class_14663eae8 *a2, struct s_140df08c0_2 *a3)
{
    struct class_14663e220 *self = this;
    uint32_t v1, v15, v16;
    uint16_t v2, v3, v6, v8;
    struct s_140df0e60_2 *v4, *v7;
    struct s_140df08c0_32 *v5;
    uint64_t v9, v12, v13;
    void *v10;
    struct s_140d3e240_2 *v11;
    struct s_140df08c0_33 *v14;
    uint32_t local_78;
    uint64_t local_70;
    uint8_t local_68[32];
    uint64_t local_48;

    v1 = *(uint32_u *)a3->f0x0_64;
    v2 = v1 & 2;
    v3 = v1 & 8;
    v4 = (struct s_140df0e60_2 *)sub_140df0b50(((struct s_1402bc1e0_32 *)(a2)), a3, ((struct s_1402bfcf0_34 *)(a2->f0x1c8_64)));
    sub_140df0bc0(((struct s_1402bc1e0_32 *)(a2)), &local_48, 0, ((void *)(*(uint64_u *)(a3->f0x0_64 + 24))));
    ((struct class_14663e1a0 *)((struct class_14663e1a0 *)self))->ctor_2(local_48, a2, v4, (uint8_t)(v2 >> 1), (uint8_t)(v3 >> 3));
    self->vt = ((struct class_14663e220_vtbl *)((void *)&g_14663e220));
    self->f0xd8_64 = (uint64_t)a3;
    *(uint128_u *)&self->f0xe0_64 = 0;
    self->f0xf0_64 = 0;
    v5 = (struct s_140df08c0_32 *)a3->f0x0_64;
    self->f0x80_32 = v5->f0x4_16;
    v6 = v5->f0xc_16;
    if (__builtin_expect(!!(v6 != 0), 0)) {
        v7 = (struct s_140df0e60_2 *)(((uint64_t)v4 & 0xffffffffffffff00) | 1);
        for (;;) {
            sub_140df0520(((struct class_14663e8c0 *)(self)), ((struct s_140181530_1 *)(((uint32_t)((uint64_t)(uint8_t)((uint64_t)v7 - 1) * 3) << 3) + a3->f0x28_64)));
            v4 = (struct s_140df0e60_2 *)(uint64_t)(uint8_t)((uint8_t)(uint64_t)v7 + 1);
            if (v6 > (uint16_t)(uint8_t)(uint64_t)v7) {
                v7 = v4;
            } else {
                break;
            }
        }
        v5 = (struct s_140df08c0_32 *)a3->f0x0_64;
    }
    v8 = v5->f0xa_16;
    if (v8 != 0) {
        v9 = ((uint64_t)v4 & 0xffffffffffffff00) | 1;
        for (;;) {
            sub_140df0c30(((struct class_146728ed0 *)(self)), a3, ((struct s_140bca790_2 *)(((uint32_t)((uint64_t)(uint8_t)(v9 - 1) * 3) << 4) + a3->f0x20_64)));
            if (v8 > (uint16_t)(uint8_t)v9) {
                v9 = (uint8_t)((uint8_t)v9 + 1);
            } else {
                break;
            }
        }
        v5 = (struct s_140df08c0_32 *)a3->f0x0_64;
    }
    if ((v5->f0x0_8 & 0x10) != 0) {
        self->f0x88_8 = self->f0x88_8 | 4;
    }
    v10 = (void *)v5->f0x28_64;
    if (__builtin_expect(!!(v10 == NULL), 1)) {
        return self;
    }
    v11 = ((struct s_14005c700_37 *)(*(ptr_u *)v10));
    if (v11 == NULL) {
        return self;
    }
    v12 = 0;
    for (;;) {
        sub_140d3e240(((struct s_140a869e0_0 *)(&local_78)), ((struct s_1402bc1e0_32 *)(self->f0x98_64)), v11);
        sub_140df16e0(((struct s_1401ca7b0_38 *)(((char *)((void *)self)) + 224)), ((uint64_t)(((char *)((void *)self)) + 224)), self->f0xe8_64 + 1);
        v13 = self->f0xe0_64 + self->f0xe8_64 * 48;
        *(uint32_u *)(v13 - 48) = local_78;
        v14 = (struct s_140df08c0_33 *)local_70;
        *(ptr_u *)(v13 - 40) = v14;
        if (v14 != NULL) {
            v14->f0x8_32 = (v14->f0x8_32 + 1) & 0x8fffffff;
        }
        *(uint32_u *)(v13 - 32) = *(uint32_u *)local_68;
        *(uint64_u *)(v13 - 24) = *(uint64_u *)&local_68[8];
        *(uint128_u *)(v13 - 16) = *(uint128_u *)&local_68[16];
        v15 = *(uint32_u *)local_68;
        if ((v15 & 0x1e) >= 10) {
            if (__builtin_expect(!!((v15 >> 9) & 1), 0)) {
                sub_140d069b0(((void *)(*(uint64_u *)&local_68[8])));
            } else {
                sub_145490100(((struct s_14041fc70_0 *)(local_68)));
            }
        }
        v16 = *(uint32_u *)local_68;
        if ((v16 & 0x1e) < 10) goto continue_b21;
        if (__builtin_expect(!!((v16 >> 9) & 1), 0)) {
            sub_141a1bbd0(((struct s_14041fc70_0 *)(local_68)));
        } else {
            sub_145282af0(((struct s_14041fc70_0 *)(local_68)));
        }
    continue_b21:
        sub_140a86af0(&local_70);
        v11 = ((struct s_14005c700_37 *)(*(ptr_u *)(v5->f0x28_64 + (v12 << 3) + 8)));
        if (v11 != NULL) {
            v12 = v12 + 1;
        } else {
            break;
        }
    }
    if (v12 != -1) {
        self->vt->vf15(self, 0, self);
    }
    return self;
}

void *sub_140df0b50(struct s_140df0fd0_0 *a1, void *a2, struct s_140d3e790_0 *a3)
{
    struct s_140df0b50_32 *v1;
    void *v2;

    v1 = (struct s_140df0b50_32 *)sub_140df0fd0(a1, a2, a3);
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        v2 = (void *)v1->f0xd0_64;
    } else {
        v2 = NULL;
    }
    return v2;
}

struct class_14663e1a0 *class_14663e1a0::ctor_2(uint64_t a2, struct class_14663eae8 *a3, struct s_140df0e60_2 *a4, uint8_t a5, uint8_t a6)
{
    ((struct class_14663e8c0 *)((struct class_14663e8c0 *)this))->ctor_2(a3, a4, a5, a6);
    this->vt = ((struct class_14663e1a0_vtbl *)((void *)&g_14663e1a0));
    this->f0xd0_64 = a2;
    return this;
}

void sub_140df0bc0(struct s_140df0bc0_0 *a1, void *a2, uint32_t a3, void *a4)
{
    struct s_140df0bc0_33 *v1;
    uint32_t v2;
    uint64_t local_28;

    v1 = (struct s_140df0bc0_33 *)sub_140ea9360(((struct class_146634c98 *)(*(uint64_u *)(a1->f0x10_64 + 536))), ((void *)(a4 != NULL ? (uint64_t)a4 : (uint64_t)&g_14678d1bb)));
    local_28 = (uint64_t)v1;
    v1->f0x18_32 = v1->f0x18_32 + 1;
    sub_140d3d8d0(a1, a2, a3, &local_28);
    v2 = v1->f0x18_32;
    v1->f0x18_32 = v2 - 1;
    if (__builtin_expect(!!(v2 == 1), 0)) {
        sub_140d0a190(v1, __noarg); return;
    }
    return;
}

void sub_140df0c30(struct s_140df0c30_0 *a1, void *a2, struct s_140df0c30_2 *a3)
{
    void *v1, *v5, *v7, *v9;
    struct s_140d3da50_0 *v2;
    struct s_140df0c30_34 *v3;
    struct s_140df0c30_32 *v4;
    struct s_140df0c30_36 *v6;
    uint8_t v8, v13;
    struct s_140df0c30_35 *v10;
    uint32_t v11, v12, v14, v15, v17, v18;
    struct s_140df0c30_37 *v16;
    uint8_t local_99;
    uint64_t local_98;
    uint64_t local_90;
    uint8_t local_88[24];
    uint8_t local_68[16];

    v1 = (void *)a3->f0x10_64;
    v2 = ((struct class_146634c98 *)(*(ptr_u *)(*(uint64_u *)(a1->f0x98_64 + 16) + 536)));
    v3 = (struct s_140df0c30_34 *)sub_140d3da50(v2, v1, strlen(v1), 0);
    local_98 = (uint64_t)v3;
    v3->f0x18_32 = v3->f0x18_32 + 1;
    v4 = (struct s_140df0c30_32 *)a1->f0x98_64;
    v5 = (void *)a3->f0x18_64;
    if (v5 == NULL || *(uint8_t *)v5 == 0) {
        v6 = ((struct s_14005c700_37 *)(*(ptr_u *)a2));
        v7 = (void *)v6->f0x10_64;
        if (v7 == NULL) {
            v8 = 0;
        } else {
            v8 = *(uint8_t *)v7 != 0;
        }
        v9 = (void *)v6->f0x18_64;
        if (v9 != NULL && (v8 | (*(uint8_t *)v9 == 0)) == 0) {
            sub_140df0bc0(v4, local_68, a3->f0x20_32 & 0xf, v9);
            v10 = ((struct s_14059c4b0_33 *)(*(ptr_u *)local_68));
            goto L_b16;
        }
        v10 = (struct s_140df0c30_35 *)v4->f0x1d8_64;
    } else {
        if ((void *)v5 != "http://adobe.com/AS3/2006/builtin") {
            if ((uint32_t)strcmp(v5, ((void *)("http://adobe.com/AS3/2006/builtin"))) != 0) {
                sub_140df0bc0(v4, local_68, a3->f0x20_32 & 0xf, v5);
                v10 = ((struct s_14059c4b0_33 *)(*(ptr_u *)local_68));
                goto L_b16;
            }
        }
        v10 = (struct s_140df0c30_35 *)v4->f0x1e0_64;
    }
    if (v10 != NULL) {
        v10->f0x8_32 = (v10->f0x8_32 + 1) & 0x8fffffff;
    }
L_b16:
    v11 = (a3->f0x20_32 >> 4) & 3;
    *(uint32_u *)local_88 = 5;
    *(uint64_u *)&local_88[8] = 0;
    *(ptr_u *)&local_88[16] = a3;
    v12 = v11 != 2 ? (uint32_t)(v11 == 1) + 11 : 13;
    v3->f0x18_32 = v3->f0x18_32 + 1;
    local_90 = (uint64_t)v3;
    sub_140df0740(((struct s_140df0740_0 *)(local_68)), v10, 0, 4, ((uint64_t)(&local_90)));
    sub_1409cfe30(a1, &local_99, &local_98, ((struct s_1409cfe30_3 *)(local_68)), ((uint64_t)(local_88)), v12);
    v13 = local_99;
    sub_1409d08c0(((struct s_1409d08c0_0 *)(local_68)));
    v14 = v3->f0x18_32;
    v3->f0x18_32 = v14 - 1;
    if (v14 == 1) {
        sub_140d0a190(v3, __noarg);
    }
    v15 = *(uint32_u *)local_88;
    if ((v15 & 0x1e) >= 10) {
        if ((v15 >> 9) & 1) {
            sub_141a1bbd0(((struct s_14041fc70_0 *)(local_88)));
        } else {
            sub_145282af0(((struct s_14041fc70_0 *)(local_88)));
        }
    }
    if (v13 == 0) {
        sub_1417f52e0(((struct s_1400262f0_0 *)(local_68)), 1053, ((struct class_146634c98 *)(*(uint64_u *)(v4->f0x10_64 + 536))));
        sub_1445e36d0(v4, local_68);
        v16 = ((struct s_1402bd670_32 *)(*(ptr_u *)&local_68[8]));
        v17 = v16->f0x18_32;
        v16->f0x18_32 = v17 - 1;
        if (v17 == 1) {
            sub_140d0a190(v16, __noarg);
        }
    }
    v18 = v3->f0x18_32;
    v3->f0x18_32 = v18 - 1;
    if (v18 == 1) {
        sub_140d0a190(v3, __noarg);
    }
    return;
}

struct class_14663e8c0 *class_14663e8c0::ctor_2(struct class_14663eae8 *a2, struct s_140df0e60_2 *a3, uint8_t a4, uint8_t a5)
{
    uint8_t v1;
    uint64_t v2, v4;
    uint32_t v3;

    v1 = a5;
    v2 = a2->f0x30_64;
    this->f0x8_32 = 1;
    this->f0x20_64 = v2;
    sub_140df0f60(((struct s_1409cfe30_32 *)(((char *)((void *)this)) + 40)));
    this->vt = ((struct class_14663e8c0_vtbl *)((void *)&g_14663e8c0));
    this->f0x88_64 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 112) = 0;
    this->f0x80_32 = 0;
    if (a3 != NULL) {
        v3 = a3->f0x90_32;
        a3->f0x8_32 = (a3->f0x8_32 + 1) & 0x8fffffff;
        v4 = (uint32_t)a3->f0x88_64 & 1;
    } else {
        v3 = 0;
        v4 = 0;
    }
    this->f0x90_32 = v3;
    this->f0x98_64 = (uint64_t)a2;
    this->f0xa0_64 = 0;
    this->f0xa8_64 = (uint64_t)a3;
    this->f0xb0_64 = 0;
    this->f0xb8_8 = 1;
    this->f0xc0_64 = 0xffffffffffffffe0;
    this->f0xc8_64 = 0;
    this->f0x88_64 = (((uint32_t)v1 << 6) + ((uint64_t)a4 << 1)) | v4;
    this->f0xb_8 = this->f0xb_8 | 8;
    sub_140df0f80(((struct s_140df0f80_0 *)(this)));
    return this;
}

struct s_140df0f60_0 *sub_140df0f60(struct s_140df0f60_0 *a1)
{
    a1->f0x40_64 = 0;
    *(v256_u *)(((char *)((void *)a1)) + 32) = v256(0, 0, 0, 0);
    *(v256_u *)a1 = v256(0, 0, 0, 0);
    return a1;
}

void sub_140df0f80(struct s_140df0f80_0 *a1)
{
    struct s_140df0f80_32 *v1, *v2;

    v1 = (struct s_140df0f80_32 *)a1->f0xa8_64;
    if (v1 != NULL) {
        sub_140df1090(((struct s_140df1090_0 *)(((char *)((void *)a1)) + 40)), ((struct s_140df1090_1 *)(((char *)((void *)v1)) + 40)));
        v2 = (struct s_140df0f80_32 *)a1->f0xa8_64;
        a1->f0x70_64 = a1->f0x40_64 + a1->f0x28_64;
        a1->f0x78_64 = v2->f0x78_64;
    }
    return;
}

void *sub_140df0fd0(struct s_140df0fd0_0 *a1, void *a2, struct s_140d3e790_0 *a3)
{
    struct s_140df0fd0_33 *v1;
    struct s_140d3e660_2 *v2;
    struct s_140d3da50_0 *v3;
    void *v4, *v6;
    struct s_140df0fd0_35 *v5;
    uint32_t v7;
    uint64_t local_40;
    uint64_t local_38;
    uint64_t local_30;

    v1 = ((struct s_14005c700_37 *)(*(ptr_u *)(*(uint64_u *)a2 + 32)));
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        sub_140df0bc0(a1, &local_30, 0, ((void *)(v1->f0x18_64)));
        v2 = (struct s_140d3e660_2 *)local_30;
        local_40 = (uint64_t)v2;
        v3 = ((struct class_146634c98 *)(*(ptr_u *)(a1->f0x10_64 + 536)));
        v4 = *(ptr_u *)(*(uint64_u *)(*(uint64_u *)a2 + 32) + 16);
        v5 = (struct s_140df0fd0_35 *)sub_140d3da50(v3, v4, strlen(v4), 0);
        local_38 = (uint64_t)v5;
        v5->f0x18_32 = v5->f0x18_32 + 1;
        v6 = (void *)sub_140d3e660(a1, &local_38, v2, a3);
        v7 = v5->f0x18_32;
        v5->f0x18_32 = v7 - 1;
        if (__builtin_expect(!!(v7 == 1), 0)) {
            sub_140d0a190(v5, __noarg);
        }
        sub_140d3d810(&local_40);
    } else {
        v6 = NULL;
    }
    return v6;
}

void sub_140df1090(struct s_140df1090_0 *a1, struct s_140df1090_1 *a2)
{
    struct s_140df1090_32 *v1;
    uint64_t v2, v3, v5, v6, v11, v12, v14, v15, v16, v19, v20;
    struct s_140df1090_1 *v4;
    struct s_140df1090_35 *v7;
    uint32_t v8;
    struct class_14663bde0 *v9;
    struct s_140df1090_33 *v10;
    void *v13, *v17, *v18;

    a1->f0x8_64 = (uint64_t)a2;
    a1->f0x0_64 = a2->f0x18_64 + a2->f0x0_64;
    v1 = (struct s_140df1090_32 *)a1->f0x40_64;
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        v2 = v1->f0x8_64;
        v3 = 16;
        v4 = a2;
        v5 = 0;
        do {
            v6 = a1->f0x40_64 + v3;
            if (*(uint64_u *)v6 == -2) goto continue_b26;
            v7 = ((struct s_1402bd670_32 *)(*(ptr_u *)(v6 + 8)));
            if (v7 != NULL) {
                v8 = v7->f0x18_32;
                v7->f0x18_32 = v8 - 1;
                if (v8 == 1) {
                    sub_140d0a190(v7, ((uint64_t)(v4)));
                    v4 = (struct s_140df1090_1 *)__clobbered_rdx;
                }
            }
            *(uint64_u *)v6 = 0xfffffffffffffffe;
        continue_b26:
            v5 = v5 + 1;
            v3 = v3 + 24;
        } while (v5 <= v2);
        v9 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
        v9->vt->vf12__purecall(v9, a1->f0x40_64);
        a1->f0x40_64 = 0;
    }
    v10 = (struct s_140df1090_33 *)a2->f0x40_64;
    if (v10 != NULL) {
        v11 = v10->f0x0_64;
        if (v11 != 0) {
            v12 = v11 * 5;
            if (v12 >= 4) {
                sub_140df1390(((char *)((void *)a1)) + 64, ((char *)((void *)a1)) + 64, ((void *)(v12 >> 2)));
                v10 = (struct s_140df1090_33 *)a2->f0x40_64;
                if (v10 == NULL) goto L_b15;
            }
            v13 = ((char *)((void *)v10)) + 16;
            v14 = 0;
            do {
                if (*(uint64_u *)v13 != -2) break;
                v14 = v14 + 1;
                v13 = ((char *)(v13)) + 24;
            } while (v14 <= v10->f0x8_64);
            v15 = v10->f0x8_64;
            while ((int64_t)v14 <= (int64_t)v15) {
                v16 = v14 * 24;
                v17 = ((char *)((void *)v10)) + v16 + 24;
                sub_140df1210(((char *)((void *)a1)) + 64, ((char *)((void *)a1)) + 64, ((struct s_140df1210_2 *)(v17)), *(uint32_u *)(*(uint64_u *)v17 + 28));
                v10 = (struct s_140df1090_33 *)a2->f0x40_64;
                v15 = v10->f0x8_64;
                if ((int64_t)v14 > (int64_t)v15) goto continue_b14;
                v14 = v14 + 1;
                v18 = ((char *)((void *)v10)) + v16 + 40;
                while (v14 <= v15) {
                    if (*(uint64_u *)v18 != -2) break;
                    v14 = v14 + 1;
                    v18 = ((char *)(v18)) + 24;
                }
            continue_b14:
                if (v10 == NULL) break;
            }
        }
    }
L_b15:
    sub_1409d0bd0(((struct s_140064f50_2 *)(((char *)((void *)a1)) + 40)), ((uint64_t)(((char *)((void *)a1)) + 40)), a2->f0x30_64);
    if (__builtin_expect(!!(a1->f0x30_64 != 0), 0)) {
        v19 = 0;
        for (;;) {
            v20 = v19 << 2;
            *(uint32_u *)(a1->f0x28_64 + v20) = *(uint32_u *)(a2->f0x28_64 + v20);
            v19 = v19 + 1;
            if (v19 >= a1->f0x30_64) break;
        }
    }
    return;
}

void sub_140df1210(void *a1, void *a2, struct s_140df1210_2 *a3, uint64_t a4)
{
    struct s_140df1210_32 *v1;
    uint64_t v2, v3, v4, v5, v6, v9, v11, v15;
    void *v7, *v8, *v10, *v12, *v13, *v16;
    struct s_140df1210_34 *v14;
    struct s_140df1210_33 *v17, *v20;
    struct s_140df1210_35 *v18;
    uint32_t v19;

    v1 = ((struct s_140007b80_0 *)(*(ptr_u *)a1));
    if (v1 == NULL) {
        v2 = 8;
        sub_140df1390(a1, a2, ((void *)(v2)));
        v1 = ((struct s_140007b80_0 *)(*(ptr_u *)a1));
        v3 = v1->f0x8_64;
        v4 = v1->f0x0_64;
    } else {
        v4 = v1->f0x0_64;
        v3 = v1->f0x8_64;
        if (v4 * 5 > (v3 << 2) + 4) {
            v5 = (v3 + 1) << 1;
            sub_140df1390(a1, a2, ((void *)(v5)));
            v1 = ((struct s_140007b80_0 *)(*(ptr_u *)a1));
            v3 = v1->f0x8_64;
            v4 = v1->f0x0_64;
        }
    }
    v6 = a4 & v3;
    v1->f0x0_64 = v4 + 1;
    v7 = ((char *)((void *)v1)) + v6 * 24;
    v8 = ((char *)(v7)) + 16;
    v9 = *(uint64_u *)v8;
    if (__builtin_expect(!!(v9 != -2), 0)) {
        v10 = ((char *)((void *)v1)) + 16;
        v11 = v6;
        do {
            v11 = (v11 + 1) & v3;
            v12 = ((char *)(v10)) + v11 * 24;
        } while (*(uint64_u *)v12 != -2);
        v13 = ((char *)(v7)) + 24;
        v14 = ((struct s_140567160_44 *)(*(ptr_u *)v13));
        v15 = (uint32_t)v3 & v14->f0x1c_32;
        if (v15 != v6) {
            do {
                v16 = ((char *)(v10)) + v15 * 24;
                v15 = *(uint64_u *)v16;
            } while (v15 != v6);
            *(uint64_u *)v12 = v9;
            if (v14 != NULL) {
                v14->f0x18_32 = v14->f0x18_32 + 1;
            }
            *(ptr_u *)(((char *)(v12)) + 8) = v14;
            *(uint32_u *)(((char *)(v12)) + 16) = *(uint32_u *)(((char *)(v7)) + 32);
            *(uint64_u *)v16 = v11;
            v17 = (struct s_140df1210_33 *)a3->f0x0_64;
            if (v17 != NULL) {
                v17->f0x18_32 = v17->f0x18_32 + 1;
            }
            v18 = ((struct s_1402bd670_32 *)(*(ptr_u *)v13));
            if (v18 == NULL) {
                v11 = 0xffffffffffffffff;
                goto L_b14;
            }
            v19 = v18->f0x18_32;
            v18->f0x18_32 = v19 - 1;
            v11 = 0xffffffffffffffff;
        } else {
            *(uint64_u *)v12 = v9;
            v14->f0x18_32 = v14->f0x18_32 + 1;
            *(ptr_u *)(((char *)(v12)) + 8) = v14;
            *(uint32_u *)(((char *)(v12)) + 16) = *(uint32_u *)(((char *)(v7)) + 32);
            v17 = (struct s_140df1210_33 *)a3->f0x0_64;
            if (v17 != NULL) {
                v17->f0x18_32 = v17->f0x18_32 + 1;
            }
            v18 = ((struct s_1402bd670_32 *)(*(ptr_u *)v13));
            if (v18 == NULL) goto L_b14;
            v19 = v18->f0x18_32;
            v18->f0x18_32 = v19 - 1;
        }
        if (v19 == 1) {
            sub_140d0a190(v18, ((uint64_t)(v12)));
            v17 = (struct s_140df1210_33 *)a3->f0x0_64;
        }
    L_b14:
        *(ptr_u *)v13 = v17;
        *(uint32_u *)(((char *)(v7)) + 32) = a3->f0x8_32;
        *(uint64_u *)v8 = v11;
    } else {
        *(uint64_u *)v8 = 0xffffffffffffffff;
        v20 = (struct s_140df1210_33 *)a3->f0x0_64;
        if (v20 != NULL) {
            v20->f0x18_32 = v20->f0x18_32 + 1;
        }
        *(ptr_u *)(((char *)(v7)) + 24) = v20;
        *(uint32_u *)(((char *)(v7)) + 32) = a3->f0x8_32;
    }
    return;
}

void sub_140df1390(void *a1, void *a2, void *a3)
{
    uint64_t v1, v2, v4, v5, v6, v7, v8, v9, v12, v20, v27, v28, v29;
    uint8_t v3;
    struct class_14663bde0 *v10;
    struct s_140df1390_32 *v11, *v26;
    uint128_t v13, v15, v17, v19, v21, v24;
    v256_t v14, v16, v22, v23, v25;
    void *v18, *v30, *v31;
    struct s_140df1390_34 *v32;
    uint32_t v33;
    struct class_14663bde0 *v34;
    uint64_t local_78;
    uint32_t local_6c;

    if (__builtin_expect(!!(a3 == NULL), 0)) {
        sub_145f1bdd0(a1); return;
    }
    if (__builtin_expect(!!((uint64_t)a3 < 8), 1)) {
        v1 = 8;
    } else {
        v2 = (uint64_t)a3 - 1;
        if (__builtin_expect(!!((uint64_t)a3 > 0x100000000), 1)) {
            if (__builtin_expect(!!((uint64_t)a3 > 0x1000000000000), 0)) {
                if (__builtin_expect(!!((uint64_t)a3 > 0x100000000000000), 0)) {
                    v3 = *(uint8_t *)(g_14674a6f0 + (v2 >> 56)) + 56;
                } else {
                    v4 = v2 >> 48;
                    v3 = *(uint8_t *)(g_14674a6f0 + v4) + 48;
                }
            } else if ((uint64_t)a3 > 0x10000000000) {
                v5 = v2 >> 40;
                v3 = *(uint8_t *)(g_14674a6f0 + v5) + 40;
            } else {
                v6 = v2 >> 32;
                v3 = *(uint8_t *)(g_14674a6f0 + v6) + 32;
            }
        } else if ((uint64_t)a3 > 0x10000) {
            if (__builtin_expect(!!((uint64_t)a3 > 0x1000000), 0)) {
                v7 = v2 >> 24;
                v3 = *(uint8_t *)(g_14674a6f0 + v7) + 24;
            } else {
                v8 = v2 >> 16;
                v3 = *(uint8_t *)(g_14674a6f0 + v8) + 16;
            }
        } else if ((uint64_t)a3 > 256) {
            v9 = v2 >> 8;
            v3 = *(uint8_t *)(g_14674a6f0 + v9) + 8;
        } else {
            v3 = *(uint8_t *)(g_14674a6ef + (uint64_t)a3);
        }
        v1 = (uint64_t)2 << (v3 & 0x3f);
    }
    v10 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
    local_6c = 334;
    v11 = (struct s_140df1390_32 *)v10->vt->vf14__purecall(v10, a2, v1 * 24 + 16, &local_6c);
    v12 = v1 - 1;
    v13 = v_eq32x4(__clobbered_xmm3, __clobbered_xmm3);
    local_78 = (uint64_t)v11;
    v11->f0x0_64 = 0;
    v11->f0x8_64 = v12;
    v14 = v_shuffle64x4(zext256_64(v12), zext256_64(v12), 0, 0, 0, 0);
    v15 = trunc128_256(v14) ^ u128(0x8000000000000000, 0x8000000000000000);
    v16 = xor256(v14, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
    v17 = u128(0x1, 0x0);
    v18 = ((char *)((void *)v11)) + 16;
    v19 = u128(0x3, 0x2);
    v20 = (v1 + 3) & 0xfffffffffffffffc;
    do {
        v21 = v_sgt64x2(v17 ^ u128(0x8000000000000000, 0x8000000000000000), v15);
        if (((uint8_t)~(uint32_t)v21 & 1) != 0) {
            *(uint64_u *)v18 = 0xfffffffffffffffe;
        }
        if (((uint8_t)((v_shuffle32x4(v21, v21, 2, 2, 2, 2) ^ v13) >> 32) & 1) != 0) {
            *(uint64_u *)(((char *)(v18)) + 24) = 0xfffffffffffffffe;
        }
        v22 = concat256_128(v19, v17);
        v23 = v_sgt64x4(xor256(v22, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v16);
        v24 = extract64_256(v23, 128);
        if (((uint8_t)((v_shuffle64x2(v24, v24, 0, 0) ^ v13) >> 64) & 1) != 0) {
            *(uint64_u *)(((char *)(v18)) + 48) = 0xfffffffffffffffe;
        }
        if (((uint8_t)((v_shuffle32x4(extract128_256(v23, 128), extract128_256(v23, 128), 2, 2, 2, 2) ^ v13) >> 96) & 1) != 0) {
            *(uint64_u *)(((char *)(v18)) + 72) = 0xfffffffffffffffe;
        }
        v25 = v_add64x4(v22, v256(0x4, 0x4, 0x4, 0x4));
        v17 = trunc128_256(v25);
        v18 = ((char *)(v18)) + 96;
        v19 = extract128_256(v25, 128);
        v20 = v20 - 4;
    } while (v20 != 0);
    v26 = ((struct s_140d0a190_35 *)(*(ptr_u *)a1));
    if (v26 == NULL) {
        *(ptr_u *)a1 = v11;
        return;
    }
    v27 = v26->f0x8_64;
    v28 = 24;
    v29 = 0;
    do {
        v30 = (void *)(*(uint64_u *)a1 + v28);
        v31 = ((char *)(v30)) - 8;
        if (*(uint64_u *)v31 == -2) goto continue_b24;
        sub_140df1210(&local_78, a2, ((struct s_140df1210_2 *)(v30)), *(uint32_u *)(*(uint64_u *)v30 + 28));
        v32 = ((struct s_1402bd670_32 *)(*(ptr_u *)v30));
        if (v32 != NULL) {
            v33 = v32->f0x18_32;
            v32->f0x18_32 = v33 - 1;
            if (v33 == 1) {
                sub_140d0a190(v32, __noarg);
            }
        }
        *(uint64_u *)v31 = 0xfffffffffffffffe;
    continue_b24:
        v29 = v29 + 1;
        v28 = v28 + 24;
    } while (v29 <= v27);
    v34 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
    v34->vt->vf12__purecall(v34, *(uint64_u *)a1);
    v11 = (struct s_140df1390_32 *)local_78;
    *(ptr_u *)a1 = v11;
    return;
}
