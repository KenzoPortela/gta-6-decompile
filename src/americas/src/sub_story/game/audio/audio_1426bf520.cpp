#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1426bf520.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_14003a110.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_140051d40.h"
#include "americas/src/sub_story/game/peds/peds_1401e7170.h"
#include "americas/src/sub_story/game/physics/physics_14086fec0.h"
#include "americas/src/sub_story/game/script/script_140886360.h"
#include "americas/src/sub_story/game/script/script_140886720.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141ad1b30.h"
#include "americas/src/sub_story/game/peds/peds_1426b9b90.h"
#include "americas/src/sub_story/game/scene/scene_14296bb30.h"
#include "americas/src/sub_story/game/audio/audio_144e58ce0.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/audio/audio_144ef62d0.h"
#include "americas/src/sub_story/game/scene/scene_144f03110.h"
#include "americas/src/sub_story/game/text/text_144fc0fb0.h"
#include "americas/src/sub_story/game/frontend/frontend_14503f360.h"
#include "americas/src/sub_story/game/renderer/renderer_145403e20.h"

int32_t class_146282790::vf55()
{
    uint64_t v1;

    v1 = ((uint64_t)(sub_1426bf750(this)));
    return v1 != 0 ? ((uint32_t)this->f0xb3_8 >> 1) & 1 : 19;
}

uint64_t class_146282790::vf56(struct class_1463b7370 *a2, struct s_140886cc0_0 *a3, struct s_1400016d0_33 *a4)
{
    struct s_1426bf550_32 *v1;
    uint32_t v2, v6, v7, v8, v11;
    uint64_t v3, v5;
    struct s_1426bf550_34 *v4;
    uint8_t v9;
    struct s_1426bf550_33 *v10;
    struct s_144ef62d0_0 *v12;
    struct s_140888210_1 *v13;

    a3->f0x0_32 = 24;
    v1 = (struct s_1426bf550_32 *)sub_1426bf750(this);
    v2 = a2->f0x118_32;
    v3 = (uint64_t)v2 & 0x1ffff;
    if (__builtin_expect(!!(v3 != 0x1ffff), 0)) {
        v4 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v2 >> 17) & 0x1f) << 3))));
        if (v4 == NULL) {
            v5 = 0;
        } else {
            v6 = v4->f0x30_32;
            v7 = *(uint32_u *)(v4->f0x28_64 + (v3 << 2));
            v5 = (((v2 >> 22) ^ ((v7 >> 17) & 0x3ff)) | ((v7 & v6) ^ v6)) == 0 ? v4->f0x8_32 * (uint32_t)v3 + v4->f0x0_64 : 0;
        }
    } else {
        v5 = 0;
    }
    if (__builtin_expect(!!(v5 != (uint64_t)v1), 0)) {
        if (__builtin_expect(!!(v1 == NULL), 1)) {
            v8 = 0x1ffff;
        } else {
            v9 = v1->f0x30_8;
            v10 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v9 << 3))));
            v11 = (uint32_t)(((uint64_t)v1 - v10->f0x0_64) / v10->f0x8_32) & 0x1ffff;
            v8 = (((uint32_t)v9 & 0x1f) << 17) | v11 | ((*(uint32_u *)(v10->f0x28_64 + ((uint64_t)v11 << 2)) << 5) & 0xffc00000);
        }
        a2->f0x118_32 = v8;
    }
    a2->f0xe3_8 = a2->f0xe3_8 | 8;
    a2->f0x16c_8 = a2->f0x16c_8 | 0x60;
    if (a4 != NULL) {
        v12 = (struct s_144ef62d0_0 *)sub_144e59150(a4->f0x9c_32);
        if ((uint8_t)sub_144ef62d0(v12, 0) != 0) {
            if ((uint8_t)sub_1401e7170(a4, 0) != 0) {
                a2->f0x16c_8 = a2->f0x16c_8 | 6;
            }
        }
    }
    v13 = (struct s_140888210_1 *)sub_145403e20(((struct class_14625ec90 *)(this)));
    if (v13 != NULL) {
        v13 = (struct s_140888210_1 *)sub_140888210(a3, v13);
    }
    a3->f0x9_8 = a3->f0x9_8 | 0x20;
    return (uint64_t)v13;
}

