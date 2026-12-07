#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_141b20cc0.h"
#include "__w/1/s/Source/Services/Leaderboard/leaderboard_column.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/network/network_14003ba20.h"
#include "americas/src/sub_story/game/task/ai_14005c700.h"
#include "americas/src/sub_story/game/control/control_1402bc1e0.h"
#include "americas/src/sub_story/game/control/control_1402bf7b0.h"
#include "americas/src/sub_story/game/network/network_1404874f0.h"
#include "americas/src/sub_story/game/scene/scene_14052fa30.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140a869e0.h"
#include "americas/src/sub_story/game/control/control_140bd38a0.h"
#include "americas/src/sub_story/game/animation/animation_140d04b00.h"
#include "americas/src/sub_story/game/control/control_140d04d10.h"
#include "americas/src/sub_story/game/control/currentTarget.h"
#include "americas/src/sub_story/game/control/control_140df0230.h"
#include "americas/src/sub_story/game/control/control_140df16e0.h"
#include "americas/src/sub_story/game/control/control_141125d10.h"
#include "americas/src/sub_story/game/control/control_141213b10.h"
#include "americas/src/sub_story/game/control/removeEventListener.h"
#include "americas/src/sub_story/game/network/network_141a2f520.h"
#include "americas/src/sub_story/game/control/control_145282af0.h"
#include "americas/src/sub_story/game/network/network_145490100.h"

void sub_141b20cc0(void *a1, struct class_14663eae8 *a2)
{
    void *v1;
    struct class_146732990 *v2;

    v1 = (void *)a2->f0x48_64;
    v2 = (struct class_146732990 *)VCALL(v1, 10)(v1, 248, 0);
    if (v2 != NULL) {
        ((struct class_146732990 *)(v2))->ctor(a2);
    }
    *(ptr_u *)a1 = v2;
    return;
}

struct class_146732990 *class_146732990::ctor(struct class_14663eae8 *a2)
{
    struct class_146732990 *self = this;
    void *v1, *v5, *v8, *v11, *v14;
    struct class_146732910 *v2;
    struct class_146749bb0 *v3;
    bool v4;
    struct s_141b20d00_32 *v6, *v7;
    struct s_141b20d00_33 *v9, *v10;
    struct s_141b20d00_34 *v12, *v13;
    struct s_141b20d00_35 *v15, *v16;

