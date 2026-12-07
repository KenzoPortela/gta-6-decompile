#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_14487b590.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/network/network_140004ce0.h"
#include "americas/src/sub_story/game/network/network_140005030.h"
#include "americas/src/sub_story/game/streaming/streaming_1400053d0.h"
#include "americas/src/sub_story/game/streaming/streaming_140005420.h"
#include "americas/src/sub_story/game/stats/stats_140007d30.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/audio/audio_140068c00.h"
#include "americas/src/sub_story/game/audio/audio_1400746e0.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/physics/physics_1400f0e10.h"
#include "americas/src/sub_story/game/system/system_1401083f0.h"
#include "americas/src/sub_story/game/physics/physics_1401684c0.h"
#include "americas/src/sub_story/game/script/script_140194660.h"
#include "americas/src/sub_story/game/peds/peds_14023cba0.h"
#include "americas/src/sub_story/game/peds/peds_140264850.h"
#include "americas/src/sub_story/game/stats/stats_14026ae90.h"
#include "americas/src/sub_story/game/vfx/vfx_140275050.h"
#include "americas/src/sub_story/game/renderer/renderer_1403cb700.h"
#include "americas/src/sub_story/game/text/text_14042a850.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14042a930.h"
#include "americas/src/sub_story/game/text/text_14042a940.h"
#include "americas/src/sub_story/game/peds/peds_140486590.h"
#include "americas/src/sub_story/game/peds/peds_1404b8950.h"
#include "americas/src/sub_story/game/physics/physics_1406578a0.h"
#include "americas/src/sub_story/game/physics/physics_14067eea0.h"
#include "americas/src/sub_story/game/task/ai_140ac4660.h"
#include "americas/src/sub_story/game/physics/physics_140bfca60.h"
#include "americas/src/sub_story/game/renderer/renderer_140c39770.h"
#include "americas/src/sub_story/game/renderer/renderer_140ce9900.h"
#include "americas/src/sub_story/game/audio/audio_140d85d20.h"
#include "americas/src/sub_story/game/audio/audio_140d86060.h"
#include "americas/src/sub_story/game/physics/physics_140de8990.h"
#include "americas/src/sub_story/game/peds/peds_140e44a80.h"
#include "americas/src/sub_story/game/peds/peds_1410376c0.h"
#include "americas/src/sub_story/game/scene/scene_14133cc10.h"
#include "americas/src/sub_story/game/renderer/renderer_141421f80.h"
#include "americas/src/sub_story/game/peds/peds_14165d660.h"
#include "americas/src/sub_story/game/frontend/frontend_14168dba0.h"
#include "americas/src/sub_story/game/renderer/renderer_1417876c0.h"
#include "americas/src/sub_story/game/physics/physics_141883dc0.h"
#include "americas/src/sub_story/game/system/system_141c80180.h"
#include "americas/src/sub_story/game/renderer/renderer_141ffddb0.h"
#include "americas/src/sub_story/game/camera/camera_142122c80.h"
#include "americas/src/sub_story/game/vehicles/vehicles_143134c90.h"
#include "americas/src/sub_story/game/animation/animation_14314db20.h"
#include "americas/src/sub_story/game/animation/animation_14315ebb0.h"
#include "americas/src/sub_story/game/animation/animation_14315eef0.h"
#include "americas/src/sub_story/game/task/ai_143168680.h"
#include "americas/src/sub_story/game/task/ai_143c3e240.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/peds/peds_144d9f880.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/audio/audio_1450f85a0.h"
#include "americas/src/sub_story/game/system/system_145227760.h"
#include "americas/src/sub_story/game/network/network_14587bf40.h"
#include "americas/src/sub_story/game/vfx/vfx_145e75490.h"
#include "americas/src/sub_story/game/physics/physics_145f2c490.h"

struct class_1466869e0 *sub_14487b590(uint64_t a1)
{
    struct class_1466869e0 *v1;

    v1 = (struct class_1466869e0 *)sub_144f97130(272);
    v1->f0x8_64 = a1;
    v1->f0x10_8 = 0;
    v1->vt = ((struct class_1466869e0_vtbl *)((void *)&g_146687200));
    *(v256_u *)(((char *)((void *)v1)) + 24) = v256(0, 0, 0, 0);
    v1->f0x38_64 = 0;
    v1->f0x48_64 = 0;
    v1->f0x50_64 = (uint64_t)&g_146300e48;
    *(v256_u *)(((char *)((void *)v1)) + 88) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)v1)) + 120) = v256(0, 0, 0, 0);
    v1->f0x98_64 = 0;
    ((struct class_1463cda50 *)((struct class_1463cda50 *)((uint64_t)v1 + 160)))->ctor();
    *(uint128_u *)(((char *)((void *)v1)) + 240) = 0;
    v1->f0x100_8 = 0;
    v1->f0x101_8 = v1->f0x101_8 & 0xc0;
    v1->f0x104_32 = 0;
    sub_14042a950(((struct class_146687200 *)(v1)));
    v1->vt = ((struct class_1466869e0_vtbl *)((void *)&g_1466869e0));
    v1->f0x108_64 = 0;
    ((struct class_1466869e0 *)(v1))->sub_14487bfd0();
    return v1;
}

struct class_1466869e0 *sub_14487b650(uint64_t a1, void *a2)
{
    struct class_1466869e0 *v1;

