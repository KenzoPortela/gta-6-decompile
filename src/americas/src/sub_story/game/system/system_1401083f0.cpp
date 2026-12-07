#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_1401083f0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/network/network_140004c60.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_140013790.h"
#include "americas/src/sub_story/game/audio/audio_140014c60.h"
#include "americas/src/sub_story/game/system/system_1400189b0.h"
#include "americas/src/sub_story/game/renderer/renderer_140032520.h"
#include "americas/src/sub_story/game/renderer/renderer_140035fd0.h"
#include "americas/src/sub_story/game/audio/audio_14006afe0.h"
#include "americas/src/sub_story/game/scene/scene_140070be0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400bc0e0.h"
#include "americas/src/sub_story/game/physics/physics_1400c3e00.h"
#include "americas/src/sub_story/game/system/system_1400e9be0.h"
#include "americas/src/sub_story/game/system/system_140107ca0.h"
#include "americas/src/sub_story/game/vfx/vfx_140194af0.h"
#include "americas/src/sub_story/game/stats/stats_14026ba40.h"
#include "americas/src/sub_story/game/vfx/vfx_1402a6d50.h"
#include "americas/src/sub_story/game/renderer/renderer_1403c9020.h"
#include "americas/src/sub_story/game/audio/audio_140769300.h"
#include "americas/src/sub_story/game/physics/physics_140bfae70.h"
#include "americas/src/sub_story/game/renderer/renderer_14111faa0.h"
#include "americas/src/sub_story/game/system/system_142471420.h"
#include "americas/src/sub_story/game/vfx/vfx_144089bd0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/system/system_144faf710.h"
#include "americas/src/sub_story/game/system/system_144fb05e0.h"
#include "americas/src/sub_story/game/control/control_144fb0750.h"
#include "americas/src/sub_story/game/control/control_144fb0760.h"
#include "americas/src/sub_story/game/renderer/renderer_144fb07b0.h"
#include "americas/src/sub_story/game/task/ai_14516b5d0.h"
#include "americas/src/sub_story/game/system/system_14555de90.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/system/system_145eb1d80.h"

struct class_1461fd2a8 *class_1461fd2a8::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        sub_1400bc0e0(((uint64_t)(this)));
    }
    return this;
}

struct class_146206980 *class_146206980::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        sub_1400bc0e0(((uint64_t)(this)));
    }
    return this;
}

struct class_1461fd410 *class_1461fd410::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        sub_1400bc0e0(((uint64_t)(this)));
    }
    return this;
}

struct class_14619bb68 *class_14619bb68::deleting_dtor(uint32_t a2)
{
    struct s_140108480_32 *v1;
    uint32_t v2;
    uint16_t v3, v5;
    uint64_t v4, v7, v8;
    void *v6;

    this->vt = ((struct class_14619bb68_vtbl *)((void *)&g_14619bb68));
    v1 = (struct s_140108480_32 *)this->f0x10_64;
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        v2 = atomic_add32((uint64_t)&v1->f0x18_32, 0xffffffff);
        if (v2 == 1) {
            VCALL(v1, 0)(v1, 1);
        }
        this->f0x10_64 = 0;
    }
    v3 = this->f0x38_16;
    if (v3 != 0) {
        v4 = 0;
        v5 = v3;
        do {
            v6 = *(ptr_u *)(this->f0x30_64 + (v4 << 3));
            if (v6 != NULL) {
                VCALL(v6, 0)(v6, 1);
                v5 = this->f0x38_16;
            }
            v4 = v4 + 1;
        } while (v4 < v5);
    }
    if (this->f0x3a_16 != 0) {
        v7 = this->f0x30_64;
        if (v7 != 0) {
            sub_144d9c130(v7);
        }
    }
    if (this->f0x2a_16 != 0) {
        v8 = this->f0x20_64;
        if (v8 != 0) {
            sub_144d9c130(v8);
        }
    }
    this->vt = ((struct class_14619bb68_vtbl *)((void *)&g_146209118));
    sub_144faf870(((struct class_146209118 *)(this)));
    if (a2 != 0) {
        sub_1400bc0e0(((uint64_t)(this)));
    }
    return this;
}

void sub_140108550(struct s_140108550_0 *a1, struct s_140108550_1 *a2)
{
    uint8_t v1, v2;
    uint64_t v3, v5, v7, v8, v9, v11, v13;
    void *v4, *v10;
    bool v6, v12;

    v1 = a1->f0x8_8;
    a2->f0x0_8 = v1;
    v2 = a1->f0x9_8;
    a2->f0x1_8 = v2;
    a2->f0x4_32 = a1->f0xc_32;
    if (v1 != 0) {
        v3 = 0;
        v4 = ((char *)((void *)a2)) + 32;
        do {
            v5 = *(uint64_u *)(((char *)((void *)a1)) + (v3 << 3) + 16);
            v6 = (int64_t)v5 < 0;
            v7 = (v6 ? (uint64_t)0x7fffffffffff0000 : 0xfffffffffff0) & v5;
            v3 = v3 + 1;
            *(uint64_u *)(((char *)(v4)) - 16) = v7;
            *(uint64_u *)(((char *)(v4)) - 8) = v7;
            *(uint64_u *)v4 = v6 ? (uint64_t)((uint32_t)v5 << 16) : (uint64_t)((uint32_t)(v5 >> 44) & 0xfff0);
            v4 = ((char *)(v4)) + 24;
        } while (v1 != v3);
    }
    if (v2 != 0) {
        v8 = v2 + (uint64_t)v1;
        v9 = v1;
        v10 = ((char *)((void *)a2)) + (uint64_t)v1 * 24 + 32;
        do {
            v11 = *(uint64_u *)(((char *)((void *)a1)) + (v9 << 3) + 16);
            v12 = (int64_t)v11 < 0;
            v13 = (v12 ? (uint64_t)0x7fffffffffff0000 : 0xfffffffffff0) & v11;
            v9 = v9 + 1;
            *(uint64_u *)(((char *)(v10)) - 16) = v13;
            *(uint64_u *)(((char *)(v10)) - 8) = v13;
            *(uint64_u *)v10 = v12 ? (uint64_t)((uint32_t)v11 << 16) : (uint64_t)((uint32_t)(v11 >> 44) & 0xfff0);
            v10 = ((char *)(v10)) + 24;
        } while (v9 < v8);
    }
    a2->f0x8_64 = a2->f0x18_64;
    return;
}

struct class_1465a20b8 *class_1465a20b8::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        sub_1400bc0e0(((uint64_t)(this)));
    }
    return this;
}

void sub_140108660(void *a1)
{
    if (a1 == NULL) {
        return;
    }
    VCALL(a1, 2)(a1); return;
}

void sub_140108670(void *a1)
{
    sub_144fb0580(a1); return;
}

