#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_142f18820.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/audio/audio_1400946e0.h"
#include "americas/src/sub_story/game/audio/audio_1400947e0.h"
#include "americas/src/sub_story/game/stats/stats_1409e4820.h"
#include "americas/src/sub_story/game/audio/audio_141094260.h"
#include "americas/src/sub_story/game/audio/audio_1411d3050.h"
#include "americas/src/sub_story/game/audio/audio_1411d3080.h"
#include "americas/src/sub_story/game/audio/audio_1412d0070.h"
#include "americas/src/sub_story/game/renderer/renderer_141787200.h"
#include "americas/src/sub_story/game/system/system_14193cba0.h"
#include "americas/src/sub_story/game/stats/stats_142892820.h"
#include "americas/src/sub_story/game/script/script_142892cd0.h"
#include "americas/src/sub_story/game/script/script_142892d80.h"
#include "americas/src/sub_story/game/frontend/frontend_142f15320.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/peds/peds_144d9f880.h"
#include "americas/src/sub_story/game/audio/audio_144f25d40.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/frontend/frontend_1456cf170.h"

struct class_14639e500 *class_14639e500::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 64);
    }
    return this;
}

struct class_14639e500 *class_14639e500::vf4()
{
    struct class_14639e500 *v1;

    v1 = (struct class_14639e500 *)sub_144f97130(64);
    if (v1 != NULL) {
        ((struct class_14639e500 *)(v1))->ctor_2(this);
    }
    return v1;
}

struct class_14639e500 *class_14639e500::ctor_2(struct class_14639e500 *a2)
{
    void *v1, *v3, *v7, *v9;
    uint64_t v2, v4, v5, v8;
    uint32_t v6, v10;

    ((struct class_14639e440 *)((struct class_14639e440 *)this))->ctor_2(((struct class_14639e440 *)(a2)));
    this->vt = ((struct class_14639e500_vtbl *)((void *)&g_14639e500));
    v1 = (void *)a2->f0x20_64;
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v2 = VCALL(v1, 2)(v1);
    }
    this->f0x20_64 = v2;
    v3 = (void *)a2->f0x28_64;
    if (v3 == NULL) {
        v4 = 0;
    } else {
        v4 = VCALL(v3, 4)(v3);
    }
    this->f0x28_64 = v4;
    this->f0x30_64 = 0;
    this->f0x38_32 = 0;
    if (a2->f0x38_16 == 0) {
        return this;
    }
    v5 = 0;
    v6 = 0;
    do {
        v7 = *(ptr_u *)(a2->f0x30_64 + (v5 << 3));
        if (v7 == NULL) {
            v8 = 0;
        } else {
            v8 = VCALL(v7, 4)(v7);
            v6 = this->f0x38_16;
        }
        if ((uint16_t)v6 == this->f0x3a_16) {
            sub_1456cf170(((struct s_1417c4350_0 *)(((char *)((void *)this)) + 48)), (uint64_t)(uint16_t)v6 + 16, (uint16_t)v6);
            v6 = this->f0x38_16;
        }
        v9 = (void *)this->f0x30_64;
        v10 = v6 + 1;
        v5 = v5 + 1;
        this->f0x38_16 = v10;
        *(uint64_u *)(((char *)(v9)) + ((uint64_t)(uint16_t)v6 << 3)) = v8;
        v6 = v10;
    } while (v5 < a2->f0x38_16);
    return this;
}

struct class_14639e440 *class_14639e440::ctor_2(struct class_14639e440 *a2)
{
    ((struct class_14639bab0 *)((struct class_14639bab0 *)this))->ctor();
    this->vt = ((struct class_14639e440_vtbl *)((void *)&g_14639e440));
    this->f0x10_8 = a2->f0x10_8;
    this->f0x11_8 = a2->f0x11_8;
    this->f0x14_32 = a2->f0x14_32;
    this->f0x18_32 = a2->f0x18_32;
    return this;
}

struct class_14659e650 *class_14639e440__vf5(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146a60d10));
}

struct class_14639e770 *class_14639e770::deleting_dtor(uint32_t a2)
{
    ((struct class_14639c3d0 *)((struct class_14639c3d0 *)this))->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 80);
    }
    return this;
}

