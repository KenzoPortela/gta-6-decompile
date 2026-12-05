#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140d9e750.h"
#include "unsorted/140005a50.h"
#include "unsorted/140006180.h"
#include "unsorted/14014bac0.h"
#include "unsorted/14014ede0.h"
#include "unsorted/140260530.h"
#include "unsorted/140306b30.h"
#include "unsorted/140323580.h"
#include "unsorted/14037fea0.h"
#include "unsorted/1404a8d90.h"
#include "unsorted/1407f33b0.h"
#include "unsorted/140ed5560.h"

void class_1465b8ca0::vf3()
{
    sub_140d9e760(this); return;
}

void sub_140d9e760(struct class_1465b8ca0 *a1)
{
    struct s_140d9e760_32 *v1, *v34;
    void *v2, *v4, *v5, *v6, *v12, *v22, *v29, *v49;
    v256_t v3, v35;
    struct s_140d9e760_33 *v7;
    uint128_t v8, v9, v10, v11, v13, v14, v15, v16, v17, v18, v19, v20, v21, v23, v24, v25, v26, v27,
        v28, v30, v31, v32, v33, v37, v38, v39, v41, v42, v43, v44, v45, v46, v47, v48, v50, v51, v52;
    uint64_t v36;
    struct s_140d9e760_34 *v40;
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint8_t local_a8[48];

    v1 = (struct s_140d9e760_32 *)a1->f0x20_64;
    v2 = ((char *)((void *)a1)) + 48;
    v3 = *(v256_u *)(((char *)((void *)v1)) + 32);
    v4 = ((char *)((void *)a1)) + 400;
    *(v256_u *)v4 = *(v256_u *)(((char *)((void *)v1)) + 16);
    *(v256_u *)(((char *)((void *)a1)) + 416) = v3;
    v5 = ((char *)((void *)a1)) + 448;
    *(uint128_t *)v5 = *(uint128_t *)(((char *)((void *)v1)) + 64);
    ((struct class_1465bc1d0 *)((struct class_1465bc1d0 *)v2))->vf10();
    v6 = ((char *)((void *)a1)) + 240;
    ((struct class_1465bbc30 *)((struct class_1465bbc30 *)v6))->vf10(0);
    v7 = (struct s_140d9e760_33 *)a1->f0x210_64;
    v8 = *(uint128_t *)(((char *)((void *)a1)) + 464);
    v9 = *(uint128_t *)(((char *)((void *)a1)) + 512);
    v10 = v_shuffle32x4(0, *(uint128_u *)(((char *)((void *)a1)) + 480), 4, 5, 6, 3);
    v11 = v_shuffle32x4(0, *(uint128_u *)(((char *)((void *)a1)) + 496), 4, 5, 6, 3);
    v12 = ((char *)((void *)a1)) + 568;
    v13 = v7->f0x0_32;
    v14 = v7->f0x4_32;
    v15 = v7->f0x8_32;
    v16 = v_fmuladd32x4(v11, v_shuffle32x4(v15, v15, 0, 0, 0, 0), v_fmuladd32x4(v10, v_shuffle32x4(v14, v14, 0, 0, 0, 0), v_fmuladd32x4(v8, v_shuffle32x4(v13, v13, 0, 0, 0, 0), v9)));
    v17 = v_shuffle32x4(v16, v9, 0, 1, 2, 7);
    v18 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
    v19 = v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v18), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v18, v18);
    v20 = v_fround_rtz32x4(v_fmul32x4(v17, v19));
    v21 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v20));
    v22 = ((char *)((void *)a1)) + 16;
    *(uint128_t *)v22 = v_shuffle32x4(v_shuffle32x4(v16, v_fmuladd32x4(v_fneg32x4(v20), u128(0x4200000042000000, 0x4200000042000000), v17), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v21, v21, 0, 0, 0, 0), v9), 0, 1, 2, 7);
    v23 = v7->f0x4_32;
    v24 = v7->f0x8_32;
    v25 = v_fmuladd32x4(v11, v_shuffle32x4(v24, v24, 0, 0, 0, 0), v_fmuladd32x4(v10, v_shuffle32x4(v23, v23, 0, 0, 0, 0), v_fmuladd32x4(0, v8, v9)));
    v26 = v_shuffle32x4(v25, v9, 0, 1, 2, 7);
    v27 = v_fround_rtz32x4(v_fmul32x4(v26, v19));
    v28 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v27));
    v29 = ((char *)((void *)a1)) + 544;
    *(uint128_t *)v29 = v_shuffle32x4(v_shuffle32x4(v25, v_fmuladd32x4(v_fneg32x4(v27), u128(0x4200000042000000, 0x4200000042000000), v26), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v28, v28, 0, 0, 0, 0), v9), 0, 1, 2, 7);
    a1->f0x2b8_32 = (uint32_t)(v16 >> 64);
    ((struct class_1465bb960 *)((struct class_1465bb960 *)v12))->vf10();
    v30 = a1->f0x2bc_32;
    v31 = v_shuffle32x4(v30, v30, 0, 0, 0, 0);
    v32 = *(uint128_t *)v22;
    local_c8 = v31;
    *(uint128_t *)v22 = v_shuffle32x4(v32, local_c8, 0, 1, 6, 3);
    v33 = *(uint128_t *)v29;
    local_d8 = v31;
    *(uint128_t *)v29 = v_shuffle32x4(v33, local_d8, 0, 1, 6, 3);
    v34 = (struct s_140d9e760_32 *)a1->f0x20_64;
    v35 = *(v256_u *)(((char *)((void *)v34)) + 112);
    v36 = v34->f0x90_64;
    a1->f0x1b8_64 = v34->f0x98_64;
    a1->f0x1b0_64 = v36;
    *(v256_u *)v4 = v35;
    *(uint128_t *)v5 = *(uint128_t *)(((char *)((void *)v34)) + 160);
    sub_14037fea0(((struct class_1465bbed0 *)(v2)), ((uint64_t)(local_a8)));
    v37 = v_shuffle32x4(0, *(uint128_u *)&local_a8[16], 4, 5, 6, 3);
    v38 = *(uint128_t *)local_a8;
    v39 = v_shuffle32x4(0, *(uint128_u *)&local_a8[32], 4, 5, 6, 3);
    sub_14037fea0(((struct class_1465bbed0 *)(v6)), ((uint64_t)(&local_b8)));
    v40 = (struct s_140d9e760_34 *)a1->f0x218_64;
    v41 = local_b8;
    v42 = v40->f0x0_32;
    v43 = v40->f0x4_32;
    v44 = v40->f0x8_32;
    v45 = v_fmuladd32x4(v39, v_shuffle32x4(v44, v44, 0, 0, 0, 0), v_fmuladd32x4(v37, v_shuffle32x4(v43, v43, 0, 0, 0, 0), v_fmuladd32x4(v38, v_shuffle32x4(v42, v42, 0, 0, 0, 0), v41)));
    v46 = v_shuffle32x4(v45, v41, 0, 1, 2, 7);
    v47 = v_fround_rtz32x4(v_fmul32x4(v46, v19));
    v48 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v47));
    v49 = ((char *)((void *)a1)) + 704;
    *(uint128_t *)v49 = v_shuffle32x4(v_shuffle32x4(v45, v_fmuladd32x4(v_fneg32x4(v47), u128(0x4200000042000000, 0x4200000042000000), v46), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v48, v48, 0, 0, 0, 0), v41), 0, 1, 2, 7);
    ((void (*)(FD_ANYARGS))sub_1404a8d90)(v12,   &v50);
    v51 = (uint32_t)v50;
    v52 = *(uint128_t *)v49;
    local_e8 = v_shuffle32x4(v51, v51, 0, 0, 0, 0);
    *(uint128_t *)v49 = v_shuffle32x4(v52, local_e8, 0, 1, 6, 3);
    return;
}

