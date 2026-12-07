#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1455b6100.h"
#include "americas/src/sub_story/game/peds/peds_140005a50.h"
#include "americas/src/sub_story/game/renderer/renderer_140096e60.h"
#include "americas/src/sub_story/game/frontend/frontend_140da57b0.h"
#include "americas/src/sub_story/game/streaming/streaming_142bf8980.h"

int32_t sub_1455b6100(void *a1, void *a2, uint64_t a3, struct s_1455b6100_3 *a4, uint32_t a5, uint32_t a6, uint64_t a7)
{
    struct s_1455b6100_32 *v1;
    uint32_t v2, v3, v13, v26, v28;
    uint8_t v4, v6, v8, v10, v12;
    void *v5, *v7, *v9, *v11;
    uint64_t v14, v19, v21, v29;
    uint128_t v15, v16, v17, v18, v20, v22, v23, v24, v25, v27;

    v1 = (struct s_1455b6100_32 *)a7;
    v2 = a5;
    v3 = a6;
    v4 = a4->f0x11_8;
    if (__builtin_expect(!!(v4 == 255), 0)) {
        v5 = NULL;
    } else {
        v5 = *(ptr_u *)(a4->f0x8_64 + (uint64_t)v4 * 40 + 8);
    }
    v6 = a4->f0x12_8;
    if (__builtin_expect(!!(v6 == 255), 0)) {
        v7 = NULL;
    } else {
        v7 = *(ptr_u *)(a4->f0x8_64 + (uint64_t)v6 * 40 + 8);
    }
    v8 = a4->f0x13_8;
    if (__builtin_expect(!!(v8 == 255), 0)) {
        v9 = NULL;
    } else {
        v9 = *(ptr_u *)(a4->f0x8_64 + (uint64_t)v8 * 40 + 8);
    }
    v10 = a4->f0x14_8;
    if (__builtin_expect(!!(v10 == 255), 0)) {
        v11 = NULL;
    } else {
        v11 = *(ptr_u *)(a4->f0x8_64 + (uint64_t)v10 * 40 + 8);
    }
    v12 = a4->f0x10_8;
    if (v12 == 255) {
        v13 = 0;
    } else {
        v14 = a4->f0x8_64 + (uint64_t)v12 * 40;
        v13 = (uint32_t)((*(uint32_u *)(v14 + 20) * (uint64_t)*(uint32_u *)(v14 + 4)) >> 2);
    }
    if (v2 < v3) {
        v15 = v1->f0x0_32;
        v16 = v1->f0x4_32;
        v17 = v1->f0x8_32;
        v18 = v2 << 2;
        v19 = (uint64_t)v2 << 4;
        v20 = v_shuffle32x4(v18, v18, 0, 0, 0, 0) | u128(0x300000002, 0x100000000);
        v21 = v3 - (uint64_t)v2;
        for (;;) {
            v22 = v_fsub32x4(*(uint128_t *)(v5 + v19), v_shuffle32x4(v15, v15, 0, 0, 0, 0));
            v23 = v_fsub32x4(*(uint128_t *)(v7 + v19), v_shuffle32x4(v16, v16, 0, 0, 0, 0));
            v24 = v_fsub32x4(*(uint128_t *)(v9 + v19), v_shuffle32x4(v17, v17, 0, 0, 0, 0));
            v25 = v_fmuladd32x4(v24, v24, v_fmuladd32x4(v23, v23, v_fmul32x4(v22, v22)));
            v26 = movemask32x4(v_fcmp_ole32x4(v25, *(uint128_u *)(v11 + v19)) & v_sgt32x4(v_shuffle32x4((uint128_t)v13, (uint128_t)v13, 0, 0, 0, 0), v20));
            v27 = *(uint128_t *)(g_1465f2250 + (v26 << 4));
            v28 = popcnt32(v26) + (uint32_t)a3;
            v29 = (uint64_t)(uint32_t)a3 << 2;
            *(uint128_u *)(a1 + v29) = pshufb(v20, v27);
            *(uint128_u *)(a2 + v29) = pshufb(v25, v27);
            if (v21 == 1) {
                return v28;
            }
            v19 = v19 + 16;
            v20 = v_add32x4(v20, u128(0x400000004, 0x400000004));
            a3 = v28;
            v21 = v21 - 1;
        }
    }
    return a3;
}
