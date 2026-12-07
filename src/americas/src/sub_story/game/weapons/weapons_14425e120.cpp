#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/weapons/weapons_14425e120.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/streaming/streaming_140005570.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/audio/audio_1400773e0.h"
#include "americas/src/sub_story/game/task/ai_140188d30.h"
#include "americas/src/sub_story/game/streaming/streaming_14030ad90.h"
#include "americas/src/sub_story/game/peds/peds_140b43950.h"
#include "americas/src/sub_story/game/task/ai_140bd14b0.h"
#include "americas/src/sub_story/game/streaming/streaming_140c6baf0.h"
#include "americas/src/sub_story/game/streaming/streaming_140c6bbb0.h"
#include "americas/src/sub_story/game/weapons/weapons_140d9bc20.h"
#include "americas/src/sub_story/game/stats/stats_140d9be20.h"
#include "americas/src/sub_story/game/streaming/streaming_140e4dbe0.h"
#include "americas/src/sub_story/game/weapons/weapons_141484d20.h"
#include "americas/src/sub_story/game/stats/stats_141484fb0.h"
#include "americas/src/sub_story/game/audio/audio_1419a1760.h"
#include "americas/src/sub_story/game/weapons/weapons_144227a00.h"
#include "americas/src/sub_story/game/vfx/vfx_1446184f0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_144f136d0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/weapons/weapons_145014060.h"
#include "americas/src/sub_story/game/renderer/renderer_1451cd980.h"
#include "americas/src/sub_story/game/scene/scene_1451f20f0.h"
#include "americas/src/sub_story/game/peds/peds_1452e25d0.h"
#include "americas/src/sub_story/game/control/control_14548f140.h"
#include "americas/src/sub_story/game/weapons/weapons_1454a7930.h"

struct class_1465ba680 *class_1465ba680::ctor(struct class_146647650 *a2)
{
    struct class_1465ba680 *self = this;
    struct s_14425e120_32 *v1;
    struct class_1465ba6f0 *v2;
    uint32_t v3, v6, v7, v10, v13, v14;
    uint64_t v4, v8, v11, v15;
    void *v5, *v12;
    struct class_1465ba720 *v9;

    ((struct class_1465bf7d0 *)((struct class_1465bf7d0 *)self))->ctor(a2);
    self->vt = ((struct class_1465ba680_vtbl *)((void *)&g_1465ba680));
    *(uint128_u *)&self->f0x68_32 = 0;
    v1 = (struct s_14425e120_32 *)self->f0x48_64;
    if (v1->f0x20_32 != 0) {
        v2 = (struct class_1465ba6f0 *)((struct class_146647610 *)((struct class_146647610 *)((uint64_t)v1 + 24)))->vf1();
        v3 = self->f0x6c_32;
        if (v3 != self->f0x68_32) {
            v4 = v3;
            v5 = (void *)self->f0x70_64;
        } else {
            v6 = (v3 > 1 ? v3 >> 1 : 1) + v3;
            v5 = (void *)sub_144d9c140(8, (uint64_t)v6 << 3);
            v7 = self->f0x6c_32;
            if (v7 != 0) {
                memcpy(v5, ((void *)(self->f0x70_64)), (uint64_t)v7 << 3);
            }
            v8 = self->f0x70_64;
            if (v8 != 0) {
                sub_144d9c130(v8);
            }
            self->f0x70_64 = (uint64_t)v5;
            self->f0x68_32 = v6;
            v4 = self->f0x6c_32;
        }
        self->f0x6c_32 = v4 + 1;
        *(ptr_u *)(((char *)(v5)) + ((uint64_t)(uint32_t)v4 << 3)) = v2;
        v1 = (struct s_14425e120_32 *)self->f0x48_64;
    }
    if (v1->f0x30_32 == 0) {
        return self;
    }
    v9 = (struct class_1465ba720 *)((struct class_146647630 *)((struct class_146647630 *)((uint64_t)v1 + 40)))->vf1();
    v10 = self->f0x6c_32;
    if (v10 != self->f0x68_32) {
        v11 = v10;
        v12 = (void *)self->f0x70_64;
    } else {
        v13 = (v10 > 1 ? v10 >> 1 : 1) + v10;
        v12 = (void *)sub_144d9c140(8, (uint64_t)v13 << 3);
        v14 = self->f0x6c_32;
        if (v14 != 0) {
            memcpy(v12, ((void *)(self->f0x70_64)), (uint64_t)v14 << 3);
        }
        v15 = self->f0x70_64;
        if (v15 != 0) {
            sub_144d9c130(v15);
        }
        self->f0x70_64 = (uint64_t)v12;
        self->f0x68_32 = v13;
        v11 = self->f0x6c_32;
    }
    self->f0x6c_32 = v11 + 1;
    *(ptr_u *)(((char *)(v12)) + ((uint64_t)(uint32_t)v11 << 3)) = v9;
    return self;
}

