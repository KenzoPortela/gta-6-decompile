#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_145438060.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/task/ai_1409a4d50.h"
#include "americas/src/sub_story/game/system/system_140f36b30.h"
#include "americas/src/sub_story/game/peds/peds_140f4a1b0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/frontend/frontend_1454382e0.h"

void sub_145438060(uint32_t a1, void *a2, void *a3, uint32_t a4, uint8_t a5)
{
    uint128_t v1, v4, v13, v14, v15, v16, v28, v29, v30, v31;
    struct s_145438060_32 *v2;
    uint16_t v3;
    void *v5, *v12, *v19, *v27;
    struct s_145438060_33 *v6;
    uint32_t v7, v9, v10, v11, v17, v20, v22, v25, v26, v32;
    struct s_145438060_34 *v8;
    int32_t v18;
    struct s_145438060_35 *v21;
    uint64_t v23;
    struct s_145438060_36 *v24;
    uint64_t local_c0;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;

    v1 = *(uint128_t *)a3;
    local_c0 = (uint64_t)a2;
    *(uint64_u *)a2 = 0x7f7fffff7f7fffff;
    *(uint64_u *)(a2 + 8) = 0x7f7fffff7f7fffff;
    v2 = (struct s_145438060_32 *)sub_140f371e0(a1);
    v3 = v2->f0x20_16;
    if (v3 == 0) {
        v4 = u128(0x7f7fffff7f7fffff, 0x7f7fffff7f7fffff);
    } else {
        v5 = (void *)v2->f0x18_64;
        v6 = *(ptr_u *)&g_14abb6918;
        v7 = 0;
        v4 = u128(0x7f7fffff7f7fffff, 0x7f7fffff7f7fffff);
        do {
            v8 = (struct s_145438060_34 *)sub_1454382e0(v5, v3, v7);
            if (v8 == NULL) goto continue_b9;
            if (a4 == 0 || v8->f0x84_32 == a4) {
                v9 = v8->f0x58_32;
                if (v9 == 0x1ffff) goto continue_b9;
                v10 = v9 & 0x1ffff;
                v11 = *(uint32_u *)(v6->f0x28_64 + ((uint64_t)v10 << 2));
                if ((~v11 & v6->f0x30_32) != 0 || (v11 & 0x7fe0000) != (v9 & 0xfffe0000)) goto continue_b9;
                v12 = (void *)v6->f0x0_64;
                if (v12 == NULL) goto continue_b9;
                local_a8 = *(uint128_t *)(v12 + v10 * v6->f0x8_32 + 112);
                sub_144dc3790(&local_a8, &local_88);
                v13 = v_fsub32x4(v1, local_88);
                v14 = v_shuffle32x4(v_fmul32x4(v13, v13), 0, 0, 1, 2, 7);
                v15 = v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7));
                v16 = v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7));
                if (__builtin_expect(!!((v_fcmp_uge32x4(v4, v16) & u128(0x8000000080000000, 0x8000000080000000)) != 0), 0)) {
                    *(uint128_t *)local_c0 = v16;
                    v4 = v16;
                }
            }
        continue_b9:
            v17 = v7 + 1;
            v7 = v17;
        } while (v3 != v7);
    }
    if (a5 != 0) {
        return;
    }
    v18 = v2->f0x2c_32;
    if (__builtin_expect(!!(v18 < 1), 0)) {
        return;
    }
    v19 = (void *)v2->f0x30_64;
    v20 = 0;
    do {
        v21 = (struct s_145438060_35 *)sub_1409a68c0((uint32_t)v18, v19, v20);
        if (v21 == NULL) goto continue_b18;
        v22 = v21->f0x10_32;
        v23 = (uint64_t)v22 & 0x1ffff;
        if (v23 == 0x1ffff) goto continue_b18;
        v24 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v22 >> 17) & 0x1f) << 3));
        if (v24 == NULL) goto continue_b18;
        v25 = *(uint32_u *)(v24->f0x28_64 + (v23 << 2));
        if (((v25 >> 17) & 0x3ff) != v22 >> 22) goto continue_b18;
        v26 = v24->f0x30_32;
        if ((v25 & v26) != v26) goto continue_b18;
        v27 = (void *)v24->f0x0_64;
        if (v27 == NULL) goto continue_b18;
        local_b8 = *(uint128_t *)(v27 + (uint32_t)v23 * v24->f0x8_32 + 112);
        sub_144dc3790(&local_b8, &local_98);
        v28 = v_fsub32x4(v1, local_98);
        v29 = v_shuffle32x4(v_fmul32x4(v28, v28), 0, 0, 1, 2, 7);
        v30 = v_fadd32x4(v_shuffle32x4(v29, v29, 0, 2, 4, 6), v_shuffle32x4(v29, v29, 1, 3, 5, 7));
        v31 = v_fadd32x4(v_shuffle32x4(v30, v30, 0, 2, 4, 6), v_shuffle32x4(v30, v30, 1, 3, 5, 7));
        if ((v_fcmp_uge32x4(v4, v31) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
            *(uint128_t *)local_c0 = v31;
            v4 = v31;
        }
    continue_b18:
        v32 = v20 + 1;
        v20 = v32;
    } while ((uint32_t)v18 != v20);
    return;
}
