#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_143c21340.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/stats/stats_140007d30.h"
#include "americas/src/sub_story/game/stats/stats_140350170.h"
#include "americas/src/sub_story/game/control/control_1413956b0.h"
#include "americas/src/sub_story/game/stats/stats_1418b3210.h"
#include "americas/src/sub_story/game/system/system_144ebf810.h"

int8_t sub_143c21340(uint32_t a1, struct s_143c21340_1 *a2, uint8_t a3, uint8_t a4, uint32_t a5)
{
    struct s_143c21340_32 *v1, *v4;
    uint64_t v2, v3, v19;
    v256_t v5, v6;
    int32_t v7;
    struct s_144ec07b0_0 *v8;
    void *v9;
    uint128_t v10, v11, v12, v13, v14, v15, v16, v17, v18;
    uint8_t local_98[64];
    uint128_t local_58;
    uint128_t local_48;

    v1 = (struct s_143c21340_32 *)sub_1413975d0(a1);
    if (v1 == NULL) {
        return (uint8_t)(uint64_t)v1 & 0;
    }
    v2 = a2->f0x0_64;
    v3 = a2->f0x8_64;
    *(uint64_u *)local_98 = v2;
    *(uint64_u *)&local_98[8] = v3;
    if (v2 == 0) {
        return (uint8_t)(uint64_t)v1 & 0;
    }
    v4 = (struct s_143c21340_32 *)sub_140350170(local_98);
    if (v4 == NULL) {
        v1 = v4;
        return (uint8_t)(uint64_t)v1 & 0;
    }
    v5 = *(v256_u *)((void *)v4 + 64);
    v6 = *(v256_u *)((void *)v4 + 96);
    v7 = a5;
    *(v256_u *)&local_98[32] = v6;
    *(v256_u *)local_98 = v5;
    if (v7 >= 0) {
        v8 = (struct s_144ec07b0_0 *)VCALL(v4, 21)(v4, trunc128_256(v6));
        if (v8 == NULL) {
            v1 = NULL;
            return (uint8_t)(uint64_t)v1 & 1;
        }
        sub_144ec07b0(v8, (uint32_t)v7, local_98);
    }
    v9 = (void *)v1->f0x18_64;
    if (v9 == NULL) {
        local_58 = 0;
        v10 = 0;
    } else {
        VCALL(v9, 4)(v9, &local_58);
        v10 = local_58;
    }
    v11 = *(uint128_t *)&local_98[48];
    v12 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v11, v11, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v13 = v_fadd32x4(v10, v_fmuladd32x4(v_fneg32x4(v_shuffle64x2(v12, v12, 1, 3)), 0x4200000042000000, v_fneg32x4(v11)));
    v14 = v_shuffle32x4(v_fmul32x4(v13, *(uint128_u *)local_98), 0, 0, 1, 2, 7);
    v15 = v_shuffle32x4(v_fmul32x4(v13, *(uint128_u *)&local_98[16]), 0, 0, 1, 2, 7);
    v16 = v_shuffle32x4(v_fmul32x4(v13, *(uint128_u *)&local_98[32]), 0, 0, 1, 2, 7);
    v17 = v_fadd32x4(v_shuffle32x4(v16, v15, 0, 2, 4, 6), v_shuffle32x4(v16, v15, 1, 3, 5, 7));
    v18 = v_fadd32x4(v_shuffle32x4(v14, v15, 0, 2, 4, 6), v_shuffle32x4(v14, v15, 1, 3, 5, 7));
    local_48 = v_fadd32x4(v_shuffle32x4(v18, v17, 0, 2, 4, 6), v_shuffle32x4(v18, v17, 1, 3, 5, 7));
    ((void (*)(FD_ANYARGS))sub_1418b3210)(v1, v4, (uint32_t)v7, &local_48, a3, a4,   &v19);
    v1 = (struct s_143c21340_32 *)((v19 & 0xffffffffffffff00) | 1);
    return (uint8_t)(uint64_t)v1 & 1;
}
