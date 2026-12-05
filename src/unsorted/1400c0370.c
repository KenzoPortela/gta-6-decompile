#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1400c0370.h"
#include "unsorted/140001000.h"
#include "unsorted/14051ab40.h"
#include "unsorted/140b44ec0.h"
#include "unsorted/141326ec0.h"
#include "unsorted/141fc7660.h"
#include "unsorted/141fc7940.h"
#include "unsorted/144db7b80.h"
#include "unsorted/145255c10.h"

int8_t sub_1400c0370(struct s_1400c0370_0 *a1)
{
    struct s_1400c0370_32 *v1;
    uint64_t v2, v3;
    float v4, v6;
    uint128_t v5;
    uint32_t local_34;
    uint8_t local_30[8];

    v1 = (struct s_1400c0370_32 *)sub_144db7b80(a1->f0x9c_32);
    if (v1 != NULL) {
        *(uint32_u *)local_30 = 0;
        local_34 = 0;
        v2 = sub_141fc7660(a1, local_30, &local_34);
        if ((uint8_t)v2 != 0) {
            return v2;
        }
        if (v1->f0x4d4_f32 >= 0.0f) {
            return v2;
        }
    }
    v3 = sub_140521300(a1);
    v4 = *(float_u *)(sub_140b44ec0(a1) + ((uint64_t)((uint8_t)v3 ^ 1) << 2) + 56);
    sub_141328020(local_30, a1->f0x9c_32);
    if (*(uint64_u *)local_30 == 0) {
        v5 = (uint128_t)as_u32(v4);
    } else {
        v5 = (uint128_t)as_u32(v4 * 0.75f);
    }
    v6 = as_f32((uint32_t)v5) * *(float_u *)(sub_140b44ec0(a1) + 64);
    sub_145255c10(a1->f0xf8_16, v6, v5);
    v2 = sub_141fc7940(a1->f0x9c_32);
    if ((uint8_t)v2 != 0) {
        return v2;
    }
    return v2;
}
