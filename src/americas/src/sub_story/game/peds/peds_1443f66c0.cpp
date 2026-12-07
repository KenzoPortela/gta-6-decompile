#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1443f66c0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/network/network_14016c040.h"
#include "americas/src/sub_story/game/peds/peds_1443f6630.h"
#include "americas/src/sub_story/game/task/ai_144dc06c0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/peds/peds_144f3e760.h"

int32_t class_146619db0::vf4(struct s_14004dc20_0 *a2)
{
    uint128_t xmm1;
    struct s_1443f66c0_32 *v1;
    uint64_t v2;
    struct s_1443f66c0_33 *v3;
    float v4, v5;
    uint32_t v6;
    uint128_t v7;

    v1 = (struct s_1443f66c0_32 *)sub_144e6ea00(a2, this->f0x10_32);
    if (v1 == NULL) {
        v2 = 0;
        return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
    }
    v3 = (struct s_1443f66c0_33 *)sub_144f3e9a0(v1->f0x9c_32, 0, 0xffffffff);
    if (v3 == NULL) {
        v2 = 0;
        return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
    }
    v4 = this->f0x14_f32;
    v5 = this->f0x18_f32;
    if (!(0.0f >= v4) || !(0.0f >= v5)) {
        v6 = v3->f0x22c_32;
        if (v6 == 0) {
            v7 = 0;
        } else {
            v7 = insert128(xmm1, as_u32((float)(int64_t)(uint64_t)(uint32_t)sub_144dc06c0(v6) * 0.001f), 0, 32);
        }
        v2 = (uint32_t)(v_fcmp_uge32x4(0, (uint128_t)as_u32(v5)) | v_fcmp_ole32x4(v7, (uint128_t)as_u32(v5))) & ((uint32_t)v_fcmp_uge32x4(0, (uint128_t)as_u32(v4)) | (uint32_t)v_fcmp_ole32x4((uint128_t)as_u32(v4), v7));
        return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
    }
    v2 = 0;
    return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
}
