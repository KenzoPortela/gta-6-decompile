#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_144faf710.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/audio/audio_140008d70.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_140013790.h"
#include "americas/src/sub_story/game/system/system_1400189b0.h"
#include "americas/src/sub_story/game/renderer/renderer_140032520.h"
#include "americas/src/sub_story/game/renderer/renderer_140035d60.h"
#include "americas/src/sub_story/game/audio/audio_140058f30.h"
#include "americas/src/sub_story/game/system/system_14006dc20.h"
#include "americas/src/sub_story/game/audio/audio_140093420.h"
#include "americas/src/sub_story/game/audio/audio_140094900.h"
#include "americas/src/sub_story/game/renderer/bumpTexture.h"
#include "americas/src/sub_story/game/network/network_1400f9f00.h"
#include "americas/src/sub_story/game/network/network_1400fa100.h"
#include "americas/src/sub_story/game/system/system_1401083f0.h"
#include "americas/src/sub_story/game/renderer/renderer_140180fe0.h"
#include "americas/src/sub_story/game/system/system_140324f20.h"
#include "americas/src/sub_story/game/system/system_140325270.h"
#include "americas/src/sub_story/game/system/system_14047c8a0.h"
#include "americas/src/sub_story/game/system/system_1406b9a20.h"
#include "americas/src/sub_story/game/system/system_1406b9aa0.h"
#include "americas/src/sub_story/game/system/system_1406b9ad0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140a9cf50.h"
#include "americas/src/sub_story/game/renderer/renderer_140b68f10.h"
#include "americas/src/sub_story/game/renderer/alphaOit.h"
#include "americas/src/sub_story/game/animation/animation_1414a4a50.h"
#include "americas/src/sub_story/game/animation/animation_141be3bb0.h"
#include "americas/src/sub_story/game/system/system_141f77ec0.h"
#include "americas/src/sub_story/game/system/system_142471420.h"
#include "americas/src/sub_story/game/renderer/renderer_1430c6130.h"
#include "americas/src/sub_story/game/audio/audio_1443a49a0.h"
#include "americas/src/sub_story/game/system/system_1443c54d0.h"
#include "americas/src/sub_story/game/system/system_1443c6ed0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/frontend/frontend_144d9db40.h"
#include "americas/src/sub_story/game/system/system_144ec4dc0.h"
#include "americas/src/sub_story/game/system/system_144ecc7f0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144fc99c0.h"
#include "americas/src/sub_story/game/renderer/renderer_144fd2940.h"
#include "americas/src/sub_story/game/physics/physics_1456a6940.h"
#include "americas/src/sub_story/game/system/system_145eb1d80.h"

void class_1466236a0::dtor()
{
    uint64_t v1, v7, v8, v12;
    struct class_1465a20c0 *v2;
    uint32_t v3, v5, v10;
    struct class_1465a20b8 *v4;
    void *v6, *v13;
    struct s_144faf710_32 *v9;
    struct class_1465f6d88 *v11;

    this->vt = ((struct class_1466236a0_vtbl *)((void *)&g_1466236a0));
    v1 = this->f0xa8_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    v2 = (struct class_1465a20c0 *)this->f0x90_64;
    if (v2 != NULL) {
        v3 = atomic_add32((uint64_t)&v2->f0x10_32, 0xffffffff);
        if (__builtin_expect(!!(v3 == 1), 0)) {
            v2->vt->vf0_deleting_dtor(v2, 1);
        }
        this->f0x90_64 = 0;
    }
    v4 = (struct class_1465a20b8 *)this->f0x18_64;
    if (__builtin_expect(!!(v4 != NULL), 0)) {
        v5 = atomic_add32((uint64_t)&v4->f0x10_32, 0xffffffff);
        if (v5 == 1) {
            v4->vt->vf0_deleting_dtor(v4, 1);
        }
        this->f0x18_64 = 0;
    }
    v6 = (void *)this->f0xa0_64;
    if (__builtin_expect(!!(this->f0x9c_16 != 0), 0)) {
        v7 = 0;
        do {
            v8 = v7 << 3;
            v9 = ((struct s_1400189b0_35 *)(*(ptr_u *)(((char *)(v6)) + v8)));
            v10 = atomic_add32((uint64_t)&v9->f0x10_32, 0xffffffff);
            if (v10 == 1) {
                VCALL(v9, 0)(v9, 1);
            }
            v6 = (void *)this->f0xa0_64;
            *(uint64_u *)(((char *)(v6)) + v8) = 0;
            v7 = v7 + 1;
        } while (v7 < this->f0x9c_16);
        sub_144d9c130(((uint64_t)(v6)));
    } else if (v6 != NULL) {
        sub_144d9c130(((uint64_t)(v6)));
    }
    this->f0xa0_64 = 0;
    v11 = (struct class_1465f6d88 *)this->f0x10_64;
    if (v11 != NULL) {
        v12 = (uint64_t)v11->vt->vf0_deleting_dtor;
        if (__builtin_expect(!!(v12 != (uint64_t)class_1465f6d88__deleting_dtor), 0)) {
            ((fn_t)v12)(v11, 1);
        } else {
            class_1465f6d88__deleting_dtor(v11, 1);
        }
    }
    v13 = ((char *)((void *)this)) + 32;
    sub_144faf9a0(((struct s_144ec4dc0_0 *)(v13)));
    sub_144faf850(((struct s_144ec4dc0_0 *)(v13)));
    ((struct class_146209118 *)((struct class_146209118 *)this))->dtor_4(); return;
}

