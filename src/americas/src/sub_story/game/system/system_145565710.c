#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_145565710.h"
#include "americas/src/sub_story/game/system/system_144e3bfb0.h"
#include "americas/src/sub_story/game/system/system_144e3c060.h"
#include "americas/src/sub_story/game/system/system_144e3c0e0.h"
#include "americas/src/sub_story/game/scene/scene_1451fcc50.h"

float sub_145565710(void *a1, uint128_t a2, void *a3, uint8_t a4, uint8_t a5)
{
    uint128_t v1, v2, v3, v6, v7, v8, v9, v10, v13, v15;
    float v4, v5, v11, v12;
    uint64_t v14, v16;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;

    if (a5 != 0) {
        local_68 = *(uint128_t *)a1;
        sub_1451fcc50(&local_58, &local_68);
        v1 = v_fadd32x4(local_58, u128(0xbf00000080000000, 0xbf000000bf000000));
        v2 = v_shuffle32x4(v_fmul32x4(v1, v1), 0, 0, 1, 2, 7);
        v3 = v_fadd32x4(v_shuffle32x4(v2, v2, 0, 2, 4, 6), v_shuffle32x4(v2, v2, 1, 3, 5, 7));
        v4 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7)));
        v5 = as_f32(rsqrtss(as_u32(v4)));
        v6 = *(uint128_t *)a1;
        v7 = insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v4), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v5 * v5 * v4, -0.5f, 0.5f), v5, v5) * v4), 0, 32);
    } else {
        v6 = *(uint128_t *)a1;
        v8 = v_fsub32x4(v6, *(uint128_u *)(a3 + 240));
        v9 = v_shuffle32x4(v_fmul32x4(v8, v8), 0, 0, 1, 2, 7);
        v10 = v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7));
        v11 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7)));
        v12 = as_f32(rsqrtss(as_u32(v11)));
        v7 = insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v11), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v12 * v12 * v11, -0.5f, 0.5f), v12, v12) * v11), 0, 32);
    }
    v13 = v_shuffle32x4(v6, a2, 0, 1, 2, 4);
    local_98 = v13;
    v14 = sub_144e3bfb0(a3, &local_98);
    if ((a4 & (uint8_t)v14) == 1) {
        v15 = v_shuffle32x4(v13, v13, 3, 3, 7, 7);
        local_88 = v_fadd32x4(v15, v13);
        local_78 = v_fsub32x4(v13, v15);
        v16 = sub_144e3c0e0(&local_78, &local_88);
        v14 = (v16 & 0xffffffffffffff00) | ((uint8_t)v16 ^ 1);
    }
    return sub_144e3c060(v7, (uint8_t)v14);
}