struct class_1465bf7d0 *class_1465bf7d0::ctor(struct class_146647650 *a2)
{
    ((struct class_1466c7160 *)((struct class_1466c7160 *)this))->ctor();
    this->vt = ((struct class_1465bf7d0_vtbl *)((void *)&g_1465bf7d0));
    *(v256_u *)(((char *)((void *)this)) + 16) = v256(0, 0, 0, 0);
    this->f0x30_32 = 2;
    this->f0x38_64 = 0;
    this->f0x40_32 = 0;
    this->f0x44_16 = 1;
    this->f0x46_8 = 0;
    this->f0x48_64 = (uint64_t)a2;
    this->f0x58_64 = 0;
    return this;
}

struct class_1465ba6f0 *class_146647610::vf1()
{
    struct class_1465ba6f0 *v1;

    v1 = (struct class_1465ba6f0 *)sub_144f97130(112);
    if (v1 != NULL) {
        ((struct class_1465ba6f0 *)(v1))->ctor(this);
    }
    return v1;
}

struct class_1465ba720 *class_146647630::vf1()
{
    struct class_1465ba720 *v1;

    v1 = (struct class_1465ba720 *)sub_144f97130(64);
    if (v1 != NULL) {
        ((struct class_1465ba720 *)(v1))->ctor(this);
    }
    return v1;
}

struct class_1465ba720 *class_1465ba720::ctor(struct class_146647630 *a2)
{
    ((struct class_1461d20e0 *)((struct class_1461d20e0 *)this))->ctor_4();
    this->vt = ((struct class_1465ba720_vtbl *)((void *)&g_1465ba720));
    this->f0x8_64 = (uint64_t)a2;
    ((struct class_1466413b0 *)((struct class_1466413b0 *)((uint64_t)this + 16)))->ctor();
    return this;
}

struct class_1461d20e0 *class_1461d20e0::ctor_4()
{
    this->vt = ((struct class_1461d20e0_vtbl *)((void *)&g_1461d20e0));
    return this;
}

struct class_1465ba720 *class_1465ba720::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 64);
    }
    return this;
}

void class_1465ba720::vf1(uint64_t a2, struct s_1407fe150_1 *a3)
{
    sub_140bd14b0(a3->f0x1dc_32, ((void *)(a3->f0x1e0_64)), 103, ((char *)((void *)this)) + 16, a2);
    return;
}

uint64_t class_1465ba720::vf3(void *a2)
{
    return sub_145014060(((struct s_1400095e0_32 *)(((char *)(a2)) + 472)), 103, ((char *)((void *)this)) + 16);
}

void class_1465ba720::vf4(struct s_1407fe150_1 *a2)
{
    sub_14548f140(a2->f0x1dc_32, ((void *)(a2->f0x1e0_64)), 103, ((char *)((void *)this)) + 16); return;
}

