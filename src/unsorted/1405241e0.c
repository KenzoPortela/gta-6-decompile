#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1405241e0.h"
#include "unsorted/140003fc0.h"
#include "unsorted/140007980.h"
#include "unsorted/14004c030.h"
#include "unsorted/1400b18d0.h"
#include "unsorted/1415f4bf0.h"
#include "unsorted/141bd8830.h"
#include "unsorted/1420f3f20.h"
#include "unsorted/1420f3fd0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/1453c8060.h"
#include "unsorted/14552b290.h"
#include "unsorted/14552b5a0.h"
#include "unsorted/145647140.h"

int32_t sub_1405241e0(struct s_1405241e0_0 *a1, struct s_1405241e0_1 *a2, struct s_1405241e0_2 *a3, uint64_t a4)
{
    uint64_t rbp;
    uint64_t r15;
    uint64_t r14;
    uint64_t r13;
    uint64_t r12;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbx;
    uint128_t xmm15;
    uint128_t xmm14;
    uint128_t xmm13;
    uint128_t xmm12;
    uint128_t xmm11;
    uint128_t xmm10;
    uint128_t xmm9;
    uint128_t xmm8;
    uint128_t xmm7;
    uint128_t xmm6;
    uint32_t v1, v10, v15, v42, v58, v59, v76, v79, v80;
    uint64_t v2, v3, v4, v5, v6, v7, v8, v9, v16, v18, v19, v20, v34, v35, v36, v38, v44, v45, v46, v48,
        v52, v57, v77, v81, v82;
    void *v11, *v12, *v13, *v14, *v39, *v40, *v49, *v50, *v51, *v53, *v55, *v56, *v60, *v61, *v75, *v78;
    uint128_t v17, v21, v22, v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v41, v62, v63, v64, v66,
        v67, v68, v69, v70, v71, v72, v73, v74;
    struct s_1405241e0_32 *v33;
    bool v37, v47;
    struct s_1405241e0_33 *v43;
    struct s_1405241e0_34 *v54;
    float v65;
    uint128_t local_148;
    uint8_t local_138[80];
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;
    uint64_t local_40;
    uint64_t local_38;
    uint64_t local_30;
    uint64_t local_28;
    uint64_t local_20;
    uint64_t local_18;
    uint64_t local_10;
    uint64_t local_8;

    local_8 = rbp;
    local_10 = r15;
    local_18 = r14;
    local_20 = r13;
    local_28 = r12;
    local_30 = rsi;
    local_38 = rdi;
    local_40 = rbx;
    local_58 = xmm15;
    local_68 = xmm14;
    local_78 = xmm13;
    local_88 = xmm12;
    local_98 = xmm11;
    local_a8 = xmm10;
    local_b8 = xmm9;
    local_c8 = xmm8;
    local_d8 = xmm7;
    local_e8 = xmm6;
    *(uint64_u *)&local_138[16] = a4;
    if (a2 == NULL) {
        return 0;
    }
    v1 = a2->f0x20_32;
    if (v1 == 0) {
        return 0;
    }
    v2 = (uint64_t)v1 << 4;
    __chkstk();
    v3 = (uint64_t)&local_148 - v2;
    *(uint64_u *)&local_138[32] = v3;
    __chkstk();
    v4 = v3 - v2;
    v5 = (uint64_t)v1 << 2;
    v6 = (v5 + 15) & 0xfffffffffffffff0;
    __chkstk();
    v7 = v4 - v6;
    *(uint64_u *)&local_138[48] = v7;
    __chkstk();
    v8 = v7 - v6;
    *(uint64_u *)&local_138[56] = v8;
    __chkstk();
    v9 = v8 - v6;
    v10 = a3->f0x50_32;
    *(uint64_u *)&local_138[64] = v9;
    if (v10 == 0) {
        *(uint32_u *)&local_138[76] = 0xffff;
    } else {
        *(uint32_u *)&local_138[76] = (uint16_t)sub_141bd8ce0(v10, __noarg, a3);
    }
    sub_1420f3f20(a2, *(uint64_u *)&local_138[32], v4, v1);
    if (a2->f0x30_32 != v1) {
        memset(*(uint64_u *)&local_138[48], (__clobbered_rdx & 0xffffffffffffff00) | 255, v5);
        memset(*(uint64_u *)&local_138[56], 0, v5);
        memset(*(uint64_u *)&local_138[64], 0, v5);
    } else {
        v11 = (void *)a2->f0x28_64;
        v12 = *(ptr_u *)&local_138[48];
        v13 = *(ptr_u *)&local_138[56];
        v14 = *(ptr_u *)&local_138[64];
        *(uint32_u *)(v9 - 16) = v1;
        sub_1420f3fd0(v11, v12, v13, v14, __unset(stack_28));
    }
    v15 = *(uint32_u *)&local_138[76];
    *(uint64_u *)&local_138[24] = v1;
    *(uint32_u *)&local_138[44] = v15 | 0x8000;
    v16 = 0;
    do {
        v17 = *(uint128_t *)((void *)a3 + 64);
        v18 = v16 << 4;
        v19 = v4 + v18;
        v20 = *(uint64_u *)&local_138[32] + v18;
        v21 = *(uint128_t *)v20;
        v22 = v_shuffle32x4(v17, v17, 1, 2, 4, 7);
        v23 = v_fneg32x4(v_shuffle32x4(v17, v17, 2, 0, 5, 7));
        v24 = v_fmuladd32x4(v23, v_shuffle32x4(v21, v21, 1, 2, 4, 7), v_fmul32x4(v22, v_shuffle32x4(v21, v21, 2, 0, 5, 7)));
        v25 = v_fadd32x4(v24, v24);
        v26 = a3->f0x4c_32;
        v27 = v_shuffle32x4(v26, v26, 0, 0, 0, 0);
        v28 = *(uint128_t *)v19;
        v29 = v_fmuladd32x4(v23, v_shuffle32x4(v28, v28, 1, 2, 4, 7), v_fmul32x4(v22, v_shuffle32x4(v28, v28, 2, 0, 5, 7)));
        v30 = v_fadd32x4(v29, v29);
        v31 = v_fadd32x4(v_fmuladd32x4(v30, v27, v28), v_fmuladd32x4(v23, v_shuffle32x4(v30, v30, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v30, v30, 2, 0, 5, 7), v22)));
        *(uint128_t *)v19 = v31;
        v32 = a3->f0x28_32;
        *(uint128_t *)v20 = v_fmuladd32x4(v31, v_shuffle32x4(v32, v32, 0, 0, 0, 0), v_fadd32x4(v_fadd32x4(v_fmuladd32x4(v27, v25, v21), v_fmuladd32x4(v23, v_shuffle32x4(v25, v25, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v25, v25, 2, 0, 5, 7), v22))), *(uint128_u *)((void *)a3 + 48)));
        v33 = *(ptr_u *)&g_149fd66a8;
        v34 = v33->f0x20_64;
        for (;;) {
            if ((uint32_t)v34 != 0x1fffe) goto continue_140524470;
            __trap("bp");
        continue_140524470:
            v35 = (uint64_t)(uint32_t)v34 << 2;
            v36 = v33->f0x20_64;
            v37 = v34 == v36;
            v33->f0x20_64 = v37 ? (*(uint32_u *)(v33->f0x28_64 + v35) & 0x1ffff) | (v34 & 0xffffffff00000000) : v36;
            if (v34 != v36) {
                v34 = v37 ? v34 : v36;
            } else {
                break;
            }
        }
        v33->f0x10_32 = v33->f0x10_32 + 1;
        v38 = v33->f0x28_64 + v35;
        *(uint32_u *)v38 = *(uint32_u *)v38 | v33->f0x30_32;
        v39 = (void *)v33->f0x0_64;
        if (v39 == NULL) {
            __trap("bp");
        }
        v40 = v39 + v33->f0x8_32 * (uint32_t)v34;
        if (v33->f0x18_64 != 0) {
            sub_14004c030(v33, v40);
        }
        sub_1453c8060(v40);
        v41 = a3->f0x2c_32;
        local_148 = *(uint128_t *)v19;
        *(uint128_t *)local_138 = *(uint128_t *)v20;
        *(uint32_u *)(v9 - 16) = 0;
        sub_1415f4bf0(v40, local_138, &local_148, v41, __unset(stack_28));
        *(uint32_u *)(v40 + 160) = (uint32_t)*(uint64_u *)&local_138[16] + (uint32_t)v16;
        v42 = a3->f0x4_32;
        if (v42 != 0 && v42 != 0x6f0a89d4) {
            v43 = *(ptr_u *)&g_14999f020;
            v44 = v43->f0x20_64;
            for (;;) {
                if ((uint32_t)v44 == 0x1fffe) {
                    __trap("bp");
                }
                v45 = (uint64_t)(uint32_t)v44 << 2;
                v46 = v43->f0x20_64;
                v47 = v44 == v46;
                v43->f0x20_64 = v47 ? (*(uint32_u *)(v43->f0x28_64 + v45) & 0x1ffff) | (v44 & 0xffffffff00000000) : v46;
                if (v44 != v46) {
                    v44 = v47 ? v44 : v46;
                } else {
                    break;
                }
            }
            v43->f0x10_32 = v43->f0x10_32 + 1;
            v48 = v43->f0x28_64 + v45;
            *(uint32_u *)v48 = *(uint32_u *)v48 | v43->f0x30_32;
            v49 = (void *)v43->f0x0_64;
            if (v49 == NULL) {
                __trap("bp");
            }
            v50 = v49 + v43->f0x8_32 * (uint32_t)v44;
            if (v43->f0x18_64 != 0) {
                sub_14004c030(v43, v50);
            }
            *(v256_u *)(v50 + 32) = v256(0, 0, 0, 0);
            *(v256_u *)v50 = v256(0, 0, 0, 0);
            v51 = v40 + 72;
            *(ptr_u *)v51 = v50;
            *(uint32_u *)(v50 + 48) = a3->f0x4_32;
            v52 = *(uint64_u *)v51 + 32;
            *(uint128_t *)v52 = v_shuffle32x4(*(uint128_t *)((void *)a3 + 16), *(uint128_u *)v52, 0, 1, 2, 7);
            v53 = *(ptr_u *)v51;
            *(uint128_t *)v53 = v_shuffle32x4(0, *(uint128_u *)v53, 0, 1, 2, 7);
            v54 = *(ptr_u *)v51;
            v54->f0xc_32 = 0x3f800000;
            v54->f0x34_8 = (v54->f0x34_8 & 0xfe) | (a3->f0x54_8 & 1);
        }
        v55 = *(ptr_u *)&local_138[48];
        v56 = v40 + 16;
        *(uint128_t *)v56 = v_shuffle32x4(*(uint128_t *)v40, *(uint128_u *)v56, 0, 1, 2, 7);
        v57 = v16 << 2;
        v58 = *(uint32_u *)(v55 + v57);
        v59 = a3->f0x20_32;
        *(uint32_u *)(v40 + 60) = (((((v58 >> 24) * (v59 >> 24) + 128) & 0xffff) * 0x8081) >> 23 << 24) + (((((((v58 >> 16) & 0xff) * ((v59 >> 16) & 0xff) + 128) & 0xffff) * 0x8081) >> 23 << 16) + (((((v58 & 0xff) * (v59 & 0xff) + 128) & 0xffff) * 0x8081) >> 23) + ((((((v58 >> 8) & 0xff) * ((v59 >> 8) & 0xff) + 128) & 0xffff) * 0x8081) >> 23 << 8));
        *(uint32_u *)(v40 + 44) = a3->f0x24_32;
        sub_14552b290(v40, 1);
        v60 = v40 + 153;
        *(uint8_t *)v60 = *(uint8_t *)v60 | 0x10;
        *(uint32_u *)(v40 + 168) = 0;
        *(uint32_u *)(v40 + 184) = 0x3dcccccd;
        *(uint32_u *)(v40 + 232) = 0x3d4ccccd;
        if (*(uint32_u *)&local_138[76] != 0xffff) {
            *(uint16_u *)(v40 + 110) = *(uint32_u *)&local_138[44];
        }
        v61 = *(ptr_u *)&local_138[64];
        __unknown("unlifted vcvtps2ph",   *(uint32_u *)(*(uint64_u *)&local_138[56] + v57),   &v62);
        *(uint16_u *)(v40 + 108) = v62;
        __unknown("unlifted vcvtps2ph",   *(uint32_u *)(v61 + v57),   &v63);
        *(uint16_u *)(v40 + 106) = v63;
        v64 = *(uint128_t *)(v40 + 32);
        v65 = as_f32((uint32_t)v64 & 0x7fffffff) + -1.0f;
        if (1e-6f >= f32_max_x86(as_f32(as_u32(v65) ^ 0x80000000), v65)) {
            v66 = 0x3f80000000000000;
        } else {
            v66 = 0x3f800000;
        }
        v67 = v_shuffle32x4(v64, v64, 1, 2, 4, 7);
        v68 = v_shuffle32x4(v64, v64, 2, 0, 5, 7);
        v69 = v_fmuladd32x4(v_fneg32x4(v68), v_shuffle32x4(v66, v66, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v66, v66, 2, 0, 5, 7), v67));
        v70 = v_shuffle32x4(v_fmul32x4(v69, v69), 0, 0, 1, 2, 7);
        v71 = v_fadd32x4(v_shuffle32x4(v70, v70, 0, 2, 4, 6), v_shuffle32x4(v70, v70, 1, 3, 5, 7));
        v72 = v_fadd32x4(v_shuffle32x4(v71, v71, 0, 2, 4, 6), v_shuffle32x4(v71, v71, 1, 3, 5, 7));
        v73 = rsqrtps(v72);
        v74 = v_fcmp_olt32x4(0, v72) & v_fmul32x4(v69, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v73, v73), v72), u128(0x3f0000003f000000, 0x3f0000003f000000)), v73, v73));
        v75 = v40 + 48;
        *(uint128_t *)v75 = v_shuffle32x4(v_fmuladd32x4(v_fneg32x4(v67), v_shuffle32x4(v74, v74, 2, 0, 5, 7), v_fmul32x4(v_shuffle32x4(v74, v74, 1, 2, 4, 7), v68)), *(uint128_u *)v75, 0, 1, 2, 7);
        sub_14552b5a0(v40, 1);
        v76 = a1->f0x4_32;
        if (v76 != a1->f0x0_32) {
            v77 = v76;
            v78 = (void *)a1->f0x8_64;
        } else {
            v79 = (v76 < 2 ? 1 : v76 >> 1) + v76;
            v78 = (void *)sub_144d9c140(8, (uint64_t)v79 << 3);
            v80 = a1->f0x4_32;
            if (v80 != 0) {
                memcpy(v78, a1->f0x8_64, (uint64_t)v80 << 3);
            }
            v81 = a1->f0x8_64;
            if (v81 != 0) {
                sub_144d9c130(v81);
            }
            a1->f0x8_64 = (uint64_t)v78;
            a1->f0x0_32 = v79;
            v77 = a1->f0x4_32;
        }
        v82 = *(uint64_u *)&local_138[24];
        v16 = v16 + 1;
        a1->f0x4_32 = v77 + 1;
        *(ptr_u *)(v78 + ((uint64_t)(uint32_t)v77 << 3)) = v40;
    } while (v16 != v82);
    return v82;
}
