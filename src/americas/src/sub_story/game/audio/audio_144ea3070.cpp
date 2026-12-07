#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_144ea3070.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004ce0.h"
#include "americas/src/sub_story/game/streaming/streaming_140005970.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/audio/audio_14000ed20.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/audio/audio_140014c60.h"
#include "americas/src/sub_story/game/system/system_1400189b0.h"
#include "americas/src/sub_story/game/system/system_140018ce0.h"
#include "americas/src/sub_story/game/control/control_140019db0.h"
#include "americas/src/sub_story/game/renderer/renderer_14002d3d0.h"
#include "americas/src/sub_story/game/vfx/vfx_14002d460.h"
#include "americas/src/sub_story/game/renderer/renderer_140034d40.h"
#include "americas/src/sub_story/game/renderer/renderer_140034db0.h"
#include "americas/src/sub_story/game/network/network_14003bd80.h"
#include "americas/src/sub_story/game/physics/physics_1400535c0.h"
#include "americas/src/sub_story/game/task/ai_14005c400.h"
#include "americas/src/sub_story/game/task/ai_140062d40.h"
#include "americas/src/sub_story/game/task/ai_140062d70.h"
#include "americas/src/sub_story/game/task/ai_140062dd0.h"
#include "americas/src/sub_story/game/task/ai_140062f20.h"
#include "americas/src/sub_story/game/task/ai_140062fb0.h"
#include "americas/src/sub_story/game/animation/animation_140062fc0.h"
#include "americas/src/sub_story/game/audio/audio_140077680.h"
#include "americas/src/sub_story/game/network/network_140118560.h"
#include "americas/src/sub_story/game/camera/camera_140137be0.h"
#include "americas/src/sub_story/game/network/network_14016cf40.h"
#include "americas/src/sub_story/game/renderer/renderer_140198500.h"
#include "americas/src/sub_story/game/script/script_14021e850.h"
#include "americas/src/sub_story/game/peds/peds_1404b8350.h"
#include "americas/src/sub_story/game/system/system_14074e060.h"
#include "americas/src/sub_story/game/control/control_14074e210.h"
#include "americas/src/sub_story/game/renderer/renderer_1411a0100.h"
#include "americas/src/sub_story/game/vfx/vfx_1414fa8a0.h"
#include "americas/src/sub_story/game/physics/physics_142110f40.h"
#include "americas/src/sub_story/game/physics/physics_142110f80.h"
#include "americas/src/sub_story/game/physics/physics_142110fc0.h"
#include "americas/src/sub_story/game/physics/physics_142111000.h"
#include "americas/src/sub_story/game/audio/audio_144770b20.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/audio/audio_144dc9ca0.h"
#include "americas/src/sub_story/game/audio/audio_144dc9f90.h"
#include "americas/src/sub_story/game/peds/peds_144e28db0.h"
#include "americas/src/sub_story/game/peds/peds_144e29e80.h"
#include "americas/src/sub_story/game/peds/peds_144e2a0d0.h"
#include "americas/src/sub_story/game/system/system_144e3f350.h"
#include "americas/src/sub_story/game/animation/animation_144e4cd10.h"
#include "americas/src/sub_story/game/audio/audio_144e622b0.h"
#include "americas/src/sub_story/game/audio/audio_144ea49f0.h"
#include "americas/src/sub_story/game/system/system_144ea4a00.h"
#include "americas/src/sub_story/game/system/system_144ecc3e0.h"
#include "americas/src/sub_story/game/renderer/renderer_144ff1140.h"
#include "americas/src/sub_story/game/audio/audio_145f291d0.h"
#include "americas/src/sub_story/game/audio/audio_145f29290.h"

struct class_146678560 *class_146678560__vf0(struct class_146678560 *self, uint32_t a2)
{
    ((struct class_14668bd40 *)((struct class_14668bd40 *)self))->ctor();
    if (a2 != 0) {
        ((struct class_14668b4c0 *)(self))->sub_144ea30a0();
    }
    return self;
}

void class_14668b4c0::sub_144ea30a0()
{
    sub_144ea30b0(96, ((struct class_1466768c0 *)(this))); return;
}

void sub_144ea30b0(uint64_t a1, struct s_144ea30b0_1 *a2)
{
    sub_140062d40(((struct s_140062d40_0 *)(*(uint64_u *)(a2->f0x38_64 + 160))), a1, a2); return;
}

void class_14668bd40::ctor()
{
    this->vt = ((struct class_14668bd40_vtbl *)((void *)&g_14668bd40));
    class_14668bd40__vf1(this);
    ((struct class_14668b200 *)((struct class_14668b200 *)((uint64_t)this + 64)))->dtor();
    ((struct class_14668b4c0 *)((struct class_14668b4c0 *)this))->ctor(); return;
}

void class_14668bd40__vf1(struct class_14668bd40 *self)
{
    sub_144ea3120(self, 0);
    ((struct class_14668b4c0 *)((struct class_14668b4c0 *)self))->vf1(); return;
}

void sub_144ea3120(void *a1, struct s_144ea3130_1 *a2)
{
    sub_144ea3130(((struct class_146675d60 *)(((char *)(a1)) + 64)), a2); return;
}

void sub_144ea3130(struct s_144ea3130_0 *a1, struct s_144ea3130_1 *a2)
{
    struct s_144ea3130_32 *v1;
    uint8_t v2, v3;

    v1 = (struct s_144ea3130_32 *)a1->f0x8_64;
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        v1->f0x13_8 = v1->f0x13_8 + ~(a1->f0x1c_32 == 0);
    }
    if (__builtin_expect(!!(a2 == NULL), 1)) {
        sub_144ea36a0(a1); return;
    }
    sub_144ea3190(a1, ((struct class_146676680 *)(a2)));
    v2 = a2->f0x13_8;
    if (a1->f0x1c_32 == 0) {
        v3 = v2 + 2;
    } else {
        v3 = v2 + 1;
    }
    a2->f0x13_8 = v3;
    return;
}

uint64_t sub_144ea3190(struct s_144ea31c0_1 *a1, struct s_144ea31c0_0 *a2)
{
    sub_144ea36a0(a1);
    return sub_144ea31c0(a2, a1);
}

