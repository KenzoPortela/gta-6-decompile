#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14025d7f0.h"
#include "unsorted/140001000.h"
#include "unsorted/140c42200.h"
#include "unsorted/140c45a50.h"
#include "unsorted/144dc06e0.h"
#include "unsorted/144dd12a0.h"
#include "unsorted/144dd79f0.h"
#include "unsorted/144e24670.h"
#include "unsorted/144e404f0.h"
#include "unsorted/144eb14c0.h"
#include "unsorted/144eb7510.h"
#include "unsorted/144fe39f0.h"
#include "unsorted/1450bb4a0.h"
#include "unsorted/145118ec0.h"
#include "unsorted/1451b9cb0.h"

uint64_t sub_14025d7f0(void *a1, struct s_14025d7f0_1 *a2, uint8_t a3)
{
    uint8_t v1, v6, v23;
    struct s_14025d7f0_34 *v2;
    uint128_t v3, v7, v8, v9, v15;
    uint64_t v4, v22;
    uint32_t v5, v13;
    float v10, v11, v12, v16;
    struct s_14025d7f0_35 *v14;
    struct s_14025d7f0_36 *v17;
    struct s_14025d7f0_37 *v18;
    v256_t v19, v20, v21;
    uint128_t local_e8;
    uint8_t local_d8[112];
    uint8_t local_68[16];
    uint8_t local_58[16];
    uint128_t local_48;

    v1 = a2->f0x30_8;
    if (v1 == 3) {
        v2 = (struct s_14025d7f0_34 *)sub_144dd79f0(a2->f0x9c_32);
        if (v2 == NULL) {
            v3 = *(uint128_t *)((void *)a2 + 112);
            v4 = (uint64_t)local_68;
        } else {
            v2 = *(ptr_u *)((void *)v2 + 4584);
            if (v2 == NULL) {
                v3 = *(uint128_t *)((void *)a2 + 112);
                v4 = (uint64_t)local_68;
            } else {
                *(uint128_t *)a1 = *(uint128_t *)((void *)v2 + 0x27a0);
                v5 = movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)a1));
                v6 = ~(uint8_t)v5;
                v2 = (struct s_14025d7f0_34 *)(((uint64_t)v5 & 0xffffffffffffff00) | v6);
                if ((v6 & 7) != 0) {
                    return (uint64_t)v2;
                }
                v3 = *(uint128_t *)((void *)a2 + 112);
                v4 = (uint64_t)local_58;
            }
        }
    } else {
        if (v1 == 2) {
            if (a3 == 0) {
                sub_144e40a00(sub_1450bb780(a2->f0x9c_32), &local_e8);
            } else if ((uint8_t)sub_144dd12a0(2, a2->f0x9c_32, local_d8) == 0) {
                local_e8 = 0;
            } else {
                local_e8 = *(uint128_t *)(*(uint64_u *)(*(uint64_u *)&g_14a951478 + 8) + ((uint64_t)*(uint32_u *)local_d8 << 4));
            }
            if ((uint8_t)sub_14511c520(a2) == 0) {
                v7 = local_e8;
                v8 = v_shuffle32x4(v_fmul32x4(v7, v7), 0, 0, 1, 2, 7);
                v9 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
                v10 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7)));
                v11 = as_f32(rsqrtss(as_u32(v10)));
                v12 = as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v10) & as_u32(f32_fma(f32_fma(v11 * v11 * v10, -0.5f, 0.5f), v11, v11) * v10));
                if (1.0f > v12) {
                    v2 = (struct s_14025d7f0_34 *)sub_144eb2360(a2, a1, 0, 0);
                    return (uint64_t)v2;
                }
                v13 = a2->f0x9c_32;
                v14 = (struct s_14025d7f0_35 *)sub_144fe39f0(v13);
                if (v14 != NULL) {
                    v2 = (struct s_14025d7f0_34 *)sub_144eb7510(v14->f0x78_64, 515);
                    if (v2 != NULL) {
                        v15 = *(uint128_t *)((void *)v2 + 528);
                        *(uint128_t *)a1 = v15;
                        return (uint64_t)v2;
                    }
                }
                v16 = f32_min_x86(10.0f, v12);
                v17 = (struct s_14025d7f0_36 *)sub_144e24670(v13);
                if (v17 != NULL) {
                    v18 = (struct s_14025d7f0_37 *)v17->f0x700_64;
                    if ((int32_t)v18->f0x15f0_32 >= 1) {
                        v19 = *(v256_u *)((void *)v18 + 5712);
                        v20 = *(v256_u *)((void *)v18 + 5744);
                        v21 = *(v256_u *)((void *)v18 + 5776);
                        *(v256_u *)&local_d8[80] = *(v256_u *)((void *)v18 + 5792);
                        *(v256_u *)&local_d8[32] = v20;
                        *(v256_u *)&local_d8[64] = v21;
                        *(v256_u *)local_d8 = v19;
                        if (*(uint32_u *)&local_d8[52] != -1) {
                            *(float_u *)&local_d8[44] = v16;
                            v2 = (struct s_14025d7f0_34 *)sub_1451bb950(v18, local_d8);
                            if ((uint8_t)(uint64_t)v2 != 0) {
                                v15 = *(uint128_t *)&local_d8[80];
                                *(uint128_t *)a1 = v15;
                                return (uint64_t)v2;
                            }
                        }
                    }
                }
                sub_144eb2360(a2, local_d8, 0, 0);
                v2 = (struct s_14025d7f0_34 *)VCALL(a2, 142)(a2, &local_48, 0, 0);
                *(uint128_t *)a1 = v_fmuladd32x4(v_shuffle32x4((uint128_t)as_u32(v16), (uint128_t)as_u32(v16), 0, 0, 0, 0), local_48, *(uint128_u *)local_d8);
                return (uint64_t)v2;
            }
            v22 = sub_144eb2360(a2, a1, 1, 0);
            v23 = a2->f0xfa_8 - 12;
            if (v23 > 2) {
                return (v22 & 0xffffffffffffff00) | v23;
            }
            v2 = (struct s_14025d7f0_34 *)sub_140c45dd0(a2);
            if (v2 == NULL || (v2->f0xc_8 & 1) == 0) {
                return (uint64_t)v2;
            }
            v2 = (struct s_14025d7f0_34 *)sub_140c42ba0(v2->f0x0_64, v2->f0x2b4_8, local_d8);
            v15 = *(uint128_t *)local_d8;
            *(uint128_t *)a1 = v15;
            return (uint64_t)v2;
        }
        v2 = (struct s_14025d7f0_34 *)(uint64_t)v1;
        v3 = *(uint128_t *)((void *)a2 + 112);
        v4 = (uint64_t)local_68;
    }
    *(uint128_t *)v4 = v3;
    sub_144dc3790(v4, a1);
    return (uint64_t)v2;
}