    v1 = ((struct class_1466869e0 *)(*(ptr_u *)a2));
    v1->f0x8_64 = a1;
    v1->f0x10_8 = v1->f0x10_8 & 0xfc;
    v1->vt = ((struct class_1466869e0_vtbl *)((void *)&g_146687200));
    *(v256_u *)(((char *)((void *)v1)) + 24) = v256(0, 0, 0, 0);
    v1->f0x38_64 = 0;
    v1->f0x50_64 = (uint64_t)&g_146300e48;
    v1->f0x48_64 = 0;
    *(v256_u *)(((char *)((void *)v1)) + 88) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)v1)) + 120) = v256(0, 0, 0, 0);
    v1->f0x98_64 = 0;
    ((struct class_1463cda50 *)((struct class_1463cda50 *)((uint64_t)v1 + 160)))->ctor();
    *(uint128_u *)(((char *)((void *)v1)) + 240) = 0;
    v1->f0x100_8 = 0;
    v1->f0x101_8 = v1->f0x101_8 & 0xc0;
    v1->f0x104_32 = 0;
    sub_14042a950(((struct class_146687200 *)(v1)));
    v1->vt = ((struct class_1466869e0_vtbl *)((void *)&g_1466869e0));
    v1->f0x108_64 = 0;
    v1->f0x10_8 = v1->f0x10_8 | 2;
    *(uint64_u *)a2 = *(uint64_u *)a2 + 272;
    ((struct class_1466869e0 *)(v1))->sub_14487b780(a2);
    return v1;
}

int32_t sub_14487b710(struct s_1401684d0_0 *a1)
{
    uint32_t v1;

    v1 = (uint32_t)sub_14487b730(a1) + 272;
    return v1;
}

int32_t sub_14487b730(struct s_1401684d0_0 *a1)
{
    uint64_t v1, v2, v3;

    v1 = sub_1401684c0(a1);
    v2 = *(uint64_u *)&g_14abbcd80;
    if (__builtin_expect(!!(v2 == 0), 0)) {
        v2 = sub_14168dba0(*(uint32_u *)(*(uint64_u *)&g_146df3780 + 104));
        *(uint64_u *)&g_14abbcd80 = v2;
        if (v2 == 0) {
            return (uint32_t)0 + (uint32_t)v1;
        }
    }
    v3 = ((fn_t)v2)(((char *)((void *)a1)) + 56);
    return (uint32_t)v3 + (uint32_t)v1;
}

void class_1466869e0::sub_14487b780(void *a2)
{
    uint64_t v1, v2, v3;

    sub_14042a940(((struct class_146687200 *)(this)), a2);
    v1 = this->f0x8_64;
    v2 = *(uint64_u *)&g_14abbcd78;
    if (__builtin_expect(!!(v2 == 0), 0)) {
        v2 = sub_14165d660(*(uint32_u *)(*(uint64_u *)&g_146df3780 + 104));
        *(uint64_u *)&g_14abbcd78 = v2;
        if (v2 == 0) {
            v3 = 0;
            this->f0x108_64 = v3;
            return;
        }
    }
    v3 = ((fn_t)v2)(v1 + 56, a2);
    this->f0x108_64 = v3;
    return;
}

struct class_1466869e0 *class_1466869e0::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 16);
    }
    return this;
}

void class_1466869e0::vf5()
{
    uint64_t v1;

    if (__builtin_expect(!!(this->f0x8_64 == 0), 0)) {
        v1 = ((uint64_t)(sub_140264850(((struct s_14005bce0_43 *)(*(uint64_u *)&g_146df3828)))));
        this->vt->vf1(this, v1, 1); return;
    }
    return;
}

uint64_t class_1466869e0::vf7()
{
    uint32_t v1, v6, v7;
    struct s_14487b860_32 *v2, *v5;
    uint8_t v3;
    struct s_14487b860_33 *v4;

    v1 = this->f0x6c_32;
    if ((int8_t)v1 < 0) {
        return v1;
    }
    v2 = (struct s_14487b860_32 *)this->f0x108_64;
    v3 = !((v1 >> 10) & 1) | (v2 == NULL);
    if (__builtin_expect(!!(v3 != 0), 0)) {
        return ((uint64_t)v1 & 0xffffffffffffff00) | v3;
    }
    sub_145101220(v2, this, 0);
    v4 = (struct s_14487b860_33 *)sub_1450fcb50(((struct s_14023dde0_0 *)(this)));
    if ((uint8_t)(uint64_t)v4 != 0) {
        v5 = (struct s_14487b860_32 *)this->f0x108_64;
        v4 = (struct s_14487b860_33 *)v5->f0x8_64;
        if ((v4->f0x21_8 & 1) != 0) {
            sub_140d86060(v5);
            v6 = this->f0x6c_32;
            if (((uint8_t)v6 & 8) != 0) {
                v4 = (struct s_14487b860_33 *)(uint64_t)v6;
            } else {
                v7 = v6 | 0x20000000;
                this->f0x6c_32 = v7;
                v4 = (struct s_14487b860_33 *)(uint64_t)v7;
            }
        }
    }
    return (uint64_t)v4;
}

void class_1466869e0::vf24(uint64_t a2)
{
    struct s_140243c10_0 *v1;

    v1 = (struct s_140243c10_0 *)this->f0x108_64;
    if (v1 == NULL || (this->f0x6d_8 & 4) == 0) {
        return;
    }
    sub_140243c10(v1, this, 0, a2); return;
}

uint64_t class_1466869e0::vf43()
{
    void *v1;

    v1 = (void *)this->f0x108_64;
    if (__builtin_expect(!!(v1 == NULL), 1)) {
        return this->vt->vf32(this);
    }
    return VCALL(v1, 5)(v1);
}

struct s_14487b930_16 *class_1466869e0::vf44()
{
    struct s_14487b930_16 *v1;

    v1 = (struct s_14487b930_16 *)this->f0x8_64;
    if (v1->f0x94_32 == 0 && v1->f0xa4_32 == 0 && v1->f0x74_32 == 0) {
        if (v1->f0xb0_64 == 0 && v1->f0xb8_64 == 0) {
            return v1;
        }
    }
    this->f0x7a_8 = this->f0x7a_8 | 1;
    return v1;
}

uint64_t class_1466869e0::vf47()
{
    struct s_1417877c0_0 *v1;

    v1 = (struct s_1417877c0_0 *)this->f0x108_64;
    if (v1 != NULL) {
        return sub_1417877c0(v1);
    }
    return 0;
}

uint64_t class_1466869e0::vf48()
{
    struct s_140242ce0_0 *v1;

    v1 = (struct s_140242ce0_0 *)this->f0x108_64;
    if (v1 == NULL) {
        return 0;
    }
    return sub_140242ce0(v1, this, 0);
}