void sub_144faf850(struct s_144faf9a0_0 *a1)
{
    sub_144faf9a0(a1); return;
}

uint64_t class_146209118::dtor_4()
{
    this->vt = ((struct class_146209118_vtbl *)((void *)&g_146209118));
    return sub_144faf870(this);
}

uint64_t sub_144faf870(struct s_144faf870_0 *a1)
{
    struct s_140108550_0 *v1;
    uint64_t local_80;

    v1 = (struct s_140108550_0 *)a1->f0x8_64;
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        local_80 = 0;
        sub_140108550(v1, ((struct s_140108550_1 *)(&local_80)));
        sub_144faf900(&local_80);
        v1 = ((struct s_140108550_0 *)(*(ptr_u *)*(uint64_t __seg_gs *)0x58));
        *(ptr_u *)(((char *)((void *)v1)) + 2176) = a1;
    }
    return (uint64_t)v1;
}

struct class_1465f6d88 *class_1465f6d88__deleting_dtor(struct class_1465f6d88 *self, uint32_t a2)
{
    ((struct class_1465f6d88 *)(self))->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(self, 56);
    }
    return self;
}

void sub_144faf900(void *a1)
{
    void *v1, *v3, *v5, *v6, *v7;
    uint64_t v2, v4;

    if (__builtin_expect(!!(*(uint8_t *)&g_147bc7fc8 != 0), 1)) {
        return;
    }
    v1 = (void *)sub_144fc99c0(0, 1);
    if (*(uint8_t *)a1 == 0) {
        v2 = 0;
    } else {
        v3 = ((char *)(a1)) + 24;
        v4 = 0;
        do {
            sub_140093420(v1, *(uint64_u *)v3);
            v2 = *(uint8_t *)a1;
            v4 = v4 + 1;
            v3 = ((char *)(v3)) + 24;
        } while (v4 < v2);
    }
    v5 = (void *)sub_144fc99c0(0, 3);
    v6 = ((char *)(a1)) + 1;
    if (*(uint8_t *)v6 != 0) {
        v7 = ((char *)(a1)) + v2 * 24 + 24;
        do {
            sub_140093420(v5, *(uint64_u *)v7);
            v2 = v2 + 1;
            v7 = ((char *)(v7)) + 24;
        } while (v2 < *(uint8_t *)v6 + (uint64_t)*(uint8_t *)a1);
    }
    return;
}

void sub_144faf9a0(struct s_144faf9a0_0 *a1)
{
    struct s_144fafa50_0 *v1;
    struct s_144fafa50_0 *v2;
    struct s_144fafa50_0 *v3;
    struct s_144fafa50_0 *v4;

    v1 = (struct s_144fafa50_0 *)a1->f0x30_64;
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        sub_144fafa50(v1);
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 16);
    }
    a1->f0x30_64 = 0;
    v2 = (struct s_144fafa50_0 *)a1->f0x38_64;
    if (__builtin_expect(!!(v2 != NULL), 0)) {
        sub_144fafa50(v2);
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v2, 16);
    }
    a1->f0x38_64 = 0;
    v3 = (struct s_144fafa50_0 *)a1->f0x40_64;
    if (__builtin_expect(!!(v3 != NULL), 0)) {
        sub_144fafa50(v3);
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v3, 16);
    }
    a1->f0x40_64 = 0;
    v4 = (struct s_144fafa50_0 *)a1->f0x48_64;
    if (__builtin_expect(!!(v4 != NULL), 0)) {
        sub_144fafa50(v4);
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v4, 16);
    }
    a1->f0x48_64 = 0;
    return;
}

