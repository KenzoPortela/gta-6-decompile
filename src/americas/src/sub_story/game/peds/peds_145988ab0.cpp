#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_145988ab0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140007d70.h"
#include "americas/src/sub_story/game/audio/audio_140219d90.h"
#include "americas/src/sub_story/game/vfx/vfx_14040ebd0.h"
#include "americas/src/sub_story/game/camera/camera_140603590.h"
#include "americas/src/sub_story/game/script/script_140890e50.h"
#include "americas/src/sub_story/game/animation/animation_1411012b0.h"
#include "americas/src/sub_story/game/scene/scene_144da3250.h"
#include "americas/src/sub_story/game/scene/scene_144db7bf0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/streaming/streaming_144ebf1a0.h"
#include "americas/src/sub_story/game/system/system_144ec11e0.h"
#include "americas/src/sub_story/game/streaming/streaming_144fb4270.h"
#include "americas/src/sub_story/game/scene/scene_14506f090.h"
#include "americas/src/sub_story/game/system/system_145122bd0.h"

int8_t class_14662c5d0::vf29()
{
    void *v1;
    uint64_t v2, v5, v9;
    float v3, v7;
    uint128_t v4;
    bool v6;
    uint32_t v8, v10;

    v1 = ((char *)((void *)this)) + 104;
    v2 = this->f0x48_64 + 30;
    *(uint16_u *)v2 = *(uint16_u *)v2 | 0x200;
    v3 = *(float_u *)(g_149e2eb60 + ((uint64_t)*(uint8_t *)&g_149e2eb6c << 2)) * 0.001f;
    sub_140891d20(((struct s_140223560_0 *)(v1)), v3, v3, 0);
    ((void (*)(FD_ANYARGS))sub_144fb4270)(sub_140007d70(((struct class_1465fb480 *)(this->f0x40_64))), 4,   &v4);
    v5 = sub_144ec3460(((struct s_1400016d0_33 *)(sub_140007d70(((struct class_1465fb480 *)(this->f0x40_64))))), 5);
    v6 = f32_unordered(as_f32((uint32_t)v4), 0.0f);
    if (__builtin_expect(!!(f32_lessgreater(as_f32((uint32_t)v4), 0.0f) || v6), 0)) {
        v7 = as_f32((uint32_t)v4);
    } else {
        v8 = *(uint32_u *)(sub_140007d70(((struct class_1465fb480 *)(this->f0x40_64))) + 156);
        v9 = ((uint64_t)(sub_144eb3550(v8)));
        if (v9 == 0) {
            v10 = *(uint32_u *)&g_14abbef40;
            return sub_145123bd0(((struct s_140223560_0 *)(v1)), sub_145988ba0(this), v10);
        }
        v5 = sub_140603590(((void *)(v9 + 128)), 14);
        if ((uint32_t)v5 == 0) {
            v10 = *(uint32_u *)&g_14abbef40;
            return sub_145123bd0(((struct s_140223560_0 *)(v1)), sub_145988ba0(this), v10);
        }
        v7 = this->f0xc0_f32;
    }
    this->f0x70_f32 = v7;
    this->f0x74_32 = v5;
    v10 = *(uint32_u *)&g_14abbef40;
    return sub_145123bd0(((struct s_140223560_0 *)(v1)), sub_145988ba0(this), v10);
}

float sub_145988ba0(struct class_14662c5d0 *a1)
{
    uint64_t v1;
    float v2, v4, v5, v7;
    struct s_144da3250_0 *v3;
    uint128_t v6;
    uint128_t local_68;
    uint8_t local_58[16];

    v1 = sub_144db8060();
    if ((uint8_t)sub_145988c70(((void *)(a1->f0x40_64))) != 0) {
        v2 = 0.25f;
    } else {
        v2 = 1.0f;
    }
    v3 = (struct s_144da3250_0 *)a1->f0x40_64;
    if ((uint8_t)v1 != 0) {
        v4 = 0.0f;
    } else {
        v4 = 0.25f;
    }
    v5 = v4 * *(float_u *)&g_14ab46200 * v2;
    local_68 = *(uint128_t *)(sub_140007d70(v3) + 112);
    sub_144dc3790(&local_68, local_58);
    ((void (*)(FD_ANYARGS))sub_14506f480)(local_58, 0,   &v6);
    v7 = f32_fma(v5, 1.0f - as_f32((uint32_t)sub_144ebf1a0(((struct class_1461f7650 *)(sub_140007d70(((struct class_1465fb480 *)(a1->f0x40_64))))), 0)), 1.0f) * as_f32((uint32_t)v6);
    return v7;
}

int32_t sub_145988c70(void *a1)
{
    uint32_t v1;
    struct s_145988c70_32 *v2;

    if (__builtin_expect(!!(a1 == NULL), 0)) {
        v1 = 0;
    } else {
        v2 = (struct s_145988c70_32 *)VCALL(a1, 20)(a1, 0);
        if (v2 == NULL) {
            v1 = 0;
        } else {
            v1 = (v2->f0xbd6_8 & 8) >> 3;
        }
    }
    return v1;
}