void class_1465ba720::vf5(struct s_1407fe150_1 *a2)
{
    void *v1;
    uint64_t local_18;

    sub_141484fb0(a2->f0x1dc_32, ((void *)(a2->f0x1e0_64)), &local_18, 103);
    v1 = (void *)local_18;
    if (v1 == NULL) {
        return;
    }
    VCALL(v1, 4)(v1, ((char *)((void *)this)) + 16); return;
}

void class_1465ba720::dtor()
{
    this->vt = ((struct class_1465ba720_vtbl *)((void *)&g_1465ba720));
    ((struct class_1466412a0 *)((struct class_1466412a0 *)((uint64_t)this + 16)))->dtor(); return;
}

struct class_1465ba6f0 *class_1465ba6f0::ctor(struct class_146647610 *a2)
{
    ((struct class_1461d20e0 *)((struct class_1461d20e0 *)this))->ctor_4();
    this->vt = ((struct class_1465ba6f0_vtbl *)((void *)&g_1465ba6f0));
    this->f0x8_64 = (uint64_t)a2;
    ((struct class_1466412c0 *)((struct class_1466412c0 *)((uint64_t)this + 16)))->ctor();
    return this;
}

struct class_1465ba6f0 *class_1465ba6f0::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 112);
    }
    return this;
}

void class_1465ba6f0::vf1(uint64_t a2, struct s_1407fe150_1 *a3)
{
    sub_140bd14b0(a3->f0x1dc_32, ((void *)(a3->f0x1e0_64)), 102, ((char *)((void *)this)) + 16, a2);
    return;
}

struct class_146647610 *class_1465ba6f0::vf2()
{
    struct class_146647610 *v1;

    v1 = (struct class_146647610 *)this->f0x8_64;
    if (v1->f0x8_32 == 2) {
        *(uint64_u *)(((char *)((void *)this)) + 48) = 0x3f800000;
        *(uint64_u *)(((char *)((void *)this)) + 56) = 0;
        *(uint64_u *)(((char *)((void *)this)) + 64) = 0x3f80000000000000;
        *(uint64_u *)(((char *)((void *)this)) + 72) = 0;
        *(uint64_u *)(((char *)((void *)this)) + 80) = 0;
        *(uint64_u *)(((char *)((void *)this)) + 88) = 0x3f800000;
        this->f0x60_8 = 1;
    }
    return v1;
}

uint64_t class_1465ba6f0::vf3(void *a2)
{
    return sub_145014060(((struct s_1400095e0_32 *)(((char *)(a2)) + 472)), 102, ((char *)((void *)this)) + 16);
}

void class_1465ba6f0::vf4(struct s_1407fe150_1 *a2)
{
    sub_14548f140(a2->f0x1dc_32, ((void *)(a2->f0x1e0_64)), 102, ((char *)((void *)this)) + 16); return;
}

void class_1465ba6f0::vf5(struct s_1407fe150_1 *a2)
{
    void *v1;
    uint64_t local_18;

    sub_141484fb0(a2->f0x1dc_32, ((void *)(a2->f0x1e0_64)), &local_18, 102);
    v1 = (void *)local_18;
    if (v1 == NULL) {
        return;
    }
    VCALL(v1, 4)(v1, ((char *)((void *)this)) + 16); return;
}

void class_1465ba6f0::dtor()
{
    this->vt = ((struct class_1465ba6f0_vtbl *)((void *)&g_1465ba6f0));
    ((struct class_1466412a0 *)((struct class_1466412a0 *)((uint64_t)this + 16)))->dtor(); return;
}

struct class_1465ba680 *class_1465ba680::deleting_dtor(uint32_t a2)
{
    struct s_14425e620_32 *v1;
    uint32_t v2, v3, v4, v6, v8;
    uint64_t v5, v7, v9;
    bool v10;

