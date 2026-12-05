#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14054c640.h"
#include "unsorted/140001000.h"
#include "unsorted/140004380.h"
#include "unsorted/140005d30.h"
#include "unsorted/140006000.h"
#include "unsorted/14000aa70.h"
#include "unsorted/14000ae60.h"
#include "unsorted/140040480.h"
#include "unsorted/14008e720.h"
#include "unsorted/14008e810.h"
#include "unsorted/1401167b0.h"
#include "unsorted/140283c10.h"
#include "unsorted/14081e140.h"
#include "unsorted/140dc4760.h"
#include "unsorted/144dd11b0.h"
#include "unsorted/144fde390.h"
#include "unsorted/1451b7e20.h"
#include "unsorted/1452fce90.h"
#include "unsorted/1452fdb00.h"

uint64_t sub_14054c640(uint32_t a1)
{
    uint64_t rax;
    struct s_14054c640_32 *v1;
    uint8_t v2;
    uint64_t v3;
    struct s_14054ceb0_0 *v4;
    uint32_t local_2c;
    uint64_t local_28;
    uint8_t local_20[32];

    local_2c = a1;
    v1 = ((struct s_14054c640_32 *)(*(ptr_u *)&g_147f0a490));
    v2 = v1->f0x5d70_8;
    if (__builtin_expect(!!(v2 == 0), 0)) {
        v3 = (rax & 0xffffffffffffff00) | v2;
    } else {
        local_28 = (uint64_t)&local_2c;
        *(ptr_u *)local_20 = &local_28;
        *(ptr_u *)&local_20[8] = (void *)sub_14054e290;
        *(ptr_u *)&local_20[16] = (void *)sub_1401167b0;
        *(ptr_u *)&local_20[24] = (void *)sub_140004380;
        sub_1452fce90(((struct s_1452fce90_0 *)(v1)), ((struct s_140001550_33 *)(((char *)((void *)v1)) + 0x5160)), ((uint64_t)(local_20)));
        v4 = ((struct s_14054ceb0_0 *)(*(ptr_u *)&g_147f0a490));
        sub_14054ceb0(v4, ((struct s_140001550_33 *)(((char *)((void *)v4)) + 0x5160)));
        v3 = ((uint64_t)(sub_140dc4760(0)));
    }
    return v3;
}

uint64_t class_14670fb80__vf10(struct class_14670fb80 *self)
{
    void *v1;

    v1 = (void *)self->f0x1a0_64;
    if (v1 == NULL) {
        return 0;
    }
    return VCALL(v1, 7)(v1);
}

int8_t class_1463cc140::vf7()
{
    uint32_t v1, v4, v5, v8, v12, v13;
    uint64_t v2, v7, v9, v10;
    struct s_14054c6e0_32 *v3;
    void *v6;
    struct s_14054c6e0_33 *v11;

    v1 = this->f0x10_32;
    v2 = (uint64_t)v1 & 0x1ffff;
    if (v2 != 0x1ffff) {
        v3 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3))));
        if (v3 != NULL) {
            v4 = *(uint32_u *)(v3->f0x28_64 + (v2 << 2));
            if (((v4 >> 17) & 0x3ff) == v1 >> 22) {
                v5 = v3->f0x30_32;
                if ((v4 & v5) == v5) {
                    v6 = (void *)v3->f0x0_64;
                    if (v6 != NULL) {
                        v7 = sub_144dd11b0(*(uint32_u *)(((char *)(v6)) + (uint32_t)v2 * v3->f0x8_32 + 156));
                        if ((uint8_t)v7 != 0) {
                            return 1;
                        }
                    }
                }
            }
        }
    }
    v8 = this->f0x60_32;
    v9 = (uint64_t)v8 & 0x1ffff;
    if (__builtin_expect(!!(v9 == 0x1ffff), 1)) {
        v10 = this->vt->vf2__purecall(this);
        return (uint8_t)v10 ^ 1;
    }
    v11 = ((struct s_14000b5b0_33 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v8 >> 17) & 0x1f) << 3))));
    if (v11 == NULL) {
        v10 = this->vt->vf2__purecall(this);
        return (uint8_t)v10 ^ 1;
    }
    v12 = *(uint32_u *)(v11->f0x28_64 + (v9 << 2));
    if (((v12 >> 17) & 0x3ff) == v8 >> 22) {
        v13 = v11->f0x30_32;
        if ((v12 & v13) == v13) {
            if (v11->f0x0_64 != 0) {
                return 1;
            }
        }
    }
    v10 = this->vt->vf2__purecall(this);
    return (uint8_t)v10 ^ 1;
}

int8_t sub_14054c7d0(void *a1)
{
    uint8_t v1;

    v1 = (uint8_t)VCALL(a1, 2)(a1)   ^ 1;
    return v1;
}

int8_t class_1463cc1a0::vf2()
{
    return this->f0x70_f32 > this->f0x74_f32;
}