void class_1466869e0::vf49()
{
    struct s_140d85d40_0 *v1;

    v1 = (struct s_140d85d40_0 *)this->f0x108_64;
    if (v1 != NULL) {
        sub_140d85d40(v1); return;
    }
    return;
}

void class_1466869e0::vf53(uint64_t a2, uint32_t a3)
{
    struct s_1410376e0_0 *v1;

    if (a3 == 7) {
        v1 = (struct s_1410376e0_0 *)this->f0x108_64;
        if (v1 != NULL) {
            sub_1410376e0(v1); return;
        }
    }
    return;
}

void sub_14487b9f0(struct s_14487b9f0_0 *a1, uint32_t a2, struct s_140240750_0 *a3)
{
    struct s_14487b9f0_33 *v1, *v3, *v6;
    uint64_t v2, v5, v10;
    uint32_t v4, v7;
    struct s_14487b9f0_34 *v8;
    struct s_14487b9f0_35 *v9;
    struct s_1404b8950_0 *v11;
    uint64_t local_30;

    v1 = ((struct s_140247360_33 *)(*(ptr_u *)(a1->f0x8_64 + 64)));
    if (__builtin_expect(!!(v1 == NULL), 1)) {
        return;
    }
    v2 = VCALL(v1, 1)(v1);
    v3 = ((struct s_140247360_33 *)(*(ptr_u *)(a1->f0x8_64 + 64)));
    if (__builtin_expect(!!(v2 == *(uint64_u *)&g_146dea750), 0)) {
        v4 = v3->f0x8_32;
        if (v4 != 0) {
            sub_140ac4790(((struct s_140ac4790_0 *)(*(uint64_u *)&g_14ab5ce10)), v4, a2, 0); return;
        }
    } else {
        v5 = VCALL(v3, 1)(v3);
        if (v5 != *(uint64_u *)&g_146dea858) {
            return;
        }
        v6 = ((struct s_140247360_33 *)(*(ptr_u *)(a1->f0x8_64 + 64)));
        if (v6->f0x18_32 == 0) {
            return;
        }
        v7 = v6->f0x10_32;
        if (v7 == 0) {
            return;
        }
        sub_140240750(a3, &local_30, v7, 1, 0);
        v8 = (struct s_14487b9f0_34 *)local_30;
        if (v8 == NULL) {
            return;
        }
        if (((uint32_t (*)(FD_ANYARGS))VCALL(v8, 6))(v8)   != 2) {
            return;
        }
        v9 = (struct s_14487b9f0_35 *)sub_1450fb340(v8->f0x110_32);
        if (v9 != NULL) {
            v10 = sub_144e6ea40(v9->f0x9c_32);
            if (v10 != 0) {
                v11 = (struct s_1404b8950_0 *)sub_144e6e9f0(((void *)(v10)));
                sub_143c3e240(v11, v6->f0x1c_32, v6->f0x18_32, a2, 0x8000);
                if (a1->f0x110_8 == 0) {
                    a1->f0x110_8 = 1;
                    sub_14065de60(((struct s_14065de60_0 *)(v8)), a1);
                }
            }
        }
    }
    return;
}

void sub_14487bb30(struct s_14487bb30_0 *a1)
{
    struct s_14487bb30_32 *v1;
    float v2, v3;
    bool v4;

    v1 = (struct s_14487bb30_32 *)a1->f0x128_64;
    if (v1 != NULL) {
        v2 = v1->f0x20_f32;
        v3 = v1->f0x24_f32;
        v4 = f32_unordered(v2, v3);
        if (__builtin_expect(!!(f32_lessgreater(v2, v3) || v4), 0)) {
            a1->f0x10e_8 = 1;
            return;
        }
    }
    a1->f0x10d_8 = 1;
    return;
}

void sub_14487bb60(struct s_14487bb60_0 *a1, uint64_t a2, uint8_t a3)
{
    struct s_14487bb60_32 *v1;
    uint64_t v2;

    if (a1->f0x111_8 != 0) {
        return;
    }
    v1 = (struct s_14487bb60_32 *)a1->f0x48_64;
    v2 = a1->f0x108_64;
    a1->f0x108_64 = a2;
    a1->f0x110_8 = 1;
    a1->f0x112_8 = (v1->f0x494_8 >> 3) & 1;
    a1->f0x120_32 = (uint32_t)sub_145228e90(v1->f0x497_8);
    if (v2 == a2) {
        return;
    }
    if (v1->f0x78_32 == 1) {
        sub_143168680(((struct s_140385840_0 *)(a1)), a2);
        v1 = (struct s_14487bb60_32 *)a1->f0x48_64;
    }
    v1->f0xe60_8 = 1;
    if (a3 != 0) {
        sub_14487bc10(a1, a2); return;
    }
    return;
}

void sub_14487bc10(struct s_14487bc10_0 *a1, uint64_t a2)
{
    struct s_14487bc10_33 *v1;
    uint64_t v2;
    uint32_t v3;

    v1 = ((struct s_1402471c0_33 *)(*(ptr_u *)(a1->f0x8_64 + 72)));
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        v2 = VCALL(v1, 1)(v1);
        if (v2 == *(uint64_u *)&g_146dea750) {
            v3 = *(uint32_u *)(*(uint64_u *)(a1->f0x8_64 + 72) + 8);
            if (v3 != 0) {
                sub_14315f0a0(((struct s_140ac4790_0 *)(*(uint64_u *)&g_14ab5ce10)), v3, a2, 0); return;
            }
        }
    }
    return;
}

