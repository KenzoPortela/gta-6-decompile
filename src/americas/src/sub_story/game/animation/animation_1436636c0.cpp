#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_1436636c0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/audio/audio_1400682f0.h"
#include "americas/src/sub_story/game/audio/audio_1400763f0.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/system/system_1402e51b0.h"
#include "americas/src/sub_story/game/peds/peds_1402e5230.h"
#include "americas/src/sub_story/game/camera/camera_1402e5250.h"
#include "americas/src/sub_story/game/camera/camera_140f05120.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1416723e0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_143654ba0.h"
#include "americas/src/sub_story/game/animation/animation_143661790.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_146487f70 *sub_1436636c0(void)
{
    struct class_146487f70 *v1;

    v1 = (struct class_146487f70 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(160, 8);
    if (v1 != NULL) {
        ((struct class_146487f70 *)(v1))->ctor();
    }
    return v1;
}

void sub_1436636f0(uint64_t a1, struct class_146487f70 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_146487f70 *)(a2))->ctor(); return;
}

uint64_t sub_143663700(void)
{
    return sub_1436559a0();
}

struct class_146487f70 *class_146487f70::ctor()
{
    struct class_146487f70 *self = this;
    ((struct class_1464844a0 *)((struct class_1464844a0 *)self))->ctor();
    self->f0x8_32 = 0;
    self->vt = ((struct class_146487f70_vtbl *)((void *)&g_146487f70));
    ((struct class_146484c40 *)((struct class_146484c40 *)&self->f0x10_64))->ctor();
    self->f0x10_64 = (uint64_t)&g_146486d50;
    self->f0x50_64 = 0;
    ((struct class_146485270 *)((struct class_146485270 *)((uint64_t)self + 88)))->ctor();
    self->f0x98_32 = 0;
    *(uint128_u *)(((char *)((void *)self)) + 136) = 0;
    return self;
}

struct class_146486d50 *class_146486d50::deleting_dtor(uint32_t a2)
{
    void *v1;

    this->vt = ((struct class_146486d50_vtbl *)((void *)&g_146486d50));
    v1 = (void *)this->f0x40_64;
    if (v1 != NULL) {
        VCALL(v1, 0)(v1, 1);
    }
    ((struct class_146484c40 *)((struct class_146484c40 *)this))->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 72);
    }
    return this;
}

struct class_14659e650 *class_146486d50__vf8(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146b790f0));
}

uint64_t sub_1436637d0(struct s_1436637d0_0 *a1, struct s_1436637d0_1 *a2)
{
    uint64_t v1, v2, v3, v4;

    v1 = a1->f0x40_64;
    if (v1 == 0) {
        return 0;
    }
    v2 = a2->f0x0_64;
    v3 = a2->f0x8_64;
    if (v2 == 0) {
        v4 = ((fn_t)v3)(v1);
    } else {
        v4 = ((fn_t)v3)(v2, v1);
    }
    if ((uint8_t)v4 != 0) {
        return a1->f0x40_64;
    }
    return 0;
}

struct s_143663810_1 *sub_143663810(struct s_143663810_0 *a1, struct s_143663810_1 *a2)
{
    uint64_t v1, v2, v3;

    v1 = a1->f0x40_64;
    if (v1 == 0) {
        return a2;
    }
    v2 = a2->f0x0_64;
    v3 = a2->f0x8_64;
    if (__builtin_expect(!!(v2 == 0), 0)) {
        return ((struct s_140007b80_0 *)(((fn_t)v3)(v1)));
    }
    return ((struct s_140007b80_0 *)(((fn_t)v3)(v2, v1)));
}

struct class_146487f70 *class_146487f70::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 160);
    }
    return this;
}

void class_146487f70::vf2()
{
    sub_143663ae0(((struct s_143663960_0 *)(((char *)((void *)this)) + 16)), ((struct s_1400ca9a0_35 *)(((char *)((void *)this)) + 88))); return;
}

int8_t class_146487f70__vf5(uint64_t a1, uint32_t a2)
{
    uint8_t v1;

    if (a2 == 0x47ae2769) {
        v1 = 1;
    } else {
        v1 = (a2 == 0x71b753d2) | (a2 == 0x781699ad);
    }
    return v1;
}

