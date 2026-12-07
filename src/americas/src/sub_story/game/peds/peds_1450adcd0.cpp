#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1450adcd0.h"
#include "americas/src/sub_story/game/physics/physics_1401edba0.h"

int8_t class_146622660::vf6()
{
    return this->sub_1450adce0();
}

int8_t class_146622660::sub_1450adce0()
{
    void *v1;
    uint128_t v2;
    uint8_t v3;

    v1 = ((char *)((void *)this)) + 640;
    *(uint128_t *)v1 = 0;
    v2 = *(uint128_t *)v1;
    *(uint128_t *)(((char *)((void *)this)) + 624) = v2;
    *(uint128_t *)(((char *)((void *)this)) + 672) = v2;
    *(uint128_t *)(((char *)((void *)this)) + 656) = v2;
    v3 = (this->f0x26e_8 & 0xfe) | this->f0x26d_8;
    this->f0x26e_8 = v3;
    this->f0x26d_8 = 0;
    this->f0x2ec_32 = 1;
    return v3;
}
