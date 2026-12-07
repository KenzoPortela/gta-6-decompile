#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_140c4ab10.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140283720.h"
#include "americas/src/sub_story/game/peds/peds_1427fb870.h"
#include "americas/src/sub_story/game/peds/peds_145478b00.h"

float class_1462f76c0::vf23()
{
    struct s_140c4ab10_32 *v1;
    uint32_t v2;
    float v3, v4, v7;
    uint128_t v5;
    struct s_140c4ab10_33 *v6;

    v1 = (struct s_140c4ab10_32 *)this->f0x108_64;
    if (v1 == NULL) {
        return 1.0f;
    }
    if ((this->f0xa9_8 & 2) == 0) {
        return 1.0f;
    }
    if ((uint8_t)this->sub_142803190(v1) == 0) {
        v2 = 0x3f800000;
    } else {
        if ((this->f0xad_8 & 1) != 0) {
            return 1.0f;
        }
        v3 = this->f0x6c_f32;
        v4 = this->f0x78_f32;
        if (v3 >= 0.0f || v4 > 0.0f) {
            v5 = v_select32x4((uint128_t)(uint32_t)-(int32_t)!(0.0f <= v3), 0x3f800000, (uint128_t)as_u32(v3));
            v2 = as_u32(f32_min_x86(as_f32((uint32_t)v5), as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < v4), (uint128_t)as_u32(v4), 0x3f800000))));
        } else {
            v6 = (struct s_140c4ab10_33 *)this->f0x60_64;
            v7 = v6->f0x7c_f32;
            if (v7 > 1.1920929e-7f) {
                if ((uint8_t)sub_145478b00(*(uint32_u *)(this->f0x108_64 + 156)) != 0) {
                    return v7;
                }
            }
            v2 = v6->f0x78_32;
        }
    }
    return as_f32(v2);
}