uint64_t sub_144ea31c0(struct s_144ea31c0_0 *a1, struct s_144ea31c0_1 *a2)
{
    uint32_t v1;
    uint64_t v2, v3, v4, v5;
    uint8_t local_20[12];

    v1 = atomic_add32((uint64_t)&a2->f0x18_32, 1);
    v2 = a2->f0x8_64;
    if (__builtin_expect(!!(v2 != 0), 0)) {
        sub_144ea3910(((struct class_146676680 *)(v2)), a2);
    }
    a2->f0x8_64 = (uint64_t)a1;
    a1->f0x30_64 = (uint64_t)a2;
    a2->f0x10_64 = a1->f0x30_64;
    v3 = *(uint64_u *)(a1->f0x0_64 + 88);
    if (__builtin_expect(!!(v3 != (uint64_t)sub_144ea32a0), 0)) {
        ((fn_t)v3)(a1, sub_144ea32a0);
    } else {
        ((void (*)(FD_ANYARGS))sub_144ea32a0)(a1, 160);
    }
    *(uint64_u *)local_20 = 0;
    *(uint32_u *)&local_20[8] = 0x10001;
    v4 = *(uint64_u *)(a2->f0x0_64 + 16);
    if (v4 == (uint64_t)sub_144ea3280) {
        v5 = ((uint64_t)(((uint64_t (*)(FD_ANYARGS))sub_144ea3280)(a2, ((struct s_140004ce0_1 *)(local_20)))));
    } else if (v4 == (uint64_t)class_146678da0__vf2) {
        v5 = ((uint64_t)(((uint64_t (*)(FD_ANYARGS))class_146678da0__vf2)((struct class_146678da0 *)a2, ((struct s_140014c20_0 *)(local_20)))));
    } else {
        v5 = ((fn_t)v4)(a2, local_20);
    }
    return v5;
}

void sub_144ea3280(struct s_144ea3130_0 *a1, struct s_144ea3280_1 *a2)
{
    if (__builtin_expect(!!(a2->f0x8_32 == 0x110015), 0)) {
        sub_144ea3130(a1, ((struct s_140118cb0_49 *)(*(uint64_u *)a2->f0x0_64))); return;
    }
    return;
}

void sub_144ea32a0(struct s_144ea32a0_0 *a1)
{
    struct s_144ea32a0_32 *v1;
    uint64_t v2;
    uint64_t local_20;

    a1->f0x16_16 = 0;
    local_20 = (uint64_t)a1;
    v1 = (struct s_144ea32a0_32 *)a1->f0x30_64;
    if (v1 == NULL) {
        return;
    }
    for (;;) {
        v2 = *(uint64_u *)(v1->f0x0_64 + 24);
        if (__builtin_expect(!!(v2 == (uint64_t)sub_144ea3310), 0)) {
            sub_144ea3310(__noarg, &local_20);
        } else {
            ((fn_t)v2)(v1, &local_20);
        }
        v1 = (struct s_144ea32a0_32 *)v1->f0x10_64;
        if (v1 == NULL) break;
    }
    return;
}

uint64_t sub_144ea3310(uint64_t a1, void *a2)
{
    return sub_144ea3380(((struct s_1400535c0_34 *)(*(uint64_u *)a2)), 0x110015);
}

uint64_t sub_144ea3320(struct s_144ea3320_0 *a1, void *a2)
{
    sub_144ea3380(((struct s_1400535c0_34 *)(*(uint64_u *)a2)), 0x10004 - ((uint32_t)a1->f0x28_8 & 1));
    sub_144ea3380(((struct s_1400535c0_34 *)(*(uint64_u *)a2)), 0x1000000);
    sub_144ea3380(((struct s_1400535c0_34 *)(*(uint64_u *)a2)), 0x1000001);
    sub_144ea3380(((struct s_1400535c0_34 *)(*(uint64_u *)a2)), 0x1000003);
    return sub_144ea3380(((struct s_1400535c0_34 *)(*(uint64_u *)a2)), 0x1000004);
}

uint64_t sub_144ea3380(struct s_144ea3380_0 *a1, uint64_t a2)
{
    uint64_t v1;

    v1 = *(uint64_u *)(a1->f0x0_64 + 96);
    if (__builtin_expect(!!(v1 != (uint64_t)sub_144ea33a0), 0)) {
        return ((fn_t)v1)(a1, a2, sub_144ea33a0);
    }
    return ((int32_t (*)(FD_ANYARGS))sub_144ea33a0)(a1, (uint32_t)a2, 160);
}

int32_t sub_144ea33a0(struct s_144ea33a0_0 *a1, uint32_t a2)
{
    uint32_t v1, v2;

    if ((a2 & 0xff0000) != 0x10000) {
        v1 = a2 >> 16;
        if (a1->f0x14_8 != (uint8_t)(a2 >> 16)) {
            return v1;
        }
    }
    v2 = (uint32_t)1 << ((uint8_t)a2 & 0x1f);
    a1->f0x16_16 = a1->f0x16_16 | (uint16_t)v2;
    return v2;
}

struct class_1466768c0 *class_1466768c0__vf0(struct class_1466768c0 *self, uint32_t a2)
{
    void *v1;

    self->f0x5c_32 = 0;
    v1 = (void *)self->f0x60_64;
    if (__builtin_expect(!!((uint64_t)self + 104 != (uint64_t)v1 && v1 != NULL), 0)) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    self->f0x58_32 = 4;
    self->f0x60_64 = 0;
    ((struct class_146676800 *)((struct class_146676800 *)self))->ctor();
    if (a2 != 0) {
        ((struct class_14668b4c0 *)(self))->sub_144ea3430();
    }
    return self;
}

void class_14668b4c0::sub_144ea3430()
{
    sub_144ea30b0(192, ((struct class_1466768c0 *)(this))); return;
}

void class_146676800::ctor()
{
    this->vt = ((struct class_146676800_vtbl *)((void *)&g_146676800));
    this->vf1();
    ((struct class_14668b560 *)((struct class_14668b560 *)this))->ctor_3(); return;
}

void class_14668b560::ctor_3()
{
    this->vt = ((struct class_14668b560_vtbl *)((void *)&g_14668b560));
    this->vf1();
    ((struct class_14668b4c0 *)((struct class_14668b4c0 *)this))->ctor(); return;
}

void class_14668b560::vf1(uint64_t x1)
{
    sub_144ea3740(((struct s_1411a0100_34 *)(this)));
    ((struct class_14668b4c0 *)((struct class_14668b4c0 *)this))->vf1(); return;
}

void class_14668b4c0::vf1()
{
    this->sub_144ea3520();
    this->f0x1c_64 = 0;
    return;
}

void class_14668b4c0::ctor()
{
    void *v1;

    this->vt = ((struct class_14668b4c0_vtbl *)((void *)&g_14668b4c0));
    this->vf1();
    v1 = (void *)this->f0x28_64;
    if (v1 == NULL) {
        return;
    }
    sub_140018ce0(v1); return;
}

