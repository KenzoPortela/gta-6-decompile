#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1403927e0.h"
#include "unsorted/140001000.h"
#include "unsorted/140574300.h"
#include "unsorted/1424a6e40.h"
#include "unsorted/144db7bf0.h"
#include "unsorted/144dd1230.h"
#include "unsorted/144e23700.h"
#include "unsorted/14522e150.h"
#include "unsorted/14522e190.h"
#include "unsorted/1456ea560.h"

int8_t sub_1403927e0(struct s_1403927e0_0 *a1)
{
    uint32_t v1, v6;
    struct s_14522e190_1 *v2;
    uint128_t v3, v7;
    uint64_t v4;
    float v5;
    uint128_t local_38;

    v1 = a1->f0x9c_32;
    v2 = (struct s_14522e190_1 *)sub_144dd1230(v1);
    if (v2 == NULL) {
        return 0;
    }
    if (a1->f0x30_8 == 3) {
        if ((uint8_t)sub_14522e150(v1) != 0) {
            return 0;
        }
    }
    local_38 = *(uint128_t *)((void *)a1 + 112);
    v3 = sub_14522e190(&local_38, v2);
    v4 = sub_144db8060();
    if ((uint8_t)v4 != 0) {
        v5 = 0.6f;
    } else {
        v5 = 1.0f;
    }
    if (((uint8_t)v4 | (v5 > as_f32((uint32_t)v3))) != 0) {
        return !(v5 > as_f32((uint32_t)v3));
    }
    v6 = a1->f0x9c_32;
    if (a1->f0x30_8 == 3) {
        if ((uint8_t)sub_144e238f0(v6) != 0) {
            ((void (*)(FD_ANYARGS))sub_1456ea560)(v6,   &v7);
            return as_f32((uint32_t)v_select32x4(insert128(0x40400000, (uint32_t)-(int32_t)(3.0f < as_f32((uint32_t)v3)), 0, 32), u128(0x3ee666663ee66666, 0x3ee666663ee66666), u128(0x3e99999a3e99999a, 0x3e99999a3e99999a))) > as_f32((uint32_t)v7);
        }
    }
    ((void (*)(FD_ANYARGS))sub_1424a6e40)(v6,   &v7);
    return as_f32((uint32_t)v_select32x4(insert128(0x40400000, (uint32_t)-(int32_t)(3.0f < as_f32((uint32_t)v3)), 0, 32), u128(0x3ee666663ee66666, 0x3ee666663ee66666), u128(0x3e99999a3e99999a, 0x3e99999a3e99999a))) > as_f32((uint32_t)v7);
}
