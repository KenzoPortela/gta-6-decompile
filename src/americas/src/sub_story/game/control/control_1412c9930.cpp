#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_1412c9930.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/physics/physics_14086fec0.h"
#include "americas/src/sub_story/game/control/control_1412c9820.h"

struct class_146212a90 *class_146212a90::ctor(float a2, void *a3, void *a4, uint64_t a5, uint32_t a6, uint32_t a7, uint8_t a8)
{
    void *v1;
    uint8_t v2;
    uint32_t v3, v4;

    v1 = (void *)a5;
    v2 = a8;
    v3 = a6;
    v4 = a7;
    ((struct class_14620ae90 *)((struct class_14620ae90 *)this))->ctor();
    this->vt = ((struct class_146212a90_vtbl *)((void *)&g_146212a90));
    this->f0xb8_32 = as_u32(a2);
    this->f0xbc_32 = *(uint32_u *)a3;
    *(uint128_t *)(((char *)((void *)this)) + 192) = *(uint128_t *)a4;
    *(uint128_t *)(((char *)((void *)this)) + 208) = *(uint128_t *)v1;
    this->f0xe0_32 = v3;
    this->f0xe4_32 = v4;
    this->f0xe8_8 = v2;
    this->f0x10_32 = 84;
    return this;
}
