#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_1410720b0.h"
#include "americas/src/sub_story/game/physics/physics_1400eb8f0.h"
#include "americas/src/sub_story/game/audio/audio_140456630.h"
#include "americas/src/sub_story/game/system/system_1454eff90.h"

void class_14667c750::vf8(uint128_t a2, uint64_t a3)
{
    uint64_t v1, v2, v3, v6, v8;
    void *v4, *v5;
    struct s_141072140_1 *v7;

    v1 = this->f0x8_64;
    v2 = this->f0x38_64;
    v3 = this->f0x28_64;
    v4 = ((char *)((void *)this)) + 72;
    v5 = *(ptr_u *)this->f0x40_64;
    v6 = (uint64_t)this + 16;
    v7 = ((struct s_140456630_0 *)(*(ptr_u *)(this->f0x18_16 != 0 ? v6 : (v1 == 0 ? v6 : v1))));
    v8 = this->vt->vf4(this);
    sub_141072140((uint32_t)v8, v7, v5, a2, a3, v3, v2, ((uint64_t)(v4)));
    return;
}

void sub_141072140(int32_t a1, struct s_141072140_1 *a2, void *a3, float a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8)
{
    void *v1, *v2, *v3, *v7, *v9, *v10, *v11, *v12, *v13, *v14, *v15, *v24, *v27, *v29, *v31, *v35, *v54,
        *v61, *v68;
    uint64_t v4, v5;
    float v6, v16, v21, v74, v75, v76, v77, v78, v79, v80;
    uint8_t v8;
    uint128_t v17, v18, v19, v20, v22, v23, v25, v26, v28, v30, v32, v33, v34, v36, v37, v38, v39, v40,
        v41, v42, v43, v44, v45, v46, v47, v48, v49, v50, v51, v52, v53, v55, v56, v57, v58, v59, v60,
        v62, v63, v64, v65, v66, v67, v69, v70, v71, v72, v73, v81;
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
    v4 = (uint64_t)(uint32_t)a1 << 7;
    local_168 = u128(0x8000000080000000, 0x8000000080000000);
    v5 = 0;
    v6 = 0.0f;
    do {
        v7 = ((char *)(v2)) + v5;
        v8 = *(uint8_t *)v7;
        if ((v8 & 1) != 0) goto continue_b5;
        if ((v8 & 4) != 0) {
            v9 = ((char *)(v7)) + 16;
            *(uint128_t *)v9 = v_fmul32x4(u128(0x3f6666663f666666, 0x3f6666663f666666), *(uint128_u *)v9);
            v10 = ((char *)(v7)) + 32;
            *(uint128_t *)v10 = v_fmul32x4(u128(0x3f6666663f666666, 0x3f6666663f666666), *(uint128_u *)v10);
            v11 = ((char *)(v7)) + 48;
            *(uint128_t *)v11 = v_fmul32x4(u128(0x3f6666663f666666, 0x3f6666663f666666), *(uint128_u *)v11);
            v12 = ((char *)(v7)) + 64;
            *(uint128_t *)v12 = v_fmul32x4(u128(0x3f6666663f666666, 0x3f6666663f666666), *(uint128_u *)v12);
            v13 = ((char *)(v7)) + 80;
            *(uint128_t *)v13 = v_fmul32x4(u128(0x3f6666663f666666, 0x3f6666663f666666), *(uint128_u *)v13);
            v14 = ((char *)(v7)) + 96;
            *(uint128_t *)v14 = v_fmul32x4(u128(0x3f6666663f666666, 0x3f6666663f666666), *(uint128_u *)v14);
            v15 = ((char *)(v7)) + 112;
            *(uint128_t *)v15 = v_fmul32x4(u128(0x3f6666663f666666, 0x3f6666663f666666), *(uint128_u *)v15);
            v16 = *(float_u *)(((char *)(v7)) + 12) * 0.9f;
        } else {
            v17 = a2->f0x20_32;
            v18 = v_shuffle32x4(v17, v17, 0, 0, 0, 0);
            v19 = a2->f0x24_32;
            v20 = v_shuffle32x4(v19, v19, 0, 0, 0, 0);
            v21 = f32_min_x86(1.0f, as_f32(local_16c) * a2->f0x28_f32);
            v22 = v_shuffle32x4((uint128_t)as_u32(v21), (uint128_t)as_u32(v21), 0, 0, 0, 0);
            sub_1454eff90(((struct s_140040ec0_56 *)(a2)), a3, v3, local_158);
            v23 = *(uint128_t *)local_158;
            v24 = ((char *)(v7)) + 16;
            v25 = *(uint128_t *)v24;
            v26 = v20 ^ local_168;
            v27 = ((char *)(v7)) + 32;
            v28 = *(uint128_t *)v27;
            v29 = ((char *)(v7)) + 48;
            v30 = *(uint128_t *)v29;
            v31 = (void *)a7;
            v32 = v_fsub32x4(v23, v25);
            v33 = v32 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
            v34 = rcpps(v33);
            v35 = ((char *)(v7)) + 64;
            v36 = *(uint128_t *)v35;
            *(uint128_t *)v24 = v_fmin_x86_32x4(v_fmax_x86_32x4(v_fadd32x4(v_fcmp_olt32x4(v18, v33) & v_fmul32x4(v_fmul32x4(v22, v32), v_fmuladd32x4(v18, v_fmuladd32x4(v_fmuladd32x4(v33, v34, u128(0xbf800000bf800000, 0xbf800000bf800000)), v34, v_fneg32x4(v34)), u128(0x3f8000003f800000, 0x3f8000003f800000))), v25), v26), v20);
            v37 = v_fadd32x4(v_shuffle32x4(v23, v23, 0, 2, 4, 6), v_shuffle32x4(v23, v23, 1, 3, 5, 7));
            v38 = *(uint128_t *)&local_158[16];
            v39 = v_fsub32x4(v38, v28);
            v40 = v_fadd32x4(v_shuffle32x4(v38, v38, 0, 2, 4, 6), v_shuffle32x4(v38, v38, 1, 3, 5, 7));
            v41 = v39 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
            v42 = rcpps(v41);
            *(uint128_t *)v27 = v_fmin_x86_32x4(v_fmax_x86_32x4(v_fadd32x4(v_fcmp_olt32x4(v18, v41) & v_fmul32x4(v_fmuladd32x4(v18, v_fmuladd32x4(v_fmuladd32x4(v41, v42, u128(0xbf800000bf800000, 0xbf800000bf800000)), v42, v_fneg32x4(v42)), u128(0x3f8000003f800000, 0x3f8000003f800000)), v_fmul32x4(v22, v39)), v28), v26), v20);
            v43 = *(uint128_t *)&local_158[32];
            v44 = v_fsub32x4(v43, v30);
            v45 = v44 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
            v46 = rcpps(v45);
            *(uint128_t *)v29 = v_fmin_x86_32x4(v_fmax_x86_32x4(v_fadd32x4(v_fcmp_olt32x4(v18, v45) & v_fmul32x4(v_fmuladd32x4(v18, v_fmuladd32x4(v_fmuladd32x4(v45, v46, u128(0xbf800000bf800000, 0xbf800000bf800000)), v46, v_fneg32x4(v46)), u128(0x3f8000003f800000, 0x3f8000003f800000)), v_fmul32x4(v22, v44)), v30), v26), v20);
            v47 = v_fadd32x4(v_shuffle32x4(v43, v43, 0, 2, 4, 6), v_shuffle32x4(v43, v43, 1, 3, 5, 7));
            v48 = *(uint128_t *)&local_158[48];
            v49 = v_fsub32x4(v48, v36);
            v50 = v_fadd32x4(v_shuffle32x4(v48, v48, 0, 2, 4, 6), v_shuffle32x4(v48, v48, 1, 3, 5, 7));
            v51 = v49 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
            v52 = rcpps(v51);
            v53 = *(uint128_t *)&local_158[64];
            *(uint128_t *)v35 = v_fmin_x86_32x4(v_fmax_x86_32x4(v_fadd32x4(v36, v_fcmp_olt32x4(v18, v51) & v_fmul32x4(v_fmul32x4(v22, v49), v_fmuladd32x4(v18, v_fmuladd32x4(v_fmuladd32x4(v51, v52, u128(0xbf800000bf800000, 0xbf800000bf800000)), v52, v_fneg32x4(v52)), u128(0x3f8000003f800000, 0x3f8000003f800000)))), v26), v20);
            v54 = ((char *)(v7)) + 80;
            v55 = *(uint128_t *)v54;
            v56 = v_fsub32x4(v53, v55);
            v57 = v56 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
            v58 = rcpps(v57);
            *(uint128_t *)v54 = v_fmin_x86_32x4(v_fmax_x86_32x4(v_fadd32x4(v_fcmp_olt32x4(v18, v57) & v_fmul32x4(v_fmuladd32x4(v18, v_fmuladd32x4(v_fmuladd32x4(v57, v58, u128(0xbf800000bf800000, 0xbf800000bf800000)), v58, v_fneg32x4(v58)), u128(0x3f8000003f800000, 0x3f8000003f800000)), v_fmul32x4(v22, v56)), v55), v26), v20);
            v59 = v_fadd32x4(v_shuffle32x4(v53, v53, 0, 2, 4, 6), v_shuffle32x4(v53, v53, 1, 3, 5, 7));
            v60 = *(uint128_t *)&local_158[80];
            v61 = ((char *)(v7)) + 96;
            v62 = *(uint128_t *)v61;
            v63 = v_fsub32x4(v60, v62);
            v64 = v63 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
            v65 = rcpps(v64);
            *(uint128_t *)v61 = v_fmin_x86_32x4(v_fmax_x86_32x4(v_fadd32x4(v_fcmp_olt32x4(v18, v64) & v_fmul32x4(v_fmuladd32x4(v18, v_fmuladd32x4(v_fmuladd32x4(v64, v65, u128(0xbf800000bf800000, 0xbf800000bf800000)), v65, v_fneg32x4(v65)), u128(0x3f8000003f800000, 0x3f8000003f800000)), v_fmul32x4(v22, v63)), v62), v26), v20);
            v66 = v_fadd32x4(v_shuffle32x4(v60, v60, 0, 2, 4, 6), v_shuffle32x4(v60, v60, 1, 3, 5, 7));
            v67 = *(uint128_t *)&local_158[96];
            v68 = ((char *)(v7)) + 112;
            v69 = *(uint128_t *)v68;
            v70 = v_fsub32x4(v67, v69);
            v71 = v70 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
            v72 = rcpps(v71);
            *(uint128_t *)v68 = v_fmin_x86_32x4(v_fmax_x86_32x4(v_fadd32x4(v_fcmp_olt32x4(v18, v71) & v_fmul32x4(v_fmul32x4(v22, v70), v_fmuladd32x4(v18, v_fmuladd32x4(v_fmuladd32x4(v71, v72, u128(0xbf800000bf800000, 0xbf800000bf800000)), v72, v_fneg32x4(v72)), u128(0x3f8000003f800000, 0x3f8000003f800000))), v69), v26), v20);
            v73 = v_fadd32x4(v_shuffle32x4(v67, v67, 0, 2, 4, 6), v_shuffle32x4(v67, v67, 1, 3, 5, 7));
            v74 = v6 + as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v37, v37, 0, 2, 4, 6), v_shuffle32x4(v37, v37, 1, 3, 5, 7))) + (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v40, v40, 0, 2, 4, 6), v_shuffle32x4(v40, v40, 1, 3, 5, 7))) + as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v47, v47, 0, 2, 4, 6), v_shuffle32x4(v47, v47, 1, 3, 5, 7)))) + (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v50, v50, 0, 2, 4, 6), v_shuffle32x4(v50, v50, 1, 3, 5, 7))) + as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v59, v59, 0, 2, 4, 6), v_shuffle32x4(v59, v59, 1, 3, 5, 7))) + as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v66, v66, 0, 2, 4, 6), v_shuffle32x4(v66, v66, 1, 3, 5, 7)))) + as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v73, v73, 0, 2, 4, 6), v_shuffle32x4(v73, v73, 1, 3, 5, 7)));
            v6 = v74;
            *(float_u *)v1 = v74;
            v75 = *(float_u *)(((char *)(v7)) + 12);
            v76 = a2->f0x20_f32;
            v77 = *(float_u *)(((char *)(v31)) + v5) - v75;
            v78 = as_f32(as_u32(v77) & 0x7fffffff);
            if (!(v78 > v76)) goto continue_b5;
            v79 = a2->f0x24_f32;
            v80 = f32_fma(1.0f - v76 / v78, v21 * v77, v75);
            v81 = (uint128_t)as_u32(v79) ^ local_168;
            v16 = as_f32((uint32_t)v_select32x4(insert128(0x3f800000, (uint32_t)-(int32_t)(v80 < as_f32((uint32_t)v81)), 0, 32), v81, (uint128_t)as_u32(f32_min_x86(v79, v80))));
        }
        *(float_u *)(((char *)(v7)) + 12) = v16;
    continue_b5:
        v5 = v5 + 128;
        a2 = ((struct s_140456630_0 *)(((char *)((void *)a2)) + 44));
        a3 = ((char *)(a3)) + 288;
    } while (v4 != v5);
    return;
}