uint64_t class_1463cc140::vf2()
{
    struct s_14054c800_32 *v1;
    struct s_14054c800_33 *v2;
    uint128_t v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v20, v22, v23,
        v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43, v44, v45, v46,
        v47, v48, v49, v50, v51, v52, v53, v54, v55, v56, v57, v58, v59, v60, v61, v62, v63, v64, v65,
        v66, v67, v68, v69, v70, v71, v72, v73, v74, v75, v76, v77, v78, v79, v80, v81, v82, v83, v84,
        v85, v86, v87, v88, v89;
    uint32_t v19, v26, v27, v90;
    uint64_t v21, v24;
    struct s_14054c800_34 *v25;
    uint128_t local_198;
    uint8_t local_17c[100];
    uint8_t local_118[48];
    uint8_t local_e8[48];

    *(uint32_u *)local_17c = 0x3f800000;
    v1 = (struct s_14054c800_32 *)this->f0xb0_64;
    v2 = (struct s_14054c800_33 *)v1->f0x8_64;
    sub_140005d30(((void *)(v1->f0x0_64)), ((void *)(v2->f0x0_64)), v2->f0x30_32, 0x2deefadd, 0x37fa9cfd, ((uint64_t)(local_17c)));
    if ((uint8_t)sub_14081f6c0(this, local_118, *(uint32_u *)local_17c) == 0) {
        return 0;
    }
    sub_144fde390(((struct s_140380920_0 *)(((char *)((void *)this)) + 32)), local_e8, 0);
    v3 = *(uint128_t *)&local_118[16];
    v4 = *(uint128_t *)&local_e8[32];
    v5 = *(uint128_t *)local_e8;
    v6 = *(uint128_t *)&local_e8[16];
    v7 = *(uint32_u *)&local_e8[12];
    v8 = v_shuffle32x4(v7, v7, 0, 0, 0, 0);
    *(uint128_t *)&local_17c[84] = v6;
    v9 = *(uint32_u *)local_e8;
    v10 = *(uint32_u *)&local_e8[4];
    v11 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v3, v3, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v12 = v_fmul32x4(v_fmuladd32x4(v_shuffle64x2(v11, v11, 1, 3), 0x4200000042000000, v3), v4);
    v13 = v_shuffle32x4(v5, v5, 1, 2, 4, 7);
    v14 = v_fneg32x4(v_shuffle32x4(v5, v5, 2, 0, 5, 7));
    v15 = v_fmuladd32x4(v14, v_shuffle32x4(v12, v12, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v12, v12, 2, 0, 5, 7), v13));
    v16 = v_fadd32x4(v15, v15);
    v17 = *(uint32_u *)&local_e8[8];
    v18 = v_shuffle32x4(v_fadd32x4(v_fmuladd32x4(v8, v16, v_fadd32x4(v12, v6)), v_fmuladd32x4(v14, v_shuffle32x4(v16, v16, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v16, v16, 2, 0, 5, 7), v13))), *(uint128_u *)&local_17c[84], 0, 1, 2, 7);
    v19 = this->f0x10_32;
    local_198 = v_shuffle32x4(v17, v17, 0, 0, 0, 0);
    *(uint128_t *)&local_17c[52] = v_shuffle32x4(v10, v10, 0, 0, 0, 0);
    *(uint128_t *)&local_17c[36] = v8;
    *(uint128_t *)&local_17c[20] = v_shuffle32x4(v9, v9, 0, 0, 0, 0);
    v20 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
    v21 = (uint64_t)v19 & 0x1ffff;
    v22 = v_fround_rtz32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v20), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v20, v20), v18));
    v23 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v22));
    if (__builtin_expect(!!(v21 == 0x1ffff), 1)) {
        v24 = 0;
    } else {
        v25 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v19 >> 17) & 0x1f) << 3))));
        if (v25 == NULL) {
            v24 = 0;
        } else {
            v26 = v25->f0x30_32;
            v27 = *(uint32_u *)(v25->f0x28_64 + (v21 << 2));
            v24 = (((v19 >> 22) ^ ((v27 >> 17) & 0x3ff)) | ((v27 & v26) ^ v26)) == 0 ? v25->f0x8_32 * (uint32_t)v21 + v25->f0x0_64 : 0;
        }
    }
    v28 = v_shuffle32x4(v_shuffle32x4(v18, v_fmuladd32x4(v_fneg32x4(v22), u128(0x4200000042000000, 0x4200000042000000), v18), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v23, v23, 0, 0, 0, 0), v18), 0, 1, 2, 7);
    v29 = *(uint128_t *)(v24 + 96);
    v30 = *(uint128_t *)(v24 + 80);
    *(uint64_u *)&local_17c[4] = 0x8000000080000000;
    *(uint64_u *)&local_17c[12] = 0x8000000080000000;
    v31 = v_shuffle32x4(v30, v30, 2, 0, 5, 7);
    v32 = v_shuffle32x4(v_fmul32x4(v29, v29), 0, 0, 1, 2, 7);
    v33 = v_fadd32x4(v_shuffle32x4(v32, v32, 0, 2, 4, 6), v_shuffle32x4(v32, v32, 1, 3, 5, 7));
    v34 = v_fadd32x4(v_shuffle32x4(v33, v33, 0, 2, 4, 6), v_shuffle32x4(v33, v33, 1, 3, 5, 7));
    v35 = rsqrtps(v34);
    v36 = v_select32x4(v_fcmp_olt32x4(u128(0x358637bd358637bd, 0x358637bd358637bd), v34), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v35, v35), v34), u128(0x3f0000003f000000, 0x3f0000003f000000)), v35, v35), v29), u128(0x3f800000, 0x0));
    v37 = v_shuffle32x4(v30, v30, 1, 2, 4, 7);
    v38 = v_shuffle32x4(v36, v36, 2, 0, 5, 7);
    v39 = v_shuffle32x4(v36, v36, 1, 2, 4, 7);
    v40 = v_fmuladd32x4(v_fneg32x4(v39), v31, v_fmul32x4(v38, v37));
    v41 = v_shuffle32x4(v_fmul32x4(v40, v40), 0, 0, 1, 2, 7);
    v42 = v_fadd32x4(v_shuffle32x4(v41, v41, 0, 2, 4, 6), v_shuffle32x4(v41, v41, 1, 3, 5, 7));
    v43 = v_fadd32x4(v_shuffle32x4(v42, v42, 0, 2, 4, 6), v_shuffle32x4(v42, v42, 1, 3, 5, 7));
    if ((v_fcmp_uge32x4(u128(0x358637bd358637bd, 0x358637bd358637bd), v43) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
        v44 = v_fmuladd32x4(u128(0x3f800000, 0x0), v39 ^ *(uint128_u *)&local_17c[4], v_fmul32x4(v38, 0x3f800000));
        v45 = v_shuffle32x4(v_fmul32x4(v44, v44), 0, 0, 1, 2, 7);
        v46 = v_fadd32x4(v_shuffle32x4(v45, v45, 0, 2, 4, 6), v_shuffle32x4(v45, v45, 1, 3, 5, 7));
        v47 = v_fadd32x4(v_shuffle32x4(v46, v46, 0, 2, 4, 6), v_shuffle32x4(v46, v46, 1, 3, 5, 7));
        if (__builtin_expect(!!((v_fcmp_uge32x4(u128(0x358637bd358637bd, 0x358637bd358637bd), v47) & u128(0x8000000080000000, 0x8000000080000000)) == 0), 0)) {
            v48 = rsqrtps(v47);
            v49 = v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v48, v48), v47), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v48, v48);
            v50 = v_fmul32x4(v49, v44);
        } else {
            v51 = v_fmuladd32x4(u128(0x8000000080000000, 0xbf80000080000000), v31, v_fmul32x4(v37, 0x3f800000));
            v52 = v_shuffle32x4(v_fmul32x4(v51, v51), 0, 0, 1, 2, 7);
            v53 = v_fadd32x4(v_shuffle32x4(v52, v52, 0, 2, 4, 6), v_shuffle32x4(v52, v52, 1, 3, 5, 7));
            v54 = v_fadd32x4(v_shuffle32x4(v53, v53, 0, 2, 4, 6), v_shuffle32x4(v53, v53, 1, 3, 5, 7));
            v55 = rsqrtps(v54);
            v50 = v_select32x4(v_fcmp_olt32x4(u128(0x358637bd358637bd, 0x358637bd358637bd), v54), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v55, v55), v54), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v55, v55), v51), 0x3f800000);
        }
    } else {
        v56 = rsqrtps(v43);
        v57 = v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v43, v_fmul32x4(v56, v56)), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v56, v56);
        v50 = v_fmul32x4(v57, v40);
    }
    v58 = *(uint128_t *)(v24 + 112);
    v59 = *(uint128_t *)local_118;
    v60 = v_fmul32x4(v4, *(uint128_u *)&local_118[32]);
    *(uint128_t *)&local_17c[68] = v_sub16x8(v28, v58);
    v61 = v_shuffle32x4(v_fsub32x4(v28, v58), *(uint128_u *)&local_17c[68], 0, 1, 2, 7);
    v62 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v61, v61, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    if ((~(uint8_t)movemask32x4(v_fcmp_ole32x4(v_fmuladd32x4(v_shuffle64x2(v62, v62, 1, 3), 0x4200000042000000, v61) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x3c23d70a3c23d70a, 0x3c23d70a3c23d70a))) & 7) == 0) {
        v63 = v59 ^ *(uint128_u *)&local_17c[4];
        v64 = v_shuffle32x4(v63, v59, 0, 5, 2, 7);
        v65 = v_shuffle32x4(v63, v59, 4, 1, 2, 7);
        v66 = v_fmuladd32x4(v_shuffle32x4(v65, v65, 1, 0, 3, 2), local_198, v_fmuladd32x4(v_shuffle64x2(v59, v63, 1, 2), *(uint128_t *)&local_17c[52], v_fmuladd32x4(v_shuffle32x4(v64, v64, 3, 2, 1, 0), *(uint128_t *)&local_17c[20], v_fmul32x4(v59, *(uint128_u *)&local_17c[36]))));
        v67 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v50, v50, 1, 2, 4, 7)), v38, v_fmul32x4(v39, v_shuffle32x4(v50, v50, 2, 0, 5, 7)));
        v68 = v_shuffle32x4(v36, v_shuffle32x4(v50, v67, 0, 5, 2, 3), 4, 5, 2, 3);
        v69 = v_fadd32x4(v_shuffle32x4(v68, v68, 2, 0, 5, 6), v_shuffle32x4(v68, v68, 1, 2, 4, 5));
        v70 = v_fadd32x4(v69, v_shuffle32x4(v68, v68, 0, 1, 6, 4));
        v71 = (uint32_t)v_fcmp_olt32x4(0, v70);
        local_198 = v_shuffle32x4(v71, v71, 0, 0, 0, 0);
        v72 = v_shuffle32x4(v_shuffle32x4(v67, v36, 4, 5, 2, 3), v50, 2, 0, 5, 4);
        v73 = (uint32_t)v50;
        v74 = v_shuffle32x4(v73, v73, 0, 0, 0, 0);
        v75 = v_shuffle32x4(v67, v67, 1, 1, 5, 5);
        v76 = v_shuffle32x4(v_shuffle32x4(v50, v67, 4, 5, 2, 3), v36, 0, 5, 2, 3);
        v77 = v_shuffle32x4(v36, v36, 2, 2, 6, 6);
        v78 = v_fadd32x4(v_shuffle32x4(v_fsub32x4(v68, v69), v70, 0, 1, 2, 7), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v79 = v_shuffle32x4(v76, v76, 1, 2, 4, 4);
        v80 = v_fsub32x4(v72, v79);
        v81 = v_fadd32x4(v72, v79);
        v82 = rsqrtps(v78);
        v83 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v82, v82), v78), u128(0x3f0000003f000000, 0x3f0000003f000000)), v82, v82), u128(0x3f0000003f000000, 0x3f0000003f000000));
        v84 = v_shuffle32x4(v81, v80, 0, 5, 2, 3);
        v85 = v_shuffle32x4(v81, v80, 4, 1, 2, 3);
        v86 = (uint32_t)v83;
        v87 = v_select32x4(local_198, v_fmul32x4(v_shuffle32x4(v83, v83, 3, 3, 7, 7), v_shuffle32x4(v80, v78, 0, 1, 2, 7)), v_select32x4(v_fcmp_olt32x4(v75, v77) & v_fcmp_olt32x4(v74, v77), v_fmul32x4(v_shuffle32x4(v83, v83, 2, 2, 6, 6), v_shuffle32x4(v_shuffle32x4(v81, v80, 1, 0, 6, 6), v78, 0, 1, 6, 3)), v_select32x4(v_fcmp_olt32x4(v74, v75), v_fmul32x4(v_shuffle32x4(v83, v83, 1, 1, 5, 5), v_shuffle32x4(v_shuffle64x2(v84, v84, 1, 2), v78, 0, 5, 2, 3)), v_fmul32x4(v_shuffle32x4(v86, v86, 0, 0, 0, 0), v_shuffle32x4(v_shuffle32x4(v85, v85, 0, 2, 5, 4), v78, 4, 1, 2, 3)))));
        v88 = v_fcmp_ole32x4(v_fadd32x4(v66, u128(0xbc23d70abc23d70a, 0xbc23d70abc23d70a)), v87);
        if ((~(v88 & v_fcmp_ole32x4(v87, v_fadd32x4(v66, u128(0x3c23d70a3c23d70a, 0x3c23d70a3c23d70a)))) & v_eq32x4(v88, v88)) == 0) {
            v89 = v_fadd32x4(v_shuffle32x4(v30, v_shuffle32x4(v29, v30, 3, 0, 7, 4), 3, 3, 4, 6), u128(0x3f8000003f800000, 0x3f8000003f800000));
            v90 = movemask32x4(v_fcmp_ole32x4(v_fadd32x4(v60, u128(0xbc23d70abc23d70a, 0xbc23d70abc23d70a)), v89) & v_fcmp_ole32x4(v89, v_fadd32x4(u128(0x3c23d70a3c23d70a, 0x3c23d70a3c23d70a), v60)));
            return ((uint64_t)v90 & 0xffffffffffffff00) | (uint8_t)((~(uint8_t)v90 & 7) == 0);
        }
    }
    return 0;
}

