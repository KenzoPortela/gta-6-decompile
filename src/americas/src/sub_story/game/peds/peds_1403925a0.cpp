#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1403925a0.h"
#include "americas/src/sub_story/game/physics/physics_1400535c0.h"
#include "americas/src/sub_story/game/peds/peds_1401395a0.h"

uint64_t class_146681c30::vf19(struct s_1400535c0_34 *a2)
{
    uint64_t v1;
    uint128_t v2;

    ((struct class_146681970 *)((struct class_146681970 *)this))->vf19(((struct s_140392640_1 *)(a2)));
    this->f0x268_8 = ((uint8_t (*)(FD_ANYARGS))VCALL(a2, 13))(a2);
    this->f0x269_8 = ((uint8_t (*)(FD_ANYARGS))VCALL(a2, 12))(a2);
    this->f0x258_32 = ((uint32_t (*)(FD_ANYARGS))VCALL(a2, 10))(a2);
    this->f0x25c_32 = ((uint32_t (*)(FD_ANYARGS))VCALL(a2, 8))(a2);
    v1 = VCALL(a2, 9)(a2,   &v2);
    this->f0x260_32 = v2;
    return v1;
}

float sub_140392610(struct s_140392610_0 *a1)
{
    return as_f32(a1->f0x25c_32);
}

float class_146681c30::vf10()
{
    return as_f32(this->f0x258_32);
}

float class_146681c30::vf9()
{
    return as_f32(this->f0x260_32);
}

int32_t class_146681970::vf19(struct s_140392640_1 *a2)
{
    uint32_t v1;

    *(uint128_t *)(((char *)((void *)this)) + 16) = *(uint128_t *)(((char *)((void *)a2)) + 16);
    this->f0x1dc_32 = a2->f0x1dc_32;
    *(uint128_t *)(((char *)((void *)this)) + 480) = *(uint128_t *)(((char *)((void *)a2)) + 480);
    this->f0x1fc_8 = a2->f0x1fc_8;
    this->f0x1d8_32 = a2->f0x1d8_32;
    v1 = a2->f0x1d4_32;
    this->f0x1d4_32 = v1;
    return v1;
}