void sub_140108680(struct s_140108680_0 *a1)
{
    switch ((uint64_t)(a1->f0x0_32 & 7)) {
    case 0: case 1: case 3: case 4:
        return;
    case 2:
        ((void (*)(FD_ANYARGS))sub_145eb1f30)(a1, 76); return;
    case 5:
        ((void (*)(FD_ANYARGS))sub_14555de90)(a1, 76); return;
    case 6:
        ((void (*)(FD_ANYARGS))sub_144d9c130)(a1, 16); return;
    case 7:
        __trap("bp");
    default:
        __unreachable();
    }
}

void sub_140108697(void)
{
    return;
}

void sub_1401086b0(uint8_t a1, uint64_t a2)
{
    if ((uint8_t)sub_142472e80(a2) != 0) {
        return;
    }
    if (__builtin_expect(!!(a1 > 1), 0)) {
        sub_140bfae70(a2); return;
    }
    sub_142472ef0(a2); return;
}

void sub_1401086f0(void *a1)
{
    if (a1 != NULL) {
        sub_144d9c130(((uint64_t)(a1))); return;
    }
    return;
}

void sub_140108700(struct s_140108700_0 *a1, uint32_t a2)
{
    void *v1, *v2, *v3;
    uint16_t v4;
    struct s_144fb0380_0 *v5;

    v1 = ((char *)((void *)g_149c3d840)) + ((uint64_t)((uint32_t)(uint64_t)a1 & 0x1f8) << 2);
    sub_140004b40(((struct s_140004b40_0 *)(v1)));
    v2 = (void *)(*(uint64_u *)&g_149c3e108 + ((uint32_t)a1->f0x6_16 << 4));
    v3 = ((char *)(v2)) + 8;
    v4 = atomic_add16((uint64_t)v3, (uint16_t)-a2);
    if (v4 != a2) {
        sub_144d9dab0(((struct s_140004b40_0 *)(v1))); return;
    }
    if (*(uint16_u *)(((char *)(v2)) + 10) == 0) {
        v5 = (struct s_144fb0380_0 *)sub_14516b5d0(a1, v2);
        sub_144d9dab0(((struct s_140004b40_0 *)(v1)));
        if (v5 == NULL) {
            return;
        }
        sub_144fb0380(v5); return;
    }
    sub_144d9dab0(((struct s_140004b40_0 *)(v1))); return;
}

struct class_1461e0370 *class_1461e0370__deleting_dtor(struct class_1461e0370 *self, uint32_t a2)
{
    ((struct class_1461e0340 *)((struct class_1461e0340 *)self))->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(self, 80);
    }
    return self;
}

struct class_146623780 *class_146623780::deleting_dtor(uint32_t a2)
{
    struct s_1401087c0_32 *v1;
    uint32_t v2;
    uint16_t v3, v5;
    uint64_t v4, v7, v8;
    struct s_144fb0380_0 *v6;

    this->vt = ((struct class_146623780_vtbl *)((void *)&g_146623780));
    v1 = (struct s_1401087c0_32 *)this->f0x10_64;
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        v2 = atomic_add32((uint64_t)&v1->f0x18_32, 0xffffffff);
        if (v2 == 1) {
            VCALL(v1, 0)(v1, 1);
        }
        this->f0x10_64 = 0;
    }
    v3 = this->f0x38_16;
    if (v3 != 0) {
        v4 = 0;
        v5 = v3;
        for (;;) {
            v6 = ((struct class_1461ecdb0 *)(*(ptr_u *)(this->f0x30_64 + (v4 << 3))));
            if (v6 != NULL) {
                sub_144fb0380(v6);
                v5 = this->f0x38_16;
            }
            v4 = v4 + 1;
            if (v4 >= v5) break;
        }
    }
    if (this->f0x3a_16 != 0) {
        v7 = this->f0x30_64;
        if (v7 != 0) {
            sub_144d9c130(v7);
        }
    }
    if (this->f0x2a_16 != 0) {
        v8 = this->f0x20_64;
        if (v8 != 0) {
            sub_144d9c130(v8);
        }
    }
    this->vt = ((struct class_146623780_vtbl *)((void *)&g_146209118));
    sub_144faf870(((struct class_146209118 *)(this)));
    if (a2 != 0) {
        sub_1400bc0e0(((uint64_t)(this)));
    }
    return this;
}

void sub_140108890(void *a1)
{
    sub_144d9c150(((uint64_t)(a1))); return;
}

void sub_1401088a0(struct s_1401088a0_0 *a1)
{
    uint64_t v1, v2, v3, v4, v5, v6, v8;
    bool v7;

    v1 = a1->f0x12_16;
    if (*(uint16_u *)(*(uint64_u *)&g_1475d59a8 + (v1 << 1) - 2) != 0xffff) {
        __trap("bp");
    }
    v2 = *(uint64_u *)&g_14a943ac0 + (v1 << 3) - 8;
    v3 = *(uint64_u *)v2;
    *(uint64_u *)v2 = 0;
    if (v3 != 0) {
        sub_144d9c130(v3);
    }
    v4 = *(uint64_u *)&g_1475d59b0;
    for (;;) {
        *(uint16_u *)(*(uint64_u *)&g_1475d59a8 + ((uint64_t)a1->f0x12_16 << 1) - 2) = v4;
        v5 = (((uint64_t)a1->f0x12_16 - 1) | (v4 & 0xffffffffffff0000)) + 0xffffffff00000000;
        v6 = atomic_cas64((uint64_t)&g_1475d59b0, v4, v5);
        v7 = v4 == v6;
        v8 = v7 ? v4 : v6;
        if (v4 != v8) {
            v4 = v8;
        } else {
            break;
        }
    }
    a1->f0x12_16 = 0;
    return;
}

struct class_1465a20c0 *class_1465a20c0::deleting_dtor(uint32_t a2)
{
    uint64_t v1, v2, v3, v4;

    this->vt = ((struct class_1465a20c0_vtbl *)((void *)&g_1465a20c0));
    sub_1403c9020(((struct s_140008d40_0 *)(((char *)((void *)this)) + 88)));
    this->f0x4c_32 = 0;
    v1 = this->f0x50_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    this->f0x48_32 = 0;
    this->f0x50_64 = 0;
    this->f0x3c_32 = 0;
    v2 = this->f0x40_64;
    if (__builtin_expect(!!(v2 != 0), 0)) {
        sub_144d9c130(v2);
    }
    this->f0x38_32 = 0;
    this->f0x40_64 = 0;
    this->f0x2c_32 = 0;
    v3 = this->f0x30_64;
    if (v3 != 0) {
        sub_144d9c130(v3);
    }
    this->f0x28_32 = 0;
    this->f0x30_64 = 0;
    v4 = this->f0x20_64;
    this->f0x1c_32 = 0;
    if (__builtin_expect(!!(v4 != 0), 0)) {
        sub_144d9c130(v4);
    }
    this->f0x18_32 = 0;
    this->f0x20_64 = 0;
    this->vt = ((struct class_1465a20c0_vtbl *)((void *)&g_146209118));
    sub_144faf870(((struct class_146209118 *)(this)));
    if (a2 != 0) {
        sub_1400bc0e0(((uint64_t)(this)));
    }
    return this;
}

