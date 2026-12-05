#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140f22c50.h"
#include "unsorted/140001000.h"
#include "unsorted/1400044d0.h"
#include "unsorted/14062c2a0.h"
#include "unsorted/140af7130.h"
#include "unsorted/144dc06e0.h"
#include "unsorted/144f9fd70.h"
#include "unsorted/145071840.h"
#include "unsorted/145430620.h"
#include "unsorted/145430cf0.h"

int8_t sub_140f22c50(uint32_t a1, uint8_t a2, struct s_140f22c50_2 *a3, struct s_140f22c50_3 *a4, uint64_t a5)
{
    uint64_t v1, v2, v4, v8, v13;
    uint8_t v3, v5, v6, v7;
    void *v9;
    float v10, v11, v12, v14;
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;
    uint8_t local_b8[12];
    uint8_t local_a8[12];
    uint8_t local_98[64];

    if ((((uint8_t)(a1 >> 22) | a2) & 1) != 0) {
        v1 = a5;
        if ((a1 >> 27) & 1) {
            v2 = ((uint64_t)(a1 >> 22) & 0xffffffffffffff00) | 1;
        } else {
            v2 = sub_14062d540(a3->f0x9c_32, a4, 0, 0);
        }
        *(uint8_t *)v1 = v2;
        v3 = a4->f0xfa_8;
        if ((uint8_t)(((v1 & 0xffffffffffffff00) | v3) - 9) < 3) {
            v4 = sub_145430cf0(a4, 23);
            v5 = (uint8_t)v4 ^ 1;
            v2 = (uint32_t)v2;
        } else {
            v5 = 0;
        }
        v6 = v5 & (uint8_t)v2;
        v7 = v6;
        if ((v3 & 0xfd) == 0 && v6 == 0) {
            local_c8 = *(uint128_t *)((void *)a3 + 112);
            v8 = sub_140f22ed0(&local_c8, a4);
            v7 = (uint8_t)v8 ^ 1;
        }
        v9 = (void *)a3 + 112;
        v10 = *(float_u *)(g_149e41dfc + ((uint64_t)v7 << 2));
        local_d8 = *(uint128_t *)v9;
        v11 = as_f32((uint32_t)sub_140f22e10(a4, &local_d8));
        v12 = f32_max_x86(as_f32(as_u32(v11) ^ 0x80000000), v11);
        if ((uint8_t)sub_145430cf0(a4, 23) == 0) {
            v13 = sub_145430cf0(a4, 35);
            if ((uint8_t)v13 == 0) {
                return v12 > v10;
            }
        }
        sub_145071840(local_98);
        sub_145430620(local_98, a3, a4, 0xffffffff, 0);
        ((int32_t (*)(FD_ANYARGS))sub_144fa06a0)(local_98, local_a8,   &v13);
        local_e8 = *(uint128_t *)v9;
        sub_144dc3790(&local_e8, local_b8);
        v14 = *(float_u *)&local_b8[8] - *(float_u *)&local_a8[8];
        v12 = f32_min_x86(v12, f32_max_x86(as_f32((uint32_t)((uint128_t)as_u32(v14) ^ u128(0x8000000080000000, 0x8000000080000000))), v14));
        return v12 > v10;
    }
    return 0;
}

uint128_t sub_140f22e10(struct s_140af7390_0 *a1, void *a2)
{
    uint128_t v1, v2;
    uint128_t local_48;
    uint128_t local_38;
    uint128_t local_28;

    local_48 = *(uint128_t *)a2;
    sub_144dc3790(&local_48, &local_28);
    sub_140f22e70(a1, &local_38);
    v1 = v_shuffle32x4(v_fmul32x4(v_fsub32x4(local_28, local_38), u128(0x3f800000, 0x0)), 0, 0, 1, 2, 7);
    v2 = v_fadd32x4(v_shuffle32x4(v1, v1, 0, 2, 4, 6), v_shuffle32x4(v1, v1, 1, 3, 5, 7));
    return v_fadd32x4(v_shuffle32x4(v2, v2, 0, 2, 4, 6), v_shuffle32x4(v2, v2, 1, 3, 5, 7));
}

float sub_140f22e70(struct s_140af7390_0 *a1, struct s_140f22e70_1 *a2)
{
    float v1, v2;
    uint128_t local_38;

    local_38 = *(uint128_t *)((void *)a1 + 112);
    sub_144dc3790(&local_38, a2);
    v1 = a2->f0x8_f32;
    v2 = 1.0f - as_f32((uint32_t)sub_140af7390(a1, 0)) + v1;
    a2->f0x8_f32 = v2;
    return v2;
}

uint64_t sub_140f22ed0(void *a1, struct s_140af7390_0 *a2)
{
    uint64_t v1;
    uint128_t v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14;
    uint128_t local_58;
    uint128_t local_48;
    uint128_t local_38;

    local_58 = *(uint128_t *)a1;
    sub_144dc3790(&local_58, &local_38);
    ((float (*)(FD_ANYARGS))sub_140f22e70)(a2, &local_48,   &v1);
    v2 = v_fsub32x4(local_38, local_48);
    v3 = v_shuffle32x4(v_fmul32x4(v2, v2), 0, 0, 1, 2, 7);
    v4 = v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7));
    v5 = v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7));
    v6 = rsqrtps(v5);
    v7 = *(uint128_t *)((void *)a2 + 96);
    v8 = v_shuffle32x4(v_fmul32x4(v7, v7), 0, 0, 1, 2, 7);
    v9 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
    v10 = v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7));
    v11 = rsqrtps(v10);
    v12 = v_shuffle32x4(v_fmul32x4(v_fcmp_olt32x4(0, v5) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v6, v6), v5), u128(0x3f0000003f000000, 0x3f0000003f000000)), v6, v6), v2), v_fmul32x4(v7, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v11, v11), v10), u128(0x3f0000003f000000, 0x3f0000003f000000)), v11, v11))), 0, 0, 1, 2, 7);
    v13 = v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7));
    v14 = v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7));
    return (v1 & 0xffffffffffffff00) | (uint8_t)(0.1f >= f32_max_x86(as_f32((uint32_t)(v14 ^ u128(0x8000000080000000, 0x8000000080000000))), as_f32((uint32_t)v14)));
}
