#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140be3610.h"
#include "unsorted/140001000.h"
#include "unsorted/1401db080.h"
#include "unsorted/140be3690.h"
#include "unsorted/140be36c0.h"

__regs_t sub_140be3610(struct s_140be3610_0 *a1, uint8_t a2)
{
    uint64_t v1;
    uint128_t v2;

    v1 = sub_140be36c0(a1->f0x9c_32);
    if ((uint8_t)v1 != 0) {
        atan2f(a1->f0x44_32, a1->f0x54_32);
        v1 = __clobbered_rax;
    } else if (a2 == 0) {
        v2 = *(uint32_u *)&g_14a951450;
    } else {
        v1 = ((uint64_t (*)(FD_ANYARGS))sub_140be3690)(  &v2);
    }
    return __regs(  v1,   v_select32x4(insert128(v2, (uint32_t)-(int32_t)(as_f32((uint32_t)v2) <= 3.1415927f), 0, 32), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= as_f32((uint32_t)v2) + 3.1415927f), v2, insert128(v2, as_u32(as_f32((uint32_t)v2) + 6.2831855f), 0, 32)), insert128(v2, as_u32(as_f32((uint32_t)v2) + -6.2831855f), 0, 32)));
}
