#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_143668dc0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/audio/audio_140047c00.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/scene/scene_140070440.h"
#include "americas/src/sub_story/game/renderer/renderer_140072420.h"
#include "americas/src/sub_story/game/audio/audio_1400763f0.h"
#include "americas/src/sub_story/game/renderer/renderer_14015c7e0.h"
#include "americas/src/sub_story/game/peds/peds_1401bd0b0.h"
#include "americas/src/sub_story/game/system/system_1402e51b0.h"
#include "americas/src/sub_story/game/peds/peds_1402e5230.h"
#include "americas/src/sub_story/game/camera/camera_1402e5250.h"
#include "americas/src/sub_story/game/camera/camera_1402e5390.h"
#include "americas/src/sub_story/game/vfx/vfx_1403a85f0.h"
#include "americas/src/sub_story/game/network/network_14043a470.h"
#include "americas/src/sub_story/game/peds/peds_140470730.h"
#include "americas/src/sub_story/game/network/network_1404d7bc0.h"
#include "americas/src/sub_story/game/peds/peds_1407f4e90.h"
#include "americas/src/sub_story/game/control/control_1408d04c0.h"
#include "americas/src/sub_story/game/renderer/renderer_140a21470.h"
#include "americas/src/sub_story/game/camera/camera_140f05120.h"
#include "americas/src/sub_story/game/network/network_141912320.h"
#include "americas/src/sub_story/game/renderer/renderer_141b7b630.h"
#include "americas/src/sub_story/game/camera/camera_14203eb00.h"
#include "americas/src/sub_story/game/camera/camera_14203ec40.h"
#include "americas/src/sub_story/game/streaming/streaming_1422e66b0.h"
#include "americas/src/sub_story/game/audio/audio_143653fd0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_143654ba0.h"
#include "americas/src/sub_story/game/animation/animation_1436627c0.h"
#include "americas/src/sub_story/game/network/network_143663c20.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/peds/peds_144ea5460.h"
#include "americas/src/sub_story/game/audio/audio_144ea5550.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f96a30.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/network/network_1452d2330.h"
#include "americas/src/sub_story/game/network/network_1452d2390.h"
#include "americas/src/sub_story/game/physics/physics_14557bb40.h"

struct class_146487160 *sub_143668dc0(void)
{
    struct class_146487160 *v1;

    v1 = (struct class_146487160 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(224, 8);
    if (v1 != NULL) {
        ((struct class_146487160 *)(v1))->ctor();
    }
    return v1;
}

void sub_143668df0(uint64_t a1, struct class_146487160 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_146487160 *)(a2))->ctor(); return;
}

uint64_t sub_143668e00(void)
{
    return sub_143655700();
}

uint64_t sub_143668e10(void)
{
    return sub_143653fd0();
}

struct class_146487160 *class_146487160::ctor()
{
    struct class_146487160 *self = this;
    ((struct class_1464844a0 *)((struct class_1464844a0 *)self))->ctor();
    self->f0x8_32 = 0;
    self->vt = ((struct class_146487160_vtbl *)((void *)&g_146487160));
    ((struct class_146484c40 *)((struct class_146484c40 *)&self->f0x10_64))->ctor();
    self->f0x10_64 = (uint64_t)&g_146485bd0;
    ((struct class_1464852c0 *)((struct class_1464852c0 *)((uint64_t)self + 80)))->ctor();
    self->f0xd0_64 = 0;
    self->f0xd8_8 = 0;
    self->f0xc8_32 = 0;
    *(v256_u *)(((char *)((void *)self)) + 136) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)self)) + 168) = v256(0, 0, 0, 0);
    return self;
}

struct class_14659e650 *class_146485bd0__vf8(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146b78758));
}

struct class_146487160 *class_146487160::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 224);
    }
    return this;
}

uint64_t sub_143668ee0(struct s_143668ee0_0 *a1)
{
    void *v1;
    struct s_143668ee0_32 *v2;

    v1 = ((char *)((void *)a1)) + 16;
    sub_1436634d0(((struct s_14365a030_0 *)(v1)), ((struct s_140052c00_37 *)(((char *)((void *)a1)) + 80)));
    v2 = (struct s_143668ee0_32 *)sub_143665420(((struct s_14365a030_0 *)(v1)), 0);
    if (a1->f0xd0_64 == 0) {
        v2 = (struct s_143668ee0_32 *)sub_144f97130(48);
        if (v2 != NULL) {
            *(v256_u *)&v2->f0x10_64 = v256(0, 0, 0, 0);
            *(v256_u *)v2 = v256(0, 0, 0, 0);
            v2->f0x18_64 = 127;
            v2->f0x10_64 = 0xffffffff00000000;
            v2->f0x20_32 = 0;
            v2->f0x2c_32 = 1000;
        }
        a1->f0xd0_64 = (uint64_t)v2;
    }
    return (uint64_t)v2;
}

int8_t class_146487160__vf5(uint64_t a1, uint32_t a2)
{
    uint8_t v1;

    v1 = 1;
    if (a2 != 0xa865766d && a2 != 0x326d421a) {
        v1 = (a2 == 0x71b753d2) | (a2 == 0x781699ad);
    }
    return v1;
}

void *class_146487160__vf6(uint64_t a1, void *a2)
{
    *(uint32_u *)a2 = 0x326d421a;
    return a2;
}

struct class_14659e650 *class_146487160__vf8(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146b7c088));
}

