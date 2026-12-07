#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_14041f200.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140151c40.h"
#include "americas/src/sub_story/game/renderer/renderer_140180fe0.h"
#include "americas/src/sub_story/game/task/ai_1402b8320.h"
#include "americas/src/sub_story/game/frontend/frontend_14503d800.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

struct class_146633f20 *class_146633f20::vf0(uint32_t a2)
{
    struct s_14503e5c0_0 *v1;
    struct class_14663bde0 *v2;

    this->vt = ((struct class_146633f20_vtbl *)((void *)&g_146633f20));
    this->sub_14041f2d0();
    v1 = (struct s_14503e5c0_0 *)this->f0x18_64;
    if (v1 != NULL) {
        sub_14503e5c0(v1);
    }
    if (a2 != 0) {
        v2 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
        v2->vt->vf12__purecall(v2, this);
    }
    return this;
}

void sub_14041f250(void)
{
    if (__builtin_expect(!!(*(int32_u *)&g_14999a118 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)), 0)) {
        sub_1455db8cc(&g_14999a118);
        if (*(uint32_u *)&g_14999a118 == -1) {
            *(uint64_u *)&g_14999a100 = 127;
            *(uint64_u *)&g_14999a0f8 = 0xffffffff00000000;
            *(uint32_u *)&g_14999a108 = 0;
            *(uint32_u *)&g_14999a114 = 1000;
            sub_1455db934(&g_14999a118); return;
        }
    }
    return;
}

void class_146633f20::sub_14041f2d0()
{
    struct class_146633f20 *self = this;
    struct s_14041f2d0_32 *v1, *v4;
    struct s_14041f2d0_33 *v2, *v5;
    void *v3;
    struct class_14663bde0 *v6;

    v1 = (struct s_14041f2d0_32 *)self->f0x30_64;
    if ((void *)v1 != &self->f0x28_64) {
        do {
            v2 = (struct s_14041f2d0_33 *)v1->f0x18_64;
            if (v2 == NULL) goto continue_b5;
            v3 = (void *)v2->f0x50_64;
            if (v3 != NULL) {
                VCALL(v3, 2)(v3);
            }
            v2->f0x50_64 = 0;
        continue_b5:
            v1 = (struct s_14041f2d0_32 *)v1->f0x8_64;
        } while ((void *)v1 != &self->f0x28_64);
        v1 = (struct s_14041f2d0_32 *)self->f0x30_64;
    }
    while ((void *)v1 != &self->f0x28_64) {
        v4 = v1;
        v1 = (struct s_14041f2d0_32 *)v4->f0x8_64;
        v5 = (struct s_14041f2d0_33 *)v4->f0x18_64;
        if (v5 != NULL) {
            sub_14503e5c0(((struct class_146568df0 *)(v5)));
            v4->f0x18_64 = 0;
        }
        v6 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
        v6->vt->vf12__purecall(v6, v4);
    }
    self->f0x28_64 = (uint64_t)&self->f0x28_64;
    self->f0x30_64 = (uint64_t)&self->f0x28_64;
    return;
}
