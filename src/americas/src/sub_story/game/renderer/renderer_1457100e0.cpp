#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1457100e0.h"
#include "americas/src/sub_story/game/audio/audio_140127220.h"
#include "americas/src/sub_story/game/camera/camera_14037ffb0.h"
#include "americas/src/sub_story/game/peds/peds_140392950.h"
#include "americas/src/sub_story/game/peds/peds_1403929d0.h"
#include "americas/src/sub_story/game/frontend/frontend_1406c9910.h"
#include "americas/src/sub_story/game/audio/audio_140d29dd0.h"
#include "americas/src/sub_story/game/audio/audio_140d2abc0.h"
#include "americas/src/sub_story/game/audio/audio_140d2ac60.h"
#include "americas/src/sub_story/game/audio/audio_140d2b270.h"
#include "americas/src/sub_story/game/renderer/renderer_1410c5980.h"
#include "americas/src/sub_story/game/renderer/renderer_1410c5a00.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/audio/audio_144dd3140.h"

struct class_1466264d0 *class_1466264d0::ctor()
{
    ((struct class_1466261a0 *)((struct class_1466261a0 *)this))->ctor();
    this->vt = ((struct class_1466264d0_vtbl *)((void *)&g_1466264d0));
    sub_140d2abc0(((struct s_140d2abc0_0 *)(((char *)((void *)this)) + 1208)));
    *(v256_u *)(((char *)((void *)this)) + 1400) = v256(0, 0, 0, 0);
    this->f0x598_16 = 514;
    return this;
}

int8_t class_1466266f0::vf13()
{
    void *v1, *v3;
    uint64_t v2, v4;

    v1 = (void *)this->f0x4b8_64;
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        v2 = VCALL(v1, 13)(v1);
        if (__builtin_expect(!!((uint8_t)v2 != 0), 0)) {
            return 1;
        }
    }
    v3 = (void *)this->f0x4c0_64;
    if (v3 != NULL) {
        v4 = VCALL(v3, 13)(v3);
        if ((uint8_t)v4 != 0) {
            return 1;
        }
    }
    return 0;
}

void class_1466264d0::vf32()
{
    struct s_140d2ae80_0 *v1;
    struct s_140d2ae80_0 *v2;

    v1 = (struct s_140d2ae80_0 *)this->f0x578_64;
    if (v1 != NULL) {
        sub_140d2ae80(v1);
    }
    v2 = (struct s_140d2ae80_0 *)this->f0x580_64;
    if (__builtin_expect(!!(v2 != NULL), 0)) {
        sub_140d2ae80(v2); return;
    }
    return;
}

void sub_1457101c0(struct s_1457101c0_0 *a1, uint32_t a2)
{
    void *v1, *v5, *v6;
    uint64_t v2, v3, v4;

    v1 = (void *)a1->f0x20_64;
    v2 = (uint64_t)a1->f0x1c_32 << 4;
    v3 = v2;
    for (;;) {
        v4 = v3 - 16;
        if (v3 == 0) break;
        if (*(uint32_u *)(((char *)(v1)) + v3 - 8) == a2) {
            v5 = ((char *)(v1)) + v4;
            v6 = ((char *)(v5)) + 16;
            memmove(v5, v6, ((uint64_t)(((char *)(v1)) + v2 - (uint64_t)v6)));
            a1->f0x1c_32 = a1->f0x1c_32 - 1;
            break;
        }
        v3 = v4;
    }
    return;
}

void *sub_145710210(struct s_145710210_0 *a1)
{
    void *v1;

    if (a1 == NULL) {
        v1 = NULL;
    } else {
        v1 = a1->f0x140_32 == 2 ? (void *)a1 : NULL;
    }
    return v1;
}

