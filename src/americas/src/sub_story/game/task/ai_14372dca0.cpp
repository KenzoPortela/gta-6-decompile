#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_14372dca0.h"
#include "americas/src/sub_story/game/peds/peds_140229980.h"
#include "americas/src/sub_story/game/task/ai_14372dc10.h"

uint64_t class_1464effd0::vf4(struct s_14372dca0_1 *a2)
{
    struct s_14372dca0_32 *v1;
    uint64_t v2;
    float v3;
    uint128_t v4;

    v1 = (struct s_14372dca0_32 *)a2->f0x18_64;
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v3 = this->f0x14_f32;
        v4 = v1->f0x140_32;
        v2 = (uint32_t)(v_fcmp_ole32x4((uint128_t)this->f0x10_32, v4) & v_fcmp_ole32x4(v4, v_select32x4((uint128_t)(uint32_t)-(int32_t)!(0.0f <= v3), u128(0x7f7fffff7f7fffff, 0x7f7fffff7f7fffff), (uint128_t)as_u32(v3))));
    }
    return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
}