void sub_144fafa50(struct s_144fafa50_0 *a1)
{
    uint64_t v1;

    sub_144fafa80(a1);
    if (__builtin_expect(!!(a1->f0xa_16 != 0), 0)) {
        v1 = a1->f0x0_64;
        if (v1 != 0) {
            sub_144d9c130(v1); return;
        }
    }
    return;
}

void sub_144fafa80(struct s_144fafa80_0 *a1)
{
    uint16_t v1, v3;
    uint64_t v2, v5, v6;
    struct s_144fafa80_32 *v4;

    v1 = a1->f0x8_16;
    if (v1 != 0) {
        v2 = 0;
        v3 = v1;
        do {
            v4 = ((struct class_1465f6d80 *)(*(ptr_u *)(a1->f0x0_64 + (v2 << 3))));
            if (v4 == NULL) goto continue_b6;
            v5 = *(uint64_u *)v4->f0x0_64;
            if (__builtin_expect(!!(v5 != (uint64_t)class_1465f6d80__deleting_dtor), 0)) {
                ((fn_t)v5)(v4, 1);
            } else {
                class_1465f6d80__deleting_dtor((struct class_1465f6d80 *)v4, 1);
            }
            v3 = a1->f0x8_16;
        continue_b6:
            v2 = v2 + 1;
        } while (v2 < v3);
    }
    v6 = a1->f0x0_64;
    if (v6 != 0) {
        sub_144d9c130(v6);
    }
    a1->f0x0_64 = 0;
    a1->f0x8_32 = 0;
    return;
}

struct class_1465f6d80 *class_1465f6d80__deleting_dtor(struct class_1465f6d80 *self, uint32_t a2)
{
    ((struct class_1465f6d80 *)(self))->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(self, 56);
    }
    return self;
}

void class_1465f6d80::dtor()
{
    uint64_t v1, v2, v4, v5, v6;
    struct s_144fafb30_32 *v3;

    this->vt = ((struct class_1465f6d80_vtbl *)((void *)&g_1465f6d80));
    v1 = this->f0x20_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    if (this->f0x10_16 != 0) {
        v2 = 0;
        do {
            v3 = ((struct class_1465f6fa0 *)(*(ptr_u *)(this->f0x8_64 + (v2 << 3))));
            if (v3 == NULL) goto continue_b7;
            v4 = *(uint64_u *)v3->f0x0_64;
            if (__builtin_expect(!!(v4 != (uint64_t)class_1465f6fa0__deleting_dtor), 0)) {
                ((fn_t)v4)(v3, 1);
            } else {
                class_1465f6fa0__deleting_dtor((struct class_1465f6fa0 *)v3, 1);
            }
        continue_b7:
            v2 = v2 + 1;
        } while (v2 < this->f0x10_16);
    }
    v5 = this->f0x18_64;
    if (v5 != 0) {
        sub_144d9c130(v5);
    }
    v6 = this->f0x28_64;
    if (__builtin_expect(!!(v6 != 0), 0)) {
        sub_144d9c130(v6); return;
    }
    return;
}

struct class_1465f6fa0 *class_1465f6fa0__deleting_dtor(struct class_1465f6fa0 *self, uint32_t a2)
{
    ((struct class_1465f6fa0 *)(self))->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(self, 72);
    }
    return self;
}

