#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_140a62200.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/network/network_140004ce0.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/system/system_1400189b0.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/renderer/renderer_140034db0.h"
#include "americas/src/sub_story/game/physics/physics_140037fc0.h"
#include "americas/src/sub_story/game/physics/physics_1400525e0.h"
#include "americas/src/sub_story/game/scene/scene_1400716e0.h"
#include "americas/src/sub_story/game/animation/animation_140090720.h"
#include "americas/src/sub_story/game/peds/peds_1400c7ff0.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/system/system_1401083f0.h"
#include "americas/src/sub_story/game/network/network_14016c040.h"
#include "americas/src/sub_story/game/network/network_14016d020.h"
#include "americas/src/sub_story/game/task/ai_140188d30.h"
#include "americas/src/sub_story/game/audio/audio_1402769a0.h"
#include "americas/src/sub_story/game/vfx/vfx_1402a20c0.h"
#include "americas/src/sub_story/game/peds/peds_14044bc90.h"
#include "americas/src/sub_story/game/peds/peds_14044bcb0.h"
#include "americas/src/sub_story/game/peds/peds_14044bcd0.h"
#include "americas/src/sub_story/game/peds/peds_14044bcf0.h"
#include "americas/src/sub_story/game/peds/peds_14044bd10.h"
#include "americas/src/sub_story/game/streaming/streaming_1406092e0.h"
#include "americas/src/sub_story/game/animation/animation_14062ec80.h"
#include "americas/src/sub_story/game/animation/animation_14062ee10.h"
#include "americas/src/sub_story/game/renderer/renderer_14072e590.h"
#include "americas/src/sub_story/game/network/network_1407dbb20.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1408a9ba0.h"
#include "americas/src/sub_story/game/network/network_140c2a520.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/camera/camera_144dd5cf0.h"
#include "americas/src/sub_story/game/peds/peds_144e2a0d0.h"
#include "americas/src/sub_story/game/system/system_144e3f350.h"
#include "americas/src/sub_story/game/streaming/streaming_144ffa950.h"
#include "americas/src/sub_story/game/audio/audio_145026bd0.h"
#include "americas/src/sub_story/game/task/ai_1450cb0e0.h"
#include "americas/src/sub_story/game/scene/scene_145145d00.h"
#include "americas/src/sub_story/game/animation/animation_145358a00.h"
#include "americas/src/sub_story/game/animation/animation_1453aea30.h"

struct class_146727850 *class_146727850::vf0(uint32_t a2)
{
    struct s_140a62200_32 *v1;
    uint32_t v2, v3, v4, v6, v8;
    uint64_t v5, v7, v9;
    bool v10;

    ((struct class_146724de0 *)((struct class_146724de0 *)this))->ctor();
    if (a2 == 0) {
        return this;
    }
    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_14abbebd8));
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
    if (__builtin_expect(!!(v1->f0x18_64 != 0), 0)) {
        sub_140189080(v1, this);
    }
    return this;
}

void class_146724de0::ctor()
{
    struct s_140a622e0_32 *v1;
    uint32_t v2, v4;
    struct s_140a622e0_33 *v3;
    void *v5, *v14, *v16;
    struct s_1450cb0e0_0 *v6;
    struct s_140a622e0_34 *v7, *v13, *v15;
    struct s_140a622e0_35 *v8;
    struct s_140c2a520_0 *v9;
    uint64_t v10;
    uint8_t v11;
    struct s_140a622e0_37 *v12;

    this->vt = ((struct class_146724de0_vtbl *)((void *)&g_146724de0));
    v1 = (struct s_140a622e0_32 *)this->f0x6b8_64;
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        v2 = atomic_add32((uint64_t)&v1->f0x30_32, 0xffffffff);
        if (v2 == 1) {
            sub_144e3f350(v1);
            ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 64);
        }
        this->f0x6b8_64 = 0;
    }
    v3 = (struct s_140a622e0_33 *)this->f0x6c0_64;
    if (__builtin_expect(!!(v3 != NULL), 0)) {
        v4 = atomic_add32((uint64_t)&v3->f0x30_32, 0xffffffff);
        if (v4 == 1) {
            sub_144e3f350(v3);
            ((void (*)(FD_ANYARGS))sub_144d9c130)(v3, 64);
        }
        this->f0x6c0_64 = 0;
    }
    v5 = (void *)this->f0x6f0_64;
    if (__builtin_expect(!!(v5 != NULL), 0)) {
        v6 = ((struct s_1400016d0_33 *)(*(ptr_u *)v5));
        if (v6 != NULL) {
            sub_1450cb0e0(v6, v5);
        }
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v5, 128);
        this->f0x6f0_64 = 0;
    }
    v7 = (struct s_140a622e0_34 *)this->f0x6f8_64;
    if (v7 != NULL) {
        v8 = (struct s_140a622e0_35 *)this->f0x30_64;
        if (v8 == NULL) {
            v9 = NULL;
        } else if ((*(uint8_t *)(v8->f0x38_64 + 213) & 8) != 0) {
            v9 = NULL;
        } else {
            v10 = ((uint64_t)(class_1462e6510__vf36((struct class_1462e6510 *)this->f0x6b0_64)));
            if (v10 == 0) {
                v9 = NULL;
            } else {
                v11 = *(uint8_t *)(v10 + *(uint8_t *)&g_14abc3ac0 + 192);
                if (v11 == 255) {
                    v9 = NULL;
                } else {
                    v12 = ((struct s_1400c82f0_32 *)(*(ptr_u *)(v10 + ((uint64_t)v11 << 3) + 16)));
                    if (v12 == NULL) {
                        v9 = NULL;
                    } else {
                        v9 = (struct s_140c2a520_0 *)v12->f0x20_64;
                    }
                }
            }
        }
        sub_140a62c60(v7, v9);
        v13 = (struct s_140a622e0_34 *)this->f0x6f8_64;
        if (v13 != NULL) {
            VCALL(v13, 2)(v13);
            this->f0x6f8_64 = 0;
        }
    }
    v14 = (void *)this->f0x6e8_64;
    if (v14 != NULL) {
        VCALL(v14, 2)(v14);
        this->f0x6e8_64 = 0;
    }
    sub_140a62af0(((struct class_146727850 *)(this)));
    this->f0xa5c_64 = 6;
    v15 = (struct s_140a622e0_34 *)this->f0x6f8_64;
    if (v15 != NULL) {
        VCALL(v15, 2)(v15);
    }
    v16 = (void *)this->f0x6e8_64;
    if (v16 != NULL) {
        VCALL(v16, 2)(v16);
    }
    sub_140a62880(((struct s_14016c040_0 *)(((char *)((void *)this)) + 80)));
    ((struct class_14633c410 *)((struct class_14633c410 *)this))->dtor(); return;
}

