#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_142d2e660.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/animation/animation_1435e9650.h"

uint64_t sub_142d2e660(uint64_t a1, void *a2, void *a3, void *a4)
{
    uint128_t v1, v2, v3, v4, v5, v6, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26, v27, v28,
        v29, v30;
    uint64_t v7, v9;
    uint32_t v8, v12;
    struct s_142d2e660_32 *v10;
    uint16_t v11;
    bool v13, v14;
    void *v15;
    uint8_t local_b8[116];

    v1 = v_fsub32x4(*(uint128_t *)a2, *(uint128_u *)a3);
    v2 = v_shuffle32x4(v_fmul32x4(v1, v1), 0, 0, 1, 2, 7);
    v3 = v_fadd32x4(v_shuffle32x4(v2, v2, 0, 2, 4, 6), v_shuffle32x4(v2, v2, 1, 3, 5, 7));
    v4 = v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7));
    v5 = rsqrtps(v4);
    v6 = v_fcmp_olt32x4(0, v4) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v5, v5), v4), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v5, v5), v1);
    sub_1435ebcc0(local_b8);
    *(uint128_t *)&local_b8[16] = *(uint128_t *)a3;
    *(uint128_t *)&local_b8[32] = v6;
    *(uint64_u *)&local_b8[52] = 0x434800003f800000;
    *(uint16_u *)&local_b8[68] = 257;
    *(uint8_t *)&local_b8[71] = 1;
    *(uint8_t *)&local_b8[73] = 1;
    v7 = sub_1435eb390(local_b8);
    if ((uint8_t)v7 == 0) {
        return v7;
    }
    v8 = *(uint32_u *)&local_b8[112];
    v9 = (uint64_t)v8 & 0xffff;
    if (v9 == 0xffff || (uint32_t)v9 > 4799) {
        return v8;
    }
    v10 = *(ptr_u *)(*(uint64_u *)&g_14a9e88c0 + (v9 << 3) + 3120);
    if (v10 == NULL) {
        return v8;
    }
    v11 = v10->f0x8_16;
    v12 = v8 >> 16;
    v13 = v11 != 0;
    v14 = v10->f0x48_16 != 0;
    if (v12 >= v11 || (v13 | v14) == 0) {
        return v12;
    }
    v15 = (void *)v10->f0x0_64;
    if (v15 == NULL) {
        v7 = v12;
    } else {
        v7 = (uint64_t)v12 * 52;
        v16 = *(uint128_t *)a2;
        v17 = *(uint128_u *)(v15 + v7);
        v18 = v_fsub32x4(*(uint128_t *)a4, v16);
        v19 = v_fmul32x4(v18, v18);
        v20 = v_fsub32x4(v17, v16);
        v21 = v_fmul32x4(v20, v20);
        v22 = (uint32_t)v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7));
        v23 = (uint32_t)v_fadd32x4(v_shuffle32x4(v21, v21, 0, 2, 4, 6), v_shuffle32x4(v21, v21, 1, 3, 5, 7));
        if ((v_fcmp_ugt32x4(v_shuffle32x4(v22, v22, 0, 0, 0, 0), v_shuffle32x4(v23, v23, 0, 0, 0, 0)) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
            v24 = *(uint128_t *)a3;
            v25 = v_fsub32x4(v24, v16);
            v26 = v_fsub32x4(v24, v17);
            *(uint128_t *)a4 = *(uint128_t *)a2;
            v27 = v_fmul32x4(v25, v25);
            v28 = v_fmul32x4(v26, v26);
            v29 = (uint32_t)v_fadd32x4(v_shuffle32x4(v27, v27, 0, 2, 4, 6), v_shuffle32x4(v27, v27, 1, 3, 5, 7));
            v30 = (uint32_t)v_fadd32x4(v_shuffle32x4(v28, v28, 0, 2, 4, 6), v_shuffle32x4(v28, v28, 1, 3, 5, 7));
            if ((v_fcmp_uge32x4(v_shuffle32x4(v30, v30, 0, 0, 0, 0), v_shuffle32x4(v29, v29, 0, 0, 0, 0)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                *(uint128_t *)a4 = v17;
                *(uint128_t *)a3 = *(uint128_t *)a4;
            }
        }
    }
    return v7;
}
