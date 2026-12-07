#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_14419d280.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/system/system_140018d40.h"
#include "americas/src/sub_story/game/camera/camera_1401a1a90.h"
#include "americas/src/sub_story/game/peds/peds_1405618f0.h"
#include "americas/src/sub_story/game/audio/audio_1407a6320.h"
#include "americas/src/sub_story/game/camera/camera_140808f30.h"
#include "americas/src/sub_story/game/camera/camera_14080a5a0.h"
#include "americas/src/sub_story/game/camera/camera_14080a710.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/system/system_144e523e0.h"
#include "americas/src/sub_story/game/peds/peds_144ed0ab0.h"
#include "americas/src/sub_story/game/renderer/renderer_1452dfd90.h"
#include "americas/src/sub_story/game/peds/peds_14546b690.h"
#include "americas/src/sub_story/game/camera/camera_145a08a60.h"

struct class_1465b0c20 *class_1465b0c20::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 112);
    }
    return this;
}

int8_t class_1465b0c20__vf1(uint64_t a1, uint32_t a2)
{
    uint8_t v1;

    if (a2 == 0xb36f26a4) {
        v1 = 1;
    } else {
        v1 = (a2 == 0x3c6946aa) | (a2 == 0x5ec815aa);
    }
    return v1;
}

void *class_1465b0c20__vf2(uint64_t a1, void *a2)
{
    *(uint32_u *)a2 = 0xb36f26a4;
    return a2;
}

int32_t class_1465b0c20::vf10()
{
    int32_t v1, v6;
    void *v2, *v4, *v5;
    uint32_t v3;

    v1 = *(uint32_u *)(this->vt->vf4__purecall(this)   + 40);
    v2 = (void *)this->f0x160_64;
    if (v2 == NULL) {
        v3 = v1;
    } else if (VCALL(v2, 15)(v2)   == 0) {
        v3 = v1;
    } else {
        v4 = (void *)this->f0x160_64;
        v5 = (void *)VCALL(v4, 15)(v4);
        v6 = ((uint32_t (*)(FD_ANYARGS))VCALL(v5, 10))(v5);
        v3 = v6 > -1 ? v6 : v1;
    }
    return v3;
}

void class_1465b0c20::vf13()
{
    uint128_t v1;
    uint64_t v2, v3;
    struct s_14419d330_32 *v4;
    uint32_t v5;
    uint64_t local_18;

    if (this->f0x160_64 != 0) {
        sub_14546b690(((char *)((void *)this)) + 24, ((struct s_1400016d0_33 *)(sub_14419d4e0(this, ((char *)((void *)this)) + 64, 0))));
        if (__builtin_expect(!!(this->f0x18_64 != 0), 0)) {
            ((__regs_t (*)(FD_ANYARGS))sub_144ed0ab0)(1,   &v1,   &v2);
            sub_144e523e0(&local_18, (uint32_t)v2);
            v4 = (struct s_14419d330_32 *)this->f0x38_64;
            v3 = local_18;
            v5 = (uint32_t)sub_145a08cf0(insert128(v1, as_u32((float)(int32_t)(((uint32_t)(v3 >> 32) + (uint32_t)v3 * 0x5cfaa7) & 0x7fffff) * 1.1920929e-7f), 0, 32), v4->f0x18_32, v4->f0x1c_32);
            this->f0x24_32 = v5;
            this->f0x168_32 = f32_to_i64_trunc((float)(int64_t)(uint64_t)v5 * 0.5f);
        }
        this->f0x16c_8 = 0;
    }
    return;
}

void class_1465b0c20::vf14()
{
    struct s_14419d3e0_32 *v1, *v2;

    ((struct class_1463bbee0 *)((struct class_1463bbee0 *)this))->vf7();
    v1 = (struct s_14419d3e0_32 *)this->f0x18_64;
    if (__builtin_expect(!!(v1 == NULL), 1)) {
        return;
    }
    VCALL(v1, 0)(v1, 1);
    if (this->f0x18_64 != 0) {
        sub_140004b40(((struct s_140004b40_0 *)(&g_14abbf350)));
        v2 = (struct s_14419d3e0_32 *)this->f0x18_64;
        if (v2 != NULL) {
            sub_1452dfd90(v2, ((char *)((void *)this)) + 24);
        }
        this->f0x18_64 = 0;
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_14abbf350))); return;
    }
    return;
}

