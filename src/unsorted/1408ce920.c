#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1408ce920.h"
#include "unsorted/1401d72f0.h"
#include "unsorted/1408ce590.h"

uint64_t sub_1408ce920(struct s_1408ce920_0 *a1, struct s_1408ce920_1 *a2, struct s_1408ce590_2 *a3)
{
    uint32_t v1;
    uint8_t v2;
    float v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16;

    if (a1->f0x0_32 != a2->f0x0_32 || a1->f0x4_32 != a2->f0x4_32 || (v_fcmp_une32x4(*(uint128_t *)((void *)a2 + 16), *(uint128_u *)((void *)a1 + 16)) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
        sub_1401d7340(a1);
        return sub_1408ce590(a1, a2, a3);
    }
    v1 = movemask32x4(v_fcmp_oeq32x4(*(uint128_t *)((void *)a2 + 32), *(uint128_u *)((void *)a1 + 32)));
    v2 = ~(uint8_t)v1;
    if ((v2 & 7) != 0) {
        sub_1401d7340(a1);
        return sub_1408ce590(a1, a2, a3);
    }
    v3 = a1->f0x30_f32;
    v4 = a2->f0x30_f32;
    if (v3 != v4) {
        sub_1401d7340(a1);
        return sub_1408ce590(a1, a2, a3);
    }
    v5 = a1->f0x34_f32;
    v6 = a2->f0x34_f32;
    if (v5 != v6) {
        sub_1401d7340(a1);
        return sub_1408ce590(a1, a2, a3);
    }
    v7 = a1->f0x38_f32;
    v8 = a2->f0x38_f32;
    if (v7 != v8) {
        sub_1401d7340(a1);
        return sub_1408ce590(a1, a2, a3);
    }
    v9 = a1->f0x3c_f32;
    v10 = a2->f0x3c_f32;
    if (v9 != v10) {
        sub_1401d7340(a1);
        return sub_1408ce590(a1, a2, a3);
    }
    v11 = a1->f0x40_f32;
    v12 = a2->f0x40_f32;
    if (v11 != v12) {
        sub_1401d7340(a1);
        return sub_1408ce590(a1, a2, a3);
    }
    v13 = a1->f0x44_f32;
    v14 = a2->f0x44_f32;
    if (v13 == v14) {
        v15 = a1->f0x48_f32;
        v16 = a2->f0x48_f32;
        if (v15 == v16) {
            return ((uint64_t)v1 & 0xffffffffffffff00) | v2;
        }
    }
    sub_1401d7340(a1);
    return sub_1408ce590(a1, a2, a3);
}