struct class_1465a28b0 *class_1465a28b0::deleting_dtor(uint32_t a2)
{
    uint64_t v1, v5;
    int32_t v2;
    struct s_140108a20_32 *v3, *v4;
    uint32_t v6;
    void *v7;

    this->dtor();
    if (a2 == 0) {
        return this;
    }
    v1 = *(uint64_u *)&g_149e4ff18;
    if (__builtin_expect(!!(((v1 <= (uint64_t)this) & (v1 != 0) & (v1 + 0x1000000 > (uint64_t)this)) != 0), 0)) {
        v2 = *(uint32_u *)&g_149e4ff10;
        if (v2 == 0) {
            return this;
        }
        v3 = ((struct s_140108a20_32 *)(*(ptr_u *)&g_149e4ff08));
        v4 = v3;
        v5 = ((uint64_t)(uint32_t)v2 << 3) + ((uint64_t)(uint32_t)v2 << 4);
        do {
            if (v4->f0x0_64 == (uint64_t)this) {
                v4->f0x10_8 = 0;
                break;
            }
            v4 = ((struct s_140108a20_32 *)(((char *)((void *)v4)) + 24));
            v5 = v5 - 24;
        } while (v5 != 0);
        if (v2 >= 1) {
            v6 = v2 - 1;
            v7 = ((char *)((void *)v3)) + (uint64_t)v6 * 24;
            if (*(uint64_u *)v7 == (uint64_t)this) {
                *(uint64_u *)&g_149e4ff20 = *(uint64_u *)&g_149e4ff20 - *(uint64_u *)(((char *)(v7)) + 8);
                *(uint32_u *)&g_149e4ff10 = v6;
            }
        }
    } else {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}

struct class_1462093e0 *class_1462093e0::deleting_dtor(uint32_t a2)
{
    struct s_140108ad0_32 *v1;
    uint32_t v2, v5;
    uint64_t v3, v6, v7;
    struct s_140108ad0_33 *v4;

    this->vt = ((struct class_1462093e0_vtbl *)((void *)&g_1462093e0));
    v1 = (struct s_140108ad0_32 *)this->f0x10_64;
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        v2 = atomic_add32((uint64_t)&v1->f0x18_32, 0xffffffff);
        if (v2 == 1) {
            VCALL(v1, 0)(v1, 1);
        }
        this->f0x10_64 = 0;
    }
    if (this->f0x38_16 != 0) {
        v3 = 0;
        do {
            v4 = ((struct s_1400189b0_35 *)(*(ptr_u *)(this->f0x30_64 + (v3 << 3))));
            if (v4 == NULL) goto continue_b6;
            v5 = atomic_add32((uint64_t)&v4->f0x10_32, 0xffffffff);
            if (v5 == 1) {
                VCALL(v4, 0)(v4, 1);
            }
        continue_b6:
            v3 = v3 + 1;
        } while (v3 < this->f0x38_16);
    }
    if (this->f0x3a_16 != 0) {
        v6 = this->f0x30_64;
        if (v6 != 0) {
            sub_144d9c130(v6);
        }
    }
    if (this->f0x2a_16 != 0) {
        v7 = this->f0x20_64;
        if (v7 != 0) {
            sub_144d9c130(v7);
        }
    }
    this->vt = ((struct class_1462093e0_vtbl *)((void *)&g_146209118));
    sub_144faf870(((struct class_146209118 *)(this)));
    if (a2 != 0) {
        sub_1400bc0e0(((uint64_t)(this)));
    }
    return this;
}

struct class_1466d0ca8 *class_1466d0ca8::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        sub_1400bc0e0(((uint64_t)(this)));
    }
    return this;
}

struct class_1466d0f60 *class_1466d0f60::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        sub_1400bc0e0(((uint64_t)(this)));
    }
    return this;
}

struct class_1466236e8 *class_1466236e8::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        sub_1400bc0e0(((uint64_t)(this)));
    }
    return this;
}

struct class_1466d0b08 *class_1466d0b08::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        sub_1400bc0e0(((uint64_t)(this)));
    }
    return this;
}

void class_1466d0ca8::dtor()
{
    uint64_t v1;
    void *v2, *v3, *v4;

    this->vt = ((struct class_1466d0ca8_vtbl *)((void *)&g_1466d0ca8));
    if (this->f0x2d2_16 != 0) {
        v1 = this->f0x2c8_64;
        if (v1 != 0) {
            sub_144d9c130(v1);
        }
    }
    ((struct class_1466d0fd0 *)((struct class_1466d0fd0 *)((uint64_t)this + 648)))->dtor();
    ((struct class_1466d0fd0 *)((struct class_1466d0fd0 *)((uint64_t)this + 584)))->dtor();
    ((struct class_1466d0fd0 *)((struct class_1466d0fd0 *)((uint64_t)this + 520)))->dtor();
    ((struct class_1466d0fd0 *)((struct class_1466d0fd0 *)((uint64_t)this + 456)))->dtor();
    ((struct class_1466d0fd0 *)((struct class_1466d0fd0 *)((uint64_t)this + 392)))->dtor();
    ((struct class_1466d0fd0 *)((struct class_1466d0fd0 *)((uint64_t)this + 328)))->dtor();
    ((struct class_1466d0fd0 *)((struct class_1466d0fd0 *)((uint64_t)this + 264)))->dtor();
    ((struct class_1466d0fd0 *)((struct class_1466d0fd0 *)((uint64_t)this + 200)))->dtor();
    ((struct class_1466d0fd0 *)((struct class_1466d0fd0 *)((uint64_t)this + 136)))->dtor();
    ((struct class_1466d0fd0 *)((struct class_1466d0fd0 *)((uint64_t)this + 72)))->dtor();
    v2 = (void *)this->f0x40_64;
    if (__builtin_expect(!!(v2 != NULL), 0)) {
        VCALL(v2, 0)(v2, 1);
    }
    v3 = (void *)this->f0x38_64;
    if (v3 != NULL) {
        VCALL(v3, 0)(v3, 1);
    }
    v4 = (void *)this->f0x30_64;
    if (v4 != NULL) {
        VCALL(v4, 0)(v4, 1);
    }
    sub_144fb0750(((void *)(this->f0x20_64)));
    this->vt = ((struct class_1466d0ca8_vtbl *)((void *)&g_146209118));
    sub_144faf870(((struct class_146209118 *)(this))); return;
}

struct class_1466d1340 *class_1466d1340::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 176);
    }
    return this;
}

