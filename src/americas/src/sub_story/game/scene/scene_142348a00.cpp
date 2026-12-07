#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_142348a00.h"
#include "americas/src/sub_story/game/vfx/vfx_140152eb0.h"
#include "americas/src/sub_story/game/task/ai_14050c330.h"
#include "americas/src/sub_story/game/frontend/onSettingsChanged.h"
#include "americas/src/sub_story/game/frontend/frontend_14105b8c0.h"
#include "americas/src/sub_story/game/scene/scene_1411cf130.h"
#include "americas/src/sub_story/game/frontend/frontend_141b464a0.h"
#include "americas/src/sub_story/game/control/control_1422f98c0.h"
#include "americas/src/sub_story/game/scene/scene_1423228d0.h"
#include "americas/src/sub_story/game/vfx/vfx_142348780.h"
#include "americas/src/sub_story/game/scene/scene_14530d380.h"

int8_t class_1461bd480__vf3(uint64_t a1, void *a2)
{
    uint64_t v1, v3;
    uint32_t v2;
    uint32_t local_18;
    uint32_t local_14;

    ((void (*)(FD_ANYARGS))sub_142348b60)(&local_14,   &v1);
    v2 = *(uint32_u *)a2;
    if (local_14 == v2) {
        v3 = (v1 & 0xffffffffffffff00) | 1;
    } else {
        local_18 = v2;
        v3 = class_1461a9ca0__vf3(((uint64_t)((struct class_1461a9ca0 *)__noarg)), &local_18);
    }
    return v3;
}

void *class_1461bd480__vf4(uint64_t a1, void *a2)
{
    sub_142348b60(a2);
    return a2;
}

void class_1461bd480::vf16(void *a2)
{
    struct class_1461bd480 *self = this;
    struct class_146528770 *v1;
    uint32_t v2;
    struct s_141b464a0_0 *v3;
    uint8_t local_48[16];

    if (((uint8_t (*)(FD_ANYARGS))VCALL(&self->f0x40_64, 2))(((char *)((void *)self)) + 64)   == 0) {
        return;
    }
    v1 = (struct class_146528770 *)sub_14530dc70(((struct s_140669d40_32 *)(self->f0x30_64)));
    v2 = *(uint64_u *)((struct class_146528770 *)(v1))->sub_140593e30();
    v3 = (struct s_141b464a0_0 *)sub_1411cf280(((struct s_14050c330_0 *)(v1)), ((char *)((void *)self)) + 64);
    if (v3 == NULL) {
        return;
    }
    sub_141b464a0(v3, ((struct s_140007b80_0 *)(local_48)));
    if ((uint64_t)self + 88 == (uint64_t)a2) {
        sub_142348b10(self, *(uint32_u *)&local_48[8], v2);
    } else if ((uint64_t)self + 92 == (uint64_t)a2) {
        sub_142348b40(self, *(uint32_u *)&local_48[4], *(uint32_u *)&local_48[12]);
    }
    return;
}

void sub_142348b10(struct class_1461bd480 *a1, uint128_t a2, float a3)
{
    float v1, v3;
    uint128_t v2;

    v1 = a1->f0x58_f32;
    if (!(v1 + a3 > as_f32((uint32_t)a2))) {
        v2 = (uint128_t)as_u32(v1);
    } else {
        v3 = as_f32((uint32_t)a2) - a3;
        a1->f0x58_f32 = v3;
        v2 = insert128(a2, as_u32(v3), 0, 32);
    }
    sub_1423247b0(((char *)((void *)a1)) + 96, v2); return;
}

void sub_142348b40(struct class_1461bd480 *a1, float a2, float a3)
{
    float v1;

    v1 = f32_min_x86(a1->f0x5c_f32, a3 + a2 - a1->f0x68_f32);
    a1->f0x5c_f32 = v1;
    sub_1423247b0(((char *)((void *)a1)) + 100, v1); return;
}

void sub_142348b60(void *a1)
{
    *(uint32_u *)a1 = *(uint32_u *)&g_1468636b8;
    return;
}