uint64_t class_146487160::vf9(struct s_1400763f0_34 *a2)
{
    struct s_14004d030_0 *v1;
    uint64_t v2;
    uint64_t local_84;
    uint8_t local_68[32];
    uint8_t local_48[32];

    local_84 = 5;
    sub_143663280(((struct class_1464852c0 *)(((char *)((void *)this)) + 80)), a2, ((struct s_140001550_33 *)(&local_84)), 0);
    v1 = (struct s_14004d030_0 *)sub_144f96a30(a2->f0x88_64);
    if (v1 == NULL) {
        *(v256_u *)local_68 = v256(0, 0, 0, 0);
        v2 = ((uint64_t)(sub_143669d50(this, ((struct s_140001550_33 *)(&local_84)), 0, local_68)));
    } else {
        *(v256_u *)local_48 = v256(0, 0, 0, 0);
        v2 = ((uint64_t)(sub_143669d50(this, ((struct s_140001550_33 *)(&local_84)), 0, local_48)));
        sub_14004d030(v1, this);
        sub_143669df0(((struct s_140070840_0 *)(v1)), &local_84);
        sub_140a22250(((struct class_146630ff0 *)(v1)), ((void *)(v2)));
    }
    return v2;
}

void sub_143669070(struct s_143669070_0 *a1, struct s_144e6e530_1 *a2)
{
    uint32_t v1;
    void *v2;
    uint64_t v3, v4;
    struct s_143669070_32 *v5;
    uint8_t local_74[4];
    uint8_t local_70[16];
    uint8_t local_60[32];

    v1 = a1->f0xa4_32;
    if (v1 == 0) {
        return;
    }
    v2 = (void *)a1->f0xa8_64;
    v3 = (uint64_t)v1 << 3;
    v4 = 0;
    do {
        v5 = ((struct s_143663ed0_32 *)(*(ptr_u *)(((char *)(v2)) + v4)));
        if (v5 == NULL) goto continue_b5;
        if ((uint8_t)sub_1407f4e90(v5->f0x14_32, ((struct s_1407f4e90_1 *)(v5->f0x18_64)), a2, local_74) != 0) {
            *(ptr_u *)local_70 = a1;
            *(ptr_u *)&local_70[8] = local_74;
            *(ptr_u *)local_60 = local_70;
            *(ptr_u *)&local_60[8] = (void *)sub_143669b00;
            *(ptr_u *)&local_60[16] = (void *)sub_1408d04c0;
            *(ptr_u *)&local_60[24] = (void *)sub_140004380;
            VCALL(v5, 5)(v5, a2, local_60);
        }
    continue_b5:
        v4 = v4 + 8;
    } while (v3 != v4);
    return;
}

uint64_t sub_143669130(struct s_143669130_0 *a1, struct s_144e6e530_1 *a2, struct s_143669130_2 *a3, struct s_143669130_3 *a4)
{
    uint32_t v1, v6, v8, v15, v18;
    struct s_1452d2330_0 *v2, *v7, *v9, *v11;
    uint64_t v3, v4, v10, v12, v13, v16, v19, v21, v23;
    struct s_143669130_32 *v5;
    struct s_144ea5550_0 *v14;
    struct s_143669130_33 *v17;
    void *v20;
    struct s_143669130_35 *v22;
    uint64_t local_b0;
    uint64_t local_a8;
    uint64_t local_a0;
    uint64_t local_98;
    uint8_t local_8c[4];
    uint8_t local_88[32];
    uint8_t local_68[40];

    local_98 = (uint64_t)a4;
    local_b0 = (uint64_t)a1;
    local_a8 = (uint64_t)a3;
    v1 = a3->f0x4_32;
    v2 = (struct s_1452d2330_0 *)a3->f0x8_64;
    if (a3->f0x0_32 == a1->f0xa0_32) {
        if (__builtin_expect(!!(v1 != 0), 0)) {
            v3 = ((uint64_t)v1 << 3) + ((uint64_t)v1 << 4);
            do {
                sub_1452d2330(v2);
                v2 = ((struct s_1452d2330_0 *)(((char *)((void *)v2)) + 24));
                v3 = v3 - 24;
            } while (v3 != 0);
        }
        a3->f0x4_32 = 0;
    } else {
        if (v1 != 0) {
            v4 = ((uint64_t)v1 << 3) + ((uint64_t)v1 << 4);
            do {
                sub_1452d2330(v2);
                v2 = ((struct s_1452d2330_0 *)(((char *)((void *)v2)) + 24));
                v4 = v4 - 24;
            } while (v4 != 0);
            v2 = (struct s_1452d2330_0 *)a3->f0x8_64;
        }
        a3->f0x4_32 = 0;
        if (v2 != NULL) {
            sub_144d9c130(((uint64_t)(v2)));
        }
        v5 = (struct s_143669130_32 *)local_b0;
        a3->f0x8_64 = 0;
        a3->f0x0_32 = 0;
        v6 = v5->f0xa4_32;
        if (v6 != 0) {
            v7 = (struct s_1452d2330_0 *)sub_144d9c140(8, ((uint64_t)v6 << 3) + ((uint64_t)v6 << 4));
            v8 = a3->f0x4_32;
            if (v8 != 0) {
                v9 = (struct s_1452d2330_0 *)a3->f0x8_64;
                local_a0 = (uint64_t)v7;
                v10 = ((uint64_t)v8 << 3) + ((uint64_t)v8 << 4);
                v11 = v9;
                v12 = v10;
                do {
                    if (v7 != NULL) {
                        sub_1452d2390(((struct s_14043a470_0 *)(v7)), v11);
                    }
                    v7 = ((struct s_1452d2330_0 *)(((char *)((void *)v7)) + 24));
                    v11 = ((struct s_1452d2330_0 *)(((char *)((void *)v11)) + 24));
                    v12 = v12 - 24;
                } while (v12 != 0);
                a3 = (struct s_143669130_2 *)local_a8;
                v7 = (struct s_1452d2330_0 *)local_a0;
                do {
                    sub_1452d2330(v9);
                    v9 = ((struct s_1452d2330_0 *)(((char *)((void *)v9)) + 24));
                    v10 = v10 - 24;
                } while (v10 != 0);
            }
            v13 = a3->f0x8_64;
            if (v13 != 0) {
                sub_144d9c130(v13);
            }
            a3->f0x8_64 = (uint64_t)v7;
            a3->f0x0_32 = v6;
        }
    }
    if (a4 != NULL) {
        v14 = (struct s_144ea5550_0 *)a4->f0x8_64;
        v15 = a4->f0x4_32;
        if (v15 != 0) {
            v16 = (uint64_t)v15 << 2;
            do {
                sub_144ea5460(v14);
                v14 = ((struct s_1401bd0b0_0 *)(((char *)((void *)v14)) + 4));
                v16 = v16 - 4;
            } while (v16 != 0);
            v14 = (struct s_144ea5550_0 *)a4->f0x8_64;
        }
        a4->f0x4_32 = 0;
        if (v14 != NULL) {
            sub_144d9c130(((uint64_t)(v14)));
        }
        a4->f0x8_64 = 0;
        a4->f0x0_32 = 0;
    }
    v17 = (struct s_143669130_33 *)local_b0;
    v18 = v17->f0xa4_32;
    if (v18 == 0) {
        return (uint64_t)v17;
    }
    v17 = (struct s_143669130_33 *)local_b0;
    v19 = (uint64_t)v18 << 3;
    v20 = *(ptr_u *)(((char *)((void *)v17)) + 168);
    v21 = 0;
    do {
        v22 = ((struct s_143663ed0_32 *)(*(ptr_u *)(((char *)(v20)) + v21)));
        if (v22 == NULL) goto continue_b31;
        v17 = (struct s_143669130_33 *)sub_1407f4e90(v22->f0x14_32, ((struct s_1407f4e90_1 *)(v22->f0x18_64)), a2, local_8c);
        if ((uint8_t)(uint64_t)v17 != 0) {
            v23 = local_b0;
            *(uint64_u *)local_68 = local_a8;
            *(ptr_u *)&local_68[8] = local_8c;
            *(ptr_u *)&local_68[16] = a2;
            *(ptr_u *)&local_68[24] = &local_98;
            *(uint64_u *)&local_68[32] = v23;
            *(ptr_u *)&local_88[8] = (void *)sub_143669890;
            *(ptr_u *)local_88 = local_68;
            *(ptr_u *)&local_88[24] = (void *)sub_140004380;
            *(ptr_u *)&local_88[16] = (void *)sub_1422e66b0;
            v17 = (struct s_143669130_33 *)VCALL(v22, 5)(v22, a2, local_88);
        }
    continue_b31:
        v21 = v21 + 8;
    } while (v19 != v21);
    return (uint64_t)v17;
}