void class_14668b4c0::sub_144ea3520()
{
    struct class_146675950 *v1, *v2;
    uint64_t v3, v5;
    uint32_t v4;
    uint8_t local_68[12];

    v1 = (struct class_146675950 *)this->f0x30_64;
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        for (;;) {
            v2 = (struct class_146675950 *)v1->f0x10_64;
            if (__builtin_expect(!!((this->f0x16_8 & 4) != 0), 0)) {
                *(uint64_u *)local_68 = 0;
                *(uint32_u *)&local_68[8] = 0x10002;
                v3 = (uint64_t)v1->vt->vf2;
                if (v3 != (uint64_t)class_146675950__vf2) {
                    if (v3 != (uint64_t)class_1466759e0__vf2) {
                        if (v3 == (uint64_t)class_146678da0__vf2) {
                            class_146678da0__vf2((struct class_146678da0 *)v1, ((struct s_140014c20_0 *)(local_68)));
                        } else {
                            ((fn_t)v3)(v1, local_68);
                        }
                    } else {
                        class_1466759e0__vf2((struct class_1466759e0 *)v1, ((struct s_140014c20_0 *)(local_68)));
                    }
                } else {
                    class_146675950__vf2(v1, ((struct s_140014c20_0 *)(local_68)));
                }
            }
            *(uint128_u *)(((char *)((void *)v1)) + 8) = 0;
            v4 = atomic_add32((uint64_t)&v1->f0x18_32, 0xffffffff);
            if (v4 == 1) {
                v5 = (uint64_t)v1->vt->vf0_deleting_dtor;
                if (v5 == (uint64_t)sub_140062e10) {
                    v1->f0x30_64 = 1;
                    ((struct class_146675860 *)((struct class_146675860 *)v1))->dtor();
                    sub_140018ce0(v1);
                } else {
                    ((fn_t)v5)(v1, 1);
                }
            }
            if (v2 == NULL) break;
            v1 = v2;
        }
    }
    this->f0x30_64 = 0;
    this->f0x16_16 = 0;
    return;
}

void class_146675860::dtor()
{
    this->vt = ((struct class_146675860_vtbl *)((void *)&g_146675860));
    sub_144ea36c0(this);
    ((struct class_14668b200 *)((struct class_14668b200 *)this))->dtor(); return;
}

void class_14668b200::dtor()
{
    this->vt = ((struct class_14668b200_vtbl *)((void *)&g_14668b200));
    sub_144ea36a0(((struct class_146675d60 *)(this))); return;
}

void sub_144ea36a0(struct s_144ea36a0_0 *a1)
{
    struct s_144ea3910_0 *v1;

    v1 = (struct s_144ea3910_0 *)a1->f0x8_64;
    if (v1 != NULL) {
        sub_144ea3910(v1, a1); return;
    }
    return;
}

void sub_144ea36c0(struct class_146675860 *a1)
{
    struct s_144ea36f0_0 *v1;

    sub_144ea36a0(((struct class_146675d60 *)(a1)));
    v1 = (struct s_144ea36f0_0 *)a1->f0x20_64;
    if (v1 != NULL) {
        sub_144ea36f0(v1);
        a1->f0x20_64 = 0;
    }
    return;
}

void sub_144ea36f0(struct s_144ea36f0_0 *a1)
{
    uint32_t v1;

    v1 = atomic_add32((uint64_t)&a1->f0x708_32, 0xffffffff);
    if (__builtin_expect(!!(v1 == 1), 0)) {
        VCALL(a1, 0)(a1, 1); return;
    }
    return;
}

void class_146676800::vf1()
{
    struct s_144ea36f0_0 *v1;

    ((struct class_14668b560 *)((struct class_14668b560 *)this))->vf1();
    v1 = (struct s_144ea36f0_0 *)this->f0x48_64;
    if (v1 != NULL) {
        sub_144ea36f0(v1);
        this->f0x48_64 = 0;
    }
    return;
}

void sub_144ea3740(struct s_144ea3740_0 *a1)
{
    uint32_t v1, v4;
    uint64_t v2, v5, v7, v9;
    struct class_14668b4c0 *v3, *v6;
    uint16_t v8;
    void *v10;

    v1 = a1->f0x18_32;
    v2 = (uint64_t)(uint32_t)v1 & 0x7fffffff;
    if (__builtin_expect(!!(v2 != 0), 0)) {
        v3 = (struct class_14668b4c0 *)(v2 + *(uint64_u *)(v1 > -1 ? (uint64_t)&g_149fe5f78 : (uint64_t)&g_149fe64f0));
        for (;;) {
            v4 = v3->f0x1c_32;
            v5 = (uint64_t)(uint32_t)v4 & 0x7fffffff;
            if (v5 != 0) {
                if (v4 < 0) {
                    v6 = (struct class_14668b4c0 *)(v5 + *(uint64_u *)&g_149fe64f0);
                } else {
                    v6 = (struct class_14668b4c0 *)(v5 + *(uint64_u *)&g_149fe5f78);
                }
            } else {
                v6 = NULL;
            }
            v7 = (uint64_t)v3->vt->vf1;
            if (v7 == (uint64_t)class_14668bd40__vf1) {
                class_14668bd40__vf1((struct class_14668bd40 *)v3);
            } else if (v7 == (uint64_t)class_1466768c0__vf1) {
                class_1466768c0__vf1((struct class_1466768c0 *)v3);
            } else {
                ((fn_t)v7)(v3);
            }
            v8 = v3->f0xa_16;
            v3->f0xa_16 = v8 - 1;
            if (v8 == 1) {
                v9 = (uint64_t)v3->vt->vf0;
                if (v9 == (uint64_t)class_146678560__vf0) {
                    ((struct class_14668bd40 *)((struct class_14668bd40 *)v3))->ctor();
                    ((struct class_14668b4c0 *)(v3))->sub_144ea30a0();
                } else if (v9 == (uint64_t)class_1466768c0__vf0) {
                    v3->f0x5c_32 = 0;
                    v10 = (void *)v3->f0x60_64;
                    if (__builtin_expect(!!((uint64_t)v3 + 104 != (uint64_t)v10 && v10 != NULL), 0)) {
                        sub_144d9c130(((uint64_t)(v10)));
                    }
                    v3->f0x58_32 = 4;
                    v3->f0x60_64 = 0;
                    ((struct class_146676800 *)((struct class_146676800 *)v3))->ctor();
                    ((struct class_14668b4c0 *)(v3))->sub_144ea3430();
                } else {
                    ((fn_t)v9)(v3, 1);
                }
            }
            if (v6 == NULL) break;
            v3 = v6;
        }
    }
    a1->f0x18_32 = 0;
    a1->f0x12_8 = 0;
    return;
}

void class_1466759e0__vf2(struct class_1466759e0 *self, struct s_144ea3890_1 *a2)
{
    if (__builtin_expect(!!(a2->f0x8_32 == 0x10002), 0)) {
        self->vt->vf5(self); return;
    }
    return;
}

void class_1466768c0__vf1(struct class_1466768c0 *self)
{
    sub_144ea38e0(((char *)((void *)self)) + 152);
    ((struct class_146676800 *)((struct class_146676800 *)self))->vf1(); return;
}

