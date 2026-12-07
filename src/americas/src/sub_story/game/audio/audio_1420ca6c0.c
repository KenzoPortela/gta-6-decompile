#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1420ca6c0.h"
#include "americas/src/sub_story/game/peds/peds_140a58480.h"
#include "americas/src/sub_story/game/frontend/frontend_140a585f0.h"

void sub_1420ca6c0(struct s_1420ca6c0_0 *a1, void *a2, void *a3, uint8_t a4)
{
    uint128_t v1, v2, v3, v4, v5, v6, v8, v9, v11, v12;
    uint32_t v7, v10;
    uint128_t local_f8;
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint64_t local_68;

    v1 = a1->f0x200_64;
    v2 = v_shuffle32x4(v1, v1, 0, 1, 4, 4);
    v3 = v_fadd32x4(v2, *(uint128_u *)a2);
    local_98 = 0;
    local_a8 = u128(0x4120000041200000, 0x4120000041200000);
    local_b8 = 0;
    local_88 = v3;
    sub_140a59550(&local_78, &local_88, &local_98, &local_a8, &local_b8);
    v4 = local_78;
    local_d8 = 0;
    local_c8 = v4;
    local_e8 = u128(0x4120000041200000, 0x4120000041200000);
    local_f8 = 0;
    sub_140a59550(&local_68, &local_c8, &local_d8, &local_e8, &local_f8);
    a1->f0x200_64 = local_68;
    v5 = a1->f0x24c_64;
    v6 = a1->f0x254_32;
    v7 = a1->f0x274_32;
    v8 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 0, 0, 0), *(uint128_u *)a3);
    v9 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 1, 4, 4), v_fsub32x4(v4, v2));
    if (__builtin_expect(!!(((uint8_t)((v7 & 0x20) >> 5) | a4) != 0), 1)) {
        v10 = 96;
    } else {
        v11 = v_fmul32x4(v9, v9);
        v12 = (uint32_t)v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7));
        if ((v_fcmp_uge32x4(u128(0x3b23d70b3b23d70b, 0x3b23d70b3b23d70b), v_shuffle32x4(v12, v12, 0, 0, 0, 0)) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
            v10 = ((uint32_t)((v_fcmp_uge32x4(u128(0x3d0efa353d0efa35, 0x3d0efa353d0efa35), v8 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) << 5) | 0x40;
        } else {
            v10 = 96;
        }
    }
    a1->f0x274_32 = (v7 & 0xffffff9f) | v10;
    a1->f0x24c_64 = v9;
    a1->f0x254_32 = v8;
    return;
}
