#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1409b3700.h"
#include "unsorted/140001000.h"
#include "unsorted/14006d070.h"
#include "unsorted/1402a2c40.h"
#include "unsorted/144dc06e0.h"

void sub_1409b3700(void *a1)
{
    uint128_t local_18;

    local_18 = *(uint128_t *)a1;
    sub_1409b3720(&local_18);
    return;
}

void sub_1409b3720(void *a1)
{
    uint32_t v1, v2, v3, v4, v5, v6, v9, v10, v13, v14, v15, v16, v17;
    void *v7, *v11;
    uint128_t v8, v12;
    uint8_t local_28[8];
    uint128_t local_18;

    local_18 = *(uint128_t *)a1;
    sub_144dc3790(&local_18, local_28);
    v1 = *(uint32_u *)&g_149276e80;
    if (v1 == 0) {
        return;
    }
    v2 = f32_to_i32_trunc(f32_round_floor(*(float_u *)local_28)) << 11;
    v3 = ((f32_to_i32_trunc(f32_round_floor(*(float_u *)&local_28[4])) >> 5) & 0xffff) | (v2 & 0xffff0000);
    v4 = ((v2 >> 16) ^ v3) * 0x85ebca6b;
    v5 = ((v4 >> 13) ^ v4) * 0xc2b2ae35;
    v6 = (v5 >> 16) ^ v5;
    v7 = *(ptr_u *)&g_149276e88;
    v8 = (uint8_t)v6 & 0x7f;
    v9 = v6 >> 7;
    for (;;) {
        v10 = v9 & (v1 - 1);
        v11 = v7 + (uint64_t)v10 * 272;
        v12 = *(uint128_t *)v11;
        v13 = movemask8x16(v_eq8x16(v12, v_shuffle8x16(v8, v8, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v13 != 0) {
            v14 = (uint16_t)v13;
            do {
                v15 = ctz32(v14);
                if (*(uint32_u *)(v11 + 16 + (v15 << 4)) != v3) goto continue_1409b3826;
                v16 = (v10 << 4) | v15;
                if (v16 == -1) {
                    return;
                }
                sub_1409b3850(*(uint64_u *)(v7 + (uint64_t)(v16 >> 4) * 272 + ((v15 & 0xf) << 4) + 24)); return;
            continue_1409b3826:
                v17 = (v14 - 1) & v14;
                v14 = v17;
            } while (v14 != 0);
        }
        if (movemask8x16(v_select8x16(v12, v_neg8x16(v12), v12) & v_ne8x16(v12, 0)) != 0) break;
        v9 = v10 + 1;
    }
    return;
}

void sub_1409b3850(struct s_1409b3850_0 *a1)
{
    a1->f0xc4_32 = *(uint32_u *)&g_14abbef40;
    return;
}