void class_14633c410::dtor()
{
    void *v1;

    this->vt = ((struct class_14633c410_vtbl *)((void *)&g_14633c410));
    v1 = (void *)this->f0x40_64;
    if (v1 != NULL) {
        VCALL(v1, 9)(v1, this);
        this->f0x40_64 = 0;
    }
    ((struct class_146675370 *)((struct class_146675370 *)this))->dtor(); return;
}

void class_146675370::dtor()
{
    this->vt = ((struct class_146675370_vtbl *)((void *)&g_146675370));
    this->sub_140a62520(); return;
}

void class_146675370::sub_140a62520()
{
    int8_t v1;
    uint64_t v2, v3, v6;
    void *v4;
    struct s_140a62520_33 *v5, *v7;

    if (((uint8_t (*)(FD_ANYARGS))this->vt->vf1)(this)   == 0) {
        return;
    }
    v1 = *(uint8_t *)(this->f0x10_64 + 515);
    if (v1 != 0) {
        v2 = 0;
        do {
            v3 = v2 << 3;
            v4 = *(ptr_u *)(this->f0x18_64 + v3);
            VCALL(v4, 2)(v4);
            VCALL(v4, 0)(v4, 1);
            *(uint64_u *)(this->f0x18_64 + v3) = 0;
            v2 = v2 + 1;
        } while (v1 != v2);
    }
    v5 = (struct s_140a62520_33 *)this->f0x8_64;
    sub_140a62730(v5);
    v5->f0x4_32 = 0;
    v6 = v5->f0x8_64;
    if (v6 != 0) {
        sub_144d9c130(v6);
    }
    v5->f0x0_32 = 0;
    v5->f0x8_64 = 0;
    v7 = (struct s_140a62520_33 *)this->f0x8_64;
    sub_140004b40(((struct s_140004b40_0 *)(&g_149e44fd0)));
    if (__builtin_expect(!!(*(uint64_u *)&g_149e44ff0 > (uint64_t)v7 || *(uint64_u *)&g_149e44ff8 <= (uint64_t)v7), 0)) {
        if (v7 != NULL) {
            sub_144d9c130(((uint64_t)(v7)));
        }
    } else {
        sub_144dd6500(((struct s_144dd5ae0_32 *)(&g_149e44ff0)), v7);
    }
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_149e44fd0)));
    *(uint128_u *)(((char *)((void *)this)) + 32) = 0;
    return;
}

int8_t sub_140a62610(struct s_140a62610_0 *a1)
{
    return a1->f0x28_64 != 0;
}

struct class_146675460 *class_146675460::vf0(uint32_t a2)
{
    this->ctor_2();
    if (a2 != 0) {
        sub_140a627a0(this);
    }
    return this;
}

struct class_146675520 *class_146675520::vf0(uint32_t a2)
{
    this->ctor_2();
    if (a2 != 0) {
        sub_140a627a0(this);
    }
    return this;
}

void class_146675520::ctor_2()
{
    struct s_140a62680_32 *v1;
    uint32_t v2;
    uint64_t v3;

    this->vt = ((struct class_146675520_vtbl *)((void *)&g_146675520));
    v1 = (struct s_140a62680_32 *)this->f0x190_64;
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        v2 = atomic_add32((uint64_t)&v1->f0x10_32, 0xffffffff);
        if (v2 == 1) {
            VCALL(v1, 0)(v1, 1);
        }
    }
    v3 = this->f0xc0_64;
    if (__builtin_expect(!!(v3 != 0), 0)) {
        ((fn_t)v3)(((char *)((void *)this)) + 96); return;
    }
    return;
}

uint64_t class_1466754f0::vf2()
{
    return sub_140a62c10(this, 0);
}

struct class_146675580 *class_146675580::vf0(uint32_t a2)
{
    this->ctor_2();
    if (a2 != 0) {
        sub_140a627a0(this);
    }
    return this;
}

void class_146675580::ctor_2()
{
    this->vt = ((struct class_146675580_vtbl *)((void *)&g_146675580));
    return;
}

void sub_140a62730(struct s_140a62730_0 *a1)
{
    uint32_t v1, v3;
    void *v2, *v4, *v5;

    v1 = a1->f0x4_32;
    if (v1 == 0) {
        a1->f0x4_32 = 0;
        return;
    }
    v2 = (void *)a1->f0x8_64;
    v3 = v1;
    v4 = v2;
    do {
        v5 = *(ptr_u *)v2;
        if (v5 != NULL) {
            VCALL(v5, 0)(v5, 1);
            v4 = (void *)a1->f0x8_64;
            v3 = a1->f0x4_32;
        }
        v2 = ((char *)(v2)) + 8;
    } while ((uint64_t)v2 != (uint64_t)v4 + ((uint64_t)v3 << 3));
    a1->f0x4_32 = 0;
    return;
}

void *sub_140a62780(void *a1, uint32_t a2)
{
    if (a2 != 0) {
        sub_140a627a0(a1);
    }
    return a1;
}

void sub_140a627a0(void *a1)
{
    sub_140004b40(((struct s_140004b40_0 *)(&g_149e44fd0)));
    if (__builtin_expect(!!(*(uint64_u *)&g_149e44ff0 > (uint64_t)a1 || *(uint64_u *)&g_149e44ff8 <= (uint64_t)a1), 0)) {
        if (a1 != NULL) {
            sub_144d9c130(((uint64_t)(a1)));
        }
    } else {
        sub_144dd6500(((struct s_144dd5ae0_32 *)(&g_149e44ff0)), a1);
    }
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_149e44fd0))); return;
}