void class_1465f6fa0::dtor()
{
    struct class_1465f6fb0 *v1;
    uint64_t v2, v6;
    struct class_1465f43e8 *v3;
    void *v4;
    struct s_144fafbf0_32 *v5;
    struct s_1443c54d0_0 *v7;

    this->vt = ((struct class_1465f6fa0_vtbl *)((void *)&g_1465f6fa0));
    v1 = (struct class_1465f6fb0 *)this->f0x8_64;
    if (v1 != NULL) {
        v2 = (uint64_t)v1->vt->vf0_deleting_dtor;
        if (__builtin_expect(!!(v2 != (uint64_t)class_1465f6fb0__deleting_dtor), 0)) {
            ((fn_t)v2)(v1, 1);
        } else {
            class_1465f6fb0__deleting_dtor(v1, 1);
        }
    }
    v3 = (struct class_1465f43e8 *)this->f0x10_64;
    if (__builtin_expect(!!(v3 != NULL), 0)) {
        v3->vt->vf0_deleting_dtor(v3, 1);
    }
    v4 = (void *)this->f0x40_64;
    if ((uint8_t)sub_144d9db40(v4) != 0) {
        if (v4 != NULL) {
            v5 = ((struct class_1461e0350 *)(*(ptr_u *)v4));
            if (v5 != NULL) {
                v6 = *(uint64_u *)v5->f0x0_64;
                if (__builtin_expect(!!(v6 != (uint64_t)class_1461e0360__deleting_dtor), 0)) {
                    ((fn_t)v6)(v5, 1);
                } else {
                    ((struct class_1461e0350 *)((struct class_1461e0350 *)v5))->dtor();
                    ((void (*)(FD_ANYARGS))sub_144d9c130)(v5, 64);
                }
            }
            ((void (*)(FD_ANYARGS))sub_144d9c130)(v4, 32);
        }
        this->f0x40_64 = 0;
    }
    v7 = (struct s_1443c54d0_0 *)this->f0x38_64;
    if (__builtin_expect(!!(v7 != NULL), 0)) {
        sub_1443c54d0(v7);
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v7, 64);
        this->f0x38_64 = 0;
    }
    return;
}

struct class_1465f6fb0 *class_1465f6fb0__deleting_dtor(struct class_1465f6fb0 *self, uint32_t a2)
{
    ((struct class_1465f6fb0 *)(self))->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(self, 72);
    }
    return self;
}

void class_1465f6fb0::dtor()
{
    uint64_t v1;

    this->vt = ((struct class_1465f6fb0_vtbl *)((void *)&g_1465f6fb0));
    v1 = this->f0x40_64;
    if (v1 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 64);
    }
    ((struct class_1461e0350 *)((struct class_1461e0350 *)this))->dtor(); return;
}

void class_1461e0350::dtor(uint64_t x1)
{
    this->vt = ((struct class_1461e0350_vtbl *)((void *)&g_1461e0350));
    if ((this->f0x18_64 | this->f0x20_64) != 0) {
        sub_144fafda0(this);
    }
    ((struct class_1461e0340 *)((struct class_1461e0340 *)this))->dtor(); return;
}

void sub_144fafda0(struct s_144fafdb0_0 *a1)
{
    sub_144fafdb0(a1); return;
}

void sub_144fafdb0(struct s_144fafdb0_0 *a1)
{
    uint64_t v1, v3;
    uint8_t v2;
    uint8_t local_28[32];

    *(uint64_u *)local_28 = a1->f0x20_64;
    if (__builtin_expect(!!((a1->f0xe_8 & 4) != 0), 0)) {
        v1 = a1->f0x38_64;
    } else {
        v1 = 0;
    }
    *(uint64_u *)&local_28[8] = v1;
    v2 = a1->f0x10_16;
    *(uint8_t *)&local_28[16] = v2 & 3;
    if ((v2 & 4) == 0) {
        v3 = 0;
    } else {
        v3 = a1->f0x18_64;
    }
    *(uint64_u *)&local_28[24] = v3;
    sub_144fafe10(((struct s_144fafe10_0 *)(local_28)));
    a1->f0x20_64 = 0;
    return;
}

void sub_144fafe10(struct s_144fafe10_0 *a1)
{
    uint64_t v1;
    void *v2;

    sub_140108660(((void *)(a1->f0x0_64)));
    v1 = a1->f0x18_64;
    if (__builtin_expect(!!(v1 != 0), 0)) {
        sub_1401086b0(a1->f0x10_8, v1);
    }
    v2 = (void *)a1->f0x8_64;
    if (__builtin_expect(!!(v2 != NULL), 0)) {
        sub_144fb0570(v2); return;
    }
    return;
}