void sub_1436693c0(uint64_t a1, struct s_144e6e530_1 *a2, struct s_1436693c0_2 *a3, uint32_t a4)
{
    struct s_1452d2330_0 *v1;
    uint32_t v2, v4;
    uint64_t v3, v5, v7, v9;
    void *v6;
    struct s_1436693c0_34 *v8;
    uint64_t local_88;
    uint8_t local_7c[4];
    uint8_t local_78[24];
    uint8_t local_60[32];

    v1 = (struct s_1452d2330_0 *)a3->f0x8_64;
    v2 = a3->f0x4_32;
    local_88 = a1;
    if (v2 != 0) {
        v3 = ((uint64_t)v2 << 3) + ((uint64_t)v2 << 4);
        do {
            sub_1452d2330(v1);
            v1 = ((struct s_1452d2330_0 *)(((char *)((void *)v1)) + 24));
            v3 = v3 - 24;
        } while (v3 != 0);
        v1 = (struct s_1452d2330_0 *)a3->f0x8_64;
    }
    a3->f0x4_32 = 0;
    if (v1 != NULL) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    a3->f0x8_64 = 0;
    a3->f0x0_32 = 0;
    if (a4 == 0) {
        return;
    }
    v4 = *(uint32_u *)(local_88 + 180);
    if (v4 == 0) {
        return;
    }
    v5 = (uint64_t)v4 << 3;
    v6 = *(ptr_u *)(local_88 + 184);
    v7 = 0;
    do {
        v8 = ((struct s_143664220_34 *)(*(ptr_u *)(((char *)(v6)) + v7)));
        if (v8 == NULL || v8->f0x8_32 != a4) goto continue_b13;
        if ((uint8_t)sub_1407f4e90(v8->f0x14_32, ((struct s_1407f4e90_1 *)(v8->f0x18_64)), a2, local_7c) != 0) {
            v9 = local_88;
            *(ptr_u *)local_78 = a3;
            *(ptr_u *)&local_78[8] = local_7c;
            *(ptr_u *)local_60 = local_78;
            *(ptr_u *)&local_60[8] = (void *)sub_143669650;
            *(ptr_u *)&local_60[16] = (void *)sub_141b7b630;
            *(uint64_u *)&local_78[16] = v9;
            *(ptr_u *)&local_60[24] = (void *)sub_140004380;
            VCALL(v8, 5)(v8, a2, local_60);
        }
    continue_b13:
        v7 = v7 + 8;
    } while (v5 != v7);
    return;
}