void class_146675460::ctor_2()
{
    struct s_140a62800_32 *v1;
    uint32_t v2, v4;
    struct s_140a62800_33 *v3;
    uint64_t v5;

    this->vt = ((struct class_146675460_vtbl *)((void *)&g_146675460));
    v1 = (struct s_140a62800_32 *)this->f0x1f8_64;
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        v2 = atomic_add32((uint64_t)&v1->f0x10_32, 0xffffffff);
        if (v2 == 1) {
            VCALL(v1, 0)(v1, 1);
        }
    }
    v3 = (struct s_140a62800_33 *)this->f0x1f0_64;
    if (__builtin_expect(!!(v3 != NULL), 0)) {
        v4 = atomic_add32((uint64_t)&v3->f0x10_32, 0xffffffff);
        if (__builtin_expect(!!(v4 == 1), 0)) {
            VCALL(v3, 0)(v3, 1);
        }
    }
    v5 = this->f0xd0_64;
    if (__builtin_expect(!!(v5 != 0), 0)) {
        ((fn_t)v5)(((char *)((void *)this)) + 112); return;
    }
    return;
}

void sub_140a62880(struct s_140a62880_0 *a1)
{
    struct s_140a62880_32 *v1;
    uint32_t v2, v4, v7;
    struct s_140a62880_33 *v3;
    uint64_t v5;
    struct s_140a62880_34 *v6;

    v1 = (struct s_140a62880_32 *)a1->f0x338_64;
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        v2 = atomic_add32((uint64_t)&v1->f0x30_32, 0xffffffff);
        if (v2 == 1) {
            sub_144e3f350(v1);
            ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 64);
        }
    }
    v3 = (struct s_140a62880_33 *)a1->f0x340_64;
    if (__builtin_expect(!!(v3 != NULL), 0)) {
        v4 = atomic_add32((uint64_t)&v3->f0x30_32, 0xffffffff);
        if (v4 == 1) {
            sub_144e3f350(v3);
            ((void (*)(FD_ANYARGS))sub_144d9c130)(v3, 64);
        }
    }
    v5 = a1->f0x320_64;
    if (v5 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v5, 224);
    }
    v6 = (struct s_140a62880_34 *)a1->f0x348_64;
    if (v6 != NULL) {
        v7 = atomic_add32((uint64_t)&v6->f0x8_32, 0xffffffff);
        if (v7 == 1) {
            VCALL(v6, 0)(v6, 1); return;
        }
    }
    return;
}

int8_t class_14633bb60::vf9(uint64_t a2)
{
    uint16_t v1, v8, v13, v18, v23;
    void *v2, *v3, *v10, *v15, *v20, *v24, *v25;
    uint64_t v4, v5, v7, v9, v11, v12, v14, v16, v17, v19, v21, v22, v26, v27;
    uint32_t v6;

    if ((this->f0x12_8 & 8) != 0) {
        return 0;
    }
    v1 = this->f0x20_16;
    if (v1 != 0) {
        v2 = (void *)this->f0x18_64;
        v3 = v2;
        v4 = (uint32_t)v1 << 3;
        do {
            if (*(uint64_u *)v3 != a2) goto continue_140a6296a;
            v5 = (uint64_t)v3 - (uint64_t)v2;
            v6 = v5 >> 3;
            if ((uint32_t)(v5 >> 3) == -1) break;
            v7 = 0;
            sub_140a62a90(this, v6, v7);
            return 1;
        continue_140a6296a:
            v3 = ((char *)(v3)) + 8;
            v4 = v4 - 8;
        } while (v4 != 0);
    }
    v8 = this->f0x30_16;
    if (v8 != 0) {
        v9 = this->f0x28_64;
        v10 = (void *)v9;
        v11 = (uint32_t)v8 << 3;
        do {
            if (__builtin_expect(!!(*(uint64_u *)v10 == a2), 0)) {
                v12 = (uint64_t)v10 - v9;
                if ((uint32_t)(v12 >> 3) == -1) break;
                v6 = v12 >> 3;
                v7 = (v9 & 0xffffffffffffff00) | 1;
                sub_140a62a90(this, v6, v7);
                return 1;
            }
            v10 = ((char *)(v10)) + 8;
            v11 = v11 - 8;
        } while (v11 != 0);
    }
    v13 = this->f0x40_16;
    if (v13 != 0) {
        v14 = this->f0x38_64;
        v15 = (void *)v14;
        v16 = (uint32_t)v13 << 3;
        do {
            if (__builtin_expect(!!(*(uint64_u *)v15 == a2), 0)) {
                v17 = (uint64_t)v15 - v14;
                if ((uint32_t)(v17 >> 3) == -1) break;
                v6 = v17 >> 3;
                v7 = (v14 & 0xffffffffffffff00) | 2;
                sub_140a62a90(this, v6, v7);
                return 1;
            }
            v15 = ((char *)(v15)) + 8;
            v16 = v16 - 8;
        } while (v16 != 0);
    }
    v18 = this->f0x50_16;
    if (v18 != 0) {
        v19 = this->f0x48_64;
        v20 = (void *)v19;
        v21 = (uint32_t)v18 << 3;
        do {
            if (__builtin_expect(!!(*(uint64_u *)v20 == a2), 0)) {
                v22 = (uint64_t)v20 - v19;
                if ((uint32_t)(v22 >> 3) == -1) break;
                v6 = v22 >> 3;
                v7 = (v19 & 0xffffffffffffff00) | 3;
                sub_140a62a90(this, v6, v7);
                return 1;
            }
            v20 = ((char *)(v20)) + 8;
            v21 = v21 - 8;
        } while (v21 != 0);
    }
    v23 = this->f0x60_16;
    if (v23 == 0) {
        return 0;
    }
    v24 = (void *)this->f0x58_64;
    v25 = v24;
    v26 = (uint32_t)v23 << 3;
    while (*(uint64_u *)v25 != a2) {
        if (v26 == 8) {
            return 0;
        }
        v25 = ((char *)(v25)) + 8;
        v26 = v26 - 8;
    }
    v27 = (uint64_t)v25 - (uint64_t)v24;
    if ((uint32_t)(v27 >> 3) != -1) {
        v6 = v27 >> 3;
        v7 = (v26 & 0xffffffffffffff00) | 4;
        sub_140a62a90(this, v6, v7);
        return 1;
    }
    return 0;
}