    ((struct class_146728580 *)((struct class_146728580 *)self))->ctor_9(a2, ((struct s_140df03f0_2 *)(&g_146732880)));
    self->vt = ((struct class_146732990_vtbl *)((void *)&g_146732990));
    *(v256_u *)&self->f0xd8_64 = v256(0, 0, 0, 0);
    self->f0x90_32 = 10;
    v1 = (void *)a2->f0x48_64;
    v2 = (struct class_146732910 *)VCALL(v1, 10)(v1, 264, 0);
    if (v2 != NULL) {
        ((struct class_146732910 *)(v2))->ctor(a2, ((struct s_140df08c0_2 *)(&g_146732880)));
    }
    sub_140bd81c0(((struct class_146728ed0 *)(self)), ((struct class_146728ed0 *)(v2)));
    v3 = (struct class_146749bb0 *)VCALL(v1, 10)(v1, 80, 0);
    v4 = v3 == NULL;
    if (!v4) {
        ((struct class_14663e7d0 *)((struct class_14663e7d0 *)v3))->ctor(((struct class_146727db0 *)(self)));
        v3->vt = ((struct class_146749bb0_vtbl *)((void *)&g_146749bb0));
    }
    v5 = (void *)a2->f0x48_64;
    v6 = (struct s_141b20d00_32 *)VCALL(v5, 10)(v5, 248, 0);
    if (v6 != NULL) {
        ((struct class_146727e80 *)((struct class_146727e80 *)v6))->ctor_7(a2);
    }
    v7 = (struct s_141b20d00_32 *)self->f0xd8_64;
    if (v7 != v6) {
        sub_140bd82d0(((char *)((void *)self)) + 216);
        self->f0xd8_64 = (uint64_t)v6;
        v7 = v6;
    }
    if (!v4) {
        v3->f0x8_32 = (v3->f0x8_32 + 1) & 0x8fffffff;
    }
    if (v7->f0xa0_64 != (uint64_t)v3) {
        sub_141213e30(((char *)((void *)v7)) + 160);
        v7->f0xa0_64 = (uint64_t)v3;
    }
    v8 = (void *)a2->f0x48_64;
    v9 = (struct s_141b20d00_33 *)VCALL(v8, 10)(v8, 248, 0);
    if (v9 != NULL) {
        ((struct class_146727e80 *)((struct class_146727e80 *)v9))->ctor_6(a2);
    }
    v10 = (struct s_141b20d00_33 *)self->f0xe0_64;
    if (v10 != v9) {
        sub_140bd82d0(((char *)((void *)self)) + 224);
        self->f0xe0_64 = (uint64_t)v9;
        v10 = v9;
    }
    if (!v4) {
        v3->f0x8_32 = (v3->f0x8_32 + 1) & 0x8fffffff;
    }
    if (v10->f0xa0_64 != (uint64_t)v3) {
        sub_141213e30(((char *)((void *)v10)) + 160);
        v10->f0xa0_64 = (uint64_t)v3;
    }
    v11 = (void *)a2->f0x48_64;
    v12 = (struct s_141b20d00_34 *)VCALL(v11, 10)(v11, 248, 0);
    if (v12 != NULL) {
        ((struct class_146727e80 *)((struct class_146727e80 *)v12))->ctor_8(a2);
    }
    v13 = (struct s_141b20d00_34 *)self->f0xe8_64;
    if (v13 != v12) {
        sub_140bd82d0(((char *)((void *)self)) + 232);
        self->f0xe8_64 = (uint64_t)v12;
        v13 = v12;
    }
    if (!v4) {
        v3->f0x8_32 = (v3->f0x8_32 + 1) & 0x8fffffff;
    }
    if (v13->f0xa0_64 != (uint64_t)v3) {
        sub_141213e30(((char *)((void *)v13)) + 160);
        v13->f0xa0_64 = (uint64_t)v3;
    }
    v14 = (void *)a2->f0x48_64;
    v15 = (struct s_141b20d00_35 *)VCALL(v14, 10)(v14, 248, 0);
    if (v15 != NULL) {
        ((struct class_146727e80 *)((struct class_146727e80 *)v15))->ctor_9(a2);
    }
    v16 = (struct s_141b20d00_35 *)self->f0xf0_64;
    if (v16 != v15) {
        sub_140bd82d0(((char *)((void *)self)) + 240);
        self->f0xf0_64 = (uint64_t)v15;
        v16 = v15;
    }
    if (!v4) {
        v3->f0x8_32 = (v3->f0x8_32 + 1) & 0x8fffffff;
    }
    if (v16->f0xa0_64 != (uint64_t)v3) {
        sub_141213e30(((char *)((void *)v16)) + 160);
        v16->f0xa0_64 = (uint64_t)v3;
    }
    return self;
}

struct class_146727e80 *class_146727e80::ctor_6(struct class_14663eae8 *a2)
{
    ((struct class_14663e220 *)((struct class_14663e220 *)this))->ctor_5(a2);
    this->vt = ((struct class_146727e80_vtbl *)((void *)&g_146727e80));
    this->f0x90_32 = 10;
    sub_140df0c30(((struct class_146728ed0 *)(this)), ((void *)(&g_146732880)), ((struct s_140bca790_2 *)(&g_1467328e0)));
    return this;
}

struct class_146732910 *class_146732910::ctor(struct class_14663eae8 *a2, struct s_140df08c0_2 *a3)
{
    ((struct class_1467282b0 *)((struct class_1467282b0 *)this))->ctor(a2, a3);
    this->vt = ((struct class_146732910_vtbl *)((void *)&g_146732910));
    this->f0xf8_32 = 0;
    this->f0x100_64 = 0;
    this->f0x90_32 = 10;
    sub_141b21160(this);
    return this;
}

struct class_146727e80 *class_146727e80::ctor_7(struct class_14663eae8 *a2)
{
    ((struct class_14663e220 *)((struct class_14663e220 *)this))->ctor_4(a2);
    this->vt = ((struct class_146727e80_vtbl *)((void *)&g_146727e80));
    this->f0x90_32 = 10;
    sub_140df0c30(((struct class_146728ed0 *)(this)), ((void *)(&g_146732880)), ((struct s_140bca790_2 *)(&g_14abcbc70)));
    sub_140df0c30(((struct class_146728ed0 *)(this)), ((void *)(&g_146732880)), ((struct s_140bca790_2 *)(&g_14abcbca0)));
    sub_140df0c30(((struct class_146728ed0 *)(this)), ((void *)(&g_146732880)), ((struct s_140bca790_2 *)(&g_14abcbcd0)));
    return this;
}