void sub_14487bc70(struct s_14487bc70_0 *a1, void *a2)
{
    void *v1, *v3, *v10;
    uint32_t v2;
    uint64_t v4, v5, v6, v7, v8, v9;

    v1 = (void *)a1->f0x138_64;
    v2 = a1->f0x134_32;
    if (v2 == 0) {
        v3 = v1;
    } else {
        v4 = (uint64_t)v2 << 3;
        v5 = v4 - 8;
        v6 = 0;
        for (;;) {
            v3 = ((char *)(v1)) + v6;
            if (*(uint64_u *)v3 == (uint64_t)a2) break;
            v6 = v6 + 8;
            if (v4 == v6) {
                return;
            }
        }
        if (v5 != v6) {
            v7 = v6 + 8;
            do {
                v8 = *(uint64_u *)(((char *)(v1)) + v7);
                if (v8 != (uint64_t)a2) {
                    *(uint64_u *)v3 = v8;
                    v3 = ((char *)(v3)) + 8;
                }
                v7 = v7 + 8;
            } while (v4 != v7);
        }
    }
    v9 = (uint64_t)v2 << 3;
    v10 = ((char *)(v1)) + v9;
    if (v3 == v10) {
        return;
    }
    memmove(v3, v10, v9 + a1->f0x138_64 - (uint64_t)v10);
    a1->f0x134_32 = a1->f0x134_32 - (uint32_t)(((uint64_t)v10 - (uint64_t)v3) >> 3);
    return;
}

void sub_14487bd20(struct s_14487bd20_0 *a1, void *a2)
{
    void *v1;
    uint32_t v2, v6, v7;
    uint64_t v3, v4, v5, v8;

    v1 = (void *)a1->f0x138_64;
    v2 = a1->f0x134_32;
    if (v2 != 0) {
        v3 = (uint64_t)v2 << 3;
        v4 = 0;
        do {
            if (*(uint64_u *)(((char *)(v1)) + v4) == (uint64_t)a2) {
                return;
            }
            v4 = v4 + 8;
        } while (v3 != v4);
    }
    if (v2 != a1->f0x130_32) {
        v5 = v2;
    } else {
        v6 = (v2 > 1 ? v2 >> 1 : 1) + v2;
        v1 = (void *)sub_144d9c140(8, (uint64_t)v6 << 3);
        v7 = a1->f0x134_32;
        if (v7 != 0) {
            memcpy(v1, ((void *)(a1->f0x138_64)), (uint64_t)v7 << 3);
        }
        v8 = a1->f0x138_64;
        if (v8 != 0) {
            sub_144d9c130(v8);
        }
        a1->f0x138_64 = (uint64_t)v1;
        a1->f0x130_32 = v6;
        v5 = a1->f0x134_32;
    }
    a1->f0x134_32 = (uint32_t)v5 + 1;
    *(ptr_u *)(((char *)(v1)) + (v5 << 3)) = a2;
    return;
}

int32_t sub_14487bdf0(struct s_14487bdf0_0 *a1, struct s_14487bdf0_1 *a2)
{
    uint32_t v1, v2, v5, v6, v7;
    uint64_t v3, v9;
    struct s_14487bdf0_32 *v4;
    void *v8, *v10;
    struct s_1400746e0_0 *v11;
    uint32_t local_14;

    if (a2 == NULL) {
        v1 = 0xffffffff;
    L_b11:
        return v1;
    }
    v2 = a2->f0x110_32;
    v3 = (uint64_t)v2 & 0x1ffff;
    if (v3 == 0x1ffff) {
        return 0xffffffff;
    }
    v4 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v2 >> 17) & 0x1f) << 3))));
    if (v4 == NULL) {
        return 0xffffffff;
    }
    v5 = *(uint32_u *)(v4->f0x28_64 + (v3 << 2));
    if (((v5 >> 17) & 0x3ff) != v2 >> 22) {
        return 0xffffffff;
    }
    v6 = v4->f0x30_32;
    v7 = v5 & v6;
    if (v7 != v6) {
        return 0xffffffff;
    }
    v8 = (void *)v4->f0x0_64;
    if (v8 == NULL) {
        return 0xffffffff;
    }
    v9 = a1->f0x80_64 + 24;
    if (*(uint32_u *)v9 != 0) {
        v10 = ((char *)(v8)) + (uint32_t)v3 * v4->f0x8_32;
        if (VCALL(v10, 21)(v10, v4, v6, v7)   != 0) {
            v11 = (struct s_1400746e0_0 *)VCALL(v10, 21)(v10);
            if ((uint8_t)sub_1400746e0(v11, *(uint32_u *)v9, &local_14) != 0) {
                v1 = local_14;
                goto L_b11;
            }
        }
    }
    return 0xffffffff;
}

uint64_t sub_14487bec0(struct s_14487bec0_0 *a1, struct s_14487bec0_1 *a2, struct s_14487bec0_2 *a3)
{
    struct s_1400746e0_0 *v1;
    uint64_t v2;
    uint128_t v3, v4;
    v256_t v5;
    uint32_t local_1c;

    if (a1->f0x18_32 != 0) {
        if (VCALL(a2, 21)(a2)   != 0) {
            v1 = (struct s_1400746e0_0 *)VCALL(a2, 21)(a2);
            if ((uint8_t)sub_1400746e0(v1, a1->f0x18_32, &local_1c) != 0) {
                v2 = VCALL(a2, 29)(a2, local_1c, a3);
                return v2;
            }
        }
    }
    v3 = *(uint128_t *)(((char *)((void *)a2)) + 112);
    v4 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v3, v3, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v5 = *(v256_u *)(((char *)((void *)a2)) + 64);
    a3->f0x20_64 = a2->f0x60_64;
    v2 = a2->f0x68_64;
    a3->f0x28_64 = v2;
    *(v256_u *)a3 = v5;
    *(uint128_t *)(((char *)((void *)a3)) + 48) = v_fmuladd32x4(v_shuffle64x2(v4, v4, 1, 3), 0x4200000042000000, v3);
    return v2;
}

uint64_t sub_14487bf70(void *a1, struct s_142122c80_1 *a2)
{
    return sub_142122c80(((struct s_14023e4d0_0 *)(*(uint64_u *)a1)), a2);
}

uint64_t sub_14487bf80(void *a1)
{
    return sub_145e75490(((struct s_145e75490_0 *)(*(uint64_u *)a1)));
}

