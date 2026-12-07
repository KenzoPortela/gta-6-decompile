#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_144fb2b20.h"
#include "americas/src/sub_story/game/network/network_140004550.h"
#include "americas/src/sub_story/game/physics/physics_14010b1d0.h"

int8_t sub_144fb2b20(struct s_144fb2b20_0 *a1, void *a2)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20,
        v21, v22, v23, v24, v25;
    uint128_t local_48;

    if ((a1->f0x7e_8 & 4) == 0 || (a1->f0x80_8 & 0x10) != 0) {
        return 0;
    }
    v1 = *(uint128_t *)a2;
    sub_144fb2eb0(a1, &local_48, 0);
    v2 = local_48;
    if (__builtin_expect(!!((v_fcmp_une32x4(v2, 0) & u128(0x8000000080000000, 0x8000000080000000)) != 0), 0)) {
        v3 = v_shuffle32x4(v_fmul32x4(v2, v1), 0, 0, 1, 2, 7);
        v4 = v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7));
        if (__builtin_expect(!!(as_f32((uint32_t)v_shuffle32x4(v1, v1, 3, 3, 7, 7) ^ 0x80000000) >= as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7))) + as_f32((uint32_t)v_shuffle32x4(v2, v2, 3, 3, 7, 7))), 0)) {
            return 1;
        }
    }
    sub_144fb2eb0(a1, &local_48, 1);
    v5 = local_48;
    if (__builtin_expect(!!((v_fcmp_une32x4(v5, 0) & u128(0x8000000080000000, 0x8000000080000000)) != 0), 0)) {
        v6 = v_shuffle32x4(v_fmul32x4(v5, v1), 0, 0, 1, 2, 7);
        v7 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
        if (__builtin_expect(!!(as_f32((uint32_t)v_shuffle32x4(v1, v1, 3, 3, 7, 7) ^ 0x80000000) >= as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7))) + as_f32((uint32_t)v_shuffle32x4(v5, v5, 3, 3, 7, 7))), 0)) {
            return 1;
        }
    }
    sub_144fb2eb0(a1, &local_48, 2);
    v8 = local_48;
    if (__builtin_expect(!!((v_fcmp_une32x4(v8, 0) & u128(0x8000000080000000, 0x8000000080000000)) != 0), 0)) {
        v9 = v_shuffle32x4(v_fmul32x4(v8, v1), 0, 0, 1, 2, 7);
        v10 = v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7));
        if (__builtin_expect(!!(as_f32((uint32_t)v_shuffle32x4(v1, v1, 3, 3, 7, 7) ^ 0x80000000) >= as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7))) + as_f32((uint32_t)v_shuffle32x4(v8, v8, 3, 3, 7, 7))), 0)) {
            return 1;
        }
    }
    sub_144fb2eb0(a1, &local_48, 3);
    v11 = local_48;
    if (__builtin_expect(!!((v_fcmp_une32x4(v11, 0) & u128(0x8000000080000000, 0x8000000080000000)) != 0), 0)) {
        v12 = v_shuffle32x4(v_fmul32x4(v11, v1), 0, 0, 1, 2, 7);
        v13 = v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7));
        if (__builtin_expect(!!(as_f32((uint32_t)v_shuffle32x4(v1, v1, 3, 3, 7, 7) ^ 0x80000000) >= as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7))) + as_f32((uint32_t)v_shuffle32x4(v11, v11, 3, 3, 7, 7))), 0)) {
            return 1;
        }
    }
    sub_144fb2eb0(a1, &local_48, 4);
    v14 = local_48;
    if (__builtin_expect(!!((v_fcmp_une32x4(v14, 0) & u128(0x8000000080000000, 0x8000000080000000)) != 0), 0)) {
        v15 = v_shuffle32x4(v_fmul32x4(v14, v1), 0, 0, 1, 2, 7);
        v16 = v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7));
        if (__builtin_expect(!!(as_f32((uint32_t)v_shuffle32x4(v1, v1, 3, 3, 7, 7) ^ 0x80000000) >= as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7))) + as_f32((uint32_t)v_shuffle32x4(v14, v14, 3, 3, 7, 7))), 0)) {
            return 1;
        }
    }
    sub_144fb2eb0(a1, &local_48, 5);
    v17 = local_48;
    if (__builtin_expect(!!((v_fcmp_une32x4(v17, 0) & u128(0x8000000080000000, 0x8000000080000000)) != 0), 0)) {
        v18 = v_shuffle32x4(v_fmul32x4(v17, v1), 0, 0, 1, 2, 7);
        v19 = v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7));
        if (__builtin_expect(!!(as_f32((uint32_t)v_shuffle32x4(v1, v1, 3, 3, 7, 7) ^ 0x80000000) >= as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7))) + as_f32((uint32_t)v_shuffle32x4(v17, v17, 3, 3, 7, 7))), 0)) {
            return 1;
        }
    }
    sub_144fb2eb0(a1, &local_48, 6);
    v20 = local_48;
    if (__builtin_expect(!!((v_fcmp_une32x4(v20, 0) & u128(0x8000000080000000, 0x8000000080000000)) != 0), 0)) {
        v21 = v_shuffle32x4(v_fmul32x4(v20, v1), 0, 0, 1, 2, 7);
        v22 = v_fadd32x4(v_shuffle32x4(v21, v21, 0, 2, 4, 6), v_shuffle32x4(v21, v21, 1, 3, 5, 7));
        if (__builtin_expect(!!(as_f32((uint32_t)v_shuffle32x4(v1, v1, 3, 3, 7, 7) ^ 0x80000000) >= as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v22, v22, 0, 2, 4, 6), v_shuffle32x4(v22, v22, 1, 3, 5, 7))) + as_f32((uint32_t)v_shuffle32x4(v20, v20, 3, 3, 7, 7))), 0)) {
            return 1;
        }
    }
    sub_144fb2eb0(a1, &local_48, 7);
    v23 = local_48;
    if (__builtin_expect(!!((v_fcmp_une32x4(v23, 0) & u128(0x8000000080000000, 0x8000000080000000)) != 0), 0)) {
        v24 = v_shuffle32x4(v_fmul32x4(v23, v1), 0, 0, 1, 2, 7);
        v25 = v_fadd32x4(v_shuffle32x4(v24, v24, 0, 2, 4, 6), v_shuffle32x4(v24, v24, 1, 3, 5, 7));
        if (__builtin_expect(!!(as_f32((uint32_t)v_shuffle32x4(v1, v1, 3, 3, 7, 7) ^ 0x80000000) >= as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v25, v25, 0, 2, 4, 6), v_shuffle32x4(v25, v25, 1, 3, 5, 7))) + as_f32((uint32_t)v_shuffle32x4(v23, v23, 3, 3, 7, 7))), 0)) {
            return 1;
        }
    }
    return 0;
}

