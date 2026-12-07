#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_14457f5d0.h"
#include "americas/src/sub_story/game/scene/scene_140151c40.h"
#include "americas/src/sub_story/game/renderer/renderer_140180fe0.h"
#include "americas/src/sub_story/game/audio/audio_142a23630.h"
#include "americas/src/sub_story/game/control/control_142a23ec0.h"
#include "americas/src/sub_story/game/frontend/frontend_14503d800.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_1453896f0.h"

struct class_14674abf0 *class_14674abf0::vf1(void *a2)
{
    struct class_14663bde0 *v1;
    struct class_14674abf0 *v2;
    float v3, v9;
    uint32_t v4;
    uint128_t v5, v8;
    struct s_14503e5b0_0 *v6;
    uint64_t v7;

    if (a2 == NULL) {
        v1 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
        a2 = (void *)v1->vt->vf15__purecall(v1, this);
    }
    v2 = (struct class_14674abf0 *)VCALL(a2, 10)(a2, 80, 0);
    if (v2 == NULL) {
        return v2;
    }
    v3 = this->f0x48_f32;
    v4 = this->f0x4c_32;
    v2->f0x8_32 = 1;
    v2->f0x10_32 = 3;
    v2->f0x14_8 = 0;
    v2->vt = ((struct class_14674abf0_vtbl *)((void *)&g_14674ac10));
    v5 = (uint128_t)as_u32(v3 * 0.05f);
    *(uint128_u *)(((char *)((void *)v2)) + 24) = *(uint128_u *)(((char *)((void *)this)) + 24);
    v2->f0x28_64 = this->f0x28_64;
    v2->f0x30_32 = this->f0x30_32;
    v2->f0x34_32 = this->f0x34_32;
    v2->f0x38_32 = this->f0x38_32;
    v6 = (struct s_14503e5b0_0 *)this->f0x40_64;
    if (v6 == NULL) {
        v7 = 0;
    } else {
        sub_14503e5b0(v6);
        v7 = this->f0x40_64;
    }
    v2->f0x40_64 = v7;
    v2->vt = ((struct class_14674abf0_vtbl *)((void *)&g_14674abf0));
    v8 = sub_145389d90(v5);
    v2->f0x4c_32 = v4;
    v2->f0x48_32 = v8;
    v9 = as_f32((uint32_t)v8) * as_f32((uint32_t)as_u128(sinf(v4)));
    v2->f0x28_f32 = as_f32((uint32_t)v8) * as_f32((uint32_t)as_u128(cosf(v4)));
    v2->f0x2c_f32 = v9;
    return v2;
}
