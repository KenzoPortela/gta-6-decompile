#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1442fe2c0.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/camera/camera_14037ffb0.h"
#include "americas/src/sub_story/game/renderer/renderer_140cf47a0.h"
#include "americas/src/sub_story/game/audio/audio_144db7a60.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/peds/peds_144fde660.h"

int32_t sub_1442fe2c0(struct s_1442fe2c0_0 *a1, uint128_t a2)
{
    struct s_1442fe2c0_32 *rdi;
    struct s_1442fe2c0_33 *v1;
    struct s_1442fe2c0_34 *v2;
    uint32_t v3;
    void *v4, *v8;
    uint64_t v5, v6, v38;
    struct s_1442fe2c0_35 *v7;
    struct s_144fde660_0 *v9;
    uint128_t v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26, v27,
        v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v39, v40, v41, v42, v44;
    float v43;
    uint128_t local_188;
    uint8_t local_178[48];
    uint8_t local_148[32];
    uint8_t local_118[64];

    v1 = (struct s_1442fe2c0_33 *)a1->f0x10_64;
    if (v1 == NULL) {
        return ((uint64_t)rdi & 0xffffffffffffff00) | (uint8_t)(as_f32((uint32_t)(a2 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))) > *(float_u *)(a1->f0x8_64 + 20));
    }
    v2 = (struct s_1442fe2c0_34 *)v1->f0x20_64;
    for (;;) {
        v3 = v2->f0xc_32;
        if (v3 != 0) {
            v4 = (void *)v2->f0x10_64;
            v5 = (uint64_t)v3 << 3;
            v6 = 0;
            do {
                rdi = *(ptr_u *)(v4 + v6);
                if (rdi == NULL) goto continue_b6;
                if (((uint8_t (*)(FD_ANYARGS))VCALL(rdi, 0))(rdi, 0x5c496c1e)   == 0) goto continue_b6;
                v7 = (struct s_1442fe2c0_35 *)rdi->f0x28_64;
                if (v7->f0x137_8 != 1) {
                    return ((uint64_t)rdi & 0xffffffffffffff00) | (uint8_t)(as_f32((uint32_t)(a2 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))) > *(float_u *)(a1->f0x8_64 + 20));
                }
                v8 = (void *)v7->f0x780_64;
                if (v8 == NULL) {
                    return ((uint64_t)rdi & 0xffffffffffffff00) | (uint8_t)(as_f32((uint32_t)(a2 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))) > *(float_u *)(a1->f0x8_64 + 20));
                }
                VCALL(v8, 7)(v8, local_118);
                v9 = (struct s_144fde660_0 *)VCALL(v7, 22)(v7);
                v10 = *(uint128_t *)local_118;
                v11 = *(uint128_t *)&local_118[16];
                v12 = *(uint128_t *)&local_118[32];
                v13 = *(uint32_u *)&local_118[40];
                v14 = v_shuffle32x4(v13, v13, 0, 0, 0, 0);
                v15 = *(uint128_t *)&local_118[48];
                v16 = v_shuffle32x4(v12, v_shuffle32x4(v10, v11, 0, 5, 2, 3), 4, 5, 2, 3);
                v17 = v_shuffle32x4(v_shuffle32x4(v10, v11, 4, 5, 2, 3), v12, 0, 5, 2, 3);
                v18 = v_shuffle32x4(v17, v17, 1, 2, 4, 4);
                v19 = v_fadd32x4(v_shuffle32x4(v16, v16, 2, 0, 5, 6), v_shuffle32x4(v16, v16, 1, 2, 4, 5));
                v20 = v_fadd32x4(v19, v_shuffle32x4(v16, v16, 0, 1, 6, 4));
                v21 = v_fadd32x4(v_shuffle32x4(v_fsub32x4(v16, v19), v20, 0, 1, 2, 7), u128(0x3f8000003f800000, 0x3f8000003f800000));
                v22 = rsqrtps(v21);
                v23 = v_shuffle32x4(v_shuffle32x4(v11, v12, 4, 5, 2, 3), v10, 2, 0, 5, 4);
                v24 = v_fadd32x4(v23, v18);
                v25 = v_fsub32x4(v23, v18);
                v26 = v_shuffle32x4(v24, v25, 1, 0, 4, 6);
                v27 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v21, v_fmul32x4(v22, v22)), u128(0x3f0000003f000000, 0x3f0000003f000000)), v22, v22), u128(0x3f0000003f000000, 0x3f0000003f000000));
                v28 = v_shuffle32x4(v24, v25, 0, 5, 2, 3);
                v29 = (uint32_t)v27;
                v30 = v_fmuladd32x4(v12, v12, v_fmuladd32x4(v11, v11, v_fmul32x4(v10, v10)));
                v31 = *(uint32_u *)local_118;
                v32 = v_shuffle32x4(v31, v31, 0, 0, 0, 0);
                v33 = *(uint32_u *)&local_118[20];
                v34 = v_shuffle32x4(v33, v33, 0, 0, 0, 0);
                v35 = (uint32_t)v_fcmp_olt32x4(0, v20);
                *(uint128_t *)local_178 = v_select32x4(v_shuffle32x4(v35, v35, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v27, v27, 3, 3, 7, 7), v_shuffle32x4(v25, v21, 0, 1, 2, 7)), v_select32x4(v_fcmp_olt32x4(v32, v14) & v_fcmp_olt32x4(v34, v14), v_fmul32x4(v_shuffle32x4(v27, v27, 2, 2, 6, 6), v_shuffle32x4(v26, v21, 0, 1, 6, 3)), v_select32x4(v_fcmp_olt32x4(v32, v34), v_fmul32x4(v_shuffle32x4(v27, v27, 1, 1, 5, 5), v_shuffle32x4(v_shuffle64x2(v28, v28, 1, 2), v21, 0, 5, 2, 3)), v_fmul32x4(v_shuffle32x4(v29, v29, 0, 0, 0, 0), v_shuffle32x4(v_shuffle32x4(v24, v26, 0, 2, 4, 6), v21, 4, 1, 2, 3)))));
                v36 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
                v37 = v_fround_rtz32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v36), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v36, v36), v15));
                v38 = v_truncsats32to16x4(v_ftosi_rtz32x4(v37));
                v39 = rsqrtps(v30);
                *(uint128_t *)&local_178[16] = v_shuffle32x4(v_shuffle32x4(v15, v_fmuladd32x4(v_fneg32x4(v37), u128(0x4200000042000000, 0x4200000042000000), v15), 4, 5, 2, 3), ((uint128_t)v38 << 64) | v38, 0, 1, 2, 4);
                *(uint128_t *)&local_178[32] = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v30) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v39, v39), v30), u128(0x3f0000003f000000, 0x3f0000003f000000)), v39, v39), v30);
                sub_140cf6220(v9, local_148, local_178, 0);
                v40 = *(uint128_t *)&local_148[16];
                v41 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v40, v40, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                v42 = v_fmuladd32x4(v_shuffle64x2(v41, v41, 1, 3), 0x4200000042000000, v40);
                local_188 = *(uint128_t *)(sub_144db7a60(a1->f0x10_64) + 112);
                sub_144dc3790(&local_188, local_178);
                v43 = *(float_u *)&local_178[8];
                v44 = v_fsub32x4(v_shuffle32x4(v42, v42, 2, 2, 6, 6), v_shuffle32x4((uint128_t)as_u32(v43 + as_f32((uint32_t)a2)), (uint128_t)as_u32(v43), 0, 4, 2, 3)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
                if (as_f32((uint32_t)v_shuffle32x4(v44, v44, 1, 1, 7, 7)) > as_f32((uint32_t)v44)) {
                    return 0;
                }
                rdi = NULL;
                return ((uint64_t)rdi & 0xffffffffffffff00) | (uint8_t)(as_f32((uint32_t)(a2 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))) > *(float_u *)(a1->f0x8_64 + 20));
            continue_b6:
                v6 = v6 + 8;
            } while (v5 != v6);
        }
        v2 = (struct s_1442fe2c0_34 *)v2->f0x28_64;
        if (v2 == NULL) break;
    }
    return ((uint64_t)rdi & 0xffffffffffffff00) | (uint8_t)(as_f32((uint32_t)(a2 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))) > *(float_u *)(a1->f0x8_64 + 20));
}
