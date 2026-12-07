#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_1437866f0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_1406d3150.h"
#include "americas/src/sub_story/game/renderer/renderer_140a21470.h"
#include "americas/src/sub_story/game/task/ai_140eda8b0.h"
#include "americas/src/sub_story/game/vfx/vfx_141c55760.h"
#include "americas/src/sub_story/game/system/system_144de7c70.h"

uint128_t sub_1437866f0(struct class_146509900 *a1, struct s_1437866f0_1 *a2, uint8_t a3)
{
    struct s_141c55dc0_0 *v1;
    struct s_141c55dc0_0 *v2;
    uint128_t v3, v4, v6, v7, v8, v9, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21;
    uint64_t v5, v10;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;

    v1 = (struct s_141c55dc0_0 *)a2->f0x890_64;
    v2 = (struct s_141c55dc0_0 *)sub_144de7c70(a2->f0x6e0_32);
    if (((v2 == NULL) | (v1 == NULL)) != 0) {
        v3 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
        v4 = v_fround_rtz32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v3), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v3, v3), 0));
        v5 = v_truncsats32to16x4(v_ftosi_rtz32x4(v4));
        v6 = v_shuffle32x4(v_fmul32x4(v4, u128(0xc2000000c2000000, 0xc2000000c2000000)), ((uint128_t)v5 << 64) | v5, 0, 1, -1, 4);
        v7 = v6;
    } else {
        v8 = *(uint128_t *)((void *)v1 + 112);
        sub_140edad60((void *)a2 + 1664, &local_78);
        v9 = local_78;
        v10 = (__clobbered_r8 & 0xffffffffffffff00) | 1;
        local_88 = v8;
        v11 = sub_141c55dc0(v1, &local_88, v10);
        local_98 = v9;
        v12 = sub_141c55dc0(v2, &local_98, v10);
        v13 = (uint32_t)v11;
        v14 = (uint32_t)v12;
        local_a8 = v_shuffle32x4(v13, v13, 0, 0, 0, 0);
        v6 = v_shuffle32x4(v8, local_a8, 0, 1, 6, 3);
        local_b8 = v_shuffle32x4(v14, v14, 0, 0, 0, 0);
        v7 = v_shuffle32x4(v9, local_b8, 0, 1, 6, 3);
    }
    if (((a3 ^ a1->f0x50_8) & 1) == 0) {
        local_c8 = v_sub16x8(v7, v6);
        v15 = v_shuffle32x4(v_fsub32x4(v7, v6), local_c8, 0, 1, 2, 7);
    } else {
        local_d8 = v_sub16x8(v6, v7);
        v15 = v_shuffle32x4(v_fsub32x4(v6, v7), local_d8, 0, 1, 2, 7);
    }
    v16 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v15, v15, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v17 = v_fmuladd32x4(v_shuffle64x2(v16, v16, 1, 3), 0x4200000042000000, v15);
    v18 = v_shuffle32x4(v_fmul32x4(v17, v17), 0, 0, 1, 2, 7);
    v19 = v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7));
    v20 = v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7));
    v21 = v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v20) & v_fmul32x4(rsqrtps(v20), v17);
    return v_shuffle32x4(v21, v21, 2, 3, 4, 5);
}
