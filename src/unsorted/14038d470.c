#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14038d470.h"
#include "unsorted/140004380.h"
#include "unsorted/14005aef0.h"
#include "unsorted/1401167b0.h"
#include "unsorted/142b98300.h"

int8_t sub_14038d470(void *a1, void *a2)
{
    uint128_t v1, v2, v4, v5, v6;
    uint8_t v3;
    uint64_t local_60;
    uint8_t local_58[32];
    uint8_t local_30[32];

    local_60 = (uint64_t)local_58;
    *(ptr_u *)local_30 = &local_60;
    *(ptr_u *)&local_30[8] = (void *)sub_142b9d400;
    *(ptr_u *)&local_30[16] = (void *)sub_1401167b0;
    *(ptr_u *)&local_30[24] = (void *)sub_140004380;
    *(uint64_u *)local_58 = 0x7f7fffff7f7fffff;
    *(uint64_u *)&local_58[8] = 0x7f7fffff7f7fffff;
    *(uint64_u *)&local_58[16] = 0xff7fffffff7fffff;
    *(uint64_u *)&local_58[24] = 0xff7fffffff7fffff;
    sub_14005aef0(a1, 255, local_30);
    v1 = *(uint128_t *)local_58;
    v2 = *(uint128_t *)&local_58[16];
    v3 = ~(uint8_t)movemask32x4(v_fcmp_ole32x4(v1, v2));
    if ((v3 & 7) != 0) {
        v4 = 0;
    } else {
        v5 = v_fmul32x4(v_fsub32x4(v2, v1), u128(0x3f0000003f000000, 0x3f0000003f000000));
        v6 = v_shuffle64x2(v5, v5, 1, 2);
        v4 = v_shuffle32x4(v_fmul32x4(v_fadd32x4(v1, v2), u128(0x3f0000003f000000, 0x3f0000003f000000)), insert128(v6, as_u32(f32_max_x86(as_f32((uint32_t)v6), f32_max_x86(as_f32((uint32_t)v_shuffle32x4(v5, v5, 1, 1, 3, 3)), as_f32((uint32_t)v5)))), 0, 32), 0, 1, 2, 4);
    }
    *(uint128_t *)a2 = v4;
    return v3;
}