void sub_144ea38e0(void *a1)
{
    struct s_144ea36a0_0 *v1;

    v1 = ((struct class_146675d60 *)(*(ptr_u *)a1));
    while (v1 != NULL) {
        sub_144ea36a0(v1);
        v1 = ((struct class_146675d60 *)(*(ptr_u *)a1));
    }
    return;
}

void sub_144ea3910(struct s_144ea3910_0 *a1, struct s_144ea3910_1 *a2)
{
    struct s_144ea3910_32 *v1, *v2;
    void *v3;
    uint64_t v4, v6;
    uint32_t v5;
    uint8_t local_20[12];

    if (a2->f0x8_64 != (uint64_t)a1) {
        return;
    }
    v1 = (struct s_144ea3910_32 *)a1->f0x30_64;
    if (v1 == NULL) {
        return;
    }
    if ((void *)v1 != a2) {
        for (;;) {
            v2 = (struct s_144ea3910_32 *)v1->f0x10_64;
            if (v2 == NULL) {
                return;
            }
            if ((void *)v2 != a2) {
                v1 = v2;
            } else {
                break;
            }
        }
        v3 = ((char *)((void *)v1)) + 16;
        v1 = v2;
    } else {
        v3 = ((char *)((void *)a1)) + 48;
    }
    *(uint64_u *)v3 = v1->f0x10_64;
    v1->f0x10_64 = 0;
    if (__builtin_expect(!!((a1->f0x16_8 & 4) != 0), 0)) {
        *(uint64_u *)local_20 = 0;
        *(uint32_u *)&local_20[8] = 0x10002;
        v4 = *(uint64_u *)(a2->f0x0_64 + 16);
        if (__builtin_expect(!!(v4 == (uint64_t)sub_144ea3280), 0)) {
            sub_144ea3280(a2, ((struct s_140004ce0_1 *)(local_20)));
        } else {
            ((fn_t)v4)(a2, local_20);
        }
    }
    v1->f0x8_64 = 0;
    v5 = atomic_add32((uint64_t)&v1->f0x18_32, 0xffffffff);
    if (v5 == 1) {
        VCALL(v1, 0)(v1, 1);
    }
    v6 = *(uint64_u *)(a1->f0x0_64 + 88);
    if (__builtin_expect(!!(v6 != (uint64_t)sub_144ea32a0), 0)) {
        ((fn_t)v6)(a1);
    } else {
        sub_144ea32a0(a1);
    }
    return;
}

void class_146676580::vf1()
{
    struct s_144ea39f0_32 *v1;
    uint32_t v2;

    v1 = (struct s_144ea39f0_32 *)this->f0x40_64;
    if (v1 != NULL) {
        v2 = atomic_add32((uint64_t)&v1->f0x10_32, 0xffffffff);
        if (__builtin_expect(!!(v2 == 1), 0)) {
            VCALL(v1, 0)(v1, 1);
        }
        this->f0x40_64 = 0;
    }
    ((struct class_14668b560 *)((struct class_14668b560 *)this))->vf1(); return;
}

void class_146678080::vf1()
{
    sub_144ea4180(this, 0);
    ((struct class_14668b4c0 *)((struct class_14668b4c0 *)this))->vf1(); return;
}

__regs_t class_146675a80::vf2(struct s_140004ce0_1 *a2)
{
    struct class_146675a80 *self = this;
    uint128_t xmm0;
    int32_t v1;
    uint64_t v2;
    struct s_140063060_1 *v3;

    v1 = a2->f0x8_32;
    if (__builtin_expect(!!(v1 < 65549), 0)) {
        if (v1 != 65541) {
            if (v1 != 65538) {
                return __regs(  (uint32_t)v1,   xmm0);
            }
            self = (struct class_146675a80 *)self->f0x20_64;
        } else {
            v2 = sub_140005970(((uint64_t)(uint32_t)v1 & 0xffffffffffffff00) | self->f0x30_8);
            if ((uint8_t)v2 == 0) {
                return __regs(  v2,   xmm0);
            }
            v3 = ((struct class_146676680 *)(*(ptr_u *)(self->f0x20_64 + 8)));
            if (v3 != NULL) {
                sub_140062fc0(((struct class_146676680 *)(self->f0x8_64)), v3, ((void *)(*(uint64_u *)a2->f0x0_64)));
            }
        }
        return __tailcall(sub_144ea36a0(((struct class_146675d60 *)(self))));
    }
    if (__builtin_expect(!!(v1 == 2490389), 1)) {
        return __tailcall(((struct class_14647e370 *)((struct class_14647e370 *)self))->vf6());
    }
    if (v1 == 65549) {
        return __tailcall(((struct class_14668b200 *)(self->f0x20_64))->sub_1404b8700(((struct class_146676680 *)(*(uint64_u *)a2->f0x0_64))));
    }
    if (v1 == 65550) {
        v2 = a2->f0x0_64;
        *(uint64_u *)v2 = self->f0x28_64;
    } else {
        v2 = (uint32_t)v1;
    }
    return __regs(  v2,   xmm0);
}

