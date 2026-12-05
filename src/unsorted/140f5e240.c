#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140f5e240.h"
#include "unsorted/140001000.h"
#include "unsorted/14014ede0.h"
#include "unsorted/140447fe0.h"
#include "unsorted/1404cf920.h"
#include "unsorted/14093dd60.h"
#include "unsorted/140f25170.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144e659e0.h"
#include "unsorted/144e7de50.h"
#include "unsorted/1450caf90.h"
#include "unsorted/1450cb0e0.h"
#include "unsorted/1452d0140.h"
#include "unsorted/145302dc0.h"

int8_t sub_140f5e240(void)
{
    sub_140f5e250();
    return 1;
}

void sub_140f5e250(void)
{
    uint128_t v1, v2, v3, v4, v5, v7, v8, v9, v10;
    uint8_t v6;
    uint64_t v11, v15, v18, v19, v20, v23, v24, v27;
    uint16_t v12, v22, v30;
    void *v13, *v14, *v21, *v31;
    struct s_1450cb0e0_0 *v16;
    int32_t v17;
    struct s_1450cb0e0_0 *v25;
    uint32_t v26, v29;
    struct s_144e7de50_0 *v28;
    struct s_1450cb0e0_0 *v32;
    uint64_t local_e0;
    uint8_t local_d8[96];

    v1 = *(uint128_t *)&g_149e2a940;
    v2 = *(uint128_t *)&g_149e2a930;
    if ((~(uint8_t)movemask32x4(v_fcmp_ole32x4(v2, v1)) & 7) != 0) {
        return;
    }
    v3 = *(uint128_t *)&g_149e2a920;
    v4 = *(uint128_t *)&g_149e2a900;
    v5 = *(uint128_t *)&g_149e2a8f0;
    v6 = *(uint32_u *)&g_149e2abd4;
    ((void (*)(FD_ANYARGS))sub_140448070)(  &v7);
    if (f32_lessgreater(as_f32((uint32_t)v7), 0.0f) || f32_unordered(as_f32((uint32_t)v7), 0.0f)) {
        return;
    }
    if (*(uint64_u *)&g_14ab43660 != 0) {
        return;
    }
    v8 = (uint128_t)as_u32(f32_fma(as_f32((uint32_t)v1) - as_f32((uint32_t)v2), 0.5f, 20.0f));
    v9 = v_shuffle32x4(v8, v8, 0, 0, 0, 0);
    if ((v6 & 1) == 0) {
        v9 = v9 ^ u128(0x8000000080000000, 0x8000000080000000);
    }
    v10 = v_shuffle32x4(v_fmuladd32x4(v9, v5, v_fmuladd32x4(v4, u128(0x41a0000041a00000, 0x41a0000041a00000), v3)), 0x41200000, 0, 1, 2, 4);
    v11 = *(uint64_u *)&g_149e52030;
    *(uint128_t *)local_d8 = v_fadd32x4(v10, u128(0xc1200000c1200000, 0xc1200000c1200000));
    *(uint128_t *)&local_d8[16] = v_fadd32x4(v10, u128(0x4120000041200000, 0x4120000041200000));
    *(uint128_t *)&local_d8[32] = v10;
    *(uint64_u *)&local_d8[80] = 0;
    *(uint64_u *)&local_d8[88] = 0x100000000;
    sub_1404cfaa0(&g_149e2a980, v11, local_d8, 18, &g_14aad4060, 1, 3, 30, 1, 2);
    sub_1452d0140((uint8_t)*(uint32_u *)&g_149e2a9ec, *(uint64_u *)&g_149e2abc0);
    *(uint32_u *)&g_149e2abd4 = *(uint32_u *)&g_149e2abd4 + 1;
    v12 = *(uint16_u *)&g_149e2a972;
    v13 = *(ptr_u *)&g_149e2a968;
    if (v12 != 0) {
        v14 = v13;
        v15 = (uint32_t)v12 << 3;
        do {
            v16 = *(ptr_u *)v14;
            if (v16 != NULL) {
                sub_1450cb0e0(v16, v14);
            }
            *(uint64_u *)v14 = 0;
            v14 = v14 + 8;
            v15 = v15 - 8;
        } while (v15 != 0);
    }
    if (v13 != NULL) {
        sub_144d9c130(v13);
    }
    *(uint64_u *)&g_149e2a968 = 0;
    *(uint32_u *)&g_149e2a970 = 0;
    v17 = *(uint32_u *)&g_149e2aa34;
    if (v17 == 0) {
        return;
    }
    v18 = (int64_t)v17 << 3;
    v19 = sub_144d9c140(8, v18);
    v20 = 0;
    do {
        v21 = (void *)(v19 + v20);
        if (v21 != NULL) {
            *(uint64_u *)v21 = 0;
        }
        v20 = v20 + 8;
    } while (v18 != v20);
    v22 = *(uint16_u *)&g_149e2a972;
    if (v22 != 0) {
        v23 = 0;
        v24 = (uint32_t)v22 << 3;
        do {
            v25 = *(ptr_u *)v23;
            if (v25 != NULL) {
                sub_1450cb0e0(v25, v23);
            }
            *(uint64_u *)v23 = 0;
            v23 = v23 + 8;
            v24 = v24 - 8;
        } while (v24 != 0);
    }
    v26 = *(uint32_u *)&g_149e2aa34;
    *(uint16_u *)&g_149e2a972 = v17;
    *(uint64_u *)&g_149e2a968 = v19;
    if (v26 == 0) {
        return;
    }
    v27 = 0;
    do {
        v28 = *(ptr_u *)(*(uint64_u *)&g_149e2aa38 + (v27 << 3));
        v29 = *(uint32_u *)(sub_144e7de50(v28, 0xffffffff) + 224);
        if ((uint32_t)sub_144e66270(v29) == 0) goto continue_b30;
        local_e0 = (uint64_t)v28;
        sub_1450caf90(v28, &local_e0);
        v30 = *(uint16_u *)&g_149e2a970;
        *(uint16_u *)&g_149e2a970 = v30 + 1;
        v31 = (void *)(((uint32_t)v30 << 3) + *(uint64_u *)&g_149e2a968);
        if ((void *)v31 != &local_e0) {
            sub_145302dc0(v31, local_e0);
        }
        v32 = (struct s_1450cb0e0_0 *)local_e0;
        if (v32 != NULL) {
            sub_1450cb0e0(v32, &local_e0);
        }
    continue_b30:
        v27 = v27 + 1;
    } while (v27 < *(uint32_u *)&g_149e2aa34);
    return;
}
