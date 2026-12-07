#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14460f3a0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14460f340.h"
#include "americas/src/sub_story/game/task/ai_145073c10.h"
#include "americas/src/sub_story/game/peds/peds_145162240.h"

uint64_t class_1466430e0::vf4()
{
    void *v1;
    struct s_14460f3a0_33 *v2;
    float v3;
    uint64_t v4;

    v1 = *(ptr_u *)(((char *)(sub_145073c10())) + 568);
    if (v1 != NULL) {
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v1, 1))(v1, 0x1f13c983)   != 0) {
            v2 = (struct s_14460f3a0_33 *)sub_145162240(((struct s_1405cb100_0 *)(((char *)(v1)) + 408)));
            v3 = this->f0x10_f32;
            v4 = (uint32_t)(v_fcmp_olt32x4((uint128_t)as_u32(v3 + -3.1415927f), (uint128_t)v2->f0x1c10_32) & v_fcmp_olt32x4((uint128_t)v2->f0x1c14_32, insert128(0x40490fdb, as_u32(3.1415927f - v3), 0, 32)));
            return (v4 & 0xffffffffffffff00) | ((uint8_t)v4 & 1);
        }
    }
    v4 = 0;
    return (v4 & 0xffffffffffffff00) | ((uint8_t)v4 & 1);
}