void class_146678da0__vf2(struct class_146678da0 *self, struct s_144ea3b00_1 *a2)
{
    int32_t v1, v11, v14, v15, v22;
    uint8_t v2, v5, v6, v12, v13, v23;
    struct s_144ea3b00_32 *v3;
    struct s_144ea3b00_33 *v4;
    uint64_t v7, v8, v9, v10, v18, v19, v20, v21;
    struct s_144ea3b00_34 *v16, *v17, *v24, *v25;
    uint8_t local_30[8];

    v1 = a2->f0x8_32;
    if (__builtin_expect(!!(v1 == 0x10004), 0)) {
        v2 = self->f0x28_8;
        if (__builtin_expect(!!((v2 & 0xb) != 0), 0)) {
            if ((v2 & 1) != 0) {
                return;
            }
            v3 = (struct s_144ea3b00_32 *)self->f0x8_64;
            v4 = (struct s_144ea3b00_33 *)v3->f0x28_64;
            v5 = v4->f0x18_8;
            v6 = v5;
            if ((v2 & 2) != 0) {
                v4->f0x18_8 = v5 & 0xfd;
            }
            v7 = self->f0x48_32;
            v8 = self->f0x38_64;
            v9 = (v2 & 8) == 0 ? (uint32_t)((v2 >> 2) & 1) : 2;
            if (v8 == (uint64_t)sub_142110f40) goto L_b31;
            if (v8 == (uint64_t)sub_142110f80) goto L_b33;
            if (v8 != (uint64_t)sub_142110fc0) goto L_b30;
        } else {
            v3 = (struct s_144ea3b00_32 *)self->f0x8_64;
            v10 = self->f0x38_64;
            v7 = self->f0x48_32;
            v9 = (v2 >> 2) & 1;
            v4 = (struct s_144ea3b00_33 *)v3->f0x28_64;
            v6 = v4->f0x18_8;
            if (v10 == (uint64_t)sub_142110f40) goto L_b31;
            if (v10 == (uint64_t)sub_142110f80) goto L_b33;
            if (v10 != (uint64_t)sub_142110fc0) goto L_b5;
        }
        if ((uint8_t)sub_144ea3ed0(v4, v7, v9, local_30) == 0) goto L_b6;
        sub_144ea4080(((struct class_146677b00 *)(v3)), ((struct s_140034e90_1 *)(*(uint64_u *)local_30)));
        goto L_b6;
    L_b33:
        if ((uint8_t)sub_144ea3ee0(v4, v7, v9, local_30) == 0) goto L_b6;
        sub_144ea3ef0(v3, *(uint64_u *)local_30);
        goto L_b6;
    L_b31:
        if ((uint8_t)sub_144ea3ed0(v4, v7, v9, local_30) == 0) goto L_b6;
        sub_144ea4180(((struct class_146678080 *)(v3)), ((struct s_140034e90_1 *)(*(uint64_u *)local_30)));
        goto L_b6;
    }
    if (v1 != 0x10003) {
        v11 = v1 + 0xff000000;
        if (__builtin_expect(!!(v11 > 4), 1)) {
            return;
        }
        switch ((uint64_t)v11) {
        case 0: case 4:
            sub_144ea36a0(((struct class_146675d60 *)(self))); return;
        case 1:
            self->f0x28_8 = self->f0x28_8 | 4;
            return;
        case 2:
            return;
        case 3:
            self->f0x28_8 = self->f0x28_8 | 8;
            return;
        default:
            __unreachable();
        }
    }
    v12 = self->f0x28_8;
    if (__builtin_expect(!!((v12 & 0xb) != 1), 0)) {
        if ((v12 & 1) == 0) {
            return;
        }
        v3 = (struct s_144ea3b00_32 *)self->f0x8_64;
        v4 = (struct s_144ea3b00_33 *)v3->f0x28_64;
        v13 = v4->f0x18_8;
        v6 = v13;
        if (__builtin_expect(!!((v12 & 2) != 0), 0)) {
            v4->f0x18_8 = v13 & 0xfd;
        }
        v14 = self->f0x48_32;
        v15 = (v12 & 8) == 0 ? (uint32_t)((v12 >> 2) & 1) : 2;
        v8 = self->f0x38_64;
        if (__builtin_expect(!!(v8 == (uint64_t)sub_145f29290), 1)) {
            if ((uint8_t)sub_144ea3f10(v4, v14, v15, local_30) == 0) goto L_b6;
            v16 = ((struct s_144ea3b00_34 *)(*(ptr_u *)local_30));
            v17 = (struct s_144ea3b00_34 *)v3->f0x60_64;
            if (v17 != NULL) {
                sub_144ea36f0(((struct s_14074e080_0 *)(v17)));
                v3->f0x60_64 = 0;
            }
            if (v16 == NULL) goto L_b6;
            if (*(uint32_u *)(v16->f0x6e8_64 + 52) != 0) goto L_b6;
            v3->f0x60_64 = (uint64_t)v16;
            sub_144ff22e0(((struct class_14633ce90 *)(v16)));
            goto L_b6;
        }
        if (v8 == (uint64_t)sub_142111000) {
            v18 = v14;
            v19 = v15;
            goto L_b12;
        }
        if (__builtin_expect(!!(v8 != (uint64_t)sub_145f291d0), 0)) {
            v9 = v15;
            v7 = v14;
            goto L_b30;
        }
        v20 = v14;
        v21 = v15;
    } else {
        v3 = (struct s_144ea3b00_32 *)self->f0x8_64;
        v10 = self->f0x38_64;
        v22 = self->f0x48_32;
        v23 = (v12 >> 2) & 1;
        v4 = (struct s_144ea3b00_33 *)v3->f0x28_64;
        v6 = v4->f0x18_8;
        if (__builtin_expect(!!(v10 == (uint64_t)sub_145f29290), 0)) {
            if ((uint8_t)sub_144ea3f10(v4, v22, v23, local_30) == 0) goto L_b6;
            v24 = ((struct s_144ea3b00_34 *)(*(ptr_u *)local_30));
            v25 = (struct s_144ea3b00_34 *)v3->f0x60_64;
            if (v25 != NULL) {
                sub_144ea36f0(((struct s_14074e080_0 *)(v25)));
                v3->f0x60_64 = 0;
            }
            if (v24 == NULL) goto L_b6;
            if (*(uint32_u *)(v24->f0x6e8_64 + 52) != 0) goto L_b6;
            v3->f0x60_64 = (uint64_t)v24;
            sub_144ff22e0(((struct class_14633ce90 *)(v24)));
            goto L_b6;
        }
        if (v10 == (uint64_t)sub_142111000) {
            v18 = v22;
            v19 = v23;
            goto L_b12;
        }
        if (__builtin_expect(!!(v10 != (uint64_t)sub_145f291d0), 0)) {
            v9 = v23;
            v7 = v22;
            goto L_b5;
        }
        v20 = v22;
        v21 = v23;
    }
    if ((uint8_t)sub_144e62330(v4, v20, v21, local_30) != 0) {
        v3->f0xbd_8 = *(uint8_t *)local_30;
        goto L_b6;
    L_b12:
        if ((uint8_t)sub_144ea3f20(v4, v18, v19, local_30) == 0) goto L_b6;
        sub_1400630e0(((struct class_1466784a0 *)(v3)), *(uint64_u *)local_30);
        goto L_b6;
    L_b5:
        ((fn_t)v10)(v4, v3, (uint32_t)v7, self->f0x40_64, (uint32_t)v9);
        goto L_b6;
    L_b30:
        ((fn_t)v8)(v4, v3, (uint32_t)v7, self->f0x40_64, (uint32_t)v9);
    }
L_b6:
    self->f0x28_8 = self->f0x28_8 & 0xfd;
    v4->f0x18_8 = v6;
    return;
}

int8_t sub_144ea3ed0(struct s_144ea3f30_0 *a1, uint32_t a2, uint32_t a3, void *a4)
{
    return sub_144ea3f30(a1, a2, a3, a4);
}

int8_t sub_144ea3ee0(struct s_144ea40f0_0 *a1, uint32_t a2, uint32_t a3, void *a4)
{
    return sub_144ea40f0(a1, a2, a3, a4);
}

void sub_144ea3ef0(void *a1, uint64_t a2)
{
    sub_144ea3f00(((char *)(a1)) + 64, ((void *)(a2))); return;
}

void sub_144ea3f00(void *a1, void *a2)
{
    *(ptr_u *)a1 = a2;
    return;
}

