#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_1426b8100.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/task/ai_1402b1d20.h"
#include "americas/src/sub_story/game/physics/physics_14086fec0.h"
#include "americas/src/sub_story/game/script/script_140886360.h"
#include "americas/src/sub_story/game/script/script_140886620.h"
#include "americas/src/sub_story/game/text/text_1408866d0.h"
#include "americas/src/sub_story/game/script/script_140886720.h"
#include "americas/src/sub_story/game/renderer/renderer_140d27cf0.h"
#include "americas/src/sub_story/game/audio/audio_14123c490.h"
#include "americas/src/sub_story/game/animation/animation_141c9a510.h"
#include "americas/src/sub_story/game/animation/animation_1426b80d0.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/task/ai_144e52860.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/task/ai_145245780.h"

int8_t sub_1426b8100(struct class_146270760 *a1, uint32_t a2, struct s_140872380_0 *a3, void *a4)
{
    if (a2 == 404) {
        *(uint8_t *)a4 = 0;
        sub_140872380(a3, ((struct class_14625c0a0 *)(a1)), 0);
        sub_14123cd20(((struct class_1467149b0 *)(a1)), *(uint32_u *)&g_1477b6830);
    }
    return a2 == 404;
}

int32_t class_146270760__vf3(void)
{
    return 254;
}

int32_t class_146270760::vf55()
{
    struct s_1426b8160_32 *v1;
    uint32_t v2;
    struct s_1426b8160_33 *v3;
    struct s_1426b8160_34 *v4;

    v1 = (struct s_1426b8160_32 *)sub_1408866d0(this);
    if (v1 == NULL) {
        v2 = 19;
    } else {
        v3 = (struct s_1426b8160_33 *)sub_140886620(((struct class_1467149b0 *)(this)));
        if (v3 == NULL) {
            v2 = 4;
        } else {
            if ((uint8_t)sub_144e52860(v3->f0x9c_32) == 0) {
                return ((uint32_t)this->f0xb3_8 >> 1) & 1;
            }
            v4 = (struct s_1426b8160_34 *)sub_144fa1860(v1->f0x9c_32);
            if (v4 == NULL || (v4->f0xfed_8 & 0x10) == 0) {
                if ((uint32_t)sub_140082c90(v1, 67, v3) != 0) {
                    if ((uint32_t)sub_140082c90(v1, 14, v3) != 0) {
                        return 32;
                    }
                }
            }
            v2 = ((uint32_t)this->f0xb3_8 >> 1) & 1;
        }
    }
    return v2;
}

uint64_t class_146270760::vf56(struct class_1463b7370 *a2, struct s_140886cc0_0 *a3)
{
    struct s_1426b8210_32 *v1;
    uint64_t v2, v4, v6, v10, v12;
    uint32_t v3, v7, v8;
    struct s_1426b8210_35 *v5;
    struct s_1426b8210_34 *v9;
    struct s_1426b8210_33 *v11;

    a3->f0x0_32 = 14;
    v1 = (struct s_1426b8210_32 *)this->vt->vf61(this);
    if (v1 == NULL) {
        a2->f0x16c_8 = a2->f0x16c_8 | 0x11;
        return (uint64_t)v1;
    }
    v2 = sub_140888210(a3, v1);
    if (__builtin_expect(!!(v1->f0x30_8 != 3), 1)) {
        v1 = (struct s_1426b8210_32 *)v2;
        a2->f0x16c_8 = a2->f0x16c_8 | 0x11;
        return (uint64_t)v1;
    }
    v3 = a2->f0x118_32;
    v4 = (uint64_t)v3 & 0x1ffff;
    if (__builtin_expect(!!(v4 != 0x1ffff), 0)) {
        v5 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v3 >> 17) & 0x1f) << 3))));
        if (v5 == NULL) {
            v6 = 0;
        } else {
            v7 = v5->f0x30_32;
            v8 = *(uint32_u *)(v5->f0x28_64 + (v4 << 2));
            v6 = (((v3 >> 22) ^ ((v8 >> 17) & 0x3ff)) | ((v8 & v7) ^ v7)) == 0 ? v5->f0x8_32 * (uint32_t)v4 + v5->f0x0_64 : 0;
        }
    } else {
        v6 = 0;
    }
    if (__builtin_expect(!!(v6 != (uint64_t)v1), 0)) {
        v9 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abbe7d8));
        v10 = (uint32_t)(((uint64_t)v1 - v9->f0x0_64) / v9->f0x8_32) & 0x1ffff;
        a2->f0x118_32 = v10 + ((*(uint32_u *)(v9->f0x28_64 + (v10 << 2)) << 5) & 0xffc00000) + 0x60000;
    }
    a2->f0xe3_8 = a2->f0xe3_8 | 8;
    v11 = (struct s_1426b8210_33 *)sub_145245780(((struct class_14626b050 *)(this)));
    if (v11 == NULL) {
        v1 = (struct s_1426b8210_32 *)v11;
    } else {
        v12 = sub_144e238f0(v11->f0x9c_32);
        if ((uint8_t)v12 == 0) {
            v1 = (struct s_1426b8210_32 *)v12;
        } else {
            v1 = (struct s_1426b8210_32 *)sub_140082c90(v1, 14, v11);
            if ((uint32_t)(uint64_t)v1 == 0) {
                a3->f0x6_8 = a3->f0x6_8 | 8;
            }
        }
    }
    a2->f0x16c_8 = a2->f0x16c_8 | 0x11;
    return (uint64_t)v1;
}

int32_t class_146270760::vf97(struct s_1400016d0_33 *a2)
{
    struct s_141c9a670_1 *v1;
    struct s_141c9a670_2 *v2;

    v1 = (struct s_141c9a670_1 *)sub_145245780(((struct class_14626b050 *)(this)));
    v2 = (struct s_141c9a670_2 *)sub_1408866d0(this);
    if (((v2 == NULL) | ((v1 == NULL) | (a2 == NULL))) == 0) {
        sub_141c9a670(a2, v1, v2);
    }
    sub_140d27cf0(((struct class_14626b050 *)(this)), a2);
    return 7;
}

int8_t class_146270760__vf115(uint64_t a1, uint64_t a2, void *a3, void *a4)
{
    *(uint32_u *)a3 = *(uint32_u *)&g_1477b6850;
    *(uint32_u *)a4 = *(uint32_u *)&g_1477b6854;
    return 1;
}

uint128_t class_146270760__vf116(void)
{
    float v1;

    v1 = f32_max_x86(*(float_u *)&g_1477b6834, *(float_u *)&g_1477b683c);
    return v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < v1), (uint128_t)as_u32(v1), u128(0x41f0000041f00000, 0x41f0000041f00000));
}