uint64_t sub_143669500(struct s_143669500_0 *a1, uint32_t a2)
{
    void *v1, *v4, *v7, *v8;
    struct s_143669500_32 *v2;
    uint32_t v3, v9;
    uint64_t v5;
    struct s_143669500_33 *v6;

    v1 = (void *)(a1->f0xd0_64 + 16);
    sub_140004b40(((struct s_140004b40_0 *)(v1)));
    v2 = (struct s_143669500_32 *)a1->f0xd0_64;
    if (v2->f0x4_32 == 0) {
        return ((uint64_t)(sub_144d9dab0(((struct s_140004b40_0 *)(v1)))));
    }
    v3 = 0;
    do {
        v4 = (void *)v2->f0x8_64;
        v5 = (uint64_t)v3 << 3;
        v6 = ((struct class_146187b70 *)(*(ptr_u *)(((char *)(v4)) + v5)));
        if (v6 != NULL) {
            if ((uint8_t)sub_14557bb40(((struct s_1401b6170_1 *)(v6)), a2) != 0) goto continue_b6;
            v6->f0x90_64 = 5;
            ((struct class_146187b70 *)((struct class_146187b70 *)v6))->dtor();
            ((void (*)(FD_ANYARGS))sub_144d9c130)(v6, 176);
            v2 = (struct s_143669500_32 *)a1->f0xd0_64;
            v4 = (void *)v2->f0x8_64;
        }
        v7 = ((char *)(v4)) + v5;
        v8 = ((char *)(v7)) + 8;
        memmove(v7, v8, ((uint64_t)(((char *)(v4)) + ((uint64_t)v2->f0x4_32 << 3) - (uint64_t)v8)));
        v2->f0x4_32 = v2->f0x4_32 - 1;
        v3 = v3 - 1;
    continue_b6:
        v2 = (struct s_143669500_32 *)a1->f0xd0_64;
        v9 = v3 + 1;
        v3 = v9;
    } while (v3 < v2->f0x4_32);
    return ((uint64_t)(sub_144d9dab0(((struct s_140004b40_0 *)(v1)))));
}

struct s_1436695d0_16 *sub_1436695d0(struct class_1464844a0 *a1)
{
    struct s_1436695d0_16 *v1;
    uint32_t v2;
    void *v3;
    uint64_t v4, v5;
    struct s_1436695d0_32 *v6;

    v1 = (struct s_1436695d0_16 *)a1->f0xd0_64;
    v2 = v1->f0x4_32;
    if (v2 == 0) {
        v1->f0x4_32 = 0;
        return v1;
    }
    v3 = (void *)v1->f0x8_64;
    v4 = (uint64_t)v2 << 3;
    v5 = 0;
    do {
        v6 = ((struct class_146187b70 *)(*(ptr_u *)(((char *)(v3)) + v5)));
        if (v6 != NULL) {
            v6->f0x90_64 = 5;
            ((struct class_146187b70 *)((struct class_146187b70 *)v6))->dtor();
            ((void (*)(FD_ANYARGS))sub_144d9c130)(v6, 176);
        }
        v5 = v5 + 8;
    } while (v4 != v5);
    v1 = (struct s_1436695d0_16 *)a1->f0xd0_64;
    v1->f0x4_32 = 0;
    return v1;
}

uint64_t sub_143669650(struct s_143669650_0 *a1, struct s_1436697e0_1 *a2)
{
    struct s_1404d7bc0_0 *v1;
    struct s_1436696b0_0 *v2;
    struct s_1436696b0_2 *v3;
    uint8_t local_38[24];

    v1 = (struct s_1404d7bc0_0 *)a1->f0x0_64;
    v2 = (struct s_1436696b0_0 *)a1->f0x10_64;
    sub_141912320(((struct s_14043a470_0 *)(local_38)), *(uint32_u *)a1->f0x8_64);
    v3 = (struct s_1436696b0_2 *)sub_1404d7bc0(v1, ((struct s_1452d2330_0 *)(local_38)));
    sub_1452d2330(((struct s_1452d2330_0 *)(local_38)));
    return sub_1436696b0(v2, a2, v3);
}

uint64_t sub_1436696b0(struct s_1436696b0_0 *a1, struct s_1436697e0_1 *a2, struct s_1436696b0_2 *a3)
{
    void *v1, *v6;
    struct s_1436696b0_32 *v2;
    uint32_t v3, v7, v8;
    struct class_146485130 *v4;
    uint64_t v5, v9;

    v1 = (void *)(a1->f0xd0_64 + 16);
    sub_140004b40(((struct s_140004b40_0 *)(v1)));
    v2 = (struct s_1436696b0_32 *)a1->f0xd0_64;
    v3 = v2->f0x4_32;
    v4 = (struct class_146485130 *)sub_143664640(v3, ((void *)(v2->f0x8_64)), a2);
    if (v4 != NULL) {
        sub_14043a470(a3, ((struct class_146187b70 *)(v4)));
        return ((uint64_t)(sub_144d9dab0(((struct s_140004b40_0 *)(v1)))));
    }
    v4 = (struct class_146485130 *)sub_144f97130(176);
    if (v4 == NULL) {
        v5 = v3;
        v4 = NULL;
    } else {
        ((struct class_146485130 *)(v4))->ctor(a2);
        v5 = v2->f0x4_32;
    }
    if ((uint32_t)v5 != v2->f0x0_32) {
        v6 = (void *)v2->f0x8_64;
    } else {
        v7 = ((uint32_t)v5 > 1 ? (uint32_t)v5 >> 1 : 1) + (uint32_t)v5;
        v6 = (void *)sub_144d9c140(8, (uint64_t)v7 << 3);
        v8 = v2->f0x4_32;
        if (v8 != 0) {
            memcpy(v6, ((void *)(v2->f0x8_64)), (uint64_t)v8 << 3);
        }
        v9 = v2->f0x8_64;
        if (v9 != 0) {
            sub_144d9c130(v9);
        }
        v2->f0x8_64 = (uint64_t)v6;
        v2->f0x0_32 = v7;
        v5 = v2->f0x4_32;
    }
    v2->f0x4_32 = v5 + 1;
    *(ptr_u *)(((char *)(v6)) + ((uint64_t)(uint32_t)v5 << 3)) = v4;
    sub_143664710(((struct class_146187b70 *)(v4)), ((struct s_1436648c0_0 *)(((char *)((void *)a1)) + 16)), a3->f0x0_32);
    sub_14043a470(a3, ((struct class_146187b70 *)(v4)));
    return ((uint64_t)(sub_144d9dab0(((struct s_140004b40_0 *)(v1)))));
}

struct class_146485130 *class_146485130::ctor(struct s_140001550_33 *a2)
{
    uint32_t v1;
    void *v2;
    uint64_t v3;