int8_t sub_144ea3f10(struct s_144ea42c0_0 *a1, uint32_t a2, uint32_t a3, void *a4)
{
    return sub_144ea42c0(a1, a2, a3, a4);
}

int8_t sub_144ea3f20(struct s_144ea4420_0 *a1, uint32_t a2, uint32_t a3, void *a4)
{
    return sub_144ea4420(a1, a2, a3, a4);
}

int8_t sub_144ea3f30(struct s_144ea3f30_0 *a1, uint32_t a2, uint32_t a3, void *a4)
{
    uint8_t v1;
    void *v2;
    uint64_t local_48;

    v1 = a1->f0x18_8;
    if ((v1 & 4) == 0) {
        if ((v1 & 8) == 0) {
            return sub_144ea3fc0(a1, a2, a3, a4);
        }
        sub_144770b20(((struct s_144dc9dc0_0 *)(a1->f0x10_64)), ((struct s_144dc9d50_1 *)(&local_48)), a2, 20);
        v2 = (void *)local_48;
    } else {
        sub_144dc9d50(((struct s_140034d40_0 *)(a1->f0x10_64)), ((struct s_144dc9d50_1 *)(&local_48)), a2, 20);
        v2 = (void *)local_48;
    }
    if (__builtin_expect(!!(v2 != NULL), 1)) {
        sub_140198500(*(uint64_u *)v2, a4);
        return 1;
    }
    return sub_144ea3fc0(a1, a2, a3, a4);
}

int8_t sub_144ea3fc0(struct s_144ea3fc0_0 *a1, uint32_t a2, uint64_t a3, void *a4)
{
    struct s_144ea3fc0_32 *v1;
    uint32_t v2, v3;
    uint8_t v4, v5;
    struct s_144ea3fc0_33 *v6;
    uint64_t v7;
    uint128_t local_38;

    if ((a1->f0x18_8 & 2) == 0) {
        return 0;
    }
    v1 = (struct s_144ea3fc0_32 *)sub_144dc9f90(((struct s_140473000_2 *)(a1->f0x0_64)));
    v2 = a1->f0x20_32;
    v3 = a1->f0x1c_32;
    if (__builtin_expect(!!(v3 != 0), 0)) {
        v4 = v2 != 0;
    } else {
        v4 = 0;
    }
    if (v4 != 0) {
        v5 = (uint32_t)v1->f0x2a_16 >> 15;
    } else {
        v5 = 0;
    }
    if (__builtin_expect(!!((uint32_t)a3 != 0), 0)) {
        if ((uint32_t)a3 == 2) goto L_b8;
        if ((uint32_t)a3 == 1 && v5 == 0) {
            return 0;
        }
    } else if (v5 == 0) goto L_b8;
    local_38 = insert128((uint128_t)v3, v2, 32, 32);
    v6 = (struct s_144ea3fc0_33 *)sub_14000ed20(((struct s_14000ed50_0 *)(v1)), a2, 20, ((struct s_140005030_32 *)(&local_38)));
    if (v6 != NULL) {
        v7 = v6->f0x10_64;
        *(uint64_u *)a4 = v7;
        return 1;
    }
L_b8:
    v6 = (struct s_144ea3fc0_33 *)sub_144e28fc0(v1, a2, 20);
    if (v6 != NULL) {
        v7 = v6->f0x10_64;
        *(uint64_u *)a4 = v7;
        return 1;
    }
    return 0;
}

void sub_144ea4080(struct s_144ea4080_0 *a1, struct s_144ea4080_1 *a2)
{
    struct s_144ea4080_1 *v1;
    uint32_t v2, v3;

    v1 = (struct s_144ea4080_1 *)a1->f0x48_64;
    if (__builtin_expect(!!(v1 == a2), 1)) {
        return;
    }
    if (a2 != NULL) {
        v2 = atomic_add32((uint64_t)&a2->f0x30_32, 1);
        v1 = (struct s_144ea4080_1 *)a1->f0x48_64;
    }
    if (v1 != NULL) {
        v3 = atomic_add32((uint64_t)&v1->f0x30_32, 0xffffffff);
        if (v3 == 1) {
            sub_144e3f350(v1);
            ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 64);
        }
    }
    a1->f0x48_64 = (uint64_t)a2;
    VCALL(a1, 13)(a1, a2); return;
}

int8_t sub_144ea40f0(struct s_144ea40f0_0 *a1, uint32_t a2, uint32_t a3, void *a4)
{
    uint8_t v1;
    void *v2;
    uint64_t local_48;

    v1 = a1->f0x18_8;
    if ((v1 & 4) == 0) {
        if ((v1 & 8) == 0) {
            return sub_144ea4200(a1, a2, a3, a4);
        }
        sub_144770b20(((struct s_144dc9dc0_0 *)(a1->f0x10_64)), ((struct s_144dc9d50_1 *)(&local_48)), a2, 35);
        v2 = (void *)local_48;
    } else {
        sub_144dc9d50(((struct s_140034d40_0 *)(a1->f0x10_64)), ((struct s_144dc9d50_1 *)(&local_48)), a2, 35);
        v2 = (void *)local_48;
    }
    if (__builtin_expect(!!(v2 != NULL), 1)) {
        sub_140198500(*(uint64_u *)v2, a4);
        return 1;
    }
    return sub_144ea4200(a1, a2, a3, a4);
}

void sub_144ea4180(struct s_144ea4180_0 *a1, struct s_144ea4180_1 *a2)
{
    struct s_144ea4180_1 *v1;
    uint32_t v2, v3;
    uint64_t v4;

    v1 = (struct s_144ea4180_1 *)a1->f0x48_64;
    if (__builtin_expect(!!(v1 == a2), 1)) {
        return;
    }
    if (a2 != NULL) {
        v2 = atomic_add32((uint64_t)&a2->f0x30_32, 1);
        v1 = (struct s_144ea4180_1 *)a1->f0x48_64;
    }
    if (v1 != NULL) {
        v3 = atomic_add32((uint64_t)&v1->f0x30_32, 0xffffffff);
        if (v3 == 1) {
            sub_144e3f350(v1);
            ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 64);
        }
    }
    a1->f0x48_64 = (uint64_t)a2;
    v4 = *(uint64_u *)(a1->f0x0_64 + 104);
    if (v4 != (uint64_t)class_146678080__vf13) {
        ((fn_t)v4)(a1, class_146678080__vf13); return;
    }
    ((uint64_t (*)(FD_ANYARGS))class_146678080__vf13)((struct class_146678080 *)a1, 128); return;
}

