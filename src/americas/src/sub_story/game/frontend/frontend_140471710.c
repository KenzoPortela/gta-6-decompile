#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_140471710.h"
#include "americas/src/sub_story/game/peds/peds_145298ea0.h"

uint128_t sub_140471710(struct s_140471710_0 *a1, uint128_t a2, float a3)
{
    float v1, v2, v4, v6, v7, v8, v9;
    uint128_t v3, v5, v10;

    v1 = a1->f0x24_f32;
    if (v1 >= a3) {
        return sub_145298ea0(a1, a2);
    }
    v2 = a1->f0x28_f32;
    if (__builtin_expect(!!(v2 > a3), 0)) {
        v3 = sub_145298ea0((void *)a1 + 12, a2);
        v4 = as_f32((uint32_t)sub_145298ea0(a1, a2));
        v5 = insert128(v3, as_u32(as_f32((uint32_t)v3) - v4), 0, 32);
        v6 = a3 - v1;
        v7 = v2 - v1;
    } else {
        v8 = a1->f0x2c_f32;
        if (__builtin_expect(!!(v8 >= a3), 0)) {
            a1 = (void *)a1 + 12;
            return sub_145298ea0(a1, a2);
        }
        v9 = a1->f0x30_f32;
        v10 = sub_145298ea0((void *)a1 + 24, a2);
        if (__builtin_expect(!!(!(v9 > a3)), 1)) {
            return v10;
        }
        v4 = as_f32((uint32_t)sub_145298ea0((void *)a1 + 12, a2));
        v5 = insert128(v10, as_u32(as_f32((uint32_t)v10) - v4), 0, 32);
        v6 = a3 - v8;
        v7 = v9 - v8;
    }
    return insert128(v5, as_u32(as_f32((uint32_t)v5) * v6 / v7 + v4), 0, 32);
}
