#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_140133a50.h"
#include "americas/src/sub_story/game/audio/audio_14000a040.h"
#include "americas/src/sub_story/game/audio/audio_14003ef50.h"
#include "americas/src/sub_story/game/task/ai_140133b40.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"

uint64_t sub_140133a50(struct s_140133a50_0 *a1, void *a2)
{
    void *v1;
    uint32_t v2;
    uint64_t v3;
    uint128_t v4, v5, v6, v7, v8, v9, v10, v11;
    uint128_t local_58;
    uint128_t local_48;
    uint128_t local_38;
    uint128_t local_28;

    v1 = (void *)(a1->f0x8_64 & 0xfffffffffffffff0);
    v2 = a1->f0x4c_32 + 1;
    if (*(uint32_u *)&g_14abbef44 > v2) {
        v3 = VCALL(v1, 39)(v1, &local_48);
        local_38 = *(uint128_t *)(v1 + 112);
        sub_144dc3790(&local_38, &local_28);
        v4 = v_fsub32x4(local_28, local_48);
    } else {
        sub_140133b40(a1, &local_48);
        v5 = *(uint128_t *)(v1 + 112);
        v6 = local_48;
        local_58 = v_sub16x8(v5, v6);
        v7 = v_shuffle32x4(v_fsub32x4(v5, v6), local_58, 0, 1, 2, 7);
        v8 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v7, v7, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v4 = v_fmuladd32x4(v_shuffle64x2(v8, v8, 1, 3), 0x4200000042000000, v7);
        v3 = v2;
    }
    v9 = *(uint32_u *)&g_14abbef4c;
    v10 = v_shuffle32x4(v9, v9, 0, 0, 0, 0);
    v11 = rcpps(v10);
    *(uint128_t *)a2 = v_fmul32x4(v_fcmp_une32x4(v10, v10 ^ u128(0x8000000080000000, 0x8000000080000000)) & v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v10, v11, u128(0xbf800000bf800000, 0xbf800000bf800000))), v11, v11), v4);
    return v3;
}
