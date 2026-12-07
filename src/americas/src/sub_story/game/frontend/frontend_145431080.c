#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_145431080.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004ce0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"

void sub_145431080(struct s_145431080_0 *a1, void *a2, fn_t a3)
{
    int32_t v1;
    uint64_t v2, v3, v6, v12, v13;
    uint128_t v4, v16, v17, v18;
    uint32_t v5, v7, v9, v10, v11, v14;
    struct s_145431080_32 *v8;
    struct s_145431080_33 *v15;
    uint128_t local_78;
    uint128_t local_68;

    *(uint128_t *)a2 = 0;
    v1 = a1->f0x1c98_32;
    if (v1 < 1) {
        return;
    }
    v2 = ((int64_t)v1 << 3) + ((int64_t)v1 << 5);
    v3 = 0;
    v4 = 0;
    v5 = 0;
    do {
        v6 = (uint64_t)a1 + v3 + 5336;
        v7 = *(uint32_u *)v6;
        if (v7 == 0x1ffff) goto continue_b8;
        v8 = *(ptr_u *)&g_14abb6918;
        v9 = v7 & 0x1ffff;
        v10 = *(uint32_u *)(v8->f0x28_64 + ((uint64_t)v9 << 2));
        if ((~v10 & v8->f0x30_32) != 0) goto continue_b8;
        v11 = v7 & 0xfffe0000;
        if ((v10 & 0x7fe0000) != v11) goto continue_b8;
        v12 = v8->f0x0_64;
        if (v12 == 0) goto continue_b8;
        if (__builtin_expect(!!(a3 != NULL), 0)) {
            v13 = v9 * v8->f0x8_32;
            if ((uint8_t)a3(v12 + v13, v13, v8, v11)   == 0) goto continue_b8;
            v14 = *(uint32_u *)v6;
        } else {
            v14 = v7;
        }
        v15 = *(ptr_u *)&g_14abb6918;
        local_78 = *(uint128_t *)(v15->f0x0_64 + (v14 & 0x1ffff) * v15->f0x8_32 + 112);
        sub_144dc3790(&local_78, &local_68);
        v4 = v_fadd32x4(v4, local_68);
        *(uint128_t *)a2 = v4;
        v5 = v5 + 1;
    continue_b8:
        v3 = v3 + 40;
    } while (v2 != v3);
    if (v5 != 0) {
        v16 = (uint128_t)as_u32((float)(int64_t)(uint64_t)v5);
        v17 = v_shuffle32x4(v16, v16, 0, 0, 0, 0);
        v18 = rcpps(v17);
        *(uint128_t *)a2 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v18, v17, u128(0xbf800000bf800000, 0xbf800000bf800000))), v18, v18), v4);
    }
    return;
}
