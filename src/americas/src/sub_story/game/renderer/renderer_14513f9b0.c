#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14513f9b0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_140031a00.h"
#include "americas/src/sub_story/game/renderer/renderer_144e3cdd0.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

uint64_t sub_14513f9b0(struct s_14513fa50_0 *a1, void *a2)
{
    uint128_t v1, v2, v4, v5, v6, v7;
    void *v3;
    uint64_t v8;

    v1 = v_shuffle32x4(0, *(uint128_u *)(a2 + 32), 4, 5, 6, 3);
    v2 = v_shuffle32x4(0, *(uint128_u *)(a2 + 16), 4, 5, 6, 3);
    v3 = a2 + 48;
    v4 = v_shuffle32x4(*(uint128_t *)v3, 0x3f800000, 0, 1, 2, 4);
    *(uint128_t *)a1 = v_shuffle32x4(0, *(uint128_u *)a2, 4, 5, 6, 3);
    *(uint128_t *)((void *)a1 + 16) = v2;
    *(uint128_t *)((void *)a1 + 32) = v1;
    *(uint128_t *)((void *)a1 + 48) = v4;
    v5 = *(uint128_t *)v3;
    v6 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
    v7 = v_fround_rtz32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v6), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v6, v6), v5));
    v8 = v_truncsats32to16x4(v_ftosi_rtz32x4(v7));
    *(uint128_t *)((void *)a1 + 1136) = v_shuffle32x4(v_shuffle32x4(v5, v_fmuladd32x4(v_fneg32x4(v7), u128(0x4200000042000000, 0x4200000042000000), v5), 4, 5, 2, 3), ((uint128_t)v8 << 64) | v8, 0, 1, 2, 4);
    return sub_14513fa50(a1, a1, 0);
}

