#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141aa0f90.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/system/system_14006bfa0.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/physics/physics_1401140d0.h"
#include "americas/src/sub_story/game/frontend/frontend_1404b1fe0.h"
#include "americas/src/sub_story/game/scene/scene_1404b2080.h"
#include "americas/src/sub_story/game/camera/camera_140a45890.h"
#include "americas/src/sub_story/game/renderer/renderer_141521ea0.h"
#include "americas/src/sub_story/game/renderer/renderer_1415a81d0.h"
#include "americas/src/sub_story/game/animation/animation_1418e0280.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/peds/peds_144e72170.h"
#include "americas/src/sub_story/game/system/system_144ec11e0.h"
#include "americas/src/sub_story/game/script/script_145069f10.h"
#include "americas/src/sub_story/game/audio/audio_1451e6790.h"

int32_t class_14625e700::vf55()
{
    struct s_141aa0fd0_0 *v1;

    v1 = (struct s_141aa0fd0_0 *)((struct class_14625e170 *)((struct class_14625e170 *)this))->vf173();
    if (v1 != NULL) {
        if ((uint8_t)sub_141aa0fd0(v1) != 0) {
            return 51;
        }
    }
    return ((struct class_14625e170 *)((struct class_14625e170 *)this))->vf55();
}

int32_t sub_141aa0fd0(struct s_141aa0fd0_0 *a1)
{
    if (a1 == NULL) {
        return 0;
    }
    return sub_1415a8240(a1->f0x9c_32);
}

int32_t class_14625e170::vf55()
{
    uint32_t v1, v4, v5, v9, v11, v15, v16;
    uint64_t v2, v13;
    struct s_141aa0ff0_32 *v3;
    void *v6, *v7, *v8;
    uint8_t v10;
    struct s_141aa0ff0_33 *v12;
    struct s_14506c670_0 *v14;

    if (this->f0x138_8 != 1) {
        return 15;
    }
    v1 = this->f0xf0_32;
    v2 = (uint64_t)v1 & 0x1ffff;
    if (v2 == 0x1ffff) {
        return 47;
    }
    v3 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3))));
    if (v3 == NULL) {
        return 47;
    }
    v4 = *(uint32_u *)(v3->f0x28_64 + (v2 << 2));
    if (((v4 >> 17) & 0x3ff) != v1 >> 22) {
        return 47;
    }
    v5 = v3->f0x30_32;
    if ((v4 & v5) != v5) {
        return 47;
    }
    v6 = (void *)v3->f0x0_64;
    if (v6 == NULL) {
        return 47;
    }
    v7 = ((char *)(v6)) + (uint32_t)v2 * v3->f0x8_32;
    v8 = ((char *)(v7)) + 48;
    if (__builtin_expect(!!(*(uint8_t *)v8 == 3), 0)) {
        v9 = *(uint32_u *)(((char *)(v7)) + 156);
        if (__builtin_expect(!!((uint8_t)sub_144e238f0(v9) != 0), 0)) {
            return 34;
        }
        v10 = (uint8_t)sub_144e72530(v9);
        v11 = 31;
    } else {
        v12 = (struct s_141aa0ff0_33 *)this->vt->vf173(this);
        if (__builtin_expect(!!(v12 == NULL), 0)) {
            if (*(uint8_t *)v8 != 1) {
                return 47;
            }
            return ((uint32_t)this->f0xb3_8 >> 1) & 1;
        }
        if (__builtin_expect(!!((uint8_t)sub_144ec4150(v12->f0x9c_32) != 0), 0)) {
            return 34;
        }
        v13 = this->vt->vf174(this);
        if (v13 == 0) {
            v14 = (struct s_14506c670_0 *)v12->f0x20_64;
            v15 = v12->f0x9c_32;
        } else {
            v14 = (struct s_14506c670_0 *)v12->f0x20_64;
            v16 = v12->f0x9c_32;
            if ((uint8_t)sub_141aa1170(v14, v16, v13, this->f0x13c_32) != 0) {
                return 84;
            }
            v15 = v16;
        }
        v10 = (uint8_t)sub_1401140d0(v14, v15);
        v11 = 49;
    }
    if (__builtin_expect(!!(v10 != 0), 0)) {
        v11 = ((uint32_t)this->f0xb3_8 >> 1) & 1;
    }
    return v11;
}

int8_t sub_141aa1170(struct s_14506c670_0 *a1, uint32_t a2, uint64_t a3, float a4)
{
    struct s_141aa1170_32 *v1;
    uint128_t v2;
    float v3;

    v1 = (struct s_141aa1170_32 *)sub_1451e6790(a2);
    if (v1 == NULL) {
        return !(a4 > 12000.0f);
    }
    v2 = sub_1418e0280(((struct s_1418e0280_0 *)(v1->f0x10_64)), a3);
    v1 = (struct s_141aa1170_32 *)sub_1401140d0(a1, a2);
    if ((uint8_t)(uint64_t)v1 != 0) {
        v3 = 20.0f;
    } else {
        v3 = 15.0f;
    }
    if (__builtin_expect(!!(as_f32((uint32_t)v2) >= v3), 1)) {
        return 0;
    }
    return !(a4 > 12000.0f);
}
