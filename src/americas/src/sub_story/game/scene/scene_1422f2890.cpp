#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_1422f2890.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/system/system_14019bd50.h"
#include "americas/src/sub_story/game/task/ai_14050c330.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_141033690.h"
#include "americas/src/sub_story/game/audio/outlineStyleFlags.h"
#include "americas/src/sub_story/game/scene/scene_1411cf130.h"
#include "americas/src/sub_story/game/control/control_1422f2730.h"
#include "americas/src/sub_story/game/scene/scene_1422f27a0.h"
#include "americas/src/sub_story/game/frontend/frontend_142a45e30.h"
#include "americas/src/sub_story/game/control/control_144fb0750.h"
#include "americas/src/sub_story/game/streaming/streaming_144fb5bf0.h"

int8_t class_1461b0ff0__vf1(uint64_t a1, void *a2)
{
    uint64_t v1, v3;
    uint32_t v2;
    uint32_t local_18;
    uint32_t local_14;

    ((void (*)(FD_ANYARGS))sub_1422f2a30)(&local_14,   &v1);
    v2 = *(uint32_u *)a2;
    if (local_14 == v2) {
        v3 = (v1 & 0xffffffffffffff00) | 1;
    } else {
        local_18 = v2;
        v3 = sub_1422f27d0(__noarg, &local_18);
    }
    return v3;
}

void *class_1461b0ff0__vf2(uint64_t a1, void *a2)
{
    sub_1422f2a30(a2);
    return a2;
}

uint64_t class_1461b0ff0::vf5()
{
    struct class_1461b0ff0 *self = this;
    float v1;
    uint128_t v2;

    v1 = self->f0x20_f32;
    v2 = insert128(0x3f7fffef, as_u32(f32_min_x86(0.999999f, v1)), 0, 32);
    self->f0x20_32 = ~(uint128_t)(uint32_t)-(int32_t)(v1 < 0.0f) & v2;
    return VCALL(&self->f0x8_64, 2)(((char *)((void *)self)) + 8, v2, 0.0);
}

int8_t class_1461b0ff0::vf7(struct s_140003730_35 *a2)
{
    struct s_1422f2920_32 *v1;
    struct s_1411cf320_0 *v2;
    struct s_1422f2920_33 *v3;
    uint128_t v4;
    uint8_t local_30[24];

    sub_142a45e30(local_30);
    v1 = (struct s_1422f2920_32 *)sub_1422f29d0(a2, local_30);
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_1411cf320_0 *)v1->f0x8_64;
    if (v2 != NULL) {
        *(uint32_u *)&local_30[8] = this->f0x10_32;
        *(uint64_u *)&local_30[16] = sub_144fb5bf0(((void *)(this->f0x18_64)), 0xffffffff);
        *(ptr_u *)local_30 = (void *)&g_146317120;
        v3 = (struct s_1422f2920_33 *)sub_1411cf280(v2, local_30);
        *(ptr_u *)local_30 = (void *)&g_146317150;
        sub_144fb0750(((void *)(*(uint64_u *)&local_30[16])));
        if (v3 != NULL && v3->f0x155_8 == 1) {
            v4 = sub_1410db630(((struct s_140591b00_0 *)(v3)));
            return as_f32((uint32_t)v4) > this->f0x20_f32;
        }
    }
    return 0;
}

void *sub_1422f29d0(struct s_1422f29d0_0 *a1, void *a2)
{
    int32_t v1;
    uint64_t v2, v3;
    void *v4;
    uint32_t local_34;

    v1 = a1->f0x18_32;
    if (v1 != 0) {
        v2 = (int64_t)v1 << 3;
        v3 = 0;
        do {
            v4 = *(ptr_u *)(((char *)((void *)a1)) + v3);
            VCALL(v4, 1)(v4, &local_34);
            if (local_34 == *(uint32_u *)a2) {
                return v4;
            }
            v3 = v3 + 8;
        } while (v2 != v3);
    }
    return NULL;
}

void sub_1422f2a30(void *a1)
{
    *(uint32_u *)a1 = *(uint32_u *)&g_14685c4e8;
    return;
}