void class_1461e0340::dtor(uint64_t x1)
{
    struct class_1461ecda0 *v1, *v2;
    uint64_t v3, v4, v5, v7;
    struct s_144fafe50_32 *v6;

    this->vt = ((struct class_1461e0340_vtbl *)((void *)&g_1461e0340));
    if (__builtin_expect(!!((uint16_t)((uint32_t)this->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8), 0)) {
        sub_1401088a0(((struct class_1461ecdb0 *)(this)));
    }
    v1 = (struct class_1461ecda0 *)this->f0x28_64;
    if (v1 != NULL) {
        sub_144fafef0(v1);
        v2 = (struct class_1461ecda0 *)this->f0x28_64;
        v3 = (uint64_t)v2->vt->vf0_deleting_dtor;
        if (__builtin_expect(!!((v2->f0x11_8 & 2) == 0), 0)) {
            if (v3 != (uint64_t)class_1461ecda0__deleting_dtor) {
                v4 = 0;
                ((fn_t)v3)(v2, v4);
            } else {
                v2->vt = ((struct class_1461ecda0_vtbl *)((void *)&g_1461ecda0));
            }
        } else if (v3 != (uint64_t)class_1461ecda0__deleting_dtor) {
            v5 = 1;
            ((fn_t)v3)(v2, v5);
        } else {
            ((void (*)(FD_ANYARGS))sub_144d9c130)(v2, 32);
        }
    }
    v6 = (struct s_144fafe50_32 *)this->f0x30_64;
    while (v6 != NULL) {
        v7 = v6->f0x0_64;
        sub_140108680(((struct s_14006aff0_33 *)(v6)));
        v6 = (struct s_144fafe50_32 *)(v7 & 0xfffffffffffffff8);
    }
    return;
}

void sub_144fafef0(struct s_144fafef0_0 *a1)
{
    void *v1;
    struct s_144fafef0_32 *v2;

    v1 = (void *)a1->f0x18_64;
    if (v1 != NULL) {
        v2 = (struct s_144fafef0_32 *)a1->f0x8_64;
        if (v2 == NULL || (v2->f0xe_8 & 4) == 0) {
            sub_140108670(v1);
        }
    }
    a1->f0x18_64 = 0;
    return;
}

void class_1465f6d88::dtor()
{
    uint16_t v1, v3, v11;
    uint64_t v2, v7, v8, v12;
    struct s_144fb0030_0 *v4;
    struct class_146623780 *v5;
    uint32_t v6, v10;
    struct s_144fb0380_0 *v9;

    this->vt = ((struct class_1465f6d88_vtbl *)((void *)&g_1465f6d88));
    v1 = this->f0x18_16;
    if (v1 != 0) {
        v2 = 0;
        v3 = v1;
        do {
            v4 = ((struct s_140325270_32 *)(*(ptr_u *)(this->f0x10_64 + (v2 << 3))));
            if (v4 != NULL) {
                sub_144fb0030(v4);
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v4, 64);
                v3 = this->f0x18_16;
            }
            v2 = v2 + 1;
        } while (v2 < v3);
    }
    if ((this->f0x30_8 & 4) == 0) {
        v5 = (struct class_146623780 *)this->f0x8_64;
        if (v5 != NULL) {
            v6 = atomic_add32((uint64_t)&v5->f0x18_32, 0xffffffff);
            if (v6 == 1) {
                v5->vt->vf0_deleting_dtor(v5, 1);
            }
        }
    }
    v7 = this->f0x30_64;
    if (__builtin_expect(!!(((v7 < 8) | ((this->f0x30_8 & 4) >> 2)) == 0), 0)) {
        v8 = v7 & 0xfffffffffffffff8;
        v9 = ((struct class_1461ecdb0 *)(*(ptr_u *)v8));
        v10 = 1;
        while (v9 != NULL) {
            sub_144fb0380(v9);
            v8 = this->f0x30_64 & 0xfffffffffffffff8;
            v9 = ((struct class_1461ecdb0 *)(*(ptr_u *)(v8 + ((uint64_t)v10 << 3))));
            v10 = v10 + 1;
        }
        if (v8 != 0) {
            sub_144d9c130(v8);
        }
    }
    v11 = this->f0x2a_16;
    if (v11 != 0) {
        sub_1414a5010(((void *)(this->f0x20_64)), v11);
    }
    if (__builtin_expect(!!(this->f0x1a_16 != 0), 0)) {
        v12 = this->f0x10_64;
        if (__builtin_expect(!!(v12 != 0), 0)) {
            sub_144d9c130(v12); return;
        }
    }
    return;
}

