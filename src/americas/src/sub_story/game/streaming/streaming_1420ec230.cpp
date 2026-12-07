#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_1420ec230.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/streaming/streaming_140388080.h"
#include "americas/src/sub_story/game/system/system_144df2420.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/scene/scene_1450d8ed0.h"

uint64_t class_146603a10::vf4(struct s_14004dc20_0 *a2)
{
    struct s_1420ec230_32 *v1;
    uint64_t v2, v3;
    struct s_1420ec230_33 *v4;
    float v5, v7;
    uint128_t v6;

    v1 = (struct s_1420ec230_32 *)sub_144e6ea00(a2, this->f0x10_32);
    if (v1 == NULL) {
        v2 = 0;
        return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
    }
    v3 = ((uint64_t)(sub_1450dbe50(v1->f0x9c_32)));
    if (v3 != 0) {
        v4 = (struct s_1420ec230_33 *)sub_144df8430(((void *)(v3)));
        v5 = v4->f0x40_f32;
        if (this->f0x14_8 != 1) {
            v6 = (uint128_t)as_u32(v5);
        } else {
            v7 = v4->f0x38_f32;
            v6 = insert128(0x358637bd, (uint32_t)-(int32_t)(1e-6f < v7), 0, 32) & (uint128_t)as_u32(v5 / v7);
        }
        v2 = (uint32_t)(v_fcmp_ole32x4((uint128_t)this->f0x18_32, v6) & v_fcmp_ole32x4(v6, (uint128_t)this->f0x1c_32));
        return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
    }
    v2 = 0;
    return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
}