int8_t sub_144ea4200(struct s_144ea4200_0 *a1, uint32_t a2, uint64_t a3, void *a4)
{
    struct s_144ea4200_32 *v1;
    uint32_t v2, v3;
    uint8_t v4, v5;
    struct s_144ea4200_33 *v6;
    uint64_t v7;
    uint128_t local_38;

    if ((a1->f0x18_8 & 2) == 0) {
        return 0;
    }
    v1 = (struct s_144ea4200_32 *)sub_144dc9f90(((struct s_140473000_2 *)(a1->f0x0_64)));
    v2 = a1->f0x20_32;
    v3 = a1->f0x1c_32;
    if (__builtin_expect(!!(v3 != 0), 0)) {
        v4 = v2 != 0;
    } else {
        v4 = 0;
    }
    if (v4 != 0) {
        v5 = (uint32_t)v1->f0x2a_16 >> 15;
    } else {
        v5 = 0;
    }
    if (__builtin_expect(!!((uint32_t)a3 != 0), 0)) {
        if ((uint32_t)a3 == 2) goto L_b8;
        if ((uint32_t)a3 == 1 && v5 == 0) {
            return 0;
        }
    } else if (v5 == 0) goto L_b8;
    local_38 = insert128((uint128_t)v3, v2, 32, 32);
    v6 = (struct s_144ea4200_33 *)sub_14000ed20(((struct s_14000ed50_0 *)(v1)), a2, 35, ((struct s_140005030_32 *)(&local_38)));
    if (v6 != NULL) {
        v7 = v6->f0x10_64;
        *(uint64_u *)a4 = v7;
        return 1;
    }
L_b8:
    v6 = (struct s_144ea4200_33 *)sub_144e28fc0(v1, a2, 35);
    if (v6 != NULL) {
        v7 = v6->f0x10_64;
        *(uint64_u *)a4 = v7;
        return 1;
    }
    return 0;
}

int8_t sub_144ea42c0(struct s_144ea42c0_0 *a1, uint64_t a2, uint64_t a3, void *a4)
{
    uint8_t v1;
    uint64_t v2;
    uint32_t v3, v4;
    void *v5;
    uint8_t local_48[32];

    v1 = a1->f0x18_8;
    if ((v1 & 4) != 0) {
        sub_144dc9d50(((struct s_140034d40_0 *)(a1->f0x10_64)), ((struct s_144dc9d50_1 *)(local_48)), (uint32_t)a2, 24);
        v2 = (uint64_t)local_48;
        v3 = a3;
        v4 = a2;
    } else {
        if ((v1 & 8) == 0) {
            return sub_144ea4360(a1, a2, a3, a4);
        }
        sub_144770b20(((struct s_144dc9dc0_0 *)(a1->f0x10_64)), ((struct s_144dc9d50_1 *)(local_48)), (uint32_t)a2, 24);
        v2 = (uint64_t)local_48;
        v3 = a3;
        v4 = a2;
    }
    v5 = *(ptr_u *)v2;
    if (__builtin_expect(!!(v5 == NULL), 0)) {
        a2 = v4;
        a3 = v3;
        return sub_144ea4360(a1, a2, a3, a4);
    }
    sub_140198500(*(uint64_u *)v5, a4);
    return 1;
}

int8_t sub_144ea4360(struct s_144ea4360_0 *a1, uint32_t a2, uint32_t a3, void *a4)
{
    struct s_144ea4360_32 *v1;
    uint32_t v2, v3;
    uint8_t v4;
    struct s_144ea4360_33 *v5;
    uint64_t v6;
    uint128_t local_38;

    if (__builtin_expect(!!((a1->f0x18_8 & 2) == 0), 0)) {
        return 0;
    }
    v1 = (struct s_144ea4360_32 *)sub_144dc9f90(((struct s_140473000_2 *)(a1->f0x0_64)));
    v2 = a1->f0x1c_32;
    v3 = a1->f0x20_32;
    v4 = ((int16_t)v1->f0x2a_16 < 0) & ((v3 != 0) & (v2 != 0));
    if (__builtin_expect(!!(a3 != 0), 0)) {
        if (a3 == 2) goto L_b4;
        if (a3 == 1 && v4 == 0) {
            return 0;
        }
    } else if (v4 == 0) goto L_b4;
    local_38 = insert128((uint128_t)v2, v3, 32, 32);
    v5 = (struct s_144ea4360_33 *)sub_14000ed20(((struct s_14000ed50_0 *)(v1)), a2, 24, ((struct s_140005030_32 *)(&local_38)));
    if (v5 != NULL) {
        v6 = v5->f0x10_64;
        *(uint64_u *)a4 = v6;
        return 1;
    }
L_b4:
    v5 = (struct s_144ea4360_33 *)sub_144e28fc0(v1, a2, 24);
    if (v5 != NULL) {
        v6 = v5->f0x10_64;
        *(uint64_u *)a4 = v6;
        return 1;
    }
    return 0;
}

int8_t sub_144ea4420(struct s_144ea4420_0 *a1, uint64_t a2, uint64_t a3, void *a4)
{
    uint8_t v1;
    uint64_t v2;
    uint32_t v3, v4;
    void *v5;
    uint8_t local_48[32];

    v1 = a1->f0x18_8;
    if ((v1 & 4) != 0) {
        sub_144dc9d50(((struct s_140034d40_0 *)(a1->f0x10_64)), ((struct s_144dc9d50_1 *)(local_48)), (uint32_t)a2, 31);
        v2 = (uint64_t)local_48;
        v3 = a3;
        v4 = a2;
    } else {
        if ((v1 & 8) == 0) {
            return sub_144ea44c0(a1, a2, a3, a4);
        }
        sub_144770b20(((struct s_144dc9dc0_0 *)(a1->f0x10_64)), ((struct s_144dc9d50_1 *)(local_48)), (uint32_t)a2, 31);
        v2 = (uint64_t)local_48;
        v3 = a3;
        v4 = a2;
    }
    v5 = *(ptr_u *)v2;
    if (__builtin_expect(!!(v5 == NULL), 0)) {
        a2 = v4;
        a3 = v3;
        return sub_144ea44c0(a1, a2, a3, a4);
    }
    sub_140198500(*(uint64_u *)v5, a4);
    return 1;
}

