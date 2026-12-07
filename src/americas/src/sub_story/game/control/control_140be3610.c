#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_140be3610.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1401db080.h"
#include "americas/src/sub_story/game/peds/peds_140be3690.h"
#include "americas/src/sub_story/game/control/control_140be36c0.h"

uint128_t sub_140be3610(struct s_140be3610_0 *a1, uint8_t a2)
{
    uint128_t v1;

    if ((uint8_t)sub_140be36c0(a1->f0x9c_32) != 0) {
        v1 = atan2f(a1->f0x44_32, a1->f0x54_32);
    } else if (a2 == 0) {
        v1 = *(uint32_u *)&g_14a951450;
    } else {
        ((void (*)(FD_ANYARGS))sub_140be3690)(  &v1);
    }
    return v_select32x4(insert128(v1, (uint32_t)-(int32_t)(as_f32((uint32_t)v1) <= 3.1415927f), 0, 32), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= as_f32((uint32_t)v1) + 3.1415927f), v1, insert128(v1, as_u32(as_f32((uint32_t)v1) + 6.2831855f), 0, 32)), insert128(v1, as_u32(as_f32((uint32_t)v1) + -6.2831855f), 0, 32));
}
