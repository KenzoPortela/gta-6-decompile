#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_140e4efc0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_140341340.h"
#include "americas/src/sub_story/game/peds/peds_144e2c5b0.h"

int32_t class_1465fec50::vf1(struct s_1400016d0_33 *a2, struct s_140341340_1 *a3)
{
    float v1, v2, v3;
    uint8_t local_c[4];

    v1 = as_f32((uint32_t)sub_144e2d5a0(a3, a2, local_c, 2, 0));
    v2 = this->f0x10_f32;
    v3 = this->f0x14_f32;
    return (this->f0x9_8 != 0 ? (uint32_t)(v3 >= v1) : (uint32_t)(v3 > v1)) & (this->f0x8_8 != 0 ? (uint32_t)(v1 >= v2) : (uint32_t)(v1 > v2));
}
