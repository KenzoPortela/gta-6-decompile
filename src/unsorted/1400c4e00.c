#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1400c4e00.h"
#include "unsorted/140001000.h"
#include "unsorted/140031a00.h"
#include "unsorted/144ed1440.h"
#include "unsorted/1455a4fb0.h"
#include "unsorted/1455db8cc.h"

uint64_t sub_1400c4e00(void *a1)
{
    uint8_t v1, v12;
    uint64_t v2, v6, v8, v13, v14, v15, v17, v21, v23, v28, v29, v30, v31, v32;
    void *v3, *v4, *v7, *v9, *v10, *v11, *v22, *v24, *v33;
    struct s_1400c4e00_35 *v5, *v18;
    uint32_t v16, v19;
    uint128_t v20, v25, v26, v27;
    uint8_t local_368[32];
    uint8_t local_348[32];

    v1 = *(uint8_t *)(*(uint64_u *)&g_14a943ab0 + 1);
    v2 = (uint64_t)v1 * 480;
    v3 = a1 + v2;
    if (*(uint8_t *)(v3 + 3639) != 0) {
        return v2;
    }
    v4 = *(ptr_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4744);
    if (v4 == NULL) {
        if ((*(uint8_t *)(v3 + 3638) & 4) != 0) {
            return (uint64_t)v3 + 3168;
        }
    } else {
        v2 = VCALL(v4, 9)(v4, a1);
        if ((uint8_t)v2 == 0) {
            return v2;
        }
    }
    if ((*(uint64_u *)&g_14a942c30 | *(uint64_u *)&g_14a942c20) != 0) {
        *(v256_u *)local_348 = *(v256_u *)&g_14a942c20;
        ((fn_t)*(uint64_u *)&local_348[24])(local_348, a1);
    }
    v5 = *(ptr_u *)a1;
    if (v5->f0x54_8 == 0) {
        if (v5->f0x40_16 != 0) {
            v6 = 0;
            v7 = a1 + 8;
            do {
                v8 = v6 << 3;
                if (*(uint32_u *)(*(uint64_u *)(v5->f0x38_64 + v8) + 12) != 0) goto continue_b14;
                v9 = (void *)sub_144ed1510(*(uint32_u *)v7);
                if (v9 == NULL) goto continue_b14;
                if ((uint8_t)VCALL(v9, 8)(v9, 0)   != 0) {
                    v10 = *(ptr_u *)(*(uint64_u *)(*(uint64_u *)a1 + 56) + v8);
                    VCALL(v10, 9)(v10, a1, v7);
                }
            continue_b14:
                v5 = *(ptr_u *)a1;
                v6 = v6 + 1;
                v7 = v7 + 12;
            } while (v6 < v5->f0x40_16);
        }
    } else {
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            v11 = (void *)*(uint64_t __seg_gs *)0x58;
            v12 = *(uint8_t *)(*(uint64_u *)(v11 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
            v13 = *(uint64_u *)v11 + 4756;
            v14 = *(uint8_t *)v13;
            if (*(uint8_t *)(g_14a942f20 + v14) == 0) {
                if (v12 != 0) {
                    v15 = *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4792) + 240;
                } else {
                    sub_1455db994();
                    v15 = *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4792) + 240;
                }
            } else if (v12 != 0) {
                v15 = ((uint32_t)v14 << 4) + (uint64_t)g_14a942f30;
            } else {
                sub_1455db994();
                v16 = *(uint8_t *)v13;
                v15 = (v16 << 4) + (uint64_t)g_14a942f30;
            }
        } else {
            v17 = *(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4756);
            if (*(uint8_t *)(g_14a942f20 + v17) != 0) {
                v15 = ((uint32_t)v17 << 4) + (uint64_t)g_14a942f30;
            } else {
                v15 = *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4792) + 240;
            }
        }
        v18 = *(ptr_u *)a1;
        if (v18->f0x40_16 == 0) {
            v19 = 0;
        } else {
            v20 = *(uint128_t *)v15;
            v21 = 0;
            v22 = a1 + 8;
            v19 = 0;
            do {
                v23 = v21 << 3;
                if (*(uint32_u *)(*(uint64_u *)(v18->f0x38_64 + v23) + 12) != 0) goto continue_b29;
                v24 = (void *)sub_144ed1510(*(uint32_u *)v22);
                if (v24 == NULL) goto continue_b29;
                if ((uint8_t)VCALL(v24, 8)(v24, 0)   != 0) {
                    v25 = v_fsub32x4(v20, *(uint128_u *)(sub_144ed1510(*(uint32_u *)v22) + ((uint32_t)v1 << 7) + 688));
                    v26 = v_shuffle32x4(v_fmul32x4(v25, v25), 0, 0, 1, 2, 7);
                    v27 = v_fadd32x4(v_shuffle32x4(v26, v26, 0, 2, 4, 6), v_shuffle32x4(v26, v26, 1, 3, 5, 7));
                    v28 = (uint64_t)local_368 + (int64_t)(int32_t)v19 * 24;
                    *(uint32_u *)(v28 + 32) = v_fadd32x4(v_shuffle32x4(v27, v27, 0, 2, 4, 6), v_shuffle32x4(v27, v27, 1, 3, 5, 7));
                    *(ptr_u *)(v28 + 40) = v22;
                    *(uint64_u *)(v28 + 48) = *(uint64_u *)(*(uint64_u *)(*(uint64_u *)a1 + 56) + v23);
                    v19 = v19 + 1;
                }
            continue_b29:
                v18 = *(ptr_u *)a1;
                v21 = v21 + 1;
                v22 = v22 + 12;
            } while (v21 < v18->f0x40_16);
        }
        v29 = (int32_t)v19;
        sub_1455a4fb0(local_348, local_368 + v29 * 24 + 32, v29);
        if ((int32_t)v19 >= 1) {
            v30 = v19;
            v31 = 0;
            do {
                v32 = (uint64_t)local_368 + v31;
                v33 = *(ptr_u *)(v32 + 48);
                VCALL(v33, 9)(v33, a1, *(uint64_u *)(v32 + 40));
                v31 = v31 + 24;
            } while ((v30 << 3) + (v30 << 4) != v31);
        }
    }
    v2 = *(uint64_u *)&g_14a942c70 | *(uint64_u *)&g_14a942c60;
    if (v2 != 0) {
        *(v256_u *)local_348 = *(v256_u *)&g_14a942c60;
        v2 = ((fn_t)*(uint64_u *)&local_348[24])(local_348, a1);
    }
    return v2;
}
