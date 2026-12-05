#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1410720b0.h"
#include "unsorted/1400eb8f0.h"
#include "unsorted/140456630.h"
#include "unsorted/1454eff90.h"

void class_14667c750::vf8(uint128_t a2, uint64_t a3)
{
    uint64_t v1, v2, v3, v5, v7;
    void *v4;
    struct s_141072140_1 *v6;

    v1 = this->f0x8_64;
    v2 = this->f0x38_64;
    v3 = this->f0x28_64;
    v4 = *(ptr_u *)this->f0x40_64;
    v5 = (uint64_t)this + 16;
    v6 = ((struct s_140456630_0 *)(*(ptr_u *)(this->f0x18_16 != 0 ? v5 : (v1 == 0 ? v5 : v1))));
    v7 = this->vt->vf4(this);
    sub_141072140((uint32_t)v7, v6, v4, a2, a3, v3, v2, ((uint64_t)(((char *)((void *)this)) + 72)));
    return;
}

void sub_141072140(int32_t a1, struct s_141072140_1 *a2, void *a3, float a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8)
{
    void *v1, *v2, *v3, *v6, *v8, *v9, *v10, *v11, *v12, *v13, *v14, *v23, *v26, *v28, *v30, *v34, *v53,
        *v60, *v67;
    uint64_t v4;
    float v5, v15, v20, v73, v74, v75, v76, v77, v78, v79;
    uint8_t v7;
    uint128_t v16, v17, v18, v19, v21, v22, v24, v25, v27, v29, v31, v32, v33, v35, v36, v37, v38, v39,
        v40, v41, v42, v43, v44, v45, v46, v47, v48, v49, v50, v51, v52, v54, v55, v56, v57, v58, v59,
        v61, v62, v63, v64, v65, v66, v68, v69, v70, v71, v72, v80;
    uint32_t local_16c;
    uint128_t local_168;
    uint8_t local_158[112];

    v1 = (void *)a8;
    local_16c = as_u32(a4);
    *(uint32_u *)v1 = 0;
    if (a1 < 1) {
        return;
    }
    v2 = (void *)a6;
    v3 = (void *)a5;
    local_168 = u128(0x8000000080000000, 0x8000000080000000);
    v4 = 0;
    v5 = 0.0f;
    do {
        v6 = ((char *)(v2)) + v4;
        v7 = *(uint8_t *)v6;
        if ((v7 & 1) != 0) goto continue_b5;
        if ((v7 & 4) != 0) {
            v8 = ((char *)(v6)) + 16;
            *(uint128_t *)v8 = v_fmul32x4(u128(0x3f6666663f666666, 0x3f6666663f666666), *(uint128_u *)v8);
            v9 = ((char *)(v6)) + 32;
            *(uint128_t *)v9 = v_fmul32x4(u128(0x3f6666663f666666, 0x3f6666663f666666), *(uint128_u *)v9);
            v10 = ((char *)(v6)) + 48;
            *(uint128_t *)v10 = v_fmul32x4(u128(0x3f6666663f666666, 0x3f6666663f666666), *(uint128_u *)v10);
            v11 = ((char *)(v6)) + 64;
            *(uint128_t *)v11 = v_fmul32x4(u128(0x3f6666663f666666, 0x3f6666663f666666), *(uint128_u *)v11);
            v12 = ((char *)(v6)) + 80;
            *(uint128_t *)v12 = v_fmul32x4(u128(0x3f6666663f666666, 0x3f6666663f666666), *(uint128_u *)v12);
            v13 = ((char *)(v6)) + 96;
            *(uint128_t *)v13 = v_fmul32x4(u128(0x3f6666663f666666, 0x3f6666663f666666), *(uint128_u *)v13);
            v14 = ((char *)(v6)) + 112;
            *(uint128_t *)v14 = v_fmul32x4(u128(0x3f6666663f666666, 0x3f6666663f666666), *(uint128_u *)v14);
            v15 = *(float_u *)(((char *)(v6)) + 12) * 0.9f;
        } else {
            v16 = a2->f0x20_32;
            v17 = v_shuffle32x4(v16, v16, 0, 0, 0, 0);
            v18 = a2->f0x24_32;
            v19 = v_shuffle32x4(v18, v18, 0, 0, 0, 0);
            v20 = f32_min_x86(1.0f, as_f32(local_16c) * a2->f0x28_f32);
            v21 = v_shuffle32x4((uint128_t)as_u32(v20), (uint128_t)as_u32(v20), 0, 0, 0, 0);
            sub_1454eff90(((struct s_140040ec0_56 *)(a2)), a3, v3, local_158);
            v22 = *(uint128_t *)local_158;
            v23 = ((char *)(v6)) + 16;
            v24 = *(uint128_t *)v23;
            v25 = v19 ^ local_168;
            v26 = ((char *)(v6)) + 32;
            v27 = *(uint128_t *)v26;
            v28 = ((char *)(v6)) + 48;
            v29 = *(uint128_t *)v28;
            v30 = (void *)a7;
            v31 = v_fsub32x4(v22, v24);
            v32 = v31 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
            v33 = rcpps(v32);
            v34 = ((char *)(v6)) + 64;
            v35 = *(uint128_t *)v34;
            *(uint128_t *)v23 = v_fmin_x86_32x4(v_fmax_x86_32x4(v_fadd32x4(v_fcmp_olt32x4(v17, v32) & v_fmul32x4(v_fmul32x4(v21, v31), v_fmuladd32x4(v17, v_fmuladd32x4(v_fmuladd32x4(v32, v33, u128(0xbf800000bf800000, 0xbf800000bf800000)), v33, v_fneg32x4(v33)), u128(0x3f8000003f800000, 0x3f8000003f800000))), v24), v25), v19);
            v36 = v_fadd32x4(v_shuffle32x4(v22, v22, 0, 2, 4, 6), v_shuffle32x4(v22, v22, 1, 3, 5, 7));
            v37 = *(uint128_t *)&local_158[16];
            v38 = v_fsub32x4(v37, v27);
            v39 = v_fadd32x4(v_shuffle32x4(v37, v37, 0, 2, 4, 6), v_shuffle32x4(v37, v37, 1, 3, 5, 7));
            v40 = v38 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
            v41 = rcpps(v40);
            *(uint128_t *)v26 = v_fmin_x86_32x4(v_fmax_x86_32x4(v_fadd32x4(v_fcmp_olt32x4(v17, v40) & v_fmul32x4(v_fmuladd32x4(v17, v_fmuladd32x4(v_fmuladd32x4(v40, v41, u128(0xbf800000bf800000, 0xbf800000bf800000)), v41, v_fneg32x4(v41)), u128(0x3f8000003f800000, 0x3f8000003f800000)), v_fmul32x4(v21, v38)), v27), v25), v19);
            v42 = *(uint128_t *)&local_158[32];
            v43 = v_fsub32x4(v42, v29);
            v44 = v43 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
            v45 = rcpps(v44);
            *(uint128_t *)v28 = v_fmin_x86_32x4(v_fmax_x86_32x4(v_fadd32x4(v_fcmp_olt32x4(v17, v44) & v_fmul32x4(v_fmuladd32x4(v17, v_fmuladd32x4(v_fmuladd32x4(v44, v45, u128(0xbf800000bf800000, 0xbf800000bf800000)), v45, v_fneg32x4(v45)), u128(0x3f8000003f800000, 0x3f8000003f800000)), v_fmul32x4(v21, v43)), v29), v25), v19);
            v46 = v_fadd32x4(v_shuffle32x4(v42, v42, 0, 2, 4, 6), v_shuffle32x4(v42, v42, 1, 3, 5, 7));
            v47 = *(uint128_t *)&local_158[48];
            v48 = v_fsub32x4(v47, v35);
            v49 = v_fadd32x4(v_shuffle32x4(v47, v47, 0, 2, 4, 6), v_shuffle32x4(v47, v47, 1, 3, 5, 7));
            v50 = v48 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
            v51 = rcpps(v50);
            v52 = *(uint128_t *)&local_158[64];
            *(uint128_t *)v34 = v_fmin_x86_32x4(v_fmax_x86_32x4(v_fadd32x4(v35, v_fcmp_olt32x4(v17, v50) & v_fmul32x4(v_fmul32x4(v21, v48), v_fmuladd32x4(v17, v_fmuladd32x4(v_fmuladd32x4(v50, v51, u128(0xbf800000bf800000, 0xbf800000bf800000)), v51, v_fneg32x4(v51)), u128(0x3f8000003f800000, 0x3f8000003f800000)))), v25), v19);
            v53 = ((char *)(v6)) + 80;
            v54 = *(uint128_t *)v53;
            v55 = v_fsub32x4(v52, v54);
            v56 = v55 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
            v57 = rcpps(v56);
            *(uint128_t *)v53 = v_fmin_x86_32x4(v_fmax_x86_32x4(v_fadd32x4(v_fcmp_olt32x4(v17, v56) & v_fmul32x4(v_fmuladd32x4(v17, v_fmuladd32x4(v_fmuladd32x4(v56, v57, u128(0xbf800000bf800000, 0xbf800000bf800000)), v57, v_fneg32x4(v57)), u128(0x3f8000003f800000, 0x3f8000003f800000)), v_fmul32x4(v21, v55)), v54), v25), v19);
            v58 = v_fadd32x4(v_shuffle32x4(v52, v52, 0, 2, 4, 6), v_shuffle32x4(v52, v52, 1, 3, 5, 7));
            v59 = *(uint128_t *)&local_158[80];
            v60 = ((char *)(v6)) + 96;
            v61 = *(uint128_t *)v60;
            v62 = v_fsub32x4(v59, v61);
            v63 = v62 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
            v64 = rcpps(v63);
            *(uint128_t *)v60 = v_fmin_x86_32x4(v_fmax_x86_32x4(v_fadd32x4(v_fcmp_olt32x4(v17, v63) & v_fmul32x4(v_fmuladd32x4(v17, v_fmuladd32x4(v_fmuladd32x4(v63, v64, u128(0xbf800000bf800000, 0xbf800000bf800000)), v64, v_fneg32x4(v64)), u128(0x3f8000003f800000, 0x3f8000003f800000)), v_fmul32x4(v21, v62)), v61), v25), v19);
            v65 = v_fadd32x4(v_shuffle32x4(v59, v59, 0, 2, 4, 6), v_shuffle32x4(v59, v59, 1, 3, 5, 7));
            v66 = *(uint128_t *)&local_158[96];
            v67 = ((char *)(v6)) + 112;
            v68 = *(uint128_t *)v67;
            v69 = v_fsub32x4(v66, v68);
            v70 = v69 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
            v71 = rcpps(v70);
            *(uint128_t *)v67 = v_fmin_x86_32x4(v_fmax_x86_32x4(v_fadd32x4(v_fcmp_olt32x4(v17, v70) & v_fmul32x4(v_fmul32x4(v21, v69), v_fmuladd32x4(v17, v_fmuladd32x4(v_fmuladd32x4(v70, v71, u128(0xbf800000bf800000, 0xbf800000bf800000)), v71, v_fneg32x4(v71)), u128(0x3f8000003f800000, 0x3f8000003f800000))), v68), v25), v19);
            v72 = v_fadd32x4(v_shuffle32x4(v66, v66, 0, 2, 4, 6), v_shuffle32x4(v66, v66, 1, 3, 5, 7));
            v73 = v5 + as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v36, v36, 0, 2, 4, 6), v_shuffle32x4(v36, v36, 1, 3, 5, 7))) + (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v39, v39, 0, 2, 4, 6), v_shuffle32x4(v39, v39, 1, 3, 5, 7))) + as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v46, v46, 0, 2, 4, 6), v_shuffle32x4(v46, v46, 1, 3, 5, 7)))) + (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v49, v49, 0, 2, 4, 6), v_shuffle32x4(v49, v49, 1, 3, 5, 7))) + as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v58, v58, 0, 2, 4, 6), v_shuffle32x4(v58, v58, 1, 3, 5, 7))) + as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v65, v65, 0, 2, 4, 6), v_shuffle32x4(v65, v65, 1, 3, 5, 7)))) + as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v72, v72, 0, 2, 4, 6), v_shuffle32x4(v72, v72, 1, 3, 5, 7)));
            v5 = v73;
            *(float_u *)v1 = v73;
            v74 = *(float_u *)(((char *)(v6)) + 12);
            v75 = a2->f0x20_f32;
            v76 = *(float_u *)(((char *)(v30)) + v4) - v74;
            v77 = as_f32(as_u32(v76) & 0x7fffffff);
            if (!(v77 > v75)) goto continue_b5;
            v78 = a2->f0x24_f32;
            v79 = f32_fma(1.0f - v75 / v77, v20 * v76, v74);
            v80 = (uint128_t)as_u32(v78) ^ local_168;
            v15 = as_f32((uint32_t)v_select32x4(insert128(0x3f800000, (uint32_t)-(int32_t)(v79 < as_f32((uint32_t)v80)), 0, 32), v80, (uint128_t)as_u32(f32_min_x86(v78, v79))));
        }
        *(float_u *)(((char *)(v6)) + 12) = v15;
    continue_b5:
        v4 = v4 + 128;
        a2 = ((struct s_140456630_0 *)(((char *)((void *)a2)) + 44));
        a3 = ((char *)(a3)) + 288;
    } while ((uint64_t)(uint32_t)a1 << 7 != v4);
    return;
}