void sub_140a62a90(struct class_14633bb60 *a1, uint32_t a2, uint8_t a3)
{
    void *v1, *v2, *v5;
    struct s_140a62a90_32 *v3;
    uint64_t v4;
    uint32_t v6;

    v1 = ((char *)((void *)a1)) + ((uint32_t)a3 << 4);
    v2 = *(ptr_u *)(((char *)(v1)) + 24);
    v3 = ((struct s_1402770a0_32 *)(*(ptr_u *)(((char *)(v2)) + ((uint64_t)a2 << 3))));
    if (__builtin_expect(!!((v3->f0x4a_8 & 1) != 0), 0)) {
        a1->f0x74_16 = a1->f0x74_16 - 1;
        v4 = (uint64_t)a1 + ((uint64_t)a3 << 1) + 128;
        *(uint16_u *)v4 = *(uint16_u *)v4 - 1;
    }
    v3->f0x40_64 = 0;
    v5 = ((char *)(v1)) + 32;
    v6 = *(uint32_u *)v5 - 1;
    *(uint16_u *)v5 = v6;
    *(uint64_u *)(((char *)(v2)) + ((uint64_t)(a2 & 0xffff) << 3)) = *(uint64_u *)(((char *)(v2)) + ((uint64_t)(v6 & 0xffff) << 3));
    return;
}

void sub_140a62af0(struct s_140a62af0_0 *a1)
{
    struct s_140a62af0_32 *v1;
    struct s_140a62af0_33 *v2;
    uint32_t v3, v5, v6, v7, v9, v11;
    struct s_140a62af0_34 *v4;
    uint64_t v8, v10, v12;
    bool v13;

    v1 = (struct s_140a62af0_32 *)a1->f0x6d0_64;
    if (__builtin_expect(!!(v1 == NULL), 1)) {
        return;
    }
    v2 = (struct s_140a62af0_33 *)v1->f0x840_64;
    if (v2 != NULL) {
        v3 = atomic_add32((uint64_t)&v2->f0x30_32, 0xffffffff);
        if (v3 == 1) {
            sub_144e3f350(v2);
            ((void (*)(FD_ANYARGS))sub_144d9c130)(v2, 64);
        }
    }
    v4 = ((struct class_146628a10 *)(*(ptr_u *)&g_14abbea00));
    v5 = ((uint64_t)v1 - v4->f0x0_64) / v4->f0x8_32;
    v6 = (*(uint32_u *)(v4->f0x28_64 + ((uint64_t)v5 << 2)) & 0xfffe0000) | v5;
    v7 = v6 < 0xfffe0000 ? v6 + 0x20000 : (v5 & 0x1ffff) | 0x20000;
    v8 = v4->f0x20_64;
    v9 = atomic_add32((uint64_t)&v4->f0x10_32, 0xffffffff);
    v10 = v7 & 0x1ffff;
    v11 = v7 & 0xfffe0000;
    for (;;) {
        *(uint32_u *)(v4->f0x28_64 + (v10 << 2)) = ((uint32_t)v8 & 0x1ffff) | v11;
        v12 = atomic_cas64((uint64_t)&v4->f0x20_64, v8, ((v8 & 0xffffffff00000000) | v10) + 0x100000000);
        v13 = v8 == v12;
        if (v8 != v12) {
            v8 = v13 ? v8 : v12;
        } else {
            break;
        }
    }
    if (__builtin_expect(!!(v4->f0x18_64 != 0), 0)) {
        sub_140189080(v4, v1);
    }
    a1->f0x6d0_64 = 0;
    return;
}

uint64_t class_146675550::vf2()
{
    return sub_140a62ee0(this, 0);
}

uint64_t sub_140a62c10(struct s_140a62c10_0 *a1, struct class_1465a20c0 *a2)
{
    uint32_t v1, v3;
    struct class_1465a20c0 *v2;

    if (__builtin_expect(!!(a2 != NULL), 0)) {
        v1 = atomic_add32((uint64_t)&a2->f0x10_32, 1);
    }
    v2 = (struct class_1465a20c0 *)a1->f0x78_64;
    if (__builtin_expect(!!(v2 != NULL), 0)) {
        v3 = atomic_add32((uint64_t)&v2->f0x10_32, 0xffffffff);
        if (v3 == 1) {
            v2 = (struct class_1465a20c0 *)v2->vt->vf0_deleting_dtor(v2, 1);
        }
    }
    a1->f0x78_64 = (uint64_t)a2;
    return (uint64_t)v2;
}

void sub_140a62c60(struct s_140a63c20_0 *a1, struct s_140c2a520_0 *a2)
{
    sub_140a63040(a1);
    if (a2 == NULL) {
        return;
    }
    sub_140a63c20(a1, a2); return;
}

struct class_146721a30 *class_146721a30::deleting_dtor(uint32_t a2)
{
    struct s_140a62c90_32 *v1;
    uint32_t v2, v3, v4, v6, v8;
    uint64_t v5, v7, v9;
    bool v10;

    sub_140a62d70(((struct class_14633c4f0 *)(this)));
    if (a2 == 0) {
        return this;
    }
    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_14abbd3f0));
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
    if (__builtin_expect(!!(v1->f0x18_64 != 0), 0)) {
        sub_140189080(v1, this);
    }
    return this;
}

void sub_140a62d70(struct class_14633c4f0 *a1)
{
    ((struct class_14633c4f0 *)(a1))->dtor(); return;
}

void class_14633c4f0::dtor()
{
    void *v1;

    this->vt = ((struct class_14633c4f0_vtbl *)((void *)&g_14633c4f0));
    this->vf29();
    v1 = (void *)this->f0x50_64;
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        VCALL(v1, 0)(v1, 1);
    }
    ((struct class_14633c410 *)((struct class_14633c410 *)this))->dtor(); return;
}

int8_t class_14633c4f0::vf29()
{
    void *v1;

    v1 = (void *)this->f0x50_64;
    if (v1 != NULL) {
        VCALL(v1, 0)(v1, 1);
        this->f0x50_64 = 0;
    }
    return v1 != NULL;
}

struct class_146721410 *class_146721410::deleting_dtor(uint32_t a2)
{
    struct s_140a62e00_32 *v1;
    uint32_t v2, v3, v4, v6, v8;
    uint64_t v5, v7, v9;
    bool v10;

    this->dtor();
    if (a2 == 0) {
        return this;
    }
    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_14abbcf90));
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
    if (__builtin_expect(!!(v1->f0x18_64 != 0), 0)) {
        sub_140189080(v1, this);
    }
    return this;
}

uint64_t sub_140a62ee0(struct s_140a62ee0_0 *a1, struct s_140a62ee0_1 *a2)
{
    uint32_t v1, v3;
    struct s_140a62ee0_1 *v2;

    if (a2 != NULL) {
        v1 = atomic_add32((uint64_t)&a2->f0x10_32, 1);
    }
    v2 = (struct s_140a62ee0_1 *)a1->f0x50_64;
    if (__builtin_expect(!!(v2 != NULL), 0)) {
        v3 = atomic_add32((uint64_t)&v2->f0x10_32, 0xffffffff);
        if (v3 == 1) {
            v2 = (struct s_140a62ee0_1 *)VCALL(v2, 0)(v2, 1);
        }
    }
    a1->f0x50_64 = (uint64_t)a2;
    return (uint64_t)v2;
}