    ((struct class_146187b70 *)((struct class_146187b70 *)this))->ctor_7();
    this->vt = ((struct class_146485130_vtbl *)((void *)&g_146485130));
    this->f0x90_64 = 5;
    v1 = a2->f0x4_32;
    if (v1 != 0) {
        v2 = ((char *)((void *)a2)) + 8;
        v3 = (uint64_t)v1 << 2;
        if (v1 >= 6) {
            this->f0x90_32 = v1;
        }
        memcpy(((char *)((void *)this)) + 152, v2, v3);
        this->f0x94_32 = v1;
    }
    return this;
}

struct class_146485130 *class_146485130::deleting_dtor(uint32_t a2)
{
    this->f0x90_64 = 5;
    ((struct class_146187b70 *)((struct class_146187b70 *)this))->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 176);
    }
    return this;
}

uint64_t sub_143669890(struct s_143669890_0 *a1, struct s_1436697e0_1 *a2)
{
    struct s_1404d7bc0_0 *v1;
    struct s_1436696b0_0 *v2;
    struct s_1436696b0_2 *v3;
    uint32_t v4;
    uint64_t v5, v6, v7;
    uint8_t local_40[24];

    v1 = (struct s_1404d7bc0_0 *)a1->f0x0_64;
    v2 = (struct s_1436696b0_0 *)a1->f0x20_64;
    sub_141912320(((struct s_14043a470_0 *)(local_40)), *(uint32_u *)a1->f0x8_64);
    v3 = (struct s_1436696b0_2 *)sub_1404d7bc0(v1, ((struct s_1452d2330_0 *)(local_40)));
    sub_1452d2330(((struct s_1452d2330_0 *)(local_40)));
    if (sub_144e6ea00(((struct s_14004dc20_0 *)(a1->f0x10_64)), 0) != 0) {
        v4 = *(uint32_u *)(((char *)(sub_144e6ea00(((struct s_14004dc20_0 *)(a1->f0x10_64)), 0))) + 156);
        v5 = ((uint64_t)(sub_144d9f7c0(v4)));
        v6 = *(uint64_u *)a1->f0x18_64;
        if (((v5 == 0) | (v6 == 0)) == 0) {
            v7 = sub_143669950(v2, a2, v3, v6, v5 + 8144);
            return v7;
        }
    }
    v7 = sub_1436696b0(v2, a2, v3);
    return v7;
}

uint64_t sub_143669950(struct s_143669950_0 *a1, void *a2, struct s_143669950_2 *a3, uint64_t a4, uint64_t a5)
{
    uint64_t v1, v6, v10;
    void *v2, *v7;
    struct s_143669950_32 *v3;
    uint32_t v4, v8, v9;
    struct class_146485130 *v5;
    uint64_t local_90;
    uint64_t local_88;
    uint8_t local_80[32];
    uint8_t local_60[32];

    v1 = a5;
    v2 = (void *)(a1->f0xd0_64 + 16);
    sub_140004b40(((struct s_140004b40_0 *)(v2)));
    v3 = (struct s_143669950_32 *)a1->f0xd0_64;
    v4 = v3->f0x4_32;
    v5 = (struct class_146485130 *)sub_143664640(v4, ((void *)(v3->f0x8_64)), a2);
    if (v5 == NULL) {
        local_90 = (uint64_t)a2;
        v5 = (struct class_146485130 *)sub_144f97130(176);
        if (v5 == NULL) {
            v6 = v4;
            v5 = NULL;
        } else {
            ((struct class_146485130 *)(v5))->ctor(((struct s_140001550_33 *)(local_90)));
            v6 = v3->f0x4_32;
        }
        if ((uint32_t)v6 != v3->f0x0_32) {
            v7 = (void *)v3->f0x8_64;
        } else {
            local_88 = a4;
            v8 = ((uint32_t)v6 > 1 ? (uint32_t)v6 >> 1 : 1) + (uint32_t)v6;
            v7 = (void *)sub_144d9c140(8, (uint64_t)v8 << 3);
            v9 = v3->f0x4_32;
            if (v9 != 0) {
                memcpy(v7, ((void *)(v3->f0x8_64)), (uint64_t)v9 << 3);
            }
            v10 = v3->f0x8_64;
            if (v10 != 0) {
                sub_144d9c130(v10);
            }
            v3->f0x8_64 = (uint64_t)v7;
            v3->f0x0_32 = v8;
            v6 = v3->f0x4_32;
            a4 = local_88;
        }
        v3->f0x4_32 = v6 + 1;
        *(ptr_u *)(((char *)(v7)) + ((uint64_t)(uint32_t)v6 << 3)) = v5;
        sub_143664710(((struct class_146187b70 *)(v5)), ((struct s_1436648c0_0 *)(((char *)((void *)a1)) + 16)), a3->f0x0_32);
        v1 = a5;
        a2 = (void *)local_90;
    }
    sub_14043a470(a3, ((struct class_146187b70 *)(v5)));
    *(ptr_u *)local_80 = a1;
    *(uint64_u *)&local_80[8] = a4;
    *(ptr_u *)&local_80[16] = a3;
    *(ptr_u *)&local_60[8] = (void *)sub_143664ec0;
    *(ptr_u *)local_60 = local_80;
    *(ptr_u *)&local_60[16] = (void *)sub_1403a85f0;
    *(uint64_u *)&local_80[24] = v1;
    *(ptr_u *)&local_60[24] = (void *)sub_140004380;
    sub_1436648c0(((struct s_1436648c0_0 *)(((char *)((void *)a1)) + 16)), a2, ((struct s_140007b80_0 *)(local_60)));
    return ((uint64_t)(sub_144d9dab0(((struct s_140004b40_0 *)(v2)))));
}

uint64_t sub_143669b00(struct s_143669b00_0 *a1, struct s_143669b20_1 *a2)
{
    return sub_143669b20(((struct s_143669b20_0 *)(a1->f0x0_64)), a2, *(uint32_u *)a1->f0x8_64);
}

