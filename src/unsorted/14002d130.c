#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14002d130.h"
#include "unsorted/140003ab0.h"
#include "unsorted/14000a040.h"
#include "unsorted/14002d2d0.h"
#include "unsorted/144e24ee0.h"
#include "unsorted/144e74ba0.h"
#include "unsorted/144e8b4f0.h"
#include "unsorted/144ee9d60.h"
#include "unsorted/144ee9de0.h"
#include "unsorted/144f7b6a0.h"

int8_t sub_14002d130(struct s_14002d130_0 *a1)
{
    uint64_t v1, v4, v10, v12;
    void *v2, *v9;
    struct s_14002d130_34 *v3;
    struct s_14002d130_32 *v5;
    uint128_t v6, v7, v14, v15, v16;
    uint32_t v8;
    float v11, v13;
    uint128_t local_548;
    uint8_t local_538[24];

    v1 = a1->f0x8_64;
    v2 = (void *)(v1 & 0xfffffffffffffff0);
    if ((uint8_t)sub_14002d280(v1) == 0) {
        v3 = (struct s_14002d130_34 *)sub_144e258f0(v2);
        if (v3 == NULL || *(uint8_t *)&g_14abbe2e0 != 0) {
            return 0;
        }
        if ((uint8_t)sub_144f7b6a0() == 0 && *(uint8_t *)&g_14abbe2e1 == 0) {
            if (v3->f0x156_8 == 1) {
                sub_144ee9d60(local_538, v2);
                v4 = sub_144ee9de0(*(uint64_u *)local_538, *(uint32_u *)&local_538[20]);
                if ((uint8_t)v4 != 0) {
                    return 1;
                }
            }
        }
    } else {
        v5 = (struct s_14002d130_32 *)sub_144e8f430(*(uint64_u *)(v2 + 32) + 16, *(uint32_u *)&g_14999ec04);
        if (v5 == NULL) {
            return 0;
        }
        v6 = *(uint128_t *)(v2 + 112);
        v7 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v6, v6, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        local_548 = v_fmuladd32x4(v_shuffle64x2(v7, v7, 1, 3), 0x4200000042000000, v6);
        sub_14002d2d0(local_538, *(uint32_u *)(v2 + 160), *(uint32_u *)(v2 + 164), &local_548);
        v8 = a1->f0x24_32;
        if (v8 == 0) {
            return 0;
        }
        v9 = (void *)v5->f0x8_64;
        v10 = 0;
        v11 = 3.4028235e38f;
        do {
            v12 = v10 + 48;
            v13 = f32_min_x86(v11, *(float_u *)(*(uint64_u *)(v9 + ((uint64_t)*(uint32_u *)((void *)a1 + v10 + 48) << 3)) + 4));
            v10 = v12;
            v11 = v13;
        } while (((uint64_t)v8 << 4) + ((uint64_t)v8 << 5) != v10);
        v14 = *(uint128_t *)local_538;
        v15 = v_shuffle32x4(v_fmul32x4(v14, v14), 0, 0, 1, 2, 7);
        v16 = v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7));
        if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7))) > v13 * v13) {
            return 1;
        }
    }
    return 0;
}

int8_t sub_14002d280(uint64_t a1)
{
    uint128_t v1, v2, v3;
    uint128_t local_18;

    v1 = *(uint128_t *)((a1 & 0xfffffffffffffff0) + 112);
    v2 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v1, v1, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    local_18 = v_fmuladd32x4(v_shuffle64x2(v2, v2, 1, 3), 0x4200000042000000, v1);
    ((uint64_t (*)(FD_ANYARGS))sub_144e75ec0)(&local_18, 0,   &v3);
    return 400.0f > as_f32((uint32_t)v3);
}