struct class_1467256f0 *class_1467256f0::deleting_dtor(uint32_t a2)
{
    struct s_140a62f30_32 *v1;
    uint32_t v2, v4, v5, v6, v8, v10;
    struct s_140a62f30_33 *v3;
    uint64_t v7, v9, v11;
    bool v12;

    this->vt = ((struct class_1467256f0_vtbl *)((void *)&g_1467256f0));
    v1 = (struct s_140a62f30_32 *)this->f0x58_64;
    if (v1 != NULL) {
        v2 = atomic_add32((uint64_t)&v1->f0x30_32, 0xffffffff);
        if (v2 == 1) {
            sub_144e3f350(v1);
            ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 64);
        }
    }
    sub_144e2aa90(((char *)((void *)this)) + 80);
    ((struct class_14633c410 *)((struct class_14633c410 *)this))->dtor();
    if (a2 == 0) {
        return this;
    }
    v3 = ((struct class_146628a10 *)(*(ptr_u *)&g_14abbebf0));
    v4 = ((uint64_t)this - v3->f0x0_64) / v3->f0x8_32;
    v5 = (*(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2)) & 0xfffe0000) | v4;
    v6 = v5 < 0xfffe0000 ? v5 + 0x20000 : (v4 & 0x1ffff) | 0x20000;
    v7 = v3->f0x20_64;
    v8 = atomic_add32((uint64_t)&v3->f0x10_32, 0xffffffff);
    v9 = v6 & 0x1ffff;
    v10 = v6 & 0xfffe0000;
    for (;;) {
        *(uint32_u *)(v3->f0x28_64 + (v9 << 2)) = ((uint32_t)v7 & 0x1ffff) | v10;
        v11 = atomic_cas64((uint64_t)&v3->f0x20_64, v7, ((v7 & 0xffffffff00000000) | v9) + 0x100000000);
        v12 = v7 == v11;
        if (v7 != v11) {
            v7 = v12 ? v7 : v11;
        } else {
            break;
        }
    }
    if (__builtin_expect(!!(v3->f0x18_64 != 0), 0)) {
        sub_140189080(v3, this);
    }
    return this;
}

void sub_140a63040(void *a1)
{
    void *v1, *v2, *v3, *v4, *v5;

    sub_140a63270(((char *)(a1)) + 1064);
    sub_140a63270(((char *)(a1)) + 1072);
    sub_140a63270(((char *)(a1)) + 1080);
    sub_140a63270(((char *)(a1)) + 1088);
    sub_140a63270(((char *)(a1)) + 1096);
    sub_140a63270(((char *)(a1)) + 1104);
    sub_140a63270(((char *)(a1)) + 1112);
    sub_140a63270(((char *)(a1)) + 1120);
    sub_140a63270(((char *)(a1)) + 1128);
    sub_140a63270(((char *)(a1)) + 1136);
    sub_140a63270(((char *)(a1)) + 1144);
    sub_140a63270(((char *)(a1)) + 1152);
    sub_140a63270(((char *)(a1)) + 1160);
    sub_140a63270(((char *)(a1)) + 1168);
    sub_140a63270(((char *)(a1)) + 1176);
    sub_140a63270(((char *)(a1)) + 1184);
    sub_140a63270(((char *)(a1)) + 1192);
    sub_140a63270(((char *)(a1)) + 1200);
    v1 = ((char *)(a1)) + 1336;
    v2 = ((char *)(a1)) + 1272;
    v3 = ((char *)(a1)) + 1352;
    v4 = ((char *)(a1)) + 1368;
    v5 = ((char *)(a1)) + 1384;
    sub_140a63270(((char *)(a1)) + 1208);
    sub_140a63270(((char *)(a1)) + 1216);
    sub_140a63270(((char *)(a1)) + 1224);
    sub_140a63270(((char *)(a1)) + 1232);
    sub_140a63270(v1);
    sub_140a63270(v2);
    sub_140a63270(((char *)(a1)) + 1280);
    sub_140a63270(((char *)(a1)) + 1288);
    sub_140a63270(((char *)(a1)) + 1296);
    sub_140a63270(v3);
    sub_140a63270(v4);
    sub_140a63270(v5);
    sub_140a63270(((char *)(a1)) + 1240);
    sub_140a63270(((char *)(a1)) + 1248);
    sub_140a63270(((char *)(a1)) + 1256);
    sub_140a63270(((char *)(a1)) + 1264);
    sub_140a63270(((char *)(a1)) + 1344);
    sub_140a63270(((char *)(a1)) + 1304);
    sub_140a63270(((char *)(a1)) + 1312);
    sub_140a63270(((char *)(a1)) + 1320);
    sub_140a63270(((char *)(a1)) + 1328);
    sub_140a63270(((char *)(a1)) + 1360);
    sub_140a63270(((char *)(a1)) + 1376);
    sub_140a63270(((char *)(a1)) + 1392); return;
}

uint64_t sub_140a63270(void *a1)
{
    struct s_140a63270_32 *v1;
    uint32_t v2;

    v1 = ((struct s_1400189b0_35 *)(*(ptr_u *)a1));
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        v2 = atomic_add32((uint64_t)&v1->f0x10_32, 0xffffffff);
        if (__builtin_expect(!!(v2 == 1), 0)) {
            v1 = (struct s_140a63270_32 *)VCALL(v1, 0)(v1, 1);
        }
        *(uint64_u *)a1 = 0;
    }
    return (uint64_t)v1;
}