uint64_t sub_14513fa50(struct s_14513fa50_0 *a1, void *a2, uint8_t a3)
{
    v256_t v1, v28, v34, v35;
    uint128_t v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21,
        v22, v24, v25, v27, v30, v31, v32, v33;
    void *v23, *v29;
    uint64_t v26;
    struct s_14513fa50_34 *v36;
    uint32_t v37;
    uint128_t local_78;

    v1 = *(v256_u *)(a2 + 32);
    *(v256_u *)a1 = *(v256_u *)a2;
    *(v256_u *)&a1->f0x20_32 = v1;
    v2 = *(uint128_t *)((void *)a1 + 1488);
    v3 = a1->f0x4_32;
    v4 = *(uint128_t *)((void *)a1 + 1520);
    v5 = a1->f0xc_32;
    v6 = *(uint128_t *)((void *)a1 + 1472);
    v7 = a1->f0x0_32;
    v8 = *(uint128_t *)((void *)a1 + 1504);
    v9 = a1->f0x8_32;
    v10 = a1->f0x1c_32;
    v11 = a1->f0x2c_32;
    v12 = a1->f0x3c_32;
    v13 = a1->f0x18_32;
    v14 = a1->f0x10_32;
    v15 = a1->f0x14_32;
    v16 = a1->f0x28_32;
    v17 = a1->f0x20_32;
    v18 = a1->f0x24_32;
    v19 = a1->f0x38_32;
    v20 = a1->f0x30_32;
    v21 = a1->f0x34_32;
    *(uint128_t *)((void *)a1 + 1296) = v_fmuladd32x4(v8, v_shuffle32x4(v9, v9, 0, 0, 0, 0), v_fmuladd32x4(v6, v_shuffle32x4(v7, v7, 0, 0, 0, 0), v_fmuladd32x4(v4, v_shuffle32x4(v5, v5, 0, 0, 0, 0), v_fmul32x4(v2, v_shuffle32x4(v3, v3, 0, 0, 0, 0)))));
    *(uint128_t *)((void *)a1 + 1312) = v_fmuladd32x4(v8, v_shuffle32x4(v13, v13, 0, 0, 0, 0), v_fmuladd32x4(v6, v_shuffle32x4(v14, v14, 0, 0, 0, 0), v_fmuladd32x4(v4, v_shuffle32x4(v10, v10, 0, 0, 0, 0), v_fmul32x4(v2, v_shuffle32x4(v15, v15, 0, 0, 0, 0)))));
    *(uint128_t *)((void *)a1 + 1328) = v_fmuladd32x4(v8, v_shuffle32x4(v16, v16, 0, 0, 0, 0), v_fmuladd32x4(v6, v_shuffle32x4(v17, v17, 0, 0, 0, 0), v_fmuladd32x4(v4, v_shuffle32x4(v11, v11, 0, 0, 0, 0), v_fmul32x4(v2, v_shuffle32x4(v18, v18, 0, 0, 0, 0)))));
    *(uint128_t *)((void *)a1 + 1344) = v_fmuladd32x4(v8, v_shuffle32x4(v19, v19, 0, 0, 0, 0), v_fmuladd32x4(v6, v_shuffle32x4(v20, v20, 0, 0, 0, 0), v_fmuladd32x4(v4, v_shuffle32x4(v12, v12, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v21, v21, 0, 0, 0, 0), v2))));
    v22 = *(uint128_t *)(a2 + 48);
    v23 = (void *)a1 + 576;
    v24 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
    v25 = v_fround_rtz32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v24), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v24, v24), v22));
    v26 = v_truncsats32to16x4(v_ftosi_rtz32x4(v25));
    v27 = v_shuffle32x4(v_shuffle32x4(v22, v_fmuladd32x4(v_fneg32x4(v25), u128(0x4200000042000000, 0x4200000042000000), v22), 4, 5, 2, 3), ((uint128_t)v26 << 64) | v26, 0, 1, 2, 4);
    *(uint128_t *)((void *)a1 + 1136) = v27;
    v28 = *(v256_u *)&a1->f0x20_32;
    *(v256_u *)v23 = *(v256_u *)a1;
    v29 = (void *)a1 + 608;
    *(v256_u *)v29 = v28;
    v30 = *(uint128_t *)((void *)a1 + 1024);
    v31 = v_sub16x8(v27, v30);
    local_78 = v31;
    v32 = v_shuffle32x4(v_fsub32x4(v27, v30), v31, 0, 1, 2, 7);
    v33 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v32, v32, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    *(uint128_t *)((void *)a1 + 624) = v_shuffle32x4(v_fmuladd32x4(v_shuffle64x2(v33, v33, 1, 3), 0x4200000042000000, v32), 0x3f800000, 0, 1, 2, 4);
    if (__builtin_expect(!!(a3 == 0), 0)) {
        v34 = *(v256_u *)a1;
        *(v256_u *)((void *)a1 + 288) = *(v256_u *)&a1->f0x20_32;
        *(v256_u *)((void *)a1 + 256) = v34;
        *(uint128_t *)((void *)a1 + 1152) = v27;
        v35 = *(v256_u *)v29;
        *(v256_u *)((void *)a1 + 832) = *(v256_u *)v23;
        *(v256_u *)((void *)a1 + 864) = v35;
    }
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    v36 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
    if (v36->f0x12b8_64 != (uint64_t)a1) {
        a1->f0x715_8 = 0;
        return (uint64_t)v36;
    }
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 2418) == 1), 0)) {
        sub_144e3d940(*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776), v23, (void *)a1 + 832);
    } else {
        sub_144e3d950(*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776), v23);
    }
    if (a1->f0x6c4_32 == 0) {
        v37 = a1->f0x6c0_32;
        if (v37 == a1->f0x6c8_32) {
            v36 = (struct s_14513fa50_34 *)(uint64_t)v37;
            a1->f0x715_8 = 0;
            return (uint64_t)v36;
        }
    }
    v36 = (struct s_14513fa50_34 *)sub_144fa3ae0(a1);
    a1->f0x715_8 = 0;
    return (uint64_t)v36;
}
