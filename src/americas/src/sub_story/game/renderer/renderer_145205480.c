#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145205480.h"
#include "americas/src/sub_story/game/network/network_140004ce0.h"
#include "americas/src/sub_story/game/scene/scene_14006feb0.h"
#include "americas/src/sub_story/game/camera/camera_1401175d0.h"
#include "americas/src/sub_story/game/peds/peds_1405618f0.h"
#include "americas/src/sub_story/game/audio/audio_140974f90.h"
#include "americas/src/sub_story/game/audio/audio_144e53440.h"
#include "americas/src/sub_story/game/physics/physics_14525b7d0.h"

uint64_t sub_145205480(void *a1, uint64_t a2, uint64_t a3, uint128_t a4)
{
    struct s_145205480_32 *v1;
    uint64_t v2, v3, v4, v5;
    uint64_t local_20;
    uint128_t local_18;

    v1 = *(ptr_u *)a1;
    v2 = *(uint64_u *)&g_14abce178;
    v3 = v1->f0x0_64;
    local_20 = v3;
    if (((v2 + 0x1fffff >= v3) & (v2 <= v3)) == 1) {
        v4 = *(uint64_u *)&g_14abce1e8;
        v5 = (uint64_t)&local_20 - v4;
        if (((v5 > 0xffffff) | ((uint64_t)&local_20 < v4)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v5 >> 9)) = 1;
            v1 = *(ptr_u *)a1;
            v3 = local_20;
        }
    }
    local_18 = *(uint128_u *)((void *)v1 + 16);
    return sub_145205520(v3 + 8, v1->f0x8_32, &local_18, a4);
}

uint64_t sub_145205520(struct s_145205520_0 *a1, uint32_t a2, void *a3, uint128_t a4)
{
    uint64_t v1;
    uint32_t v2;
    uint32_t local_2c;
    uint128_t local_28;

    v1 = sub_14006feb0(a1->f0x28_64, a2, &local_2c);
    if ((uint8_t)v1 != 0) {
        v2 = local_2c;
        local_28 = *(uint128_t *)a3;
        v1 = sub_145205570((void *)a1 + 32, v2, &local_28, a4);
    }
    return v1;
}

uint64_t sub_145205570(struct s_145205570_0 *a1, uint32_t a2, void *a3, uint128_t a4)
{
    void *v1;
    uint128_t v2, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13;
    uint32_t v3;
    uint128_t local_78;
    uint8_t local_68[48];

    v1 = (void *)a1->f0x0_64;
    v2 = *(uint128_t *)a3;
    v3 = (uint32_t)*(uint16_u *)(v1 + (uint64_t)a2 * 12 + 38) & 0x7ff;
    if (v3 != 2047) {
        sub_14525b7d0(a1, v3, local_68, a4);
        v4 = *(uint128_t *)local_68;
        v5 = *(uint128_t *)&local_68[32];
        v6 = v_shuffle32x4(v4 ^ u128(0x8000000080000000, 0x8000000080000000), v4, 0, 1, 2, 7);
        v7 = rcpps(v5);
        v8 = v_fsub32x4(v2, *(uint128_u *)&local_68[16]);
        v9 = v_shuffle32x4(v6, v6, 1, 2, 4, 7);
        v10 = v_fneg32x4(v_shuffle32x4(v6, v6, 2, 0, 5, 7));
        v11 = v_fmuladd32x4(v10, v_shuffle32x4(v8, v8, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v8, v8, 2, 0, 5, 7), v9));
        v12 = v_fadd32x4(v11, v11);
        v13 = *(uint32_u *)&local_68[12];
        v2 = v_fmul32x4(v_fadd32x4(v_fmuladd32x4(v12, v_shuffle32x4(v13, v13, 0, 0, 0, 0), v8), v_fmuladd32x4(v10, v_shuffle32x4(v12, v12, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v12, v12, 2, 0, 5, 7), v9))), v_fcmp_une32x4(v5, v5 ^ u128(0x8000000080000000, 0x8000000080000000)) & v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v5, v7, u128(0xbf800000bf800000, 0xbf800000bf800000))), v7, v7));
    }
    local_78 = v2;
    return sub_144e53440(v1, a1->f0x18_64, a2, &local_78);
}