struct class_146727e80 *class_146727e80::ctor_8(struct class_14663eae8 *a2)
{
    ((struct class_14663e220 *)((struct class_14663e220 *)this))->ctor_4(a2);
    this->vt = ((struct class_146727e80_vtbl *)((void *)&g_146727e80));
    this->f0x90_32 = 10;
    sub_140df0c30(((struct class_146728ed0 *)(this)), ((void *)(&g_146732880)), ((struct s_140bca790_2 *)(&g_14abcbd00)));
    sub_140df0c30(((struct class_146728ed0 *)(this)), ((void *)(&g_146732880)), ((struct s_140bca790_2 *)(&g_14abcbd30)));
    sub_140df0c30(((struct class_146728ed0 *)(this)), ((void *)(&g_146732880)), ((struct s_140bca790_2 *)(&g_14abcbd60)));
    return this;
}

struct class_146727e80 *class_146727e80::ctor_9(struct class_14663eae8 *a2)
{
    ((struct class_14663e220 *)((struct class_14663e220 *)this))->ctor_4(a2);
    this->vt = ((struct class_146727e80_vtbl *)((void *)&g_146727e80));
    this->f0x90_32 = 10;
    sub_140df0c30(((struct class_146728ed0 *)(this)), ((void *)(&g_146732880)), ((struct s_140bca790_2 *)(&g_14abcbd90)));
    sub_140df0c30(((struct class_146728ed0 *)(this)), ((void *)(&g_146732880)), ((struct s_140bca790_2 *)(&g_14abcbdc0)));
    sub_140df0c30(((struct class_146728ed0 *)(this)), ((void *)(&g_146732880)), ((struct s_140bca790_2 *)(&g_14abcbdf0)));
    return this;
}

void sub_141b21160(struct class_146732910 *a1)
{
    struct s_141b21160_32 *v1;
    struct s_141b21160_33 *v2;
    struct s_140df0740_2 *v3;
    struct s_141b21160_35 *v4;
    uint32_t v5;
    uint64_t local_28;

    v1 = (struct s_141b21160_32 *)a1->f0x98_64;
    v2 = (struct s_141b21160_33 *)v1->f0x1d8_64;
    v3 = (struct s_140df0740_2 *)v1->f0x208_64;
    if (v2 != NULL) {
        v2->f0x8_32 = (v2->f0x8_32 + 1) & 0x8fffffff;
    }
    v4 = (struct s_141b21160_35 *)sub_140d3da50(((struct class_146634c98 *)(*(uint64_u *)(v1->f0x10_64 + 536))), ((void *)("prototype")), 9, 0);
    local_28 = (uint64_t)v4;
    v4->f0x18_32 = v4->f0x18_32 + 1;
    sub_141127310(((struct class_146728ed0 *)(a1)), &local_28, v2, v3, 4, 64);
    v5 = v4->f0x18_32;
    v4->f0x18_32 = v5 - 1;
    if (v5 == 1) {
        sub_140d0a190(v4, __noarg);
    }
    sub_140df0c30(((struct class_146728ed0 *)(a1)), ((void *)(&g_146732880)), ((struct s_140bca790_2 *)(&g_14abcbe20)));
    sub_140df0c30(((struct class_146728ed0 *)(a1)), ((void *)(&g_146732880)), ((struct s_140bca790_2 *)(&g_14abcbe50)));
    sub_140df0c30(((struct class_146728ed0 *)(a1)), ((void *)(&g_146732880)), ((struct s_140bca790_2 *)(&g_14abcbe80))); return;
}

struct class_14663e220 *class_14663e220::ctor_4(struct class_14663eae8 *a2)
{
    struct class_14663e220 *self = this;
    struct s_140df0e60_2 *v1;
    struct s_140d3e240_2 *v2;
    uint64_t v3, v4;
    struct s_141b21240_32 *v5;
    uint32_t v6, v7;
    uint32_t local_78;
    uint64_t local_70;
    uint8_t local_68[32];
    uint64_t local_48;

