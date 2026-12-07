#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_142e8fb70.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/network/network_1452da260.h"

uint64_t class_1462ea3b0::vf1(struct s_14004dc20_0 *a2)
{
    struct s_1452da260_0 *v1;
    float v2, v3;

    v1 = (struct s_1452da260_0 *)sub_144e6ea00(a2, 0);
    if (v1 == NULL) {
        return (uint64_t)v1;
    }
    v1 = (struct s_1452da260_0 *)sub_1452da260(v1);
    if (v1 == NULL) {
        return (uint64_t)v1;
    }
    *(uint32_u *)(((char *)((void *)v1)) + 5584) = (*(uint32_u *)(((char *)((void *)v1)) + 5584) & 0xfffffff7) | (-this->f0x10_8 & 8);
    *(uint32_u *)(((char *)((void *)v1)) + 5940) = 0x3f800000;
    v2 = this->f0x8_f32;
    if (v2 > 0.0f) {
        *(float_u *)(((char *)((void *)v1)) + 5800) = v2;
    }
    v3 = this->f0xc_f32;
    if (v3 > 0.0f) {
        *(float_u *)(((char *)((void *)v1)) + 5816) = v3;
    }
    return (uint64_t)v1;
}
