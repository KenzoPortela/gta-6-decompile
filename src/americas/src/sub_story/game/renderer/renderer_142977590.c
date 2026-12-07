#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_142977590.h"

int8_t sub_142977590(void *a1, void *a2, void *a3, float a4)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11;

    v1 = *(uint128_t *)a1;
    v2 = *(uint128_t *)a3;
    v3 = v_fsub32x4(*(uint128_t *)a2, v1);
    v4 = v_shuffle32x4(v_fmul32x4(v3, v3), 0, 0, 1, 2, 7);
    v5 = v_shuffle32x4(v_fmul32x4(v3, v_fsub32x4(v2, v1)), 0, 0, 1, 2, 7);
    v6 = v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7));
    v7 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
    v8 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
    v9 = rcpps(v8);
    v10 = v_fsub32x4(v_fmuladd32x4(v3, v_fcmp_olt32x4(u128(0x2b8cbccc2b8cbccc, 0x2b8cbccc2b8cbccc), v8) & v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v8, v9, u128(0xbf800000bf800000, 0xbf800000bf800000))), v9, v9), v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7))), 0), u128(0x3f8000003f800000, 0x3f8000003f800000)), v1), v2);
    v11 = v_fmul32x4(v10, v10);
    return a4 * a4 > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7)));
}

int32_t sub_142977660(uint32_t a1, void *a2, void *a3, uint128_t a4)
{
    uint64_t rdi;
    uint64_t v1, v3, v6, v8;
    uint128_t v2, v7;
    uint32_t v4;
    void *v5;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;

    if (a1 == 0) {
        v1 = 0;
    } else {
        v2 = *(uint128_t *)a3;
        v3 = a1;
        v4 = a1 - 1;
        v5 = a2;
        v6 = 0;
        v1 = (rdi & 0xffffffffffffff00) | 1;
        do {
            v7 = *(uint128_t *)(a2 + ((uint64_t)v4 << 4));
            local_88 = *(uint128_t *)v5;
            local_78 = v7;
            local_98 = v2;
            if ((uint8_t)sub_142977590(&local_78, &local_88, &local_98, a4) != 0) {
                return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
            }
            v8 = v6 + 1;
            v1 = (v1 & 0xffffffffffffff00) | (uint8_t)(v8 < v3);
            v4 = v6;
            v5 = v5 + 16;
            v6 = v8;
        } while (v3 != v6);
    }
    return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
}
