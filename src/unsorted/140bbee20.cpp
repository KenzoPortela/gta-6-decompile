#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140bbee20.h"
#include "unsorted/140001000.h"
#include "unsorted/140007d70.h"
#include "unsorted/140017050.h"
#include "unsorted/14003c8e0.h"
#include "unsorted/140051d40.h"
#include "unsorted/140127220.h"
#include "unsorted/140317110.h"
#include "unsorted/1404a6900.h"
#include "unsorted/1409517a0.h"
#include "unsorted/144da31b0.h"
#include "unsorted/144da3240.h"
#include "unsorted/144dc06e0.h"
#include "unsorted/144dda430.h"
#include "unsorted/144e63040.h"
#include "unsorted/144e659e0.h"
#include "unsorted/144ea5f40.h"
#include "unsorted/144edc710.h"
#include "unsorted/145069f10.h"
#include "unsorted/14506cc20.h"
#include "unsorted/1450de3c0.h"
#include "unsorted/1452b3070.h"
#include "unsorted/1453f5f90.h"

void class_14662da30::vf2()
{
    struct s_140bbee20_32 *v1, *v29;
    float v2, v47, v51, v52, v59, v60;
    struct s_140bbee20_34 *v3;
    uint8_t v4;
    uint128_t v5, v9, v14, v15, v16, v17, v19, v20, v21, v22, v23, v24, v25, v26, v27, v28, v30, v31,
        v32, v34, v35, v37, v38, v39, v40, v41, v42, v43, v44, v45, v46, v48, v57;
    struct s_140bbee20_38 *v6;
    uint64_t v7, v12, v33;
    uint32_t v8, v11;
    struct s_1409519a0_0 *v10;
    v256_t v13;
    void *v18, *v36, *v49, *v53, *v54, *v55;
    struct s_140bbee20_35 *v50;
    struct s_140bbee20_36 *v56;
    struct s_140bbee20_37 *v58;
    struct s_1409519a0_0 *v61;
    struct s_1409519a0_0 *v62;
    uint128_t local_4c8;
    uint128_t local_4b8;
    uint128_t local_4a8;
    uint128_t local_498;
    uint128_t local_488;
    uint128_t local_478;
    uint8_t local_468[16];
    uint8_t local_458[64];
    uint8_t local_de[29];

    v1 = (struct s_140bbee20_32 *)this->f0x40_64;
    v2 = v1->f0x5dc_f32;
    v3 = ((struct s_140bbee20_34 *)(*(ptr_u *)(this->f0x48_64 + 16)));
    v4 = v1->f0x680_8;
    ((void (*)(FD_ANYARGS))sub_14506cc20)(v1->f0xa2_16, 0x8efcaaa7,   &v5);
    if (v2 > 1.0f) {
        if ((v4 & 8) == 0) {
            if (as_f32((uint32_t)v5) > 0.0f) {
                if (__builtin_expect(!!(sub_144da31b0(((struct s_140837590_37 *)(((char *)((void *)this)) + 104))) == 0), 0)) {
                    v6 = (struct s_140bbee20_38 *)sub_144da3240(v1);
                    v7 = *(uint64_u *)(((char *)((void *)v3)) + ((uint32_t)(uint8_t)sub_14506c830(v6->f0x30_8, v6->f0x9c_32, 0) << 4) + 12);
                    v8 = (uint32_t)sub_144e66270((uint32_t)v7);
                    if (v8 != 0xe38fcf16 && v8 != 0) {
                        sub_1452b3070(((struct s_1402232b0_2 *)(local_458)));
                        *(uint8_t *)&local_de[28] = *(uint8_t *)&local_de[28] | 0x80;
                        *(uint8_t *)&local_de[22] = 0;
                        sub_1404a72c0(((struct s_14018e5b0_0 *)(this)), v7, ((struct s_140094bc0_1 *)(((char *)((void *)this)) + 104)), local_458, 1);
                        sub_144de1380(local_de);
                    }
                    v1 = (struct s_140bbee20_32 *)this->f0x40_64;
                }
                local_4a8 = *(uint128_t *)(sub_144da3240(v1) + 112);
                sub_144dc3790(&local_4a8, local_468);
                ((uint64_t (*)(FD_ANYARGS))sub_144ea5f40)(local_468,   &v9);
                v10 = (struct s_1409519a0_0 *)sub_144da31b0(((struct s_140837590_37 *)(((char *)((void *)this)) + 112)));
                if (__builtin_expect(!!(2500.0f > as_f32((uint32_t)v9)), 0)) {
                    if (v10 == NULL) {
                        v11 = (uint32_t)sub_144e66270(v3->f0x14_32);
                        if (v11 != 0xe38fcf16 && v11 != 0) {
                            sub_1452b3070(((struct s_1402232b0_2 *)(local_458)));
                            *(uint8_t *)&local_de[28] = *(uint8_t *)&local_de[28] | 0x80;
                            *(uint8_t *)&local_de[22] = 0;
                            sub_1404a72c0(((struct s_14018e5b0_0 *)(this)), v3->f0x14_64, ((struct s_140094bc0_1 *)(((char *)((void *)this)) + 112)), local_458, 1);
                            sub_144de1380(local_de);
                        }
                    }
                } else if (v10 != NULL) {
                    sub_1409519a0(v10, 1, 0x7585d45d);
                }
                if (sub_144da31b0(((struct s_140837590_37 *)(((char *)((void *)this)) + 104))) == 0) {
                    if (sub_144da31b0(((struct s_140837590_37 *)(((char *)((void *)this)) + 112))) == 0) {
                        return;
                    }
                }
                v12 = sub_144da3240(((struct class_1465fb480 *)(this->f0x40_64)));
                v13 = *(v256_u *)(v12 + 64);
                *(v256_u *)&local_458[16] = *(v256_u *)(v12 + 80);
                *(v256_u *)local_458 = v13;
                v14 = *(uint128_t *)(v12 + 112);
                v15 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v14, v14, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                *(uint128_t *)&local_458[48] = v_fmuladd32x4(v_shuffle64x2(v15, v15, 1, 3), 0x4200000042000000, v14);
                ((__regs_t (*)(FD_ANYARGS))sub_1453f5f90)(((char *)((void *)this)) + 128, local_458, this->f0xe0_32,   &v16);
                ((__regs_t (*)(FD_ANYARGS))sub_1453f5f90)(((char *)((void *)this)) + 240, local_458, this->f0x150_32,   &v17);
                v18 = *(ptr_u *)&g_14ab56e38;
                v19 = insert128(v16, as_u32(f32_min_x86(as_f32((uint32_t)v16), as_f32((uint32_t)v17))), 0, 32);
                if (v18 == NULL) {
                    v20 = 0;
                } else {
                    local_4b8 = *(uint128_t *)(((char *)(v18)) + 112);
                    sub_144dc3790(&local_4b8, &local_478);
                    v20 = local_478;
                }
                sub_140bbf5c0(((void *)(this->f0x40_64)), &local_488);
                v21 = local_488;
                v22 = v_fsub32x4(v20, v21);
                v23 = v_shuffle32x4(v_fmul32x4(v22, v22), 0, 0, 1, 2, 7);
                v24 = v_fadd32x4(v_shuffle32x4(v23, v23, 0, 2, 4, 6), v_shuffle32x4(v23, v23, 1, 3, 5, 7));
                v25 = v_fadd32x4(v_shuffle32x4(v24, v24, 0, 2, 4, 6), v_shuffle32x4(v24, v24, 1, 3, 5, 7));
                v26 = rsqrtps(v25);
                v27 = rcpps(u128(0x4120000041200000, 0x4120000041200000));
                local_4c8 = *(uint128_t *)(sub_144da3240(((struct class_1465fb480 *)(this->f0x40_64))) + 112);
                sub_144dc3790(&local_4c8, &local_498);
                v28 = v_fsub32x4(v_fmuladd32x4(v_fsub32x4(v21, v20), v_fmin_x86_32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_fmul32x4(v_fmax_x86_32x4(0, v_select32x4(v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v25), v_fmuladd32x4(v25, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v26, v26), v25), u128(0x3f0000003f000000, 0x3f0000003f000000)), v26, v26), u128(0xc0a00000c0a00000, 0xc0a00000c0a00000)), u128(0xc0a00000c0a00000, 0xc0a00000c0a00000))), v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v27), u128(0x4120000041200000, 0x4120000041200000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v27, v27))), v20), local_498);
                v29 = (struct s_140bbee20_32 *)this->f0x40_64;
                v30 = v_shuffle32x4(v_fmul32x4(v28, v28), 0, 0, 1, 2, 7);
                v31 = v_fadd32x4(v_shuffle32x4(v30, v30, 0, 2, 4, 6), v_shuffle32x4(v30, v30, 1, 3, 5, 7));
                v32 = v_fadd32x4(v_shuffle32x4(v31, v31, 0, 2, 4, 6), v_shuffle32x4(v31, v31, 1, 3, 5, 7));
                v33 = v29->f0x174_64;
                v34 = v_shuffle32x4(insert128((uint128_t)v29->f0x170_32, v33, 64, 64), (uint128_t)v33, 0, 2, 5, 7);
                v35 = *(uint128_t *)(sub_144da3240(v29) + 80);
                v36 = ((char *)((void *)this)) + 352;
                v37 = v_shuffle32x4(v_fmul32x4(v35, v35), 0, 0, 1, 2, 7);
                v38 = v_fadd32x4(v_shuffle32x4(v37, v37, 0, 2, 4, 6), v_shuffle32x4(v37, v37, 1, 3, 5, 7));
                v39 = v_fadd32x4(v_shuffle32x4(v38, v38, 0, 2, 4, 6), v_shuffle32x4(v38, v38, 1, 3, 5, 7));
                v40 = rsqrtps(v39);
                v41 = v_shuffle32x4(v_fmul32x4(v34, v34), 0, 0, 1, 2, 7);
                v42 = v_fadd32x4(v_shuffle32x4(v41, v41, 0, 2, 4, 6), v_shuffle32x4(v41, v41, 1, 3, 5, 7));
                v43 = v_fadd32x4(v_shuffle32x4(v42, v42, 0, 2, 4, 6), v_shuffle32x4(v42, v42, 1, 3, 5, 7));
                v44 = v_shuffle32x4(v_fmul32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v32) & v_fmul32x4(v28, rsqrtps(v32)), v_select32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v43), v_fmul32x4(v34, rsqrtps(v43)), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v40, v40), v39), u128(0x3f0000003f000000, 0x3f0000003f000000)), v40, v40), v35))), 0, 0, 1, 2, 7);
                v45 = v_fadd32x4(v_shuffle32x4(v44, v44, 0, 2, 4, 6), v_shuffle32x4(v44, v44, 1, 3, 5, 7));
                v46 = v_shuffle64x2(v28, v28, 1, 2) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
                v47 = as_f32((uint32_t)v46) * 0.2f;
                sub_144edcae0(v36, v_select32x4(insert128(v46, (uint32_t)-(int32_t)(v47 < 0.0f), 0, 32), u128(0x3f8000003f800000, 0x3f8000003f800000), insert128(0x3f800000, as_u32(f32_fma(f32_min_x86(1.0f, v47), -0.9999f, 1.0f)), 0, 32)));
                v48 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v45, v45, 0, 2, 4, 6), v_shuffle32x4(v45, v45, 1, 3, 5, 7)))), v19 ^ u128(0x8000000080000000, 0x8000000080000000), v19);
                sub_1450de3c0(((struct s_140d5b1e0_0 *)(v36)), insert128(v48, as_u32(as_f32((uint32_t)v48) + 0.5f), 0, 32), *(uint32_u *)&g_14abbef40);
                v49 = (void *)sub_144da31b0(((struct s_140837590_37 *)(((char *)((void *)this)) + 104)));
                if (v49 != NULL) {
                    VCALL(v49, 3)(v49, 0xaf169697);
                    v50 = (struct s_140bbee20_35 *)sub_144da31b0(((struct s_140837590_37 *)(((char *)((void *)this)) + 104)));
                    v51 = this->f0x5c_f32;
                    v52 = as_f32((as_u32(v51) & 0x7fffff) | 0x3f800000);
                    sub_144e63040(((void *)(v50->f0xd4_16 * *(uint32_u *)&g_14ab73a8c + *(uint64_u *)(*(uint64_u *)&g_14ab73aa0 + (uint64_t)v50->f0x7e_8 * 0x8ad0 + 0x8ac0))), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v51 + -1e-5f), insert128(__clobbered_xmm5, as_u32(f32_fma(v52, f32_fma(v52, -0.34484765f, 2.024681f), (float)(int32_t)((as_u32(v51) >> 23) - 127) + -1.6749035f) * 6.0206003f), 0, 32), u128(0xc2c80000c2c80000, 0xc2c80000c2c80000)));
                }
                v53 = (void *)sub_144da31b0(((struct s_140837590_37 *)(((char *)((void *)this)) + 112)));
                if (__builtin_expect(!!(v53 == NULL), 1)) {
                    return;
                }
                v54 = *(ptr_u *)v53;
                VTCALL(v54, 3)(v53, 0xaf169697, v54);
                v55 = (void *)sub_144da31b0(((struct s_140837590_37 *)(((char *)((void *)this)) + 112)));
                v56 = (struct s_140bbee20_36 *)sub_144da3240(((struct class_1465fb480 *)(this->f0x40_64)));
                if ((uint8_t)sub_14506c830(v56->f0x30_8, v56->f0x9c_32, 0) != 0) {
                    v57 = 0x3f800000;
                } else {
                    v57 = 0;
                }
                VCALL(v55, 3)(v55, 0xda26b1b6, v57);
                v58 = (struct s_140bbee20_37 *)sub_144da31b0(((struct s_140837590_37 *)(((char *)((void *)this)) + 112)));
                v59 = this->f0x5c_f32;
                v60 = as_f32((as_u32(v59) & 0x7fffff) | 0x3f800000);
                sub_144e63040(((void *)(v58->f0xd4_16 * *(uint32_u *)&g_14ab73a8c + *(uint64_u *)(*(uint64_u *)&g_14ab73aa0 + (uint64_t)v58->f0x7e_8 * 0x8ad0 + 0x8ac0))), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v59 + -1e-5f), insert128(__clobbered_xmm5, as_u32(f32_fma(v60, f32_fma(v60, -0.34484765f, 2.024681f), (float)(int32_t)((as_u32(v59) >> 23) - 127) + -1.6749035f) * 6.0206003f), 0, 32), u128(0xc2c80000c2c80000, 0xc2c80000c2c80000)));
                return;
            }
        }
    }
    *(uint64_u *)local_458 = this->f0x68_64;
    v61 = (struct s_1409519a0_0 *)sub_144da31b0(((struct s_140837590_37 *)(local_458)));
    if (v61 != NULL) {
        sub_1409519a0(v61, 1, 0x7585d45d);
    }
    *(uint64_u *)local_458 = this->f0x70_64;
    v62 = (struct s_1409519a0_0 *)sub_144da31b0(((struct s_140837590_37 *)(local_458)));
    if (v62 == NULL) {
        return;
    }
    sub_1409519a0(v62, 1, 0x7585d45d);
    return;
}

void sub_140bbf5c0(void *a1, void *a2)
{
    uint64_t v1;

    v1 = VCALL(a1, 44)(a1);
    if (v1 == 0) {
        *(uint128_t *)a2 = 0;
    } else {
        *(uint128_t *)a2 = *(uint128_t *)(v1 + 80);
    }
    return;
}