void sub_14054ceb0(struct s_14054ceb0_0 *a1, struct s_14054ceb0_1 *a2)
{
    uint32_t v1, v5, v7, v30, v34, v35, v36, v38, v40, v41, v42, v45, v46, v47, v48, v49, v50, v51, v52,
        v53, v54, v55, v56, v57, v58, v59, v60, v61, v63, v64, v65, v71, v72, v73, v74, v77, v78, v81,
        v82, v83, v84, v87, v88, v89, v90, v91, v92, v93, v94, v95, v96, v97, v98, v99, v100, v101, v102,
        v104, v105, v108, v109, v110, v111, v112, v113, v114, v115, v116, v117, v118, v119, v120, v121,
        v122, v123, v124, v125, v126, v127, v130, v132, v133, v134, v135, v136, v137, v139, v140, v142,
        v145, v146, v147, v148, v154, v156, v157, v158, v159, v161, v163, v164, v167, v168, v169, v170,
        v171, v174, v175, v176, v177, v178, v179, v180, v181, v182, v183, v184, v185, v186, v187, v188,
        v189, v190, v191, v194, v195, v196, v197, v198, v199, v200, v201, v202, v203, v204, v205, v206,
        v207, v208, v209, v211, v214, v215, v216, v217, v218, v219, v220, v221, v222, v223, v224, v225,
        v226, v227, v228, v229, v230, v231, v232, v233, v234, v235, v236, v237, v238, v243, v244, v245;
    uint64_t v2, v6, v8, v9, v10, v28, v67, v69, v70, v103, v128, v129, v131, v138, v150, v152, v153,
        v210, v239, v240, v246;
    void *v3, *v4, *v11, *v12, *v13, *v14, *v15, *v16, *v17, *v18, *v19, *v20, *v21, *v22, *v23, *v24,
        *v25, *v26, *v27, *v29, *v31, *v32, *v43, *v66, *v68, *v79, *v85, *v106, *v144, *v149, *v151,
        *v165, *v172, *v192, *v212, *v241, *v242;
    uint8_t v33, v37, v75, v141, v160;
    bool v39, v155;
    uint128_t v44, v76, v80, v86, v107, v162, v166, v173, v193, v213;
    struct s_14054ceb0_32 *v62;
    struct s_14054ceb0_33 *v143;

    v1 = a1->f0x4_32;
    if (v1 != 0) {
        v2 = 0;
        do {
            *(uint64_u *)(((char *)((void *)a1)) + v2 + 8) = 32;
            v2 = v2 + 40;
        } while (((uint64_t)v1 << 3) + ((uint64_t)v1 << 5) != v2);
    }
    a1->f0x4_32 = 0;
    if (a1->f0x280c_32 == 0) {
        return;
    }
    v3 = ((char *)((void *)a2)) + 8;
    v4 = ((char *)((void *)a1)) + 0x5020;
    v5 = a1->f0x5010_32;
    v6 = 0;
    do {
        v7 = a1->f0x4_32;
        a1->f0x4_32 = v7 + 1;
        v8 = (uint64_t)a1 + 8 + (uint64_t)v7 * 40;
        *(uint64_u *)v8 = 32;
        if (v5 != 0) {
            v9 = v5;
            v10 = 0;
            do {
                v11 = ((char *)((void *)a1)) + v10;
                v12 = ((char *)(v11)) + 0x5020;
                if (!sub_overflow_s8(0, *(uint8_t *)v12)) {
                    *(uint8_t *)v12 = 128;
                }
                v13 = ((char *)(v11)) + 0x5021;
                if (!sub_overflow_s8(0, *(uint8_t *)v13)) {
                    *(uint8_t *)v13 = 128;
                }
                v14 = ((char *)(v11)) + 0x5022;
                if (!sub_overflow_s8(0, *(uint8_t *)v14)) {
                    *(uint8_t *)v14 = 128;
                }
                v15 = ((char *)(v11)) + 0x5023;
                if (!sub_overflow_s8(0, *(uint8_t *)v15)) {
                    *(uint8_t *)v15 = 128;
                }
                v16 = ((char *)(v11)) + 0x5024;
                if (!sub_overflow_s8(0, *(uint8_t *)v16)) {
                    *(uint8_t *)v16 = 128;
                }
                v17 = ((char *)(v11)) + 0x5025;
                if (!sub_overflow_s8(0, *(uint8_t *)v17)) {
                    *(uint8_t *)v17 = 128;
                }
                v18 = ((char *)(v11)) + 0x5026;
                if (!sub_overflow_s8(0, *(uint8_t *)v18)) {
                    *(uint8_t *)v18 = 128;
                }
                v19 = ((char *)(v11)) + 0x5027;
                if (!sub_overflow_s8(0, *(uint8_t *)v19)) {
                    *(uint8_t *)v19 = 128;
                }
                v20 = ((char *)(v11)) + 0x5028;
                if (!sub_overflow_s8(0, *(uint8_t *)v20)) {
                    *(uint8_t *)v20 = 128;
                }
                v21 = ((char *)(v11)) + 0x5029;
                if (!sub_overflow_s8(0, *(uint8_t *)v21)) {
                    *(uint8_t *)v21 = 128;
                }
                v22 = ((char *)(v11)) + 0x502a;
                if (!sub_overflow_s8(0, *(uint8_t *)v22)) {
                    *(uint8_t *)v22 = 128;
                }
                v23 = ((char *)(v11)) + 0x502b;
                if (!sub_overflow_s8(0, *(uint8_t *)v23)) {
                    *(uint8_t *)v23 = 128;
                }
                v24 = ((char *)(v11)) + 0x502c;
                if (!sub_overflow_s8(0, *(uint8_t *)v24)) {
                    *(uint8_t *)v24 = 128;
                }
                v25 = ((char *)(v11)) + 0x502d;
                if (!sub_overflow_s8(0, *(uint8_t *)v25)) {
                    *(uint8_t *)v25 = 128;
                }
                v26 = ((char *)(v11)) + 0x502e;
                if (!sub_overflow_s8(0, *(uint8_t *)v26)) {
                    *(uint8_t *)v26 = 128;
                }
                v27 = ((char *)(v11)) + 0x502f;
                if (!sub_overflow_s8(0, *(uint8_t *)v27)) {
                    *(uint8_t *)v27 = 128;
                }
                v10 = v10 + 48;
            } while ((v9 << 4) + (v9 << 5) != v10);
        }
        a1->f0x5014_32 = 0;
        v28 = (uint64_t)a1 + 0x2810 + v6 * 40;
        v29 = (void *)(v28 + 4);
        v30 = *(uint32_u *)v29;
        if (v30 != 0) {
            v31 = (void *)(v28 + 8);
            v32 = v31;
            do {
                v33 = *(uint8_t *)v32;
                v34 = (uint32_t)v33 * 0x85ebca6b;
                v35 = ((v34 >> 13) ^ v34) * 0xc2b2ae35;
                v36 = (v35 >> 16) ^ v35;
                v37 = (uint8_t)v36 & 0x7f;
                v38 = a1->f0x5010_32;
                v39 = v38 == 0;
                if (__builtin_expect(!!(v39), 0)) {
                    __trap("bp");
                }
                v40 = v38 - 1;
                v41 = v36 >> 7;
                for (;;) {
                    v42 = v41 & v40;
                    v43 = ((char *)(v4)) + (uint64_t)v42 * 48;
                    v44 = *(uint128_t *)v43;
                    v45 = movemask8x16(v_eq8x16(v44, v_shuffle8x16((uint128_t)v37, (uint128_t)v37, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                    if (v45 != 0) {
                        v46 = (uint16_t)v45;
                        for (;;) {
                            v47 = ctz32(v46);
                            if (__builtin_expect(!!(*(uint8_t *)(((char *)(v43)) + ((uint64_t)v47 << 1) + 16) == v33), 0)) {
                                v48 = v38 << 4;
                                v49 = v47 | (v42 << 4);
                                if (__builtin_expect(!!(v49 == v48), 1)) {
                                    v50 = v48;
                                    goto continue_b59;
                                }
                                v51 = v49;
                                do {
                                    if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v4)) + (uint64_t)(v51 >> 4) * 48 + (v51 & 0xf)))) {
                                        v50 = v51;
                                        goto continue_b59;
                                    }
                                    v52 = v51 + 1;
                                    v51 = v52;
                                } while (v48 != v51);
                                v50 = v48;
                                goto continue_b59;
                            }
                            v53 = (v46 - 1) & v46;
                            if (v53 == 0) break;
                            v46 = v53;
                        }
                    }
                    v54 = movemask8x16(v_select8x16(v44, v_neg8x16(v44), v44) & v_ne8x16(v44, 0));
                    if (v54 == 0) goto continue_14054d17e;
                    v55 = a1->f0x5014_32;
                    if (v55 == v38 * 1392 / 100) break;
                    v56 = ctz32(v54);
                    v57 = v38 << 4;
                    v58 = (v42 << 4) | v56;
                    *(uint8_t *)(((char *)(v43)) + v56) = v37;
                    a1->f0x5014_32 = v55 + 1;
                    if (v58 == v57) {
                        v50 = v57;
                    } else {
                        v59 = v58;
                        do {
                            if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v4)) + (uint64_t)(v59 >> 4) * 48 + (v59 & 0xf)))) {
                                v50 = v59;
                                goto L_b58;
                            }
                            v60 = v59 + 1;
                            v59 = v60;
                        } while (v57 != v59);
                        v50 = v57;
                    }
                L_b58:
                    *(uint8_t *)(((char *)(v4)) + (uint64_t)(v50 >> 4) * 48 + ((uint64_t)(v50 & 0xf) << 1) + 16) = v33;
                    goto continue_b59;
                continue_14054d17e:
                    v41 = v42 + 1;
                }
                __trap("bp");
            continue_b59:
                v32 = ((char *)(v32)) + 1;
                *(uint8_t *)(((char *)(v4)) + (uint64_t)(v50 >> 4) * 48 + ((uint64_t)(v50 & 0xf) << 1) + 17) = 0;
            } while ((uint64_t)v32 != v28 + v30 + 8);
            v61 = *(uint32_u *)v29;
            if (v61 != 0) {
                do {
                    v62 = ((struct s_140040480_32 *)(*(ptr_u *)(((char *)(v3)) + ((uint64_t)*(uint8_t *)v31 << 3))));
                    v63 = v62->f0x24_32;
                    if (v63 == 0) goto continue_b143;
                    v64 = a2->f0x4_32;
                    if (v64 == 0) goto continue_b143;
                    v65 = v64;
                    v66 = ((char *)((void *)v62)) + 40;
                    for (;;) {
                        if (v65 != 0) {
                            v67 = *(uint64_u *)v66;
                            v68 = v3;
                            v69 = (uint64_t)v65 << 3;
                            while (*(uint64_u *)v68 != v67) {
                                if (v69 == 8) goto L_b130;
                                v68 = ((char *)(v68)) + 8;
                                v69 = v69 - 8;
                            }
                            v70 = (uint64_t)v68 - (uint64_t)v3;
                            if ((v70 & 0x400000000) == 0) {
                                v71 = (uint32_t)(uint8_t)(v70 >> 3) * 0x85ebca6b;
                                v72 = ((v71 >> 13) ^ v71) * 0xc2b2ae35;
                                v73 = (v72 >> 16) ^ v72;
                                v74 = v73 >> 7;
                                v75 = (uint8_t)v73 & 0x7f;
                                if (v39) {
                                    v76 = v_shuffle8x16((uint128_t)v75, (uint128_t)v75, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0);
                                } else {
                                    v76 = v_shuffle8x16((uint128_t)v75, (uint128_t)v75, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0);
                                    v77 = v74;
                                    for (;;) {
                                        v78 = v77 & v40;
                                        v79 = ((char *)(v4)) + (uint64_t)v78 * 48;
                                        v80 = *(uint128_t *)v79;
                                        v81 = movemask8x16(v_eq8x16(v80, v76));
                                        if (v81 != 0) {
                                            v82 = (uint16_t)v81;
                                            do {
                                                v83 = ctz32(v82);
                                                if (*(uint8_t *)(((char *)(v79)) + ((uint64_t)v83 << 1) + 16) != (uint8_t)(v70 >> 3)) goto continue_14054d3e2;
                                                if ((v83 | (v78 << 4)) == -1) goto break_b112;
                                                if (v39) {
                                                    __trap("bp");
                                                }
                                                for (;;) {
                                                    v84 = v74 & v40;
                                                    v85 = ((char *)(v4)) + (uint64_t)v84 * 48;
                                                    v86 = *(uint128_t *)v85;
                                                    v87 = movemask8x16(v_eq8x16(v86, v76));
                                                    if (__builtin_expect(!!(v87 != 0), 0)) {
                                                        v88 = (uint16_t)v87;
                                                        for (;;) {
                                                            v89 = ctz32(v88);
                                                            if (*(uint8_t *)(((char *)(v85)) + ((uint64_t)v89 << 1) + 16) == (uint8_t)(v70 >> 3)) {
                                                                v90 = v38 << 4;
                                                                v91 = v89 | (v84 << 4);
                                                                if (__builtin_expect(!!(v91 == v90), 1)) {
                                                                    v92 = v90;
                                                                    goto break_b103;
                                                                }
                                                                v93 = v91;
                                                                do {
                                                                    if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v4)) + (uint64_t)(v93 >> 4) * 48 + (v93 & 0xf)))) {
                                                                        v92 = v93;
                                                                        goto break_b103;
                                                                    }
                                                                    v94 = v93 + 1;
                                                                    v93 = v94;
                                                                } while (v90 != v93);
                                                                v92 = v90;
                                                                goto break_b103;
                                                            }
                                                            v95 = (v88 - 1) & v88;
                                                            if (v95 == 0) break;
                                                            v88 = v95;
                                                        }
                                                    }
                                                    v96 = movemask8x16(v_select8x16(v86, v_neg8x16(v86), v86) & v_ne8x16(v86, 0));
                                                    if (v96 == 0) goto continue_14054d44e;
                                                    v97 = a1->f0x5014_32;
                                                    if (v97 == v38 * 1392 / 100) {
                                                        __trap("bp");
                                                    }
                                                    v98 = ctz32(v96);
                                                    v99 = v38 << 4;
                                                    v100 = (v84 << 4) | v98;
                                                    *(uint8_t *)(((char *)(v85)) + v98) = v75;
                                                    a1->f0x5014_32 = v97 + 1;
                                                    if (v100 == v99) {
                                                        v92 = v99;
                                                    } else {
                                                        v101 = v100;
                                                        do {
                                                            if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v4)) + (uint64_t)(v101 >> 4) * 48 + (v101 & 0xf)))) {
                                                                v92 = v101;
                                                                goto L_b102;
                                                            }
                                                            v102 = v101 + 1;
                                                            v101 = v102;
                                                        } while (v99 != v101);
                                                        v92 = v99;
                                                    }
                                                L_b102:
                                                    *(uint8_t *)(((char *)(v4)) + (uint64_t)(v92 >> 4) * 48 + ((uint64_t)(v92 & 0xf) << 1) + 16) = (uint8_t)(v70 >> 3);
                                                    break;
                                                continue_14054d44e:
                                                    v74 = v84 + 1;
                                                }
                                            break_b103:
                                                v103 = (uint64_t)(v92 >> 4) * 48 + (uint64_t)v4 + ((uint64_t)(v92 & 0xf) << 1) + 17;
                                                *(uint8_t *)v103 = *(uint8_t *)v103 + 1;
                                                goto L_b130;
                                            continue_14054d3e2:
                                                v104 = (v82 - 1) & v82;
                                                v82 = v104;
                                            } while (v82 != 0);
                                        }
                                        if (movemask8x16(v_select8x16(v80, v_neg8x16(v80), v80) & v_ne8x16(v80, 0)) != 0) break;
                                        v77 = v78 + 1;
                                    }
                                }
                            break_b112:
                                if (v39) {
                                    __trap("bp");
                                }
                                for (;;) {
                                    v105 = v74 & v40;
                                    v106 = ((char *)(v4)) + (uint64_t)v105 * 48;
                                    v107 = *(uint128_t *)v106;
                                    v108 = movemask8x16(v_eq8x16(v107, v76));
                                    if (__builtin_expect(!!(v108 != 0), 0)) {
                                        v109 = (uint16_t)v108;
                                        for (;;) {
                                            v110 = ctz32(v109);
                                            if (*(uint8_t *)(((char *)(v106)) + ((uint64_t)v110 << 1) + 16) == (uint8_t)(v70 >> 3)) {
                                                v111 = v38 << 4;
                                                v112 = v110 | (v105 << 4);
                                                if (v112 == v111) {
                                                    v113 = v111;
                                                    goto break_b129;
                                                }
                                                v114 = v112;
                                                do {
                                                    if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v4)) + (uint64_t)(v114 >> 4) * 48 + (v114 & 0xf)))) {
                                                        v113 = v114;
                                                        goto break_b129;
                                                    }
                                                    v115 = v114 + 1;
                                                    v114 = v115;
                                                } while (v111 != v114);
                                                v113 = v111;
                                                goto break_b129;
                                            }
                                            v116 = (v109 - 1) & v109;
                                            if (v116 == 0) break;
                                            v109 = v116;
                                        }
                                    }
                                    v117 = movemask8x16(v_select8x16(v107, v_neg8x16(v107), v107) & v_ne8x16(v107, 0));
                                    if (v117 == 0) goto continue_14054d634;
                                    v118 = a1->f0x5014_32;
                                    if (__builtin_expect(!!(v118 == v38 * 1392 / 100), 1)) {
                                        __trap("bp");
                                    }
                                    v119 = ctz32(v117);
                                    v120 = v38 << 4;
                                    v121 = (v105 << 4) | v119;
                                    *(uint8_t *)(((char *)(v106)) + v119) = v75;
                                    a1->f0x5014_32 = v118 + 1;
                                    if (v121 == v120) {
                                        v113 = v120;
                                    } else {
                                        v122 = v121;
                                        do {
                                            if (__builtin_expect(!!(!sub_overflow_s8(0, *(uint8_t *)(((char *)(v4)) + (uint64_t)(v122 >> 4) * 48 + (v122 & 0xf)))), 0)) {
                                                v113 = v122;
                                                goto L_b128;
                                            }
                                            v123 = v122 + 1;
                                            v122 = v123;
                                        } while (v120 != v122);
                                        v113 = v120;
                                    }
                                L_b128:
                                    *(uint8_t *)(((char *)(v4)) + (uint64_t)(v113 >> 4) * 48 + ((uint64_t)(v113 & 0xf) << 1) + 16) = (uint8_t)(v70 >> 3);
                                    break;
                                continue_14054d634:
                                    v74 = v105 + 1;
                                }
                            break_b129:
                                *(uint8_t *)(((char *)(v4)) + (uint64_t)(v113 >> 4) * 48 + ((uint64_t)(v113 & 0xf) << 1) + 17) = 1;
                            }
                        }
                    L_b130:
                        v66 = ((char *)(v66)) + 8;
                        if ((uint64_t)v66 == (uint64_t)v62 + ((uint64_t)v63 << 3) + 40) break;
                        v65 = a2->f0x4_32;
                    }
                continue_b143:
                    v31 = ((char *)(v31)) + 1;
                } while ((uint64_t)v31 != v28 + v61 + 8);
            }
        }
        if (a1->f0x50e4_32 != 0) {
            a1->f0x50e4_32 = 0;
        }
        a1->f0x50e8_64 = 0;
        v124 = a1->f0x5010_32;
        v125 = v124 << 4;
        if (__builtin_expect(!!(v125 == 0), 0)) {
            v126 = 0;
        } else {
            v126 = 0;
            for (;;) {
                if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v4)) + (uint64_t)(v126 >> 4) * 48 + (v126 & 0xf)))) break;
                v127 = v126 + 1;
                if (v125 == v127) {
                    v126 = v125;
                    break;
                }
                v126 = v127;
            }
        }
        v128 = (uint64_t)(v126 >> 4) * 48 + ((uint64_t)(v126 & 0xf) << 1);
        if (v128 == (uint64_t)v125 * 3) {
            v5 = v124;
        } else {
            v129 = v128 + 16;
            v130 = 0;
            v131 = 0;
            do {
                if (*(uint8_t *)(((char *)(v4)) + v129 + 1) == 0) {
                    v132 = a1->f0x50e0_32;
                    if (v130 == v132) {
                        __trap("bp");
                    }
                    v133 = v132 + v131 - 1;
                    v134 = v130 + 1;
                    v135 = v133 - (v133 < v132 ? 0 : v132);
                    a1->f0x50e8_32 = v135;
                    *(uint8_t *)(((char *)((void *)a1)) + v135 + 0x50f0) = *(uint8_t *)(((char *)((void *)a1)) + v129 + 0x5020);
                    a1->f0x50e4_32 = v134;
                    v130 = v134;
                    v131 = v135;
                }
                if (__builtin_expect(!!(v126 == v125), 0)) {
                    v136 = v125;
                    goto continue_b163;
                }
                v136 = v126 + 1;
                for (;;) {
                    if (v136 >= v125) {
                        if (v136 == v125) break;
                    } else if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v4)) + (uint64_t)(v136 >> 4) * 48 + (v136 & 0xf)))) goto continue_b163;
                    v136 = v136 + 1;
                }
                v136 = v125;
            continue_b163:
                v137 = a1->f0x5010_32;
                v138 = (uint64_t)(v136 >> 4) * 48 + ((uint64_t)(v136 & 0xf) << 1);
                v129 = v138 + 16;
                v126 = v136;
            } while (v138 != (uint64_t)(v137 << 4) * 3);
            if (v130 == 0) {
                v5 = v137;
            } else {
                do {
                    v139 = a1->f0x50e8_32;
                    v140 = a1->f0x50e0_32;
                    v141 = *(uint8_t *)(((char *)((void *)a1)) + v139 + 0x50f0);
                    v142 = v139 + 1;
                    v143 = ((struct s_140040480_32 *)(*(ptr_u *)(((char *)(v3)) + ((uint64_t)v141 << 3))));
                    a1->f0x50e8_32 = v142 - (v142 < v140 ? 0 : v140);
                    a1->f0x50e4_32 = v130 - 1;
                    v144 = (void *)(v8 + 4);
                    v145 = *(uint32_u *)v144;
                    *(uint32_u *)v144 = v145 + 1;
                    *(uint8_t *)(v8 + v145 + 8) = v141;
                    v146 = v143->f0x24_32;
                    if (v146 == 0) goto continue_b261;
                    v147 = a2->f0x4_32;
                    if (v147 == 0) goto continue_b261;
                    v148 = v147;
                    v149 = ((char *)((void *)v143)) + 40;
                    for (;;) {
                        if (v148 != 0) {
                            v150 = *(uint64_u *)v149;
                            v151 = v3;
                            v152 = (uint64_t)v148 << 3;
                            while (*(uint64_u *)v151 != v150) {
                                if (v152 == 8) goto L_b239;
                                v151 = ((char *)(v151)) + 8;
                                v152 = v152 - 8;
                            }
                            v153 = (uint64_t)v151 - (uint64_t)v3;
                            if ((v153 & 0x400000000) == 0) {
                                v154 = a1->f0x5010_32;
                                v155 = v154 == 0;
                                if (!v155) {
                                    v156 = (uint32_t)(uint8_t)(v153 >> 3) * 0x85ebca6b;
                                    v157 = ((v156 >> 13) ^ v156) * 0xc2b2ae35;
                                    v158 = v154 - 1;
                                    v159 = (v157 >> 16) ^ v157;
                                    v160 = (uint8_t)v159 & 0x7f;
                                    v161 = v159 >> 7;
                                    v162 = v_shuffle8x16((uint128_t)v160, (uint128_t)v160, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0);
                                    v163 = v161;
                                    for (;;) {
                                        v164 = v163 & v158;
                                        v165 = ((char *)(v4)) + (uint64_t)v164 * 48;
                                        v166 = *(uint128_t *)v165;
                                        v167 = movemask8x16(v_eq8x16(v166, v162));
                                        if (v167 != 0) {
                                            v168 = (uint16_t)v167;
                                            do {
                                                v169 = ctz32(v168);
                                                if (*(uint8_t *)(((char *)(v165)) + ((uint64_t)v169 << 1) + 16) != (uint8_t)(v153 >> 3)) goto continue_14054dafe;
                                                if ((v169 | (v164 << 4)) == -1) goto L_b239;
                                                if (v155) {
                                                    __trap("bp");
                                                }
                                                v170 = v161;
                                                for (;;) {
                                                    v171 = v170 & v158;
                                                    v172 = ((char *)(v4)) + (uint64_t)v171 * 48;
                                                    v173 = *(uint128_t *)v172;
                                                    v174 = movemask8x16(v_eq8x16(v173, v162));
                                                    if (v174 != 0) {
                                                        v175 = (uint16_t)v174;
                                                        for (;;) {
                                                            v176 = ctz32(v175);
                                                            if (*(uint8_t *)(((char *)(v172)) + ((uint64_t)v176 << 1) + 16) == (uint8_t)(v153 >> 3)) {
                                                                v177 = v154 << 4;
                                                                v178 = v176 | (v171 << 4);
                                                                if (v178 == v177) {
                                                                    v179 = v177;
                                                                    goto break_b201;
                                                                }
                                                                v180 = v178;
                                                                do {
                                                                    if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v4)) + (uint64_t)(v180 >> 4) * 48 + (v180 & 0xf)))) {
                                                                        v179 = v180;
                                                                        goto break_b201;
                                                                    }
                                                                    v181 = v180 + 1;
                                                                    v180 = v181;
                                                                } while (v177 != v180);
                                                                v179 = v177;
                                                                goto break_b201;
                                                            }
                                                            v182 = (v175 - 1) & v175;
                                                            if (v182 == 0) break;
                                                            v175 = v182;
                                                        }
                                                    }
                                                    v183 = movemask8x16(v_select8x16(v173, v_neg8x16(v173), v173) & v_ne8x16(v173, 0));
                                                    if (v183 == 0) goto continue_14054db74;
                                                    v184 = a1->f0x5014_32;
                                                    if (v184 == v154 * 1392 / 100) {
                                                        __trap("bp");
                                                    }
                                                    v185 = ctz32(v183);
                                                    v186 = v154 << 4;
                                                    v187 = (v171 << 4) | v185;
                                                    *(uint8_t *)(((char *)(v172)) + v185) = v160;
                                                    a1->f0x5014_32 = v184 + 1;
                                                    v188 = v187;
                                                    while (v186 != v188) {
                                                        if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v4)) + (uint64_t)(v188 >> 4) * 48 + (v188 & 0xf)))) {
                                                            v179 = v188;
                                                            goto L_b200;
                                                        }
                                                        v189 = v188 + 1;
                                                        v188 = v189;
                                                    }
                                                    v179 = v186;
                                                L_b200:
                                                    *(uint8_t *)(((char *)(v4)) + (uint64_t)(v179 >> 4) * 48 + ((uint64_t)(v179 & 0xf) << 1) + 16) = (uint8_t)(v153 >> 3);
                                                    break;
                                                continue_14054db74:
                                                    v170 = v171 + 1;
                                                }
                                            break_b201:
                                                if (*(uint8_t *)(((char *)(v4)) + (uint64_t)(v179 >> 4) * 48 + ((uint64_t)(v179 & 0xf) << 1) + 17) == 0) goto L_b239;
                                                if (v155) {
                                                    __trap("bp");
                                                }
                                                v190 = v161;
                                                for (;;) {
                                                    v191 = v190 & v158;
                                                    v192 = ((char *)(v4)) + (uint64_t)v191 * 48;
                                                    v193 = *(uint128_t *)v192;
                                                    v194 = movemask8x16(v_eq8x16(v193, v162));
                                                    if (__builtin_expect(!!(v194 != 0), 1)) {
                                                        v195 = (uint16_t)v194;
                                                        for (;;) {
                                                            v196 = ctz32(v195);
                                                            if (__builtin_expect(!!(*(uint8_t *)(((char *)(v192)) + ((uint64_t)v196 << 1) + 16) == (uint8_t)(v153 >> 3)), 1)) {
                                                                v197 = v154 << 4;
                                                                v198 = v196 | (v191 << 4);
                                                                if (v198 == v197) {
                                                                    v199 = v197;
                                                                    goto break_b219;
                                                                }
                                                                v200 = v198;
                                                                do {
                                                                    if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v4)) + (uint64_t)(v200 >> 4) * 48 + (v200 & 0xf)))) {
                                                                        v199 = v200;
                                                                        goto break_b219;
                                                                    }
                                                                    v201 = v200 + 1;
                                                                    v200 = v201;
                                                                } while (v197 != v200);
                                                                v199 = v197;
                                                                goto break_b219;
                                                            }
                                                            v202 = (v195 - 1) & v195;
                                                            if (v202 == 0) break;
                                                            v195 = v202;
                                                        }
                                                    }
                                                    v203 = movemask8x16(v_select8x16(v193, v_neg8x16(v193), v193) & v_ne8x16(v193, 0));
                                                    if (v203 == 0) goto continue_14054dccd;
                                                    v204 = a1->f0x5014_32;
                                                    if (__builtin_expect(!!(v204 == v154 * 1392 / 100), 1)) {
                                                        __trap("bp");
                                                    }
                                                    v205 = ctz32(v203);
                                                    v206 = v154 << 4;
                                                    v207 = (v191 << 4) | v205;
                                                    *(uint8_t *)(((char *)(v192)) + v205) = v160;
                                                    a1->f0x5014_32 = v204 + 1;
                                                    if (v207 == v206) {
                                                        v199 = v206;
                                                    } else {
                                                        v208 = v207;
                                                        do {
                                                            if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v4)) + (uint64_t)(v208 >> 4) * 48 + (v208 & 0xf)))) {
                                                                v199 = v208;
                                                                goto L_b218;
                                                            }
                                                            v209 = v208 + 1;
                                                            v208 = v209;
                                                        } while (v206 != v208);
                                                        v199 = v206;
                                                    }
                                                L_b218:
                                                    *(uint8_t *)(((char *)(v4)) + (uint64_t)(v199 >> 4) * 48 + ((uint64_t)(v199 & 0xf) << 1) + 16) = (uint8_t)(v153 >> 3);
                                                    break;
                                                continue_14054dccd:
                                                    v190 = v191 + 1;
                                                }
                                            break_b219:
                                                v210 = (uint64_t)(v199 >> 4) * 48 + (uint64_t)v4 + ((uint64_t)(v199 & 0xf) << 1) + 17;
                                                *(uint8_t *)v210 = *(uint8_t *)v210 - 1;
                                                if (v155) {
                                                    __trap("bp");
                                                }
                                                for (;;) {
                                                    v211 = v161 & v158;
                                                    v212 = ((char *)(v4)) + (uint64_t)v211 * 48;
                                                    v213 = *(uint128_t *)v212;
                                                    v214 = movemask8x16(v_eq8x16(v213, v162));
                                                    if (v214 != 0) {
                                                        v215 = (uint16_t)v214;
                                                        for (;;) {
                                                            v216 = ctz32(v215);
                                                            if (*(uint8_t *)(((char *)(v212)) + ((uint64_t)v216 << 1) + 16) == (uint8_t)(v153 >> 3)) {
                                                                v217 = v154 << 4;
                                                                v218 = v216 | (v211 << 4);
                                                                if (v218 == v217) {
                                                                    v219 = v217;
                                                                    goto break_b236;
                                                                }
                                                                v220 = v218;
                                                                do {
                                                                    if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v4)) + (uint64_t)(v220 >> 4) * 48 + (v220 & 0xf)))) {
                                                                        v219 = v220;
                                                                        goto break_b236;
                                                                    }
                                                                    v221 = v220 + 1;
                                                                    v220 = v221;
                                                                } while (v217 != v220);
                                                                v219 = v217;
                                                                goto break_b236;
                                                            }
                                                            v222 = (v215 - 1) & v215;
                                                            if (v222 == 0) break;
                                                            v215 = v222;
                                                        }
                                                    }
                                                    v223 = movemask8x16(v_select8x16(v213, v_neg8x16(v213), v213) & v_ne8x16(v213, 0));
                                                    if (v223 == 0) goto continue_14054de15;
                                                    v224 = a1->f0x5014_32;
                                                    if (v224 == v154 * 1392 / 100) {
                                                        __trap("bp");
                                                    }
                                                    v225 = ctz32(v223);
                                                    v226 = v154 << 4;
                                                    v227 = (v211 << 4) | v225;
                                                    *(uint8_t *)(((char *)(v212)) + v225) = v160;
                                                    a1->f0x5014_32 = v224 + 1;
                                                    if (v227 == v226) {
                                                        v219 = v226;
                                                    } else {
                                                        v228 = v227;
                                                        do {
                                                            if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v4)) + (uint64_t)(v228 >> 4) * 48 + (v228 & 0xf)))) {
                                                                v219 = v228;
                                                                goto L_b235;
                                                            }
                                                            v229 = v228 + 1;
                                                            v228 = v229;
                                                        } while (v226 != v228);
                                                        v219 = v226;
                                                    }
                                                L_b235:
                                                    *(uint8_t *)(((char *)(v4)) + (uint64_t)(v219 >> 4) * 48 + ((uint64_t)(v219 & 0xf) << 1) + 16) = (uint8_t)(v153 >> 3);
                                                    break;
                                                continue_14054de15:
                                                    v161 = v211 + 1;
                                                }
                                            break_b236:
                                                if (*(uint8_t *)(((char *)(v4)) + (uint64_t)(v219 >> 4) * 48 + ((uint64_t)(v219 & 0xf) << 1) + 17) != 0) goto L_b239;
                                                v230 = a1->f0x50e0_32;
                                                v231 = a1->f0x50e4_32;
                                                if (v231 == v230) {
                                                    __trap("bp");
                                                }
                                                v232 = v230 + (uint64_t)a1->f0x50e8_32 - 1;
                                                v233 = v232 - (v232 < v230 ? 0 : v230);
                                                a1->f0x50e8_32 = v233;
                                                *(uint8_t *)(((char *)((void *)a1)) + v233 + 0x50f0) = (uint8_t)(v153 >> 3);
                                                a1->f0x50e4_32 = v231 + 1;
                                                goto L_b239;
                                            continue_14054dafe:
                                                v234 = (v168 - 1) & v168;
                                                v168 = v234;
                                            } while (v168 != 0);
                                        }
                                        if (movemask8x16(v_select8x16(v166, v_neg8x16(v166), v166) & v_ne8x16(v166, 0)) != 0) break;
                                        v163 = v164 + 1;
                                    }
                                }
                            }
                        }
                    L_b239:
                        v149 = ((char *)(v149)) + 8;
                        if ((uint64_t)v149 == (uint64_t)v143 + ((uint64_t)v146 << 3) + 40) break;
                        v148 = a2->f0x4_32;
                    }
                continue_b261:
                    v235 = a1->f0x50e4_32;
                    v130 = v235;
                } while (v130 != 0);
                v5 = a1->f0x5010_32;
            }
        }
        v236 = v5 << 4;
        if (v236 == 0) {
            v237 = 0;
        } else {
            v237 = 0;
            for (;;) {
                if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v4)) + (uint64_t)(v237 >> 4) * 48 + (v237 & 0xf)))) break;
                v238 = v237 + 1;
                if (v236 == v238) {
                    v237 = v236;
                    break;
                }
                v237 = v238;
            }
        }
        v239 = (uint64_t)(v237 >> 4) * 48 + ((uint64_t)(v237 & 0xf) << 1);
        if (v239 == (uint64_t)v236 * 3) goto continue_b282;
        v240 = v239 + 16;
        do {
            v241 = ((char *)(v4)) + v240;
            if (*(uint8_t *)(((char *)(v241)) + 1) != 0) {
                v242 = (void *)(v8 + 4);
                v243 = *(uint32_u *)v242;
                *(uint32_u *)v242 = v243 + 1;
                *(uint8_t *)(v8 + v243 + 8) = *(uint8_t *)v241;
            }
            if (v237 == v236) {
                v244 = v236;
                goto continue_b281;
            }
            v244 = v237 + 1;
            for (;;) {
                if (v244 >= v236) {
                    if (v244 == v236) break;
                } else if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v4)) + (uint64_t)(v244 >> 4) * 48 + (v244 & 0xf)))) goto continue_b281;
                v244 = v244 + 1;
            }
            v244 = v236;
        continue_b281:
            v245 = a1->f0x5010_32;
            v246 = (uint64_t)(v244 >> 4) * 48 + ((uint64_t)(v244 & 0xf) << 1);
            v240 = v246 + 16;
            v237 = v244;
        } while (v246 != (uint64_t)(v245 << 4) * 3);
        v5 = v245;
    continue_b282:
        v6 = v6 + 1;
    } while (v6 < a1->f0x280c_32);
    return;
}

