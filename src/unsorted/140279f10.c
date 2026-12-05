#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140279f10.h"
#include "unsorted/145148d40.h"

uint128_t sub_140279f10(struct s_140279f10_0 *a1)
{
    int32_t v1, v2;
    uint128_t v3;
    uint8_t local_88[16];
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;

    a1->f0x44_32 = 8;
    local_48 = 0;
    local_68 = u128(0x3f8000003f800000, 0x3f8000003f800000);
    sub_1451494e0(a1, local_88, &local_48, &local_68);
    v1 = f32_to_i32_trunc(*(float_u *)local_88 * 2.5f);
    v2 = v1 < 60 ? v1 : 60;
    a1->f0x44_32 = v2 > 4 ? v2 : 4;
    local_58 = 0;
    local_78 = u128(0x3f8000003f800000, 0x3f8000003f800000);
    sub_1451494e0(a1, local_88, &local_58, &local_78);
    v3 = *(uint128_t *)local_88;
    *(uint128_t *)((void *)a1 + 80) = v3;
    return v3;
}