void class_1465bc1d0::vf10()
{
    uint32_t v1, v5, v6, v9, v11, v13;
    void *v2;
    uint64_t v3, v4, v8;
    bool v7, v10, v15, v19;
    int64_t v12, v14, v16, v17, v18;
    uint64_t local_40;

    v1 = this->f0xc_32;
    if (v1 != 0) {
        v2 = (void *)this->f0x10_64;
        v3 = 0;
        do {
            v4 = *(uint64_u *)(((char *)(v2)) + v3);
            if ((uint8_t)this->vt->vf5(this, v4)   == 0) {
                this->vt->vf4(this, v4);
            }
            v3 = v3 + 8;
        } while ((uint64_t)v1 << 3 != v3);
    }
    v5 = this->f0x20_32;
    for (;;) {
        if ((v5 & 0x1ff0000) == 0) {
            v6 = this->f0x20_32;
            v7 = v5 == v6;
            this->f0x20_32 = v7 ? v5 + 1 : v6;
            if (v5 == v6) {
                this->sub_1407f33b0();
                sub_140323580(((struct s_14002cd70_36 *)(((char *)((void *)this)) + 32))); return;
            }
            v5 = v7 ? (uint64_t)v5 : (uint64_t)v6;
        } else {
            v8 = v5;
            v9 = this->f0x20_32;
            v10 = v5 == v9;
            this->f0x20_32 = v10 ? v5 + 256 : v9;
            if (v5 != v9) {
                v5 = v10 ? v8 : (uint64_t)v9;
                continue;
            }
            v11 = ((uint32_t)this->f0x28_64 >> 7) & 0xffffff;
            if (v11 != 0) {
                v12 = this->f0x28_64;
                v13 = v11;
                for (;;) {
                    if (v12 < 4294967296) {
                        pause();
                        v12 = this->f0x28_64;
                    } else {
                        v14 = this->f0x28_64;
                        v15 = v12 == v14;
                        this->f0x28_64 = v15 ? v12 + -4294967296 : v14;
                        v16 = v15 ? v12 : v14;
                        if (v12 == v16) goto L_b23;
                        v12 = v16;
                    }
                    if (v13 == 1) break;
                    v13 = v13 - 1;
                }
            }
            v17 = this->f0x28_64;
            do {
                local_40 = v17;
                for (; v17 <= 4294967295; v17 = local_40) {
                    if ((uint8_t)sub_140006180(((char *)((void *)this)) + 40, 1, &local_40) != 0) goto L_b23;
                }
                v18 = this->f0x28_64;
                v19 = v17 == v18;
                this->f0x28_64 = v19 ? v17 + -4294967296 : v18;
                v17 = v19 ? v17 : v18;
            } while (local_40 != (uint64_t)v17);
        L_b23:
            v5 = v8;
        }
    }
}
