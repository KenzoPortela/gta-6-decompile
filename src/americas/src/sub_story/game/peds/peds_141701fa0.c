#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_141701fa0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140e9fd60.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"

int32_t sub_141701fa0(void *a1, struct s_141701fa0_1 *a2, void *a3, uint32_t a4, uint8_t a5, uint64_t a6)
{
    uint64_t r15;
    void *v1, *v4;
    uint128_t v2, v3, v8, v9;
    int8_t v5;
    struct s_140e9fd60_1 *v6;
    uint32_t v7;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;

    if (__builtin_expect(!!(*(uint8_t *)a1 != 0), 1)) {
        return 0;
    }
    v1 = a1 + 0x44e0;
    v2 = *(uint128_t *)v1;
    v3 = *(uint128_t *)a3;
    v4 = (void *)a6;
    local_68 = *(uint128_t *)(a1 + 0x44a0);
    local_58 = v2;
    local_78 = v3;
    if ((uint8_t)sub_1417020b0(&local_58, &local_68, &local_78, v4) != 0) {
        v5 = a5;
        v6 = (struct s_140e9fd60_1 *)sub_144dd7510(a2->f0x9c_32);
        v7 = (r15 & 0xffffffffffffff00) | 1;
        if (((v6 == NULL) | v5) != 0) {
            return v7;
        }
        sub_140e9fd60(&local_48, v6, a2, a4, 1, 0xbf800000);
        v8 = *(uint128_t *)v1;
        local_98 = local_48;
        local_88 = v8;
        v9 = *(uint128_t *)a3;
        local_a8 = v9;
        if ((uint8_t)sub_1417020b0(&local_88, &local_98, &local_a8, v4) != 0) {
            return v7;
        }
    }
    return 0;
}

int8_t sub_1417020b0(void *a1, void *a2, void *a3, void *a4)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13;

    v1 = v_shuffle32x4(v_fsub32x4(*(uint128_t *)a2, *(uint128_u *)a3), 0, 0, 1, 6, 3);
    v2 = v_shuffle32x4(v_fmul32x4(v1, v1), 0, 0, 1, 2, 7);
    v3 = v_fadd32x4(v_shuffle32x4(v2, v2, 0, 2, 4, 6), v_shuffle32x4(v2, v2, 1, 3, 5, 7));
    v4 = v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7));
    v5 = rsqrtps(v4);
    v6 = v_shuffle32x4(0, *(uint128_u *)a1, 4, 5, 2, 7);
    v7 = v_shuffle32x4(v_fmul32x4(v6, v6), 0, 0, 1, 2, 7);
    v8 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
    v9 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
    v10 = rsqrtps(v9);
    v11 = v_shuffle32x4(v_fmul32x4(v_fcmp_olt32x4(0, v9) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v10, v10), v9), u128(0x3f0000003f000000, 0x3f0000003f000000)), v10, v10), v6), v_fcmp_olt32x4(0, v4) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v5, v5), v4), u128(0x3f0000003f000000, 0x3f0000003f000000)), v5, v5), v1)), 0, 0, 1, 2, 7);
    v12 = v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7));
    v13 = v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7));
    if (a4 != NULL) {
        if (__builtin_expect(!!(as_f32((uint32_t)v13) > 0.0f), 0)) {
            *(uint32_u *)a4 = v13;
        }
    }
    return as_f32((uint32_t)v13) > 0.0f;
}
