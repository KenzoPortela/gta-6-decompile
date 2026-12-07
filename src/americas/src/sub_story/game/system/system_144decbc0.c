#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_144decbc0.h"
#include "americas/src/sub_story/game/scene/scene_140004220.h"
#include "americas/src/sub_story/game/camera/camera_1401fc5c0.h"

int32_t sub_144decbc0(void *a1, uint16_t a2, uint16_t a3)
{
    void *v1, *v2;
    uint64_t v3;
    uint128_t v4, v5, v6;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;
    uint128_t local_38;

    v1 = a1 + ((uint32_t)((uint64_t)a2 * 5) << 4);
    v2 = a1 + ((uint32_t)((uint64_t)a3 * 5) << 4);
    if (__builtin_expect(!!((uint8_t)sub_144decca0(v1, v2) == 0), 0)) {
        v3 = 0;
    } else {
        v4 = *(uint128_t *)(v2 + 64);
        v5 = *(uint128_t *)(v1 + 64);
        v6 = *(uint128_t *)(v2 + 48);
        local_38 = *(uint128_t *)(v1 + 48);
        local_58 = v5;
        local_68 = v6;
        local_48 = v_fadd32x4(v_shuffle32x4(v5, v5, 3, 3, 7, 7), u128(0x3b449ba63b449ba6, 0x3b449ba63b449ba6));
        local_78 = v_fadd32x4(v_shuffle32x4(v4, v4, 3, 3, 7, 7), u128(0x3b449ba63b449ba6, 0x3b449ba63b449ba6));
        local_88 = v4;
        v3 = sub_144deccf0(&local_38, &local_48, &local_58, &local_68, &local_78, &local_88);
    }
    return v3;
}

int8_t sub_144decca0(struct s_144decca0_0 *a1, struct s_144decca0_1 *a2)
{
    uint8_t v1;
    uint128_t v2, v3;

    if (a1->f0x10_f32 > a2->f0x20_f32) {
        v1 = 0;
    } else {
        v2 = *(uint128_t *)((void *)a1 + 32);
        v3 = *(uint128_t *)((void *)a2 + 16);
        if ((uint8_t)movemask32x4(v_fcmp_olt32x4(insert128(*(uint128_u *)((void *)a2 + 36), (uint64_t)v2, 64, 64), insert128(*(uint128_u *)((void *)a1 + 20), (uint64_t)v3, 64, 64))) != 0) {
            v1 = 0;
        } else {
            v1 = (uint8_t)(v_fcmp_uge32x4(v2, v3) >> 64);
        }
    }
    return v1 & 1;
}

int8_t sub_144deccf0(void *a1, void *a2, void *a3, void *a4, uint64_t a5, uint64_t a6)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13;

    v2 = *(uint128_t *)a4;
    v1 = *(uint128_t *)a1;
    v3 = v_fsub32x4(*(uint128_t *)a3, *(uint128_u *)a6);
    v4 = v_fadd32x4(*(uint128_t *)a2, *(uint128_u *)a5);
    v5 = v_shuffle32x4(v_fmul32x4(v3, v3), 0, 0, 1, 2, 7);
    v6 = v_shuffle32x4(v_fmul32x4(v_fsub32x4(v2, v1), v3), 0, 0, 1, 2, 7);
    v7 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
    v8 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
    v9 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
    v10 = rcpps(v9);
    v11 = v_fadd32x4(v2, v_fmuladd32x4(v_fneg32x4(v3), v_fcmp_olt32x4(u128(0x2b8cbccc2b8cbccc, 0x2b8cbccc2b8cbccc), v9) & v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v9, v10, u128(0xbf800000bf800000, 0xbf800000bf800000))), v10, v10), v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7))), 0), u128(0x3f8000003f800000, 0x3f8000003f800000)), v_fneg32x4(v1)));
    v12 = v_shuffle32x4(v_fmul32x4(v11, v11), 0, 0, 1, 2, 7);
    v13 = v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7));
    return (v_fcmp_ugt32x4(v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7)), v_fmul32x4(v4, v4)) & u128(0x8000000080000000, 0x8000000080000000)) == 0;
}