void sub_144fb0030(struct s_144fb0030_0 *a1)
{
    struct s_144fb0030_32 *v1;
    struct s_144fb0030_33 *v2, *v8;
    uint64_t v3, v4, v9, v10, v11, v12, v15, v16, v18;
    int64_t v5;
    void *v6, *v7;
    uint8_t v13;
    struct s_144fb0030_34 *v14, *v17;
    uint128_t local_48;
    uint128_t local_38;

    v1 = (struct s_144fb0030_32 *)a1->f0x0_64;
    if (__builtin_expect(!!(v1 != NULL && a1->f0x3a_16 != 0), 1)) {
        v2 = (struct s_144fb0030_33 *)v1->f0x0_64;
        if (v2->f0x1_8 != 0) {
            v3 = 0;
            do {
                v4 = v3 << 3;
                v5 = *(uint64_u *)(a1->f0x10_64 + v4);
                if (v5 > -1) goto continue_b7;
                v6 = (void *)((uint64_t)v5 & 0x7fffffffffffffff);
                if (v6 != NULL) {
                    sub_140108700(((struct s_140037790_32 *)(v6)), 32);
                    *(uint64_u *)(a1->f0x10_64 + v4) = 0;
                    v1 = (struct s_144fb0030_32 *)a1->f0x0_64;
                    v2 = (struct s_144fb0030_33 *)v1->f0x0_64;
                }
            continue_b7:
                v3 = v3 + 1;
            } while (v3 < v2->f0x1_8);
        }
    }
    v7 = (void *)a1->f0x30_64;
    if (v7 != NULL) {
        v8 = (struct s_144fb0030_33 *)v1->f0x0_64;
        if (v8->f0x0_8 == 0) {
            v9 = 0;
        } else {
            v10 = 0;
            v11 = 0;
            do {
                v12 = *(uint16_u *)(v8->f0x18_64 + (v11 << 1));
                local_48 = *(uint128_u *)(a1->f0x30_64 + v10);
                sub_144fb0200(((struct s_1401851d0_32 *)(&local_48)), v12);
                v9 = v8->f0x0_8;
                v11 = v11 + 1;
                v10 = v10 + 16;
            } while (v11 < v9);
            v1 = (struct s_144fb0030_32 *)a1->f0x0_64;
            v7 = (void *)a1->f0x30_64;
        }
        v13 = v1->f0xcfd_8;
        if (v13 != 0) {
            local_38 = *(uint128_u *)(((char *)(v7)) + ((uint32_t)v9 << 4));
            sub_144fb0200(((struct s_1401851d0_32 *)(&local_38)), (uint32_t)v13 << 2);
            v7 = (void *)a1->f0x30_64;
        }
        if (v7 != NULL) {
            sub_144d9c130(((uint64_t)(v7)));
        }
        a1->f0x30_64 = 0;
    }
    if (a1->f0x3a_16 != 0) {
        sub_1401086f0(((void *)(a1->f0x8_64)));
        a1->f0x3a_16 = 0;
    }
    v14 = (struct s_144fb0030_34 *)a1->f0x28_64;
    if (__builtin_expect(!!(v14 == NULL), 1)) {
        return;
    }
    if (v14->f0x4_32 != 0) {
        v15 = 0;
        do {
            sub_1406b9a20(((struct class_1461ecda0 *)(*(uint64_u *)(v14->f0x8_64 + (v15 << 3)))));
            v14 = (struct s_144fb0030_34 *)a1->f0x28_64;
            v15 = v15 + 1;
        } while (v15 < v14->f0x4_32);
    }
    v14->f0x4_32 = 0;
    v16 = v14->f0x8_64;
    if (__builtin_expect(!!(v16 == 0), 0)) {
        v14->f0x0_64 = 0;
        v17 = v14;
    } else {
        sub_144d9c130(v16);
        v17 = (struct s_144fb0030_34 *)a1->f0x28_64;
        v14->f0x8_64 = 0;
        v14->f0x0_32 = 0;
        if (v17 == NULL) {
            a1->f0x28_64 = 0;
            return;
        }
        v18 = v17->f0x8_64;
        v17->f0x4_32 = 0;
        if (v18 != 0) {
            sub_144d9c130(v18);
        }
    }
    ((void (*)(FD_ANYARGS))sub_144d9c130)(v17, 16);
    a1->f0x28_64 = 0;
    return;
}