void class_1465b0c20::vf15()
{
    uint8_t v1;
    uint64_t v2;
    struct s_14546b690_1 *v3;
    void *v4;

    if (__builtin_expect(!!(this->f0x160_64 == 0), 0)) {
        v1 = 1;
    } else {
        v1 = ((uint8_t (*)(FD_ANYARGS))this->vt->vf16)(this);
    }
    ((__regs_t (*)(FD_ANYARGS))sub_144ed0ab0)(1,   &v2);
    if (v1 != 0) {
        return;
    }
    if (this->f0x16c_8 != 0) {
        return;
    }
    if ((uint32_t)v2 - this->f0x20_32 >= this->f0x168_32) {
        v3 = (struct s_14546b690_1 *)sub_14419d4e0(this, ((char *)((void *)this)) + 208, (__clobbered_r8 & 0xffffffffffffff00) | 1);
        v4 = (void *)this->f0x18_64;
        if (v4 != NULL) {
            VCALL(v4, 0)(v4, 1);
        }
        sub_14546b690(((char *)((void *)this)) + 24, v3);
        this->f0x16c_8 = 1;
    }
    return;
}

void *sub_14419d4e0(struct class_1465b0c20 *a1, void *a2, uint64_t a3)
{
    void *v1, *v2, *v3, *v4;
    uint8_t local_c8[176];

    v1 = (void *)a1->f0x160_64;
    VCALL(v1, 1)(v1, 1, 1);
    v2 = (void *)a1->f0x160_64;
    VCALL(v2, 2)(v2, a2);
    sub_140809010(((struct class_1465ad8c0 *)(local_c8)));
    v3 = (void *)a1->f0x160_64;
    VCALL(v3, 3)(v3, local_c8, 1, (uint32_t)a3);
    v4 = (void *)a1->f0x160_64;
    return (void *)VCALL(v4, 13)(v4);
}

void class_1465b0c20::dtor()
{
    void *v1, *v2, *v3;

    this->vt = ((struct class_1465b0c20_vtbl *)((void *)&g_1465b0c20));
    this->vf14();
    sub_14419d620(((struct s_140003fc0_0 *)(((char *)((void *)this)) + 64)));
    sub_14419d620(((struct s_140003fc0_0 *)(((char *)((void *)this)) + 208)));
    v1 = (void *)this->f0x160_64;
    if (v1 != NULL) {
        VCALL(v1, 0)(v1, 1);
    }
    this->f0xd4_32 = 0;
    v2 = (void *)this->f0xd8_64;
    if (__builtin_expect(!!((uint64_t)this + 224 != (uint64_t)v2 && v2 != NULL), 0)) {
        sub_144d9c130(((uint64_t)(v2)));
    }
    this->f0xd0_32 = 16;
    this->f0xd8_64 = 0;
    this->f0x44_32 = 0;
    v3 = (void *)this->f0x48_64;
    if (__builtin_expect(!!((uint64_t)this + 80 != (uint64_t)v3 && v3 != NULL), 0)) {
        sub_144d9c130(((uint64_t)(v3)));
    }
    this->f0x40_32 = 16;
    this->f0x48_64 = 0;
    ((struct class_1465b0700 *)((struct class_1465b0700 *)this))->ctor(); return;
}

void sub_14419d620(struct s_14419d620_0 *a1)
{
    void *v1, *v5, *v6;
    uint32_t v2;
    uint64_t v3, v4;

    v1 = (void *)a1->f0x8_64;
    v2 = a1->f0x4_32;
    if (v2 != 0) {
        v3 = (uint64_t)v2 << 3;
        v4 = 0;
        do {
            v5 = *(ptr_u *)(((char *)(v1)) + v4);
            if (v5 != NULL) {
                VCALL(v5, 0)(v5, 1);
            }
            v4 = v4 + 8;
        } while (v3 != v4);
        v1 = (void *)a1->f0x8_64;
    }
    v6 = ((char *)((void *)a1)) + 16;
    a1->f0x4_32 = 0;
    if (((v1 == NULL) | (v6 == v1)) == 0) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    a1->f0x8_64 = (uint64_t)v6;
    a1->f0x0_32 = 16;
    return;
}