void class_1466869e0::dtor()
{
    struct s_14487bf90_32 *v1;

    this->vt = ((struct class_1466869e0_vtbl *)((void *)&g_1466869e0));
    v1 = (struct s_14487bf90_32 *)this->f0x108_64;
    if (v1 != NULL) {
        VCALL(v1, 0)(v1, (v1->f0x10_8 & 2) == 0);
    }
    ((struct class_146687200 *)((struct class_146687200 *)this))->dtor(); return;
}

void class_1466869e0::sub_14487bfd0()
{
    uint64_t v1, v2, v3;

    v1 = this->f0x8_64;
    v2 = *(uint64_u *)&g_14abbcd70;
    if (__builtin_expect(!!(v2 == 0), 0)) {
        v2 = sub_143134c90(*(uint32_u *)(*(uint64_u *)&g_146df3780 + 104));
        *(uint64_u *)&g_14abbcd70 = v2;
        if (v2 == 0) {
            v3 = 0;
            this->f0x108_64 = v3;
            return;
        }
    }
    v3 = ((fn_t)v2)(v1 + 56);
    this->f0x108_64 = v3;
    return;
}

struct class_1466897a0 *sub_14487c030(uint64_t a1)
{
    struct class_1466897a0 *v1;

    v1 = (struct class_1466897a0 *)sub_144f97130(264);
    v1->f0x8_64 = a1;
    v1->f0x10_8 = 0;
    v1->vt = ((struct class_1466897a0_vtbl *)((void *)&g_146687200));
    *(v256_u *)(((char *)((void *)v1)) + 24) = v256(0, 0, 0, 0);
    v1->f0x38_64 = 0;
    v1->f0x48_64 = 0;
    v1->f0x50_64 = (uint64_t)&g_146300e48;
    *(v256_u *)(((char *)((void *)v1)) + 88) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)v1)) + 120) = v256(0, 0, 0, 0);
    v1->f0x98_64 = 0;
    ((struct class_1463cda50 *)((struct class_1463cda50 *)((uint64_t)v1 + 160)))->ctor();
    *(uint128_u *)(((char *)((void *)v1)) + 240) = 0;
    v1->f0x100_8 = 0;
    v1->f0x101_8 = v1->f0x101_8 & 0xc0;
    v1->f0x104_32 = 0;
    sub_14042a950(((struct class_146687200 *)(v1)));
    v1->vt = ((struct class_1466897a0_vtbl *)((void *)&g_1466897a0));
    return v1;
}

struct class_1466897a0 *sub_14487c0e0(uint64_t a1, void *a2)
{
    struct class_1466897a0 *v1;

    v1 = ((struct class_1466897a0 *)(*(ptr_u *)a2));
    v1->f0x8_64 = a1;
    v1->f0x10_8 = v1->f0x10_8 & 0xfc;
    v1->vt = ((struct class_1466897a0_vtbl *)((void *)&g_146687200));
    *(v256_u *)(((char *)((void *)v1)) + 24) = v256(0, 0, 0, 0);
    v1->f0x38_64 = 0;
    v1->f0x48_64 = 0;
    v1->f0x50_64 = (uint64_t)&g_146300e48;
    *(v256_u *)(((char *)((void *)v1)) + 88) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)v1)) + 120) = v256(0, 0, 0, 0);
    v1->f0x98_64 = 0;
    ((struct class_1463cda50 *)((struct class_1463cda50 *)((uint64_t)v1 + 160)))->ctor();
    *(uint128_u *)(((char *)((void *)v1)) + 240) = 0;
    v1->f0x100_8 = 0;
    v1->f0x101_8 = v1->f0x101_8 & 0xc0;
    v1->f0x104_32 = 0;
    sub_14042a950(((struct class_146687200 *)(v1)));
    v1->vt = ((struct class_1466897a0_vtbl *)((void *)&g_1466897a0));
    v1->f0x10_8 = v1->f0x10_8 | 2;
    *(uint64_u *)a2 = *(uint64_u *)a2 + 272;
    sub_14042a930(((struct class_146687200 *)(v1)), a2);
    return v1;
}

void class_1466897a0::vf5()
{
    uint64_t v1;

    if (__builtin_expect(!!(this->f0x8_64 == 0), 0)) {
        v1 = ((uint64_t)(sub_140264850(((struct s_14005bce0_43 *)(*(uint64_u *)&g_146df3888)))));
        this->vt->vf1(this, v1, 1); return;
    }
    return;
}

struct class_1466895a0 *sub_14487c1e0(uint64_t a1)
{
    struct class_1466895a0 *v1;

    v1 = (struct class_1466895a0 *)sub_144f97130(336);
    ((struct class_146687200 *)((struct class_146687200 *)v1))->ctor(((void *)(a1)));
    v1->f0x114_64 = 0;
    v1->f0x108_64 = 0;
    v1->f0x110_8 = 0;
    v1->f0x128_64 = (uint64_t)v1 + 304;
    v1->f0x120_64 = 4;
    v1->vt = ((struct class_1466895a0_vtbl *)((void *)&g_1466895a0));
    return v1;
}

struct class_1466895a0 *sub_14487c250(uint64_t a1, void *a2)
{
    struct class_1466895a0 *v1;

    v1 = ((struct class_1466895a0 *)(*(ptr_u *)a2));
    ((struct class_146687200 *)((struct class_146687200 *)v1))->ctor(((void *)(a1)));
    v1->f0x114_64 = 0;
    v1->f0x108_64 = 0;
    v1->f0x110_8 = 0;
    v1->f0x128_64 = (uint64_t)v1 + 304;
    v1->f0x120_64 = 4;
    v1->vt = ((struct class_1466895a0_vtbl *)((void *)&g_1466895a0));
    v1->f0x10_8 = v1->f0x10_8 | 2;
    *(uint64_u *)a2 = *(uint64_u *)a2 + 336;
    sub_14042a930(((struct class_146687200 *)(v1)), a2);
    return v1;
}

struct class_1466895a0 *class_1466895a0::deleting_dtor(uint32_t a2)
{
    void *v1;

