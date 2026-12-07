#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/weapons/weapons_1420ba000.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/weapons/weapons_1403099a0.h"
#include "americas/src/sub_story/game/scene/scene_144a1e5f0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f96b80.h"

uint64_t class_146648990::vf14(uint64_t a2)
{
    struct s_1420ba000_32 *v1;
    struct s_1420ba000_33 *v2;
    uint64_t v3;
    uint128_t v4, v6, v7, v8, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v27, v32, v33, v35,
        v36, v37, v38, v39, v40, v41, v42, v43, v44, v45, v46, v51;
    void *v5;
    uint32_t v9, v11, v34;
    uint8_t v10;
    float v23, v24, v25, v26, v28, v29, v31, v47, v48, v49, v50, v52, v54, v55, v56, v57, v58, v59, v60,
        v61, v62, v63, v64, v65, v66, v67, v68, v69, v70, v71, v72, v73, v74, v75, v76, v77, v78, v79,
        v80, v81;
    bool v30, v53;

    this->f0x60_32 = 0;
    v1 = (struct s_1420ba000_32 *)this->f0x48_64;
    v2 = (struct s_1420ba000_33 *)sub_144f96b80();
    if (v2 == NULL) {
        return (uint64_t)v2;
    }
    v3 = VCALL(v2, 144)(v2, 1);
    v4 = *(uint128_t *)(((char *)((void *)v2)) + 80);
    v5 = ((char *)((void *)v2)) + 96;
    v6 = *(uint128_t *)v5;
    v7 = v2->f0x58_32;
    v8 = v_shuffle32x4(v7, v7, 0, 0, 0, 0);
    v9 = *(uint32_u *)&g_14abbef40;
    v10 = v1->f0x6c_8;
    v11 = *(uint32_u *)(((char *)((void *)v1)) + ((uint64_t)(uint8_t)v3 << 2) + 88);
    v12 = v_fmul32x4(v4, v4);
    v13 = (uint32_t)v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7));
    v14 = v_shuffle32x4(v13, v13, 0, 0, 0, 0);
    v15 = rsqrtps(v14);
    v16 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v14) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v15, v15), v14), u128(0x3f0000003f000000, 0x3f0000003f000000)), v15, v15), v14);
    v17 = v_fcmp_olt32x4(v6, 0);
    v18 = v_select32x4(v_shuffle32x4(v17, v17, 2, 2, 6, 6), v16 ^ u128(0x8000000080000000, 0x8000000080000000), v16);
    v19 = rcpps(v18);
    v20 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v18, v19, u128(0xbf800000bf800000, 0xbf800000bf800000))), v19, v19), v8);
    v21 = rcpps(v20);
    v22 = v_fcmp_olt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v20 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff));
    v23 = as_f32((uint32_t)v_select32x4(v22, v_fmuladd32x4(v_fmuladd32x4(v20, v21, u128(0xbf800000bf800000, 0xbf800000bf800000)), v21, v_fneg32x4(v21)), v20));
    v24 = v23 * v23;
    v25 = v24 * v24;
    v26 = f32_fma(v23 * (v25 * v25), f32_fma(v24, f32_fma(v24, f32_fma(v24, f32_fma(v24, 0.0028662258f, -0.016165737f), 0.042909615f), -0.07528964f), 0.10656264f), f32_fma(v24 * v23, f32_fma(v24, f32_fma(v24, -0.142089f, 0.19993551f), -0.33333147f), v23 + as_f32((uint32_t)v22 & (((uint32_t)v20 & 0x80000000) | 0x3fc90fdb))));
    v27 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f == as_f32((uint32_t)v16)), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < as_f32((uint32_t)v8)), u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb), u128(0xbfc90fdbbfc90fdb, 0xbfc90fdbbfc90fdb)), v_select32x4(insert128(v18, (uint32_t)-(int32_t)(as_f32((uint32_t)v18) < 0.0f), 0, 32), insert128(0xbc846e02, as_u32(v26 + as_f32((uint32_t)v_select32x4(insert128(v8, (uint32_t)-(int32_t)(as_f32((uint32_t)v8) < 0.0f), 0, 32), u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb)))), 0, 32), insert128(0xbc846e02, as_u32(v26), 0, 32)));
    if (v10 != 1) {
        v28 = 0.0f;
    } else {
        v29 = this->f0x80_f32;
        v30 = v29 > as_f32((uint32_t)v27);
        if ((uint8_t)(this->f0x91_8 != 0 ? (uint32_t)(as_f32((uint32_t)v27) > v29) : (uint32_t)v30) != 0) {
            v31 = as_f32((uint32_t)v27) - v29;
            v28 = f32_max_x86(as_f32(as_u32(v31) ^ 0x80000000), v31);
        } else {
            v28 = this->f0x88_f32;
        }
        this->f0x91_8 = v30;
        this->f0x80_32 = v27;
        this->f0x88_32 = 0;
        v6 = *(uint128_t *)v5;
    }
    v32 = *(uint128_t *)(((char *)((void *)v2)) + 64);
    v33 = v_fcmp_olt32x4(v6, 0);
    v34 = v9 - this->f0x94_32;
    v35 = v_fmul32x4(v32, v32);
    v36 = (uint32_t)v_fadd32x4(v_shuffle32x4(v35, v35, 0, 2, 4, 6), v_shuffle32x4(v35, v35, 1, 3, 5, 7));
    v37 = v_shuffle32x4(v36, v36, 0, 0, 0, 0);
    v38 = rsqrtps(v37);
    v39 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v37) & v_fmul32x4(v37, v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v38, v38), v37), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v38, v38));
    v40 = v_select32x4(v_shuffle32x4(v33, v33, 2, 2, 6, 6), v39 ^ u128(0x8000000080000000, 0x8000000080000000), v39);
    v41 = v2->f0x48_32;
    v42 = v_shuffle32x4(v41, v41, 0, 0, 0, 0);
    v43 = rcpps(v40);
    v44 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v40, v43, u128(0xbf800000bf800000, 0xbf800000bf800000))), v43, v43), v42);
    v45 = rcpps(v44);
    v46 = v_fcmp_olt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v44 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff));
    v47 = as_f32((uint32_t)v_select32x4(v46, v_fmuladd32x4(v_fmuladd32x4(v44, v45, u128(0xbf800000bf800000, 0xbf800000bf800000)), v45, v_fneg32x4(v45)), v44));
    v48 = v47 * v47;
    v49 = v48 * v48;
    v50 = f32_fma(v49 * v49 * v47, f32_fma(v48, f32_fma(v48, f32_fma(v48, f32_fma(v48, 0.0028662258f, -0.016165737f), 0.042909615f), -0.07528964f), 0.10656264f), f32_fma(v48 * v47, f32_fma(v48, f32_fma(v48, -0.142089f, 0.19993551f), -0.33333147f), as_f32((uint32_t)v46 & (((uint32_t)v44 & 0x80000000) | 0x3fc90fdb)) + v47));
    v51 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f == as_f32((uint32_t)v39)), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < as_f32((uint32_t)v42)), u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb), u128(0xbfc90fdbbfc90fdb, 0xbfc90fdbbfc90fdb)), v_select32x4(insert128(v40, (uint32_t)-(int32_t)(as_f32((uint32_t)v40) < 0.0f), 0, 32), insert128(0x3b3bd74a, as_u32(v50 + as_f32((uint32_t)v_select32x4(insert128(v42, (uint32_t)-(int32_t)(as_f32((uint32_t)v42) < 0.0f), 0, 32), u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb)))), 0, 32), insert128(0x3b3bd74a, as_u32(v50), 0, 32)));
    if (v1->f0x6d_8 == 1) {
        v52 = this->f0x84_f32;
        v53 = v52 > as_f32((uint32_t)v51);
        if ((uint8_t)(this->f0x90_8 != 0 ? (uint32_t)(as_f32((uint32_t)v51) > v52) : (uint32_t)v53) == 1) {
            v54 = as_f32((uint32_t)v51) - v52;
            this->f0x8c_f32 = f32_max_x86(as_f32(as_u32(v54) ^ 0x80000000), v54);
        }
        this->f0x90_8 = v53;
        this->f0x84_32 = v51;
        if (v10 != 0) {
            v55 = this->f0x8c_f32;
            if (v55 > this->f0x88_f32) {
                this->f0x8c_32 = 0;
                v28 = v55;
            }
        }
    }
    v56 = v28 + this->f0x7c_f32;
    this->f0x7c_f32 = v56;
    if (v34 > v11) {
        this->f0x94_32 = v9;
        this->f0x8c_32 = v51;
        this->f0x88_32 = v27;
        if (v11 != 0) {
            this->f0x78_f32 = v56 / ((float)(int64_t)(uint64_t)v11 * 0.001f);
        }
        this->f0x7c_32 = 0;
    }
    v57 = v1->f0x40_f32;
    v58 = v1->f0x44_f32;
    v59 = v1->f0x4c_f32;
    v60 = v1->f0x48_f32;
    v61 = this->f0x78_f32;
    v62 = v58 - v57;
    if (!(v62 >= 1e-6f)) {
        v63 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(v58 <= v61), (uint128_t)as_u32(v59), (uint128_t)as_u32(v60)));
    } else {
        v64 = (v61 - v57) / v62;
        v63 = f32_fma(as_f32((uint32_t)~(int32_t)-(int32_t)(v64 < 0.0f) & as_u32(f32_min_x86(1.0f, v64))), v59 - v60, v60);
    }
    v2 = (struct s_1420ba000_33 *)(uint64_t)(v9 - this->f0x6c_32);
    v65 = (float)(int64_t)(uint64_t)v1->f0x54_32;
    v66 = (float)(int64_t)(uint64_t)v1->f0x50_32;
    v67 = (float)(int64_t)v2;
    v68 = v65 - v66;
    if (!(v68 >= 1e-6f)) {
        v69 = as_f32((uint32_t)v_select32x4(insert128(u128(0x8000000080000000, 0x8000000080000000), (uint32_t)-(int32_t)(v65 <= v67), 0, 32), (uint128_t)as_u32(v59), (uint128_t)as_u32(v60)));
    } else {
        v70 = (v67 - v66) / v68;
        v69 = f32_fma(as_f32((uint32_t)~(int32_t)-(int32_t)(v70 < 0.0f) & as_u32(f32_min_x86(1.0f, v70))), v59 - v60, v60);
    }
    v71 = v69 * v63;
    v72 = v71;
    this->f0xa0_f32 = v71;
    v73 = this->f0xa8_f32;
    if (1e-6f >= f32_max_x86(as_f32(as_u32(v73) ^ 0x80000000), v73)) {
        v74 = this->f0xa4_f32;
    } else {
        v75 = *(float_u *)&g_14a958364;
        v76 = this->f0x9c_f32;
        v77 = this->f0x98_f32;
        v78 = f32_fma(v73 * (v75 + v75), this->f0xac_f32, 1.0f);
        v79 = v73 * v73 * v75;
        v80 = v79 * v75;
        v81 = 1.0f / (v78 + v80);
        v72 = f32_fma(v77, v78, f32_fma(v76, v75, v80 * v71)) * v81;
        v74 = v81 * f32_fma(v79, v71 - v77, v76);
    }
    this->f0x98_f32 = v72;
    this->f0x9c_f32 = v74;
    if (v1->f0x60_f32 > v63) {
        this->f0x6c_32 = v9;
    }
    this->f0x60_f32 = v72;
    if (v1->f0x24_8 == 1) {
        this->f0x60_f32 = v72 * as_f32((uint32_t)sub_144a203d0(v1->f0xc_32));
    }
    return (uint64_t)v2;
}
