#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14013f690.h"
#include "unsorted/1400095e0.h"
#include "unsorted/1400c3d00.h"
#include "unsorted/140229980.h"
#include "unsorted/140695b10.h"
#include "unsorted/140a2c3a0.h"
#include "unsorted/144daa200.h"

int8_t sub_14013f690(struct s_14013f690_0 *a1, uint64_t a2, void *a3)
{
    uint32_t v1, v10, v40;
    struct s_14013f690_32 *v2, *v3, *v12, *v42;
    uint8_t v4, v6, v7, v9;
    uint64_t v5, v8, v13, v18, v43, v48;
    void *v11, *v17, *v27, *v39, *v41, *v47, *v49, *v63, *v64;
    struct s_14013f690_34 *v14;
    struct s_14013f690_36 *v15;
    int32_t v16, v46;
    uint128_t v19, v20, v21, v22, v23, v24, v25, v26, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37,
        v38, v50, v51, v52, v53, v54, v55, v56, v57, v58, v59, v60, v61, v62;
    struct s_14013f690_33 *v44;
    struct s_14013f690_35 *v45;
    float v65;
    uint8_t local_ec[4];
    uint64_t local_e8;
    uint64_t local_e0;
    uint8_t local_d8[32];
    uint128_t local_b8;
    uint128_t local_a8;

    *(uint32_u *)a3 = 0x3f800000;
    v1 = a1->f0x64_32;
    if (v1 == 0) {
        local_e0 = 0;
    } else {
        v2 = (struct s_14013f690_32 *)a1->f0x68_64;
        local_e8 = a2;
        *(ptr_u *)&local_d8[24] = a3;
        local_e0 = 0;
        *(uint32_u *)local_ec = ((uint64_t)v1 & 0xffffffffffffff00) | 1;
        v3 = v2;
        do {
            v4 = v3->f0x29_8;
            v5 = (a2 & 0xffffffffffffff00) | v4;
            v6 = v3->f0x30_64 != 0;
            if (v4 == 5) {
                a2 = v5;
                goto continue_b42;
            }
            v7 = (v3->f0x28_8 >> 4) & v6;
            a2 = (a2 & 0xffffffffffffff00) | v7;
            if ((((uint8_t)(v5 - 5) < 254) | v7) == 0) goto continue_b42;
            v8 = v3->f0x0_64;
            if (v8 == 0) goto continue_b42;
            v9 = *(uint8_t *)(v8 + 26);
            if (v9 == 1) {
                if ((*(uint8_t *)(v8 + 36) & 0x20) == 0) goto continue_b42;
                v10 = a1->f0x64_32;
                if (v10 == 0) goto continue_b42;
                v11 = (void *)a1->f0x8_64;
                v12 = (struct s_14013f690_32 *)a1->f0x68_64;
                v13 = 0;
                do {
                    if (v12->f0x0_64 != v8) goto continue_b21;
                    v14 = (struct s_14013f690_34 *)sub_140695b10(v11, 255, v12->f0x14_32);
                    if (v14 == NULL) {
                        v14 = (struct s_14013f690_34 *)sub_140695b10(v11, 255, 0x7d8f3db3);
                        if (v14 == NULL) {
                            a2 = __clobbered_rdx;
                            goto continue_b21;
                        }
                    }
                    v15 = (struct s_14013f690_36 *)((struct class_14640b1a0 *)((struct class_14640b1a0 *)v14->f0x40_64))->vf0();
                    v16 = v15->f0x4_32;
                    if (v16 == 0) {
                        a2 = __clobbered_rdx;
                        goto continue_b42;
                    }
                    v17 = (void *)v15->f0x8_64;
                    v18 = ((int64_t)v16 << 6) + ((int64_t)v16 << 8);
                    while (*(uint64_u *)(((char *)(v17)) + 128) != v8) {
                        if (v18 == 320) {
                            a2 = __clobbered_rdx;
                            goto continue_b42;
                        }
                        v17 = ((char *)(v17)) + 320;
                        v18 = v18 - 320;
                    }
                    v19 = *(uint128_t *)v17;
                    v20 = *(uint128_t *)(((char *)(v17)) + 16);
                    v21 = v_fmul32x4(v_fsub32x4(v20, v19), u128(0x3f0000003f000000, 0x3f0000003f000000));
                    v22 = v_shuffle32x4(v_fmul32x4(v21, v21), 0, 0, 1, 2, 7);
                    v23 = v_fadd32x4(v_shuffle32x4(v22, v22, 0, 2, 4, 6), v_shuffle32x4(v22, v22, 1, 3, 5, 7));
                    v24 = v_fadd32x4(v_shuffle32x4(v23, v23, 0, 2, 4, 6), v_shuffle32x4(v23, v23, 1, 3, 5, 7));
                    v25 = rsqrtps(v24);
                    v26 = v_shuffle32x4(v_fmul32x4(v_fadd32x4(v20, v19), u128(0x3f0000003f000000, 0x3f0000003f000000)), v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v24) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v25, v25), v24), u128(0x3f0000003f000000, 0x3f0000003f000000)), v25, v25), v24), 0, 1, 2, 7);
                    if ((*(uint8_t *)local_ec & 1) == 0) {
                        v27 = (void *)local_e8;
                        v28 = *(uint128_t *)v27;
                        v29 = v_fsub32x4(v28, v26);
                        v30 = v_shuffle32x4(v_fmul32x4(v29, v29), 0, 0, 1, 2, 7);
                        v31 = v_fadd32x4(v_shuffle32x4(v30, v30, 0, 2, 4, 6), v_shuffle32x4(v30, v30, 1, 3, 5, 7));
                        v32 = v_fadd32x4(v_shuffle32x4(v31, v31, 0, 2, 4, 6), v_shuffle32x4(v31, v31, 1, 3, 5, 7));
                        v33 = rsqrtps(v32);
                        v34 = v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v33, v33), v32), u128(0x3f0000003f000000, 0x3f0000003f000000)), v33, v33);
                        v35 = v_fmul32x4(v_fadd32x4(v_fadd32x4(v26, v28), v_shuffle32x4(v_fmul32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v32) & v_fmul32x4(v34, v29), v_shuffle32x4(v29, v29, 3, 3, 7, 7)), v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v32) & v_fmul32x4(v34, v32), 0, 1, 2, 7)), u128(0x3f0000003f000000, 0x3f0000003f000000));
                        v36 = v_fcmp_olt32x4(v35, v28);
                        v37 = v_select32x4(v_shuffle32x4(v36, v36, 3, 3, 7, 7), v28, v35);
                        v38 = v_fcmp_olt32x4(v37, v26);
                        v26 = v_select32x4(v_shuffle32x4(v38, v38, 3, 3, 7, 7), v26, v37);
                    } else {
                        v27 = (void *)local_e8;
                        *(uint32_u *)local_ec = 0;
                    }
                    *(uint128_t *)v27 = v26;
                    v39 = (void *)&g_1465c2d9c;
                    a2 = __clobbered_rdx;
                    goto L_b41;
                continue_b21:
                    v13 = v13 + 1;
                    v12 = ((struct s_14013f690_32 *)(((char *)((void *)v12)) + 56));
                } while (v13 < v10);
                goto continue_b42;
            }
            if (v9 != 2 || (*(uint8_t *)(v8 + 36) & 8) == 0) goto continue_b42;
            v40 = a1->f0x64_32;
            if (v40 == 0) goto continue_b42;
            v41 = (void *)a1->f0x8_64;
            v42 = (struct s_14013f690_32 *)a1->f0x68_64;
            v43 = 0;
            do {
                if (v42->f0x0_64 != v8) goto continue_b13;
                v44 = (struct s_14013f690_33 *)sub_140695b10(v41, 255, v42->f0x14_32);
                if (v44 == NULL) {
                    v44 = (struct s_14013f690_33 *)sub_140695b10(v41, 255, 0x7d8f3db3);
                    if (v44 == NULL) {
                        a2 = __clobbered_rdx;
                        goto continue_b13;
                    }
                }
                v45 = (struct s_14013f690_35 *)((struct class_146636ac0 *)((struct class_146636ac0 *)v44->f0x40_64))->vf24();
                v46 = v45->f0x4_32;
                if (v46 == 0) {
                    a2 = __clobbered_rdx;
                    goto continue_b42;
                }
                v47 = (void *)v45->f0x8_64;
                v48 = (int64_t)v46 * 464;
                while (*(uint64_u *)v47 != v8) {
                    if (v48 == 464) {
                        a2 = __clobbered_rdx;
                        goto continue_b42;
                    }
                    v47 = ((char *)(v47)) + 464;
                    v48 = v48 - 464;
                }
                if ((*(uint8_t *)local_ec & 1) == 0) {
                    local_a8 = *(uint128_t *)(((char *)(v47)) + 96);
                    sub_14022bfc0(&local_a8, local_d8);
                    v49 = (void *)local_e8;
                    v50 = *(uint128_t *)local_d8;
                    v51 = *(uint128_t *)v49;
                    v52 = v_fsub32x4(v51, v50);
                    v53 = v_shuffle32x4(v_fmul32x4(v52, v52), 0, 0, 1, 2, 7);
                    v54 = v_fadd32x4(v_shuffle32x4(v53, v53, 0, 2, 4, 6), v_shuffle32x4(v53, v53, 1, 3, 5, 7));
                    v55 = v_fadd32x4(v_shuffle32x4(v54, v54, 0, 2, 4, 6), v_shuffle32x4(v54, v54, 1, 3, 5, 7));
                    v56 = rsqrtps(v55);
                    v57 = v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v56, v56), v55), u128(0x3f0000003f000000, 0x3f0000003f000000)), v56, v56);
                    v58 = v_fmul32x4(v_fadd32x4(v_fadd32x4(v51, v50), v_shuffle32x4(v_fmul32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v55) & v_fmul32x4(v57, v52), v_shuffle32x4(v52, v52, 3, 3, 7, 7)), v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v55) & v_fmul32x4(v57, v55), 0, 1, 2, 7)), u128(0x3f0000003f000000, 0x3f0000003f000000));
                    v59 = v_fcmp_olt32x4(v58, v51);
                    v60 = v_select32x4(v_shuffle32x4(v59, v59, 3, 3, 7, 7), v51, v58);
                    v61 = v_fcmp_olt32x4(v60, v50);
                    *(uint128_t *)v49 = v_select32x4(v_shuffle32x4(v61, v61, 3, 3, 7, 7), v50, v60);
                    a2 = (uint64_t)local_d8;
                } else {
                    local_b8 = *(uint128_t *)(((char *)(v47)) + 96);
                    sub_14022bfc0(&local_b8, local_d8);
                    v62 = *(uint128_t *)local_d8;
                    v63 = (void *)local_e8;
                    *(uint32_u *)local_ec = 0;
                    *(uint128_t *)v63 = v62;
                    a2 = (uint64_t)local_d8;
                }
                v39 = (void *)&g_1465c2d98;
                goto L_b41;
            continue_b13:
                v43 = v43 + 1;
                v42 = ((struct s_14013f690_32 *)(((char *)((void *)v42)) + 56));
            } while (v43 < v40);
            goto continue_b42;
        L_b41:
            v64 = *(ptr_u *)&local_d8[24];
            v65 = f32_min_x86(*(float_u *)v64, *(float_u *)v39);
            local_e0 = ((uint64_t)v39 & 0xffffffffffffff00) | 1;
            *(float_u *)v64 = v65;
        continue_b42:
            v3 = ((struct s_14013f690_32 *)(((char *)((void *)v3)) + 56));
        } while ((uint64_t)v3 != (uint64_t)v1 * 56 + (uint64_t)v2);
    }
    return (uint8_t)local_e0 & 1;
}