    this->vt = ((struct class_1466895a0_vtbl *)((void *)&g_1466891a0));
    this->f0x124_32 = 0;
    v1 = (void *)this->f0x128_64;
    if (__builtin_expect(!!((uint64_t)this + 304 != (uint64_t)v1 && v1 != NULL), 0)) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    this->f0x120_32 = 4;
    this->f0x128_64 = 0;
    ((struct class_146687200 *)((struct class_146687200 *)this))->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 80);
    }
    return this;
}

void class_1466891a0::vf3(uint64_t a2, uint8_t a3)
{
    if (a3 == 0) {
        this->sub_140e44b40(((struct class_1463cd830 *)(this->f0x48_64)), 1);
    }
    this->f0x110_8 = 0;
    return;
}

void class_1466895a0::vf5()
{
    uint64_t v1;

    if (__builtin_expect(!!(this->f0x8_64 == 0), 0)) {
        v1 = ((uint64_t)(sub_140264850(((struct s_14005bce0_43 *)(*(uint64_u *)&g_146dedd88)))));
        this->vt->vf1(this, v1, 1); return;
    }
    return;
}

void class_1466895a0::vf26(void *a2)
{
    struct s_14487c3c0_32 *v1;

    if (a2 != NULL) {
        if (((uint32_t (*)(FD_ANYARGS))VCALL(a2, 6))(a2)   == 6) {
            v1 = (struct s_14487c3c0_32 *)this->f0x48_64;
            if (v1->f0xab8_64 == (uint64_t)a2) {
                sub_140ce9900(v1, ((struct s_14023dde0_0 *)(this)), 0, 1, 0, 1, 0);
            }
        }
    }
    return;
}

int8_t class_1466891a0::vf40()
{
    uint64_t v1;

    v1 = sub_145228e90(*(uint8_t *)(this->f0x48_64 + 1175));
    return ((uint32_t)v1 == this->f0x118_32) & this->f0x10e_8;
}

void class_1466891a0::vf41(struct class_1463cd830 *a2)
{
    uint64_t v1;
    uint32_t v2;
    uint8_t local_18;
    uint32_t local_c;

    local_c = 0;
    if ((uint8_t)sub_1402478c0(this, &local_c, a2) == 0) {
        if (this->f0x10d_8 != 0) {
            return;
        }
        v1 = *(uint32_u *)(this->f0x8_64 + 56);
        local_18 = 0;
    } else {
        v2 = local_c;
        if (__builtin_expect(!!(this->f0x108_32 == v2), 1)) {
            return;
        }
        local_18 = 1;
        v1 = v2;
    }
    sub_140247760(((struct s_140049600_0 *)(this)), v1, 1, 0, local_18);
    return;
}

void class_1466895a0::vf43()
{
    sub_141883dc0(this); return;
}

void class_1466891a0::vf53(uint64_t a2, uint32_t a3)
{
    struct s_14487c4c0_32 *v1;
    uint64_t v2;
    uint32_t v3;

    if (a3 != 1) {
        return;
    }
    v1 = (struct s_14487c4c0_32 *)this->f0x8_64;
    if (v1->f0x3c_32 != 3) {
        return;
    }
    v2 = sub_145228e90(*(uint8_t *)(this->f0x48_64 + 1175));
    v3 = this->f0x118_32;
    if (((v3 == 0) | ((uint32_t)v2 <= v3)) == 0) {
        if (this->f0x10d_8 == 0) {
            sub_140247760(((struct s_140049600_0 *)(this)), v1->f0x38_32, 0, 0, 1);
        }
        this->f0x118_32 = 0;
        this->f0x10e_8 = 0;
    }
    return;
}

struct class_1466893a0 *sub_14487c540(uint64_t a1)
{
    struct class_1466893a0 *v1;

    v1 = (struct class_1466893a0 *)sub_144f97130(296);
    v1->f0x8_64 = a1;
    v1->f0x10_8 = 0;
    v1->vt = ((struct class_1466893a0_vtbl *)((void *)&g_146687200));
    *(v256_u *)(((char *)((void *)v1)) + 24) = v256(0, 0, 0, 0);
    v1->f0x38_64 = 0;
    v1->f0x48_64 = 0;
    v1->f0x50_64 = (uint64_t)&g_146300e48;
    *(v256_u *)(((char *)((void *)v1)) + 88) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)v1)) + 120) = v256(0, 0, 0, 0);
    v1->f0x98_64 = 0;
    ((struct class_1463cda50 *)((struct class_1463cda50 *)((uint64_t)v1 + 160)))->ctor();
    *(uint128_u *)(((char *)((void *)v1)) + 240) = 0;
    v1->f0x100_8 = 0;
    v1->f0x101_8 = v1->f0x101_8 & 0xc0;
    v1->f0x104_32 = 0;
    sub_14042a950(((struct class_146687200 *)(v1)));
    v1->vt = ((struct class_1466893a0_vtbl *)((void *)&g_1466893a0));
    v1->f0x118_64 = 0;
    v1->f0x120_32 = 0;
    v1->f0x108_64 = 0;
    v1->f0x10d_64 = 0;
    return v1;
}

struct class_1466893a0 *sub_14487c600(uint64_t a1, void *a2)
{
    struct class_1466893a0 *v1;

    v1 = ((struct class_1466893a0 *)(*(ptr_u *)a2));
    v1->f0x8_64 = a1;
    v1->f0x10_8 = v1->f0x10_8 & 0xfc;
    v1->vt = ((struct class_1466893a0_vtbl *)((void *)&g_146687200));
    *(v256_u *)(((char *)((void *)v1)) + 24) = v256(0, 0, 0, 0);
    v1->f0x38_64 = 0;
    v1->f0x50_64 = (uint64_t)&g_146300e48;
    v1->f0x48_64 = 0;
    *(v256_u *)(((char *)((void *)v1)) + 88) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)v1)) + 120) = v256(0, 0, 0, 0);
    v1->f0x98_64 = 0;
    ((struct class_1463cda50 *)((struct class_1463cda50 *)((uint64_t)v1 + 160)))->ctor();
    *(uint128_u *)(((char *)((void *)v1)) + 240) = 0;
    v1->f0x100_8 = 0;
    v1->f0x101_8 = v1->f0x101_8 & 0xc0;
    v1->f0x104_32 = 0;
    sub_14042a950(((struct class_146687200 *)(v1)));
    v1->vt = ((struct class_1466893a0_vtbl *)((void *)&g_1466893a0));
    v1->f0x118_64 = 0;
    v1->f0x120_32 = 0;
    v1->f0x108_64 = 0;
    v1->f0x10d_64 = 0;
    v1->f0x10_8 = v1->f0x10_8 | 2;
    *(uint64_u *)a2 = *(uint64_u *)a2 + 304;
    sub_14042a930(((struct class_146687200 *)(v1)), a2);
    return v1;
}

