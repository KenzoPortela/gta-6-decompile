#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140a9d6c0.h"
#include "unsorted/14001cc30.h"
#include "unsorted/14003aff0.h"
#include "unsorted/140058310.h"
#include "unsorted/14017ec10.h"
#include "unsorted/140511d30.h"
#include "unsorted/144e35ec0.h"
#include "unsorted/144e4be50.h"
#include "unsorted/144e98420.h"
#include "unsorted/144f3d510.h"

void class_1463066d0::vf13(struct s_140511d40_1 *a2, struct s_140a9d6c0_2 *a3)
{
    int32_t v1;
    struct s_140a9d720_2 *v2;
    uint64_t v3;

    if ((*(uint32_u *)(a2->f0x0_64 + 956) & 0x2004000) == 0) {
        v1 = a3->f0x8_32;
        if (v1 != 0) {
            v2 = (struct s_140a9d720_2 *)a3->f0x0_64;
            v3 = (int64_t)v1 * 176;
            do {
                sub_140a9d720(this, a2, v2);
                v2 = ((struct s_140511d30_2 *)(((char *)((void *)v2)) + 176));
                v3 = v3 - 176;
            } while (v3 != 0);
        }
    }
    return;
}

void sub_140a9d720(struct class_1463066d0 *a1, struct s_140a9d720_1 *a2, struct s_140a9d720_2 *a3)
{
    uint64_t r10;
    uint64_t r11;
    struct s_140a9d720_32 *v1;
    struct s_140a9d720_33 *v2;
    uint128_t v3, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24,
        v33, v34, v35, v37, v38, v42, v45, v46, v47, v49, v52, v53, v59, v60, v61, v62, v63, v64, v67,
        v68, v75, v81, v86, v87, v88, v89, v90, v91;
    float v4, v5, v6, v69, v70, v74;
    uint32_t v25, v27, v28, v29, v30, v31, v32, v48, v55, v56, v65, v66, v71, v72, v73, v76, v79, v83,
        v92;
    uint64_t v26, v44, v54, v82, v97, v98;
    struct s_140a9d720_34 *v36;
    struct s_140a9d720_35 *v39;
    uint16_t v40;
    void *v41, *v50, *v51, *v80;
    struct s_140a9d720_36 *v43;
    struct s_140a9d720_37 *v57;
    struct s_144e4be50_0 *v58;
    v256_t v77, v78, v84, v100;
    bool v85;
    uint8_t v93, v94, v95, v96;
    struct s_140a9d720_38 *v99;
    uint8_t local_1a8[188];
    uint128_t local_e8;
    uint128_t local_d8;

    if ((a3->f0x8a_8 & 2) == 0) {
        return;
    }
    v1 = (struct s_140a9d720_32 *)a2->f0x8_64;
    v2 = (struct s_140a9d720_33 *)sub_144f3d7e0(a3->f0xaa_16, ((struct s_144f3d7e0_1 *)(a2->f0x10_64)));
    if (v2 == NULL) {
        return;
    }
    __unknown("unlifted vcvtph2ps",   a3->f0x56_16,   &v3);
    if (!(as_f32((uint32_t)v3) >= a1->f0x58_f32)) {
        return;
    }
    v4 = a1->f0x50_f32;
    if (v4 > -1.0f) {
        v5 = a1->f0x48_f32;
        v6 = a1->f0x4c_f32;
        if ((f32_lessgreater(v5, 0.0f) || f32_unordered(v5, 0.0f) || v6 != 0.0f) && (v7 = *(uint128_t *)(((char *)((void *)v2)) + 16), v8 = v_shuffle32x4(v_fmul32x4(v7, v7), 0, 0, 1, 2, 7), v9 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7)), v10 = v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7)), v11 = rsqrtps(v10), v12 = v_shuffle32x4(v_fmul32x4(v_fmul32x4(v7, u128(0x3f800000, 0x0)), v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v11, v11), v10), u128(0x3f0000003f000000, 0x3f0000003f000000)), v11, v11)), 0, 0, 1, 2, 7), v13 = v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7)), v14 = v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7)), v15 = v_fmuladd32x4(v_fneg32x4(v14), v14, u128(0x3f8000003f800000, 0x3f8000003f800000)), v16 = rsqrtps(v15), v17 = v_shuffle32x4((uint128_t)as_u32(v5) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), (uint128_t)as_u32(v6), 0, 4, -1, -1), v18 = v_fmul32x4(v17, v17), v19 = (uint32_t)v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7)), v20 = v_shuffle32x4(v19, v19, 0, 0, 0, 0), v21 = rsqrtps(v20), v22 = v_shuffle32x4(v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v15) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v16, v16), v15), u128(0x3f0000003f000000, 0x3f0000003f000000)), v16, v16), v15), v14, 0, 0, 4, 4), v23 = (uint64_t)v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v21, v21), v20), u128(0x3f0000003f000000, 0x3f0000003f000000)), v21, v21), v17), v24 = v_fmul32x4(v_shuffle64x2(v23, v23, 0, 0), v_shuffle32x4(v22, v22, 0, 2, 5, 7)), !(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v24, v24, 0, 2, 4, 6), v_shuffle32x4(v24, v24, 1, 3, 5, 7))) > v4))) {
            return;
        }
    }
    v25 = a3->f0x8c_32;
    v26 = (uint64_t)a1->f0x34_32 * 0x19660d00000000 + 0x3c6ef35f00000000;
    v27 = (uint32_t)(v25 + (v26 >> 32)) * 0x19660d + 0x3c6ef35f;
    v28 = (v27 >> 16) ^ v27;
    v29 = v27 * 0x19660d + (uint32_t)(v26 >> 32);
    v30 = (v29 >> 16) ^ v29;
    v31 = v30 * 0x19660d + v28;
    if (a1->f0x82_8 != 1) {
        v32 = v31 * 0x19660d + v30;
        v33 = v_fadd32x4(v_lshr32x4((uint128_t)(((uint64_t)((v32 >> 16) ^ v32) << 32) | ((v31 >> 16) ^ v31)), 9) | u128(0x3f8000003f800000, 0x3f8000003f800000), u128(0xbf800000bf800000, 0xbf800000bf800000));
    } else {
        v34 = (uint128_t)as_u32(as_f32(((v31 >> 9) ^ (v31 >> 25)) | 0x3f800000) + -1.0f);
        v33 = v_shuffle32x4(v34, v34, 0, 0, 0, 0);
    }
    v35 = a3->f0x1c_32;
    v36 = (struct s_140a9d720_34 *)a2->f0x0_64;
    v37 = -(uint32_t)a1->f0x38_8;
    v38 = v_fmin_x86_32x4(v_fmax_x86_32x4(v_shuffle32x4(v35, v35, 0, 0, 0, 0), 0), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v39 = (struct s_140a9d720_35 *)sub_144e36e50(((struct s_14052fd70_32 *)(v1->f0x98_64)));
    v40 = a1->f0x18_16;
    if (v40 == 0) {
        v41 = (void *)a1->f0x28_64;
        if (v41 == NULL) {
            v42 = 0;
        } else {
            v42 = *(uint128_t *)v41;
        }
    } else {
        v43 = (struct s_140a9d720_36 *)a1->f0x10_64;
        v44 = (uint64_t)v40 - 1;
        v42 = *(uint128_t *)(((char *)((void *)v43)) + ((uint64_t)(uint32_t)v44 << 5) + 16);
        if (v40 != 1) {
            v45 = v43->f0x20_32;
            v46 = *(uint128_t *)&v43->f0x20_32;
            v47 = *(uint128_t *)(((char *)((void *)v43)) + 48);
            if ((v_fcmp_uge32x4(v38, v_shuffle32x4(v45, v45, 0, 0, 0, 0)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                v48 = *(uint128_t *)v43;
                v49 = v47;
                v47 = *(uint128_t *)(((char *)((void *)v43)) + 16);
            } else {
                v50 = ((char *)((void *)v43)) + 80;
                v48 = v46;
                for (;;) {
                    if (v44 == 1) goto L_b16;
                    v51 = ((char *)(v50)) - 16;
                    v52 = *(uint32_u *)v51;
                    v46 = *(uint128_t *)v51;
                    v49 = *(uint128_t *)v50;
                    if ((v_fcmp_uge32x4(v38, v_shuffle32x4(v52, v52, 0, 0, 0, 0)) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
                        v44 = v44 - 1;
                        v50 = ((char *)(v50)) + 32;
                        v48 = v46;
                        v47 = v49;
                    } else {
                        break;
                    }
                }
            }
            v42 = v_fmuladd32x4(v_fmul32x4(v_shuffle32x4(v46, v46, 1, 1, 5, 5), v_fsub32x4(v38, v_shuffle32x4((uint128_t)v48, (uint128_t)v48, 0, 0, 0, 0))), v_fsub32x4(v49, v47), v47);
        }
    }
L_b16:
    v53 = v_select32x4(v_shuffle32x4(v37, v37, 0, 0, 0, 0), v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v33), v33);
    if (v39 == NULL) {
        v54 = v28;
    } else {
        v55 = v39->f0x28_32;
        if (v55 == 0) {
            v54 = v28;
        } else {
            v56 = a1->f0x30_32;
            v54 = v39->f0x20_64;
            v57 = ((struct s_140a9d720_37 *)(*(ptr_u *)(v54 + ((uint64_t)(v56 % v55) << 3))));
            while (v57 != NULL) {
                if (v56 != v57->f0x0_32) goto continue_140a9d9ad;
                v58 = (struct s_144e4be50_0 *)v57->f0x8_64;
                if (v58 == NULL) break;
                *(uint128_t *)local_1a8 = v38;
                local_d8 = v42;
                sub_144e4be50(v58, &local_e8, &local_d8, local_1a8, ((uint64_t)(((char *)((void *)a3)) + 128)), ((uint64_t)(((char *)((void *)v36)) + 944)));
                v42 = local_e8;
                v54 = __clobbered_r9;
                r10 = __clobbered_r10;
                r11 = __clobbered_r11;
                break;
            continue_140a9d9ad:
                v57 = (struct s_140a9d720_37 *)v57->f0x10_64;
            }
        }
    }
    v59 = (uint32_t)v42;
    v60 = v_shuffle32x4(v59, v59, 0, 0, 0, 0);
    v61 = v_shuffle32x4(v42, v42, 2, 2, 6, 6);
    v62 = (uint32_t)v53;
    v63 = v_fmuladd32x4(v_shuffle32x4(v62, v62, 0, 0, 0, 0), v_fsub32x4(v_shuffle32x4(v42, v42, 1, 1, 5, 5), v60), v60);
    v64 = v_fmuladd32x4(v_shuffle32x4(v53, v53, 1, 1, 5, 5), v_fsub32x4(v_shuffle32x4(v42, v42, 3, 3, 7, 7), v61), v61);
    if (a1->f0x89_8 != 0) {
        v65 = v63;
        v66 = v64;
    } else {
        v67 = (uint128_t)as_u32(v1->f0x80_f32 * v36->f0x2b4_f32);
        v68 = v_shuffle32x4(v67, v67, 0, 0, 0, 0);
        v65 = v_fmul32x4(v68, v63);
        v66 = v_fmul32x4(v68, v64);
    }
    v69 = a1->f0x9c_f32;
    v70 = a1->f0xa0_f32;
    if (f32_lessgreater(v69, 1.0f) || f32_unordered(v69, 1.0f) || v70 != 1.0f) {
        v71 = v25 * 0x19660d + 0xdf26be93;
        v72 = v25 * 0x17385ca9 + 0x2c0a7e7b;
        v73 = ((v72 >> 16) ^ v72) * 0x19660d + ((v71 >> 16) ^ v71);
        v74 = f32_fma(v70 - v69, as_f32(((v73 >> 9) ^ (v73 >> 25)) | 0x3f800000) + -1.0f, v69);
    } else {
        v74 = 1.0f;
    }
    *(v256_u *)&local_1a8[32] = v256(0, 0, 0, 0);
    *(v256_u *)&local_1a8[16] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_1a8[48] = 0xffffffff00000000;
    *(uint16_u *)&local_1a8[56] = 0xffff;
    *(uint32_u *)local_1a8 = (uint32_t)sub_144e98420(((uint64_t)(v36)));
    *(uint32_u *)&local_1a8[4] = a1->f0x54_32;
    *(uint32_u *)&local_1a8[8] = a1->f0x94_32;
    v75 = *(uint128_t *)v2;
    *(uint128_t *)&local_1a8[80] = v75;
    v76 = v2->f0x1c_32;
    *(uint128_t *)&local_1a8[96] = *(uint128_u *)(((char *)((void *)v2)) + 16) ^ u128(0x8000000080000000, 0x8000000080000000);
    *(uint32_u *)&local_1a8[112] = v65;
    *(uint32_u *)&local_1a8[116] = v66;
    *(float_u *)&local_1a8[120] = v74 * a1->f0x5c_f32;
    v77 = *(v256_u *)(((char *)((void *)a1)) + 100);
    v78 = v_shuffle64x4(v77, v77, 0, 0, 1, 3);
    v79 = a1->f0x90_32;
    v80 = ((char *)((void *)a1)) + 116;
    v81 = *(uint128_u *)v80;
    v82 = *(uint128_u *)&a1->f0x84_32;
    v83 = a1->f0x7c_32;
    v84 = *(v256_u *)v80;
    v85 = (a1->f0x84_32 >> 8) & 1;
    *(v256_u *)&local_1a8[124] = v_shuffle64x4(v_shuffle32x8(v78, zext256_128(v_shuffle32x4(*(uint128_u *)(((char *)((void *)a1)) + 96), (uint128_t)a1->f0x98_32, 0, 4, 2, 3)), 8, 9, 2, 3, 4, 5, 6, 7), concat256_128(*(uint128_u *)v80, trunc128_256(v78)), 0, 5, 2, 6);
    *(uint32_u *)&local_1a8[156] = v79;
    *(uint8_t *)&local_1a8[164] = (uint8_t)(v81 >> 96);
    *(uint8_t *)&local_1a8[165] = (uint8_t)(v81 >> 104);
    *(uint8_t *)&local_1a8[166] = (uint8_t)(v81 >> 120);
    *(uint8_t *)&local_1a8[167] = v82;
    *(uint32_u *)&local_1a8[172] = v83;
    *(uint8_t *)&local_1a8[168] = (uint8_t)(v82 >> 16);
    *(uint8_t *)&local_1a8[169] = v2->f0x44_8;
    *(uint8_t *)&local_1a8[170] = (uint8_t)(v82 >> 32);
    if (v85) {
        __unknown("unlifted vcvtph2ps mem=read",   a3,   &v86);
        v87 = v_fmuladd32x4(v86, u128(0x3f72a76f3f72a76f, 0x3f72a76f3f72a76f), u128(0x3d55891a3d55891a, 0x3d55891a3d55891a));
        v88 = (v87 & u128(0x7fffff007fffff, 0x7fffff007fffff)) | u128(0x3f8000003f800000, 0x3f8000003f800000);
        v89 = v_fmax_x86_32x4(v_fmin_x86_32x4(v_select32x4(v_fcmp_oeq32x4(v87, 0), u128(0xff800000ff800000, 0xff800000ff800000), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v88, v_fmuladd32x4(v88, v_fmuladd32x4(v88, v_fmuladd32x4(v88, u128(0x3d74552f3d74552f, 0x3d74552f3d74552f), u128(0xbeee7397beee7397, 0xbeee7397beee7397)), u128(0x3fbd96dd3fbd96dd, 0x3fbd96dd3fbd96dd)), u128(0xc02153f6c02153f6, 0xc02153f6c02153f6)), u128(0x4038d96c4038d96c, 0x4038d96c4038d96c)), v_fadd32x4(u128(0xbf800000bf800000, 0xbf800000bf800000), v88), v_sitof32x4(v_add32x4(v_lshr32x4(v87, 23) & u128(0xff000000ff, 0xff000000ff), u128(0xffffff81ffffff81, 0xffffff81ffffff81)))), u128(0x4019999a4019999a, 0x4019999a4019999a))), u128(0x4301000043010000, 0x4301000043010000)), u128(0xc2fdffffc2fdffff, 0xc2fdffffc2fdffff));
        v90 = v_ftosi_rne32x4(v_fadd32x4(v89, u128(0xbf000000bf000000, 0xbf000000bf000000)));
        v91 = v_fsub32x4(v89, v_sitof32x4(v90));
        v92 = pshufb(v_ftosi_rtz32x4(v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmuladd32x4(u128(0x437f0000437f0000, 0x437f0000437f0000), v_shuffle32x4(v_select32x4(v_fcmp_ole32x4(v86, u128(0x3d25aee63d25aee6, 0x3d25aee63d25aee6)), v_fmul32x4(v86, u128(0x3d9e83913d9e8391, 0x3d9e83913d9e8391)), v_fmul32x4(v_fmuladd32x4(v91, v_fmuladd32x4(v91, v_fmuladd32x4(v91, v_fmuladd32x4(v91, u128(0x3c5dbe693c5dbe69, 0x3c5dbe693c5dbe69), u128(0x3d5509f93d5509f9, 0x3d5509f93d5509f9)), u128(0x3e773cc53e773cc5, 0x3e773cc53e773cc5)), u128(0x3f3168b33f3168b3, 0x3f3168b33f3168b3)), u128(0x3f8000163f800016, 0x3f8000163f800016)), v_add32x4(v_shl32x4(v90, 23), u128(0x3f8000003f800000, 0x3f8000003f800000)))), v86, 0, 1, 2, 7), u128(0x3f0000003f000000, 0x3f0000003f000000)), 0), u128(0x437f0000437f0000, 0x437f0000437f0000))), 0xc080400);
        v93 = v92;
        v94 = v92 >> 8;
        v95 = v92 >> 16;
        v96 = v92 >> 24;
    } else {
        v93 = 255;
        v94 = 255;
        v95 = 255;
        v96 = 255;
    }
    *(uint8_t *)&local_1a8[184] = v93;
    *(uint8_t *)&local_1a8[185] = v94;
    *(uint8_t *)&local_1a8[186] = v95;
    *(uint8_t *)&local_1a8[187] = v96;
    if (extract1_256(v84, 152)) {
        v97 = (uint32_t)(int16_t)v36->f0xc54_16;
    } else {
        v97 = 0xffffffff;
    }
    v98 = ((uint64_t)(uint32_t)(v75 >> 96) << 32) | v76;
    *(uint32_u *)&local_1a8[160] = v97;
    v99 = ((struct s_14001df60_1 *)(*(ptr_u *)&g_146b16378));
    *(uint64_u *)&local_1a8[176] = v98;
    v100 = *(v256_u *)v2;
    *(v256_u *)&local_1a8[48] = *(v256_u *)(((char *)((void *)v2)) + 32);
    *(v256_u *)&local_1a8[16] = v100;
    ((fn_t)v99->f0x190_64)(*(uint64_u *)&g_14a92da40, local_1a8, v98, v97);
    return;
}
