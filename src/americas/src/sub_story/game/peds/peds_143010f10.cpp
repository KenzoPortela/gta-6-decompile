#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_143010f10.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/peds/peds_143010eb0.h"

int8_t class_1463b7190::vf1(struct s_140050480_35 *a2)
{
    uint64_t v1;
    uint32_t v2;

    v1 = (int64_t)(int32_t)a2->f0x14_32 * 1717986919;
    v2 = (uint32_t)((int64_t)v1 >> 33) + (uint32_t)(v1 >> 63);
    return this->f0xc_8 != (uint8_t)((*(uint32_u *)(((char *)((void *)this)) + ((uint64_t)(v2 >> 5) << 2) + 8) >> (v2 & 0x1f)) & 1);
}
