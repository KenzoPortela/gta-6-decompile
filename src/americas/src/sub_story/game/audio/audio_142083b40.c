#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_142083b40.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/control/control_140019db0.h"
#include "americas/src/sub_story/game/renderer/renderer_140035fd0.h"
#include "americas/src/sub_story/game/stats/stats_140350170.h"
#include "americas/src/sub_story/game/audio/audio_144dd4320.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

int8_t sub_142083b40(struct s_142083b40_0 *a1)
{
    uint128_t xmm15;
    uint64_t v1, v2, v6, v8, v9, v17, v48;
    void *v3, *v50;
    uint128_t v4, v5, v10, v11, v12, v13, v14, v15, v16, v45, v46, v47, v49;
    uint32_t v7;
    v256_t v18, v19, v20, v21, v22, v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36,
        v37, v38, v39, v40, v41, v42, v43, v44;
    uint128_t local_138;
    uint128_t local_128;
    uint8_t local_118[32];
    uint128_t local_f8;
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;

    v1 = a1->f0x0_64;
    v2 = a1->f0x8_64;
    *(uint64_u *)local_118 = v1;
    *(uint64_u *)&local_118[8] = v2;
    if (v1 == 0) {
        return 0;
    }
    v3 = (void *)sub_140350170(local_118);
    if (v3 == NULL) {
        return 0;
    }
    VCALL(v3, 71)(v3, local_118);
    v4 = *(uint128_t *)local_118;
    v5 = *(uint128_t *)&local_118[16];
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v6 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4824;
    v7 = *(uint32_u *)v6;
    if (((uint8_t)v7 & 6) != 0) {
        v8 = v7;
        v9 = 92;
    } else {
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            v8 = *(uint32_u *)v6;
        } else {
            v8 = v7;
        }
        if (((uint8_t)v8 & 0x20) == 0) {
            v9 = 88;
        } else {
            v9 = 92;
        }
    }
    v10 = *(uint128_t *)&g_1492d7950;
    v11 = *(uint128_t *)&g_1492d7980;
    v12 = *(uint128_t *)&g_1492d7960;
    v13 = *(uint128_t *)&g_1492d7970;
    v14 = v_shuffle32x4(v4, v5, 0, 0, 4, 4);
    v15 = v_shuffle32x4(v4, v5, 1, 1, 5, 5);
    v16 = v_eq32x4(xmm15, xmm15);
    v17 = (v8 & 0xffffffffffffff00) | 1;
    v18 = zext256_128(v_shuffle32x4(v14, v14, 0, 2, 5, 7));
    v19 = v_shuffle64x4(v18, v18, 0, 1, 0, 1);
    v20 = zext256_64((uint64_t)v_shuffle32x4(v5, v5, 2, 2, 6, 6));
    v21 = v_shuffle64x4(v20, v20, 0, 0, 0, 0);
    v22 = zext256_128(v_shuffle32x4(v10, v10, 0, 0, 5, 5));
    v23 = v_shuffle64x4(v22, v22, 0, 0, 1, 1);
    v24 = zext256_128(v_shuffle32x4(v11, v11, 0, 0, 5, 5));
    v25 = v_shuffle64x4(v24, v24, 0, 0, 1, 1);
    v26 = zext256_64((uint64_t)v_shuffle32x4(v4, v4, 2, 2, 6, 6));
    v27 = v_shuffle64x4(v26, v26, 0, 0, 0, 0);
    v28 = zext256_128(v_shuffle32x4(v12, v12, 0, 0, 5, 5));
    v29 = v_shuffle64x4(v28, v28, 0, 0, 1, 1);
    v30 = zext256_128(v_shuffle32x4(v13, v13, 0, 0, 5, 5));
    v31 = v_shuffle64x4(v30, v30, 0, 0, 1, 1);
    v32 = concat256_128(v15, v15);
    v33 = v_fmuladd32x8(v19, v23, v_fmuladd32x8(v32, v29, v_fmuladd32x8(v21, v31, v25)));
    v34 = v_fmuladd32x8(v23, v19, v_fmuladd32x8(v29, v32, v_fmuladd32x8(v31, v27, v25)));
    if ((~(v_fcmp_ole32x4(trunc128_256(v34), 0) & v_fcmp_ole32x4(trunc128_256(v33), 0)) & v16) == 0) {
        return v17;
    }
    local_138 = extract128_256(v34, 128);
    local_128 = extract128_256(v33, 128);
    if ((~(v_fcmp_ole32x4(extract128_256(v34, 128), 0) & v_fcmp_ole32x4(extract128_256(v33, 128), 0)) & v16) == 0) {
        return v17;
    }
    v35 = zext256_128(v_shuffle32x4(v13, v13, 2, 2, 7, 7));
    v36 = v_shuffle64x4(v35, v35, 0, 0, 1, 1);
    v37 = zext256_128(v_shuffle32x4(v11, v11, 2, 2, 7, 7));
    v38 = v_shuffle64x4(v37, v37, 0, 0, 1, 1);
    v39 = zext256_128(v_shuffle32x4(v12, v12, 2, 2, 7, 7));
    v40 = v_shuffle64x4(v39, v39, 0, 0, 1, 1);
    v41 = zext256_128(v_shuffle32x4(v10, v10, 2, 2, 7, 7));
    v42 = v_shuffle64x4(v41, v41, 0, 0, 1, 1);
    v43 = v_fmuladd32x8(v42, v19, v_fmuladd32x8(v40, v32, v_fmuladd32x8(v36, v21, v38)));
    v44 = v_fmuladd32x8(v42, v19, v_fmuladd32x8(v40, v32, v_fmuladd32x8(v36, v27, v38)));
    v45 = v_fcmp_ole32x4(trunc128_256(v43), 0);
    v46 = v_eq32x4(v45, v45);
    if ((~(v_fcmp_ole32x4(trunc128_256(v44), 0) & v45) & v46) == 0) {
        return v17;
    }
    if ((~(v_fcmp_olt32x4(v_fmul32x4(extract128_256(v44, 128), u128(0x4210000042100000, 0x4210000042100000)), local_138) & v_fcmp_olt32x4(v_fmul32x4(extract128_256(v43, 128), u128(0x4210000042100000, 0x4210000042100000)), local_128)) & v46) == 0) {
        return v17;
    }
    v47 = v_fcmp_olt32x4(v_fmul32x4(extract128_256(v44, 128), u128(0x4280000042800000, 0x4280000042800000)), trunc128_256(v34));
    if ((~(v47 & v_fcmp_olt32x4(v_fmul32x4(extract128_256(v43, 128), u128(0x4280000042800000, 0x4280000042800000)), trunc128_256(v33))) & v_eq32x4(v47, v47)) == 0) {
        return v17;
    }
    v48 = *(int32_u *)(g_14a210cb8 + v9);
    local_c8 = 0;
    local_d8 = v5;
    local_e8 = v4;
    v49 = *(uint32_u *)(g_1492d7940 + (v48 << 3));
    v50 = (void *)sub_144dd4320(0);
    local_f8 = v_shuffle32x4(v49, v49, 0, 0, 0, 0);
    v17 = sub_1400375a0(&local_f8, v50, &local_e8, &local_d8, &local_c8);
    return v17;
}
