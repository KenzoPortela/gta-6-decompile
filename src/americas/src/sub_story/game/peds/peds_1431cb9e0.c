#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1431cb9e0.h"
#include "americas/src/sub_story/game/physics/physics_140d2e830.h"
#include "americas/src/sub_story/game/audio/audio_144ee6e90.h"
#include "americas/src/sub_story/game/peds/peds_145156dc0.h"

int8_t sub_1431cb9e0(void *a1, float a2, uint16_t a3)
{
    uint64_t v1, v6, v7, v11;
    struct s_1431cb9e0_32 *v2;
    uint32_t v3, v4;
    int32_t v5;
    void *v8;
    uint128_t v9, v10, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21;
    uint128_t local_b8;
    uint128_t local_a8;

    v1 = sub_144ee71a0(a3);
    if ((int32_t)v1 < 0) {
        return 0;
    }
    sub_144ee7210();
    v2 = (struct s_1431cb9e0_32 *)sub_144ee7160((uint16_t)v1);
    v3 = *(uint32_u *)&g_14800a388;
    v4 = v2->f0xf64_32;
    if (((v3 > v4) & (v3 - v4 > 1000)) != 0) {
        return 0;
    }
    v5 = v2->f0x660_32;
    if (v5 == 0) {
        return 0;
    }
    v6 = ((int64_t)v5 << 4) + ((int64_t)v5 << 5);
    v7 = 0;
    do {
        v8 = (void *)v2 + v7;
        if ((*(uint8_t *)(v8 + 324) & 0x1e) != 0 || !(a2 > *(float_u *)(v8 + 300))) goto continue_b8;
        v9 = *(uint128_t *)(v8 + 304);
        v10 = v_fsub32x4(*(uint128_t *)a1, *(uint128_u *)(v8 + 288));
        local_b8 = v10;
        local_a8 = v9;
        v11 = sub_145156dc0(&local_a8, &local_b8);
        if ((uint8_t)v11 == 0) goto continue_b8;
        v12 = v_fmul32x4(v10, v10);
        v13 = (uint32_t)v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7));
        v14 = v_shuffle32x4(v13, v13, 0, 0, 0, 0);
        v15 = rsqrtps(v14);
        v16 = v_fmul32x4(v9, v9);
        v17 = (uint32_t)v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7));
        v18 = v_shuffle32x4(v17, v17, 0, 0, 0, 0);
        v19 = rsqrtps(v18);
        v20 = v_fmul32x4(v_fmul32x4(v_fmul32x4(v9, v10), v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v19, v19), v18), u128(0x3f0000003f000000, 0x3f0000003f000000)), v19, v19)), v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v15, v15), v14), u128(0x3f0000003f000000, 0x3f0000003f000000)), v15, v15));
        v21 = (uint32_t)v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7));
        if ((v_fcmp_olt32x4(v_shuffle32x4(v21, v21, 0, 0, 0, 0) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x3f8000003f800000, 0x3f8000003f800000)) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
            return 1;
        }
    continue_b8:
        v7 = v7 + 48;
    } while (v6 != v7);
    return 0;
}
