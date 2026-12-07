#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_140309370.h"

struct class_14630e6f0 *class_14630e6f0::ctor(uint8_t a2, uint32_t a3, void *a4, uint64_t a5)
{
    void *v1;

    v1 = (void *)a5;
    ((struct class_14630e670 *)((struct class_14630e670 *)this))->ctor(a3, a2);
    this->vt = ((struct class_14630e6f0_vtbl *)((void *)&g_14630e6f0));
    *(uint128_t *)(((char *)((void *)this)) + 16) = *(uint128_t *)a4;
    *(uint128_t *)(((char *)((void *)this)) + 32) = *(uint128_t *)v1;
    return this;
}

struct class_14630e670 *class_14630e670::ctor(uint32_t a2, uint8_t a3)
{
    this->vt = ((struct class_14630e670_vtbl *)((void *)&g_14630e670));
    this->f0x8_8 = a3;
    this->f0xc_32 = a2;
    return this;
}
