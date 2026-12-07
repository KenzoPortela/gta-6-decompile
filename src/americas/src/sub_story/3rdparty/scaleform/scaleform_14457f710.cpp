#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_14457f710.h"
#include "americas/src/sub_story/game/scene/scene_140151c40.h"
#include "americas/src/sub_story/game/renderer/renderer_140180fe0.h"
#include "americas/src/sub_story/game/audio/audio_142a23630.h"
#include "americas/src/sub_story/game/frontend/frontend_14503d800.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_1453896f0.h"

struct class_1466311c0 *class_1466311c0::ctor(uint32_t a2)
{
    float v1, v2;

    this->f0x8_32 = 1;
    this->f0x10_32 = a2;
    this->f0x14_8 = 0;
    this->f0x40_64 = 0;
    this->f0x34_64 = 0xff000000;
    this->f0x18_32 = a2;
    this->vt = ((struct class_1466311c0_vtbl *)((void *)&g_1466311c0));
    this->f0x50_64 = 0;
    v1 = as_f32((uint32_t)sub_145389d90(4.0f));
    this->f0x20_f32 = v1;
    this->f0x24_f32 = v1;
    this->f0x1c_32 = 1;
    this->f0x4c_32 = 0x3f490fdb;
    this->f0x48_f32 = v1;
    v2 = v1 * 0.70710677f;
    this->f0x28_f32 = v2;
    this->f0x2c_f32 = v2;
    this->f0x30_32 = 0x3f800000;
    this->f0x40_64 = 0;
    return this;
}

struct class_1466311c0 *class_1466311c0::deleting_dtor(uint32_t a2)
{
    void *v1;
    struct s_14503e5c0_0 *v2;
    struct class_14663bde0 *v3;

    this->vt = ((struct class_1466311c0_vtbl *)((void *)&g_1466311c0));
    v1 = (void *)this->f0x50_64;
    if (v1 != NULL) {
        VCALL(v1, 2)(v1);
    }
    this->vt = ((struct class_1466311c0_vtbl *)((void *)&g_14674ac10));
    v2 = (struct s_14503e5c0_0 *)this->f0x40_64;
    if (v2 != NULL) {
        sub_14503e5c0(v2);
    }
    ((struct class_146639ac0 *)((struct class_146639ac0 *)this))->dtor();
    if (a2 != 0) {
        v3 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
        v3->vt->vf12__purecall(v3, this);
    }
    return this;
}

struct class_1466311c0 *class_1466311c0::vf1(void *a2)
{
    struct class_14663bde0 *v1;
    struct class_1466311c0 *v2;

    if (a2 == NULL) {
        v1 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
        a2 = (void *)v1->vt->vf15__purecall(v1, this);
    }
    v2 = (struct class_1466311c0 *)VCALL(a2, 10)(a2, 88, 0);
    if (v2 != NULL) {
        ((struct class_1466311c0 *)(v2))->ctor_2(this->f0x10_32, ((struct s_14457f890_2 *)(((char *)((void *)this)) + 24)), this->f0x4c_32, this->f0x48_f32 * 0.05f);
    }
    return v2;
}

int8_t class_1466311c0::vf2()
{
    return this->f0x40_64 != 0;
}

struct class_1466311c0 *class_1466311c0::ctor_2(uint32_t a2, struct s_14457f890_2 *a3, uint128_t a4, uint32_t a5)
{
    uint32_t v1;
    struct s_14503e5b0_0 *v2;
    uint64_t v3;
    uint128_t v4;
    float v5;

    v1 = a5;
    this->f0x8_32 = 1;
    this->f0x10_32 = a2;
    this->f0x14_8 = 0;
    this->vt = ((struct class_1466311c0_vtbl *)((void *)&g_14674ac10));
    *(uint128_u *)(((char *)((void *)this)) + 24) = *(uint128_u *)a3;
    this->f0x28_64 = a3->f0x10_64;
    this->f0x30_32 = a3->f0x18_32;
    this->f0x34_32 = a3->f0x1c_32;
    this->f0x38_32 = a3->f0x20_32;
    v2 = (struct s_14503e5b0_0 *)a3->f0x28_64;
    if (v2 == NULL) {
        v3 = 0;
    } else {
        sub_14503e5b0(v2);
        v3 = a3->f0x28_64;
    }
    this->f0x40_64 = v3;
    this->vt = ((struct class_1466311c0_vtbl *)((void *)&g_1466311c0));
    this->f0x50_64 = 0;
    v4 = sub_145389d90(v1);
    this->f0x4c_32 = a4;
    this->f0x48_32 = v4;
    v5 = as_f32((uint32_t)v4) * as_f32((uint32_t)as_u128(sinf(a4)));
    this->f0x28_f32 = as_f32((uint32_t)v4) * as_f32((uint32_t)as_u128(cosf(a4)));
    this->f0x2c_f32 = v5;
    return this;
}
