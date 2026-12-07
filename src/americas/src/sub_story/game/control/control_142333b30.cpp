#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_142333b30.h"
#include "americas/src/sub_story/game/frontend/frontend_14105b8c0.h"
#include "americas/src/sub_story/game/audio/audio_14129d4a0.h"
#include "americas/src/sub_story/game/network/network_141b6d2c0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1461b9370 *sub_142333b30(void)
{
    struct class_1461b9370 *v1;

    v1 = (struct class_1461b9370 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(88, 8);
    if (v1 != NULL) {
        ((struct class_1461b9370 *)(v1))->ctor();
    }
    return v1;
}

void sub_142333b60(uint64_t a1, struct class_1461b9370 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_1461b9370 *)(a2))->ctor(); return;
}

struct class_1461b9370 *class_1461b9370::ctor()
{
    ((struct class_1461a9ca0 *)((struct class_1461a9ca0 *)this))->ctor();
    this->vt = ((struct class_1461b9370_vtbl *)((void *)&g_1461b9370));
    this->f0x8_64 = (uint64_t)&g_1461b9408;
    this->f0x10_64 = (uint64_t)&g_1461b9418;
    this->f0x18_64 = (uint64_t)&g_1461b9428;
    this->f0x20_64 = (uint64_t)&g_1461b9438;
    this->f0x28_64 = (uint64_t)&g_1461b9448;
    this->f0x40_32 = 0xffffffff;
    this->f0x48_64 = 0;
    this->f0x50_32 = 0;
    return this;
}

uint64_t sub_142333be0(void *a1, uint32_t a2)
{
    return ((uint64_t)(((struct class_1461b9370 *)((struct class_1461b9370 *)((uint64_t)a1 - 40)))->deleting_dtor(a2)));
}

struct class_1461b9370 *class_1461b9370::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 88);
    }
    return this;
}

void class_1461b9370::dtor()
{
    void *v1;

    this->vt = ((struct class_1461b9370_vtbl *)((void *)&g_1461b9370));
    this->f0x8_64 = (uint64_t)&g_1461b9408;
    this->f0x10_64 = (uint64_t)&g_1461b9418;
    this->f0x18_64 = (uint64_t)&g_1461b9428;
    this->f0x20_64 = (uint64_t)&g_1461b9438;
    this->f0x28_64 = (uint64_t)&g_1461b9448;
    v1 = (void *)this->f0x48_64;
    if (v1 != NULL) {
        VCALL(v1, 4)(v1, 1);
    }
    ((struct class_1461a9ca0 *)((struct class_1461a9ca0 *)this))->dtor(); return;
}
