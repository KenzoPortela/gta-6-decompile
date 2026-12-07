#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1451c17f0.h"
#include "americas/src/sub_story/game/task/ai_1402af490.h"
#include "americas/src/sub_story/game/audio/audio_14076e1d0.h"
#include "americas/src/sub_story/game/peds/peds_1451c1310.h"
#include "americas/src/sub_story/game/peds/peds_1451c19a0.h"

int32_t sub_1451c17f0(struct s_1451c19a0_0 *a1, void *a2, void *a3, void *a4, uint8_t a5)
{
    uint128_t v1, v3, v4, v5, v7, v8, v9, v10;
    uint8_t v2;
    uint64_t v6;
    uint128_t local_f8;
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;

    v1 = *(uint128_t *)a4;
    v2 = a5;
    if ((v_fcmp_uge32x4(v1, u128(0x3f0000003f000000, 0x3f0000003f000000)) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
        v3 = u128(0x3f8000003f800000, 0x3f8000003f800000);
        v4 = 0;
        v5 = u128(0x3f0000003f000000, 0x3f0000003f000000);
    } else {
        v5 = *(uint128_t *)a3;
        v4 = v_fsub32x4(v5, v1);
        if ((v_fcmp_uge32x4(v4, 0) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
            v4 = 0;
            v5 = v_fmul32x4(v1, u128(0x3f0000003f000000, 0x3f0000003f000000));
            v3 = v1;
        } else {
            v3 = v_fadd32x4(v5, v1);
            if ((v_fcmp_uge32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v3) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                v3 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v1);
                v4 = 0;
                v5 = u128(0x3f0000003f000000, 0x3f0000003f000000);
            }
        }
    }
    local_78 = v4;
    sub_1451c19a0(a1, &local_78, &local_d8, 0);
    local_88 = v5;
    sub_1451c19a0(a1, &local_88, &local_e8, 0);
    local_98 = v3;
    v6 = sub_1451c19a0(a1, &local_98, &local_f8, 0);
    if (v2 != 0) {
        v7 = local_f8;
        v8 = local_d8;
        local_b8 = local_e8;
        local_a8 = v8;
        local_c8 = v7;
        sub_14076e6c0(a2, &local_a8, &local_b8, &local_c8);
    } else {
        v9 = local_e8;
        v10 = local_d8;
        local_48 = local_f8;
        local_58 = v9;
        local_68 = v10;
        sub_1451c1310(a2, &local_68, &local_58, &local_48);
    }
    return v6;
}
