#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_140063960.h"
#include "americas/src/sub_story/game/peds/peds_140005a50.h"
#include "americas/src/sub_story/game/audio/audio_144ea72a0.h"

int8_t class_146719470::vf23(struct s_140005a50_0 *a2, struct s_140005a50_0 *a3, void *a4)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20,
        v21, v22, v23, v24, v25, v26, v27, v28, v29, v30, v31, v32;
    uint128_t local_b8;
    uint128_t local_a8;
    uint8_t local_98[64];

    if (this->f0x20_8 != 1) {
        return 0;
    }
    local_a8 = *(uint128_t *)a2;
    if (__builtin_expect(!!(((uint8_t (*)(FD_ANYARGS))this->vt->vf22)(this, &local_a8)   != 0), 0)) {
        local_b8 = *(uint128_t *)a3;
        if (((uint8_t (*)(FD_ANYARGS))this->vt->vf22)(this, &local_b8)   != 0) {
            return 0;
        }
    }
    v1 = *(uint128_t *)(((char *)((void *)this)) + 64);
    v2 = *(uint128_t *)(((char *)((void *)this)) + 112);
    v3 = a2->f0x0_32;
    v4 = *(uint128_t *)(((char *)((void *)this)) + 80);
    v5 = a2->f0x4_32;
    v6 = *(uint128_t *)(((char *)((void *)this)) + 96);
    v7 = a2->f0x8_32;
    v8 = a3->f0x8_32;
    v9 = a3->f0x0_32;
    v10 = v_fmuladd32x4(v6, v_shuffle32x4(v7, v7, 0, 0, 0, 0), v_fmuladd32x4(v4, v_shuffle32x4(v5, v5, 0, 0, 0, 0), v_fmuladd32x4(v1, v_shuffle32x4(v3, v3, 0, 0, 0, 0), v2)));
    v11 = a3->f0x4_32;
    v12 = v_fmuladd32x4(v6, v_shuffle32x4(v8, v8, 0, 0, 0, 0), v_fmuladd32x4(v4, v_shuffle32x4(v11, v11, 0, 0, 0, 0), v_fmuladd32x4(v1, v_shuffle32x4(v9, v9, 0, 0, 0, 0), v2)));
    v13 = v_fsub32x4(v12, v10);
    v14 = v_shuffle32x4(v_fmul32x4(v13, v13), 0, 0, 1, 2, 7);
    v15 = v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7));
    v16 = v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7));
    if ((v_fcmp_uge32x4(0, v16) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
        return 0;
    }
    v17 = v_shuffle32x4(v_fmul32x4(v10, v10), 0, 0, 1, 2, 7);
    v18 = v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7));
    v19 = v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7));
    v20 = v_shuffle32x4(v_fmul32x4(v13, v10), 0, 0, 1, 2, 7);
    v21 = v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7));
    v22 = v_fadd32x4(v_shuffle32x4(v21, v21, 0, 2, 4, 6), v_shuffle32x4(v21, v21, 1, 3, 5, 7));
    v23 = v_fmuladd32x4(v22, v22, v_fmul32x4(v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v19), v16));
    if ((v_fcmp_uge32x4(v23, 0) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
        return 0;
    }
    if ((v_fcmp_uge32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v19) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
        if ((v_fcmp_uge32x4(v16, u128(0x2b8cbccc2b8cbccc, 0x2b8cbccc2b8cbccc)) & u128(0x8000000080000000, 0x8000000080000000)) == 0 || (v24 = v_shuffle32x4(v_fmul32x4(v12, v12), 0, 0, 1, 2, 7), v25 = v_fadd32x4(v_shuffle32x4(v24, v24, 0, 2, 4, 6), v_shuffle32x4(v24, v24, 1, 3, 5, 7)), (uint8_t)movemask32x4(v_fcmp_uge32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_fadd32x4(v_shuffle32x4(v25, v25, 0, 2, 4, 6), v_shuffle32x4(v25, v25, 1, 3, 5, 7)))) != 0)) {
            return 0;
        }
        v26 = rsqrtps(v23);
        v27 = rcpps(v16);
        v28 = v_fmul32x4(v_fsub32x4(v22, v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v23) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v26, v26), v23), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v26, v26), v23)), v_fmuladd32x4(v_fmuladd32x4(v27, v16, u128(0xbf800000bf800000, 0xbf800000bf800000)), v27, v_fneg32x4(v27)));
    } else {
        v29 = rcpps(v16);
        v30 = rsqrtps(v23);
        v28 = v_fmul32x4(v_fadd32x4(v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v23) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v30, v30), v23), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v30, v30), v23), v22), v_fmuladd32x4(v_fmuladd32x4(v29, v16, u128(0xbf800000bf800000, 0xbf800000bf800000)), v29, v_fneg32x4(v29)));
        if ((v_fcmp_uge32x4(v28, 0) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
            return 0;
        }
        if ((uint8_t)movemask32x4(v_fcmp_uge32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v28)) == 0) {
            return 0;
        }
    }
    sub_144ea79f0(((struct class_1466d3c90 *)(this)), local_98);
    v31 = v_fmuladd32x4(v28, v13, v10);
    v32 = (uint32_t)v31;
    *(uint128_t *)a4 = v_fmuladd32x4(v_shuffle32x4(v31, v31, 2, 2, 6, 6), *(uint128_u *)&local_98[32], v_fmuladd32x4(v_shuffle32x4(v31, v31, 1, 1, 5, 5), *(uint128_u *)&local_98[16], v_fmuladd32x4(*(uint128_t *)local_98, v_shuffle32x4(v32, v32, 0, 0, 0, 0), *(uint128_u *)&local_98[48])));
    return 1;
}