int8_t sub_144ea44c0(struct s_144ea44c0_0 *a1, uint32_t a2, uint64_t a3, void *a4)
{
    struct s_144ea44c0_32 *v1;
    int32_t v2, v3;
    uint8_t v4, v5;
    struct s_144ea44c0_33 *v6;
    uint64_t v7;
    uint128_t local_38;

    if (__builtin_expect(!!((a1->f0x18_8 & 2) == 0), 0)) {
        return 0;
    }
    v1 = (struct s_144ea44c0_32 *)sub_144dc9f90(((struct s_140473000_2 *)(a1->f0x0_64)));
    v2 = a1->f0x20_32;
    v3 = a1->f0x1c_32;
    if (__builtin_expect(!!(v3 != 0), 0)) {
        v4 = v2 != 0;
    } else {
        v4 = 0;
    }
    if (v4 != 0) {
        v5 = (uint32_t)v1->f0x2a_16 >> 15;
    } else {
        v5 = 0;
    }
    if (__builtin_expect(!!((uint32_t)a3 != 0), 0)) {
        if ((uint32_t)a3 != 1) {
            if ((uint32_t)a3 == 2) goto L_b8;
        } else if (v5 == 0) {
            return 0;
        }
    } else if (v5 == 0) goto L_b8;
    local_38 = insert128((uint128_t)v3, v2, 32, 32);
    v6 = (struct s_144ea44c0_33 *)sub_14000ed20(((struct s_14000ed50_0 *)(v1)), a2, 31, ((struct s_140005030_32 *)(&local_38)));
    if (__builtin_expect(!!(v6 != NULL), 1)) {
        v7 = v6->f0x10_64;
        *(uint64_u *)a4 = v7;
        return 1;
    }
L_b8:
    v6 = (struct s_144ea44c0_33 *)sub_144e28fc0(v1, a2, 31);
    if (v6 != NULL) {
        v7 = v6->f0x10_64;
        *(uint64_u *)a4 = v7;
        return 1;
    }
    return 0;
}

uint64_t class_146678080__vf13(struct class_146678080 *self)
{
    struct s_144ea4580_32 *v1;
    struct s_144ecc3e0_3 *v2;
    struct s_144ea4580_33 *v3;
    struct s_144e2ac90_0 *v4;
    struct s_144ecc3e0_2 *v5;
    uint64_t v6;
    uint128_t local_28;

    v1 = (struct s_144ea4580_32 *)self->f0x48_64;
    if (v1 != NULL) {
        v2 = (struct s_144ecc3e0_3 *)v1->f0x8_64;
        if (v2 != NULL) {
            v3 = (struct s_144ea4580_33 *)self->f0x38_64;
            v4 = ((struct s_14001a000_35 *)(*(ptr_u *)(v3->f0x98_64 + 168)));
            v5 = (struct s_144ecc3e0_2 *)class_146354540__vf1((struct class_146354540 *)v3);
            local_28 = 0;
            sub_144ecc3e0(v4, ((char *)((void *)self)) + 64, v5, v2, __unset(stack_28), __unset(stack_30));
            v6 = *(uint64_u *)(self->f0x48_64 + 40);
            self->f0x50_64 = v6;
            return v6;
        }
    }
    sub_144e2aa90(((char *)((void *)self)) + 64);
    v6 = 0;
    self->f0x50_64 = v6;
    return v6;
}

uint64_t class_146677b00::vf13()
{
    struct s_144ea45f0_32 *v1;
    struct s_144ecc3e0_2 *v2, *v9;
    struct s_144ea45f0_33 *v3;
    struct s_144ea45f0_34 *v4;
    struct s_144ea45f0_35 *v5;
    struct s_144e2ac90_0 *v6;
    uint64_t v7, v12;
    uint8_t v8;
    bool v10;
    void *v11;
    uint8_t local_38[16];

    v1 = (struct s_144ea45f0_32 *)this->f0x48_64;
    if (v1 == NULL) {
        return sub_1400630f0(this);
    }
    v2 = (struct s_144ecc3e0_2 *)v1->f0x8_64;
    if (v2 == NULL) {
        return sub_1400630f0(this);
    }
    v3 = (struct s_144ea45f0_33 *)this->f0x38_64;
    v4 = (struct s_144ea45f0_34 *)v3->f0x98_64;
    v5 = (struct s_144ea45f0_35 *)v4->f0x80_64;
    v6 = (struct s_144e2ac90_0 *)v4->f0xa8_64;
    if (__builtin_expect(!!(v5 == NULL), 0)) {
        v7 = 0;
    } else {
        v7 = v5->f0x40_64;
    }
    *(uint64_u *)local_38 = v7;
    *(ptr_u *)&local_38[8] = v6;
    v8 = this->f0x61_8;
    v9 = (struct s_144ecc3e0_2 *)class_146354540__vf1((struct class_146354540 *)v3);
    v10 = v8 != 0;
    sub_144ecc3e0(v6, ((char *)((void *)this)) + 64, ((struct s_14005c400_32 *)(v10 ? (uint64_t)v2 : (uint64_t)v9)), ((struct s_14005c400_32 *)(v10 ? (uint64_t)v9 : (uint64_t)v2)), this->f0x50_64, ((uint64_t)(local_38)));
    v11 = (void *)this->f0x40_64;
    if (__builtin_expect(!!(v11 == NULL), 0)) {
        v12 = 0;
    } else {
        v12 = *(uint64_u *)v11;
    }
    this->f0x58_64 = v12;
    return v12;
}

void class_146675950__vf2(struct class_146675950 *self, struct s_144ea46b0_1 *a2)
{
    struct s_144ea46b0_32 *v1;
    struct s_144ea46b0_34 *v2;
    struct s_144ea4a00_0 *v3;
    void *v4;
    struct s_144ea46b0_36 *v5;
    uint32_t v6;
    struct s_144ea46b0_37 *v7, *v8;
    uint32_t local_24;
    uint8_t local_20[12];

    if (__builtin_expect(!!(a2->f0x8_32 != 0x10002), 1)) {
        return;
    }
    v1 = (struct s_144ea46b0_32 *)self->f0x8_64;
    if (v1 != NULL && (*(uint8_t *)(v1->f0x38_64 + 213) & 4) != 0) {
        return;
    }
    v2 = (struct s_144ea46b0_34 *)v1->f0x28_64;
    v3 = (struct s_144ea4a00_0 *)v2->f0x10_64;
    if (((v3 != NULL) & (v2->f0x18_8 != 1)) == 1) {
        sub_144ea49f0(v3, self->f0x30_32, 1);
    } else {
        v4 = *(ptr_u *)(self->f0x20_64 + 1760);
        sub_144e4e190(((struct s_14003bdc0_0 *)(((char *)(v4)) + (~*(uint32_u *)v4 & 1) * 48 + 8)), self->f0x30_32, 1);
    }
    v5 = (struct s_144ea46b0_36 *)self->f0x28_64;
    if (v5 == NULL) {
        return;
    }
    v6 = self->f0x30_32;
    *(ptr_u *)local_20 = &local_24;
    *(uint32_u *)&local_20[8] = 0x10014;
    local_24 = v6;
    v7 = (struct s_144ea46b0_37 *)v5->f0x30_64;
    if (v7 != NULL) {
        for (;;) {
            v8 = (struct s_144ea46b0_37 *)v7->f0x10_64;
            VCALL(v7, 2)(v7, local_20);
            if (v8 == NULL) break;
            v7 = v8;
        }
    }
    return;
}
