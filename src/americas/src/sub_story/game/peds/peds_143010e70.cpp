#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_143010e70.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/peds/peds_143010e10.h"

int8_t class_1463b71b0::vf1(struct s_140050480_35 *a2)
{
    uint32_t v1;

    v1 = (int32_t)a2->f0x14_32 / 15;
    return this->f0xc_8 != (uint8_t)((*(uint32_u *)(((char *)((void *)this)) + ((uint64_t)(v1 >> 5) << 2) + 8) >> (v1 & 0x1f)) & 1);
}