void class_1466d1340::dtor()
{
    uint64_t v1;

    this->vt = ((struct class_1466d1340_vtbl *)((void *)&g_1466d1340));
    if (this->f0x1a2_16 != 0) {
        v1 = this->f0x198_64;
        if (v1 != 0) {
            sub_144d9c130(v1);
        }
    }
    ((struct class_1466d0fd0 *)((struct class_1466d0fd0 *)((uint64_t)this + 328)))->dtor();
    ((struct class_1466d0fd0 *)((struct class_1466d0fd0 *)((uint64_t)this + 264)))->dtor();
    ((struct class_1466d0fd0 *)((struct class_1466d0fd0 *)((uint64_t)this + 200)))->dtor();
    ((struct class_1466d0fd0 *)((struct class_1466d0fd0 *)((uint64_t)this + 136)))->dtor();
    ((struct class_1466d0fd0 *)((struct class_1466d0fd0 *)((uint64_t)this + 72)))->dtor();
    ((struct class_1466d0fd0 *)((struct class_1466d0fd0 *)((uint64_t)this + 8)))->dtor(); return;
}

void class_1466236e8::dtor()
{
    struct class_1466236a0 *v1;
    uint64_t v2, v3, v4, v5, v6;

    this->vt = ((struct class_1466236e8_vtbl *)((void *)&g_1466236e8));
    v1 = (struct class_1466236a0 *)this->f0x68_64;
    if (v1 != NULL) {
        v1->vt->vf0_deleting_dtor(v1, 1);
    }
    sub_14111faa0(this);
    if (this->f0x64_32 != 0) {
        v2 = this->f0x58_64;
        if (v2 != 0) {
            sub_144d9c130(v2);
        }
    }
    if (this->f0x54_32 != 0) {
        v3 = this->f0x48_64;
        if (v3 != 0) {
            sub_144d9c130(v3);
        }
    }
    if (this->f0x44_32 != 0) {
        v4 = this->f0x38_64;
        if (v4 != 0) {
            sub_144d9c130(v4);
        }
    }
    if (this->f0x34_32 != 0) {
        v5 = this->f0x28_64;
        if (v5 != 0) {
            sub_144d9c130(v5);
        }
    }
    if (this->f0x24_32 != 0) {
        v6 = this->f0x18_64;
        if (v6 != 0) {
            sub_144d9c130(v6);
        }
    }
    this->vt = ((struct class_1466236e8_vtbl *)((void *)&g_146209118));
    sub_144faf870(((struct class_146209118 *)(this))); return;
}

struct class_1466236a0 *class_1466236a0::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        sub_1400bc0e0(((uint64_t)(this)));
    }
    return this;
}

void class_1466d0b08::dtor()
{
    uint64_t v1;

    this->vt = ((struct class_1466d0b08_vtbl *)((void *)&g_1466d0b08));
    if (this->f0x20a_16 != 0) {
        v1 = this->f0x200_64;
        if (v1 != 0) {
            sub_144d9c130(v1);
        }
    }
    ((struct class_1466d0fd0 *)((struct class_1466d0fd0 *)((uint64_t)this + 448)))->dtor();
    ((struct class_1466d0fd0 *)((struct class_1466d0fd0 *)((uint64_t)this + 384)))->dtor();
    ((struct class_1466d0fd0 *)((struct class_1466d0fd0 *)((uint64_t)this + 320)))->dtor();
    ((struct class_1466d0fd0 *)((struct class_1466d0fd0 *)((uint64_t)this + 256)))->dtor();
    ((struct class_1466d0fd0 *)((struct class_1466d0fd0 *)((uint64_t)this + 192)))->dtor();
    ((struct class_1466d16f8 *)((struct class_1466d16f8 *)((uint64_t)this + 48)))->dtor();
    sub_144fb0750(((void *)(this->f0x20_64)));
    this->vt = ((struct class_1466d0b08_vtbl *)((void *)&g_146209118));
    sub_144faf870(((struct class_146209118 *)(this))); return;
}

void class_1466d16f8::dtor()
{
    uint16_t v1;
    uint64_t v2, v4;
    void *v3;

    this->vt = ((struct class_1466d16f8_vtbl *)((void *)&g_1466d16f8));
    v1 = this->f0x10_16;
    if (v1 != 0) {
        v2 = (uint64_t)v1 + 1;
        do {
            v3 = *(ptr_u *)(this->f0x8_64 + (v2 << 3) - 16);
            if (v3 != NULL) {
                VCALL(v3, 0)(v3, 1);
            }
            v2 = v2 - 1;
        } while (v2 > 1);
    }
    v4 = this->f0x8_64;
    if (v4 != 0) {
        sub_144d9c130(v4);
    }
    this->f0x8_64 = 0;
    this->f0x10_32 = 0;
    return;
}

struct class_1466d1590 *class_1466d1590::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 136);
    }
    return this;
}

void class_1466d1590::dtor()
{
    struct s_140109030_32 *v1;
    uint32_t v2, v4;
    struct s_140109030_33 *v3;

    this->vt = ((struct class_1466d1590_vtbl *)((void *)&g_1466d1590));
    sub_1401090a0(this);
    v1 = (struct s_140109030_32 *)this->f0x50_64;
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        v2 = atomic_add32((uint64_t)&v1->f0x10_32, 0xffffffff);
        if (v2 == 1) {
            VCALL(v1, 0)(v1, 1);
        }
    }
    v3 = (struct s_140109030_33 *)this->f0x58_64;
    if (__builtin_expect(!!(v3 != NULL), 0)) {
        v4 = atomic_add32((uint64_t)&v3->f0x10_32, 0xffffffff);
        if (v4 == 1) {
            VCALL(v3, 0)(v3, 1);
        }
    }
    sub_144fb0750(((void *)(this->f0x48_64)));
    sub_144fb0750(((void *)(this->f0x40_64))); return;
}

void sub_1401090a0(struct class_1466d1590 *a1)
{
    struct class_1466d0f58 *v1;

    v1 = (struct class_1466d0f58 *)a1->f0x60_64;
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        v1->vt->vf0_deleting_dtor(v1, 1);
        a1->f0x60_64 = 0;
    }
    return;
}

struct class_1466d0f58 *class_1466d0f58::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 144);
    }
    return this;
}

void class_1466d0f58::dtor()
{
    this->vt = ((struct class_1466d0f58_vtbl *)((void *)&g_1466d0f58));
    this->sub_140109110(); return;
}

void class_1466d0f58::sub_140109110()
{
    struct class_1461ecdb0 *v1;

    v1 = (struct class_1461ecdb0 *)this->f0x80_64;
    if (v1 != NULL) {
        sub_144fb0380(v1);
    }
    this->f0x80_64 = 0;
    return;
}