uint64_t class_14639e560::vf2()
{
    uint32_t v1, v5;
    void *v2;
    struct s_142f189f0_32 *v3;
    uint128_t v4;

    if (this->f0x39_8 != 1) {
        return 0;
    }
    if (this->f0x38_8 != 1) {
        return ((struct class_14639c3d0 *)((struct class_14639c3d0 *)this))->vf2();
    }
    v1 = this->f0xc_32;
    v2 = ((char *)((void *)this)) + 8;
    v3 = (struct s_142f189f0_32 *)sub_144f97130(16);
    if (v1 != 1) {
        if (v3 == NULL) {
            return 0;
        }
        ((int32_t (*)(FD_ANYARGS))sub_1400947e0)(v2,   &v4);
        v3->f0x8_32 = v4;
        v3->f0x0_64 = (uint64_t)&g_1463a7980;
    } else {
        if (v3 == NULL) {
            return 0;
        }
        v5 = (uint32_t)sub_144f260b0(((struct s_1400947e0_0 *)(v2)));
        v3->f0x8_32 = v5;
        v3->f0x0_64 = (uint64_t)&g_1463a7920;
    }
    v3->f0xc_32 = 0;
    return (uint64_t)v3;
}

void class_14639e560::vf4(void *a2)
{
    struct s_144d9f880_0 *v1;
    uint16_t v2, v7;
    void *v3, *v6, *v8, *v9, *v12;
    uint64_t v4, v5, v10, v11;
    uint8_t local_40[8];

    if (a2 == NULL) {
        return;
    }
    v1 = (struct s_144d9f880_0 *)VCALL(a2, 11)(a2);
    if ((uint8_t)sub_144d9f880(v1, ((void *)(*(uint64_u *)&g_146a75dc0))) == 0) {
        VCALL(a2, 6)(a2, local_40);
        sub_1409e4820(((struct s_1400947e0_0 *)(((char *)((void *)this)) + 8)), ((struct s_1400947e0_0 *)(local_40)));
        if (this->f0x38_8 == 0) {
            v2 = this->f0x28_16;
            if (v2 != 0) {
                v3 = (void *)this->f0x20_64;
                v4 = (uint32_t)v2 << 3;
                v5 = 0;
                do {
                    v6 = *(ptr_u *)(((char *)(v3)) + v5);
                    VCALL(v6, 4)(v6, a2, 1);
                    v5 = v5 + 8;
                } while (v4 != v5);
            }
        }
    } else {
        this->f0x8_32 = 0;
        v7 = this->f0x28_16;
        if (v7 != 0) {
            v8 = (void *)this->f0x20_64;
            v9 = ((char *)(a2)) + 8;
            v10 = (uint32_t)v7 << 3;
            v11 = 0;
            do {
                v12 = *(ptr_u *)(((char *)(v8)) + v11);
                VCALL(v12, 3)(v12, v9, 1);
                VCALL(v12, 13)(v12, local_40);
                sub_144f26070(((struct s_1400947e0_0 *)(((char *)((void *)this)) + 8)), ((struct s_1400947e0_0 *)(local_40)));
                v11 = v11 + 8;
            } while (v10 != v11);
        }
    }
    return;
}

void class_14639e500::dtor()
{
    void *v1, *v2, *v7;
    uint16_t v3, v6;
    uint64_t v4, v5;

    this->vt = ((struct class_14639e500_vtbl *)((void *)&g_14639e500));
    v1 = (void *)this->f0x20_64;
    if (v1 != NULL) {
        VCALL(v1, 0)(v1, 1);
    }
    v2 = (void *)this->f0x28_64;
    if (v2 != NULL) {
        VCALL(v2, 0)(v2, 1);
    }
    v3 = this->f0x38_16;
    if (v3 == 0) {
        if (this->f0x3a_16 != 0) {
            v4 = this->f0x30_64;
            if (v4 != 0) {
                sub_144d9c130(v4); return;
            }
        }
        return;
    }
    v5 = 0;
    v6 = v3;
    do {
        v7 = *(ptr_u *)(this->f0x30_64 + (v5 << 3));
        if (v7 != NULL) {
            VCALL(v7, 0)(v7, 1);
            v6 = this->f0x38_16;
        }
        v5 = v5 + 1;
    } while (v5 < v6);
    if (__builtin_expect(!!(this->f0x3a_16 != 0), 0)) {
        v4 = this->f0x30_64;
        if (v4 != 0) {
            sub_144d9c130(v4); return;
        }
    }
    return;
}

