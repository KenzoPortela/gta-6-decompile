#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_144608990.h"
#include "americas/src/sub_story/game/peds/peds_1401a1ca0.h"
#include "americas/src/sub_story/game/peds/peds_1446088f0.h"
#include "americas/src/sub_story/game/task/ai_145073c10.h"
#include "americas/src/sub_story/game/peds/peds_145162240.h"

uint64_t class_146644660::vf4()
{
    void *v1;
    float v2, v4, v5;
    struct s_144608990_34 *v3;
    uint128_t v6, v7, v8;
    uint64_t v9;

    if (sub_145073c10() != 0) {
        v1 = *(ptr_u *)(((char *)(sub_145073c10())) + 568);
        if (v1 != NULL) {
            v2 = *(float_u *)*(uint64_u *)(((char *)(sub_145162240(((struct s_1405cb100_0 *)(((char *)(v1)) + 408))))) + 6912);
            v3 = (struct s_144608990_34 *)VCALL(v1, 6)(v1);
            v4 = v3->f0x8_f32;
            v5 = v2 - as_f32(~(int32_t)-(int32_t)(0.0f <= f32_max_x86(as_f32(as_u32(v4) ^ 0x80000000), v4) + -1.0f) & (uint32_t)as_u128(atan2f((uint128_t)v3->f0x0_32 ^ u128(0x8000000080000000, 0x8000000080000000), v3->f0x4_32)));
            v6 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(v5 <= 3.1415927f), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v5 + 3.1415927f), (uint128_t)as_u32(v5), (uint128_t)as_u32(v5 + 6.2831855f)), (uint128_t)as_u32(v5 + -6.2831855f));
            v7 = v6 ^ u128(0x8000000080000000, 0x8000000080000000);
            v8 = insert128(v7, as_u32(f32_max_x86(as_f32((uint32_t)v7), as_f32((uint32_t)v6))), 0, 32);
            v9 = (uint32_t)(v_fcmp_ole32x4(insert128(0x3c8efa35, as_u32(0.017453292f * this->f0x10_f32), 0, 32), v8) & v_fcmp_ole32x4(v8, insert128(0x3c8efa35, as_u32(0.017453292f * this->f0x14_f32), 0, 32)));
            return (v9 & 0xffffffffffffff00) | ((uint8_t)v9 & 1);
        }
    }
    v9 = 0;
    return (v9 & 0xffffffffffffff00) | ((uint8_t)v9 & 1);
}
