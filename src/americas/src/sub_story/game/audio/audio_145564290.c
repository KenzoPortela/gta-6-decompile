#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_145564290.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140005a50.h"
#include "americas/src/sub_story/game/audio/audio_140073ec0.h"
#include "americas/src/sub_story/game/renderer/renderer_140096e60.h"
#include "americas/src/sub_story/game/control/control_1409ed760.h"
#include "americas/src/sub_story/game/renderer/renderer_140ea1b00.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1425c41f0.h"
#include "americas/src/sub_story/game/audio/audio_144e66d30.h"
#include "americas/src/sub_story/game/system/system_1454e4a50.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

int32_t sub_145564290(struct s_145564290_0 *a1)
{
    uint64_t v1, v3, v22, v24;
    uint32_t v2, v4, v11, v12, v26, v34, v35;
    uint128_t v5, v6, v7, v9, v10, v13, v14, v23, v25, v27, v28, v29, v30, v31, v32, v33;
    float v8;
    void *v15, *v16, *v17, *v18, *v19, *v20, *v21;

    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4824;
    v2 = *(uint32_u *)v1;
    if (((uint8_t)v2 & 6) != 0) {
        v3 = 256;
    } else {
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            v4 = *(uint32_u *)v1;
        } else {
            v4 = v2;
        }
        v3 = (uint64_t)((v4 & 0x20) >> 5 << 7) + 128;
    }
    v5 = a1->f0x0_32;
    v6 = a1->f0x4_32;
    v7 = a1->f0x8_32;
    v8 = *(float_u *)(g_14a15e080 + v3);
    v9 = sub_1454e4a50();
    v10 = sub_144e67250();
    v11 = *(uint32_u *)&g_1476766f4;
    v12 = v11 + 3;
    if (v12 >= 4) {
        v13 = (uint32_t)v9;
        v14 = *(uint32_u *)&g_148d7a9c0;
        v15 = *(ptr_u *)&g_147676678;
        v16 = *(ptr_u *)&g_147676688;
        v17 = *(ptr_u *)&g_147676698;
        v18 = *(ptr_u *)&g_1476766a8;
        v19 = *(ptr_u *)&g_1476766b8;
        v20 = *(ptr_u *)&g_1476766c8;
        v21 = *(ptr_u *)&g_1476766d8;
        v22 = (uint64_t)(v12 >> 2) << 4;
        v23 = (uint128_t)as_u32(v8 * as_f32((uint32_t)v10));
        v24 = 0;
        v25 = u128(0x300000002, 0x100000000);
        v26 = 0;
        for (;;) {
            v27 = v_fsub32x4(*(uint128_t *)(v15 + v24), v_shuffle32x4(v5, v5, 0, 0, 0, 0));
            v28 = v_fsub32x4(*(uint128_t *)(v16 + v24), v_shuffle32x4(v6, v6, 0, 0, 0, 0));
            v29 = v_fsub32x4(*(uint128_t *)(v17 + v24), v_shuffle32x4(v7, v7, 0, 0, 0, 0));
            v30 = *(uint128_t *)(v18 + v24);
            v31 = v_fmuladd32x4(v29, v29, v_fmuladd32x4(v28, v28, v_fmul32x4(v27, v27)));
            v32 = v_fmuladd32x4(v30, u128(0x4000000040000000, 0x4000000040000000), v_fmuladd32x4(*(uint128_t *)(v19 + v24), v_shuffle32x4(v13, v13, 0, 0, 0, 0), u128(0x41a0000041a00000, 0x41a0000041a00000)));
            v33 = v_fmuladd32x4(v_shuffle32x4(v23, v23, 0, 0, 0, 0), *(uint128_u *)(v20 + v24), v_fneg32x4(v_fadd32x4(v30, v_shuffle32x4(v14, v14, 0, 0, 0, 0))));
            v24 = v24 + 16;
            v34 = movemask32x4(v_fcmp_ole32x4(v31, v_fmul32x4(v32, v32)) & v_sgt32x4(v_shuffle32x4((uint128_t)v11, (uint128_t)v11, 0, 0, 0, 0), v25) & v_fcmp_olt32x4(v_fmul32x4(v33, v33), v31));
            v35 = popcnt32(v34) + v26;
            *(uint128_u *)(v21 + ((uint64_t)v26 << 2)) = pshufb(v25, *(uint128_u *)(g_1465f2250 + (v34 << 4)));
            if (v22 == v24) {
                return v35;
            }
            v25 = v_add32x4(v25, u128(0x400000004, 0x400000004));
            v26 = v35;
        }
    }
    return 0;
}