void class_1466d0f60::dtor()
{
    uint16_t v1, v3, v8, v12;
    uint64_t v2, v6, v7, v10, v11, v14, v15, v17, v18;
    void *v4, *v9, *v13, *v16;
    struct s_144fb0380_0 *v5;

    this->vt = ((struct class_1466d0f60_vtbl *)((void *)&g_1466d0f60));
    v1 = this->f0x190_16;
    if (v1 != 0) {
        v2 = 0;
        v3 = v1;
        do {
            v4 = *(ptr_u *)(this->f0x188_64 + (v2 << 3));
            if (v4 != NULL) {
                VCALL(v4, 0)(v4, 1);
                v3 = this->f0x190_16;
            }
            v2 = v2 + 1;
        } while (v2 < v3);
    }
    this->f0x190_16 = 0;
    v5 = (struct s_144fb0380_0 *)this->f0x1b8_64;
    if (__builtin_expect(!!(v5 != NULL), 0)) {
        sub_144fb0380(v5);
        this->f0x1b8_64 = 0;
    }
    this->f0x3e0_64 = 7;
    if (__builtin_expect(!!(this->f0x3da_16 != 0), 0)) {
        v6 = this->f0x3d0_64;
        if (v6 != 0) {
            sub_144d9c130(v6);
        }
    }
    if (__builtin_expect(!!(this->f0x3ca_16 != 0), 0)) {
        v7 = this->f0x3c0_64;
        if (v7 != 0) {
            sub_144d9c130(v7);
        }
    }
    v8 = this->f0x3ba_16;
    if (__builtin_expect(!!(v8 != 0), 0)) {
        v9 = (void *)this->f0x3b0_64;
        v10 = (uint32_t)v8 << 5;
        v11 = 0;
        do {
            sub_144fb0750(((void *)(*(uint64_u *)(((char *)(v9)) + v11))));
            v11 = v11 + 32;
        } while (v10 != v11);
        if (v9 != NULL) {
            sub_144d9c130(((uint64_t)(v9)));
        }
    }
    sub_140109420(((struct s_140109420_0 *)(((char *)((void *)this)) + 480)));
    v12 = this->f0x1ca_16;
    if (__builtin_expect(!!(v12 != 0), 0)) {
        v13 = (void *)this->f0x1c0_64;
        v14 = (uint64_t)v12 * 88;
        v15 = 0;
        do {
            v16 = ((char *)(v13)) + v15;
            if (*(uint16_u *)(((char *)(v16)) + 74) == 0) goto continue_b19;
            v17 = *(uint64_u *)(((char *)(v16)) + 64);
            if (v17 != 0) {
                sub_144d9c130(v17);
            }
        continue_b19:
            v15 = v15 + 88;
        } while (v14 != v15);
        if (v13 != NULL) {
            sub_144d9c130(((uint64_t)(v13)));
        }
    }
    if (this->f0x192_16 != 0) {
        v18 = this->f0x188_64;
        if (v18 != 0) {
            sub_144d9c130(v18);
        }
    }
    sub_144fb0750(((void *)(this->f0x178_64)));
    this->f0xf8_64 = (uint64_t)&g_1466d0b10;
    sub_144fb0750(((void *)(this->f0x150_64)));
    this->f0xf8_64 = (uint64_t)&g_146209118;
    sub_144faf870(((struct class_146209118 *)(((char *)((void *)this)) + 248)));
    this->f0x88_64 = (uint64_t)&g_1466d0b10;
    sub_144fb0750(((void *)(this->f0xe0_64)));
    this->f0x88_64 = (uint64_t)&g_146209118;
    sub_144faf870(((struct class_146209118 *)(((char *)((void *)this)) + 136)));
    this->f0x18_64 = (uint64_t)&g_1466d0b10;
    sub_144fb0750(((void *)(this->f0x70_64)));
    this->f0x18_64 = (uint64_t)&g_146209118;
    sub_144faf870(((struct class_146209118 *)(((char *)((void *)this)) + 24)));
    this->vt = ((struct class_1466d0f60_vtbl *)((void *)&g_146209118));
    sub_144faf870(((struct class_146209118 *)(this))); return;
}

struct class_1466d24d0 *class_1466d24d0::deleting_dtor(uint32_t a2)
{
    this->vt = ((struct class_1466d24d0_vtbl *)((void *)&g_1466d24d0));
    ((struct class_1466d0fd0 *)((struct class_1466d0fd0 *)((uint64_t)this + 8)))->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 104);
    }
    return this;
}

struct class_1466d2390 *class_1466d2390::deleting_dtor(uint32_t a2)
{
    this->vt = ((struct class_1466d2390_vtbl *)((void *)&g_1466d2390));
    ((struct class_1466d0fd0 *)((struct class_1466d0fd0 *)((uint64_t)this + 200)))->dtor();
    ((struct class_1466d0fd0 *)((struct class_1466d0fd0 *)((uint64_t)this + 136)))->dtor();
    ((struct class_1466d0fd0 *)((struct class_1466d0fd0 *)((uint64_t)this + 72)))->dtor();
    ((struct class_1466d0fd0 *)((struct class_1466d0fd0 *)((uint64_t)this + 8)))->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 24);
    }
    return this;
}

void sub_140109420(struct s_140109420_0 *a1)
{
    struct class_1461ecdb0 *v1;
    struct class_1461e0360 *v2;
    uint64_t v3;

    v1 = (struct class_1461ecdb0 *)a1->f0x1a8_64;
    if (v1 != NULL) {
        sub_144fb0380(v1);
        a1->f0x1a8_64 = 0;
    }
    v2 = (struct class_1461e0360 *)a1->f0x1b0_64;
    if (v2 != NULL) {
        v2->vt->vf0_deleting_dtor(v2, 1);
        a1->f0x1b0_64 = 0;
    }
    a1->f0x180_64 = (uint64_t)&g_1466d12f8;
    if (a1->f0x19a_16 != 0) {
        v3 = a1->f0x190_64;
        if (v3 != 0) {
            sub_144d9c130(v3); return;
        }
    }
    return;
}

struct class_14655fcc8 *class_14655fcc8::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        sub_1400bc0e0(((uint64_t)(this)));
    }
    return this;
}

void class_146206980::dtor()
{
    struct s_140109540_0 *v1;

    this->vt = ((struct class_146206980_vtbl *)((void *)&g_146206980));
    v1 = (struct s_140109540_0 *)this->f0x10_64;
    if (v1 != NULL) {
        sub_140109530(v1);
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 96);
        this->f0x10_64 = 0;
    }
    this->vt = ((struct class_146206980_vtbl *)((void *)&g_146209118));
    sub_144faf870(((struct class_146209118 *)(this))); return;
}

void sub_140109530(struct s_140109540_0 *a1)
{
    sub_140109540(a1); return;
}

void sub_140109540(struct s_140109540_0 *a1)
{
    uint64_t v1;

    v1 = a1->f0x48_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    a1->f0x48_64 = 0;
    return;
}

struct class_1466d1698 *class_1466d1698::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        sub_1400bc0e0(((uint64_t)(this)));
    }
    return this;
}

void class_14655fcc8::dtor()
{
    void *v1;

    this->vt = ((struct class_14655fcc8_vtbl *)((void *)&g_14655fcc8));
    v1 = (void *)this->f0x10_64;
    if (v1 != NULL) {
        VCALL(v1, 0)(v1, 0);
    }
    this->vt = ((struct class_14655fcc8_vtbl *)((void *)&g_146209118));
    sub_144faf870(((struct class_146209118 *)(this))); return;
}