int8_t class_146282790__vf115(uint64_t a1, uint64_t a2, void *a3, void *a4)
{
    *(uint32_u *)a3 = *(uint32_u *)&g_1477b87f0;
    *(uint32_u *)a4 = *(uint32_u *)&g_1477b87f4;
    return 1;
}

uint128_t class_146282790__vf116(void)
{
    float v1;

    v1 = f32_max_x86(*(float_u *)&g_1477b87d4, *(float_u *)&g_1477b87dc);
    return v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < v1), (uint128_t)as_u32(v1), u128(0x41f0000041f00000, 0x41f0000041f00000));
}

struct class_146282790 *class_146282790::vf140()
{
    struct class_146282790 *v1;

    v1 = (struct class_146282790 *)sub_140871a00();
    if (v1 != NULL) {
        ((struct class_146282790 *)(v1))->ctor();
        sub_140872380(((struct class_14625cbb0 *)(this)), ((struct class_14625c0a0 *)(v1)), 1);
    }
    return v1;
}

uint64_t class_146282790__vf147(void)
{
    return (uint64_t)&g_1477b87c0;
}

void *sub_1426bf750(struct class_146282790 *a1)
{
    struct s_1426bf750_32 *v1;
    uint8_t v2;
    uint32_t v3, v10, v12, v13;
    uint64_t v4, v5, v6, v14;
    void *v7;
    bool v8;
    struct s_1426bf750_33 *v9;
    struct s_1426bf750_34 *v11;

    v1 = (struct s_1426bf750_32 *)sub_145403e20(((struct class_14625ec90 *)(a1)));
    if (v1 == NULL) {
        return NULL;
    }
    v2 = v1->f0x30_8;
    v3 = v1->f0x9c_32;
    v4 = ((uint64_t)(sub_144fc0fb0(v2, v3)));
    if (__builtin_expect(!!(v4 != 0), 0)) {
        return (void *)v4;
    }
    if (__builtin_expect(!!(v2 == 2), 0)) {
        v5 = sub_144eb3780(v3);
        if (v5 == 0) {
            v6 = 0;
        } else {
            v7 = (void *)(v5 + 64);
            v4 = ((uint64_t)(sub_144eb37f0(v7)));
            if (v4 != 0) {
                return (void *)v4;
            }
            v6 = ((uint64_t)(sub_14503f360(((struct s_1404e0980_0 *)(v7)))));
        }
        v8 = v6 == 0;
    } else {
        if (v2 != 3) {
            return NULL;
        }
        v9 = (struct s_1426bf750_33 *)sub_144f03110(v3);
        if (v9 == NULL) {
            return (void *)v1;
        }
        v10 = v9->f0x50_32;
        if (v10 == 0x1ffff) {
            v6 = sub_14296bb30(v9->f0x8_64);
            v8 = v6 == 0;
            return (void *)(v8 ? (uint64_t)v1 : v6);
        }
        v11 = ((struct s_140002320_36 *)(*(ptr_u *)&g_14abb6918));
        v12 = v10 & 0x1ffff;
        v13 = *(uint32_u *)(v11->f0x28_64 + ((uint64_t)v12 << 2));
        if ((~v13 & v11->f0x30_32) == 0) {
            if ((v13 & 0x7fe0000) == (v10 & 0xfffe0000)) {
                v14 = v11->f0x0_64;
                if (v14 != 0) {
                    return (void *)(v14 + v12 * v11->f0x8_32);
                }
            }
        }
        v6 = sub_14296bb30(v9->f0x8_64);
        v8 = v6 == 0;
    }
    return (void *)(v8 ? (uint64_t)v1 : v6);
}