    v1 = (struct s_140df0e60_2 *)sub_140df0b50(((struct s_1402bc1e0_32 *)(a2)), ((void *)(&g_146732850)), ((struct s_1402bfcf0_34 *)(a2->f0x1c8_64)));
    sub_140df0bc0(((struct s_1402bc1e0_32 *)(a2)), &local_48, 0, ((void *)(&g_14678d1bb)));
    ((struct class_14663e1a0 *)((struct class_14663e1a0 *)self))->ctor_2(local_48, a2, v1, 0, 0);
    self->vt = ((struct class_14663e220_vtbl *)((void *)&g_14663e220));
    self->f0xd8_64 = (uint64_t)&g_146732850;
    *(uint128_u *)&self->f0xe0_64 = 0;
    self->f0xf0_64 = 0;
    self->f0x80_32 = 88;
    v2 = ((struct s_14005c700_37 *)(*(ptr_u *)&g_14abcaa68));
    if (v2 == NULL) {
        return self;
    }
    v3 = 0;
    for (;;) {
        sub_140d3e240(((struct s_140a869e0_0 *)(&local_78)), ((struct s_1402bc1e0_32 *)(self->f0x98_64)), v2);
        sub_140df16e0(((struct s_1401ca7b0_38 *)(((char *)((void *)self)) + 224)), ((uint64_t)(((char *)((void *)self)) + 224)), self->f0xe8_64 + 1);
        v4 = self->f0xe0_64 + self->f0xe8_64 * 48;
        *(uint32_u *)(v4 - 48) = local_78;
        v5 = (struct s_141b21240_32 *)local_70;
        *(ptr_u *)(v4 - 40) = v5;
        if (v5 != NULL) {
            v5->f0x8_32 = (v5->f0x8_32 + 1) & 0x8fffffff;
        }
        *(uint32_u *)(v4 - 32) = *(uint32_u *)local_68;
        *(uint64_u *)(v4 - 24) = *(uint64_u *)&local_68[8];
        *(uint128_u *)(v4 - 16) = *(uint128_u *)&local_68[16];
        v6 = *(uint32_u *)local_68;
        if ((v6 & 0x1e) >= 10) {
            if ((v6 >> 9) & 1) {
                sub_140d069b0(((void *)(*(uint64_u *)&local_68[8])));
            } else {
                sub_145490100(((struct s_14041fc70_0 *)(local_68)));
            }
        }
        v7 = *(uint32_u *)local_68;
        if ((v7 & 0x1e) < 10) goto continue_b11;
        if ((v7 >> 9) & 1) {
            sub_141a1bbd0(((struct s_14041fc70_0 *)(local_68)));
        } else {
            sub_145282af0(((struct s_14041fc70_0 *)(local_68)));
        }
    continue_b11:
        sub_140a86af0(&local_70);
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

struct class_14663e220 *class_14663e220::ctor_5(struct class_14663eae8 *a2)
{
    struct class_14663e220 *self = this;
    struct s_140df0e60_2 *v1;
    struct s_140d3e240_2 *v2;
    uint64_t v3, v4;
    struct s_141b21420_32 *v5;
    uint32_t v6, v7;
    uint32_t local_70;
    uint64_t local_68;
    uint8_t local_60[32];
    uint64_t local_40;

    v1 = (struct s_140df0e60_2 *)sub_140df0b50(((struct s_1402bc1e0_32 *)(a2)), ((void *)(&g_1467328b0)), ((struct s_1402bfcf0_34 *)(a2->f0x1c8_64)));
    sub_140df0bc0(((struct s_1402bc1e0_32 *)(a2)), &local_40, 0, ((void *)(&g_14678d1bb)));
    ((struct class_14663e1a0 *)((struct class_14663e1a0 *)self))->ctor_2(local_40, a2, v1, 1, 0);
    self->vt = ((struct class_14663e220_vtbl *)((void *)&g_14663e220));
    self->f0xd8_64 = (uint64_t)&g_1467328b0;
    *(uint128_u *)&self->f0xe0_64 = 0;
    self->f0xf0_64 = 0;
    self->f0x80_32 = 88;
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
        v5 = (struct s_141b21420_32 *)local_68;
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
