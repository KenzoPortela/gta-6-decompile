#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_140f318e0.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/weapons/weapons_14006f6c0.h"
#include "americas/src/sub_story/game/system/system_1400708e0.h"
#include "americas/src/sub_story/game/audio/audio_1400773e0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400aea90.h"
#include "americas/src/sub_story/game/system/system_1401f45a0.h"
#include "americas/src/sub_story/game/task/ai_140502de0.h"
#include "americas/src/sub_story/game/scene/scene_140739110.h"
#include "americas/src/sub_story/game/scene/scene_1407391f0.h"
#include "americas/src/sub_story/game/scene/scene_140739230.h"
#include "americas/src/sub_story/game/network/network_141633d30.h"
#include "americas/src/sub_story/game/network/network_144f136d0.h"

struct class_1466c8510 *class_1466c8510::ctor(struct s_1400aee10_36 *a2)
{
    ((struct class_1465adf70 *)((struct class_1465adf70 *)this))->ctor(((struct s_140f31930_1 *)(a2)));
    this->vt = ((struct class_1466c8510_vtbl *)((void *)&g_1466c8510));
    this->f0x18_64 = (uint64_t)a2;
    this->f0x20_32 = a2->f0x24_32;
    this->f0x28_64 = 0;
    sub_140f319d0(this, __noarg, __noarg);
    return this;
}

struct class_1465adf70 *class_1465adf70::ctor(struct s_140f31930_1 *a2)
{
    uint32_t v1;

    ((struct class_1466c7160 *)((struct class_1466c7160 *)this))->ctor();
    this->vt = ((struct class_1465adf70_vtbl *)((void *)&g_1465adf70));
    this->f0x10_64 = (uint64_t)a2;
    v1 = a2->f0xc_32;
    if (v1 != 0) {
        sub_140f31970(((struct s_1401f45a0_32 *)(*(uint64_u *)&g_14ab5d090)), v1);
    }
    return this;
}

void *sub_140f31970(struct s_140f31970_0 *a1, uint32_t a2)
{
    int32_t v1;
    void *v2;
    uint64_t v3;
    struct s_140f31970_32 *v4;
    struct s_141633d80_1 *v5;

    v1 = a1->f0x4_32;
    if (__builtin_expect(!!(v1 >= 1), 1)) {
        v2 = (void *)a1->f0x8_64;
        v3 = 0;
        do {
            v4 = ((struct s_140739230_32 *)(*(ptr_u *)(((char *)(v2)) + (v3 << 3))));
            if (__builtin_expect(!!(v4 != NULL && v4->f0x40_32 == a2), 1)) {
                v4->f0x60_32 = v4->f0x60_32 + 1;
                return (void *)v4;
            }
            v3 = v3 + 1;
        } while ((uint64_t)v1 != v3);
    }
    v5 = (struct s_141633d80_1 *)sub_140504440(((void *)(a1->f0x10_64)), a1->f0x18_32, a2);
    if (v5 == NULL) {
        return NULL;
    }
    return sub_141633d30(a1, v5);
}

void sub_140f319d0(struct class_1466c8510 *a1, uint64_t a2, uint128_t a3)
{
    float v1, v2, v8;
    uint64_t v3, v4, v6, v7;
    uint128_t v5;

    v1 = a1->f0x20_f32;
    if (__builtin_expect(!!(0.0f > v1), 0)) {
        v2 = *(float_u *)(a1->f0x18_64 + 36);
        if (v2 > -0.125f) {
            v3 = *(uint64_u *)&g_146df5b88;
            v4 = (uint64_t)(uint32_t)v3 * 0x5cdcfaa7 + (v3 >> 32);
            *(uint64_u *)&g_146df5b88 = v4;
            v5 = *(uint32_u *)(g_146183808 + ((uint64_t)(((uint32_t)v4 & 0x7fff) < 0x3fff) << 2));
        } else {
            v6 = *(uint64_u *)&g_146df5b88;
            v7 = (uint64_t)(uint32_t)v6 * 0x5cdcfaa7 + (v6 >> 32);
            *(uint64_u *)&g_146df5b88 = v7;
            if (!(v2 > -0.5f)) {
                v5 = insert128(a3, as_u32((float)(int32_t)((uint32_t)v7 & 0x7fff) * 3.051851e-5f), 0, 32);
            } else if (((uint32_t)v7 & 0x7fff) < 0x3fff) {
                v5 = 0;
            } else {
                v5 = 0x3f000000;
            }
        }
        a1->f0x20_32 = v5;
    } else {
        v5 = (uint128_t)as_u32(v1);
    }
    v8 = as_f32((uint32_t)v5) * 6.2831855f;
    a1->f0x24_32 = v_select32x4(insert128(v5, (uint32_t)-(int32_t)(v8 <= 3.1415927f), 0, 32), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v8 + 3.1415927f), insert128(v5, as_u32(v8), 0, 32), insert128(v5, as_u32(v8 + 6.2831855f), 0, 32)), insert128(v5, as_u32(v8 + -6.2831855f), 0, 32));
    a1->f0x28_64 = 0;
    return;
}