void class_1465a28b0::dtor()
{
    struct class_1465a28b0 *self = this;
    uint64_t v1, v3, v5, v6, v10, v13, v14, v15, v19;
    uint32_t v2, v11, v20;
    void *v4, *v8, *v9, *v12, *v21;
    uint32_t v7, v16;
    struct s_1401095e0_32 *v17, *v18;

    self->vt = ((struct class_1465a28b0_vtbl *)((void *)&g_1465a28b0));
    sub_1401097f0(self);
    sub_140109850(((struct s_140070be0_0 *)(((char *)((void *)self)) + 24)));
    v1 = self->f0x20_64;
    v2 = self->f0x1c_32;
    v3 = v1 + (uint64_t)self + 32;
    v4 = (void *)(v1 != 1 ? v3 : 0);
    if (__builtin_expect(!!(v2 != 0), 0)) {
        v5 = ((uint64_t)v2 << 3) + ((uint64_t)v2 << 6);
        do {
            VCALL(v4, 0)(v4, 0);
            v4 = ((char *)(v4)) + 72;
            v5 = v5 - 72;
        } while (v5 != 0);
        v1 = self->f0x20_64;
        v3 = v1 + (uint64_t)&self->f0x20_64;
    }
    self->f0x1c_32 = 0;
    if (__builtin_expect(!!(((v3 == 0) | (v1 == 1)) == 0), 0)) {
        v6 = *(uint64_u *)&g_149e4ff18;
        if (__builtin_expect(!!(((v6 <= v3) & (v6 != 0) & (v6 + 0x1000000 > v3)) != 0), 1)) {
            v7 = *(uint32_u *)&g_149e4ff10;
            if (v7 != 0) {
                v8 = *(ptr_u *)&g_149e4ff08;
                v9 = v8;
                v10 = ((uint64_t)(uint32_t)v7 << 3) + ((uint64_t)(uint32_t)v7 << 4);
                for (;;) {
                    if (*(uint64_u *)v9 == v3) {
                        *(uint8_t *)(((char *)(v9)) + 16) = 0;
                        break;
                    }
                    if (v10 == 24) break;
                    v9 = ((char *)(v9)) + 24;
                    v10 = v10 - 24;
                }
                if (v7 >= 1) {
                    v11 = v7 - 1;
                    v12 = ((char *)(v8)) + (uint64_t)v11 * 24;
                    if (*(uint64_u *)v12 == v3) {
                        *(uint64_u *)&g_149e4ff20 = *(uint64_u *)&g_149e4ff20 - *(uint64_u *)(((char *)(v12)) + 8);
                        *(uint32_u *)&g_149e4ff10 = v11;
                    }
                }
            }
        } else {
            sub_144d9c130(v3);
        }
    }
    sub_140194af0(((char *)((void *)self)) + 32);
    self->f0x18_32 = 0;
    v13 = self->f0x20_64;
    v14 = v13 + (uint64_t)&self->f0x20_64;
    if (__builtin_expect(!!(((v14 == 0) | (v13 == 1)) == 0), 0)) {
        v15 = *(uint64_u *)&g_149e4ff18;
        if (__builtin_expect(!!(((v15 <= v14) & (v15 != 0) & (v15 + 0x1000000 > v14)) != 0), 1)) {
            v16 = *(uint32_u *)&g_149e4ff10;
            if (v16 != 0) {
                v17 = ((struct s_140108a20_32 *)(*(ptr_u *)&g_149e4ff08));
                v18 = v17;
                v19 = ((uint64_t)(uint32_t)v16 << 3) + ((uint64_t)(uint32_t)v16 << 4);
                for (;;) {
                    if (v18->f0x0_64 == v14) {
                        v18->f0x10_8 = 0;
                        break;
                    }
                    if (v19 == 24) break;
                    v18 = ((struct s_140108a20_32 *)(((char *)((void *)v18)) + 24));
                    v19 = v19 - 24;
                }
                if (v16 >= 1) {
                    v20 = v16 - 1;
                    v21 = ((char *)((void *)v17)) + (uint64_t)v20 * 24;
                    if (*(uint64_u *)v21 == v14) {
                        *(uint64_u *)&g_149e4ff20 = *(uint64_u *)&g_149e4ff20 - *(uint64_u *)(((char *)(v21)) + 8);
                        *(uint32_u *)&g_149e4ff10 = v20;
                    }
                }
            }
        } else {
            sub_144d9c130(v14);
        }
    }
    sub_140194af0(((char *)((void *)self)) + 32);
    self->vt = ((struct class_1465a28b0_vtbl *)((void *)&g_146209118));
    sub_144faf870(((struct class_146209118 *)(self))); return;
}

void sub_1401097f0(struct class_1465a28b0 *a1)
{
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    if (__builtin_expect(!!((*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4824) & 0x40) == 0), 0)) {
        sub_14408de20(a1); return;
    }
    return;
}

void sub_140109850(struct s_140109850_0 *a1)
{
    uint32_t v1, v7;
    int64_t v2, v3, v5, v6, v10;
    void *v4, *v12;
    struct s_140109850_32 *v8, *v9;
    uint32_t v11;

    v1 = a1->f0x4_32;
    if (v1 < 0) {
        sub_1402a6d50(((char *)((void *)a1)) + 8, 0);
        a1->f0x4_32 = 0;
    } else {
        v2 = a1->f0x8_64;
        v3 = v2 + (uint64_t)&a1->f0x8_64;
        v4 = (void *)(v2 != 1 ? v3 : 0);
        if (v1 != 0) {
            v5 = ((int64_t)v1 << 3) + ((int64_t)v1 << 6);
            do {
                VCALL(v4, 0)(v4, 0);
                v4 = ((char *)(v4)) + 72;
                v5 = v5 - 72;
            } while (v5 != 0);
            v2 = a1->f0x8_64;
            v3 = v2 + (uint64_t)&a1->f0x8_64;
        }
        a1->f0x4_32 = 0;
        if (__builtin_expect(!!(((v3 == 0) | (v2 == 1)) == 0), 0)) {
            v6 = *(uint64_u *)&g_149e4ff18;
            if (__builtin_expect(!!(((v6 <= v3) & (v6 != 0) & (v6 + 0x1000000 > v3)) != 0), 0)) {
                v7 = *(uint32_u *)&g_149e4ff10;
                if (v7 != 0) {
                    v8 = ((struct s_140108a20_32 *)(*(ptr_u *)&g_149e4ff08));
                    v9 = v8;
                    v10 = ((uint64_t)(uint32_t)v7 << 3) + ((uint64_t)(uint32_t)v7 << 4);
                    for (;;) {
                        if (v9->f0x0_64 == v3) {
                            v9->f0x10_8 = 0;
                            break;
                        }
                        if (v10 == 24) break;
                        v9 = ((struct s_140108a20_32 *)(((char *)((void *)v9)) + 24));
                        v10 = v10 - 24;
                    }
                    if (v7 >= 1) {
                        v11 = v7 - 1;
                        v12 = ((char *)((void *)v8)) + (uint64_t)v11 * 24;
                        if (*(uint64_u *)v12 == v3) {
                            *(uint64_u *)&g_149e4ff20 = *(uint64_u *)&g_149e4ff20 - *(uint64_u *)(((char *)(v12)) + 8);
                            *(uint32_u *)&g_149e4ff10 = v11;
                        }
                    }
                }
            } else {
                sub_144d9c130(v3);
            }
        }
        sub_140194af0(((char *)((void *)a1)) + 8);
    }
    a1->f0x0_32 = 0;
    return;
}

