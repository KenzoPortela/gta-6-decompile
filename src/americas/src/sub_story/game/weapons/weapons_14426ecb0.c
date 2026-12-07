#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/weapons/weapons_14426ecb0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/task/ai_144ed2680.h"

int8_t sub_14426ecb0(uint64_t a1, void *a2, void *a3)
{
    uint64_t v1, v3;
    uint8_t v2, v5;
    uint128_t v4, v6, v7, v8, v9, v10;
    uint128_t local_38;
    uint128_t local_28;

    v1 = VCALL(a2, 4)(a2);
    if (v1 == 0) {
        v2 = __clobbered_rcx;
    } else {
        v3 = sub_144ed2680();
        local_28 = *(uint128_t *)(v1 + 112);
        sub_144dc3790(&local_28, &local_38);
        v4 = *(uint128_t *)(v3 + 384);
        v5 = (uint8_t)movemask32x4(v_fcmp_oeq32x4(v4, u128(0x4880000046a8c000, 0x4880000048800000))) & 7;
        v2 = v5 != 7;
        if (v5 != 7) {
            v6 = v_fsub32x4(local_38, v4);
            *(uint128_t *)a3 = v6;
            v7 = v_shuffle32x4(v_fmul32x4(v6, v6), 0, 0, 1, 2, 7);
            v8 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
            v9 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
            v10 = rsqrtps(v9);
            *(uint128_t *)a3 = v_select32x4(v_fcmp_olt32x4(u128(0x358637bd358637bd, 0x358637bd358637bd), v9), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v10, v10), v9), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v10, v10), v6), *(uint128_t *)(v1 + 80));
        }
    }
    return (v1 != 0) & v2;
}
