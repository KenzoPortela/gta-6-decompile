#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1459d4210.h"
#include "americas/src/sub_story/game/script/script_144f62370.h"

int8_t sub_1459d4210(struct s_1459d4210_0 *a1, uint8_t a2)
{
    void *v1;
    uint8_t v2, v7;
    uint128_t v3, v4, v5, v6, v8, v9;
    uint8_t local_a8[12];
    uint8_t local_98[48];

    v1 = *(ptr_u *)(sub_144f62370(*(uint64_u *)(a1->f0x3b30_64 + 8)) + 144);
    if (v1 == NULL) {
        return 0;
    }
    v2 = *(uint8_t *)(v1 + 1772);
    if (v2 == 255 || *(uint8_t *)(v1 + 1773) == 4) {
        return 0;
    }
    if ((*(uint8_t *)(v1 + 1774) & 2) == 0 && v2 != 5 && v2 != 3) {
        return 0;
    }
    VCALL(a1, 61)(a1, local_a8);
    v3 = *(uint32_u *)local_a8;
    v4 = *(uint32_u *)&local_a8[4];
    v5 = *(uint32_u *)&local_a8[8];
    VCALL(a1, 17)(a1, local_98);
    v6 = v_fmuladd32x4(v_shuffle32x4(v5, v5, 0, 0, 0, 0), *(uint128_u *)&local_98[32], v_fmuladd32x4(v_shuffle32x4(v4, v4, 0, 0, 0, 0), *(uint128_u *)&local_98[16], v_fmul32x4(v_shuffle32x4(v3, v3, 0, 0, 0, 0), *(uint128_u *)local_98)));
    if (__builtin_expect(!!(a2 == 0), 0)) {
        v6 = v6 ^ u128(0x8000000080000000, 0x8000000080000000);
    }
    v7 = 1;
    v8 = v_shuffle32x4(v_fmul32x4(v6, *(uint128_u *)(v1 + 1712)), 0, 0, 1, 2, 7);
    v9 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
    if (0.2f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7)))) {
        return v7;
    }
    return 0;
}