void sub_14054e290(void *a1, struct s_14054e290_1 *a2, uint8_t a3, struct s_14054e290_3 *a4)
{
    uint64_t v1, v2, v4;
    uint32_t v3, v6, v7, v11;
    struct s_14054e290_32 *v5;
    void *v8;
    struct s_14054e290_33 *v9;
    uint8_t v10;

    if (*(uint32_u *)*(uint64_u *)a1 == 3) {
        v1 = *(uint64_u *)(a4->f0x0_64 + 80);
        if (__builtin_expect(!!(v1 != (uint64_t)class_1463cbb20__vf10), 0)) {
            if (v1 != (uint64_t)class_14670fb80__vf10) {
                v2 = ((fn_t)v1)(a4);
            } else {
                v2 = class_14670fb80__vf10((struct class_14670fb80 *)a4);
            }
        } else {
            v2 = class_1463cbb20__vf10((struct class_1463cbb20 *)a4);
        }
        if ((uint8_t)v2 == 0) {
            return;
        }
    }
    v3 = a4->f0x18_32;
    v4 = (uint64_t)v3 & 0x1ffff;
    if (__builtin_expect(!!(v4 == 0x1ffff), 1)) {
        return;
    }
    v5 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v3 >> 17) & 0x1f) << 3))));
    if (v5 == NULL) {
        return;
    }
    v6 = *(uint32_u *)(v5->f0x28_64 + (v4 << 2));
    if (((v6 >> 17) & 0x3ff) != v3 >> 22 || (v7 = v5->f0x30_32, (v6 & v7) != v7)) {
        return;
    }
    v8 = (void *)v5->f0x0_64;
    if (v8 == NULL) {
        return;
    }
    v9 = (struct s_14054e290_33 *)sub_1451b7e20(*(uint32_u *)(((char *)(v8)) + (uint32_t)v4 * v5->f0x8_32 + 156));
    if (v9 == NULL) {
        return;
    }
    v10 = v9->f0x89_8;
    if ((v10 & 4) != 0) {
        return;
    }
    v9->f0x89_8 = ((*(uint32_u *)*(uint64_u *)a1 - 3 < 2) << 2) | v10;
    v11 = a2->f0x4_32;
    a2->f0x4_32 = v11 + 1;
    *(uint8_t *)(((char *)((void *)a2)) + v11 + 8) = a3;
    return;
}
