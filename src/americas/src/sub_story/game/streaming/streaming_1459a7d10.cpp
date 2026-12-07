#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_1459a7d10.h"
#include "americas/src/sub_story/game/network/network_1419bac20.h"
#include "americas/src/sub_story/game/streaming/streaming_142f21da0.h"

struct class_1463a4328 *class_1463a4328::ctor()
{
    void *v1;

    this->f0x28_32 = 0;
    *(v256_u *)(((char *)((void *)this)) + 8) = v256(0, 0, 0, 0);
    this->vt = ((struct class_1463a4328_vtbl *)((void *)&g_1463a4328));
    v1 = ((char *)((void *)this)) + 48;
    *(uint128_u *)v1 = 0;
    this->f0x40_64 = 0x1ffff;
    sub_1419bac20(((struct s_1400ff690_0 *)(v1)), 0);
    this->f0x60_16 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 72) = 0;
    this->f0x58_8 = 0;
    return this;
}

struct class_1463a4328 *class_1463a4328::ctor_2(uint64_t a2, uint8_t a3)
{
    void *v1;

    this->f0x28_32 = 0;
    *(v256_u *)(((char *)((void *)this)) + 8) = v256(0, 0, 0, 0);
    this->vt = ((struct class_1463a4328_vtbl *)((void *)&g_1463a4328));
    v1 = ((char *)((void *)this)) + 48;
    *(uint128_u *)v1 = 0;
    this->f0x40_64 = 0x1ffff;
    sub_1419bac20(((struct s_1400ff690_0 *)(v1)), ((void *)(a2)));
    *(uint128_u *)(((char *)((void *)this)) + 72) = 0;
    this->f0x58_8 = a3;
    this->f0x60_16 = 0;
    return this;
}
