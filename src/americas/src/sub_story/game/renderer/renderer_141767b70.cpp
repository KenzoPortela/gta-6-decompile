#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141767b70.h"
#include "americas/src/sub_story/game/system/system_1401083f0.h"
#include "americas/src/sub_story/game/scene/scene_140151c40.h"
#include "americas/src/sub_story/game/renderer/renderer_140180fe0.h"
#include "americas/src/sub_story/game/renderer/renderer_1406feaa0.h"
#include "americas/src/sub_story/game/system/system_1414a6630.h"
#include "americas/src/sub_story/game/network/network_1420a8e00.h"
#include "americas/src/sub_story/game/frontend/frontend_14503d800.h"

void *sub_141767b70(struct s_141767b70_0 *a1, struct s_1414a67c0_0 *a2, uint32_t a3, uint64_t a4, uint32_t a5)
{
    struct class_14663bde0 *v1;
    struct class_14658da80 *v2;
    uint32_t local_2c;

    v1 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
    local_2c = 72;
    v2 = (struct class_14658da80 *)v1->vt->vf14__purecall(v1, a1, 160, &local_2c);
    if (v2 != NULL) {
        ((struct class_14658da80 *)(v2))->ctor_2(((struct class_146568df0 *)(a1->f0x78_64)), a2, a3, a4, a5);
    }
    return (void *)sub_1401856d0(a1, v2, 0);
}

struct class_14658da80 *class_14658da80::ctor_2(struct class_146568df0 *a2, struct class_1461ecdb0 *a3, uint32_t a4, uint64_t a5, uint16_t a6)
{
    struct class_14658da80 *self = this;
    void *v1;
    uint16_t v2;
    struct s_141767c00_32 *v3, *v4, *v5;

    v1 = (void *)a5;
    v2 = a6;
    self->f0x8_32 = 1;
    self->f0x20_64 = 0;
    *(uint128_u *)(((char *)((void *)self)) + 16) = 0;
    self->vt = ((struct class_14658da80_vtbl *)((void *)&g_146597b40));
    if (a2 != NULL) {
        sub_14503e5b0(a2);
    }
    self->f0x28_64 = (uint64_t)a2;
    self->f0x30_64 = 0;
    v3 = ((struct s_141767c00_32 *)(((char *)((void *)self)) + 104));
    self->f0x38_64 = *(uint64_u *)v1;
    self->f0x40_32 = 0;
    self->f0x44_16 = 256;
    self->f0x46_16 = v2;
    *(uint128_u *)(((char *)((void *)self)) + 80) = 0;
    self->vt = ((struct class_14658da80_vtbl *)((void *)&g_14658da80));
    *(v256_u *)v3 = v256(0, 0, 0, 0);
    *(v256_u *)&self->f0x78_32 = v256(0, 0, 0, 0);
    self->f0x74_32 = 0xfffffff;
    self->f0x78_32 = 0x80000000;
    self->f0x48_8 = 4;
    self->f0x60_64 = (uint64_t)v3;
    sub_1414a67c0(a3);
    v4 = (struct s_141767c00_32 *)self->f0x60_64;
    v4->f0x0_64 = (uint64_t)a3;
    v4->f0x8_32 = 0;
    v5 = (struct s_141767c00_32 *)self->f0x60_64;
    *(uint128_u *)(((char *)((void *)v5)) + 24) = 0;
    v5->f0x28_64 = *(uint64_u *)v1;
    sub_1406fefd0(((struct s_1400bd5f0_0 *)(self)));
    if ((~a4 & 0x3fffff) != 0) {
        self->sub_1420a8e00(a4);
    }
    return self;
}
