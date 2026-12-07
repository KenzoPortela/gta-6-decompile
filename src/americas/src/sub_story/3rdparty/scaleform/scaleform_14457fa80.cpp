#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_14457fa80.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/renderer/renderer_140180fe0.h"
#include "americas/src/sub_story/game/frontend/frontend_1406141f0.h"
#include "americas/src/sub_story/game/audio/audio_142a23720.h"
#include "americas/src/sub_story/game/audio/audio_142a84160.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_144566140.h"
#include "americas/src/sub_story/game/frontend/frontend_14503d800.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_1453896f0.h"

struct class_146633980 *class_146633980::vf1(void *a2)
{
    struct class_14663bde0 *v1;
    struct class_146633980 *v2;

    if (a2 == NULL) {
        v1 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
        a2 = (void *)v1->vt->vf15__purecall(v1, this);
    }
    v2 = (struct class_146633980 *)VCALL(a2, 10)(a2, 24, 0);
    if (v2 != NULL) {
        v2->f0x8_32 = 1;
        v2->f0x10_32 = 12;
        v2->f0x14_8 = 0;
        v2->vt = ((struct class_146633980_vtbl *)((void *)&g_146633980));
    }
    return v2;
}

struct class_146631200 *class_146631200::ctor(void *a2, void *a3, uint32_t a4, uint32_t a5, uint32_t a6, uint32_t a7, uint32_t a8, uint64_t a9)
{
    uint32_t v1, v2, v4, v5;
    void *v3;

    v1 = a5;
    v2 = a6;
    v3 = (void *)a9;
    v4 = a7;
    v5 = a8;
    this->f0x8_32 = 1;
    this->f0x10_32 = 10;
    this->f0x14_8 = 0;
    this->vt = ((struct class_146631200_vtbl *)((void *)&g_146631200));
    if (a2 != NULL) {
        VCALL(a2, 1)(a2);
    }
    this->f0x18_64 = (uint64_t)a2;
    this->f0x20_64 = *(uint64_u *)a3;
    this->f0x28_32 = a4;
    this->f0x2c_32 = v1;
    this->f0x30_32 = v2;
    this->f0x38_32 = v5;
    this->f0x34_32 = v4;
    this->f0x3c_32 = *(uint32_u *)v3;
    return this;
}

struct class_146631200 *class_146631200::deleting_dtor(uint32_t a2)
{
    void *v1;
    struct class_14663bde0 *v2;

    this->vt = ((struct class_146631200_vtbl *)((void *)&g_146631200));
    v1 = (void *)this->f0x18_64;
    if (v1 != NULL) {
        VCALL(v1, 2)(v1);
    }
    ((struct class_146639ac0 *)((struct class_146639ac0 *)this))->dtor();
    if (a2 != 0) {
        v2 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
        v2->vt->vf12__purecall(v2, this);
    }
    return this;
}

struct class_146631200 *class_146631200::vf1(void *a2)
{
    struct class_14663bde0 *v1;
    struct class_146631200 *v2;
    uint32_t v3, v4, v5, v6;
    uint64_t v7;
    uint32_t local_14;
    uint64_t local_10;

    if (a2 == NULL) {
        v1 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
        a2 = (void *)v1->vt->vf15__purecall(v1, this);
    }
    v2 = (struct class_146631200 *)VCALL(a2, 10)(a2, 64, 0);
    if (v2 != NULL) {
        v3 = this->f0x38_32;
        local_14 = this->f0x3c_32;
        v5 = this->f0x30_32;
        v6 = this->f0x2c_32;
        v4 = this->f0x34_32;
        v7 = this->f0x28_32;
        local_10 = this->f0x20_64;
        ((struct class_146631200 *)(v2))->ctor(((void *)(this->f0x18_64)), &local_10, v7, v6, v5, v4, v3, ((uint64_t)(&local_14)));
    }
    return v2;
}

struct class_146631220 *class_146631220::ctor()
{
    this->f0x8_32 = 1;
    this->f0x10_32 = 11;
    this->f0x14_8 = 0;
    this->vt = ((struct class_146631220_vtbl *)((void *)&g_146631220));
    return this;
}

struct class_146631220 *class_146631220::vf1(void *a2)
{
    struct class_14663bde0 *v1;
    struct class_146631220 *v2;

    if (a2 == NULL) {
        v1 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
        a2 = (void *)v1->vt->vf15__purecall(v1, this);
    }
    v2 = (struct class_146631220 *)VCALL(a2, 10)(a2, 24, 0);
    if (v2 != NULL) {
        ((struct class_146631220 *)(v2))->ctor();
    }
    return v2;
}

void sub_14457fd00(struct class_146631240 *a1, uint8_t a2)
{
    uint64_t v1, v2, v8, v9;
    struct class_146633980 *v3, *v5;
    struct class_14663bde0 *v4;
    struct s_14457fd00_32 *v6;
    void *v7;
    struct class_14663bde0 *v10;

    a1->f0x29_8 = a2;
    v1 = a1->f0x18_64;
    v2 = ((uint64_t)(sub_1406151a0(((void *)(v1)))));
    if (a2 != 0) {
        if ((uint32_t)v2 != 0) {
            return;
        }
        v3 = (struct class_146633980 *)a1->f0x30_64;
        if (v3 == NULL) {
            v4 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
            v3 = (struct class_146633980 *)v4->vt->vf10__purecall(v4, 24, 0);
            v3->f0x8_32 = 1;
            v3->f0x10_32 = 12;
            v3->f0x14_8 = 0;
            v3->vt = ((struct class_146633980_vtbl *)((void *)&g_146633980));
            v5 = (struct class_146633980 *)a1->f0x30_64;
            if (v5 != NULL) {
                sub_14503e5c0(((struct class_146568df0 *)(v5)));
            }
            a1->f0x30_64 = (uint64_t)v3;
        }
        sub_144567c20(a1, ((struct class_14674ac10 *)(v3))); return;
    }
    if ((uint32_t)v2 != 1) {
        return;
    }
    v6 = ((struct s_140003340_34 *)(*(ptr_u *)a1->f0x10_64));
    if (v6->f0x10_32 != 12) {
        return;
    }
    sub_14503e5c0(((struct class_146568df0 *)(v6)));
    if (v1 != 1) {
        v7 = (void *)a1->f0x10_64;
        memmove(v7, ((char *)(v7)) + 8, (a1->f0x18_64 << 3) - 8);
        v8 = a1->f0x18_64 - 1;
    } else {
        if (a1->f0x20_64 >= 2) {
            v9 = a1->f0x10_64;
            if (v9 != 0) {
                v10 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
                v10->vt->vf12__purecall(v10, v9);
                a1->f0x10_64 = 0;
            }
            a1->f0x20_64 = 0;
        }
        v8 = 0;
    }
    a1->f0x18_64 = v8;
    return;
}
