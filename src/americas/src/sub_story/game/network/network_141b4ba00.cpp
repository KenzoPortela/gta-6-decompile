#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_141b4ba00.h"
#include "__w/1/s/Source/Services/Leaderboard/leaderboard_column.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/network/network_14003ba20.h"
#include "americas/src/sub_story/game/task/ai_14005c700.h"
#include "americas/src/sub_story/game/network/network_1404874f0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140a869e0.h"
#include "americas/src/sub_story/game/control/control_140bd38a0.h"
#include "americas/src/sub_story/game/animation/animation_140d04b00.h"
#include "americas/src/sub_story/game/control/control_140d04d10.h"
#include "americas/src/sub_story/game/control/currentTarget.h"
#include "americas/src/sub_story/game/control/control_140df0230.h"
#include "americas/src/sub_story/game/control/control_140df16e0.h"
#include "americas/src/sub_story/game/control/control_141213b10.h"
#include "americas/src/sub_story/game/control/removeEventListener.h"
#include "americas/src/sub_story/game/network/network_141a2f520.h"
#include "americas/src/sub_story/game/control/control_145282af0.h"
#include "americas/src/sub_story/game/network/network_145490100.h"

struct class_146731a50 *class_146731a50::ctor(struct class_14663eae8 *a2)
{
    void *v1;
    struct class_146727e80 *v2;
    struct s_141b4ba00_32 *v3;

    ((struct class_1467288e0 *)((struct class_1467288e0 *)this))->ctor_3(a2);
    this->vt = ((struct class_146731a50_vtbl *)((void *)&g_146731a50));
    v1 = (void *)a2->f0x48_64;
    v2 = (struct class_146727e80 *)VCALL(v1, 10)(v1, 248, 0);
    if (v2 != NULL) {
        ((struct class_14663e220 *)((struct class_14663e220 *)v2))->ctor_6(a2);
        v2->vt = ((struct class_146727e80_vtbl *)((void *)&g_146727e80));
    }
    sub_140bd81c0(((struct class_146728ed0 *)(this)), ((struct class_146728ed0 *)(v2)));
    v3 = (struct s_141b4ba00_32 *)VCALL(v1, 10)(v1, 80, 0);
    if (v3 != NULL) {
        ((struct class_146731970 *)((struct class_146731970 *)v3))->ctor(this);
    }
    if (this->f0xa0_64 != (uint64_t)v3) {
        v3->f0x8_32 = (v3->f0x8_32 + 1) & 0x8fffffff;
        sub_141213e30(((char *)((void *)this)) + 160);
        this->f0xa0_64 = (uint64_t)v3;
    }
    return this;
}

struct class_146731970 *class_146731970::ctor(struct class_146731a50 *a2)
{
    ((struct class_14663e7d0 *)((struct class_14663e7d0 *)this))->ctor(((struct class_146727db0 *)(a2)));
    this->vt = ((struct class_146731970_vtbl *)((void *)&g_146731970));
    return this;
}

struct class_1467288e0 *class_1467288e0::ctor_3(struct class_14663eae8 *a2)
{
    ((struct class_14663e8c0 *)((struct class_14663e8c0 *)this))->ctor_3(a2);
    this->vt = ((struct class_1467288e0_vtbl *)((void *)&g_1467288e0));
    this->f0xd0_64 = 0;
    this->f0x88_8 = this->f0x88_8 | 0x20;
    return this;
}

struct class_14663e8c0 *class_14663e8c0::ctor_3(struct class_14663eae8 *a2)
{
    uint64_t v1;

    v1 = a2->f0x30_64;
    this->f0x8_32 = 1;
    this->f0x20_64 = v1;
    sub_140df0f60(((struct s_1409cfe30_32 *)(((char *)((void *)this)) + 40)));
    this->vt = ((struct class_14663e8c0_vtbl *)((void *)&g_14663e8c0));
    this->f0x88_64 = 0;
    this->f0x90_32 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 112) = 0;
    this->f0x80_32 = 0;
    this->f0x98_64 = (uint64_t)a2;
    *(uint128_u *)(((char *)((void *)this)) + 160) = 0;
    this->f0xb0_64 = 0;
    this->f0xb8_8 = 1;
    this->f0xc0_64 = 0xffffffffffffffe0;
    this->f0xc8_64 = 0;
    this->f0xb_8 = this->f0xb_8 | 8;
    return this;
}

