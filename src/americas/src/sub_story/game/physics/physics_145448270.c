#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_145448270.h"
#include "americas/src/sub_story/game/network/network_140004ce0.h"
#include "americas/src/sub_story/game/renderer/renderer_1403ca270.h"
#include "americas/src/sub_story/game/physics/physics_145448630.h"

int8_t sub_145448270(uint64_t a1, uint64_t a2, struct s_145448270_2 *a3)
{
    uint128_t xmm14;
    uint32_t v1, v3, v43;
    struct s_145448270_32 *v2;
    void *v4, *v5, *v6, *v12, *v16, *v24, *v26, *v27;
    uint128_t v7, v8, v14, v15, v17, v21, v22, v25, v31, v33, v34, v35, v36, v37, v38, v39, v40;
    int64_t v9, v13, v23, v32, v42;
    uint32_t v10, v18;
    uint16_t v11;
    double v19, v20, v28;
    v256_t v29, v30;
    struct s_145448270_34 *v41;
    uint8_t local_188[96];
    uint128_t local_128;
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;
    uint128_t local_e8;
    uint128_t local_d8;

    v1 = a3->f0x8_32;
    *(uint64_u *)&local_188[64] = a2;
    *(uint64_u *)&local_188[56] = a1;
    if (v1 != 0) {
        v2 = *(ptr_u *)&local_188[56];
        *(uint64_u *)&local_188[48] = 0;
        *(ptr_u *)&local_188[72] = a3;
        v3 = 0;
        for (;;) {
            v4 = (void *)(((uint32_t)(uint16_t)v3 << 4) + a3->f0x0_64);
            v5 = *(ptr_u *)*(uint64_u *)&local_188[64];
            v6 = *(ptr_u *)(*(uint64_u *)&local_188[56] + 40);
            v7 = *(uint128_t *)(v6 + 144);
            local_108 = *(uint128_t *)(v6 + 160);
            local_f8 = v7;
            sub_145448630(&local_d8, &local_f8, &local_108, v5, v4);
            v8 = local_d8;
            *(uint64_u *)&local_188[84] = 0x100000000;
            *(uint32_u *)&local_188[92] = 2;
            v9 = 0;
            do {
                v10 = *(uint32_u *)(local_188 + v9 + 84);
                v11 = *(uint16_u *)(v4 + ((int64_t)v10 << 1) + 10);
                if (v11 >= (uint16_t)v3) goto continue_b4;
                v12 = (void *)v2->f0x28_64;
                v13 = ((uint32_t)v11 << 4) + a3->f0x0_64;
                v14 = *(uint128_t *)(v12 + 144);
                v15 = *(uint128_t *)(v12 + 160);
                local_128 = v15;
                v16 = *(ptr_u *)*(uint64_u *)&local_188[64];
                local_118 = v14;
                sub_145448630(&local_e8, &local_118, &local_128, v16, v13);
                v17 = local_e8;
                v18 = v10 + 1;
                v19 = (double)as_f32((uint32_t)v14);
                v20 = (double)as_f32((uint32_t)v15);
                v21 = v_fconvert32to64x2((uint64_t)v_shuffle32x4(v14, v14, 1, 2, 6, 7));
                v22 = v_fconvert32to64x2((uint64_t)v_shuffle32x4(v15, v15, 1, 2, 6, 7));
                v23 = *(uint16_u *)(v4 + ((uint64_t)(v18 - (mulhi_s32((uint32_t)v18, 0x55555556) + (uint32_t)((uint64_t)((int64_t)v18 * 1431655766) >> 63)) * 3) << 1) + 4);
                v24 = v16 + (uint64_t)*(uint16_u *)(v4 + ((uint64_t)(uint32_t)v10 << 1) + 4) * 6;
                v25 = insert128((uint128_t)*(uint32_u *)v24, *(uint16_u *)(v24 + 4), 32, 16);
                v27 = (void *)v2->f0x18_64;
                v26 = v16 + v23 * 6;
                v28 = f64_fma(v19, (double)(int32_t)*(int16_u *)v26, v20);
                v29 = v_shuffle64x4(v_shuffle64x4(zext256_128(v21), zext256_128(v21), 0, 0, 1, 3), zext256_128(insert128(v14, as_u64(v19), 0, 64)), 4, 1, 2, 3);
                v30 = v_shuffle64x4(v_shuffle64x4(zext256_128(v22), zext256_128(v22), 0, 0, 1, 3), zext256_128(insert128(v15, as_u64(v20), 0, 64)), 4, 1, 2, 3);
                v31 = insert128(insert128(xmm14, as_u64(v28), 0, 64), as_u32((float)v28), 0, 32);
                v32 = v_fconvert64to32x2(v_fmuladd64x2(v21, v_sitof32to64x2((uint64_t)v_sext16to32x4((uint64_t)*(uint32_u *)(v26 + 2))), v22));
                v33 = v_fsub32x4(v_fconvert64to32x4(v_fmuladd64x4(v_sitof32to64x4(v_sext16to32x4((uint64_t)v_shuffle16x8(v25, v25, 0, 1, 2, 0, 4, 5, 6, 7))), v_shuffle64x4(v29, v29, 0, 1, 2, 0), v_shuffle64x4(v30, v30, 0, 1, 2, 0))), v_shuffle32x4(v_shuffle32x4(insert128(v31, v32, 64, 64), (uint128_t)v32, 0, 2, 5, 7), v31, 0, 1, 2, 4));
                v34 = v_shuffle32x4(v_fmul32x4(v33, v33), 0, 0, 1, 2, 7);
                v35 = v_fadd32x4(v_shuffle32x4(v34, v34, 0, 2, 4, 6), v_shuffle32x4(v34, v34, 1, 3, 5, 7));
                v36 = v_fadd32x4(v_shuffle32x4(v35, v35, 0, 2, 4, 6), v_shuffle32x4(v35, v35, 1, 3, 5, 7));
                v37 = rsqrtps(v36);
                v38 = v_shuffle32x4(v_fmul32x4(v_fcmp_olt32x4(0, v36) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v37, v37), v36), u128(0x3f0000003f000000, 0x3f0000003f000000)), v37, v37), v33), v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v8, v8, 2, 0, 5, 7)), v_shuffle32x4(v17, v17, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v8, v8, 1, 2, 4, 7), v_shuffle32x4(v17, v17, 2, 0, 5, 7)))), 0, 0, 1, 2, 7);
                v39 = v_fadd32x4(v_shuffle32x4(v38, v38, 0, 2, 4, 6), v_shuffle32x4(v38, v38, 1, 3, 5, 7));
                v40 = v_fadd32x4(v_shuffle32x4(v39, v39, 0, 2, 4, 6), v_shuffle32x4(v39, v39, 1, 3, 5, 7));
                if (v_fcmp_olt32x4(*(uint128_t *)v27, v40) != 0) {
                    v41 = *(ptr_u *)&local_188[56];
                    *(uint128_t *)v27 = v40;
                    *(uint16_u *)v41->f0x0_64 = v3;
                    *(uint16_u *)v41->f0x8_64 = v11;
                    *(uint32_u *)v41->f0x10_64 = v10;
                    v42 = v41->f0x20_64;
                    *(uint128_t *)v42 = v_fadd32x4(v8, v17);
                    *(uint64_u *)&local_188[48] = (v42 & 0xffffffffffffff00) | 1;
                }
                a3 = *(ptr_u *)&local_188[72];
            continue_b4:
                v9 = v9 + 4;
            } while (v9 != 12);
            v43 = v3 + 1;
            if (__builtin_expect(!!(a3->f0x8_32 <= (uint16_t)v43), 1)) {
                return (uint8_t)*(uint64_u *)&local_188[48] & 1;
            }
            v3 = v43;
        }
    }
    *(uint64_u *)&local_188[48] = 0;
    return (uint8_t)*(uint64_u *)&local_188[48] & 1;
}
