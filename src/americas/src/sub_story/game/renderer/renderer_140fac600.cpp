#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_140fac600.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/renderer/renderer_140096e60.h"
#include "americas/src/sub_story/game/scene/scene_140151c40.h"
#include "americas/src/sub_story/game/renderer/renderer_140180fe0.h"
#include "americas/src/sub_story/game/task/ai_1402b8320.h"
#include "americas/src/sub_story/game/frontend/frontend_14503d800.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_1453896f0.h"

struct class_146631ed0 *class_146631ed0::vf0(uint32_t a2)
{
    struct class_14663bde0 *v1;

    ((struct class_146633f90 *)((struct class_146633f90 *)this))->ctor();
    if (a2 != 0) {
        v1 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
        v1->vt->vf12__purecall(v1, this);
    }
    return this;
}

void class_146633f90::ctor()
{
    struct class_146633f90 *self = this;
    uint128_t xmm0;
    int64_t v1, v3;
    void *v2, *v8;
    struct s_140fac720_0 *v4;
    struct s_140fac630_33 *v5;
    struct class_14663bde0 *v6;
    struct s_14503e5c0_0 *v7;

    self->vt = ((struct class_146633f90_vtbl *)((void *)&g_146631ed0));
    self->f0x10_64 = (uint64_t)&g_146631ee0;
    v1 = self->f0x90_64;
    if (v1 != 0) {
        if (v1 < 3) {
            v2 = ((char *)((void *)self)) + 152;
        } else {
            v2 = (void *)self->f0x98_64;
        }
        v3 = 0;
        do {
            v4 = ((struct s_140096f50_41 *)(*(ptr_u *)(((char *)(v2)) + (v3 << 3))));
            if (v4 != NULL) {
                ((void (*)(FD_ANYARGS))sub_140fac720)(v4, self,   &xmm0);
            }
            v3 = v3 + 1;
        } while (v1 != v3);
    }
    if (self->f0x28_64 != 0) {
        v5 = (struct s_140fac630_33 *)self->f0x20_64;
        *(ptr_u *)(self->f0x18_64 + 16) = v5;
        v5->f0x8_64 = self->f0x18_64;
        *(uint128_u *)&self->f0x18_64 = v_eq32x4(xmm0, xmm0);
    }
    if (__builtin_expect(!!(self->f0x90_64 > 2), 0)) {
        v6 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
        v6->vt->vf12__purecall(v6, self->f0x98_64);
    }
    self->vt = ((struct class_146633f90_vtbl *)((void *)&g_146633f90));
    self->f0x10_64 = (uint64_t)&g_146633fa0;
    v7 = (struct s_14503e5c0_0 *)self->f0x58_64;
    if (__builtin_expect(!!(v7 != NULL), 0)) {
        sub_14503e5c0(v7);
    }
    v8 = (void *)self->f0x50_64;
    if (v8 != NULL) {
        VCALL(v8, 2)(v8);
    }
    ((struct class_146639ac0 *)((struct class_146639ac0 *)self))->dtor(); return;
}

void sub_140fac720(struct s_140fac720_0 *a1, struct class_146633f90 *a2)
{
    void *v1;

    v1 = *(ptr_u *)a1->f0x38_64;
    VCALL(v1, 8)(v1, a1, 0, a2); return;
}