void class_146721410::dtor()
{
    void *v1, *v7, *v13, *v36;
    uint32_t v2, v6, v8, v12, v14, v18, v20, v22, v24, v26, v28, v30, v32, v34, v38, v39, v40, v42, v44;
    uint64_t v3, v4, v9, v10, v15, v16, v41, v43, v45;
    struct s_140a632b0_32 *v5;
    struct s_140a632b0_33 *v11;
    struct s_140a632b0_34 *v17;
    struct s_140a632b0_35 *v19;
    struct s_140a632b0_36 *v21;
    struct s_140a632b0_37 *v23;
    struct s_140a632b0_38 *v25;
    struct s_140a632b0_39 *v27;
    struct s_140a632b0_40 *v29;
    struct s_140a632b0_41 *v31;
    struct s_140a632b0_42 *v33;
    struct s_140a632b0_43 *v35;
    struct s_140a632b0_44 *v37;
    bool v46;

    this->vt = ((struct class_146721410_vtbl *)((void *)&g_146721410));
    sub_140a636b0(this);
    v1 = (void *)this->f0x390_64;
    v2 = this->f0x38c_32;
    if (__builtin_expect(!!(v2 != 0), 0)) {
        v3 = (uint64_t)v2 << 3;
        v4 = 0;
        do {
            v5 = ((struct s_1400189b0_35 *)(*(ptr_u *)(((char *)(v1)) + v4)));
            if (v5 == NULL) goto continue_b4;
            v6 = atomic_add32((uint64_t)&v5->f0x10_32, 0xffffffff);
            if (v6 == 1) {
                VCALL(v5, 0)(v5, 1);
            }
        continue_b4:
            v4 = v4 + 8;
        } while (v3 != v4);
        v1 = (void *)this->f0x390_64;
    }
    this->f0x38c_32 = 0;
    if (v1 != NULL) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    this->f0x388_32 = 0;
    this->f0x390_64 = 0;
    v7 = (void *)this->f0x380_64;
    v8 = this->f0x37c_32;
    if (__builtin_expect(!!(v8 != 0), 0)) {
        v9 = (uint64_t)v8 << 3;
        v10 = 0;
        do {
            v11 = ((struct s_1400189b0_35 *)(*(ptr_u *)(((char *)(v7)) + v10)));
            if (v11 == NULL) goto continue_b12;
            v12 = atomic_add32((uint64_t)&v11->f0x10_32, 0xffffffff);
            if (v12 == 1) {
                VCALL(v11, 0)(v11, 1);
            }
        continue_b12:
            v10 = v10 + 8;
        } while (v9 != v10);
        v7 = (void *)this->f0x380_64;
    }
    this->f0x37c_32 = 0;
    if (v7 != NULL) {
        sub_144d9c130(((uint64_t)(v7)));
    }
    this->f0x378_32 = 0;
    this->f0x380_64 = 0;
    v13 = (void *)this->f0x370_64;
    v14 = this->f0x36c_32;
    if (__builtin_expect(!!(v14 != 0), 0)) {
        v15 = (uint64_t)v14 << 3;
        v16 = 0;
        do {
            v17 = ((struct s_1400189b0_35 *)(*(ptr_u *)(((char *)(v13)) + v16)));
            if (v17 == NULL) goto continue_b20;
            v18 = atomic_add32((uint64_t)&v17->f0x10_32, 0xffffffff);
            if (v18 == 1) {
                VCALL(v17, 0)(v17, 1);
            }
        continue_b20:
            v16 = v16 + 8;
        } while (v15 != v16);
        v13 = (void *)this->f0x370_64;
    }
    this->f0x36c_32 = 0;
    if (v13 != NULL) {
        sub_144d9c130(((uint64_t)(v13)));
    }
    this->f0x368_32 = 0;
    this->f0x370_64 = 0;
    v19 = (struct s_140a632b0_35 *)this->f0x358_64;
    if (__builtin_expect(!!(v19 != NULL), 0)) {
        v20 = atomic_add32((uint64_t)&v19->f0x10_32, 0xffffffff);
        if (v20 == 1) {
            VCALL(v19, 0)(v19, 1);
        }
    }
    v21 = (struct s_140a632b0_36 *)this->f0x350_64;
    if (__builtin_expect(!!(v21 != NULL), 0)) {
        v22 = atomic_add32((uint64_t)&v21->f0x10_32, 0xffffffff);
        if (v22 == 1) {
            VCALL(v21, 0)(v21, 1);
        }
    }
    v23 = (struct s_140a632b0_37 *)this->f0x340_64;
    if (__builtin_expect(!!(v23 != NULL), 0)) {
        v24 = atomic_add32((uint64_t)&v23->f0x10_32, 0xffffffff);
        if (v24 == 1) {
            VCALL(v23, 0)(v23, 1);
        }
    }
    v25 = (struct s_140a632b0_38 *)this->f0x338_64;
    if (__builtin_expect(!!(v25 != NULL), 0)) {
        v26 = atomic_add32((uint64_t)&v25->f0x10_32, 0xffffffff);
        if (v26 == 1) {
            VCALL(v25, 0)(v25, 1);
        }
    }
    v27 = (struct s_140a632b0_39 *)this->f0x330_64;
    if (__builtin_expect(!!(v27 != NULL), 0)) {
        v28 = atomic_add32((uint64_t)&v27->f0x10_32, 0xffffffff);
        if (v28 == 1) {
            VCALL(v27, 0)(v27, 1);
        }
    }
    v29 = (struct s_140a632b0_40 *)this->f0x328_64;
    if (__builtin_expect(!!(v29 != NULL), 0)) {
        v30 = atomic_add32((uint64_t)&v29->f0x10_32, 0xffffffff);
        if (v30 == 1) {
            VCALL(v29, 0)(v29, 1);
        }
    }
    v31 = (struct s_140a632b0_41 *)this->f0x320_64;
    if (__builtin_expect(!!(v31 != NULL), 0)) {
        v32 = atomic_add32((uint64_t)&v31->f0x10_32, 0xffffffff);
        if (v32 == 1) {
            VCALL(v31, 0)(v31, 1);
        }
    }
    v33 = (struct s_140a632b0_42 *)this->f0x318_64;
    if (__builtin_expect(!!(v33 != NULL), 0)) {
        v34 = atomic_add32((uint64_t)&v33->f0x10_32, 0xffffffff);
        if (v34 == 1) {
            VCALL(v33, 0)(v33, 1);
        }
    }
    v35 = (struct s_140a632b0_43 *)this->f0x310_64;
    if (v35 == NULL) {
        ((struct class_14633c410 *)((struct class_14633c410 *)this))->dtor(); return;
    }
    v35->f0x2b4_32 = 0;
    v36 = (void *)v35->f0x2c0_64;
    if ((uint64_t)v35 + 720 != (uint64_t)v36 && v36 != NULL) {
        sub_144d9c130(((uint64_t)(v36)));
    }
    v35->f0x2b0_32 = 15;
    v35->f0x2c0_64 = 0;
    v37 = ((struct class_146628a10 *)(*(ptr_u *)&g_14abbcfa0));
    v38 = ((uint64_t)v35 - v37->f0x0_64) / v37->f0x8_32;
    v39 = (*(uint32_u *)(v37->f0x28_64 + ((uint64_t)v38 << 2)) & 0xfffe0000) | v38;
    v40 = v39 < 0xfffe0000 ? v39 + 0x20000 : (v38 & 0x1ffff) | 0x20000;
    v41 = v37->f0x20_64;
    v42 = atomic_add32((uint64_t)&v37->f0x10_32, 0xffffffff);
    v43 = v40 & 0x1ffff;
    v44 = v40 & 0xfffe0000;
    for (;;) {
        *(uint32_u *)(v37->f0x28_64 + (v43 << 2)) = ((uint32_t)v41 & 0x1ffff) | v44;
        v45 = atomic_cas64((uint64_t)&v37->f0x20_64, v41, ((v41 & 0xffffffff00000000) | v43) + 0x100000000);
        v46 = v41 == v45;
        if (v41 != v45) {
            v41 = v46 ? v41 : v45;
        } else {
            break;
        }
    }
    if (__builtin_expect(!!(v37->f0x18_64 != 0), 0)) {
        sub_140189080(v37, v35);
    }
    ((struct class_14633c410 *)((struct class_14633c410 *)this))->dtor(); return;
}