uint64_t sub_143669b20(struct s_143669b20_0 *a1, struct s_143669b20_1 *a2, uint32_t a3)
{
    struct s_143669b20_32 *v1;
    uint64_t v2, v5;
    uint32_t v3;
    void *v4;
    uint8_t local_68[16];
    uint8_t local_58[24];
    uint8_t local_40[32];

    v1 = (struct s_143669b20_32 *)a1->f0xd0_64;
    v2 = sub_1436650e0(v1->f0x4_32, ((void *)(v1->f0x8_64)), a2, a3);
    if ((uint8_t)v2 != 0) {
        return v2;
    }
    *(ptr_u *)local_68 = a1;
    *(uint64_u *)&local_68[8] = 5;
    v3 = a2->f0x4_32;
    if (v3 != 0) {
        v4 = ((char *)((void *)a2)) + 8;
        v5 = (uint64_t)v3 << 2;
        if (v3 >= 6) {
            *(uint32_u *)&local_68[8] = v3;
        }
        memcpy(local_58, v4, v5);
        *(uint32_u *)&local_68[12] = v3;
    }
    *(ptr_u *)local_40 = local_68;
    *(ptr_u *)&local_40[8] = (void *)sub_143669be0;
    *(ptr_u *)&local_40[16] = (void *)sub_143669c00;
    *(uint32_u *)&local_58[20] = a3;
    *(ptr_u *)&local_40[24] = (void *)sub_143669c60;
    v2 = ((uint64_t)(sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_40)))));
    return v2;
}

int32_t sub_143669be0(struct s_143669be0_0 *a1)
{
    return sub_143669c70(((struct s_143669c70_0 *)(a1->f0x0_64)), ((struct s_140001550_33 *)(((char *)((void *)a1)) + 8)), a1->f0x24_32);
}

void sub_143669c00(struct s_143669c00_0 *a1, struct s_143669c00_1 *a2)
{
    uint32_t v1;
    void *v2;
    uint64_t v3;

    if (a1 == NULL) {
        return;
    }
    a1->f0x0_64 = a2->f0x0_64;
    a1->f0x8_64 = 5;
    v1 = a2->f0xc_32;
    if (v1 != 0) {
        v2 = ((char *)((void *)a2)) + 16;
        v3 = (uint64_t)v1 << 2;
        if (v1 >= 6) {
            a1->f0x8_32 = v1;
        }
        memcpy(((char *)((void *)a1)) + 16, v2, v3);
        a1->f0xc_32 = v1;
    }
    a1->f0x24_32 = a2->f0x24_32;
    return;
}

void sub_143669c60(struct s_143669c60_0 *a1)
{
    a1->f0x8_64 = 5;
    return;
}

int32_t sub_143669c70(struct s_143669c70_0 *a1, struct s_1436697e0_1 *a2, uint32_t a3)
{
    struct s_143669c70_32 *v1, *v4;
    uint64_t v2, v6, v10;
    struct class_146485130 *v3;
    uint32_t v5, v8, v9;
    void *v7;

    v1 = (struct s_143669c70_32 *)a1->f0xd0_64;
    v2 = sub_1436650e0(v1->f0x4_32, ((void *)(v1->f0x8_64)), a2, a3);
    if ((uint8_t)v2 != 0) {
        return v2;
    }
    v3 = (struct class_146485130 *)sub_144f97130(176);
    ((struct class_146485130 *)(v3))->ctor(a2);
    sub_143664710(((struct class_146187b70 *)(v3)), ((struct s_1436648c0_0 *)(((char *)((void *)a1)) + 16)), a3);
    v4 = (struct s_143669c70_32 *)a1->f0xd0_64;
    v5 = v4->f0x4_32;
    if (v5 != v4->f0x0_32) {
        v6 = v5;
        v7 = (void *)v4->f0x8_64;
    } else {
        v8 = (v5 > 1 ? v5 >> 1 : 1) + v5;
        v7 = (void *)sub_144d9c140(8, (uint64_t)v8 << 3);
        v9 = v4->f0x4_32;
        if (v9 != 0) {
            memcpy(v7, ((void *)(v4->f0x8_64)), (uint64_t)v9 << 3);
        }
        v10 = v4->f0x8_64;
        if (v10 != 0) {
            sub_144d9c130(v10);
        }
        v4->f0x8_64 = (uint64_t)v7;
        v4->f0x0_32 = v8;
        v6 = v4->f0x4_32;
    }
    v4->f0x4_32 = v6 + 1;
    v2 = (uint32_t)v6;
    *(ptr_u *)(((char *)(v7)) + (v2 << 3)) = v3;
    return v2;
}

void *sub_143669d50(void *a1, struct s_143669d50_1 *a2, struct s_143663280_1 *a3, void *a4)
{
    uint32_t v1;
    void *v2;
    uint64_t v3;
    uint8_t local_64[8];
    uint8_t local_5c[20];
    uint8_t local_48[32];

    *(uint64_u *)local_64 = 5;
    v1 = a2->f0x4_32;
    if (v1 != 0) {
        v2 = ((char *)((void *)a2)) + 8;
        v3 = (uint64_t)v1 << 2;
        if (v1 >= 6) {
            *(uint32_u *)local_64 = v1;
        }
        memcpy(local_5c, v2, v3);
        *(uint32_u *)&local_64[4] = v1;
    }
    if (a3 != NULL) {
        sub_143663280(((struct class_1464852c0 *)(((char *)(a1)) + 80)), a3, ((struct s_140001550_33 *)(local_64)), 1);
    }
    *(v256_u *)local_48 = *(v256_u *)a4;
    return (void *)sub_14365a030(((struct s_14365a030_0 *)(((char *)(a1)) + 16)), local_64, ((struct s_140007b80_0 *)(local_48)));
}

