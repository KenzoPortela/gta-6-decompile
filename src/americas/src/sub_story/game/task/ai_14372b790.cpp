#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_14372b790.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/task/ai_142d04030.h"
#include "americas/src/sub_story/game/task/ai_14372b700.h"

uint64_t class_1464f11d0::vf4(struct s_14372b790_1 *a2)
{
    struct s_14372b790_32 *v1;
    uint64_t v2;
    uint128_t v3;
    float v4;

    v1 = (struct s_14372b790_32 *)a2->f0x18_64;
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v3 = sub_142d04950(v1->f0x150_32);
        v4 = this->f0x14_f32;
        v2 = (uint32_t)(v_fcmp_ole32x4((uint128_t)this->f0x10_32, v3) & v_fcmp_ole32x4(v3, v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < v4), (uint128_t)as_u32(v4), u128(0x4cbebc204cbebc20, 0x4cbebc204cbebc20))));
    }
    return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
}
