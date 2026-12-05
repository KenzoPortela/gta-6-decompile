#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140c147f0.h"
#include "unsorted/140001000.h"
#include "unsorted/140003730.h"
#include "unsorted/140004380.h"
#include "unsorted/1402e5390.h"
#include "unsorted/14049dce0.h"
#include "unsorted/1406f0740.h"
#include "unsorted/1408d04c0.h"
#include "unsorted/140dd7ef0.h"
#include "unsorted/141b0c140.h"
#include "unsorted/142d2f420.h"
#include "unsorted/143a01440.h"
#include "unsorted/145647140.h"

void sub_140c147f0(struct s_140c147f0_0 *a1)
{
    struct s_140c147f0_32 *v1;

    v1 = (struct s_140c147f0_32 *)a1->f0x258_64;
    while (v1 != NULL) {
        sub_140c14830(v1, a1->f0x270_32, a1->f0x2c0_32);
        v1 = (struct s_140c147f0_32 *)v1->f0x20_64;
    }
    return;
}

void sub_140c14830(struct s_140c14830_0 *a1, uint32_t a2, uint32_t a3)
{
    uint32_t v1, v17, v18, v19, v21, v23, v24, v25;
    uint128_t v2, v3, v4, v5, v7, v10, v11, v12, v15, v16;
    bool v6;
    uint64_t v8, v9;
    float v13, v14;
    struct s_140c14830_32 *v20;
    void *v22;
    uint8_t local_5138[32];
    uint8_t local_5118[64];
    uint128_t local_50d8;
    uint8_t local_50c8[16];
    uint8_t local_50b8[32];
    uint8_t local_5098[32];
    uint8_t local_5078[32];
    uint8_t local_5058[8];

    __chkstk();
    if ((a1->f0x18_8 & 2) == 0) {
        sub_141b0c150(a1); return;
    }
    sub_140ddbd80(a2, a3, local_5118);
    *(ptr_u *)local_5098 = local_50c8;
    *(ptr_u *)&local_5098[8] = (void *)sub_143a014e0;
    *(ptr_u *)local_50c8 = &local_50d8;
    *(ptr_u *)&local_5098[16] = (void *)sub_1408d04c0;
    local_50d8 = 0;
    *(uint64_u *)local_5058 = 1280;
    *(ptr_u *)&local_50c8[8] = local_5058;
    *(ptr_u *)&local_5098[24] = (void *)sub_140004380;
    sub_143a01550(a1->f0x0_64, local_5098);
    v1 = *(uint32_u *)&local_5058[4];
    v2 = (uint128_t)as_u32((float)(int64_t)(uint64_t)v1);
    v3 = v_shuffle32x4(v2, v2, 0, 0, 0, 0);
    v4 = rcpps(v3);
    v5 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v4, v3, u128(0xbf800000bf800000, 0xbf800000bf800000))), v4, v4), local_50d8);
    local_50d8 = v5;
    v6 = v1 == 0;
    if (v6) {
        v7 = 0;
    } else {
        v8 = 0;
        v7 = 0;
        do {
            v9 = (uint64_t)local_5138 + v8;
            v10 = v_fsub32x4(*(uint128_t *)(v9 + 240), v5);
            v11 = v_shuffle32x4(v_fmul32x4(v10, v10), 0, 0, 1, 2, 7);
            v12 = v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7));
            v13 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7)));
            v14 = as_f32(rsqrtss(as_u32(v13)));
            v8 = v8 + 16;
            v7 = insert128(v7, as_u32(f32_max_x86(as_f32((uint32_t)v7), as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v13) & as_u32(f32_fma(f32_fma(-0.5f, v14 * v14 * v13, 0.5f), v14, v14) * v13)) + *(float_u *)(v9 + 252))), 0, 32);
        } while ((uint64_t)v1 << 4 != v8);
    }
    if (v6) {
        sub_141b0c150(a1);
        return;
    }
    v15 = (uint32_t)v5;
    v16 = v_shuffle32x4(v_fmuladd32x4(v_shuffle32x4(v5, v5, 2, 2, 6, 6), *(uint128_u *)&local_5118[32], v_fmuladd32x4(v_shuffle32x4(v5, v5, 1, 1, 5, 5), *(uint128_u *)&local_5118[16], v_fmuladd32x4(*(uint128_t *)local_5118, v_shuffle32x4(v15, v15, 0, 0, 0, 0), *(uint128_u *)&local_5118[48]))), v7, 0, 1, 2, 4);
    if ((~(uint8_t)movemask32x4(v_fcmp_olt32x4(v16 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7) != 0) {
        sub_141b0c150(a1);
        return;
    }
    if (1.0f >= as_f32((uint32_t)v7)) {
        return;
    }
    sub_143a01590(a1);
    v17 = a1->f0xc_32;
    if (v17 != -1) {
        v18 = (uint32_t)sub_14049dce0(v17);
        if (v18 == 0) {
            a1->f0xc_32 = 0xffffffff;
        } else if ((v18 & 0xfffffffd) == 4) {
            sub_141b0c150(a1);
            return;
        }
    }
    v19 = a1->f0x8_32;
    if (v19 == 0x1ffff) {
        return;
    }
    v20 = *(ptr_u *)&g_14abbe2e8;
    v21 = v19 & 0x1ffff;
    v22 = (void *)v20->f0x28_64;
    v23 = *(uint32_u *)(v22 + ((uint64_t)v21 << 2));
    if ((~v23 & v20->f0x30_32) != 0) {
        return;
    }
    if ((v23 & 0x7fe0000) != (v19 & 0xfffe0000) || v20->f0x0_64 == 0) {
        return;
    }
    v24 = v20->f0x8_32;
    v25 = (v21 * v24 / v24) & 0x1ffff;
    *(uint32_u *)local_50b8 = (*(uint32_u *)(v22 + ((uint64_t)v25 << 2)) & 0xfffe0000) | v25;
    *(uint128_t *)&local_50b8[16] = v16;
    *(ptr_u *)local_5078 = local_50b8;
    *(ptr_u *)&local_5078[8] = (void *)sub_143a016c0;
    *(ptr_u *)&local_5078[16] = (void *)sub_142d2f420;
    *(ptr_u *)&local_5078[24] = (void *)sub_140004380;
    sub_1402e5b80(4, local_5078);
    return;
}