void class_1466264d0::vf22()
{
    struct s_145710230_32 *v1, *v2;
    struct s_145710230_33 *v3, *v4;

    v1 = (struct s_145710230_32 *)this->f0x578_64;
    if (v1 != NULL) {
        sub_140d2acc0(v1);
        v2 = (struct s_145710230_32 *)this->f0x578_64;
        if (v2 != NULL) {
            VCALL(v2, 0)(v2, 1);
        }
        this->f0x578_64 = 0;
    }
    v3 = (struct s_145710230_33 *)this->f0x580_64;
    if (__builtin_expect(!!(v3 != NULL), 0)) {
        sub_1410c5a00(v3, 0.0);
        sub_140d2acc0(((struct class_1466264d0 *)(this->f0x580_64)));
        v4 = (struct s_145710230_33 *)this->f0x580_64;
        if (v4 != NULL) {
            VCALL(v4, 0)(v4, 1);
        }
        this->f0x580_64 = 0;
    }
    return;
}

struct class_1466264d0 *class_1466264d0::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 160);
    }
    return this;
}

struct class_1466266f0 *class_1466266f0::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 208);
    }
    return this;
}

void class_1466264d0::dtor()
{
    struct s_145710320_32 *v1, *v2;
    struct s_145710320_33 *v3, *v4;

    this->vt = ((struct class_1466264d0_vtbl *)((void *)&g_1466264d0));
    v1 = (struct s_145710320_32 *)this->f0x578_64;
    if (v1 != NULL) {
        sub_140d2acc0(v1);
        v2 = (struct s_145710320_32 *)this->f0x578_64;
        if (v2 != NULL) {
            VCALL(v2, 0)(v2, 1);
        }
        this->f0x578_64 = 0;
    }
    v3 = (struct s_145710320_33 *)this->f0x580_64;
    if (v3 != NULL) {
        sub_1410c5a00(v3, 0.0);
        sub_140d2acc0(((struct class_1466264d0 *)(this->f0x580_64)));
        v4 = (struct s_145710320_33 *)this->f0x580_64;
        if (v4 != NULL) {
            VCALL(v4, 0)(v4, 1);
        }
        this->f0x580_64 = 0;
    }
    this->f0x4e8_64 = 2;
    ((struct class_1466261a0 *)((struct class_1466261a0 *)this))->dtor(); return;
}

void class_1466266f0::vf32()
{
    struct s_140d2ae80_0 *v1;
    struct s_140d2ae80_0 *v2;

    v1 = (struct s_140d2ae80_0 *)this->f0x4b8_64;
    if (v1 != NULL) {
        sub_140d2ae80(v1);
    }
    v2 = (struct s_140d2ae80_0 *)this->f0x4c0_64;
    if (__builtin_expect(!!(v2 != NULL), 0)) {
        sub_140d2ae80(v2); return;
    }
    return;
}

struct class_1466266f0 *class_1466266f0::ctor()
{
    ((struct class_1466261a0 *)((struct class_1466261a0 *)this))->ctor();
    this->vt = ((struct class_1466266f0_vtbl *)((void *)&g_1466266f0));
    *(uint128_u *)(((char *)((void *)this)) + 1208) = 0;
    this->f0x4c8_32 = 0;
    return this;
}