void sub_144fb0200(struct s_144fb0200_0 *a1, uint64_t a2)
{
    uint32_t v1, v2, v7, v8, v10;
    uint128_t v3;
    uint64_t v4, v5, v6, v11, v12, v13;
    void *v9, *v14;

    v1 = *(uint32_u *)&g_14a9437ac - 3;
    if (__builtin_expect(!!(a1->f0x8_64 <= v1), 1)) {
        sub_144fb0330(a1->f0x0_64, a2, 16); return;
    }
    sub_140004b40(((struct s_140004b40_0 *)(&g_14760e180)));
    v2 = a1->f0x8_32 - v1;
    v3 = *(uint128_u *)a1;
    v4 = ((*(uint8_t *)&g_14760e1d8 + (v2 < 2 ? v2 : 2)) % *(uint32_u *)&g_14760e1d0) << 4;
    v5 = v4 + (uint64_t)g_14760e1a0;
    v6 = v4 + (uint64_t)g_14760e1a4;
    v7 = *(uint32_u *)v6;
    if (__builtin_expect(!!(v7 == *(uint32_u *)v5), 0)) {
        v8 = (v7 > 1 ? v7 >> 1 : 1) + v7;
        v9 = (void *)sub_144d9c140(8, (uint64_t)v8 << 5);
        v10 = *(uint32_u *)v6;
        if (v10 != 0) {
            memcpy(v9, ((void *)(*(uint64_u *)(g_14760e1a8 + v4))), (uint64_t)v10 << 5);
        }
        v11 = v4 + (uint64_t)g_14760e1a8;
        v12 = *(uint64_u *)v11;
        if (v12 != 0) {
            sub_144d9c130(v12);
        }
        *(ptr_u *)v11 = v9;
        *(uint32_u *)v5 = v8;
        v13 = *(uint32_u *)v6;
    } else {
        v13 = v7;
        v9 = *(ptr_u *)(g_14760e1a8 + v4);
    }
    *(uint32_u *)v6 = v13 + 1;
    v14 = ((char *)(v9)) + ((uint64_t)(uint32_t)v13 << 5);
    *(uint128_u *)v14 = v3;
    *(uint64_u *)(((char *)(v14)) + 16) = a2;
    *(uint64_u *)(((char *)(v14)) + 24) = 16;
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_14760e180))); return;
}

void sub_144fb0330(uint32_t a1, uint64_t a2, uint64_t a3)
{
    int32_t v1, v3, v5;
    uint64_t v2, v6;
    uint32_t v4, v7;

    v1 = (uint32_t)(((-a3 & (a2 + a3 - 1)) + 15) >> 4);
    if (v1 >= 1) {
        v2 = (int32_t)(a1 - *(uint32_u *)&g_14760e158);
        v3 = v1 + (uint32_t)(v2 >> 4);
        v4 = v2 >> 4;
        do {
            v5 = v4 + 1;
            v6 = *(uint64_u *)&g_14760e170 + ((uint64_t)(v4 >> 5) << 2);
            v7 = atomic_or32(v6, (uint32_t)1 << ((uint8_t)v4 & 0x1f));
            v4 = v5;
        } while ((int32_t)v4 < v3);
    }
    return;
}

int32_t sub_144fb0380(struct s_144fb0380_0 *a1)
{
    uint16_t v1;
    struct s_144fb0380_32 *v2;
    uint64_t v3;

    v1 = atomic_add16((uint64_t)&a1->f0x46_16, 0xffff);
    if (v1 != 1) {
        return (uint32_t)v1 - 1;
    }
    if (__builtin_expect(!!((a1->f0x10_8 & 4) == 0), 0)) {
        v2 = (struct s_144fb0380_32 *)a1->f0x30_64;
        for (; v2 != NULL; v2 = ((struct s_14047c8a0_33 *)(v3 & 0xfffffffffffffff8))) {
            v3 = v2->f0x0_64;
            if (((uint32_t)v3 & 7) != 2) continue;
            if (v2->f0x11_8 == 255) break;
            sub_1456a6940(a1);
            return 0;
        }
    }
    sub_144fb0460(a1);
    sub_144fb03f0(((struct class_1461e0340 *)(a1)));
    return 0;
}