    this->dtor();
    if (a2 == 0) {
        return this;
    }
    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_149e38458));
    v2 = ((uint64_t)this - v1->f0x0_64) / v1->f0x8_32;
    v3 = (*(uint32_u *)(v1->f0x28_64 + ((uint64_t)v2 << 2)) & 0xfffe0000) | v2;
    v4 = v3 < 0xfffe0000 ? v3 + 0x20000 : (v2 & 0x1ffff) | 0x20000;
    v5 = v1->f0x20_64;
    v6 = atomic_add32((uint64_t)&v1->f0x10_32, 0xffffffff);
    v7 = v4 & 0x1ffff;
    v8 = v4 & 0xfffe0000;
    for (;;) {
        *(uint32_u *)(v1->f0x28_64 + (v7 << 2)) = ((uint32_t)v5 & 0x1ffff) | v8;
        v9 = atomic_cas64((uint64_t)&v1->f0x20_64, v5, ((v5 & 0xffffffff00000000) | v7) + 0x100000000);
        v10 = v5 == v9;
        if (v5 != v9) {
            v5 = v10 ? v5 : v9;
        } else {
            break;
        }
    }
    if (v1->f0x18_64 != 0) {
        sub_140189080(v1, this);
    }
    return this;
}

uint64_t class_1465bf7d0::vf5()
{
    uint64_t v1;

    v1 = this->vt->vf11(this);
    if (this->f0x58_64 != 0) {
        if (this->f0x30_32 == 2) {
            this->f0x45_8 = 1;
        }
        v1 = sub_14425e8d0(this);
        this->f0x44_8 = 1;
    }
    return v1;
}

uint64_t class_1465bf7d0::vf8()
{
    uint64_t v1, v2, v3;

    if (this->f0x45_8 == 0) {
        if (((uint32_t (*)(FD_ANYARGS))this->vt->vf2)(this)   == 0) {
            if ((uint8_t)sub_1451cd980() != 0) {
                this->vt->vf9(this);
                this->vt->vf5(this);
            }
        }
    } else {
        this->f0x45_8 = 0;
    }
    v1 = this->vt->vf12(this);
    v2 = this->f0x58_64;
    v3 = this->vt->vf2(this);
    if ((uint8_t)v1 == 0 || v2 != 0) {
        if ((uint32_t)v3 != 2) {
            sub_14425e890(this);
            v3 = this->vt->vf2(this);
            if ((uint32_t)v3 == 2) {
                return sub_141484dd0(((struct s_140007f80_0 *)(this)));
            }
        }
    } else if ((uint32_t)v3 != 2) {
        return this->vt->vf9(this);
    }
    return v3;
}

void class_1465bf7d0::vf9()
{
    sub_14425e810(this);
    if (this->f0x58_64 == 0) {
        this->f0x30_32 = 2;
        sub_141484dd0(((struct s_140007f80_0 *)(this))); return;
    }
    return;
}

void sub_14425e810(struct class_1465bf7d0 *a1)
{
    uint64_t v1, v4, v5;
    uint32_t v2;
    void *v3, *v6;

    if (a1->f0x30_32 != 0) {
        return;
    }
    a1->f0x30_32 = 1;
    if (a1->f0x58_64 == 0) {
        return;
    }
    v1 = *(uint64_u *)(a1->f0x48_64 + 16);
    if (v1 == 0) {
        v1 = a1->f0x60_64;
    }
    if (v1 != 0) {
        sub_14422eb50(((struct s_140007f80_0 *)(a1)));
    }
    v2 = a1->f0x6c_32;
    if (v2 != 0) {
        v3 = (void *)a1->f0x70_64;
        v4 = (uint64_t)v2 << 3;
        v5 = 0;
        do {
            v6 = *(ptr_u *)(((char *)(v3)) + v5);
            VCALL(v6, 4)(v6, a1->f0x58_64);
            v5 = v5 + 8;
        } while (v4 != v5);
    }
    return;
}

