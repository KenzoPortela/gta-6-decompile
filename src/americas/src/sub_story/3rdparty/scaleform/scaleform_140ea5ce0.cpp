#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140ea5ce0.h"
#include "americas/src/sub_story/game/audio/audio_140008bd0.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/peds/peds_1404322e0.h"
#include "americas/src/sub_story/game/animation/animation_140685160.h"
#include "americas/src/sub_story/game/scene/scene_1407625d0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140a8a8e0.h"
#include "americas/src/sub_story/game/animation/animation_140e6d890.h"
#include "americas/src/sub_story/game/streaming/streaming_144e98dd0.h"
#include "americas/src/sub_story/game/scene/scene_1451f20f0.h"
#include "americas/src/sub_story/game/vfx/vfx_1454c84e0.h"
#include "americas/src/sub_story/game/vfx/vfx_1454c85d0.h"

void class_1461f7650::dtor()
{
    this->vt = ((struct class_1461f7650_vtbl *)((void *)&g_1461f7650));
    sub_140ea5dc0(((struct s_140ea5dc0_0 *)(*(uint64_u *)&g_14a9b3db0)), this);
    sub_1454c84e0(this);
    sub_1454c85d0(this);
    ((struct class_1462e6510 *)((struct class_1462e6510 *)this))->dtor(); return;
}

void *sub_140ea5d20(void *a1, void *a2)
{
    uint64_t v1, v2;
    void *v3, *v4;

    if (__builtin_expect(!!(a1 == a2), 1)) {
        return a1;
    }
    v1 = *(int32_u *)&g_1493f3590;
    v2 = v1 * 544 + (uint64_t)g_1492e3590;
    if (v2 != (uint64_t)a2) {
        v3 = a1;
        v4 = a2;
        do {
            memcpy(v3, v4, 544);
            v4 = ((char *)(v4)) + 544;
            v3 = ((char *)(v3)) + 544;
        } while ((uint64_t)v4 != v2);
        v1 = *(uint32_u *)&g_1493f3590;
    }
    *(uint32_u *)&g_1493f3590 = (uint32_t)(((uint64_t)a2 - (uint64_t)a1) >> 5) * 0xf0f0f0f + (uint32_t)v1;
    return a1;
}

void sub_140ea5dc0(struct s_140ea5dc0_0 *a1, struct class_1461f7650 *a2)
{
    struct s_140ea5dc0_32 *v1;
    uint64_t v2, v6, v13;
    struct s_140ea5dc0_33 *v3;
    struct s_140ea5dc0_34 *v4;
    uint32_t v5, v7, v8, v9, v11, v14, v16;
    struct s_140ea5dc0_35 *v10;
    struct s_140ea5dc0_36 *v12;
    struct s_140ea5dc0_37 *v15;

    v1 = (struct s_140ea5dc0_32 *)a1->f0xab8_64;
    if (__builtin_expect(!!(v1->f0x24_32 != 0), 0)) {
        v2 = 0;
        do {
            v3 = ((struct s_14001b020_1 *)(*(ptr_u *)&g_14abbe8c8));
            v4 = ((struct s_1407625d0_1 *)(*(ptr_u *)(v1->f0x28_64 + (v2 << 3))));
            v5 = ((uint64_t)a2 - v3->f0x0_64) / v3->f0x8_32;
            v6 = v4->f0x10_64 + ((uint64_t)((v5 >> 5) & 0x7ff) << 2);
            v7 = v5 & 0x1f;
            if (!(lshr32(*(uint32_u *)v6, v7) & 1)) goto continue_b3;
            v8 = *(uint32_u *)v6;
            *(uint32_u *)v6 = v8 & ~shl32(1, v7);
            if (lshr32(v8, v7) & 1) {
                v9 = atomic_add32((uint64_t)&v4->f0x20_32, 0xffffffff);
                sub_144e98dd0(((struct s_14179e3c0_0 *)(v4)), v5, 0);
            }
        continue_b3:
            v2 = v2 + 1;
        } while (v2 < v1->f0x24_32);
    }
    v10 = (struct s_140ea5dc0_35 *)a1->f0xac8_64;
    v11 = v10->f0x24_32;
    if (v11 == 0) {
        return;
    }
    v12 = ((struct s_14001b020_1 *)(*(ptr_u *)&g_14abbe8c8));
    v13 = 0;
    v14 = v11;
    do {
        v15 = ((struct s_140432310_33 *)(*(ptr_u *)(v10->f0x28_64 + (v13 << 3))));
        v16 = ((uint64_t)a2 - v12->f0x0_64) / v12->f0x8_32;
        if (*(uint16_u *)(v15->f0x10_64 + ((uint64_t)(uint16_t)v16 << 1)) != 0xffff) {
            sub_140e6d890(v15, v16);
            v14 = v10->f0x24_32;
            v12 = ((struct s_14001b020_1 *)(*(ptr_u *)&g_14abbe8c8));
        }
        v13 = v13 + 1;
    } while (v13 < v14);
    return;
}