void sub_140a636b0(struct class_146721410 *a1)
{
    struct s_140a636b0_32 *v1;
    uint8_t v2, v8, v13;
    struct s_140a636b0_33 *v3;
    uint32_t v4, v6;
    struct s_140a636b0_34 *v5;
    void *v7;
    struct s_140a636b0_38 *v9;
    struct s_140a636b0_39 *v10;
    struct class_1462e6510 *v11;
    uint64_t v12;
    struct s_140a636b0_36 *v14;
    struct s_140c2a520_0 *v15;
    uint32_t local_4c;
    uint32_t local_48;
    uint32_t local_44;
    uint32_t local_40;
    uint32_t local_3c;

    v1 = (struct s_140a636b0_32 *)a1->f0x30_64;
    if (v1 != NULL) {
        v2 = (*(uint8_t *)(v1->f0x38_64 + 213) & 8) >> 3;
    } else {
        v2 = 1;
    }
    v3 = (struct s_140a636b0_33 *)a1->f0x420_64;
    if (v3 != NULL) {
        v4 = atomic_add32((uint64_t)&v3->f0x30_32, 0xffffffff);
        if (__builtin_expect(!!(v4 == 1), 0)) {
            sub_144e3f350(v3);
            ((void (*)(FD_ANYARGS))sub_144d9c130)(v3, 64);
        }
        a1->f0x420_64 = 0;
    }
    v5 = (struct s_140a636b0_34 *)a1->f0x418_64;
    if (__builtin_expect(!!(v5 != NULL), 0)) {
        v6 = atomic_add32((uint64_t)&v5->f0x30_32, 0xffffffff);
        if (v6 == 1) {
            sub_144e3f350(v5);
            ((void (*)(FD_ANYARGS))sub_144d9c130)(v5, 64);
        }
        a1->f0x418_64 = 0;
        if (v2 == 0) {
            v7 = *(ptr_u *)(a1->f0x40_64 + 8);
            v8 = *(uint8_t *)(((char *)(v7)) + (uint64_t)*(uint8_t *)&g_14abbe908 * 6 + 26);
            if (v8 != 30) {
                v9 = ((struct s_140a636b0_38 *)(*(ptr_u *)(((char *)(v7)) + ((uint64_t)v8 << 3) + 160)));
                if (v9 != NULL) {
                    v10 = (struct s_140a636b0_39 *)v9->f0x18_64;
                    if (v10 != NULL) {
                        sub_144ffb0b0(((struct s_14003bdc0_0 *)(((char *)((void *)v10)) + (uint64_t)v10->f0x10_32 * 48 + 24)), 0x60d7a738, 0);
                    }
                }
            }
        }
    }
    if ((uint8_t)sub_1453aea80() == 0) {
        return;
    }
    v11 = (struct class_1462e6510 *)a1->f0x410_64;
    if ((v2 | (v11 == NULL)) != 0) {
        return;
    }
    v12 = ((uint64_t)(class_1462e6510__vf36(v11)));
    if (v12 != 0) {
        v13 = *(uint8_t *)(v12 + *(uint8_t *)&g_14abc3ac0 + 192);
        if (v13 != 255) {
            v14 = ((struct s_1400c82f0_32 *)(*(ptr_u *)(v12 + ((uint64_t)v13 << 3) + 16)));
            if (v14 != NULL) {
                v15 = (struct s_140c2a520_0 *)v14->f0x20_64;
                sub_145147b60(v15, 0x2deefadd1330d64c, 2);
                sub_145147b60(v15, 0x2deefaddb72a0d99, 2);
                sub_145147b60(v15, 0x2deefadd24945b0a, 2);
                sub_145147b60(v15, 0x2deefadd31f3a122, 2);
                sub_140c2a520(v15, 0x2deefadd825fd49b, 2);
                sub_140c2a520(v15, 0x2deefadd733d19e3, 2);
                sub_140c2a520(v15, 0x2deefadd008a5370, 2);
                sub_140c2a520(v15, 0x2deefaddfcd31dca, 2);
                sub_145358a00(v15, 0x2deefadd444e113a, 2);
                sub_145358a00(v15, 0x2deefadda51d7d53, 2);
                sub_145358a00(v15, 0x2deefadd5747fdd2, 2);
                sub_145358a00(v15, 0x2deefaddfcdbf6cc, 2);
                sub_14044bcb0(&local_3c, 0);
                sub_140c2a520(v15, (uint64_t)local_3c | 0x2deefadd00000000, 2);
                sub_14044bc90(&local_40, 0);
                sub_145358a00(v15, (uint64_t)local_40 | 0x2deefadd00000000, 2);
                sub_14044bcd0(&local_44, 0);
                sub_145147b60(v15, (uint64_t)local_44 | 0x2deefadd00000000, 2);
                sub_14044bcf0(&local_48, 0);
                sub_145147b60(v15, (uint64_t)local_48 | 0x2deefadd00000000, 2);
                sub_14044bd10(&local_4c, 0);
                sub_145147b60(v15, (uint64_t)local_4c | 0x2deefadd00000000, 2);
                sub_14044bcb0(&local_3c, 1);
                sub_140c2a520(v15, (uint64_t)local_3c | 0x2deefadd00000000, 2);
                sub_14044bc90(&local_40, 1);
                sub_145358a00(v15, (uint64_t)local_40 | 0x2deefadd00000000, 2);
                sub_14044bcd0(&local_44, 1);
                sub_145147b60(v15, (uint64_t)local_44 | 0x2deefadd00000000, 2);
                sub_14044bcf0(&local_48, 1);
                sub_145147b60(v15, (uint64_t)local_48 | 0x2deefadd00000000, 2);
                sub_14044bd10(&local_4c, 1);
                sub_145147b60(v15, (uint64_t)local_4c | 0x2deefadd00000000, 2);
                sub_14044bcb0(&local_3c, 2);
                sub_140c2a520(v15, (uint64_t)local_3c | 0x2deefadd00000000, 2);
                sub_14044bc90(&local_40, 2);
                sub_145358a00(v15, (uint64_t)local_40 | 0x2deefadd00000000, 2);
                sub_14044bcd0(&local_44, 2);
                sub_145147b60(v15, (uint64_t)local_44 | 0x2deefadd00000000, 2);
                sub_14044bcf0(&local_48, 2);
                sub_145147b60(v15, (uint64_t)local_48 | 0x2deefadd00000000, 2);
                sub_14044bd10(&local_4c, 2);
                sub_145147b60(v15, (uint64_t)local_4c | 0x2deefadd00000000, 2); return;
            }
        }
    }
    return;
}