void sub_14425e890(struct class_1465bf7d0 *a1)
{
    uint32_t v1;
    void *v2, *v5;
    uint64_t v3, v4;

    if (a1->f0x30_32 == 0) {
        v1 = a1->f0x6c_32;
        if (v1 != 0) {
            v2 = (void *)a1->f0x70_64;
            v3 = (uint64_t)v1 << 3;
            v4 = 0;
            do {
                v5 = *(ptr_u *)(((char *)(v2)) + v4);
                VCALL(v5, 2)(v5);
                v4 = v4 + 8;
            } while (v3 != v4);
        }
    }
    return;
}

uint64_t sub_14425e8d0(struct class_1465bf7d0 *a1)
{
    struct class_146647650 *v1;
    void *v2, *v4, *v7;
    uint32_t v3;
    uint64_t v5, v6, v8;

    v1 = (struct class_146647650 *)a1->f0x48_64;
    v2 = (void *)v1->f0x10_64;
    if (v2 == NULL) {
        v2 = (void *)a1->f0x60_64;
    }
    if (v2 == NULL) {
        return (uint64_t)v1;
    }
    v1 = (struct class_146647650 *)((struct class_1466c7160 *)(a1))->sub_144230730(v2);
    v3 = a1->f0x6c_32;
    if (v3 != 0) {
        v4 = (void *)a1->f0x70_64;
        v5 = (uint64_t)v3 << 3;
        v6 = 0;
        do {
            v7 = *(ptr_u *)(((char *)(v4)) + v6);
            v8 = VCALL(v7, 1)(v7, v1, a1->f0x58_64, *(uint32_u *)(a1->f0x48_64 + 8));
            v6 = v6 + 8;
        } while (v5 != v6);
        v1 = (struct class_146647650 *)v8;
    }
    a1->f0x30_32 = 0;
    return (uint64_t)v1;
}

void class_1465ba680::dtor()
{
    uint32_t v1, v7;
    void *v2, *v5, *v6, *v10;
    uint64_t v3, v4, v8, v9;

    this->vt = ((struct class_1465ba680_vtbl *)((void *)&g_1465ba680));
    if (this->f0x58_64 != 0) {
        v1 = this->f0x6c_32;
        if (v1 != 0) {
            v2 = (void *)this->f0x70_64;
            v3 = (uint64_t)v1 << 3;
            v4 = 0;
            do {
                v5 = *(ptr_u *)(((char *)(v2)) + v4);
                VCALL(v5, 5)(v5, this->f0x58_64);
                v4 = v4 + 8;
            } while (v3 != v4);
        }
    }
    v6 = (void *)this->f0x70_64;
    v7 = this->f0x6c_32;
    if (v7 != 0) {
        v8 = (uint64_t)v7 << 3;
        v9 = 0;
        do {
            v10 = *(ptr_u *)(((char *)(v6)) + v9);
            if (v10 != NULL) {
                VCALL(v10, 0)(v10, 1);
            }
            v9 = v9 + 8;
        } while (v8 != v9);
        v6 = (void *)this->f0x70_64;
    }
    this->f0x6c_32 = 0;
    if (v6 != NULL) {
        sub_144d9c130(((uint64_t)(v6)));
    }
    this->f0x68_32 = 0;
    this->f0x70_64 = 0;
    ((struct class_1465bf7d0 *)((struct class_1465bf7d0 *)this))->deleting_dtor(); return;
}

