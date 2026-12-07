#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1413f9310.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140005030.h"
#include "americas/src/sub_story/game/streaming/streaming_1400076c0.h"
#include "americas/src/sub_story/game/stats/stats_140007d30.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/scene/scene_14003a4c0.h"
#include "americas/src/sub_story/game/audio/audio_14007a980.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b28f0.h"
#include "americas/src/sub_story/game/renderer/renderer_142531610.h"
#include "americas/src/sub_story/game/renderer/renderer_1430c8070.h"
#include "americas/src/sub_story/game/physics/physics_144da5ae0.h"
#include "americas/src/sub_story/game/peds/peds_144eaa5a0.h"
#include "americas/src/sub_story/game/system/system_145334830.h"

void sub_1413f9310(void *a1, struct s_1413f9310_1 *a2, struct s_1413f9310_2 *a3, uint32_t a4)
{
    uint64_t v1, v2;
    struct s_1413f9310_32 *v3;
    uint32_t v4, v6, v7;
    struct s_145334830_0 *v5;
    uint32_t local_2c;

    *(v256_u *)a1 = *(v256_u *)&g_14614f7a0;
    if (a2 == NULL) {
        return;
    }
    v1 = a2->f0x10_64;
    v2 = sub_1413f9410(v1, 0);
    if (__builtin_expect(!!(a3 == NULL || (uint32_t)v2 != 2), 1)) {
        return;
    }
    v3 = (struct s_1413f9310_32 *)sub_1413f93c0(v1, 0);
    v4 = v3->f0x0_32;
    v5 = (struct s_145334830_0 *)sub_144eaa5a0(a3->f0x9c_32);
    if (__builtin_expect(!!(v5 == NULL), 1)) {
        v6 = v4;
    } else {
        v7 = v3->f0x4_32;
        if (v7 != 0) {
            sub_142531610(v5, &local_2c, v4, v7);
            v6 = local_2c;
        } else {
            v6 = v4;
        }
    }
    sub_1413f9450(a3, a4, v6, a1); return;
}

void *sub_1413f93c0(uint64_t a1, uint32_t a2)
{
    uint32_t v1;
    void *v2;

    v1 = (uint32_t)sub_1413f9410(a1, a2);
    if (__builtin_expect(!!(v1 == 1), 1)) {
        return sub_1413f9440(a1, a2);
    }
    if (__builtin_expect(!!(v1 != 0), 0)) {
        v2 = (void *)(sub_1413f9440(a1, a2) + 8);
    } else {
        v2 = (void *)&g_148567158;
    }
    return v2;
}

int32_t sub_1413f9410(uint64_t a1, uint32_t a2)
{
    struct s_1413f9410_32 *v1;
    uint32_t v2;

    v1 = (struct s_1413f9410_32 *)sub_1413f9440(a1, a2);
    if (__builtin_expect(!!((v1->f0x4_32 | v1->f0x0_32) == 0), 0)) {
        v2 = (uint32_t)((v1->f0xc_32 | v1->f0x8_32) != 0) << 1;
    } else {
        v2 = 1;
    }
    return v2;
}

void *sub_1413f9440(void *a1, uint32_t a2)
{
    return a1 + ((uint32_t)(a2 != 0) << 4) + 12;
}

void sub_1413f9450(struct s_1413f9450_0 *a1, int32_t a2, uint32_t a3, void *a4)
{
    uint64_t v1, v8;
    struct s_1413f9450_32 *v2;
    struct s_1413f9450_33 *v3;
    struct s_1413f9450_34 *v4;
    uint32_t v5;
    void *v6, *v19;
    int16_t v7;
    v256_t v9;
    uint128_t v10, v11, v12, v13, v14, v15, v16, v17, v18, v20, v21, v22, v23, v24, v25, v26, v27, v28;
    uint8_t local_b8[48];

    v1 = sub_1430c8070(a1, a3, a4, 1);
    if (a2 == -1 || (uint8_t)v1 == 0) {
        return;
    }
    v2 = (struct s_1413f9450_32 *)VCALL(a1, 36)(a1);
    if (v2 == NULL) {
        return;
    }
    v3 = (struct s_1413f9450_33 *)v2->f0x80_64;
    if (v3 == NULL) {
        return;
    }
    v4 = (struct s_1413f9450_34 *)v3->f0x40_64;
    if (v4 == NULL || (int32_t)v4->f0x1d4_32 <= a2) {
        return;
    }
    v5 = v4->f0x1d8_32;
    v6 = (void *)v4->f0x0_64;
    v7 = *(uint16_u *)(v6 + (int64_t)v5 * 96 + ((int64_t)a2 << 1) + 48);
    if (v7 == -1) {
        sub_144da5ae0(v4, local_b8, (uint32_t)a2);
    } else {
        v8 = (int64_t)v7 * 48 + ((uint64_t)v6 + (uint64_t)(uint32_t)v5 * 48);
        v9 = *(v256_u *)(v8 + 48);
        *(v256_u *)&local_b8[16] = *(v256_u *)(v8 + 64);
        *(v256_u *)local_b8 = v9;
    }
    v10 = *(uint128_t *)local_b8;
    v11 = *(uint128_t *)&local_b8[32];
    v12 = *(uint32_u *)&local_b8[12];
    v13 = v_shuffle32x4(v12, v12, 0, 0, 0, 0);
    v14 = *(uint32_u *)local_b8;
    v15 = *(uint32_u *)&local_b8[4];
    v16 = *(uint32_u *)&local_b8[8];
    v17 = v_shuffle32x4(v10 ^ u128(0x8000000080000000, 0x8000000080000000), v10, 0, 1, 2, 7);
    v18 = rcpps(v11);
    v19 = a4 + 16;
    v20 = v_fsub32x4(*(uint128_t *)v19, *(uint128_u *)&local_b8[16]);
    v21 = *(uint128_t *)a4;
    v22 = v_shuffle32x4(v17, v17, 1, 2, 4, 7);
    v23 = v_fneg32x4(v_shuffle32x4(v17, v17, 2, 0, 5, 7));
    v24 = v_fmuladd32x4(v23, v_shuffle32x4(v20, v20, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v20, v20, 2, 0, 5, 7), v22));
    v25 = v_fadd32x4(v24, v24);
    v26 = v21 ^ u128(0x8000000080000000, 0x8000000080000000);
    v27 = v_shuffle32x4(v26, v21, 0, 5, 2, 7);
    v28 = v_shuffle32x4(v26, v21, 4, 1, 2, 7);
    *(uint128_t *)a4 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v16, v16, 0, 0, 0, 0)), v_shuffle32x4(v28, v28, 1, 0, 7, 6), v_fneg32x4(v_fmuladd32x4(v_shuffle32x4(v15, v15, 0, 0, 0, 0), v_shuffle64x2(v21, v26, 1, 2), v_fmuladd32x4(v_shuffle32x4(v14, v14, 0, 0, 0, 0), v_shuffle32x4(v27, v27, 3, 2, 5, 4), v_fneg32x4(v_fmul32x4(v21, v13))))));
    *(uint128_t *)v19 = v_fmul32x4(v_fadd32x4(v_fmuladd32x4(v13, v25, v20), v_fmuladd32x4(v23, v_shuffle32x4(v25, v25, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v25, v25, 2, 0, 5, 7), v22))), v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v11, v18, u128(0xbf800000bf800000, 0xbf800000bf800000))), v18, v18) & v_fcmp_une32x4(v11 ^ u128(0x8000000080000000, 0x8000000080000000), v11));
    return;
}