struct class_146726e60 *class_146726e60::deleting_dtor(uint32_t a2)
{
    struct s_140a63b30_32 *v1;
    uint32_t v2, v3, v4, v6, v8;
    uint64_t v5, v7, v9;
    bool v10;

    this->dtor();
    if (a2 == 0) {
        return this;
    }
    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_14abbed78));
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
    if (__builtin_expect(!!(v1->f0x18_64 != 0), 0)) {
        sub_140189080(v1, this);
    }
    return this;
}

void class_146726e60::dtor()
{
    this->vt = ((struct class_146726e60_vtbl *)((void *)&g_146726e60));
    ((struct class_14633c410 *)((struct class_14633c410 *)this))->dtor(); return;
}

void sub_140a63c20(struct s_140a63c20_0 *a1, struct s_140c2a520_0 *a2)
{
    sub_145358a00(a2, (uint64_t)a1->f0x5cc_32 | 0x2deefadd00000000, 2);
    sub_145358a00(a2, (uint64_t)a1->f0x5d0_32 | 0x2deefadd00000000, 2);
    sub_145358a00(a2, (uint64_t)a1->f0x5d4_32 | 0x2deefadd00000000, 2);
    sub_145358a00(a2, (uint64_t)a1->f0x5d8_32 | 0x2deefadd00000000, 2);
    sub_145358a00(a2, (uint64_t)a1->f0x5dc_32 | 0x2deefadd00000000, 2);
    sub_145358a00(a2, (uint64_t)a1->f0x5e0_32 | 0x2deefadd00000000, 2);
    sub_145358a00(a2, (uint64_t)a1->f0x5e4_32 | 0x2deefadd00000000, 2);
    sub_145358a00(a2, (uint64_t)a1->f0x5e8_32 | 0x2deefadd00000000, 2);
    sub_145358a00(a2, (uint64_t)a1->f0x5ec_32 | 0x2deefadd00000000, 2);
    sub_145358a00(a2, (uint64_t)a1->f0x5f0_32 | 0x2deefadd00000000, 2);
    sub_145358a00(a2, (uint64_t)a1->f0x5f4_32 | 0x2deefadd00000000, 2);
    sub_145358a00(a2, (uint64_t)a1->f0x5f8_32 | 0x2deefadd00000000, 2);
    sub_145358a00(a2, (uint64_t)a1->f0x5fc_32 | 0x2deefadd00000000, 2);
    sub_145358a00(a2, (uint64_t)a1->f0x600_32 | 0x2deefadd00000000, 2);
    sub_145358a00(a2, (uint64_t)a1->f0x604_32 | 0x2deefadd00000000, 2);
    sub_145358a00(a2, (uint64_t)a1->f0x608_32 | 0x2deefadd00000000, 2);
    sub_145358a00(a2, (uint64_t)a1->f0x60c_32 | 0x2deefadd00000000, 2);
    sub_145358a00(a2, (uint64_t)a1->f0x610_32 | 0x2deefadd00000000, 2);
    sub_145358a00(a2, (uint64_t)a1->f0x614_32 | 0x2deefadd00000000, 2);
    sub_145358a00(a2, (uint64_t)a1->f0x618_32 | 0x2deefadd00000000, 2);
    sub_145358a00(a2, (uint64_t)a1->f0x61c_32 | 0x2deefadd00000000, 2);
    sub_145358a00(a2, (uint64_t)a1->f0x620_32 | 0x2deefadd00000000, 2);
    sub_145358a00(a2, (uint64_t)a1->f0x624_32 | 0x2deefadd00000000, 2);
    sub_145358a00(a2, (uint64_t)a1->f0x628_32 | 0x2deefadd00000000, 2);
    sub_145358a00(a2, (uint64_t)a1->f0x62c_32 | 0x2deefadd00000000, 2);
    sub_145358a00(a2, (uint64_t)a1->f0x630_32 | 0x2deefadd00000000, 2);
    sub_145358a00(a2, (uint64_t)a1->f0x634_32 | 0x2deefadd00000000, 2);
    sub_145358a00(a2, (uint64_t)a1->f0x638_32 | 0x2deefadd00000000, 2);
    sub_145358a00(a2, (uint64_t)a1->f0x63c_32 | 0x2deefadd00000000, 2);
    sub_145358a00(a2, (uint64_t)a1->f0x640_32 | 0x2deefadd00000000, 2);
    sub_145358a00(a2, (uint64_t)a1->f0x644_32 | 0x2deefadd00000000, 2);
    sub_140c2a520(a2, (uint64_t)a1->f0x648_32 | 0x2deefadd00000000, 2);
    sub_140c2a520(a2, (uint64_t)a1->f0x64c_32 | 0x2deefadd00000000, 2);
    sub_140c2a520(a2, (uint64_t)a1->f0x650_32 | 0x2deefadd00000000, 2);
    sub_140c2a520(a2, (uint64_t)a1->f0x654_32 | 0x2deefadd00000000, 2);
    sub_140c2a520(a2, (uint64_t)a1->f0x658_32 | 0x2deefadd00000000, 2); return;
}