struct class_1466893a0 *class_1466893a0::deleting_dtor(uint32_t a2)
{
    ((struct class_146687200 *)((struct class_146687200 *)this))->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 40);
    }
    return this;
}

void class_1466893a0::vf5()
{
    uint64_t v1;

    if (__builtin_expect(!!(this->f0x8_64 == 0), 0)) {
        v1 = ((uint64_t)(sub_140264850(((struct s_14005bce0_43 *)(*(uint64_u *)&g_146df2b38)))));
        this->vt->vf1(this, v1, 1); return;
    }
    return;
}

void class_1466893a0::vf23()
{
    struct s_14487c740_32 *v1;
    uint32_t v2, v4, v6;
    struct s_14487c740_34 *v3;
    uint64_t v5;
    struct s_14487cb90_0 *v7;

    v1 = (struct s_14487c740_32 *)this->f0x8_64;
    v2 = v1->f0x40_32;
    if (v2 == 1) {
        v3 = ((struct s_14004cb50_0 *)(*(ptr_u *)(this->f0x48_64 + 176)));
        if (v3 == NULL) {
            return;
        }
        v4 = v3->f0xc_32;
        if (v4 == 0) {
            return;
        }
        v5 = 0;
        v6 = v4;
        do {
            v7 = ((struct s_140c3a7b0_0 *)(*(ptr_u *)(v3->f0x10_64 + (v5 << 3))));
            if (v7 == NULL) goto continue_b10;
            if ((uint8_t)sub_14487cb90(v7, this->f0x84_32) != 0) {
                if (this->f0x111_8 == 0) {
                    v1 = (struct s_14487c740_32 *)this->f0x8_64;
                    sub_14487bb60(((struct s_140049600_0 *)(this)), v1->f0x38_64, 1); return;
                }
                return;
            }
            v6 = v3->f0xc_32;
        continue_b10:
            v5 = v5 + 1;
        } while (v5 < v6);
        return;
    }
    if (v2 != 2 || this->f0x111_8 != 0) {
        return;
    }
    sub_14487bb60(((struct s_140049600_0 *)(this)), v1->f0x38_64, 1); return;
}

int8_t class_1466893a0::vf30()
{
    return *(uint32_u *)(this->f0x8_64 + 64) == 3;
}

int8_t class_1466893a0::vf40()
{
    uint64_t v1;

    v1 = sub_145228e90(*(uint8_t *)(this->f0x48_64 + 1175));
    return ((uint32_t)v1 == this->f0x120_32) & this->f0x112_8;
}

void class_1466893a0::vf41()
{
    uint64_t v1, v2;
    uint64_t local_10;

    local_10 = 0;
    if ((uint8_t)sub_14487cb30(this, &local_10) == 0) {
        if (__builtin_expect(!!(this->f0x111_8 == 0), 0)) {
            v1 = *(uint64_u *)(this->f0x8_64 + 56);
            v2 = 0;
            sub_14487bb60(((struct s_140049600_0 *)(this)), v1, v2); return;
        }
    } else {
        v1 = local_10;
        if (__builtin_expect(!!(this->f0x108_64 != v1), 0)) {
            v2 = (__clobbered_r8 & 0xffffffffffffff00) | 1;
            sub_14487bb60(((struct s_140049600_0 *)(this)), v1, v2); return;
        }
    }
    return;
}

void class_1466893a0::vf43(struct s_14487c880_1 *a2)
{
    void *v1, *v9;
    uint32_t v2, v6, v7;
    uint64_t v3, v4, v5, v8;
    uint8_t v10, v11;

    if ((uint8_t)sub_14487caf0(this) != 0) {
        v1 = (void *)a2->f0xb98_64;
        v2 = a2->f0xb94_32;
        if (v2 != 0) {
            v3 = (uint64_t)v2 << 3;
            v4 = 0;
            do {
                if (*(uint64_u *)(((char *)(v1)) + v4) == (uint64_t)this) goto L_b10;
                v4 = v4 + 8;
            } while (v3 != v4);
        }
        if (v2 != a2->f0xb90_32) {
            v5 = v2;
        } else {
            v6 = (v2 > 1 ? v2 >> 1 : 1) + v2;
            v1 = (void *)sub_144d9c140(8, (uint64_t)v6 << 3);
            v7 = a2->f0xb94_32;
            if (__builtin_expect(!!(v7 != 0), 0)) {
                memcpy(v1, ((void *)(a2->f0xb98_64)), (uint64_t)v7 << 3);
            }
            v8 = a2->f0xb98_64;
            if (__builtin_expect(!!(v8 != 0), 0)) {
                sub_144d9c130(v8);
            }
            a2->f0xb98_64 = (uint64_t)v1;
            a2->f0xb90_32 = v6;
            v5 = a2->f0xb94_32;
        }
        a2->f0xb94_32 = (uint32_t)v5 + 1;
        *(ptr_u *)(((char *)(v1)) + (v5 << 3)) = this;
    }
L_b10:
    if (this->f0x120_32 == 0) {
        v9 = ((char *)((void *)this)) + 280;
        v10 = (uint8_t)sub_14487cb30(this, v9);
        v11 = v10 ^ 1;
        this->f0x113_8 = v11;
        sub_14487bb60(((struct s_140049600_0 *)(this)), *(uint64_u *)(v10 != 0 ? (uint64_t)v9 : this->f0x8_64 + 56), v11); return;
    }
    return;
}

