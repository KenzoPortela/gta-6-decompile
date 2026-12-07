#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1441fa090.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/stats/stats_14044f2b0.h"
#include "americas/src/sub_story/game/renderer/renderer_140a6e480.h"
#include "americas/src/sub_story/game/stats/stats_140d9c530.h"
#include "americas/src/sub_story/game/camera/camera_14265ace0.h"
#include "americas/src/sub_story/game/peds/peds_1451ec740.h"
#include "americas/src/sub_story/game/peds/peds_14546b690.h"

void sub_1441fa090(uint8_t a1, struct s_14546b690_1 *a2, struct s_14546b690_1 *a3, void *a4, uint64_t a5, uint32_t a6, uint32_t a7, uint8_t a8, uint8_t a9)
{
    uint32_t v1, v2;
    uint8_t v3, v4;
    void *v5;
    struct s_1441fa1f0_0 *v6;
    uint128_t local_78;
    uint128_t local_68;

    v1 = a7;
    v2 = a6;
    v3 = a8;
    v4 = a9;
    v5 = (void *)a5;
    v6 = (struct s_1441fa1f0_0 *)sub_1441fa160();
    local_68 = *(uint128_t *)v5;
    local_78 = *(uint128_t *)a4;
    sub_1441fa1f0(v6, a1, a2, a3, &local_78, &local_68, v2, v1, v3, v4, 0);
    return;
}

void *sub_1441fa160(void)
{
    void *v1, *v5, *v7;
    uint32_t v2, v3, v4, v6, v8, v9, v10;

    v1 = *(ptr_u *)&g_14ab83cc0;
    v2 = *(uint32_u *)&g_14ab83cb8 - 1;
    v3 = 0x1c8c46d;
    for (;;) {
        v4 = v3 & v2;
        v5 = v1 + (uint64_t)v4 * 272;
        v6 = movemask8x16(v_eq8x16(*(uint128_u *)v5, u128(0x1010101010101010, 0x1010101010101010)));
        if (v6 == 0) goto continue_1441fa1bd;
        v7 = v5 + 16;
        v8 = (uint16_t)v6;
        do {
            v9 = ctz32(v8);
            if (*(uint32_u *)(v7 + (v9 << 4)) == 0xe4623690) {
                return *(ptr_u *)(v1 + (uint64_t)(((v4 << 4) | v9) >> 4) * 272 + ((v9 & 0xf) << 4) + 24);
            }
            v10 = (v8 - 1) & v8;
            v8 = v10;
        } while (v8 != 0);
    continue_1441fa1bd:
        v3 = v4 + 1;
    }
}