struct class_1465a28c8 *class_1465a28c8::deleting_dtor(uint32_t a2)
{
    uint64_t v1, v5;
    int32_t v2;
    struct s_140109980_32 *v3, *v4;
    uint32_t v6;
    void *v7;

    this->dtor();
    if (__builtin_expect(!!(a2 == 0), 1)) {
        return this;
    }
    v1 = *(uint64_u *)&g_149e4ff18;
    if (((v1 <= (uint64_t)this) & (v1 != 0) & (v1 + 0x1000000 > (uint64_t)this)) == 0) {
        sub_144d9c130(((uint64_t)(this)));
    } else {
        v2 = *(uint32_u *)&g_149e4ff10;
        if (v2 == 0) {
            return this;
        }
        v3 = ((struct s_140108a20_32 *)(*(ptr_u *)&g_149e4ff08));
        v4 = v3;
        v5 = ((uint64_t)(uint32_t)v2 << 3) + ((uint64_t)(uint32_t)v2 << 4);
        do {
            if (v4->f0x0_64 == (uint64_t)this) {
                v4->f0x10_8 = 0;
                break;
            }
            v4 = ((struct s_140108a20_32 *)(((char *)((void *)v4)) + 24));
            v5 = v5 - 24;
        } while (v5 != 0);
        if (v2 >= 1) {
            v6 = v2 - 1;
            v7 = ((char *)((void *)v3)) + (uint64_t)v6 * 24;
            if (*(uint64_u *)v7 == (uint64_t)this) {
                *(uint64_u *)&g_149e4ff20 = *(uint64_u *)&g_149e4ff20 - *(uint64_u *)(((char *)(v7)) + 8);
                *(uint32_u *)&g_149e4ff10 = v6;
            }
        }
    }
    return this;
}

struct class_1461cec50 *class_1461cec50::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        sub_1400bc0e0(((uint64_t)(this)));
    }
    return this;
}

void class_1461fd2a8::dtor()
{
    struct class_1461fe2f0 *v1;
    uint64_t v2, v7, v8, v9;
    struct class_1461fe2f0 *v3;
    struct class_1461fe2f0 *v4;
    struct class_1461fe2f0 *v5;
    struct s_140769300_0 *v6;

    this->vt = ((struct class_1461fd2a8_vtbl *)((void *)&g_1461fd2a8));
    v1 = (struct class_1461fe2f0 *)this->f0x70_64;
    if (v1 != NULL) {
        v1->vt->vf0_deleting_dtor(v1, 1);
        this->f0x70_64 = 0;
    }
    v2 = this->f0x78_64;
    if (__builtin_expect(!!(v2 != 0), 0)) {
        sub_144d9c130(v2);
        this->f0x78_64 = 0;
    }
    v3 = (struct class_1461fe2f0 *)this->f0x98_64;
    if (v3 != NULL) {
        v3->vt->vf0_deleting_dtor(v3, 1);
        this->f0x98_64 = 0;
    }
    v4 = (struct class_1461fe2f0 *)this->f0x80_64;
    if (v4 != NULL) {
        v4->vt->vf0_deleting_dtor(v4, 1);
        this->f0x80_64 = 0;
    }
    v5 = (struct class_1461fe2f0 *)this->f0x88_64;
    if (v5 != NULL) {
        v5->vt->vf0_deleting_dtor(v5, 1);
        this->f0x88_64 = 0;
    }
    v6 = (struct s_140769300_0 *)this->f0xa0_64;
    if (v6 != NULL) {
        sub_140769300(v6);
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v6, 96);
        this->f0xa0_64 = 0;
    }
    v7 = this->f0xa8_64;
    if (v7 != 0) {
        sub_144d9c130(v7);
        this->f0xa8_64 = 0;
    }
    v8 = this->f0xb0_64;
    if (v8 != 0) {
        sub_144d9c130(v8);
        this->f0xb0_64 = 0;
    }
    v9 = this->f0xe0_64;
    if (v9 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v9, 48);
        this->f0xe0_64 = 0;
    }
    this->vt = ((struct class_1461fd2a8_vtbl *)((void *)&g_146209118));
    sub_144faf870(((struct class_146209118 *)(this))); return;
}

struct class_1461fe2f0 *class_1461fe2f0::deleting_dtor(uint32_t a2)
{
    uint32_t v1, v4;
    uint64_t v2, v3, v5, v6, v7;

    this->vt = ((struct class_1461fe2f0_vtbl *)((void *)&g_1461fe2f0));
    v1 = this->f0x20_32;
    if (v1 != 0) {
        v2 = 0;
        v3 = 0;
        v4 = v1;
        do {
            v5 = *(uint64_u *)(this->f0x10_64 + v2);
            if (v5 != 0) {
                sub_144d9c130(v5);
                v4 = this->f0x20_32;
            }
            v3 = v3 + 1;
            v2 = v2 + 16;
        } while (v3 < v4);
    }
    v6 = this->f0x10_64;
    if (v6 != 0) {
        sub_144d9c130(v6);
    }
    v7 = this->f0x18_64;
    if (v7 != 0) {
        sub_144d9c130(v7);
    }
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 40);
    }
    return this;
}

struct class_14633cb40 *class_14633cb40::deleting_dtor(uint32_t a2)
{
    uint64_t v1, v2;

    this->vt = ((struct class_14633cb40_vtbl *)((void *)&g_14633cb40));
    this->f0x24_32 = 0;
    v1 = this->f0x28_64;
    if (__builtin_expect(!!(v1 != 0), 0)) {
        sub_144d9c130(v1);
    }
    this->f0x20_32 = 0;
    this->f0x28_64 = 0;
    this->f0x14_32 = 0;
    v2 = this->f0x18_64;
    if (v2 != 0) {
        sub_144d9c130(v2);
    }
    this->f0x10_32 = 0;
    this->f0x18_64 = 0;
    this->vt = ((struct class_14633cb40_vtbl *)((void *)&g_146209118));
    sub_144faf870(((struct class_146209118 *)(this)));
    if (a2 != 0) {
        sub_1400bc0e0(((uint64_t)(this)));
    }
    return this;
}

void class_1461cec50::dtor()
{
    struct s_140109d40_0 *v1;

    this->vt = ((struct class_1461cec50_vtbl *)((void *)&g_1461cec50));
    v1 = (struct s_140109d40_0 *)this->f0x10_64;
    if (v1 != NULL) {
        sub_140109d30(v1);
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 40);
    }
    this->f0x10_64 = 0;
    this->vt = ((struct class_1461cec50_vtbl *)((void *)&g_146209118));
    sub_144faf870(((struct class_146209118 *)(this))); return;
}

