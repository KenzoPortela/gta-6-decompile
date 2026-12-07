#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14455f330.h"
#include "americas/src/sub_story/game/task/ai_140060340.h"
#include "americas/src/sub_story/game/audio/audio_140127220.h"
#include "americas/src/sub_story/game/renderer/renderer_140180fe0.h"
#include "americas/src/sub_story/game/task/ai_1402b8320.h"
#include "americas/src/sub_story/game/renderer/renderer_14455eb70.h"
#include "americas/src/sub_story/game/frontend/frontend_14503d800.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_1453896f0.h"

int8_t sub_14455f330(uint64_t a1, uint8_t a2, uint32_t a3, struct s_14455f330_3 *a4, uint64_t a5)
{
    struct class_14663bde0 *v1;
    uint64_t v2;
    struct class_146632060 *v3, *v4, *v5, *v6;
    uint32_t local_24;

    if (a4->f0x28_64 != 0) {
        return 1;
    }
    v1 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
    v2 = a5;
    local_24 = 67;
    v3 = (struct class_146632060 *)v1->vt->vf14__purecall(v1, v2, 136, &local_24);
    ((struct class_146632060 *)(v3))->ctor(a2, a3);
    v4 = (struct class_146632060 *)a4->f0x28_64;
    if (((v4 == v3) | (v4 == NULL)) == 0) {
        sub_14503e5b0(((struct class_146568df0 *)(v4)));
        v5 = (struct class_146632060 *)a4->f0x28_64;
        sub_140181f60(((struct class_146568df0 *)(v5)), a4);
        sub_14503e5c0(((struct class_146568df0 *)(v5)));
    }
    sub_14503e5b0(((struct class_146568df0 *)(v3)));
    v6 = (struct class_146632060 *)a4->f0x28_64;
    if (v6 != NULL) {
        sub_14503e5c0(((struct class_146568df0 *)(v6)));
    }
    a4->f0x28_64 = (uint64_t)v3;
    a4->f0x12_16 = 0;
    sub_14503e5c0(((struct class_146568df0 *)(v3)));
    return a4->f0x28_64 != 0;
}

struct class_146632060 *class_146632060::ctor(uint64_t a2, uint32_t a3)
{
    struct class_146632060 *self = this;
    self->f0x8_32 = 1;
    self->vt = ((struct class_146632060_vtbl *)((void *)&g_146633fb0));
    *(uint128_u *)(((char *)((void *)self)) + 16) = 0;
    self->f0x20_64 = 0;
    self->f0x30_8 = 1;
    self->f0x34_32 = 0;
    sub_14503e890(((struct class_146631fc0 *)(self)), a2, 0);
    self->f0x30_8 = 1;
    self->vt = ((struct class_146632060_vtbl *)((void *)&g_146632060));
    ((struct class_146631f80 *)((struct class_146631f80 *)&self->f0x38_64))->ctor();
    self->f0x38_64 = (uint64_t)&g_146631f80;
    self->f0x48_64 = (uint64_t)&g_146633950;
    self->f0x80_32 = a3;
    return self;
}

struct class_146631f80 *sub_14455f480(void *a1, uint32_t a2)
{
    struct class_146631f80 *v1;
    struct class_14663bde0 *v2;

    v1 = ((struct class_146631f80 *)(((char *)(a1)) - 16));
    ((struct class_146631f80 *)(v1))->dtor();
    if (a2 != 0) {
        v2 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
        v2->vt->vf12__purecall(v2, v1);
    }
    return v1;
}

int32_t sub_14455f4c0(struct s_14455f4c0_0 *a1, uint64_t a2, void *a3)
{
    uint32_t v1;
    struct s_14455f4c0_32 *v2;
    bool v3;

    v1 = a1->f0x38_32;
    v2 = ((struct s_140128470_33 *)(*(ptr_u *)a3));
    v3 = v1 == 21;
    if (!v3) {
        if ((uint8_t)sub_1402b8430(v1, v2->f0x58_32) == 0) {
            return 0;
        }
    }
    VCALL(v2, 57)(v2, ((char *)((void *)a1)) - 16, v3);
    return 0;
}

void sub_14455f510(struct s_14455f510_0 *a1, uint64_t a2, struct s_14455f510_2 *a3)
{
    void *v1, *v2;

    if (a3->f0x108_64 == a2) {
        return;
    }
    a3->f0x108_64 = a2;
    a3->f0x110_64 = 0;
    v1 = (void *)a3->f0x0_64;
    v2 = *(ptr_u *)v1;
    if ((int32_t)a1->f0x38_32 > 19) {
        VTCALL(v2, 56)(v1, v2, a3); return;
    }
    VTCALL(v2, 55)(v1, ((char *)((void *)a1)) - 16); return;
}

struct class_146632060 *class_146632060::deleting_dtor(uint32_t a2)
{
    struct class_14663bde0 *v1;
    struct class_14663bde0 *v2;

    this->vt = ((struct class_146632060_vtbl *)((void *)&g_146632060));
    ((struct class_146631f80 *)((struct class_146631f80 *)((uint64_t)this + 56)))->dtor();
    this->vt = ((struct class_146632060_vtbl *)((void *)&g_146633fb0));
    v1 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
    v1->vt->vf12__purecall(v1, this->f0x10_64);
    ((struct class_146639ac0 *)((struct class_146639ac0 *)this))->dtor();
    if (a2 != 0) {
        v2 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
        v2->vt->vf12__purecall(v2, this);
    }
    return this;
}
