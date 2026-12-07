#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_145b54800.h"
#include "americas/src/sub_story/game/scene/scene_141fe1f10.h"
#include "americas/src/sub_story/game/renderer/renderer_1457e6ea0.h"

void sub_145b54800(uint64_t a1, struct class_14638b500 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_14638b500 *)(a2))->ctor(); return;
}

struct class_14638b500 *class_14638b500::ctor()
{
    this->f0x8_32 = 0;
    this->vt = ((struct class_14638b500_vtbl *)((void *)&g_14638b500));
    *(uint128_t *)(((char *)((void *)this)) + 16) = 0;
    this->f0x20_64 = 0x3dcccccd00000000;
    *(uint128_u *)(((char *)((void *)this)) + 40) = 0;
    *(uint128_u *)(((char *)((void *)this)) + 52) = 0;
    *(uint128_t *)(((char *)((void *)this)) + 80) = 0;
    this->f0x60_32 = 0;
    *(uint128_t *)(((char *)((void *)this)) + 112) = 0;
    this->f0x80_64 = 0;
    this->f0x88_32 = 5;
    this->f0x98_64 = 0;
    this->f0xa0_32 = 0;
    this->f0x90_8 = 1;
    this->f0xb0_64 = 0;
    this->f0xb8_32 = 0;
    this->f0xa8_8 = 1;
    return this;
}