void *class_146487f70__vf6(uint64_t a1, void *a2)
{
    *(uint32_u *)a2 = 0x47ae2769;
    return a2;
}

struct class_14659e650 *class_146487f70__vf8(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146b7cc80));
}

uint64_t class_146487f70::vf9(struct s_1400763f0_34 *a2)
{
    uint64_t local_28;

    local_28 = 4;
    sub_143662220(((struct class_146485270 *)(((char *)((void *)this)) + 88)), a2, ((struct s_140001550_33 *)(&local_28)), 0);
    return sub_143663900(this, ((struct s_140001550_33 *)(&local_28)));
}

uint64_t sub_143663900(struct class_146487f70 *a1, struct s_143663900_1 *a2)
{
    uint32_t v1;
    void *v2;
    uint64_t v3;
    uint8_t local_30[8];
    uint8_t local_28[16];

    *(uint64_u *)local_30 = 4;
    v1 = a2->f0x4_32;
    if (v1 != 0) {
        v2 = ((char *)((void *)a2)) + 8;
        v3 = (uint64_t)v1 << 2;
        if (v1 >= 5) {
            *(uint32_u *)local_30 = v1;
        }
        memcpy(local_28, v2, v3);
        *(uint32_u *)&local_30[4] = v1;
    }
    return sub_143663960(((struct s_143663960_0 *)(((char *)((void *)a1)) + 16)), local_30);
}

uint64_t sub_143663960(struct s_143663960_0 *a1, void *a2)
{
    uint32_t v1, v5, v9, v10, v15, v19;
    uint64_t v2, v6, v7, v8, v11, v13, v16;
    uint16_t v3;
    struct s_143663960_32 *v4, *v12, *v18;
    void *v14, *v17, *v21;
    struct s_143663960_0 *v20;

    for (;;) {
        v1 = a1->f0x38_32;
        if (v1 >= *(uint32_u *)(((char *)(a2)) + 4)) {
            v2 = 0;
            break;
        }
        v3 = a1->f0x28_16;
        if (a1->f0x18_8 == 0) {
            if (v3 == 0) goto L_b16;
            v4 = (struct s_143663960_32 *)a1->f0x20_64;
            v5 = *(uint32_u *)(((char *)(a2)) + ((uint64_t)v1 << 2) + 8);
            v6 = (uint32_t)v3 << 4;
            v7 = 0;
            while (*(uint32_u *)(((char *)((void *)v4)) + v7) != v5) {
                v7 = v7 + 16;
                if (v6 == v7) goto L_b16;
            }
            v8 = v3;
            v9 = v5;
        } else {
            if (v3 == 0) goto L_b16;
            v4 = (struct s_143663960_32 *)a1->f0x20_64;
            v10 = *(uint32_u *)(((char *)(a2)) + ((uint64_t)v1 << 2) + 8);
            v11 = v3;
            v12 = v4;
            do {
                v13 = v11 >> 1;
                v14 = ((char *)((void *)v12)) + (v13 << 4);
                v15 = *(uint32_u *)v14;
                v11 = v15 >= v10 ? v13 : ~v13 + v11;
                v12 = (struct s_143663960_32 *)(v15 < v10 ? (uint64_t)v14 + 16 : (uint64_t)v12);
            } while ((int64_t)v11 > 0);
            if ((uint64_t)v12 == ((uint32_t)v3 << 4) + (uint64_t)v4 || v12->f0x0_32 != v10) goto L_b16;
            v8 = v3;
            v9 = v10;
        }
        do {
            v16 = v8 >> 1;
            v17 = ((char *)((void *)v4)) + (v16 << 4);
            v18 = ((struct s_143663960_32 *)(((char *)(v17)) + 16));
            v19 = *(uint32_u *)v17;
            v8 = v19 >= v9 ? v16 : ~v16 + v8;
            v4 = v19 < v9 ? v18 : v4;
        } while ((int64_t)v8 > 0);
        v20 = (struct s_143663960_0 *)v4->f0x8_64;
        if (__builtin_expect(!!(((uint8_t (*)(FD_ANYARGS))VCALL(v20, 5))(v20, 0x3cd06ff4, v16, v18)   != 0), 1)) {
            a1 = v20;
            v2 = ((uint8_t (*)(FD_ANYARGS))VCALL(a1, 5))(a1, 0x3cd06ff4)   != 0 ? (uint64_t)a1 : 0;
            return v2;
        }
        v2 = sub_143663960(v20, a2);
        if (v2 != 0) break;
    L_b16:
        v21 = (void *)a1->f0x10_64;
        if (v21 == NULL) {
            v2 = 0;
            break;
        }
        a1 = (struct s_143663960_0 *)VCALL(v21, 6)(v21, a1, *(uint32_u *)(((char *)(a2)) + ((uint64_t)a1->f0x38_32 << 2) + 8));
        if (a1 == NULL) {
            v2 = 0;
            break;
        }
        if (((uint8_t (*)(FD_ANYARGS))VCALL(a1, 5))(a1, 0x3cd06ff4)   != 0) {
            v2 = ((uint8_t (*)(FD_ANYARGS))VCALL(a1, 5))(a1, 0x3cd06ff4)   != 0 ? (uint64_t)a1 : 0;
            return v2;
        }
    }
    return v2;
}

