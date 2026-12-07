#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_144e2f3b0.h"
#include "americas/src/sub_story/game/task/ai_1402af490.h"
#include "americas/src/sub_story/game/peds/peds_144e2c5b0.h"
#include "americas/src/sub_story/game/peds/peds_1451c19d0.h"

int32_t sub_144e2f3b0(struct s_144e2f3b0_0 *a1, void *a2, void *a3, void *a4, uint64_t a5)
{
    struct s_144e2cfb0_0 *rax;
    uint128_t v1, v3, v4, v5, v7, v8, v9;
    void *v2;
    uint64_t v6;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;

    v1 = *(uint128_t *)a3;
    v2 = (void *)a5;
    if ((v_fcmp_une32x4(v1, 0) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
        v3 = *(uint128_t *)a2;
        if ((v_fcmp_une32x4(v3, 0) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
            v4 = *(uint128_t *)a1;
            *(uint128_t *)a4 = v4;
        } else if ((v_fcmp_une32x4(v3, u128(0x3f8000003f800000, 0x3f8000003f800000)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
            rax = (struct s_144e2cfb0_0 *)(uint64_t)((uint32_t)a1->f0x48_8 << 4);
            v5 = *(uint128_t *)((void *)rax + (uint64_t)a1 - 16);
            *(uint128_t *)a4 = v5;
        } else {
            local_48 = *(uint128_t *)a2;
            rax = (struct s_144e2cfb0_0 *)sub_144e2cfb0(a1, &local_88, &local_48);
            *(uint128_t *)a4 = local_88;
        }
        if (v2 != NULL) {
            *(uint128_t *)v2 = *(uint128_t *)a2;
        }
        v6 = ((uint64_t)rax & 0xffffffffffffff00) | 1;
    } else {
        v7 = *(uint128_t *)a2;
        if ((v_fcmp_une32x4(v7, 0) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
            v8 = 0;
        } else if ((v_fcmp_une32x4(v7, u128(0x3f8000003f800000, 0x3f8000003f800000)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
            v9 = a1->f0x40_32;
            v8 = v_shuffle32x4(v9, v9, 0, 0, 0, 0);
        } else {
            local_58 = 0;
            local_68 = v7;
            sub_144e2ce30(a1, &local_88, &local_58, &local_68);
            v8 = local_88;
        }
        local_78 = v_fadd32x4(v8, v1);
        v6 = sub_1451c19d0(a1, &local_78, a4, v2);
    }
    return v6;
}