void class_1465bf7d0::deleting_dtor()
{
    uint32_t v1, v3, v4, v5, v12;
    void *v2, *v9, *v11;
    uint64_t v6, v7, v8, v10, v15, v16;
    bool v13;
    struct s_1452e2b10_0 *v14;

    this->vt = ((struct class_1465bf7d0_vtbl *)((void *)&g_1465bf7d0));
    sub_141484dd0(((struct s_140007f80_0 *)(this)));
    v1 = this->f0x20_32;
    v2 = (void *)this->f0x28_64;
    v3 = v1 << 4;
    if (v3 == 0) {
        v4 = 0;
    } else {
        v4 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v2)) + (uint64_t)(v4 >> 4) * 400 + (v4 & 0xf)))) break;
            v5 = v4 + 1;
            if (v3 == v5) {
                v4 = v3;
                break;
            }
            v4 = v5;
        }
    }
    v6 = (uint64_t)(v1 & 0xfffffff) * 400;
    v7 = (uint64_t)(v4 >> 4) * 400 + (v4 & 0xf) * 24;
    if (v7 != v6) {
        v8 = v6 + 16;
        v9 = ((char *)(v2)) + 8;
        v10 = v7 + 16;
        do {
            v11 = ((char *)(v9)) + v10;
            sub_140e4dd30(sub_1454a7930(), ((struct s_14030c430_0 *)(v11)), 5);
            if (v4 == v3) {
                v12 = v3;
                goto continue_b16;
            }
            v12 = v4 + 1;
            for (;;) {
                v13 = v12 == v3;
                if (v12 >= v3) {
                    if (v13) break;
                } else if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v2)) + (uint64_t)(v12 >> 4) * 400 + (v12 & 0xf)))) goto continue_b16;
                v12 = v12 + 1;
            }
            v12 = v3;
        continue_b16:
            v10 = (uint64_t)(v12 >> 4) * 400 + (v12 & 0xf) * 24 + 16;
            v4 = v12;
        } while (v10 != v8);
    }
    v14 = (struct s_1452e2b10_0 *)this->f0x58_64;
    if (v14 != NULL) {
        sub_1452e2b10(v14, this->f0x50_16);
    }
    this->f0x58_64 = 0;
    sub_140005570(((struct s_140005570_0 *)(((char *)((void *)this)) + 32)));
    v15 = this->f0x28_64;
    if (v15 != 0) {
        sub_144d9c130(v15);
    }
    this->f0x28_64 = 0;
    this->f0x14_32 = 0;
    v16 = this->f0x18_64;
    if (v16 != 0) {
        sub_144d9c130(v16);
    }
    this->f0x10_32 = 0;
    this->f0x18_64 = 0;
    ((struct class_1466c7160 *)((struct class_1466c7160 *)this))->dtor(); return;
}

struct class_1465bf7d0 *class_1465bf7d0::deleting_dtor_2(uint32_t a2)
{
    struct s_14425eb80_32 *v1;
    uint32_t v2, v3, v4, v6, v8;
    uint64_t v5, v7, v9;
    bool v10;

    this->deleting_dtor();
    if (a2 == 0) {
        return this;
    }
    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_149e38458));
    v2 = ((uint64_t)this - v1->f0x0_64) / v1->f0x8_32;
    v3 = (*(uint32_u *)(v1->f0x28_64 + ((uint64_t)v2 << 2)) & 0xfffe0000) | v2;
    v4 = v3 < 0xfffe0000 ? v3 + 0x20000 : (v2 & 0x1ffff) | 0x20000;
    v5 = v1->f0x20_64;
    v6 = atomic_add32((uint64_t)&v1->f0x10_32, 0xffffffff);
    v7 = v4 & 0x1ffff;
    v8 = v4 & 0xfffe0000;
    for (;;) {
        *(uint32_u *)(v1->f0x28_64 + (v7 << 2)) = ((uint32_t)v5 & 0x1ffff) | v8;
        v9 = atomic_cas64((uint64_t)&v1->f0x20_64, v5, ((v5 & 0xffffffff00000000) | v7) + 0x100000000);
        v10 = v5 == v9;
        if (v5 != v9) {
            v5 = v10 ? v5 : v9;
        } else {
            break;
        }
    }
    if (v1->f0x18_64 != 0) {
        sub_140189080(v1, this);
    }
    return this;
}