void sub_144fb2eb0(struct s_144fb2f00_0 *a1, struct s_144fb2eb0_1 *a2, uint32_t a3)
{
    uint128_t v1, v2, v3;

    sub_144fb2f00(a1, a2, a3);
    v1 = *(uint128_t *)a2;
    if (__builtin_expect(!!((v_fcmp_une32x4(v1, 0) & u128(0x8000000080000000, 0x8000000080000000)) != 0), 0)) {
        v2 = v_shuffle32x4(v_fmul32x4(v1, *(uint128_u *)a1), 0, 0, 1, 2, 7);
        v3 = v_fadd32x4(v_shuffle32x4(v2, v2, 0, 2, 4, 6), v_shuffle32x4(v2, v2, 1, 3, 5, 7));
        a2->f0xc_f32 = as_f32((uint32_t)v_shuffle32x4(v1, v1, 3, 3, 7, 7)) - as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7)));
    }
    return;
}

void sub_144fb2f00(struct s_144fb2f00_0 *a1, void *a2, uint32_t a3)
{
    if ((a1->f0x7e_8 & 4) == 0) {
        *(uint128_t *)a2 = 0;
        return;
    }
    *(uint128_t *)a2 = *(uint128_t *)((void *)a1 + ((uint64_t)a3 << 5) + 208);
    return;
}
