#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_145587a60.h"
#include "americas/src/sub_story/game/task/ai_14005c700.h"
#include "americas/src/sub_story/game/vfx/vfx_1402a1900.h"
#include "americas/src/sub_story/game/task/ai_142072a90.h"
#include "americas/src/sub_story/game/system/system_144e9c050.h"

int32_t sub_145587a60(struct s_145587a60_0 *a1, struct s_145587a60_1 *a2, struct s_145587a60_2 *a3, void *a4)
{
    uint64_t rdi;
    uint32_t v1, v4, v12, v13;
    int32_t v2, v17;
    uint128_t v3, v15, v20, v21, v22, v23, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37;
    void *v5, *v6, *v9, *v14, *v16, *v24;
    uint64_t v7, v8, v10, v11, v18, v25;
    int16_t v19;
    float v38;
    uint8_t local_1d8[32];
    uint128_t local_1b8;
    uint128_t local_1a8;
    uint128_t local_198;

    v1 = a1->f0x4_32;
    v2 = v1 & 0xf;
    if (v2 == 0) {
        v3 = 0;
    } else {
        v4 = (v1 >> 4) & 0xfffff;
        v5 = *(ptr_u *)(a2->f0x80_64 + 16);
        if ((a2->f0x10_8 & 1) == 0) {
            v6 = (void *)a2->f0x78_64;
            v7 = (uint32_t)(v2 << 4);
            rdi = 0;
            v3 = 0;
            do {
                v8 = (uint64_t)local_1d8 + rdi + 80;
                *(uint128_t *)v8 = *(uint128_t *)(v6 + ((uint32_t)*(uint16_u *)(*(uint64_u *)(v5 + (v4 >> 13 << 4)) + ((uint64_t)(v4 & 0x1fff) << 1)) << 4));
                v3 = v_fadd32x4(v3, *(uint128_u *)v8);
                rdi = rdi + 16;
                v4 = v4 + 1;
            } while (v7 != rdi);
        } else {
            rdi = (uint32_t)(v2 << 4);
            v9 = *(ptr_u *)(a2->f0x70_64 + 16);
            v10 = 0;
            v3 = 0;
            do {
                v11 = (uint64_t)local_1d8 + v10 + 80;
                v12 = *(uint16_u *)(*(uint64_u *)(v5 + (v4 >> 13 << 4)) + ((uint64_t)(v4 & 0x1fff) << 1));
                v13 = ((v12 >> 1) * 0xc00d) >> 26;
                v14 = *(ptr_u *)(v9 + (v13 << 4));
                if (v14 == NULL) {
                    *(uint128_t *)v11 = *(uint128_t *)(a2->f0x78_64 + (v12 << 4));
                    v15 = *(uint128_t *)v11;
                } else {
                    v16 = v14 + (uint64_t)(v12 + v13 * 0xfffff556) * 6;
                    v15 = v_fmuladd32x4(v_fmul32x4(v_sitof32x4(pshufb(insert128((uint128_t)*(uint32_u *)v16, *(uint16_u *)(v16 + 4), 32, 16), u128(0x8080010080800504, 0x8080030280800100))), u128(0x3780000037800000, 0x3780000037800000)), *(uint128_t *)((void *)a2 + 96), *(uint128_u *)a2->f0xe0_64);
                    *(uint128_t *)v11 = v15;
                }
                v3 = v_fadd32x4(v15, v3);
                v10 = v10 + 16;
                v4 = v4 + 1;
            } while (rdi != v10);
        }
    }
    v17 = a3->f0x6460_32;
    if (v17 < 1) {
        v18 = 0;
    } else {
        v19 = a1->f0xc_16;
        v20 = (uint128_t)as_u32((float)v2);
        v21 = v_shuffle32x4(v20, v20, 0, 0, 0, 0);
        v22 = rcpps(v21);
        v23 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v22, v21, u128(0xbf800000bf800000, 0xbf800000bf800000))), v22, v22), v3);
        v24 = (void *)a3 + 0x5660;
        v25 = 1;
        v18 = (rdi & 0xffffffffffffff00) | 1;
        for (;;) {
            if (v19 >= *(int16_u *)(v24 + 34)) goto continue_145587cad;
            if ((int16_t)a1->f0x10_16 >= *(int16_u *)(v24 + 38) || (int16_t)a1->f0x14_16 >= *(int16_u *)(v24 + 42) || *(int16_u *)(v24 + 32) >= (int16_t)a1->f0xe_16 || *(int16_u *)(v24 + 36) >= (int16_t)a1->f0x12_16 || *(int16_u *)(v24 + 40) >= (int16_t)a1->f0x16_16) goto continue_145587cad;
            v26 = *(uint128_t *)(v24 + 48);
            v27 = *(uint128_t *)(v24 + 64);
            v28 = *(uint128_t *)(v24 + 96);
            v29 = *(uint128_t *)(v24 + 80);
            v30 = v_shuffle32x4(v_fmul32x4(v26, v23), 0, 0, 1, 2, 7);
            v31 = v_shuffle32x4(v_fmul32x4(v27, v23), 0, 0, 1, 2, 7);
            v32 = v_shuffle32x4(v_fmul32x4(v28, v23), 0, 0, 1, 2, 7);
            v33 = v_fadd32x4(v_shuffle32x4(v30, v31, 0, 2, 4, 6), v_shuffle32x4(v30, v31, 1, 3, 5, 7));
            v34 = v_shuffle32x4(v_fmul32x4(v29, v23), 0, 0, 1, 2, 7);
            v35 = v_fadd32x4(v_shuffle32x4(v34, v32, 0, 2, 4, 6), v_shuffle32x4(v34, v32, 1, 3, 5, 7));
            if ((v_fcmp_uge32x4(u128(0xbdcccccdbdcccccd, 0xbdcccccdbdcccccd), v_fadd32x4(v_fadd32x4(v_shuffle32x4(v33, v35, 0, 2, 4, 6), v_shuffle32x4(v33, v35, 1, 3, 5, 7)), v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(v27, v26, 3, 0, 7, 4), v29, 2, 0, 7, 7), v28, 0, 1, 2, 7))) & u128(0x8000000080000000, 0x8000000080000000)) != 0) goto continue_145587cad;
            if (a4 == NULL) break;
            v36 = *(uint128_t *)v24;
            local_198 = v_fsub32x4(*(uint128_t *)(v24 + 16), v36);
            local_1b8 = v23;
            local_1a8 = v36;
            v37 = sub_144e9cad0(&local_1a8, &local_198, &local_1b8);
            v38 = as_f32((uint32_t)v37) + -0.5f;
            *(float_u *)a4 = f32_fma(f32_max_x86(as_f32((uint32_t)(insert128(v37, as_u32(v38), 0, 32) ^ u128(0x8000000080000000, 0x8000000080000000))), v38), -2.0f, 1.0f);
            break;
        continue_145587cad:
            v18 = (v18 & 0xffffffffffffff00) | (uint8_t)(v25 < (uint64_t)v17);
            if (v25 != (uint64_t)v17) {
                v24 = v24 + 112;
                v25 = v25 + 1;
            } else {
                break;
            }
        }
    }
    return (v18 & 0xffffffffffffff00) | ((uint8_t)v18 & 1);
}
