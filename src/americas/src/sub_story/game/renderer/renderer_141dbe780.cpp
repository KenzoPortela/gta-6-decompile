#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141dbe780.h"
#include "americas/src/sub_story/game/animation/animation_1407ce8e0.h"

struct class_146197590 *class_146197590::ctor(uint32_t a2, void *a3, uint8_t a4)
{
    uint128_t v1;

    v1 = *(uint128_t *)a3;
    this->f0x8_64 = v1;
    this->f0x10_32 = (uint32_t)(v1 >> 64);
    this->f0x14_32 = 1;
    this->f0x18_8 = a4;
    this->vt = ((struct class_146197590_vtbl *)((void *)&g_146197590));
    this->f0x20_32 = a2;
    return this;
}
