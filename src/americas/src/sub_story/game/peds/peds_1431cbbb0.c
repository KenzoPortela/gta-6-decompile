#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1431cbbb0.h"
#include "americas/src/sub_story/game/physics/physics_140d2e830.h"
#include "americas/src/sub_story/game/peds/peds_1431cb9e0.h"
#include "americas/src/sub_story/game/audio/audio_144ee6e90.h"
#include "americas/src/sub_story/game/peds/peds_145156dc0.h"

int32_t sub_1431cbbb0(void *a1, float a2, uint16_t a3, uint16_t a4)
{
    uint64_t v1, v8, v22;
    struct s_1431cbbb0_32 *v2;
    uint32_t v3, v4;
    int32_t v5, v6, v9;
    struct s_1431cbbb0_33 *v7;
    uint128_t v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21;
    uint128_t local_58;
    uint128_t local_48;

    v1 = sub_144ee71a0(a3);
    if ((int32_t)v1 < 0) {
        return 0;
    }
    sub_144ee7210();
    v2 = (struct s_1431cbbb0_32 *)sub_144ee7160((uint16_t)v1);
    v3 = *(uint32_u *)&g_14800a388;
    v4 = v2->f0xf64_32;
    if (((v3 > v4) & (v3 - v4 > 1000)) != 0) {
        return 0;
    }
    v5 = (uint32_t)sub_144ee71a0(a4);
    if (v5 < 0) {
        return 0;
    }
    v6 = v2->f0x660_32;
    if (v6 == 0) {
        return 0;
    }
    v7 = (void *)v2 + 288;
    v8 = ((int64_t)v6 << 4) + ((int64_t)v6 << 5);
    do {
        if (v7->f0x24_8 != 0) goto continue_1431cbc45;
        v9 = (uint32_t)sub_144ee71a0((uint16_t)v7->f0x1c_32);
        if (((v5 != v9) | (v9 < 0)) != 0) goto continue_1431cbc45;
        if (v7->f0xc_f32 > a2) break;
        v10 = v_fsub32x4(*(uint128_t *)a1, *(uint128_u *)v7);
        v11 = v_fmul32x4(v10, v10);
        v12 = (uint32_t)v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7));
        v13 = v_shuffle32x4(v12, v12, 0, 0, 0, 0);
        v14 = rsqrtps(v13);
        v15 = *(uint128_t *)((void *)v7 + 16);
        v16 = v_fmul32x4(v15, v15);
        v17 = (uint32_t)v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7));
        v18 = v_shuffle32x4(v17, v17, 0, 0, 0, 0);
        v19 = rsqrtps(v18);
        v20 = v_fmul32x4(v_fmul32x4(v_fmul32x4(v15, v10), v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v19, v19), v18), u128(0x3f0000003f000000, 0x3f0000003f000000)), v19, v19)), v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v14, v14), v13), u128(0x3f0000003f000000, 0x3f0000003f000000)), v14, v14));
        v21 = (uint32_t)v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7));
        if ((v_fcmp_olt32x4(v_shuffle32x4(v21, v21, 0, 0, 0, 0) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x3f4000003f400000, 0x3f4000003f400000)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) break;
        local_58 = v10;
        local_48 = v15;
        v22 = sub_145156dc0(&local_48, &local_58);
        return v22;
    continue_1431cbc45:
        v7 = (void *)v7 + 48;
        v8 = v8 - 48;
    } while (v8 != 0);
    return 0;
}
