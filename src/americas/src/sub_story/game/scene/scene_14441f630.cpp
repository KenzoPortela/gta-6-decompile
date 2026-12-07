#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_14441f630.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/peds/peds_1405618f0.h"
#include "americas/src/sub_story/game/scene/scene_141081720.h"
#include "americas/src/sub_story/game/scene/scene_14441f5e0.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"

uint64_t class_146607970::vf4(struct s_14004dc20_0 *a2)
{
    struct s_14441f630_32 *v1;
    uint64_t v2, v4;
    struct s_14441f630_33 *v3;
    float v5, v7;
    uint8_t v6;
    uint8_t local_18[8];

    v1 = (struct s_14441f630_32 *)sub_144e6ea00(a2, this->f0x10_32);
    if (v1 == NULL) {
        v2 = 0;
        return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
    }
    v3 = (struct s_14441f630_33 *)sub_144d9f7c0(v1->f0x9c_32);
    if (v3 == NULL) {
        v2 = 0;
        return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
    }
    ((void (*)(FD_ANYARGS))sub_141083180)(v3->f0x8_64, local_18, ((char *)((void *)v3)) + 5264, v3->f0x1318_32,   &v4);
    v5 = *(float_u *)&local_18[4];
    v6 = this->f0x1d_8;
    if (this->f0x1c_8 == 1) {
        v7 = this->f0x14_f32;
        if (v6 == 0) {
            v2 = (v4 & 0xffffffffffffff00) | (uint8_t)(v5 >= v7);
            return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
        }
        v2 = (uint32_t)(v_fcmp_ole32x4((uint128_t)as_u32(v7), (uint128_t)as_u32(v5)) & v_fcmp_ole32x4((uint128_t)as_u32(v5), (uint128_t)this->f0x18_32));
        return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
    }
    if (v6 != 0) {
        v2 = (v4 & 0xffffffffffffff00) | (uint8_t)(this->f0x18_f32 >= v5);
        return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
    }
    v2 = 0;
    return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
}
