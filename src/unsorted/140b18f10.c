#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140b18f10.h"
#include "unsorted/140019db0.h"
#include "unsorted/14003a170.h"
#include "unsorted/140770b10.h"
#include "unsorted/140a582c0.h"
#include "unsorted/141b2b380.h"
#include "unsorted/1421f8400.h"
#include "unsorted/142475aa0.h"
#include "unsorted/144da28d0.h"
#include "unsorted/144fab310.h"

int8_t sub_140b18f10(void)
{
    sub_140b18f20();
    return 1;
}

void sub_140b18f20(void)
{
    uint64_t v1, v4, v5;
    uint128_t v2;
    uint16_t v3;
    void *v6;

    sub_144fab4b0(0x80000);
    v1 = (int64_t)*(int32_u *)&g_14a210d10 * 1840;
    sub_141b2b380(*(uint32_u *)(g_14a94c288 + v1), f32_to_i32_trunc(f32_fma(2.0f, *(float_u *)(g_14a94bdb0 + v1), 0.5f)), f32_to_i32_trunc(f32_fma(-*(float_u *)(g_14a94bdc4 + v1), 2.0f, 0.5f)));
    if (*(uint8_t *)&g_1471287f0 == 0) {
        v2 = exp2f(as_u128(sub_142475fe0()) ^ u128(0x8000000080000000, 0x8000000080000000));
    } else {
        v2 = 0x3f800000;
    }
    v3 = *(uint16_u *)&g_1471290f8;
    *(uint32_u *)&g_14712883c = v2;
    *(float_u *)&g_147128840 = as_f32((uint32_t)v2) * as_f32((uint32_t)v2);
    if (v3 != 0) {
        v4 = 8;
        v5 = 0;
        do {
            v6 = (void *)(*(uint64_u *)&g_1471290f0 + v4);
            sub_1422009a0(*(uint64_u *)(v6 - 8), v6);
            v5 = v5 + 1;
            v4 = v4 + 16;
        } while (v5 < *(uint16_u *)&g_1471290f8);
    }
    *(uint16_u *)&g_1471290f8 = 0;
    sub_14003a170();
    sub_144da28d0(0x80000); return;
}