void sub_140109d30(struct s_140109d40_0 *a1)
{
    sub_140109d40(a1); return;
}

void sub_140109d40(struct s_140109d40_0 *a1)
{
    uint8_t v1, v2;
    uint64_t v3, v4;
    struct s_140109db0_0 *v5;

    v1 = a1->f0x2_8;
    v2 = v1;
    if (v1 == 0) {
        a1->f0x0_64 = 0;
        return;
    }
    v3 = 0;
    do {
        v4 = (uint64_t)a1 + (v3 << 3) + 8;
        v5 = ((struct s_140014c60_34 *)(*(ptr_u *)v4));
        if (v5 == NULL) goto continue_b6;
        if ((a1->f0x0_8 & 1) == 0) {
            sub_140109db0(v5);
        } else {
            sub_140109db0(v5);
        }
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v5, 48);
        *(uint64_u *)v4 = 0;
        v2 = a1->f0x2_8;
    continue_b6:
        v3 = v3 + 1;
    } while (v3 < v2);
    a1->f0x0_64 = 0;
    return;
}

void sub_140109db0(struct s_140109db0_0 *a1)
{
    uint64_t v1;

    v1 = a1->f0x18_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    *(v256_u *)(((char *)((void *)a1)) + 16) = v256(0, 0, 0, 0);
    *(v256_u *)a1 = v256(0, 0, 0, 0);
    return;
}

void class_1466d1698::dtor()
{
    struct class_1462093e0 *v1;
    uint32_t v2, v4, v6, v7, v8, v10, v15, v16, v18, v24, v26, v30, v32;
    struct class_1462093e0 *v3;
    struct class_1462093e0 *v5;
    uint64_t v9, v12, v17, v20, v25, v29, v31, v35;
    void *v11, *v19;
    struct s_140109de0_32 *v13, *v14;
    struct s_140109de0_33 *v21, *v22;
    struct class_1466d0d18 *v23;
    struct s_140109de0_34 *v27, *v28;
    struct s_140109de0_35 *v33, *v34;

    this->vt = ((struct class_1466d1698_vtbl *)((void *)&g_1466d1698));
    v1 = (struct class_1462093e0 *)this->f0x28_64;
    if (v1 != NULL) {
        v2 = atomic_add32((uint64_t)&v1->f0x18_32, 0xffffffff);
        if (v2 == 1) {
            v1->vt->vf0_deleting_dtor(v1, 1);
        }
    }
    v3 = (struct class_1462093e0 *)this->f0x30_64;
    if (v3 != NULL) {
        v4 = atomic_add32((uint64_t)&v3->f0x18_32, 0xffffffff);
        if (v4 == 1) {
            v3->vt->vf0_deleting_dtor(v3, 1);
        }
    }
    v5 = (struct class_1462093e0 *)this->f0x38_64;
    if (v5 != NULL) {
        v6 = atomic_add32((uint64_t)&v5->f0x18_32, 0xffffffff);
        if (v6 == 1) {
            v5->vt->vf0_deleting_dtor(v5, 1);
        }
    }
    v7 = this->f0x48_32;
    v8 = this->f0x50_32;
    if (((v8 != 0) & (v7 != 0)) == 1) {
        v9 = 0;
        v10 = v8;
        do {
            v11 = (void *)this->f0x40_64;
            v12 = v9 << 3;
            v13 = ((struct s_140109de0_32 *)(*(ptr_u *)(((char *)(v11)) + v12)));
            if (v13 == NULL) goto continue_b14;
            do {
                v14 = (struct s_140109de0_32 *)v13->f0x10_64;
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v13, 24);
                v10 = v10 - 1;
                v13 = v14;
            } while (v13 != NULL);
            v11 = (void *)this->f0x40_64;
        continue_b14:
            *(uint64_u *)(((char *)(v11)) + v12) = 0;
            v9 = v9 + 1;
        } while (v9 < v7 && v10 != 0);
    }
    this->f0x50_32 = 0;
    v15 = this->f0x60_32;
    v16 = this->f0x68_32;
    if (((v16 != 0) & (v15 != 0)) == 1) {
        v17 = 0;
        v18 = v16;
        do {
            v19 = (void *)this->f0x58_64;
            v20 = v17 << 3;
            v21 = ((struct s_140109de0_33 *)(*(ptr_u *)(((char *)(v19)) + v20)));
            if (v21 == NULL) goto continue_b21;
            do {
                v22 = (struct s_140109de0_33 *)v21->f0x10_64;
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v21, 24);
                v18 = v18 - 1;
                v21 = v22;
            } while (v21 != NULL);
            v19 = (void *)this->f0x58_64;
        continue_b21:
            *(uint64_u *)(((char *)(v19)) + v20) = 0;
            v17 = v17 + 1;
        } while (v17 < v15 && v18 != 0);
    }
    this->f0x68_32 = 0;
    v23 = (struct class_1466d0d18 *)this->f0x20_64;
    if (v23 != NULL) {
        v23->vt->vf0_deleting_dtor(v23, 1);
    }
    v24 = this->f0x60_32;
    if (v24 != 0) {
        v25 = 0;
        v26 = v24;
        do {
            v27 = ((struct s_140109de0_34 *)(*(ptr_u *)(this->f0x58_64 + (v25 << 3))));
            if (v27 == NULL) goto continue_b30;
            do {
                v28 = (struct s_140109de0_34 *)v27->f0x10_64;
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v27, 24);
                v27 = v28;
            } while (v27 != NULL);
            v26 = this->f0x60_32;
        continue_b30:
            v25 = v25 + 1;
        } while (v25 < v26);
    }
    v29 = this->f0x58_64;
    if (v29 != 0) {
        sub_144d9c130(v29);
    }
    this->f0x58_64 = 0;
    this->f0x68_32 = 0;
    this->f0x60_32 = 0;
    v30 = this->f0x48_32;
    if (v30 != 0) {
        v31 = 0;
        v32 = v30;
        do {
            v33 = ((struct s_140109de0_35 *)(*(ptr_u *)(this->f0x40_64 + (v31 << 3))));
            if (v33 == NULL) goto continue_b38;
            do {
                v34 = (struct s_140109de0_35 *)v33->f0x10_64;
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v33, 24);
                v33 = v34;
            } while (v33 != NULL);
            v32 = this->f0x48_32;
        continue_b38:
            v31 = v31 + 1;
        } while (v31 < v32);
    }
    v35 = this->f0x40_64;
    if (v35 != 0) {
        sub_144d9c130(v35);
    }
    this->f0x40_64 = 0;
    this->f0x50_32 = 0;
    this->f0x48_32 = 0;
    sub_144fb0750(((void *)(this->f0x10_64)));
    this->vt = ((struct class_1466d1698_vtbl *)((void *)&g_146209118));
    sub_144faf870(((struct class_146209118 *)(this))); return;
}
