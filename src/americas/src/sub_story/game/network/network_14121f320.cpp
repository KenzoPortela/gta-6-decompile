#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_14121f320.h"
#include "americas/src/sub_story/game/network/network_14121f300.h"

struct class_14658df20 *class_14658df20::ctor(uint8_t a2, uint8_t a3, uint32_t a4)
{
    this->vt = ((struct class_14658df20_vtbl *)((void *)&g_14658df20));
    this->f0xa0_64 = 0;
    *(v256_u *)(((char *)((void *)this)) + 104) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 8) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 40) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 72) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 124) = v256(0, 0, 0, 0);
    this->f0xa8_8 = a2;
    this->f0xa9_8 = a3;
    this->f0xac_32 = a4;
    return this;
}
