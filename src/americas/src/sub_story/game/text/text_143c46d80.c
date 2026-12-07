#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_143c46d80.h"
#include "americas/src/sub_story/game/physics/physics_1400f0e10.h"
#include "americas/src/sub_story/game/camera/camera_14037ffb0.h"
#include "americas/src/sub_story/game/task/ai_140ac3850.h"
#include "americas/src/sub_story/game/text/text_1415a52d0.h"
#include "americas/src/sub_story/game/audio/audio_1450f85a0.h"
#include "americas/src/sub_story/game/text/text_1458ca040.h"

int32_t sub_143c46d80(struct s_143c46d80_0 *a1, uint128_t a2, void *a3, uint8_t a4)
{
    struct s_140ac3850_0 *v1;
    struct s_143c46d80_32 *v2;
    uint128_t v3, v4, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23,
        v24, v25, v26, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43,
        v44, v45, v46;
    uint32_t v5;
    uint64_t v6, v27;
    void *v47;
    uint8_t local_c8[80];
    uint64_t local_70;

    v1 = (struct s_140ac3850_0 *)sub_1458ca040(a1);
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_143c46d80_32 *)a1->f0x30_64;
    v3 = sub_145100b40(v2);
    ((uint64_t (*)(FD_ANYARGS))sub_145100b00)(v2,   &v4);
    if ((uint8_t)sub_140ac3850(v1, ~insert128(a2, (uint32_t)-(int32_t)(as_f32((uint32_t)a2) < 0.0f), 0, 32) & insert128(v3, as_u32(f32_min_x86(as_f32((uint32_t)v3) - as_f32((uint32_t)v4), as_f32((uint32_t)a2))), 0, 32), a3) == 0) {
        return 0;
    }
    v5 = ((uint64_t)v1 & 0xffffffffffffff00) | 1;
    if (*(uint8_t *)(a1->f0x8_64 + 8) == a4) {
        return v5;
    }
    v6 = a1->f0x18_64;
    sub_145100c20(*(uint64_u *)(a1->f0x30_64 + 72), &local_70);
    sub_140382200(v6, local_c8, local_70);
    if (a4 == 0 || *(uint8_t *)(a1->f0x8_64 + 8) != 0) {
        v7 = *(uint128_t *)(a3 + 16);
        v8 = *(uint128_t *)&local_c8[16];
        *(uint128_t *)&local_c8[48] = v_sub16x8(v7, v8);
        v9 = v_shuffle32x4(v_fsub32x4(v7, v8), *(uint128_u *)&local_c8[48], 0, 1, 2, 7);
        v10 = *(uint128_t *)local_c8;
        v11 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v9, v9, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v12 = v_fmuladd32x4(v_shuffle64x2(v11, v11, 1, 3), 0x4200000042000000, v9);
        v13 = *(uint128_t *)&local_c8[32];
        v14 = v10 ^ u128(0x8000000080000000, 0x8000000080000000);
        v15 = v_shuffle32x4(v14, v10, 0, 1, 2, 7);
        v16 = v_shuffle32x4(v15, v15, 1, 2, 4, 7);
        v17 = v_fneg32x4(v_shuffle32x4(v15, v15, 2, 0, 5, 7));
        v18 = v_fmuladd32x4(v17, v_shuffle32x4(v12, v12, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v12, v12, 2, 0, 5, 7), v16));
        v19 = v_fadd32x4(v18, v18);
        v20 = *(uint32_u *)&local_c8[12];
        v21 = v_shuffle32x4(v20, v20, 0, 0, 0, 0);
        v22 = rcpps(v13);
        v23 = v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v22, v13, u128(0xbf800000bf800000, 0xbf800000bf800000))), v22, v22);
        v24 = v_fmul32x4(v_fadd32x4(v_fmuladd32x4(v21, v19, v12), v_fmuladd32x4(v17, v_shuffle32x4(v19, v19, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v19, v19, 2, 0, 5, 7), v16))), v23);
        v25 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
        v26 = v_fround_rtz32x4(v_fmul32x4(v24, v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v25), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v25, v25)));
        v27 = v_truncsats32to16x4(v_ftosi_rtz32x4(v26));
        v28 = v_shuffle32x4(v_shuffle32x4(v24, v_fmuladd32x4(v_fneg32x4(v26), u128(0x4200000042000000, 0x4200000042000000), v24), 4, 5, 2, 3), ((uint128_t)v27 << 64) | v27, 0, 1, 2, 4);
    } else {
        v29 = *(uint128_t *)(a3 + 16);
        v23 = *(uint128_t *)&local_c8[32];
        v14 = *(uint128_t *)local_c8;
        v30 = *(uint128_t *)&local_c8[16];
        v31 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v29, v29, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v32 = v_shuffle32x4(v14, v14, 1, 2, 4, 7);
        v33 = v_fmul32x4(v_fmuladd32x4(v_shuffle64x2(v31, v31, 1, 3), 0x4200000042000000, v29), v23);
        v34 = v_fneg32x4(v_shuffle32x4(v14, v14, 2, 0, 5, 7));
        v35 = v_fmuladd32x4(v34, v_shuffle32x4(v33, v33, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v33, v33, 2, 0, 5, 7), v32));
        v36 = v_fadd32x4(v35, v35);
        v37 = *(uint32_u *)&local_c8[12];
        v21 = v_shuffle32x4(v37, v37, 0, 0, 0, 0);
        *(uint128_t *)&local_c8[64] = v30;
        v38 = v_shuffle32x4(v_fadd32x4(v_fmuladd32x4(v21, v36, v_fadd32x4(v33, v30)), v_fmuladd32x4(v34, v_shuffle32x4(v36, v36, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v36, v36, 2, 0, 5, 7), v32))), *(uint128_u *)&local_c8[64], 0, 1, 2, 7);
        v39 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
        v40 = v_fround_rtz32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v39), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v39, v39), v38));
        v41 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v40));
        v28 = v_shuffle32x4(v_shuffle32x4(v38, v_fmuladd32x4(v_fneg32x4(v40), u128(0x4200000042000000, 0x4200000042000000), v38), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v41, v41, 0, 0, 0, 0), v38), 0, 1, 2, 7);
    }
    *(uint128_t *)(a3 + 16) = v28;
    v42 = (uint32_t)v14;
    v43 = *(uint128_t *)a3;
    v44 = v43 ^ u128(0x8000000080000000, 0x8000000080000000);
    v45 = v_shuffle32x4(v44, v43, 0, 5, 2, 7);
    v46 = v_shuffle32x4(v44, v43, 4, 1, 2, 7);
    *(uint128_t *)a3 = v_fmuladd32x4(v_shuffle32x4(v14, v14, 2, 2, 6, 6), v_shuffle32x4(v46, v46, 1, 0, 7, 6), v_fmuladd32x4(v_shuffle32x4(v14, v14, 1, 1, 5, 5), v_shuffle64x2(v43, v44, 1, 2), v_fmuladd32x4(v_shuffle32x4(v42, v42, 0, 0, 0, 0), v_shuffle32x4(v45, v45, 3, 2, 5, 4), v_fmul32x4(v43, v21))));
    v47 = a3 + 32;
    *(uint128_t *)v47 = v_fmul32x4(v23, *(uint128_u *)v47);
    return v5;
}