struct class_14663e220 *class_14663e220::ctor_6(struct class_14663eae8 *a2)
{
    struct class_14663e220 *self = this;
    struct s_140df0e60_2 *v1;
    struct s_140d3e240_2 *v2;
    uint64_t v3, v4;
    struct s_141b4bbb0_32 *v5;
    uint32_t v6, v7;
    uint32_t local_70;
    uint64_t local_68;
    uint8_t local_60[32];
    uint64_t local_40;

    v1 = (struct s_140df0e60_2 *)sub_140df0b50(((struct s_1402bc1e0_32 *)(a2)), ((void *)(&g_146731ac0)), ((struct s_1402bfcf0_34 *)(a2->f0x1c8_64)));
    sub_140df0bc0(((struct s_1402bc1e0_32 *)(a2)), &local_40, 0, ((void *)(&g_14678d1bb)));
    ((struct class_14663e1a0 *)((struct class_14663e1a0 *)self))->ctor_2(local_40, a2, v1, 1, 0);
    self->vt = ((struct class_14663e220_vtbl *)((void *)&g_14663e220));
    self->f0xd8_64 = (uint64_t)&g_146731ac0;
    *(uint128_u *)&self->f0xe0_64 = 0;
    self->f0xf0_64 = 0;
    self->f0x80_32 = 0;
    v2 = ((struct s_14005c700_37 *)(*(ptr_u *)&g_14abcaa68));
    if (v2 == NULL) {
        return self;
    }
    v3 = 0;
    for (;;) {
        sub_140d3e240(((struct s_140a869e0_0 *)(&local_70)), ((struct s_1402bc1e0_32 *)(self->f0x98_64)), v2);
        sub_140df16e0(((struct s_1401ca7b0_38 *)(((char *)((void *)self)) + 224)), ((uint64_t)(((char *)((void *)self)) + 224)), self->f0xe8_64 + 1);
        v4 = self->f0xe0_64 + self->f0xe8_64 * 48;
        *(uint32_u *)(v4 - 48) = local_70;
        v5 = (struct s_141b4bbb0_32 *)local_68;
        *(ptr_u *)(v4 - 40) = v5;
        if (v5 != NULL) {
            v5->f0x8_32 = (v5->f0x8_32 + 1) & 0x8fffffff;
        }
        *(uint32_u *)(v4 - 32) = *(uint32_u *)local_60;
        *(uint64_u *)(v4 - 24) = *(uint64_u *)&local_60[8];
        *(uint128_u *)(v4 - 16) = *(uint128_u *)&local_60[16];
        v6 = *(uint32_u *)local_60;
        if ((v6 & 0x1e) >= 10) {
            if ((v6 >> 9) & 1) {
                sub_140d069b0(((void *)(*(uint64_u *)&local_60[8])));
            } else {
                sub_145490100(((struct s_14041fc70_0 *)(local_60)));
            }
        }
        v7 = *(uint32_u *)local_60;
        if ((v7 & 0x1e) < 10) goto continue_b11;
        if ((v7 >> 9) & 1) {
            sub_141a1bbd0(((struct s_14041fc70_0 *)(local_60)));
        } else {
            sub_145282af0(((struct s_14041fc70_0 *)(local_60)));
        }
    continue_b11:
        sub_140a86af0(&local_68);
        v2 = ((struct s_14005c700_37 *)(*(ptr_u *)(g_14abcaa70 + (v3 << 3))));
        if (v2 != NULL) {
            v3 = v3 + 1;
        } else {
            break;
        }
    }
    if (v3 != -1) {
        self->vt->vf15(self, 0, self);
    }
    return self;
}
