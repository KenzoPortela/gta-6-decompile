#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140557080.h"
#include "unsorted/140004b40.h"
#include "unsorted/14002cd70.h"
#include "unsorted/14005b720.h"
#include "unsorted/141297be0.h"
#include "unsorted/144d9dab0.h"
#include "unsorted/1450f2b70.h"
#include "unsorted/14546cdb0.h"
#include "unsorted/14559b5b0.h"
#include "unsorted/1455cea10.h"

void sub_140557080(struct s_140557080_0 *a1, uint64_t a2, uint64_t a3, void *a4, uint16_t a5)
{
    uint64_t v1, v12;
    void *v2;
    struct s_140004b40_0 *v3, *v4;
    uint16_t v5, v6;
    bool v7;
    struct s_140557080_34 *v8;
    float v9;
    uint128_t v10, v13, v14, v15;
    uint32_t v11, v16;
    uint32_t local_13c;
    uint128_t local_138;
    uint128_t local_128;
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;
    uint8_t local_e8[48];
    uint8_t local_b8[64];

    v1 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5028;
    *(uint16_u *)v1 = *(uint16_u *)v1 + 1;
    v2 = (void *)VCALL(a1, 3)(a1);
    v3 = (struct s_140004b40_0 *)VCALL(v2, 133)(v2);
    if (v3 != NULL) {
        sub_140004b40(v3);
    }
    v4 = (struct s_140004b40_0 *)VCALL(a1, 133)(a1);
    if (v4 != NULL && v4 != v3) {
        sub_144d9dab0(v3);
        sub_140004b40(v4);
        v3 = v4;
    }
    if (VCALL(a1, 91)(a1)   == 0) {
        v5 = a5;
        v6 = v5 & 0xff;
        v7 = v6 == 0;
        if (!v7) {
            local_f8 = *(uint128_t *)a4;
            sub_1450f2b70(a1, a2, a3, &local_f8, v5);
        }
        if (v6 < (uint16_t)((uint32_t)v5 >> 8)) {
            v8 = (struct s_140557080_34 *)a1->f0x20_64;
            if (v8 != NULL) {
                local_13c = v5;
                *(uint64_u *)local_b8 = 0x3f800000;
                *(uint64_u *)&local_b8[8] = 0;
                *(uint64_u *)&local_b8[16] = 0x3f80000000000000;
                *(uint64_u *)&local_b8[24] = 0;
                *(uint64_u *)&local_b8[32] = 0;
                *(uint64_u *)&local_b8[40] = 0x3f800000;
                *(uint128_t *)&local_b8[48] = 0;
                v9 = (float)(int32_t)(uint32_t)(uint8_t)(v5 >> 8);
                __unknown("unlifted vcvtps2ph",   insert128(__clobbered_xmm1, as_u32((float)(int32_t)(uint32_t)(uint8_t)v5 / v9), 0, 32),   &v10);
                v11 = ((uint32_t)(uint8_t)(((uint8_t)(v5 >> 8) << 4) | ((uint8_t)v5 & 0xf)) << 24) | ((uint32_t)((uint8_t)v5 == 0) << 18) | (uint16_t)v10;
                v12 = sub_14559b5b0(v8, local_b8, v11);
                if (v7) {
                    if ((v8->f0x26e_8 & 2) != 0 && (a1->f0x1c_8 & 0x40) != 0) {
                        local_108 = 0;
                        sub_141297be0(a1, &local_108);
                    }
                    v8 = (struct s_140557080_34 *)a1->f0x20_64;
                    if (v8 == NULL) goto L_b17;
                    local_118 = *(uint128_t *)a4;
                    VCALL(v8, 4)(v8, &local_118, v12);
                    sub_14546cdb0(v8, 0);
                }
                VCALL(v8, 5)(v8, (uint32_t)v5 >> 8);
                v13 = v_shuffle32x4((uint128_t)as_u32(v9), (uint128_t)as_u32(v9), 0, 0, 0, 0);
                v14 = rcpps(v13);
                v15 = v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v14, v13, u128(0xbf800000bf800000, 0xbf800000bf800000))), v14, v14);
                v16 = local_13c;
                local_128 = v_fmul32x4(v15, *(uint128_u *)a4);
                sub_1455cea10(local_e8, v8, v12, (uint16_t)v16, &local_128);
                local_138 = v_fmul32x4(v15, *(uint128_u *)a4);
                VCALL(a1, 84)(a1, v11, v16, &local_138, v12, local_e8);
            }
        }
    }
L_b17:
    if (v3 != NULL) {
        sub_144d9dab0(v3);
    }
    *(uint16_u *)v1 = *(uint16_u *)v1 - 1;
    return;
}