void sub_143669df0(struct s_143669df0_0 *a1, void *a2)
{
    uint32_t v1, v3, v4, v6;
    void *v2, *v8;
    uint64_t v5, v7, v9, v10;

    v1 = a1->f0x1c_32;
    if (v1 <= 4) {
        if (__builtin_expect(!!(a1->f0x18_32 > 4), 0)) {
            v2 = (void *)a1->f0x20_64;
            v3 = v1;
        } else {
            v2 = (void *)sub_144d9c140(4, 20);
            v4 = a1->f0x1c_32;
            if (__builtin_expect(!!(v4 != 0), 0)) {
                memcpy(v2, ((void *)(a1->f0x20_64)), (uint64_t)v4 << 2);
            }
            v5 = a1->f0x20_64;
            if (__builtin_expect(!!(v5 != 0), 0)) {
                sub_144d9c130(v5);
            }
            a1->f0x20_64 = (uint64_t)v2;
            a1->f0x18_32 = 5;
            v6 = a1->f0x1c_32;
            if (v6 == 5) goto L_b9;
            v3 = v6;
        }
        if (v2 != NULL) {
            v7 = (uint64_t)v3 << 2;
            memset(((char *)(v2)) + v7, 0, 20 - v7);
        }
    }
L_b9:
    a1->f0x1c_32 = 5;
    v8 = ((char *)(a2)) + 4;
    if (*(uint32_u *)v8 != 0) {
        v9 = 0;
        do {
            v10 = v9 << 2;
            *(uint32_u *)(a1->f0x20_64 + v10) = *(uint32_u *)(((char *)(a2)) + v10 + 8);
            v9 = v9 + 1;
        } while (v9 < *(uint32_u *)v8);
    }
    return;
}

void class_146487160::dtor()
{
    struct s_143669ec0_32 *v1;
    uint64_t v2, v4, v8, v12, v15, v16, v17;
    uint32_t v3, v5, v7, v9;
    void *v6, *v10, *v14;
    uint16_t v11, v13;

    this->vt = ((struct class_146487160_vtbl *)((void *)&g_146487160));
    if (this->f0xd0_64 != 0) {
        sub_1436695d0(((struct class_1464844a0 *)(this)));
        v1 = (struct s_143669ec0_32 *)this->f0xd0_64;
        if (v1 != NULL) {
            v1->f0x4_32 = 0;
            v2 = v1->f0x8_64;
            if (v2 != 0) {
                sub_144d9c130(v2);
            }
            ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 48);
        }
        this->f0xd0_64 = 0;
    }
    v3 = this->f0xa4_32;
    if (v3 != 0) {
        v4 = 0;
        v5 = v3;
        do {
            v6 = *(ptr_u *)(this->f0xa8_64 + (v4 << 3));
            if (v6 != NULL) {
                VCALL(v6, 0)(v6, 1);
                v5 = this->f0xa4_32;
            }
            v4 = v4 + 1;
        } while (v4 < v5);
    }
    v7 = this->f0xb4_32;
    if (v7 != 0) {
        v8 = 0;
        v9 = v7;
        do {
            v10 = *(ptr_u *)(this->f0xb8_64 + (v8 << 3));
            if (v10 != NULL) {
                VCALL(v10, 0)(v10, 1);
                v9 = this->f0xb4_32;
            }
            v8 = v8 + 1;
        } while (v8 < v9);
    }
    v11 = this->f0xc8_16;
    if (v11 != 0) {
        v12 = 0;
        v13 = v11;
        do {
            v14 = *(ptr_u *)(this->f0xc0_64 + (v12 << 3));
            if (v14 != NULL) {
                VCALL(v14, 0)(v14, 1);
                v13 = this->f0xc8_16;
            }
            v12 = v12 + 1;
        } while (v12 < v13);
    }
    if (this->f0xca_16 != 0) {
        v15 = this->f0xc0_64;
        if (v15 != 0) {
            sub_144d9c130(v15);
        }
    }
    this->f0xb4_32 = 0;
    v16 = this->f0xb8_64;
    if (v16 != 0) {
        sub_144d9c130(v16);
    }
    this->f0xb0_32 = 0;
    this->f0xb8_64 = 0;
    this->f0xa4_32 = 0;
    v17 = this->f0xa8_64;
    if (v17 != 0) {
        sub_144d9c130(v17);
    }
    this->f0xa0_32 = 0;
    this->f0xa8_64 = 0;
    ((struct class_1464852c0 *)((struct class_1464852c0 *)((uint64_t)this + 80)))->dtor();
    ((struct class_146484c40 *)((struct class_146484c40 *)((uint64_t)this + 16)))->dtor(); return;
}

struct class_1464870d0 *sub_14366a060(void)
{
    struct class_1464870d0 *v1;

    v1 = (struct class_1464870d0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(224, 8);
    if (v1 != NULL) {
        ((struct class_1464870d0 *)(v1))->ctor();
    }
    return v1;
}

void sub_14366a090(uint64_t a1, struct class_1464870d0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_1464870d0 *)(a2))->ctor(); return;
}

uint64_t sub_14366a0a0(void)
{
    return sub_1436556a0();
}

struct class_1464870d0 *class_1464870d0::ctor()
{
    struct class_1464870d0 *self = this;
    ((struct class_1464844a0 *)((struct class_1464844a0 *)self))->ctor();
    self->f0x8_32 = 0;
    self->vt = ((struct class_1464870d0_vtbl *)((void *)&g_1464870d0));
    ((struct class_146484c40 *)((struct class_146484c40 *)&self->f0x10_64))->ctor();
    self->f0x10_64 = (uint64_t)&g_146485b30;
    ((struct class_1464852c0 *)((struct class_1464852c0 *)((uint64_t)self + 80)))->ctor();
    self->f0xd0_64 = 0;
    self->f0xd8_8 = 0;
    self->f0xc8_32 = 0;
    *(v256_u *)(((char *)((void *)self)) + 136) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)self)) + 168) = v256(0, 0, 0, 0);
    return self;
}

