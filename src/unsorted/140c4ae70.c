#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140c4ae70.h"
#include "unsorted/140354d70.h"
#include "unsorted/14173d3c0.h"

int8_t sub_140c4ae70(uint64_t a1, struct s_14173d580_1 *a2)
{
    uint8_t local_208[496];

    *(uint64_u *)&local_208[484] = 0;
    *(uint32_u *)&local_208[492] = 0;
    memset(local_208, 0, 480);
    sub_14173d580(local_208, a2);
    return sub_140c4aed0(a1, local_208);
}

int8_t sub_140c4aed0(uint64_t a1, struct s_140c4aed0_1 *a2)
{
    uint32_t v1;
    uint8_t v2;
    uint128_t v3, v4, v5, v6, v10, v11;
    uint64_t v7, v9;
    void *v8;

    v1 = a2->f0x1e0_32;
    if (__builtin_expect(!!(v1 == 0), 0)) {
        v2 = 1;
    } else {
        v3 = *(uint128_u *)((void *)a2 + 244);
        v4 = v_shuffle32x4(v_shuffle32x4((uint128_t)(uint32_t)a1, (uint128_t)(uint32_t)(a1 >> 32), 0, 4, 2, 3), 0x3f800000, 0, 1, 4, 3);
        v5 = v_shuffle32x4(v_fmul32x4(v_shuffle32x4(insert128(*(uint128_u *)((void *)a2 + 240), (uint64_t)v3, 64, 64), v3, 0, 2, 5, 7), v4), 0, 0, 1, 2, 7);
        v6 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
        if (!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7))) > 0.0f)) {
            v7 = 0;
            v8 = (void *)a2 + 292;
            for (;;) {
                if ((uint64_t)v1 - 1 == v7) {
                    v7 = v1;
                    break;
                }
                v9 = *(uint64_u *)v8;
                v7 = v7 + 1;
                v10 = v_shuffle32x4(v_fmul32x4(v_shuffle32x4(insert128((uint128_t)*(uint32_u *)(v8 - 4), v9, 64, 64), (uint128_t)v9, 0, 2, 5, 7), v4), 0, 0, 1, 2, 7);
                v11 = v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7));
                if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7))) > 0.0f) break;
                v8 = v8 + 48;
            }
            v2 = v7 >= v1;
        } else {
            v2 = 0;
        }
    }
    return v2;
}