void sub_144fb03f0(struct s_144fb03f0_0 *a1)
{
    uint64_t v1;

    if (a1 == NULL) {
        return;
    }
    v1 = *(uint64_u *)a1->f0x0_64;
    if (v1 == (uint64_t)class_1461ecdb0__deleting_dtor) {
        ((struct class_1461e0340 *)((struct class_1461e0340 *)a1))->dtor((uint64_t)(112));
        ((void (*)(FD_ANYARGS))sub_144d9c130)(a1, 80); return;
    }
    if (v1 != (uint64_t)class_1461e0370__deleting_dtor) {
        ((fn_t)v1)(a1, 1); return;
    }
    class_1461e0370__deleting_dtor((struct class_1461e0370 *)a1, 1); return;
}

void sub_144fb0460(struct s_144fb0460_0 *a1)
{
    uint16_t v1;
    uint64_t v2, v5;
    uint8_t v3;
    struct s_144fb0460_32 *v4;
    void *v6;
    uint8_t local_20[22];

    if ((a1->f0x44_8 & 0x40) != 0 && a1->f0x18_64 != 0) {
        __trap("bp");
    }
    *(uint64_u *)local_20 = a1->f0x20_64;
    v1 = a1->f0x10_16;
    if (__builtin_expect(!!(((uint8_t)v1 & 4) != 0), 0)) {
        v2 = sub_144ecc8f0(a1);
        v3 = a1->f0x10_16;
    } else {
        v2 = 0;
        v3 = v1;
    }
    *(uint64_u *)&local_20[8] = v2;
    *(uint32_u *)&local_20[16] = a1->f0x14_32;
    *(uint8_t *)&local_20[20] = v3 & 3;
    *(uint8_t *)&local_20[21] = (v3 >> 6) & 1;
    if (__builtin_expect(!!((a1->f0xe_8 & 0x40) != 0), 0)) {
        if (__builtin_expect(!!((v3 & 4) == 0), 0)) {
            v4 = (struct s_144fb0460_32 *)a1->f0x30_64;
            if (v4 != NULL) {
                for (;;) {
                    v5 = v4->f0x0_64;
                    if (((uint32_t)v5 & 7) == 2) break;
                    v4 = (struct s_144fb0460_32 *)(v5 & 0xfffffffffffffff8);
                    if (v4 == NULL) goto L_b8;
                }
                if (v4->f0x11_8 != 255) goto L_b5;
            }
        }
    L_b8:
        if ((a1->f0x45_8 & 4) != 0) {
            v6 = (void *)sub_144fd2940(a1->f0x18_64, ((void *)(a1->f0x20_64)));
            VirtualFree(v6, 0, 0x8000);
        }
    }
L_b5:
    sub_144fb0540(((struct s_141be3da0_1 *)(local_20)));
    a1->f0x20_64 = 0;
    return;
}

void sub_144fb0540(struct s_144fb0540_0 *a1)
{
    uint64_t v1;

    sub_140108660(((void *)(a1->f0x0_64)));
    v1 = a1->f0x8_64;
    if (__builtin_expect(!!(v1 != 0), 0)) {
        sub_1401086b0(a1->f0x14_8, v1); return;
    }
    return;
}

void sub_144fb0570(void *a1)
{
    sub_144fb0580(a1); return;
}

void sub_144fb0580(void *a1)
{
    uint64_t v1, v2, v3, v5;
    bool v4;

    v1 = (uint32_t)(((uint64_t)a1 - *(uint64_u *)&g_1475e74e8) / *(uint64_u *)(*(uint64_u *)&g_1475e74e0 + 48));
    v2 = *(uint64_u *)&g_1475e74f0;
    for (;;) {
        *(uint32_u *)a1 = v2;
        v3 = atomic_cas64((uint64_t)&g_1475e74f0, v2, ((v2 & 0xffffffff00000000) | v1) + 0x100000000);
        v4 = v2 == v3;
        v5 = v4 ? v2 : v3;
        if (v2 != v5) {
            v2 = v5;
        } else {
            break;
        }
    }
    return;
}
