#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_14017b1a0.h"
#include "americas/src/sub_story/game/peds/peds_140237bc0.h"
#include "americas/src/sub_story/game/renderer/renderer_14026db50.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14026e160.h"
#include "americas/src/sub_story/game/task/ai_145324190.h"
#include "americas/src/sub_story/game/task/ai_1453241d0.h"
#include "americas/src/sub_story/game/frontend/frontend_145431f90.h"

void sub_14017b1a0(struct s_14017b1a0_0 *a1, uint8_t a2, void *a3, uint32_t a4)
{
    void *v1, *v3, *v9, *v27, *v29, *v38;
    uint64_t v2, v20, v44;
    uint128_t v4, v5, v6, v7, v8, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v21, v22, v23, v24,
        v25, v26, v28, v30, v31, v32, v33, v34, v35, v36, v37, v39, v40, v41, v42, v43, v45, v46;
    v256_t v47;
    uint8_t local_1f8[96];
    uint8_t local_198[64];
    uint128_t local_158;
    uint128_t local_148;
    uint128_t local_138;
    uint128_t local_128;
    uint128_t local_118;
    uint8_t local_108[64];

    if ((a1->f0x26e_8 & 2) != 0) {
        if ((a4 >> 19) & 1) {
            v1 = (void *)a1 + 768;
            v2 = (uint64_t)a1 + ((uint64_t)a2 << 3) + 784;
            v3 = *(ptr_u *)v2;
            __unknown("unlifted vcvtph2ps",   (uint16_t)a4,   &v4);
            v5 = *(uint128_t *)(v3 + 320);
            v6 = *(uint128_t *)(v3 + 336);
            v7 = (uint128_t)as_u32(f32_max_x86(0.0f, as_f32((uint32_t)v4)));
            v8 = v_shuffle32x4(v7, v7, 0, 0, 0, 0);
            sub_1453241d0(v1, &local_128, a2);
            sub_145324190(v1, &local_138, a2);
            v9 = *(ptr_u *)v2;
            v10 = *(uint128_t *)(v9 + 48);
            v11 = v_fmuladd32x4(v8, v_fsub32x4(local_128, v5), v5);
            v12 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
            v13 = v_fmuladd32x4(v8, v_fsub32x4(local_138, v6), v6);
            v14 = *(uint128_t *)v9;
            v15 = v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v12), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v12, v12);
            v16 = v_shuffle32x4(0, *(uint128_u *)(v9 + 16), 4, 5, 6, 3);
            v17 = v_shuffle32x4(0, *(uint128_u *)(v9 + 32), 4, 5, 6, 3);
            *(uint128_t *)local_198 = *(uint128_t *)((void *)a1 + 480);
            v18 = *(uint128_t *)((void *)a1 + 528);
            v19 = v_fround_rtz32x4(v_fmul32x4(v15, v18));
            v20 = v_truncsats32to16x4(v_ftosi_rtz32x4(v19));
            v21 = v_shuffle32x4(0, *(uint128_u *)((void *)a1 + 512), 4, 5, 6, 3);
            v22 = v_shuffle32x4(0, *(uint128_u *)((void *)a1 + 496), 4, 5, 6, 3);
            local_118 = v8;
            *(uint128_t *)&local_198[48] = v_shuffle32x4(v_shuffle32x4(v18, v_fmuladd32x4(v_fneg32x4(v19), u128(0x4200000042000000, 0x4200000042000000), v18), 4, 5, 2, 3), ((uint128_t)v20 << 64) | v20, 0, 1, 2, 4);
            *(uint128_t *)&local_198[16] = v22;
            *(uint128_t *)&local_198[32] = v21;
            *(uint64_u *)local_108 = 0x3f800000;
            *(uint64_u *)&local_108[8] = 0;
            *(uint64_u *)&local_108[16] = 0x3f80000000000000;
            *(uint64_u *)&local_108[24] = 0;
            *(uint64_u *)&local_108[32] = 0;
            *(uint64_u *)&local_108[40] = 0x3f800000;
            *(uint128_t *)&local_108[48] = 0;
            sub_140237bc0(&local_118, local_198, (void *)a1 + 144, local_108);
            v23 = *(uint128_t *)&local_108[48];
            *(uint128_t *)&local_1f8[80] = v23;
            v24 = v_shuffle32x4(v_fadd32x4(v10, v23), *(uint128_u *)&local_1f8[80], 0, 1, 2, 7);
            *(uint128_t *)local_1f8 = v14;
            *(uint128_t *)&local_1f8[16] = v16;
            *(uint128_t *)&local_1f8[32] = v17;
            v25 = v_fround_rtz32x4(v_fmul32x4(v15, v24));
            v26 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v25));
            *(uint128_t *)&local_1f8[48] = v_shuffle32x4(v_shuffle32x4(v24, v_fmuladd32x4(v_fneg32x4(v25), u128(0x4200000042000000, 0x4200000042000000), v24), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v26, v26, 0, 0, 0, 0), v24), 0, 1, 2, 7);
        } else {
            v27 = (void *)a1 + 768;
            sub_1453241d0(v27, local_198, a2);
            v11 = *(uint128_t *)local_198;
            sub_145324190(v27, local_198, a2);
            v28 = *(uint128_t *)((void *)a1 + 192);
            v13 = *(uint128_t *)local_198;
            v29 = *(ptr_u *)((void *)a1 + ((uint64_t)a2 << 3) + 784);
            v30 = *(uint128_t *)v29;
            v31 = v_fadd32x4(v28, *(uint128_u *)(v29 + 48));
            v32 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
            v33 = v_shuffle32x4(0, *(uint128_u *)(v29 + 16), 4, 5, 6, 3);
            v34 = v_shuffle32x4(0, *(uint128_u *)(v29 + 32), 4, 5, 6, 3);
            *(uint128_t *)&local_1f8[64] = v28;
            v35 = v_shuffle32x4(v31, *(uint128_u *)&local_1f8[64], 0, 1, 2, 7);
            *(uint128_t *)local_1f8 = v30;
            v36 = v_fround_rtz32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v32), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v32, v32), v35));
            *(uint128_t *)&local_1f8[16] = v33;
            *(uint128_t *)&local_1f8[32] = v34;
            v37 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v36));
            *(uint128_t *)&local_1f8[48] = v_shuffle32x4(v_shuffle32x4(v35, v_fmuladd32x4(v_fneg32x4(v36), u128(0x4200000042000000, 0x4200000042000000), v35), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v37, v37, 0, 0, 0, 0), v35), 0, 1, 2, 7);
        }
    } else if ((a4 >> 19) & 1) {
        sub_14026db50(local_198, a1->f0x8_64, a4);
        v11 = *(uint128_t *)local_198;
        sub_14026e160(local_198, a1->f0x8_64, a4);
        v13 = *(uint128_t *)local_198;
        v38 = (void *)a1 + 144;
        __unknown("unlifted vcvtph2ps",   (uint16_t)a4,   &v39);
        v40 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
        v41 = (uint128_t)as_u32(f32_max_x86(0.0f, as_f32((uint32_t)v39)));
        *(uint128_t *)local_198 = *(uint128_t *)((void *)a1 + 480);
        v42 = *(uint128_t *)((void *)a1 + 528);
        v43 = v_fround_rtz32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v40), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v40, v40), v42));
        v44 = v_truncsats32to16x4(v_ftosi_rtz32x4(v43));
        v45 = v_shuffle32x4(0, *(uint128_u *)((void *)a1 + 496), 4, 5, 6, 3);
        v46 = v_shuffle32x4(0, *(uint128_u *)((void *)a1 + 512), 4, 5, 6, 3);
        *(uint128_t *)local_108 = v_shuffle32x4(v41, v41, 0, 0, 0, 0);
        *(uint128_t *)&local_198[48] = v_shuffle32x4(v_shuffle32x4(v42, v_fmuladd32x4(v_fneg32x4(v43), u128(0x4200000042000000, 0x4200000042000000), v42), 4, 5, 2, 3), ((uint128_t)v44 << 64) | v44, 0, 1, 2, 4);
        *(uint128_t *)&local_198[16] = v45;
        *(uint128_t *)&local_198[32] = v46;
        *(uint64_u *)local_1f8 = 0x3f800000;
        *(uint64_u *)&local_1f8[8] = 0;
        *(uint64_u *)&local_1f8[16] = 0x3f80000000000000;
        *(uint64_u *)&local_1f8[24] = 0;
        *(uint64_u *)&local_1f8[32] = 0;
        *(uint64_u *)&local_1f8[40] = 0x3f800000;
        *(uint128_t *)&local_1f8[48] = 0;
        sub_140237bc0(local_108, local_198, v38, local_1f8);
        *(uint32_u *)&local_1f8[28] = 0;
        *(uint32_u *)&local_1f8[44] = 0;
    } else {
        v11 = *(uint128_t *)((void *)a1 + 208);
        v13 = *(uint128_t *)((void *)a1 + 224);
        v47 = *(v256_u *)((void *)a1 + 144);
        *(v256_u *)&local_1f8[32] = *(v256_u *)((void *)a1 + 176);
        *(v256_u *)local_1f8 = v47;
    }
    local_148 = v13;
    local_158 = v11;
    sub_145431f90(a3, local_1f8, &local_158, &local_148);
    return;
}