void sub_143663ae0(struct s_143663ae0_0 *a1, struct s_143663ae0_1 *a2)
{
    int32_t v1, v8;
    void *v2, *v7;
    struct s_143663ae0_32 *v3, *v4;
    struct s_143663ae0_33 *v5;
    uint32_t v6;

    v1 = a1->f0x38_32;
    if (v1 < (int32_t)a2->f0x28_32) {
        v2 = *(ptr_u *)(((char *)((void *)a2)) + ((uint64_t)(uint32_t)v1 << 3) + 8);
        if (v2 != NULL) {
            if (((uint8_t (*)(FD_ANYARGS))VCALL(v2, 5))(v2, 0x882e14a8)   != 0) {
                v3 = (struct s_143663ae0_32 *)VCALL(v2, 9)(v2);
                if (v3 != NULL) {
                    if (((uint8_t (*)(FD_ANYARGS))VCALL(v3, 1))(v3, 0x725fc344)   != 0) {
                        v4 = (struct s_143663ae0_32 *)a1->f0x10_64;
                        if (v4 == NULL) {
                            a1->f0x10_64 = (uint64_t)v3;
                        } else if (((uint8_t (*)(FD_ANYARGS))VCALL(v4, 1))(v4, 0x725fc344)   != 0) {
                            sub_1416723e0(((struct class_1464846e0 *)(v4)), v3);
                        }
                    }
                }
            }
        }
    }
    if (a1->f0x28_16 == 0) {
        return;
    }
    v5 = ((struct s_1400682f0_33 *)(((char *)((void *)a1)) + 24));
    v6 = 0;
    do {
        v7 = *(ptr_u *)(v5->f0x8_64 + ((uint64_t)v6 << 4) + 8);
        if (v7 != NULL) {
            if (((uint8_t (*)(FD_ANYARGS))VCALL(v7, 5))(v7, 0x3cd06ff4)   == 0) {
                sub_143663ae0(((struct s_143663960_0 *)(v7)), a2);
            }
        }
        v8 = v6 + 1;
        if (v8 < v5->f0x10_16) {
            v6 = v8;
        } else {
            v6 = 0;
            v5 = NULL;
        }
    } while (((v5 != NULL) | (v6 != 0)) != 0);
    return;
}

void class_146487f70::dtor()
{
    struct class_146487f70 *self = this;
    void *v1;

    self->vt = ((struct class_146487f70_vtbl *)((void *)&g_146487f70));
    ((struct class_146485270 *)((struct class_146485270 *)((uint64_t)self + 88)))->dtor();
    self->f0x10_64 = (uint64_t)&g_146486d50;
    v1 = (void *)self->f0x50_64;
    if (v1 != NULL) {
        VCALL(v1, 0)(v1, 1);
    }
    ((struct class_146484c40 *)((struct class_146484c40 *)&self->f0x10_64))->dtor(); return;
}