int8_t class_1466264d0::vf21(struct s_145710460_1 *a2)
{
    struct class_1466264d0 *self = this;
    v256_t v1, v5, v6, v7, v8;
    uint32_t v2;
    void *v3, *v9, *v11;
    uint64_t v4, v13;
    uint128_t v10;
    uint8_t v12;
    uint8_t local_38[16];

    v1 = *(v256_u *)a2;
    *(v256_u *)(((char *)((void *)self)) + 1224) = *(v256_u *)(((char *)((void *)a2)) + 16);
    *(v256_u *)&self->f0x4b8_64 = v1;
    if (__builtin_expect(!!((void *)&self->f0x4b8_64 != a2), 0)) {
        self->f0x4ec_32 = 0;
        v2 = a2->f0x34_32;
        if (v2 != 0) {
            v3 = ((char *)((void *)a2)) + 56;
            v4 = (uint64_t)v2 << 3;
            if (self->f0x4e8_32 < v2) {
                self->f0x4e8_32 = v2;
            }
            memcpy(((char *)((void *)self)) + 1264, v3, v4);
            self->f0x4ec_32 = v2;
        }
    }
    v5 = *(v256_u *)(((char *)((void *)a2)) + 72);
    v6 = *(v256_u *)(((char *)((void *)a2)) + 104);
    v7 = *(v256_u *)(((char *)((void *)a2)) + 136);
    v8 = *(v256_u *)(((char *)((void *)a2)) + 160);
    *(v256_u *)(((char *)((void *)self)) + 1368) = v8;
    *(v256_u *)(((char *)((void *)self)) + 1344) = v7;
    *(v256_u *)(((char *)((void *)self)) + 1312) = v6;
    *(v256_u *)(((char *)((void *)self)) + 1280) = v5;
    v9 = (void *)self->f0x10_64;
    v10 = VCALL(v9, 39)(v9, trunc128_256(v6), trunc128_256(v7), trunc128_256(v8));
    self->f0x590_f64 = as_f64((uint64_t)v10) + a2->f0x50_f64;
    *(uint128_t *)local_38 = 0;
    self->f0x599_8 = (uint8_t)sub_140d2a0e0(((struct s_140069d60_32 *)(self->f0x8_64)), ((struct s_1412df150_1 *)(local_38)));
    v11 = *(ptr_u *)local_38;
    if (v11 == NULL) {
        v12 = 0;
    } else {
        self->f0x4b8_64 = (uint8_t)sub_144dd33e0(v11, ((struct s_144dd3390_0 *)(*(uint64_u *)&local_38[8])), 96, 2) != 0 ? (uint64_t)v11 : 0;
        v13 = ((uint64_t)(((struct class_1466261a0 *)(self))->sub_140d2ac60(((struct s_140d2ac60_1 *)(((char *)((void *)self)) + 1208)))));
        self->f0x578_64 = v13;
        v12 = v13 != 0;
    }
    return v12;
}

void class_1466266f0::vf22()
{
    struct s_1457105b0_32 *v1, *v2;
    struct s_1457105b0_33 *v3, *v4;

    v1 = (struct s_1457105b0_32 *)this->f0x4b8_64;
    if (v1 != NULL) {
        sub_140d2acc0(v1);
        v2 = (struct s_1457105b0_32 *)this->f0x4b8_64;
        if (v2 != NULL) {
            VCALL(v2, 0)(v2, 1);
        }
        this->f0x4b8_64 = 0;
    }
    v3 = (struct s_1457105b0_33 *)this->f0x4c0_64;
    if (__builtin_expect(!!(v3 != NULL), 0)) {
        sub_1410c5a00(v3, 0.0);
        sub_140d2acc0(((struct class_1466264d0 *)(this->f0x4c0_64)));
        v4 = (struct s_1457105b0_33 *)this->f0x4c0_64;
        if (v4 != NULL) {
            VCALL(v4, 0)(v4, 1);
        }
        this->f0x4c0_64 = 0;
    }
    return;
}

void class_1466266f0::dtor()
{
    struct s_145710640_32 *v1, *v2;
    struct s_145710640_33 *v3, *v4;

    this->vt = ((struct class_1466266f0_vtbl *)((void *)&g_1466266f0));
    v1 = (struct s_145710640_32 *)this->f0x4b8_64;
    if (v1 != NULL) {
        sub_140d2acc0(v1);
        v2 = (struct s_145710640_32 *)this->f0x4b8_64;
        if (v2 != NULL) {
            VCALL(v2, 0)(v2, 1);
        }
        this->f0x4b8_64 = 0;
    }
    v3 = (struct s_145710640_33 *)this->f0x4c0_64;
    if (v3 != NULL) {
        sub_1410c5a00(v3, 0.0);
        sub_140d2acc0(((struct class_1466264d0 *)(this->f0x4c0_64)));
        v4 = (struct s_145710640_33 *)this->f0x4c0_64;
        if (v4 != NULL) {
            VCALL(v4, 0)(v4, 1);
        }
        this->f0x4c0_64 = 0;
    }
    ((struct class_1466261a0 *)((struct class_1466261a0 *)this))->dtor(); return;
}
