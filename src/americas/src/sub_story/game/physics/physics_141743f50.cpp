#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_141743f50.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/physics/physics_14086fec0.h"
#include "americas/src/sub_story/game/task/ai_141627620.h"

struct class_146213c70 *class_146213c70::vf140()
{
    struct class_146213c70 *v1;
    uint32_t v2, v4;
    uint8_t v3;
    uint128_t local_28;

    v1 = (struct class_146213c70 *)sub_140871a00();
    if (v1 != NULL) {
        v2 = this->f0xd4_32;
        v3 = this->f0xd8_8;
        v4 = this->f0xd0_32;
        local_28 = *(uint128_t *)(((char *)((void *)this)) + 192);
        ((struct class_146213c70 *)(v1))->ctor(&local_28, v4, v2, v3);
    }
    return v1;
}

struct class_146213c70 *class_146213c70::ctor(void *a2, uint32_t a3, float a4, uint8_t a5)
{
    uint8_t v1;

    v1 = a5;
    ((struct class_14620ae90 *)((struct class_14620ae90 *)this))->ctor();
    this->vt = ((struct class_146213c70_vtbl *)((void *)&g_146213c70));
    *(uint128_t *)(((char *)((void *)this)) + 192) = *(uint128_t *)a2;
    this->f0xd0_32 = a3;
    this->f0xd4_32 = as_u32(a4);
    this->f0xd8_8 = v1;
    this->f0xd9_8 = 1;
    this->f0x10_32 = 39;
    return this;
}
