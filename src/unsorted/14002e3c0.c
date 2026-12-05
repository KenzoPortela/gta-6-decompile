#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14002e3c0.h"
#include "unsorted/140007210.h"
#include "unsorted/1400095a0.h"
#include "unsorted/14000a040.h"
#include "unsorted/142095ed0.h"
#include "unsorted/143cfed30.h"
#include "unsorted/1440a4180.h"
#include "unsorted/144e2a0d0.h"
#include "unsorted/144f527c0.h"
#include "unsorted/144f64580.h"
#include "unsorted/144f7b6a0.h"
#include "unsorted/144f84b90.h"
#include "unsorted/14515d910.h"
#include "unsorted/14518c6d0.h"
#include "unsorted/1452eb880.h"
#include "unsorted/14542a750.h"

uint64_t sub_14002e3c0(struct s_14002e3c0_0 *a1, struct s_144e2a510_0 *a2)
{
    uint64_t rax;
    void *v1, *v8, *v11, *v13, *v47;
    uint8_t v2, v15, v18, v22, v23, v24, v25;
    struct s_14002e3c0_32 *v3;
    float v4, v28, v50, v55, v56, v57;
    uint128_t v5, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v51, v52, v53, v54, v58, v59,
        v60, v61, v62, v63, v64, v65, v66, v67, v68, v69, v70, v71, v72, v73, v74, v75, v76, v77, v78,
        v79, v80, v81, v82, v83, v84, v85, v86;
    uint64_t v6, v7, v10, v12, v20, v30, v43, v44, v46;
    struct s_14002e3c0_33 *v9;
    uint32_t v14, v16;
    struct s_14002e3c0_34 *v17;
    struct s_14002e3c0_37 *v19;
    int64_t v21, v45;
    int16_t v26;
    struct s_14002e3c0_39 *v27;
    struct s_14002e3c0_40 *v29;
    struct s_14002e3c0_42 *v42;
    uint16_t v48;
    struct s_14002e3c0_45 *v49;
    uint8_t local_12c[4];
    uint64_t local_128;
    uint64_t local_120;
    uint64_t local_118;
    uint64_t local_110;
    uint8_t local_108[64];

    v1 = (void *)(a1->f0x8_64 & 0xfffffffffffffff0);
    v2 = *(uint8_t *)(v1 + 250) - 7;
    if (v2 > 1) {
        return (rax & 0xffffffffffffff00) | v2;
    }
    v3 = (struct s_14002e3c0_32 *)sub_14515d910(*(uint32_u *)(v1 + 156));
    if (v3 == NULL) {
        return (uint64_t)v3;
    }
    v4 = v3->f0x110_f32;
    if (v4 >= 0.0f) {
        v5 = (uint128_t)as_u32(v4);
    } else if (v3->f0x114_8 != 0) {
        v5 = 0;
    } else {
        v5 = 0x3f800000;
    }
    v6 = sub_143d01df0(v3);
    if ((uint8_t)v6 != 0 || *(uint8_t *)&g_14abbe2e0 != 0) {
        return v6;
    }
    v7 = sub_144f7b6a0();
    if ((uint8_t)v7 != 0 || *(uint8_t *)&g_14abbe2e1 != 0 || (*(uint8_t *)(v1 + 232) & 1) != 0) {
        return v7;
    }
    v8 = (void *)VCALL(v1, 19)(v1);
    if (v8 == NULL) {
        return (uint64_t)v8;
    }
    v9 = (struct s_14002e3c0_33 *)sub_1452eb880(v3, 30);
    v10 = sub_1452eb880(v3, 32);
    v11 = (void *)v9 + 3072;
    v12 = sub_144f53320(v11, 1);
    v13 = (void *)(v10 + 3072);
    local_118 = v10;
    local_120 = (uint64_t)v13;
    v14 = (uint32_t)sub_144f53320(v13, 1);
    if ((uint32_t)v12 == -1) {
        v15 = 0;
    } else {
        v15 = (uint32_t)v12 != (uint32_t)sub_144f85470(v9->f0x1160_64, (uint16_t)v9->f0x11a0_32);
    }
    if (v14 == -1) {
        v16 = 0;
    } else {
        v17 = (struct s_14002e3c0_34 *)local_118;
        v16 = (__clobbered_rcx & 0xffffffffffffff00) | (uint8_t)(v14 != (uint32_t)sub_144f85470(v17->f0x1160_64, (uint16_t)v17->f0x11a0_32));
    }
    local_128 = (uint64_t)v9;
    if (v15 == 0) {
        v18 = *(uint16_u *)(*(uint64_u *)*(uint64_u *)(*(uint64_u *)(v1 + 32) + 248) + 122) != 0xffff;
    } else {
        v18 = 0;
    }
    local_110 = (uint64_t)v8;
    *(uint32_u *)local_12c = v16;
    if ((uint8_t)v16 == 0) {
        v19 = (struct s_14002e3c0_37 *)sub_144f64c10(*(uint64_u *)v8, 0);
        v20 = v19->f0x28_64 + (int64_t)*(int16_u *)(*(uint64_u *)*(uint64_u *)(*(uint64_u *)(v1 + 32) + 248) + 64) * 80;
        v21 = *(int16_u *)(v20 + 70);
        v22 = *(uint16_u *)((~(v21 >> 63) & ((v21 - (uint64_t)*(uint16_u *)(v20 + 72)) * 80 + v20)) + 72) != 0;
    } else {
        v22 = 0;
    }
    if (v18 != 0) {
        v23 = 1;
    } else {
        v23 = (uint32_t)sub_144f53320(v11, 1) != -1;
    }
    if (v22 != 0) {
        v24 = 1;
    } else {
        v25 = (uint32_t)sub_144f53320(local_120, 1) != -1;
        if ((v23 | v25) != 1) {
            return sub_14542a750(a1, a2, v5);
        }
        v24 = v25;
    }
    if ((v15 | (v23 ^ 1)) == 0) {
        v26 = *(uint16_u *)(*(uint64_u *)*(uint64_u *)(*(uint64_u *)(v1 + 32) + 248) + 122);
        v27 = *(ptr_u *)(local_128 + 4480);
        v28 = v27->f0x64_f32 - v27->f0x3c_f32;
        if ((uint32_t)sub_144e2b880(v11, 1) == -1) {
            v28 = v28 - as_f32((uint32_t)sub_145194230(v27));
        }
        if (v26 != -1) {
            v29 = (struct s_14002e3c0_40 *)local_110;
            v30 = *(uint64_u *)(sub_144f64c10(v29->f0x0_64, 0) + 40) + (int64_t)v26 * 80;
            v31 = *(uint128_t *)v30;
            v32 = *(uint32_u *)(v30 + 12);
            v33 = v_shuffle32x4(v32, v32, 0, 0, 0, 0);
            v34 = v_fadd32x4(v31, v31);
            v35 = v_shuffle32x4(v31, v31, 1, 2, 4, 7);
            v36 = v_shuffle32x4(v31, v31, 2, 0, 5, 7);
            v37 = v_shuffle32x4(v34, v34, 1, 2, 4, 7);
            v38 = v_shuffle32x4(v34, v34, 2, 0, 5, 7);
            v39 = v_fmuladd32x4(v36, v34, v_fmul32x4(v37, v33));
            v40 = v_fmuladd32x4(v_fneg32x4(v33), v38, v_fmul32x4(v35, v34));
            v41 = v_fmuladd32x4(v_fneg32x4(v38), v36, v_fneg32x4(v_fmuladd32x4(v35, v37, u128(0xbf800000bf800000, 0xbf800000bf800000))));
            *(uint128_t *)local_108 = v_shuffle32x4(v40, v_shuffle32x4(v41, v39, 0, 5, 2, 3), 4, 5, 2, 3);
            *(uint128_t *)&local_108[16] = v_shuffle32x4(v39, v_shuffle32x4(v40, v41, 0, 5, 2, 3), 4, 5, 2, 3);
            *(uint128_t *)&local_108[32] = v_shuffle32x4(v41, v_shuffle32x4(v39, v40, 0, 5, 2, 3), 4, 5, 2, 3);
            *(uint128_t *)&local_108[48] = *(uint128_t *)(v30 + 16);
            *(uint128_t *)&local_108[48] = v_fmuladd32x4(v_shuffle32x4((uint128_t)as_u32(v28), (uint128_t)as_u32(v28), 0, 0, 0, 0), u128(0x3f800000, 0x0), *(uint128_u *)&local_108[48]);
            sub_1440a9660(v29, *(uint16_u *)(v30 + 72), local_108);
        }
    }
    v42 = (struct s_14002e3c0_42 *)local_110;
    v43 = *(int16_u *)(*(uint64_u *)*(uint64_u *)(*(uint64_u *)(v1 + 32) + 248) + 64);
    v44 = *(uint64_u *)(sub_144f64c10(v42->f0x0_64, 0) + 40) + v43 * 80;
    v45 = *(int16_u *)(v44 + 70);
    v46 = ~(v45 >> 63) & ((v45 - (uint64_t)*(uint16_u *)(v44 + 72)) * 80 + v44);
    v47 = (void *)(v46 + 72);
    v3 = (struct s_14002e3c0_32 *)sub_144e2aa00(v42, *(uint16_u *)v47, local_108);
    if (v24 == 0) {
        v3 = (struct s_14002e3c0_32 *)sub_142095ed0(a1->f0x8_64, a2, v5);
    } else {
        if (*(uint8_t *)local_12c != 0) {
            return (uint64_t)v3;
        }
        v48 = *(uint16_u *)v47;
        if (v48 != 0) {
            v49 = *(ptr_u *)(local_118 + 4480);
            v50 = v49->f0x64_f32 - v49->f0x3c_f32;
            if ((uint32_t)sub_144e2b880(local_120, 1) != -1) {
                v51 = (uint128_t)as_u32(v50);
            } else {
                v51 = (uint128_t)as_u32(v50 - as_f32((uint32_t)sub_145194230(*(uint64_u *)(local_128 + 4480))));
            }
            v52 = *(uint128_t *)(v44 + 16);
            v53 = v_shuffle32x4(v_fmul32x4(v52, v52), 0, 0, 1, 2, 7);
            v54 = v_fadd32x4(v_shuffle32x4(v53, v53, 0, 2, 4, 6), v_shuffle32x4(v53, v53, 1, 3, 5, 7));
            v55 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v54, v54, 0, 2, 4, 6), v_shuffle32x4(v54, v54, 1, 3, 5, 7)));
            v56 = as_f32(rsqrtss(as_u32(v55)));
            v57 = as_f32((uint32_t)v51) / as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v55) & as_u32(f32_fma(f32_fma(v56 * v56 * v55, -0.5f, 0.5f), v56, v56) * v55));
            v58 = asinf(v_select32x4(insert128(v51, (uint32_t)-(int32_t)(v57 < -1.0f), 0, 32), u128(0xbf800000bf800000, 0xbf800000bf800000), insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v57)), 0, 32)));
            v59 = *(uint128_t *)v46;
            v60 = *(uint32_u *)(v46 + 12);
            v61 = v_shuffle32x4(v60, v60, 0, 0, 0, 0);
            v62 = v_fadd32x4(v59, v59);
            v63 = v_shuffle32x4(v59, v59, 1, 2, 4, 7);
            v64 = v_shuffle32x4(v59, v59, 2, 0, 5, 7);
            v65 = v_shuffle32x4(v62, v62, 1, 2, 4, 7);
            v66 = v_shuffle32x4(v62, v62, 2, 0, 5, 7);
            v67 = v_fmuladd32x4(v64, v62, v_fmul32x4(v65, v61));
            v68 = v_fmuladd32x4(v_fneg32x4(v61), v66, v_fmul32x4(v63, v62));
            v69 = v_fmuladd32x4(v_fneg32x4(v66), v64, v_fneg32x4(v_fmuladd32x4(v63, v65, u128(0xbf800000bf800000, 0xbf800000bf800000))));
            *(uint128_t *)local_108 = v_shuffle32x4(v68, v_shuffle32x4(v69, v67, 0, 5, 2, 3), 4, 5, 2, 3);
            v70 = v_shuffle32x4(v67, v_shuffle32x4(v68, v69, 0, 5, 2, 3), 4, 5, 2, 3);
            v71 = v_shuffle32x4(v69, v_shuffle32x4(v67, v68, 0, 5, 2, 3), 4, 5, 2, 3);
            v72 = (uint32_t)v58;
            v73 = (uint128_t)as_u32(as_f32((uint32_t)v58) * -0.63661975f);
            v74 = v_shuffle32x4(v73, v73, 0, 0, 0, 0);
            v75 = (v74 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000);
            v76 = v_ftosi_rtz32x4(v_fadd32x4(v74, v75));
            v77 = v_sitof32x4(v76);
            v78 = v_fmuladd32x4(v77, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fneg32x4(v_fmuladd32x4(v_fneg32x4(v77), u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4(v72, v72, 0, 0, 0, 0))));
            v79 = v_fmul32x4(v78, v78);
            v80 = v_fmuladd32x4(v79, v_fmuladd32x4(v79, v_fmuladd32x4(v79, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
            v81 = v76 & u128(0x100000001, 0x100000001);
            v82 = v_fmuladd32x4(v_fmul32x4(v79, v78), v_fmuladd32x4(v79, v_fmuladd32x4(v79, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v78);
            v83 = v_select32x4(v_eq32x4(v81, 0), v82, v80);
            v84 = v_select32x4(v_sub32x4(0, v81), v82, v80);
            v85 = v_select32x4(v_eq32x4(v_sub32x4(v76, v_eq32x4(v75, v75)) & u128(0x200000002, 0x200000002), 0), v84, v84 ^ u128(0x8000000080000000, 0x8000000080000000));
            v86 = v_select32x4(v_eq32x4(v76 & u128(0x200000002, 0x200000002), 0), v83, v83 ^ u128(0x8000000080000000, 0x8000000080000000));
            *(uint128_t *)&local_108[16] = v_fmuladd32x4(v71, v86, v_fmul32x4(v85, v70));
            *(uint128_t *)&local_108[32] = v_fmuladd32x4(v_fneg32x4(v70), v86, v_fmul32x4(v85, v71));
            v3 = (struct s_14002e3c0_32 *)sub_1440a9660(v42, v48, local_108);
        }
    }
    return (uint64_t)v3;
}
