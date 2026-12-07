#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1443572a0.h"
#include "americas/src/sub_story/game/camera/camera_14001bfc0.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/system/system_144df2420.h"
#include "americas/src/sub_story/game/stats/stats_14505b0d0.h"
#include "americas/src/sub_story/game/renderer/renderer_14518bae0.h"

void *sub_1443572a0(struct s_1443572a0_0 *a1, void *a2)
{
    uint32_t v1, v6;
    struct s_1443572a0_32 *v2;
    uint128_t v3, v7, v9, v10, v11, v12, v13, v14;
    uint64_t v4, v8;
    struct s_1443572a0_33 *v5;
    uint8_t local_b8[12];
    uint8_t local_a8[32];
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint8_t local_58[12];

    sub_14505efe0(a1, local_58, 2);
    sub_14505efe0(a1, local_b8, 1);
    v1 = *(uint32_u *)&local_58[8];
    v2 = *(ptr_u *)local_58;
    if (v1 == (uint32_t)sub_144e05fa0(v2->f0x8_64)) {
        v3 = 0;
    } else {
        v4 = VCALL(v2, 30)(v2, v1);
        VCALL(v2, 33)(v2, (uint32_t)v4, local_a8);
        v3 = *(uint128_t *)&local_a8[16];
    }
    v5 = *(ptr_u *)local_b8;
    v6 = *(uint32_u *)&local_b8[8];
    if (v6 == (uint32_t)sub_144e05fa0(v5->f0x8_64)) {
        v7 = 0;
    } else {
        v8 = VCALL(v5, 30)(v5, v6);
        VCALL(v5, 33)(v5, (uint32_t)v8, local_a8);
        v7 = *(uint128_t *)&local_a8[16];
    }
    v9 = v_fsub32x4(v7, v3);
    VCALL(a1, 7)(a1, local_a8);
    local_88 = *(uint128_t *)local_a8;
    local_78 = v9;
    sub_14518c0a0(&local_68, &local_78, &local_88);
    v10 = v_fsub32x4(v9, local_68);
    v11 = v_shuffle32x4(v_fmul32x4(v10, v10), 0, 0, 1, 2, 7);
    v12 = v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7));
    v13 = v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7));
    v14 = rsqrtps(v13);
    *(uint128_t *)a2 = v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v13) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v14, v14), v13), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v14, v14), v10);
    return a2;
}
