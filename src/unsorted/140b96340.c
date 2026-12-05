#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140b96340.h"
#include "unsorted/140001000.h"
#include "unsorted/1400044d0.h"
#include "unsorted/1400095a0.h"
#include "unsorted/140014c20.h"
#include "unsorted/14002cd70.h"
#include "unsorted/14002eb40.h"
#include "unsorted/1400c8190.h"
#include "unsorted/1401774e0.h"
#include "unsorted/140b952b0.h"
#include "unsorted/1413ab740.h"
#include "unsorted/141fcce00.h"
#include "unsorted/141fcd0e0.h"
#include "unsorted/142bf2400.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144e71130.h"
#include "unsorted/144ec6510.h"
#include "unsorted/144f63ee0.h"
#include "unsorted/144f64030.h"
#include "unsorted/144f65500.h"
#include "unsorted/144f67c80.h"
#include "unsorted/144f97130.h"
#include "unsorted/144feb6a0.h"
#include "unsorted/1453159b0.h"
#include "unsorted/14540ca30.h"

int32_t sub_140b96340(void *a1, struct s_140b96340_1 *a2, struct s_140b96340_2 *a3, struct s_1400d0320_1 *a4, uint64_t a5, uint32_t a6, uint32_t a7, uint8_t a8, uint8_t a9, uint8_t a10)
{
    uint64_t rbp;
    struct s_140b96340_32 *v1;
    uint64_t v2, v7, v8, v13, v16, v51, v52, v53, v54, v56, v61, v62, v67, v70, v72;
    uint128_t v3, v19, v20, v22, v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v35, v36, v37,
        v38, v39, v40, v41, v71;
    uint8_t v4, v17, v18, v60;
    uint32_t v5, v6, v12, v15, v21, v34, v42, v66, v69;
    struct s_140b96340_33 *v9, *v50, *v57, *v58, *v63, *v65;
    struct s_140b96340_34 *v10;
    void *v11;
    struct s_1413ab740_1 *v14;
    v256_t v43, v44, v45, v46, v47, v48;
    struct s_140b96340_38 *v49;
    uint16_t v55;
    struct s_140b96340_39 *v59;
    struct s_140b96340_41 *v64;
    struct s_1413ab740_1 *v68;
    uint64_t local_e30;
    uint128_t local_e28;
    uint128_t local_e18;
    uint128_t local_e08;
    uint8_t local_df8[40];
    uint8_t local_dd0[1256];
    uint8_t local_8e8[40];
    uint8_t local_8c0[1133];
    uint8_t local_448[400];
    uint8_t local_2b8[572];

    if (a4 == NULL) {
        return 0;
    }
    v1 = (struct s_140b96340_32 *)a5;
    v2 = sub_141fcce00(*(uint32_u *)a1, a4);
    v3 = *(uint128_t *)v1;
    v4 = a9;
    local_e30 = (uint64_t)a2;
    *(uint128_t *)a2 = v3;
    a2->f0x8_32 = 0xff7fffff;
    if (v4 != 0) {
        v5 = a3->f0x20_32;
        if (v5 == 3) {
            return 0;
        }
        if (v5 == 4) {
            v6 = (rbp & 0xffffffffffffff00) | 1;
            if (a3->f0x1e_16 == 0) {
                return v6;
            }
            v7 = 32;
            v8 = 0;
            do {
                v9 = (struct s_140b96340_33 *)a3->f0x0_64;
                v10 = *(ptr_u *)&g_14abbf348;
                *(uint8_t *)local_8e8 = 0;
                v11 = (void *)v9 + v7;
                v12 = *(uint32_u *)v11;
                v13 = v10->f0x28_64 + ((uint32_t)(uint16_t)v12 << 4);
                if (*(uint16_u *)(v13 + 8) != (uint16_t)(v12 >> 16)) {
                    v14 = NULL;
                } else {
                    v14 = *(ptr_u *)v13;
                }
                if ((uint8_t)sub_141fcd0e0(a1, sub_14540d1f0(v12), v14, local_8e8) == 0) goto continue_b14;
                v15 = *(uint32_u *)v11;
                v16 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v15 << 4);
                if (*(uint16_u *)(v16 + 8) != (uint16_t)(v15 >> 16) || *(uint64_u *)v16 == 0) goto continue_b14;
                if (*(float_u *)(v11 - 24) > *(float_u *)(local_e30 + 8)) {
                    *(uint128_t *)local_e30 = *(uint128_t *)(v11 - 32);
                }
            continue_b14:
                v8 = v8 + 1;
                v7 = v7 + 64;
            } while (v8 < a3->f0x1e_16);
            return v6;
        }
    }
    v17 = a10;
    v18 = a8;
    ((struct s_140b962f0_16 * (*)(FD_ANYARGS))sub_140b962f0)(a4,   &v19);
    if (v18 == 0) {
        v20 = *(uint128_t *)v1;
    } else {
        v21 = v1->f0x8_32;
        v22 = *(uint128_t *)(a1 + 80);
        local_e28 = *(uint128_t *)(a1 + 144);
        local_e18 = v22;
        sub_142bf2cd0(&local_e18, &local_e28, local_8e8, v21);
        v23 = *(uint128_t *)(a1 + 112);
        v24 = (uint32_t)v19;
        v25 = v_shuffle32x4(v_fmul32x4(v23, v23), 0, 0, 1, 2, 7);
        v26 = v_fadd32x4(v_shuffle32x4(v25, v25, 0, 2, 4, 6), v_shuffle32x4(v25, v25, 1, 3, 5, 7));
        v27 = v_fadd32x4(v_shuffle32x4(v26, v26, 0, 2, 4, 6), v_shuffle32x4(v26, v26, 1, 3, 5, 7));
        v28 = rsqrtps(v27);
        v29 = (uint64_t)v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v28, v28), v27), u128(0x3f0000003f000000, 0x3f0000003f000000)), v28, v28), v23);
        v30 = v_shuffle32x4(v_fmul32x4(v29, v29), 0, 0, 1, 2, 7);
        v31 = v_fadd32x4(v_shuffle32x4(v30, v30, 0, 2, 4, 6), v_shuffle32x4(v30, v30, 1, 3, 5, 7));
        v32 = v_fadd32x4(v_shuffle32x4(v31, v31, 0, 2, 4, 6), v_shuffle32x4(v31, v31, 1, 3, 5, 7));
        v33 = rsqrtps(v32);
        v20 = v_fmuladd32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v32) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v33, v33), v32), u128(0x3f0000003f000000, 0x3f0000003f000000)), v33, v33), v29), v_shuffle32x4(v24, v24, 0, 0, 0, 0), *(uint128_u *)local_8e8);
    }
    v34 = a7;
    if (v17 == 0) {
        v35 = u128(0x3f800000, 0x0);
    } else {
        v36 = *(uint128_t *)(a1 + 128);
        v37 = v_shuffle32x4(v_fmul32x4(v36, v36), 0, 0, 1, 2, 7);
        v38 = v_fadd32x4(v_shuffle32x4(v37, v37, 0, 2, 4, 6), v_shuffle32x4(v37, v37, 1, 3, 5, 7));
        v39 = v_fadd32x4(v_shuffle32x4(v38, v38, 0, 2, 4, 6), v_shuffle32x4(v38, v38, 1, 3, 5, 7));
        v40 = rsqrtps(v39);
        v35 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v40, v40), v39), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v40, v40), v36);
    }
    v41 = a6;
    *(uint32_u *)&local_448[368] = 0;
    *(uint128_u *)&local_448[376] = 0;
    *(ptr_u *)&local_448[392] = local_2b8;
    *(uint32_u *)&local_448[384] = 6;
    *(uint64_u *)&local_2b8[48] = 128;
    *(uint32_u *)&local_2b8[568] = 0;
    sub_144f63ee0(local_df8);
    if (*(uint8_t *)(*(uint64_u *)local_df8 + 30) != 3) {
        memcpy(local_8e8, local_df8, 1296);
    } else {
        v42 = *(uint32_u *)&local_df8[36];
        *(v256_u *)local_8e8 = *(v256_u *)local_df8;
        *(uint64_u *)&local_8e8[32] = 256;
        if (v42 != 0) {
            if (v42 >= 257) {
                *(uint32_u *)&local_8e8[32] = v42;
            }
            memcpy(local_8c0, local_dd0, (uint64_t)v42 << 2);
            *(uint32_u *)&local_8e8[36] = v42;
        }
        v43 = *(v256_u *)&local_dd0[1056];
        v44 = *(v256_u *)&local_dd0[1088];
        v45 = *(v256_u *)&local_dd0[1024];
        *(v256_u *)&local_8c0[1101] = *(v256_u *)&local_dd0[1101];
        *(v256_u *)&local_8c0[1088] = v44;
        *(v256_u *)&local_8c0[1056] = v43;
        v46 = *(v256_u *)&local_dd0[1144];
        v47 = *(v256_u *)&local_dd0[1176];
        *(v256_u *)&local_8c0[1024] = v45;
        *(v256_u *)local_448 = v46;
        *(v256_u *)&local_448[32] = v47;
        v48 = *(v256_u *)&local_dd0[1224];
        *(v256_u *)&local_448[64] = *(v256_u *)&local_dd0[1208];
        *(v256_u *)&local_448[80] = v48;
    }
    *(ptr_u *)local_8e8 = local_448;
    v49 = (struct s_140b96340_38 *)sub_144febb80(local_8e8);
    *(uint128_t *)local_df8 = v20;
    local_e08 = v_shuffle32x4(v41, v41, 0, 0, 0, 0);
    *(uint128_t *)&local_df8[16] = v_fmuladd32x4(v_fneg32x4(v35), v_shuffle32x4((uint128_t)v34, (uint128_t)v34, 0, 0, 0, 0), v20);
    sub_1453159b0(v49, local_df8, &local_e08);
    v49->f0x60_8 = 1;
    *(uint64_u *)&local_8c0[1096] = v2 | 0x80040002004;
    sub_144f64030(local_8e8, a4, 0);
    *(uint64_u *)&local_8c0[1104] = 2560;
    *(uint64_u *)&local_8c0[1112] = 0x24800c1e00;
    *(ptr_u *)&local_448[376] = a3;
    if (a3->f0x20_32 == 3) {
        sub_144e71130(a3->f0x18_32);
        a3->f0x1e_16 = 0;
        a3->f0x20_32 = 0;
        v50 = (struct s_140b96340_33 *)a3->f0x0_64;
        if (v50 == NULL) goto L_b56;
        memset(v50, 0, (uint32_t)a3->f0x1c_16 << 6);
        if (a3->f0x1c_16 != 0) {
            v51 = 0;
            v52 = 42;
            do {
                v51 = v51 + 1;
                v53 = a3->f0x0_64 + v52;
                *(uint64_u *)(v53 - 10) = 0xffffffff00000000;
                *(uint8_t *)v53 = 0;
                *(uint16_u *)(v53 - 2) = 0xffff;
                v52 = v52 + 64;
            } while (v51 < a3->f0x1c_16);
        }
    }
    v54 = a3->f0x0_64;
    if (v54 == 0) {
    L_b56:
        sub_144ec6720();
        v55 = a3->f0x1c_16;
        v56 = (uint32_t)v55 << 6;
        v57 = (struct s_140b96340_33 *)sub_144f97130(v56);
        if (v55 != 0 && v57 != NULL) {
            v58 = v57;
            do {
                *(v256_u *)((void *)v58 + 16) = v256(0, 0, 0, 0);
                *(v256_u *)v58 = v256(0, 0, 0, 0);
                v58->f0x20_64 = 0xffffffff00000000;
                v58->f0x28_16 = 0xffff;
                v58 = (void *)v58 + 64;
            } while ((uint64_t)v58 != (uint64_t)v57 + v56);
        }
        a3->f0x0_64 = (uint64_t)v57;
        sub_144ec6670();
        a3->f0x24_8 = 1;
        v54 = a3->f0x0_64;
        v59 = (struct s_140b96340_39 *)local_e30;
    } else {
        v59 = (struct s_140b96340_39 *)local_e30;
    }
    sub_144f65500(*(uint64_u *)local_8e8, v54, a3->f0x1c_16, 0);
    v60 = a9;
    *(ptr_u *)(*(uint64_u *)local_8e8 + 16) = a3;
    if ((((uint8_t)sub_1400d0610(local_8e8, v60) ^ 1) | v60) != 0) {
        v6 = 0;
    } else if (a3->f0x1e_16 == 0) {
        v6 = 0;
    } else {
        local_e30 = 0;
        v61 = 0;
        v62 = 0;
        do {
            v63 = (struct s_140b96340_33 *)a3->f0x0_64;
            v64 = *(ptr_u *)&g_14abbf348;
            *(uint8_t *)local_df8 = 0;
            v65 = (void *)v63 + v61;
            v66 = *(uint32_u *)&v65->f0x20_64;
            v67 = v64->f0x28_64 + ((uint32_t)(uint16_t)v66 << 4);
            if (*(uint16_u *)(v67 + 8) != (uint16_t)(v66 >> 16)) {
                v68 = NULL;
            } else {
                v68 = *(ptr_u *)v67;
            }
            if ((uint8_t)sub_141fcd0e0(a1, sub_14540d1f0(v66), v68, local_df8) == 0) goto continue_b43;
            v69 = *(uint32_u *)&v65->f0x20_64;
            v70 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v69 << 4);
            if (*(uint16_u *)(v70 + 8) != (uint16_t)(v69 >> 16) || *(uint64_u *)v70 == 0) {
                v63 = v65;
                goto continue_b43;
            }
            if (!(*(float_u *)((void *)v65 + 8) > v59->f0x8_f32)) {
                v63 = v65;
            } else {
                v71 = *(uint128_t *)v65;
                local_e30 = (uint64_t)v65;
                *(uint128_t *)v59 = v71;
                v63 = v65;
            }
        continue_b43:
            v62 = v62 + 1;
            v61 = v61 + 64;
        } while (v62 < a3->f0x1e_16);
        v6 = ((uint64_t)v63 & 0xffffffffffffff00) | (uint8_t)(local_e30 != 0);
    }
    *(uint64_u *)&local_2b8[48] = 128;
    *(uint32_u *)&local_448[388] = 0;
    v72 = *(uint64_u *)&local_448[392];
    if ((uint64_t)local_2b8 != v72 && v72 != 0) {
        sub_144d9c130(v72);
    }
    *(uint32_u *)&local_448[384] = 6;
    *(uint64_u *)&local_448[392] = 0;
    sub_144f67c80(local_8e8);
    return v6;
}
