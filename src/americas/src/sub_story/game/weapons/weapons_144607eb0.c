#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/weapons/weapons_144607eb0.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/weapons/weapons_14089cc30.h"
#include "americas/src/sub_story/game/weapons/weapons_144227a00.h"
#include "americas/src/sub_story/game/task/ai_145073c10.h"
#include "americas/src/sub_story/game/peds/peds_145162240.h"

uint64_t class_14664e790__vf4(void)
{
    void *v1;
    struct s_144607eb0_33 *v2;
    float v3, v6, v7;
    uint128_t v4, v5;
    uint64_t v8;
    uint8_t local_68[12];
    uint8_t local_58[8];

    if (sub_145073c10() != 0) {
        v1 = *(ptr_u *)(sub_145073c10() + 568);
        if (v1 != NULL) {
            if ((uint8_t)sub_14089cc30(local_68) != 0) {
                v2 = (struct s_144607eb0_33 *)sub_145162240(v1 + 408);
                v3 = *(float_u *)&local_68[8];
                v4 = v2->f0x10_32;
                v5 = ~(uint128_t)(uint32_t)-(int32_t)(0.0f <= f32_max_x86(as_f32(as_u32(v3) ^ 0x80000000), v3) + -1.0f) & as_u128(atan2f((uint128_t)*(uint32_u *)local_68 ^ u128(0x8000000080000000, 0x8000000080000000), *(uint32_u *)&local_68[4]));
                sub_14422bb50(local_58);
                v6 = as_f32((uint32_t)v5) + *(float_u *)local_58;
                v7 = as_f32((uint32_t)v5) + *(float_u *)&local_58[4];
                v8 = (uint32_t)(v_fcmp_olt32x4(v_select32x4(insert128(v5, (uint32_t)-(int32_t)(v6 <= 3.1415927f), 0, 32), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v6 + 3.1415927f), insert128(v5, as_u32(v6), 0, 32), insert128(v5, as_u32(v6 + 6.2831855f), 0, 32)), insert128(v5, as_u32(v6 + -6.2831855f), 0, 32)), v4) & v_fcmp_olt32x4(v4, v_select32x4(insert128(v5, (uint32_t)-(int32_t)(v7 <= 3.1415927f), 0, 32), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v7 + 3.1415927f), insert128(v5, as_u32(v7), 0, 32), insert128(v5, as_u32(v7 + 6.2831855f), 0, 32)), insert128(v5, as_u32(v7 + -6.2831855f), 0, 32))));
                return (v8 & 0xffffffffffffff00) | ((uint8_t)v8 & 1);
            }
        }
    }
    v8 = 0;
    return (v8 & 0xffffffffffffff00) | ((uint8_t)v8 & 1);
}
