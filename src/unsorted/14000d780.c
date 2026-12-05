#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14000d780.h"
#include "unsorted/140001000.h"
#include "unsorted/14000cc40.h"
#include "unsorted/14044a690.h"
#include "unsorted/145280450.h"
#include "unsorted/1455b8030.h"

int8_t sub_14000d780(struct s_14000d780_0 *a1, struct s_14000d780_1 *a2)
{
    int32_t v1, v5, v10;
    struct s_14000d780_32 *v2, *v12;
    uint64_t v3, v6, v11, v13;
    uint32_t v4, v7, v8, v19, v20;
    void *v9, *v15;
    uint128_t v14, v16, v17, v21, v22, v23, v24, v25;
    float v18;
    uint64_t local_48;

    local_48 = (uint64_t)a2;
    sub_14044a690(a2);
    v1 = a1->f0x4_32;
    if (v1 < 1) {
        return 0;
    }
    v2 = (void *)a1 + 16;
    v3 = 0;
    do {
        if ((~(uint8_t)movemask32x4(v_fcmp_olt32x4(*(uint128_u *)((void *)a1 + v3 + 16) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000))) & 3) != 0) {
            return 0;
        }
        v3 = v3 + 32;
    } while ((uint64_t)((int64_t)v1 << 5) != v3);
    if (v1 <= 3) {
        return 0;
    }
    v4 = (uint32_t)sub_1455b8030(a1);
    if (v4 == -1) {
        return 0;
    }
    v5 = a2->f0x4_32;
    v6 = (uint32_t)v5;
    v7 = v4;
    do {
        if ((uint32_t)v6 == (uint32_t)(v5 > 48 ? v5 : 48)) {
            return 0;
        }
        v8 = v6 + 1;
        v9 = (void *)v2 + ((uint64_t)v7 << 5);
        *(uint8_t *)(v9 + 16) = 1;
        a2->f0x4_32 = v8;
        *(uint128_t *)((void *)a2 + 16 + ((uint64_t)(uint32_t)v6 << 4)) = *(uint128_t *)v9;
        v10 = a1->f0x4_32;
        v7 = (int32_t)(v7 + 1) % v10;
        if (v10 < 1) goto continue_b20;
        v11 = 0;
        v12 = v2;
        do {
            if (v4 != v11 && v12->f0x10_8 != 0) goto continue_b19;
            v13 = v7;
            v14 = v12->f0x0_64;
            v15 = (void *)v2 + (v13 << 5);
            v16 = v_fsub32x4(v14, (uint128_t)*(uint64_u *)v9);
            v17 = v_fmul32x4(v_fsub32x4((uint128_t)*(uint64_u *)v15, v14), v_shuffle32x4(v16, v16, 1, 0, 6, 7));
            v18 = as_f32((uint32_t)v_fsub32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7)));
            v19 = (uint32_t)!(v18 > 0.0f) + 1;
            v20 = f32_unordered(v18, 0.0f) ? v19 : (f32_lessgreater(v18, 0.0f) ? v19 : 0);
            if (v20 == 0) {
                v21 = *(uint128_t *)v9;
                v22 = v_fsub32x4(v21, *(uint128_u *)v12);
                v23 = v_fsub32x4(v21, *(uint128_u *)v15);
                v24 = v_fmul32x4(v22, v22);
                v25 = v_fmul32x4(v23, v23);
                if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v24, v24, 0, 2, 4, 6), v_shuffle32x4(v24, v24, 1, 3, 5, 7))) > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v25, v25, 0, 2, 4, 6), v_shuffle32x4(v25, v25, 1, 3, 5, 7)))) {
                    v13 = (uint32_t)v11;
                }
                v7 = v13;
            } else if (v20 == 2) {
                v7 = v11;
            }
        continue_b19:
            v11 = v11 + 1;
            v12 = (void *)v12 + 32;
        } while ((uint64_t)v10 != v11);
    continue_b20:
        v6 = v8;
    } while (v7 != v4);
    sub_145280450(a2);
    return 1;
}