struct class_14659e650 *class_146485b30__vf8(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146b786f8));
}

struct class_1464870d0 *class_1464870d0::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 224);
    }
    return this;
}

int8_t class_1464870d0__vf5(uint64_t a1, uint32_t a2)
{
    uint8_t v1;

    v1 = 1;
    if (a2 != 0xa865766d && a2 != 0x7c38f39f) {
        v1 = (a2 == 0x71b753d2) | (a2 == 0x781699ad);
    }
    return v1;
}

void *class_1464870d0__vf6(uint64_t a1, void *a2)
{
    *(uint32_u *)a2 = 0x7c38f39f;
    return a2;
}

struct class_14659e650 *class_1464870d0__vf8(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146b7bdf0));
}

uint64_t sub_14366a1c0(void *a1, struct s_14366a1c0_1 *a2)
{
    struct s_14004d030_0 *v1;
    uint64_t v2;
    uint64_t local_84;
    uint8_t local_68[32];
    uint8_t local_48[32];

    local_84 = 5;
    sub_143663280(((struct class_1464852c0 *)(((char *)(a1)) + 80)), a2, ((struct s_140001550_33 *)(&local_84)), 0);
    v1 = (struct s_14004d030_0 *)sub_144f96a30(a2->f0x88_64);
    if (v1 == NULL) {
        *(v256_u *)local_68 = v256(0, 0, 0, 0);
        v2 = ((uint64_t)(sub_14366a280(a1, ((struct s_140001550_33 *)(&local_84)), local_68)));
    } else {
        *(v256_u *)local_48 = v256(0, 0, 0, 0);
        v2 = ((uint64_t)(sub_14366a280(a1, ((struct s_140001550_33 *)(&local_84)), local_48)));
        sub_14004d030(v1, a1);
        sub_143669df0(((struct s_140070840_0 *)(v1)), &local_84);
        sub_140a22250(((struct class_146630ff0 *)(v1)), ((void *)(v2)));
    }
    return v2;
}

void *sub_14366a280(void *a1, struct s_14366a280_1 *a2, void *a3)
{
    uint32_t v1;
    void *v2;
    uint64_t v3;
    uint8_t local_64[8];
    uint8_t local_5c[20];
    uint8_t local_48[32];

    *(uint64_u *)local_64 = 5;
    v1 = a2->f0x4_32;
    if (v1 != 0) {
        v2 = ((char *)((void *)a2)) + 8;
        v3 = (uint64_t)v1 << 2;
        if (v1 >= 6) {
            *(uint32_u *)local_64 = v1;
        }
        memcpy(local_5c, v2, v3);
        *(uint32_u *)&local_64[4] = v1;
    }
    *(v256_u *)local_48 = *(v256_u *)a3;
    return (void *)sub_14365a030(((struct s_14365a030_0 *)(((char *)(a1)) + 16)), local_64, ((struct s_140007b80_0 *)(local_48)));
}

void class_1464870d0::dtor()
{
    struct s_14366a300_32 *v1;
    uint64_t v2, v4, v8, v12, v15, v16, v17;
    uint32_t v3, v5, v7, v9;
    void *v6, *v10, *v14;
    uint16_t v11, v13;

    this->vt = ((struct class_1464870d0_vtbl *)((void *)&g_1464870d0));
    if (this->f0xd0_64 != 0) {
        sub_1436695d0(((struct class_1464844a0 *)(this)));
        v1 = (struct s_14366a300_32 *)this->f0xd0_64;
        if (v1 != NULL) {
            v1->f0x4_32 = 0;
            v2 = v1->f0x8_64;
            if (v2 != 0) {
                sub_144d9c130(v2);
            }
            ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 48);
        }
        this->f0xd0_64 = 0;
    }
    v3 = this->f0xa4_32;
    if (v3 != 0) {
        v4 = 0;
        v5 = v3;
        do {
            v6 = *(ptr_u *)(this->f0xa8_64 + (v4 << 3));
            if (v6 != NULL) {
                VCALL(v6, 0)(v6, 1);
                v5 = this->f0xa4_32;
            }
            v4 = v4 + 1;
        } while (v4 < v5);
    }
    v7 = this->f0xb4_32;
    if (v7 != 0) {
        v8 = 0;
        v9 = v7;
        do {
            v10 = *(ptr_u *)(this->f0xb8_64 + (v8 << 3));
            if (v10 != NULL) {
                VCALL(v10, 0)(v10, 1);
                v9 = this->f0xb4_32;
            }
            v8 = v8 + 1;
        } while (v8 < v9);
    }
    v11 = this->f0xc8_16;
    if (v11 != 0) {
        v12 = 0;
        v13 = v11;
        do {
            v14 = *(ptr_u *)(this->f0xc0_64 + (v12 << 3));
            if (v14 != NULL) {
                VCALL(v14, 0)(v14, 1);
                v13 = this->f0xc8_16;
            }
            v12 = v12 + 1;
        } while (v12 < v13);
    }
    if (this->f0xca_16 != 0) {
        v15 = this->f0xc0_64;
        if (v15 != 0) {
            sub_144d9c130(v15);
        }
    }
    this->f0xb4_32 = 0;
    v16 = this->f0xb8_64;
    if (v16 != 0) {
        sub_144d9c130(v16);
    }
    this->f0xb0_32 = 0;
    this->f0xb8_64 = 0;
    this->f0xa4_32 = 0;
    v17 = this->f0xa8_64;
    if (v17 != 0) {
        sub_144d9c130(v17);
    }
    this->f0xa0_32 = 0;
    this->f0xa8_64 = 0;
    ((struct class_1464852c0 *)((struct class_1464852c0 *)((uint64_t)this + 80)))->dtor();
    ((struct class_146484c40 *)((struct class_146484c40 *)((uint64_t)this + 16)))->dtor(); return;
}
