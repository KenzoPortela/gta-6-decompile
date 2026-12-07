#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1414e3a90.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_140031d50.h"
#include "americas/src/sub_story/game/audio/audio_14092db00.h"
#include "americas/src/sub_story/game/audio/audio_14096a6c0.h"
#include "americas/src/sub_story/game/audio/audio_1411d0d30.h"

void sub_1414e3a90(void *a1, void *a2, struct s_1414e3a90_2 *a3, uint32_t a4, uint64_t a5)
{
    uint128_t v1, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20;
    struct s_1414e3a90_32 *v2;
    struct s_1414e3a90_33 *v3;
    uint64_t v4;

    v1 = *(uint128_t *)a5;
    if ((uint8_t)sub_14092e5d0(a3, a4) == 0) {
        *(uint128_t *)a1 = *(uint128_t *)(a2 + 48);
        return;
    }
    v2 = (struct s_1414e3a90_32 *)sub_14096f800(a3, a4);
    if (v2 == NULL) {
        *(uint128_t *)a1 = *(uint128_t *)(a2 + 48);
        return;
    }
    v3 = (struct s_1414e3a90_33 *)a3->f0x20_64;
    if (v3 == NULL) {
        v4 = 0;
    } else {
        v4 = v3->f0x60_64;
    }
    ((void (*)(FD_ANYARGS))sub_14096f760)(v2->f0x10_64, v4,   &v5);
    if (!(0.0f >= as_f32((uint32_t)v5))) {
        v6 = *(uint128_t *)a2;
        v7 = (uint32_t)v5;
        v8 = v_shuffle32x4(v_fmul32x4(v6, v6), 0, 0, 1, 2, 7);
        v9 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
        v10 = v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7));
        v11 = rsqrtps(v10);
        v12 = v_fmul32x4(v_fcmp_olt32x4(0, v10) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v11, v11), v10), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v11, v11), v6), v_shuffle32x4(v7, v7, 0, 0, 0, 0));
        v13 = v_fsub32x4(*(uint128_t *)(a2 + 48), v12);
        v14 = v_fadd32x4(v12, v12);
        v15 = v_shuffle32x4(v_fmul32x4(v14, v14), 0, 0, 1, 2, 7);
        v16 = v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7));
        v17 = v_shuffle32x4(v_fmul32x4(v_fsub32x4(v1, v13), v14), 0, 0, 1, 2, 7);
        v18 = v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7));
        v19 = v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7));
        v20 = rcpps(v19);
        *(uint128_t *)a1 = v_fmuladd32x4(v14, v_fcmp_olt32x4(u128(0x2b8cbccc2b8cbccc, 0x2b8cbccc2b8cbccc), v19) & v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v19, v20, u128(0xbf800000bf800000, 0xbf800000bf800000))), v20, v20), v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7))), 0), u128(0x3f8000003f800000, 0x3f8000003f800000)), v13);
        return;
    }
    *(uint128_t *)a1 = *(uint128_t *)(a2 + 48);
    return;
}
