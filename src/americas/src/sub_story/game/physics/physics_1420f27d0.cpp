#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1420f27d0.h"
#include "americas/src/sub_story/game/audio/audio_140092640.h"
#include "americas/src/sub_story/game/peds/peds_14056d9a0.h"

int32_t class_14651ccc0::vf41(void *a2)
{
    uint64_t rbx;
    uint128_t xmm8;
    struct s_1420f27d0_33 *v1;
    uint32_t v2, v37;
    int16_t v3, v20;
    void *v4, *v6, *v8, *v10, *v21, *v41;
    uint128_t v5, v7, v9, v11, v12, v13, v14, v15, v16, v19, v23, v24, v25, v26, v27, v28, v29, v30, v31,
        v32, v33, v34, v35, v36, v38, v40, v42, v43, v44;
    uint64_t v17, v18, v22, v39;
    uint64_t local_d0;
    uint128_t local_c8;
    uint128_t local_b8;
    uint8_t local_a8[16];

    v1 = ((struct s_14056d9a0_40 *)(*(ptr_u *)(this->f0x8_64 + 32)));
    if (__builtin_expect(!!(v1->f0x10_8 != 6), 0)) {
        v2 = 0;
    } else {
        v3 = v1->f0x9a_16;
        if (__builtin_expect(!!(v3 == 0), 0)) {
            v2 = (rbx & 0xffffffffffff0000) | 0xfffe;
        } else {
            v4 = ((char *)((void *)this)) + 80;
            v5 = *(uint128_t *)v4;
            v6 = ((char *)((void *)this)) + 128;
            v7 = *(uint128_t *)v6;
            v8 = ((char *)((void *)this)) + 96;
            v9 = *(uint128_t *)v8;
            v10 = ((char *)((void *)this)) + 112;
            v11 = *(uint128_t *)v10;
            local_d0 = (uint64_t)a2;
            v12 = v_shuffle32x4(v9, 0, 0, 4, 1, 5);
            v13 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v7, v7, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            v14 = v_fadd32x4(v_fmuladd32x4(v_fneg32x4(v_shuffle64x2(v13, v13, 1, 3)), 0x4200000042000000, v_fneg32x4(v7)), *(uint128_u *)a2);
            v15 = v_shuffle32x4(v5, v11, 0, 4, 1, 5);
            v16 = (uint32_t)v14;
            v17 = 0;
            v18 = 48;
            v19 = u128(0x7f7fffff7f7fffff, 0x7f7fffff7f7fffff);
            v2 = (rbx & 0xffffffffffff0000) | 0xfffe;
            v20 = v3;
            do {
                v21 = *(ptr_u *)(v1->f0x70_64 + (v17 << 3));
                if (v21 == NULL) goto continue_b7;
                v22 = v1->f0x78_64 + v18;
                v23 = v_fsub32x4(v_fmuladd32x4(v_shuffle32x4(v_shuffle32x4(v5, v11, 2, 6, 3, 7), v_shuffle32x4(v9, 0, 2, 6, 3, 7), 0, 4, 1, 5), v_shuffle32x4(v14, v14, 2, 2, 6, 6), v_fmuladd32x4(v_shuffle32x4(v15, v12, 2, 6, 3, 7), v_shuffle32x4(v14, v14, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v16, v16, 0, 0, 0, 0), v_shuffle32x4(v15, v12, 0, 4, 1, 5)))), *(uint128_u *)v22);
                v24 = *(uint128_t *)(v22 - 32);
                v25 = *(uint128_t *)(v22 - 48);
                v26 = *(uint128_t *)(v22 - 16);
                v27 = v_shuffle32x4(v25, v26, 0, 4, 1, 5);
                v28 = v_shuffle32x4(v24, 0, 0, 4, 1, 5);
                v29 = (uint32_t)v23;
                v30 = v_fmuladd32x4(v_shuffle32x4(v_shuffle32x4(v25, v26, 2, 6, 3, 7), v_shuffle32x4(v24, 0, 2, 6, 3, 7), 0, 4, 1, 5), v_shuffle32x4(v23, v23, 2, 2, 6, 6), v_fmuladd32x4(v_shuffle32x4(v27, v28, 2, 6, 3, 7), v_shuffle32x4(v23, v23, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v27, v28, 0, 4, 1, 5), v_shuffle32x4(v29, v29, 0, 0, 0, 0))));
                local_c8 = v30;
                VCALL(v21, 21)(v21, &local_c8, &local_b8, local_a8);
                v31 = local_b8;
                v32 = v_fsub32x4(v30, v31);
                v33 = v_shuffle32x4(v_fmul32x4(v32, v32), 0, 0, 1, 2, 7);
                v34 = v_fadd32x4(v_shuffle32x4(v33, v33, 0, 2, 4, 6), v_shuffle32x4(v33, v33, 1, 3, 5, 7));
                v35 = v_fadd32x4(v_shuffle32x4(v34, v34, 0, 2, 4, 6), v_shuffle32x4(v34, v34, 1, 3, 5, 7));
                v36 = v_fcmp_olt32x4(v35, v19);
                v37 = v36 == 0 ? v2 : (uint32_t)v17;
                if (__builtin_expect(!!(v36 == 0), 0)) {
                    v35 = v19;
                    v31 = xmm8;
                }
                v20 = v1->f0x9a_16;
                v19 = v35;
                v2 = v37;
                xmm8 = v31;
            continue_b7:
                v17 = v17 + 1;
                v18 = v18 + 64;
            } while (v17 < v20);
            if ((uint16_t)v2 < v20) {
                v38 = (uint32_t)xmm8;
                v39 = v1->f0x78_64 + ((uint32_t)(uint16_t)v2 << 6);
                v40 = v_fmuladd32x4(v_shuffle32x4(xmm8, xmm8, 2, 2, 6, 6), *(uint128_u *)(v39 + 32), v_fmuladd32x4(v_shuffle32x4(xmm8, xmm8, 1, 1, 5, 5), *(uint128_u *)(v39 + 16), v_fmuladd32x4(*(uint128_t *)v39, v_shuffle32x4(v38, v38, 0, 0, 0, 0), *(uint128_u *)(v39 + 48))));
                v41 = (void *)local_d0;
                *(uint128_t *)v41 = v40;
                v42 = *(uint128_t *)v6;
                v43 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v42, v42, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                v44 = (uint32_t)v40;
                *(uint128_t *)v41 = v_fmuladd32x4(v_shuffle32x4(v40, v40, 2, 2, 6, 6), *(uint128_u *)v10, v_fmuladd32x4(v_shuffle32x4(v40, v40, 1, 1, 5, 5), *(uint128_u *)v8, v_fmuladd32x4(v_shuffle32x4(v44, v44, 0, 0, 0, 0), *(uint128_u *)v4, v_fmuladd32x4(v_shuffle64x2(v43, v43, 1, 3), 0x4200000042000000, v42))));
            }
        }
    }
    return v2;
}