void sub_1441fa1f0(struct s_1441fa1f0_0 *a1, uint8_t a2, struct s_14546b690_1 *a3, struct s_14546b690_1 *a4, uint64_t a5, uint64_t a6, uint32_t a7, uint32_t a8, uint8_t a9, uint8_t a10, uint8_t a11)
{
    void *v1, *v2, *v13, *v14;
    uint8_t v3, v4, v7, v8, v9, v10, v12, v15, v17, v18, v28, v30, v31, v32, v33;
    uint32_t v5, v6, v29;
    int8_t v11;
    struct s_1441fa1f0_32 *v16;
    uint128_t v19, v20, v21, v22, v23, v24, v25, v27;
    float v26;
    uint128_t local_58;

    v1 = (void *)a5;
    v2 = (void *)a6;
    v3 = a9;
    v4 = a10;
    v5 = a7;
    v6 = a8;
    v7 = a11;
    v8 = a1->f0x5c_8;
    a1->f0x5d_8 = a1->f0x5d_8 & 0xef;
    a1->f0x5c_8 = ((v7 << 2) | ((a2 << 1) | (v8 & 0xf8))) + 1;
    sub_14546b690((void *)a1 + 48, a3);
    sub_14546b690((void *)a1 + 56, a4);
    *(uint128_t *)((void *)a1 + 16) = *(uint128_t *)v1;
    *(uint128_t *)((void *)a1 + 32) = *(uint128_t *)v2;
    a1->f0x58_32 = v5;
    a1->f0x40_32 = v6;
    v9 = a1->f0x5c_8;
    v10 = (v9 & 0x7f) | (v3 << 7);
    a1->f0x5c_8 = v10;
    v11 = a1->f0x5d_8;
    v12 = (v11 & 0xfe) | v4;
    a1->f0x5d_8 = v12;
    v14 = (void *)a1->f0x38_64;
    v13 = (void *)a1->f0x30_64;
    if (((v14 == NULL) | (v13 == NULL) | ((v9 & 6) != 2)) != 0) {
        v15 = v12;
    } else {
        v16 = (struct s_1441fa1f0_32 *)a1->f0x8_64;
        v18 = (v11 < 0) | (*(uint32_u *)&g_14a958358 < v16->f0x38_32 + a1->f0x54_32);
        v17 = v12 & 0x7f;
        a1->f0x5d_8 = (v18 << 7) | v17;
        v19 = *(uint128_t *)(v13 + 112);
        v20 = *(uint128_t *)(v14 + 112);
        v21 = v_sub16x8(v19, v20);
        local_58 = v21;
        v22 = v_shuffle32x4(v_fsub32x4(v19, v20), v21, 0, 1, 2, 7);
        v23 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v22, v22, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v24 = v_fmuladd32x4(v_shuffle64x2(v23, v23, 1, 3), 0x4200000042000000, v22);
        v25 = v_shuffle32x4(v_fmul32x4(v24, v24), 0, 0, 1, 2, 7);
        v26 = v16->f0x30_f32;
        v27 = v_fadd32x4(v_shuffle32x4(v25, v25, 0, 2, 4, 6), v_shuffle32x4(v25, v25, 1, 3, 5, 7));
        v15 = v17 | (((v5 != 4) & v18 & (v26 * v26 >= as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v27, v27, 0, 2, 4, 6), v_shuffle32x4(v27, v27, 1, 3, 5, 7))))) << 7);
    }
    v28 = v15 & 0x9f;
    a1->f0x5d_8 = v28;
    if ((uint8_t)sub_1451ed070() != 0) {
        v29 = *(uint32_u *)&g_1476d4a40;
        if (v29 == 5) {
            v30 = ((*(uint8_t *)&g_1476d4d10 >> 1) & 0x20) | v28;
            a1->f0x5d_8 = v30;
            v31 = ((*(uint8_t *)&g_1476d4d10 >> 1) & 0x40) | v30;
            a1->f0x5d_8 = v31;
        } else if (v29 == 3) {
            v32 = v28 | (*(uint8_t *)&g_1476d4bd0 & 0x20);
            a1->f0x5d_8 = v32;
            v33 = (*(uint8_t *)&g_1476d4bd0 & 0x40) | v32;
            a1->f0x5d_8 = v33;
        }
    }
    if ((v9 & 0x10) != 0) {
        a1->f0x44_64 = 0;
        a1->f0x5c_8 = v10 & 0xef;
    }
    return;
}

void sub_1441fa410(void)
{
    struct s_1441fa430_0 *v1;

    v1 = (struct s_1441fa430_0 *)sub_1441fa160();
    sub_1441fa430(v1); return;
}

void sub_1441fa430(struct s_1441fa430_0 *a1)
{
    uint8_t v1;

    v1 = a1->f0x5c_8;
    a1->f0x5d_8 = a1->f0x5d_8 | 0x10;
    a1->f0x5c_8 = (v1 & 0xed) | 0x10;
    a1->f0x44_64 = 0x3f8000003f800000;
    return;
}

void sub_1441fa450(struct s_14546b690_1 *a1, struct s_14546b690_1 *a2, void *a3, void *a4, uint32_t a5, uint8_t a6, uint8_t a7, uint8_t a8)
{
    uint32_t v1;
    uint8_t v2, v3, v4;
    struct s_1441fa4f0_0 *v5;
    uint128_t v6;
    uint128_t local_68;
    uint128_t local_58;

    v1 = a5;
    v2 = a6;
    v3 = a7;
    v4 = a8;
    v5 = (struct s_1441fa4f0_0 *)sub_1441fa160();
    local_58 = *(uint128_t *)a3;
    v6 = *(uint128_t *)a4;
    local_68 = v6;
    sub_1441fa4f0(v5, a1, a2, &local_58, &local_68, v1, v2, v3, v4);
    return;
}

void sub_1441fa4f0(struct s_1441fa4f0_0 *a1, struct s_14546b690_1 *a2, struct s_14546b690_1 *a3, void *a4, uint64_t a5, uint32_t a6, uint8_t a7, uint8_t a8, uint8_t a9)
{
    uint8_t v1, v2;
    uint128_t v3;
    uint32_t v4;
    uint128_t local_28;
    uint128_t local_18;

    v1 = a9;
    v2 = a8;
    v3 = *(uint128_t *)a5;
    v4 = a6;
    if (a7 != 0) {
        v3 = v_fadd32x4(v_shuffle32x4(v3, (uint128_t)*(uint32_u *)(a1->f0x8_64 + 44), -1, -1, 4, -1), v3);
    }
    local_18 = v3;
    local_28 = *(uint128_t *)a4;
    sub_1441fa1f0(a1, 0, a2, a3, &local_28, &local_18, v4, 0x3f800000, v2, v1, 1);
    return;
}
