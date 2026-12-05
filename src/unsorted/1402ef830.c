#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1402ef830.h"
#include "unsorted/14000a040.h"
#include "unsorted/14002cd70.h"
#include "unsorted/14002eb40.h"
#include "unsorted/14003ef50.h"
#include "unsorted/140064010.h"
#include "unsorted/140066af0.h"
#include "unsorted/14037ffb0.h"
#include "unsorted/1403dc2f0.h"
#include "unsorted/142d75890.h"
#include "unsorted/144da28f0.h"
#include "unsorted/144e634f0.h"
#include "unsorted/144e71070.h"
#include "unsorted/144ead3c0.h"
#include "unsorted/14518c6d0.h"
#include "unsorted/14527f5c0.h"
#include "unsorted/14535ccd0.h"

uint64_t sub_1402ef830(struct s_1402ef830_0 *a1)
{
    uint64_t v1, v9, v17, v25;
    uint32_t v2, v4, v5, v8, v16;
    void *v3, *v7;
    struct s_1402ef830_33 *v6;
    struct s_1402ef830_32 *v10;
    bool v11;
    uint128_t v12, v13, v14, v15, v18, v21, v22, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36,
        v37, v38, v39;
    struct s_1402ef830_36 *v19;
    struct s_1402ef830_38 *v20;
    uint16_t v23, v24;
    uint8_t local_90[6];
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;

    v1 = a1->f0x8_64;
    v2 = a1->f0x14_32;
    v3 = (void *)(v1 & 0xfffffffffffffff0);
    if ((int16_t)v2 < 0) {
        v4 = 1;
    } else {
        v4 = (uint64_t)((uint8_t)sub_144da28f0(*(uint32_u *)(v3 + 156)) ^ 1) * 9 + 1;
    }
    v5 = *(uint32_u *)&g_14abbef44;
    v6 = (struct s_1402ef830_33 *)(uint64_t)(v5 / v4);
    if (v5 % v4 != *(uint16_u *)(v3 + 248) % (uint16_t)v4) {
        return (uint64_t)v6;
    }
    a1->f0x14_32 = v2 & 0xffff7fff;
    v7 = v3 + 156;
    v8 = *(uint32_u *)v7;
    v9 = sub_144e71070(v8);
    v10 = (struct s_1402ef830_32 *)sub_144e63d10(v8);
    v11 = (uint8_t)v9 == 0;
    if (!v11) {
        if (v10 == NULL || (v10->f0x228_8 & 1) == 0) {
            if ((uint8_t)sub_144ead4e0(v1, a1->f0x28_64) == 0) {
                v6 = (struct s_1402ef830_33 *)sub_1403802d0(v8);
                if (v6 == NULL) {
                    return (uint64_t)v6;
                }
            }
        }
    }
    v6 = (struct s_1402ef830_33 *)a1->f0x28_64;
    if (v6 == NULL || v6->f0x170_64 == 0) {
        return (uint64_t)v6;
    }
    if ((uint8_t)sub_144da28f0(*(uint32_u *)v7) != 0) {
        if ((uint8_t)sub_14527f5c0(v3, 0, 0, 1) != 0) {
            v12 = u128(0x3f99999a3f800000, 0x3f8000003f99999a);
        } else {
            v12 = u128(0x3f8000003f800000, 0x3f8000003f800000);
        }
        v13 = *(uint32_u *)&g_14abbef4c;
        local_58 = v12;
        if ((uint8_t)sub_142d77330(a1, 0x34c53e77, &local_58, v13) == 0) {
            a1->f0x15_8 = a1->f0x15_8 | 0x80;
        }
    }
    v6 = (struct s_1402ef830_33 *)sub_144ead9e0(*(uint32_u *)(*(uint64_u *)(v3 + 32) + 612));
    if ((uint8_t)(uint64_t)v6 == 0) {
        return (uint64_t)v6;
    }
    if ((uint8_t)sub_14535ccd0(a1, 1, 1) == 0) {
        if ((a1->f0x4ac_32 & 0xf) == 3) {
            v14 = u128(0x3f8000003f800000, 0x3f8000003f800000);
            v15 = u128(0x3f4ccccd3f19999a, 0x3f4ccccd3f4ccccd);
        } else {
            v14 = u128(0x3f8000003f800000, 0x3f8000003f800000);
            v15 = u128(0x3f8000003f800000, 0x3f8000003f800000);
        }
    } else if (v11) {
        v14 = u128(0x3f8000003f800000, 0x3f8000003f800000);
        v15 = u128(0x3f8000003f800000, 0x3f8000003f800000);
    } else {
        sub_1451986d0(a1->f0x28_64, local_90);
        v16 = *(uint32_u *)local_90;
        v17 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v16 << 4);
        if (*(uint16_u *)(v17 + 8) != (uint16_t)(v16 >> 16)) {
            v18 = u128(0xbf800000, 0x8000000080000000);
        } else {
            v19 = *(ptr_u *)v17;
            if (v19 == NULL) {
                v18 = u128(0xbf800000, 0x8000000080000000);
            } else {
                v20 = *(ptr_u *)(v19->f0x8_64 + 32);
                if (v20 == NULL) {
                    v21 = 0x3f800000;
                    v22 = u128(0x3f800000, 0x0);
                } else if (v20->f0x10_8 != 6) {
                    v21 = 0x3f800000;
                    v22 = u128(0x3f800000, 0x0);
                } else {
                    v23 = *(uint16_u *)&local_90[4];
                    if (v23 == 0xfffe) {
                        v21 = 0x3f800000;
                        v22 = u128(0x3f800000, 0x0);
                    } else {
                        v24 = (uint16_t)sub_1403dc2f0(v19, v23);
                        if (v24 == 0xffff || v24 >= v20->f0x9a_16) {
                            v21 = 0x3f800000;
                            v22 = u128(0x3f800000, 0x0);
                        } else {
                            v25 = v20->f0x78_64 + ((uint32_t)v24 << 6);
                            v21 = *(uint128_t *)v25;
                            v22 = *(uint128_t *)(v25 + 32);
                        }
                    }
                }
                v26 = v_shuffle32x4(v_fmul32x4(v21, v21), 0, 0, 1, 2, 7);
                v27 = v_fadd32x4(v_shuffle32x4(v26, v26, 0, 2, 4, 6), v_shuffle32x4(v26, v26, 1, 3, 5, 7));
                v28 = v_fadd32x4(v_shuffle32x4(v27, v27, 0, 2, 4, 6), v_shuffle32x4(v27, v27, 1, 3, 5, 7));
                v29 = rsqrtps(v28);
                v30 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v28) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v29, v29), v28), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v29, v29), v28);
                v31 = rcpps(v30);
                v32 = v_fmul32x4(v_select32x4(v_fcmp_oeq32x4(v30, v30 ^ u128(0x8000000080000000, 0x8000000080000000)), u128(0x4cbebc204cbebc20, 0x4cbebc204cbebc20), v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v30, v31, u128(0xbf800000bf800000, 0xbf800000bf800000))), v31, v31)), v22);
                v33 = (uint32_t)v32;
                v18 = v_fmul32x4(v_shuffle32x4(v_fmuladd32x4(v_shuffle32x4(0, *(uint128_u *)((void *)v19 + 112), 4, 5, 6, 3), v_shuffle32x4(v32, v32, 2, 2, 6, 6), v_fmuladd32x4(v_shuffle32x4(0, *(uint128_u *)((void *)v19 + 96), 4, 5, 6, 3), v_shuffle32x4(v32, v32, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v33, v33, 0, 0, 0, 0), *(uint128_u *)((void *)v19 + 80)))), 0, 0, 1, 2, 7), u128(0xbf800000, 0x8000000080000000));
            }
        }
        v34 = v_shuffle32x4(v18, 0, 0, 1, 2, 7);
        v35 = v_fadd32x4(v_shuffle32x4(v34, v34, 0, 2, 4, 6), v_shuffle32x4(v34, v34, 1, 3, 5, 7));
        v36 = v_fadd32x4(v_shuffle32x4(v35, v35, 0, 2, 4, 6), v_shuffle32x4(v35, v35, 1, 3, 5, 7));
        if (f32_max_x86(as_f32((uint32_t)(v36 ^ u128(0x8000000080000000, 0x8000000080000000))), as_f32((uint32_t)v36)) > 0.8f) {
            v14 = u128(0x3f8000003f4ccccd, 0x3f8000003f800000);
        } else {
            v14 = u128(0x3f8000003f800000, 0x3f8000003f800000);
        }
        v15 = u128(0x3f4ccccd3f4ccccd, 0x3f4ccccd3f4ccccd);
    }
    v37 = *(uint32_u *)&g_14abbef4c;
    local_68 = v14;
    if ((uint8_t)sub_142d77330(a1, 0x8133de19, &local_68, v37) == 0) {
        a1->f0x15_8 = a1->f0x15_8 | 0x80;
    }
    v38 = *(uint32_u *)&g_14abbef4c;
    local_78 = v15;
    if ((uint8_t)sub_142d77330(a1, 0x3ec3bb37, &local_78, v38) == 0) {
        a1->f0x15_8 = a1->f0x15_8 | 0x80;
    }
    v39 = *(uint32_u *)&g_14abbef4c;
    local_88 = v15;
    v6 = (struct s_1402ef830_33 *)sub_142d77330(a1, 0xafce3373, &local_88, v39);
    if ((uint8_t)(uint64_t)v6 == 0) {
        a1->f0x15_8 = a1->f0x15_8 | 0x80;
    }
    return (uint64_t)v6;
}