struct s_1400df830_33 *class_1466893a0::vf44()
{
    struct s_14487c9c0_16 *v1;

    v1 = (struct s_14487c9c0_16 *)this->f0x8_64;
    if (v1->f0x40_32 == 3) {
        this->f0x79_8 = this->f0x79_8 | 4;
    }
    return v1;
}

uint64_t class_1466893a0::vf45()
{
    this->sub_14487ca70();
    return sub_145f2c490(((struct s_14084adc0_32 *)(this->f0x48_64)), this);
}

void class_1466893a0::vf53(struct s_14023f840_40 *a2, uint32_t a3)
{
    struct s_14487c9f0_32 *v1;
    uint64_t v2;
    uint32_t v3;

    if (a3 != 1) {
        return;
    }
    v1 = (struct s_14487c9f0_32 *)this->f0x8_64;
    if (v1->f0x40_32 != 3) {
        return;
    }
    v2 = sub_145228e90(a2->f0x497_8);
    v3 = this->f0x120_32;
    if (((v3 == 0) | ((uint32_t)v2 <= v3)) == 0) {
        if (this->f0x111_8 == 0) {
            sub_14487bb60(((struct s_140049600_0 *)(this)), v1->f0x38_64, 1);
        }
        this->f0x120_32 = 0;
        this->f0x112_8 = 0;
    }
    return;
}

void class_1466893a0::vf63(uint8_t a2)
{
    this->f0x111_8 = a2;
    return;
}

void class_1466893a0::sub_14487ca70()
{
    if (this->f0x113_8 == 1) {
        sub_14487caa0(this); return;
    }
    if (this->f0x114_8 != 1) {
        return;
    }
    sub_14487bc10(((struct s_140049600_0 *)(this)), this->f0x118_64); return;
}

void sub_14487caa0(struct class_1466893a0 *a1)
{
    struct s_14487caa0_33 *v1;
    uint64_t v2;
    uint32_t v3;

    v1 = ((struct s_1402471c0_33 *)(*(ptr_u *)(a1->f0x8_64 + 72)));
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        v2 = VCALL(v1, 1)(v1);
        if (v2 == *(uint64_u *)&g_146dea750) {
            v3 = *(uint32_u *)(*(uint64_u *)(a1->f0x8_64 + 72) + 8);
            if (v3 != 0) {
                sub_14314db20(((struct s_1401167c0_32 *)(*(uint64_u *)&g_14ab5ce10)), v3); return;
            }
        }
    }
    return;
}

int8_t sub_14487caf0(struct class_1466893a0 *a1)
{
    struct s_14487caf0_33 *v1;
    uint64_t v2;
    struct s_14487caf0_32 *v3;

    v1 = ((struct s_140004ce0_1 *)(*(ptr_u *)(a1->f0x8_64 + 72)));
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        v2 = VCALL(v1, 1)(v1);
        if (v2 == *(uint64_u *)&g_146dea750) {
            v3 = (struct s_14487caf0_32 *)a1->f0x8_64;
            if (*(uint32_u *)(v3->f0x48_64 + 8) != 0) {
                return 1;
            }
        }
    }
    return 0;
}

int8_t sub_14487cb30(struct class_1466893a0 *a1, void *a2)
{
    struct s_14487cb30_33 *v1;
    uint64_t v2, v4;
    uint32_t v3;
    uint8_t v5;
    uint8_t local_11[1];

    v1 = ((struct s_140004ce0_1 *)(*(ptr_u *)(a1->f0x8_64 + 72)));
    if (__builtin_expect(!!(v1 == NULL), 1)) {
        return 0;
    }
    v2 = VCALL(v1, 1)(v1);
    if (v2 == *(uint64_u *)&g_146dea750) {
        v3 = *(uint32_u *)(*(uint64_u *)(a1->f0x8_64 + 72) + 8);
        if (v3 != 0) {
            v4 = sub_14315ed00(((struct s_1401167c0_32 *)(*(uint64_u *)&g_14ab5ce10)), v3, a2, local_11);
            v5 = 1;
            if ((uint8_t)v4 != 0) {
                return v5;
            }
        }
    }
    return 0;
}

int8_t sub_14487cb90(struct s_14487cb90_0 *a1, uint32_t a2)
{
    struct s_144d9f880_0 *v1;
    void *v2, *v6;
    uint64_t v3, v4, v7, v8;
    struct s_144d9f880_0 *v5;
    uint8_t v9;

    if (a1 == NULL) {
        return 0;
    }
    v1 = (struct s_144d9f880_0 *)VCALL(a1, 1)(a1);
    v2 = *(ptr_u *)&g_146de00c8;
    if ((uint8_t)sub_144d9f880(v1, v2) != 0) {
        if (a1->f0xc_32 == 0) {
            return 0;
        }
        v3 = 0;
        for (;;) {
            v4 = sub_14487cb90(((struct s_140c3a7b0_0 *)(*(uint64_u *)(a1->f0x10_64 + (v3 << 3)))), a2);
            if ((uint8_t)v4 != 0) break;
            v3 = v3 + 1;
            if (__builtin_expect(!!(v3 >= a1->f0xc_32), 0)) {
                return 0;
            }
        }
        return 1;
    }
    v5 = (struct s_144d9f880_0 *)VCALL(a1, 1)(a1, v2);
    v6 = *(ptr_u *)&g_146de0188;
    if ((uint8_t)sub_144d9f880(v5, v6) == 0) {
        v7 = VCALL(a1, 1)(a1, v6);
        if (v7 == *(uint64_u *)&g_146de0ac0) {
            if (a1->f0x10_32 == a2) {
                return 1;
            }
        }
    } else {
        v8 = sub_14487cb90(((struct s_140c3a7b0_0 *)(a1->f0x8_64)), a2);
        v9 = 1;
        if ((uint8_t)v8 != 0) {
            return v9;
        }
    }
    return 0;
}
