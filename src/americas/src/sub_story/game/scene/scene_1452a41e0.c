#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_1452a41e0.h"
#include "americas/src/sub_story/game/peds/peds_140003c80.h"
#include "americas/src/sub_story/game/network/network_140004ce0.h"
#include "americas/src/sub_story/game/system/system_14048de20.h"

void sub_1452a41e0(struct s_1452a41e0_0 *a1, struct s_1452a41e0_1 *a2)
{
    struct s_14048de20_0 *v1;
    uint128_t v2, v3, v4, v5, v6;

    v1 = (struct s_14048de20_0 *)a1->f0xa0_64;
    if (v1 == NULL) {
        return;
    }
    v2 = *(uint128_t *)((void *)a1 + 32);
    v3 = *(uint128_t *)((void *)a1 + 48);
    *(uint128_t *)v1 = v3;
    *(uint128_t *)((void *)v1 + 16) = v2;
    v4 = v_fsub32x4(v2, v3);
    v5 = rcpps(u128(0x477ffe00477ffe00, 0x477ffe00477ffe00));
    v6 = rcpps(v4);
    *(uint128_t *)((void *)v1 + 32) = v_fmul32x4(v_fadd32x4(v2, v3), u128(0x3f0000003f000000, 0x3f0000003f000000));
    *(uint128_t *)((void *)v1 + 48) = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v4, v6, u128(0xbf800000bf800000, 0xbf800000bf800000))), v6, v6), u128(0x477ffe00477ffe00, 0x477ffe00477ffe00));
    *(uint128_t *)((void *)v1 + 64) = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v5), u128(0x477ffe00477ffe00, 0x477ffe00477ffe00), u128(0x3f8000003f800000, 0x3f8000003f800000)), v5, v5), v4);
    ((void (*)(FD_ANYARGS))sub_14048de20)(a1->f0xa0_64, a2->f0x0_64, (uint8_t)a2->f0x8_32); return;
}
