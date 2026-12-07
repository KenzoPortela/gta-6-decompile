#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_142338590.h"
#include "americas/src/sub_story/game/control/control_14232c610.h"
#include "americas/src/sub_story/game/control/control_1423379f0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1461b81f0 *sub_142338590(void)
{
    struct class_1461b81f0 *v1;

    v1 = (struct class_1461b81f0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(88, 8);
    if (v1 != NULL) {
        ((struct class_1461b81f0 *)(v1))->ctor();
    }
    return v1;
}

void sub_1423385c0(uint64_t a1, struct class_1461b81f0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_1461b81f0 *)(a2))->ctor(); return;
}

struct class_1461b81f0 *class_1461b81f0::ctor()
{
    ((struct class_1461b8150 *)((struct class_1461b8150 *)this))->ctor();
    this->vt = ((struct class_1461b81f0_vtbl *)((void *)&g_1461b81f0));
    this->f0x8_64 = (uint64_t)&g_1461b8290;
    this->f0x10_64 = (uint64_t)&g_1461b82a0;
    this->f0x18_64 = (uint64_t)&g_1461b82b0;
    this->f0x20_64 = (uint64_t)&g_1461b82c0;
    this->f0x28_64 = (uint64_t)&g_1461b82d0;
    this->f0x50_64 = 0;
    return this;
}

uint64_t sub_142338630(void *a1, uint32_t a2)
{
    return ((uint64_t)(((struct class_1461b81f0 *)((struct class_1461b81f0 *)((uint64_t)a1 - 40)))->deleting_dtor(a2)));
}

struct class_1461b81f0 *class_1461b81f0::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 88);
    }
    return this;
}

void class_1461b81f0::dtor()
{
    void *v1;

    this->vt = ((struct class_1461b81f0_vtbl *)((void *)&g_1461b81f0));
    this->f0x8_64 = (uint64_t)&g_1461b8290;
    this->f0x10_64 = (uint64_t)&g_1461b82a0;
    this->f0x18_64 = (uint64_t)&g_1461b82b0;
    this->f0x20_64 = (uint64_t)&g_1461b82c0;
    this->f0x28_64 = (uint64_t)&g_1461b82d0;
    v1 = (void *)this->f0x50_64;
    if (v1 != NULL) {
        VCALL(v1, 4)(v1, 1);
    }
    sub_14232d3e0(((struct class_1461a9ca0 *)(this))); return;
}
