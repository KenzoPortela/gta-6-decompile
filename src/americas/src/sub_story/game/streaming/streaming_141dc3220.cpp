#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_141dc3220.h"
#include "americas/src/sub_story/game/renderer/renderer_140180fe0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_14041f4b0.h"
#include "americas/src/sub_story/game/control/currentTarget.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_141722dd0.h"
#include "americas/src/sub_story/game/text/text_1418a1310.h"
#include "americas/src/sub_story/game/renderer/renderer_141b79c90.h"
#include "americas/src/sub_story/game/frontend/frontend_14503d800.h"
#include "americas/src/sub_story/game/streaming/streaming_145877460.h"
#include "americas/src/sub_story/game/renderer/renderer_145ad0800.h"
#include "americas/src/sub_story/game/frontend/frontend_145f1b2d0.h"
#include "americas/src/sub_story/game/frontend/frontend_145f1b300.h"

struct class_146636518 *class_146636518::ctor(struct class_146636e08 *a2, uint8_t a3)
{
    struct class_146636518 *self = this;
    struct class_146636e20 *v1, *v2;
    struct class_14663bde0 *v3;
    struct class_146638ca8 *v4, *v5;
    struct class_14663bde0 *v6;
    struct class_146635e50 *v7;
    struct class_14663bde0 *v8;
    void *v9, *v12;
    struct class_146637e50 *v10;
    struct class_14663bde0 *v11;
    struct class_146637e40 *v13;

    self->f0x8_32 = 1;
    self->vt = ((struct class_146636518_vtbl *)((void *)&g_146636518));
    self->f0x10_64 = (uint64_t)&g_146636520;
    self->f0x18_64 = (uint64_t)&g_146636548;
    *(uint128_u *)&self->f0x20_64 = 0;
    self->f0x30_64 = (uint64_t)&self->f0x30_64;
    self->f0x38_64 = (uint64_t)&self->f0x30_64;
    sub_141724520(((struct s_140004b40_0 *)(((char *)((void *)self)) + 64)));
    self->f0x60_8 = a3;
    self->f0x68_64 = 0;
    if (a2 != NULL) {
        v1 = (struct class_146636e20 *)a2->f0x10_64;
        if (v1 != NULL) {
            sub_14503e5b0(((struct class_146568df0 *)(v1)));
        }
        v2 = (struct class_146636e20 *)self->f0x28_64;
        if (v2 != NULL) {
            sub_14503e5c0(((struct class_146568df0 *)(v2)));
        }
        self->f0x28_64 = (uint64_t)v1;
    }
    v3 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
    v4 = (struct class_146638ca8 *)v3->vt->vf10__purecall(v3, 56, 0);
    v4->f0x8_32 = 1;
    *(uint128_u *)(((char *)((void *)v4)) + 32) = 0;
    v4->vt = ((struct class_146638ca8_vtbl *)((void *)&g_146638360));
    v4->f0x10_64 = (uint64_t)&g_146638cb0;
    v4->f0x18_64 = (uint64_t)&g_146638398;
    v4->f0x34_32 = 0;
    v4->vt = ((struct class_146638ca8_vtbl *)((void *)&g_146638ca8));
    v4->f0x10_64 = (uint64_t)&g_146638cb0;
    v4->f0x18_64 = (uint64_t)&g_146638398;
    v5 = (struct class_146638ca8 *)self->f0x20_64;
    if (v5 != NULL) {
        ((void (*)(FD_ANYARGS))sub_14503e5c0)(v5, 176);
    }
    self->f0x20_64 = (uint64_t)v4;
    v6 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
    v7 = (struct class_146635e50 *)v6->vt->vf10__purecall(v6, 32, 0);
    ((struct class_146635e50 *)(v7))->ctor(0);
    VCALL(&v4->f0x10_64, 2)(((char *)((void *)v4)) + 16, 14, v7);
    sub_14503e5c0(((struct class_146568df0 *)(v7)));
    v8 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
    v9 = (void *)(self->f0x20_64 + 16);
    v10 = (struct class_146637e50 *)v8->vt->vf10__purecall(v8, 64, 0);
    ((struct class_146637e50 *)(v10))->ctor();
    VCALL(v9, 2)(v9, 25, v10);
    sub_14503e5c0(((struct class_146568df0 *)(v10)));
    v11 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
    v12 = (void *)(self->f0x20_64 + 16);
    v13 = (struct class_146637e40 *)v11->vt->vf10__purecall(v11, 48, 0);
    ((struct class_146637e40 *)(v13))->ctor();
    sub_145877460(v13);
    VCALL(v12, 2)(v12, 26, v13);
    sub_14503e5c0(((struct class_146568df0 *)(v13)));
    return self;
}
