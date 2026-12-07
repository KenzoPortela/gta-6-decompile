#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1451c42c0.h"
#include "americas/src/sub_story/game/task/ai_14005feb0.h"
#include "americas/src/sub_story/game/network/network_1400f9050.h"
#include "americas/src/sub_story/game/physics/physics_144e695b0.h"

int8_t sub_1451c42c0(struct s_1451c42c0_0 *a1, struct s_1451c42c0_1 *a2)
{
    uint8_t v1;
    bool v2;
    uint128_t v3, v4, v6, v7, v8, v9;
    uint64_t v5;
    uint128_t local_38;

    v1 = a2->f0x7c_32;
    v2 = (v1 & 1) != 0;
    if (__builtin_expect(!!(v2), 0)) {
        if (a1->f0x90_32 != a2->f0x348_32) {
            return 0;
        }
    } else if ((v1 & 2) == 0) {
        return 0;
    }
    v3 = sub_144e695b0(a2);
    v4 = *(uint128_t *)a2;
    local_38 = v_shuffle32x4(v4, v3, 0, 1, 2, 4);
    v5 = sub_1451c4370(a1, &local_38);
    if (__builtin_expect(!!((uint8_t)v5 == 0), 1)) {
        return 0;
    }
    v6 = v_fmul32x4(v_shuffle32x4(v4, 0x3f800000, 0, 1, 2, 4), *(uint128_u *)((void *)a1 + 64));
    v7 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
    v8 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
    if (__builtin_expect(!!(v2), 0)) {
        v9 = v_fcmp_uge32x4(v8, u128(0xbdcccccdbdcccccd, 0xbdcccccdbdcccccd));
    } else {
        v9 = v_fcmp_uge32x4(u128(0x3dcccccd3dcccccd, 0x3dcccccd3dcccccd), v8);
    }
    if ((v9 & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
        return 0;
    }
    return 1;
}

uint64_t sub_1451c4370(void *a1, void *a2)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13;
    uint32_t v14;

    v1 = *(uint128_t *)a2;
    v2 = *(uint128_t *)(a1 + 128);
    v3 = v_fsub32x4(v2, v1);
    v4 = v_fadd32x4(v2, v1);
    v5 = v_fmul32x4(v4, v4);
    v6 = v_shuffle32x4(v_fmul32x4(v3, v3), 0, 0, 1, 2, 7);
    v7 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
    if (__builtin_expect(!!((v_fcmp_uge32x4(v_shuffle32x4(v5, v5, 3, 3, 7, 7), v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7))) & u128(0x8000000080000000, 0x8000000080000000)) != 0), 0)) {
        v8 = v_shuffle32x4(v1, 0x3f800000, 0, 1, 2, 4);
        v9 = v_fmul32x4(v8, *(uint128_u *)(a1 + 96));
        v10 = v_fmul32x4(v8, *(uint128_u *)(a1 + 80));
        v11 = v_fmul32x4(v8, *(uint128_u *)(a1 + 64));
        v12 = v_fadd32x4(v_shuffle32x4(v9, v10, 0, 2, 4, 6), v_shuffle32x4(v9, v10, 1, 3, 5, 7));
        v13 = v_fadd32x4(v_shuffle32x4(v11, v10, 0, 2, 4, 6), v_shuffle32x4(v11, v10, 1, 3, 5, 7));
        v14 = movemask32x4(v_fcmp_ole32x4(v_fsub32x4(v_fadd32x4(v_shuffle32x4(v13, v12, 0, 2, 4, 6), v_shuffle32x4(v13, v12, 1, 3, 5, 7)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v_shuffle32x4(v1, v1, 3, 3, 7, 7)), *(uint128_u *)(a1 + 112)));
        return ((uint64_t)v14 & 0xffffffffffffff00) | (uint8_t)((~(uint8_t)v14 & 7) == 0);
    }
    return 0;
}