void sub_142f18c10(uint64_t a1, struct class_14639e4a0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_14639e4a0 *)(a2))->ctor(); return;
}

struct class_14639e4a0 *class_14639e4a0::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 48);
    }
    return this;
}

struct class_14639e4a0 *class_14639e4a0::vf4()
{
    struct class_14639e4a0 *v1;

    v1 = (struct class_14639e4a0 *)sub_144f97130(48);
    if (v1 != NULL) {
        ((struct class_14639e4a0 *)(v1))->ctor_2(this);
    }
    return v1;
}

struct class_14659e650 *class_14639e4a0__vf5(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146a60de0));
}

struct class_14639e4a0 *class_14639e4a0::ctor_2(struct class_14639e4a0 *a2)
{
    uint64_t v1, v5, v7;
    uint32_t v2, v9, v10;
    uint16_t v3;
    void *v4, *v6, *v8;

    ((struct class_14639e440 *)((struct class_14639e440 *)this))->ctor_2(((struct class_14639e440 *)(a2)));
    this->vt = ((struct class_14639e4a0_vtbl *)((void *)&g_14639e4a0));
    this->f0x20_64 = 0;
    this->f0x28_32 = 0;
    if (a2->f0x28_16 == 0) {
        return this;
    }
    v1 = 0;
    v2 = 0;
    v3 = 0;
    do {
        v4 = *(ptr_u *)(a2->f0x20_64 + (v1 << 3));
        if (v4 == NULL) {
            v5 = 0;
        } else {
            v5 = VCALL(v4, 4)(v4);
            v2 = this->f0x28_16;
            v3 = this->f0x2a_16;
        }
        v6 = (void *)this->f0x20_64;
        if ((uint16_t)v2 != v3) goto continue_b9;
        v7 = (uint64_t)v3 << 3;
        v8 = (void *)sub_144d9c140(8, v7 + 128);
        memcpy(v8, v6, v7);
        if (v6 != NULL) {
            sub_144d9c130(((uint64_t)(v6)));
        }
        v9 = (uint32_t)v3 + 16;
        this->f0x2a_16 = v9;
        this->f0x20_64 = (uint64_t)v8;
        v2 = this->f0x28_16;
        v6 = v8;
        v3 = v9;
    continue_b9:
        v10 = v2 + 1;
        v1 = v1 + 1;
        this->f0x28_16 = v10;
        *(uint64_u *)(((char *)(v6)) + ((uint64_t)(uint16_t)v2 << 3)) = v5;
        v2 = v10;
    } while (v1 < a2->f0x28_16);
    return this;
}

void class_14639e4a0::dtor()
{
    uint16_t v1, v4;
    uint64_t v2, v3;
    void *v5;

    this->vt = ((struct class_14639e4a0_vtbl *)((void *)&g_14639e4a0));
    v1 = this->f0x28_16;
    if (v1 == 0) {
        if (__builtin_expect(!!(this->f0x2a_16 != 0), 0)) {
            v2 = this->f0x20_64;
            if (v2 != 0) {
                sub_144d9c130(v2); return;
            }
        }
        return;
    }
    v3 = 0;
    v4 = v1;
    do {
        v5 = *(ptr_u *)(this->f0x20_64 + (v3 << 3));
        if (v5 != NULL) {
            VCALL(v5, 0)(v5, 1);
            v4 = this->f0x28_16;
        }
        v3 = v3 + 1;
    } while (v3 < v4);
    if (this->f0x2a_16 != 0) {
        v2 = this->f0x20_64;
        if (v2 != 0) {
            sub_144d9c130(v2); return;
        }
    }
    return;
}
