#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_140dd6c60.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_14002fb50.h"
#include "americas/src/sub_story/game/renderer/renderer_140030e90.h"
#include "americas/src/sub_story/game/peds/peds_1407f40c0.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/peds/peds_144e2c5b0.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"
#include "americas/src/sub_story/game/peds/peds_144edc710.h"

float sub_140dd6c60(struct s_140dd6c60_0 *a1, float a2, uint32_t a3)
{
    void *v1, *v3;
    struct s_140dd6c60_32 *v2;
    struct s_140dd6c60_34 *v4;
    struct s_140dd6c60_36 *v5;
    uint128_t v6, v10, v12, v16, v17, v18, v19, v20, v21, v22, v23;
    uint32_t v7, v13, v15;
    struct s_140dd6c60_37 *v8;
    uint16_t v9;
    struct s_140dd6c60_38 *v11;
    uint64_t v14;
    uint128_t local_108;
    uint128_t local_f8;
    uint8_t local_e8[25];

    v1 = (void *)a1->f0x6b8_64;
    v2 = (struct s_140dd6c60_32 *)sub_1407f4380(a1->f0x908_64, a3);
    v3 = v1 + 112;
    if (*(uint32_u *)v3 == 0) {
        return 0.0f;
    }
    if (v2->f0x8_16 == 0) {
        return 0.0f;
    }
    v4 = (struct s_140dd6c60_34 *)sub_144d9f7c0(*(uint32_u *)(a1->f0x0_64 + 156));
    if ((uint8_t)sub_1407f4800(*(uint32_u *)(v4->f0x1fd0_64 + 156)) == 0) {
        v5 = (struct s_140dd6c60_36 *)sub_144e2c880(v4);
    } else {
        v5 = (struct s_140dd6c60_36 *)sub_144edcb10(v4);
    }
    v6 = *(uint128_t *)v5;
    v7 = v5->f0x10_64;
    v8 = (struct s_140dd6c60_37 *)sub_144ecfea0(v4);
    *(uint128_t *)local_e8 = *(uint128_t *)v8;
    *(uint64_u *)&local_e8[16] = v8->f0x10_64;
    *(uint8_t *)&local_e8[24] = v8->f0x18_8;
    v9 = v2->f0x8_16;
    if (v9 != 0) {
        v10 = (uint128_t)as_u32(a2);
        v11 = (struct s_140dd6c60_38 *)v2->f0x0_64;
        v12 = v_shuffle32x4(v10, v10, 0, 0, 0, 0);
        v13 = 0x42c80000;
        v14 = (uint32_t)v9 << 5;
        for (;;) {
            v15 = v11->f0xc_32;
            if (!((*(uint32_u *)(v3 + ((uint64_t)(v15 >> 5) << 2)) >> (v15 & 0x1f)) & 1)) goto continue_b9;
            local_f8 = v6;
            if ((uint8_t)sub_1407f4850(v11, &local_f8, v7, local_e8, v3, 0) != 0) {
                return 0.0f;
            }
            v16 = v11->f0x4_64;
            local_108 = v12;
            v17 = v_fsub32x4(v12, v16);
            v18 = v_select32x4(v_fcmp_ole32x4(0, v17), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb), u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb));
            v19 = v_fadd32x4(v18, v17);
            v20 = fmodf(v19, 6.2831855f);
            v21 = v_fsub32x4(v_shuffle32x4(v20, as_u128(fmodf(v_shuffle32x4(v19, v19, 1, 1, 3, 3), 6.2831855f)), 0, 4, 2, 3), v18);
            v22 = v_select32x4(v_fcmp_ole32x4(v21, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb), v21);
            v23 = v_fmax_x86_32x4(v22 ^ u128(0x8000000080000000, 0x8000000080000000), v22);
            v13 = as_u32(f32_min_x86(f32_min_x86(as_f32((uint32_t)v23), as_f32((uint32_t)v_shuffle32x4(v23, v23, 1, 1, 3, 3))), as_f32(v13)));
            v12 = local_108;
        continue_b9:
            if (v14 == 32) {
                return as_f32(v13);
            }
            v11 = (void *)v11 + 32;
            v14 = v14 - 32;
        }
    }
    return 100.0f;
}
