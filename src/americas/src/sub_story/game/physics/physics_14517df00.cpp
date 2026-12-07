#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_14517df00.h"
#include "americas/src/sub_story/game/renderer/renderer_140095a70.h"
#include "americas/src/sub_story/game/network/network_1402af120.h"

uint128_t class_146501de0__vf1(struct class_146501de0 *self)
{
    uint128_t v1;

    v1 = ((struct class_146208150 *)((struct class_146208150 *)self))->vf1();
    self->f0x9a_8 = 0;
    self->f0x9b_8 = self->f0x9b_8 & 0x98;
    self->f0x99_8 = self->f0x99_8 & 0xc7;
    self->f0x90_32 = 0;
    self->f0xba_16 = 0xffff;
    return v1;
}

uint128_t class_146208150::vf1()
{
    *(v256_u *)(((char *)((void *)this)) + 48) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 32) = v256(0, 0, 0, 0);
    this->f0x3c_32 = 0x42c80000;
    return 0;
}
