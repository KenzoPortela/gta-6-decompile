#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_144b85630.h"
#include "americas/src/sub_story/game/audio/audio_140006c10.h"
#include "americas/src/sub_story/game/audio/audio_14000a040.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/peds/peds_144e404f0.h"
#include "americas/src/sub_story/game/scene/scene_144e634f0.h"

int8_t sub_144b85630(void *a1, uint32_t a2, struct s_144b85630_2 *a3, float a4, uint8_t a5)
{
    struct s_144e409c0_0 *rax;
    uint128_t v1, v3, v4, v5, v6, v7, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21,
        v22, v23, v24, v25, v26, v27, v28, v29, v31, v32, v33;
    void *v2;
    float v8;
    uint64_t v30;
    uint8_t v34;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;

    v1 = *(uint128_t *)a1;
    v2 = (void *)a3 + 16;
    v3 = *(uint128_t *)v2;
    v4 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v1, v1, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v5 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v3, v3, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v6 = v_fadd32x4(v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v4, v4, 1, 3), v1), v_fmuladd32x4(u128(0x8000000080000000, 0xc2000000c2000000), v_shuffle64x2(v5, v5, 1, 3), v_fneg32x4(v3)));
    v7 = v_fmul32x4(v6, v6);
    if (1.0f >= as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7)))) {
        if (a5 == 0) {
            v8 = a4;
        } else {
            rax = (struct s_144e409c0_0 *)sub_144e63d10(a2);
            if (rax == NULL) {
                v8 = 0.0f;
            } else {
                ((void (*)(FD_ANYARGS))sub_144e409c0)(rax, &local_58,   &rax);
                v9 = *(uint32_u *)&g_14abbef4c;
                v10 = v_fmuladd32x4(v_shuffle32x4(v9, v9, 0, 0, 0, 0), local_58, v1);
                local_68 = v1;
                v11 = v_shuffle32x4(v10, local_68, 0, 1, 2, 7);
                v12 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
                v13 = v_fround_rtz32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v12), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v12, v12), v11));
                v14 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v13));
                v1 = v_shuffle32x4(v_shuffle32x4(v11, v_fmuladd32x4(v_fneg32x4(v13), u128(0x4200000042000000, 0x4200000042000000), v11), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v14, v14, 0, 0, 0, 0), v11), 0, 1, 2, 7);
                v3 = *(uint128_t *)v2;
                v8 = 0.0f;
            }
        }
        local_78 = v_sub16x8(v1, v3);
        v15 = v_shuffle32x4(v_fsub32x4(v1, v3), local_78, 0, 1, 2, 7);
        v16 = *(uint128_t *)a3;
        v17 = *(uint128_t *)((void *)a3 + 32);
        v18 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v15, v15, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v19 = v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v18, v18, 1, 3), v15);
        v20 = v_shuffle32x4(v16 ^ u128(0x8000000080000000, 0x8000000080000000), v16, 0, 1, 2, 7);
        v21 = v_shuffle32x4(v20, v20, 1, 2, 4, 7);
        v22 = v_shuffle32x4(v20, v20, 2, 0, 5, 7);
        v23 = v_fmuladd32x4(v_fneg32x4(v22), v_shuffle32x4(v19, v19, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v19, v19, 2, 0, 5, 7), v21));
        v24 = v_fadd32x4(v23, v23);
        v25 = a3->f0xc_32;
        v26 = rcpps(v17);
        v27 = v_fmul32x4(v_fadd32x4(v_fmuladd32x4(v22, v_shuffle32x4(v24, v24, 1, 2, 4, 7), v_fneg32x4(v_fmul32x4(v_shuffle32x4(v24, v24, 2, 0, 5, 7), v21))), v_fmuladd32x4(v_fneg32x4(v24), v_shuffle32x4(v25, v25, 0, 0, 0, 0), v_fneg32x4(v19))), v_fmuladd32x4(v_fmuladd32x4(v26, v17, u128(0xbf800000bf800000, 0xbf800000bf800000)), v26, v_fneg32x4(v26)));
        v28 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
        v29 = v_fround_rtz32x4(v_fmul32x4(v27, v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v28), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v28, v28)));
        v30 = v_truncsats32to16x4(v_ftosi_rtz32x4(v29));
        v31 = v_shuffle32x4(v_shuffle32x4(v27, v_fmuladd32x4(v_fneg32x4(v29), u128(0x4200000042000000, 0x4200000042000000), v27), 4, 5, 2, 3), ((uint128_t)v30 << 64) | v30, 0, 1, 2, 4);
        v32 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v31, v31, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v33 = v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v32, v32, 1, 3), v31);
        v34 = as_f32((uint32_t)v_shuffle32x4(v33, v33, 1, 1, 3, 3)) >= v8;
    } else {
        v34 = 0;
    }
    return v34;
}
