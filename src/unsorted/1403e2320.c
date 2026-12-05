#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1403e2320.h"
#include "unsorted/140001000.h"
#include "unsorted/140019db0.h"
#include "unsorted/14002eb40.h"
#include "unsorted/1400461f0.h"
#include "unsorted/14004b990.h"
#include "unsorted/140065780.h"
#include "unsorted/14010b1d0.h"
#include "unsorted/1401ccf30.h"
#include "unsorted/140312660.h"
#include "unsorted/140ad0940.h"
#include "unsorted/141065fa0.h"
#include "unsorted/1432824b0.h"
#include "unsorted/143282600.h"
#include "unsorted/1432826a0.h"
#include "unsorted/144eab380.h"
#include "unsorted/144eab5a0.h"
#include "unsorted/1451cae60.h"
#include "unsorted/145576fe0.h"
#include "unsorted/145577020.h"
#include "unsorted/1455bc1c0.h"
#include "unsorted/1455bc6a0.h"
#include "unsorted/1455db8cc.h"
#include "unsorted/145647140.h"
#include "unsorted/145726950.h"

void sub_1403e2320(void)
{
    uint64_t v1, v2, v3, v7, v10, v13, v15, v18, v19, v20, v21, v23, v24, v26, v27, v28, v33, v41, v43,
        v44, v45, v47, v51, v54, v63;
    void *v4, *v22, *v48, *v49, *v55, *v60;
    uint128_t v5, v17, v34, v35, v36, v67, v69;
    uint32_t v6, v14, v31, v40, v42, v46, v50, v52, v53, v58, v59, v64, v66, v68, v70, v71;
    v256_t v8, v9, v11;
    int32_t v12, v30, v39;
    uint8_t v16, v32, v61, v65;
    struct s_1403e2320_36 *v25;
    float v29, v37, v38;
    struct s_1403e2320_38 *v56;
    struct s_1403e2320_37 *v57;
    struct s_1403e2320_39 *v62;
    uint8_t local_1908[40];
    uint8_t local_18e0[8];
    uint128_t local_18d8;
    uint8_t local_18c0[6148];

    __chkstk();
    sub_1432824b0();
    sub_1455bc1c0();
    *(uint32_u *)&g_1484cea64 = 0;
    *(uint32_u *)&g_1484cf074 = 0;
    *(uint32_u *)&g_1484d2084 = 0;
    *(uint32_u *)&g_1484d220c = 0;
    *(uint32_u *)&g_1484d2814 = 0;
    *(uint32_u *)&g_1484d341c = 0;
    *(uint32_u *)&g_1484d4024 = 0;
    *(uint32_u *)&g_1484d462c = 0;
    *(uint32_u *)&g_1484d4c34 = 0;
    memset(&g_1484d5238, 0, 3328);
    v1 = *(int32_u *)&g_14a210d10;
    v2 = v1 * 768;
    v3 = (v1 << 4) + (v1 << 5);
    v4 = (void *)g_1484ce160 + v2;
    *(v256_u *)(g_1484ce770 + v3) = v256(0, 0, 0, 0);
    *(v256_u *)(g_1484ce7d0 + v3) = v256(0, 0, 0, 0);
    *(v256_u *)(g_1484ce760 + v3) = v256(0, 0, 0, 0);
    *(v256_u *)(g_1484ce7c0 + v3) = v256(0, 0, 0, 0);
    if ((uint8_t)sub_141065fa0(0xffff) != 0) {
        sub_145726950(v4, 384);
        v5 = __clobbered_ymm3h;
    } else {
        *(v256_u *)v4 = v256(0xffffffffffffffff, 0xffffffffffffffff, 0xffffffffffffffff, 0xffffffffffffffff);
        *(v256_u *)(g_1484ce180 + v2) = v256(0xffffffffffffffff, 0xffffffffffffffff, 0xffffffffffffffff, 0xffffffffffffffff);
        *(v256_u *)(g_1484ce1a0 + v2) = v256(0xffffffffffffffff, 0xffffffffffffffff, 0xffffffffffffffff, 0xffffffffffffffff);
        *(v256_u *)(g_1484ce1c0 + v2) = v256(0xffffffffffffffff, 0xffffffffffffffff, 0xffffffffffffffff, 0xffffffffffffffff);
        *(v256_u *)(g_1484ce1e0 + v2) = v256(0xffffffffffffffff, 0xffffffffffffffff, 0xffffffffffffffff, 0xffffffffffffffff);
        *(v256_u *)(g_1484ce200 + v2) = v256(0xffffffffffffffff, 0xffffffffffffffff, 0xffffffffffffffff, 0xffffffffffffffff);
        *(v256_u *)(g_1484ce220 + v2) = v256(0xffffffffffffffff, 0xffffffffffffffff, 0xffffffffffffffff, 0xffffffffffffffff);
        *(v256_u *)(g_1484ce240 + v2) = v256(0xffffffffffffffff, 0xffffffffffffffff, 0xffffffffffffffff, 0xffffffffffffffff);
        *(v256_u *)(g_1484ce260 + v2) = v256(0xffffffffffffffff, 0xffffffffffffffff, 0xffffffffffffffff, 0xffffffffffffffff);
        *(v256_u *)(g_1484ce280 + v2) = v256(0xffffffffffffffff, 0xffffffffffffffff, 0xffffffffffffffff, 0xffffffffffffffff);
        *(v256_u *)(g_1484ce2a0 + v2) = v256(0xffffffffffffffff, 0xffffffffffffffff, 0xffffffffffffffff, 0xffffffffffffffff);
        *(v256_u *)(g_1484ce2c0 + v2) = v256(0xffffffffffffffff, 0xffffffffffffffff, 0xffffffffffffffff, 0xffffffffffffffff);
        *(v256_u *)(g_1484ce2e0 + v2) = v256(0xffffffffffffffff, 0xffffffffffffffff, 0xffffffffffffffff, 0xffffffffffffffff);
        *(v256_u *)(g_1484ce300 + v2) = v256(0xffffffffffffffff, 0xffffffffffffffff, 0xffffffffffffffff, 0xffffffffffffffff);
        *(v256_u *)(g_1484ce320 + v2) = v256(0xffffffffffffffff, 0xffffffffffffffff, 0xffffffffffffffff, 0xffffffffffffffff);
        *(v256_u *)(g_1484ce340 + v2) = v256(0xffffffffffffffff, 0xffffffffffffffff, 0xffffffffffffffff, 0xffffffffffffffff);
        *(v256_u *)(g_1484ce360 + v2) = v256(0xffffffffffffffff, 0xffffffffffffffff, 0xffffffffffffffff, 0xffffffffffffffff);
        *(v256_u *)(g_1484ce380 + v2) = v256(0xffffffffffffffff, 0xffffffffffffffff, 0xffffffffffffffff, 0xffffffffffffffff);
        *(v256_u *)(g_1484ce3a0 + v2) = v256(0xffffffffffffffff, 0xffffffffffffffff, 0xffffffffffffffff, 0xffffffffffffffff);
        *(v256_u *)(g_1484ce3c0 + v2) = v256(0xffffffffffffffff, 0xffffffffffffffff, 0xffffffffffffffff, 0xffffffffffffffff);
        *(v256_u *)(g_1484ce3e0 + v2) = v256(0xffffffffffffffff, 0xffffffffffffffff, 0xffffffffffffffff, 0xffffffffffffffff);
        *(v256_u *)(g_1484ce400 + v2) = v256(0xffffffffffffffff, 0xffffffffffffffff, 0xffffffffffffffff, 0xffffffffffffffff);
        *(v256_u *)(g_1484ce420 + v2) = v256(0xffffffffffffffff, 0xffffffffffffffff, 0xffffffffffffffff, 0xffffffffffffffff);
        *(v256_u *)(g_1484ce440 + v2) = v256(0xffffffffffffffff, 0xffffffffffffffff, 0xffffffffffffffff, 0xffffffffffffffff);
        v5 = 0;
    }
    if (*(uint32_u *)&g_1484ce82c != 0) {
        memset(*(uint64_u *)&g_1484ce820, 0, (uint64_t)*(uint32_u *)&g_1484ce828 << 2);
        v5 = __clobbered_ymm3h;
    }
    v6 = *(uint32_u *)&g_1484ce838;
    if (v6 != 0) {
        v7 = *(uint64_u *)&g_1484ce830;
        v8 = concat256_128(v5, __clobbered_xmm3);
        v9 = zext256_64((uint64_t)v6 - 1);
        v10 = 0;
        do {
            v11 = xor256(v_sgt64x4(xor256(or256(v_shuffle64x4(zext256_64(v10), zext256_64(v10), 0, 0, 0, 0), v256(0x3, 0x2, 0x1, 0x0)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), xor256(v_shuffle64x4(v9, v9, 0, 0, 0, 0), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000))), v_eq32x8(v8, v8));
            __unknown("unlifted vpmaskmovq mem=rw",   v7,   v10,   0,   trunc128_256(v11),   0,   extract128_256(v11, 128));
            v10 = v10 + 4;
        } while ((((uint64_t)v6 + 3) & 0xfffffffffffffffc) != v10);
    }
    *(uint32_u *)&g_1484ce83c = 0;
    v12 = *(uint32_u *)&g_1488cd810;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v13 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4824;
    v14 = *(uint32_u *)v13;
    if (((uint8_t)v14 & 6) != 0) {
        v15 = 92;
    } else {
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            v16 = *(uint32_u *)v13;
        } else {
            v16 = v14;
        }
        if ((v16 & 0x20) == 0) {
            v15 = 88;
        } else {
            v15 = 92;
        }
    }
    v17 = *(uint128_t *)(g_14a94bca0 + (int64_t)*(int32_u *)(g_14a210cb8 + v15) * 1840);
    v18 = 4;
    do {
        *(uint64_u *)(local_1908 + v18 + 68) = 0xffffffff00000000;
        v18 = v18 + 16;
    } while (v18 != 6148);
    *(uint32_u *)&local_18c0[6144] = 0;
    if (v12 < 1) {
        v19 = 0;
    } else {
        v20 = 0;
        do {
            v21 = v20 * 976;
            v22 = (void *)g_148871f40 + v21;
            if ((uint8_t)sub_143282600(v22) == 0) goto continue_b31;
            sub_145576fe0(local_18e0, v22);
            v23 = *(uint64_u *)(g_148872280 + v21);
            v24 = 0;
            v25 = NULL;
            do {
                v26 = (int64_t)*(int32_u *)(g_1484ce040 + v24) * 752;
                v27 = *(uint64_u *)(g_1484be478 + v26);
                if (v27 != 0 && v27 == v23) {
                    v25 = (struct s_1403e2320_36 *)((*(uint8_t *)(g_1484be480 + v26) & 4) != 0 ? (int64_t)*(int16_u *)(g_1484be486 + v26) * 336 + (uint64_t)g_1484c57c0 : (uint64_t)v25);
                }
                v24 = v24 + 4;
            } while (v24 != 80);
            v28 = 0;
            for (;;) {
                if (*(uint64_u *)(g_1484c58f0 + v28) != v23) goto continue_1403e2720;
                v25 = (void *)g_1484c57c0 + v28;
            L_b27:
                v29 = v25->f0x138_f32;
                if (v29 != -1.0f) break;
                goto L_1403e274d;
            continue_1403e2720:
                if (v28 == 0x6cf0) {
                    if (v25 != NULL) goto L_b27;
                    goto L_1403e274d;
                }
                v28 = v28 + 336;
            }
        L_b30:
            v30 = *(uint32_u *)&local_18c0[6144];
            v31 = *(uint32_u *)local_18e0;
            v32 = (*(uint8_t *)(g_148872303 + v21) >> 2) & 1;
            *(uint32_u *)&local_18c0[6144] = v30 + 1;
            v33 = (uint64_t)local_1908 + ((int64_t)v30 << 4);
            *(uint32_u *)(v33 + 76) = v20;
            *(uint32_u *)(v33 + 72) = v31;
            *(float_u *)(v33 + 80) = v29;
            *(uint8_t *)(v33 + 84) = v32;
            goto continue_b31;
        L_1403e274d:
            v34 = v_fsub32x4(*(uint128_t *)v22, v17);
            v35 = v_shuffle32x4(v_fmul32x4(v34, v34), 0, 0, 1, 2, 7);
            v36 = v_fadd32x4(v_shuffle32x4(v35, v35, 0, 2, 4, 6), v_shuffle32x4(v35, v35, 1, 3, 5, 7));
            v37 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v36, v36, 0, 2, 4, 6), v_shuffle32x4(v36, v36, 1, 3, 5, 7)));
            v38 = as_f32(rsqrtss(as_u32(v37)));
            v29 = as_f32(((uint32_t)-(int32_t)(1.1754944e-38f <= v37) & as_u32(f32_fma(f32_fma(-0.5f, v38 * v38 * v37, 0.5f), v38, v38) * v37)) ^ 0x80000000);
            goto L_b30;
        continue_b31:
            v20 = v20 + 1;
        } while (v20 != (uint32_t)v12);
        v19 = *(int32_u *)&local_18c0[6144];
    }
    qsort(local_18c0, v19, 16, sub_1432826a0);
    v39 = *(uint32_u *)&local_18c0[6144];
    v40 = *(uint32_u *)&g_1484cea64;
    if (v39 != 0) {
        v41 = 0;
        do {
            v42 = v40 + 1;
            v43 = v41 + 16;
            *(uint32_u *)(g_1484cea68 + ((uint64_t)v40 << 2)) = *(uint32_u *)(local_1908 + v41 + 76);
            v41 = v43;
            v40 = v42;
        } while ((uint64_t)((int64_t)v39 << 4) != v41);
        *(uint32_u *)&g_1484cea64 = v42;
        v40 = v42;
    }
    if (v40 == 0) {
        return;
    }
    v44 = 0;
    do {
        v45 = (int64_t)*(int32_u *)(g_1484cea68 + (v44 << 2)) * 976;
        v46 = *(uint32_u *)&g_1484cf074;
        v47 = (uint64_t)v46 << 5;
        v48 = (void *)g_148871f40 + v45;
        *(uint32_u *)&g_1484cf074 = v46 + 1;
        v49 = (void *)g_1484cf080 + v47;
        *(uint64_u *)v49 = 0x7f7fffff7f7fffff;
        *(uint64_u *)(v49 + 8) = 0x7f7fffff7f7fffff;
        *(uint64_u *)(g_1484cf090 + v47) = 0xff7fffffff7fffff;
        *(uint64_u *)(g_1484cf090 + v47 + 8) = 0xff7fffffff7fffff;
        local_18d8 = 0;
        sub_1451cbac0(v48, v49, &local_18d8);
        sub_145576fe0(local_18c0, v48);
        v50 = *(uint32_u *)&g_1484d220c;
        *(uint32_u *)&g_1484d220c = v50 + 1;
        *(uint32_u *)(g_1484d2210 + ((uint64_t)v50 << 2)) = *(uint32_u *)local_18c0;
        v51 = sub_1455bc6a0((uint8_t)*(uint32_u *)(g_148871fbc + v45));
        v52 = *(uint32_u *)&g_1484d2084;
        *(uint32_u *)&g_1484d2084 = v52 + 1;
        *(uint8_t *)(g_1484d2088 + v52) = v51;
        v53 = *(uint32_u *)(g_1488721c4 + v45);
        v54 = (uint64_t)v53 & 0x1ffff;
        if (v54 == 0x1ffff) {
            v55 = NULL;
            v56 = NULL;
        } else {
            v57 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v53 >> 17) & 0x1f) << 3));
            if (v57 == NULL) {
                v55 = NULL;
                v56 = NULL;
            } else {
                v58 = *(uint32_u *)(v57->f0x28_64 + (v54 << 2));
                if (((v58 >> 17) & 0x3ff) != v53 >> 22) {
                    v55 = NULL;
                    v56 = NULL;
                } else {
                    v59 = v57->f0x30_32;
                    if ((v58 & v59) != v59) {
                        v55 = NULL;
                        v56 = NULL;
                    } else {
                        v60 = (void *)v57->f0x0_64;
                        if (v60 == NULL) {
                            v55 = NULL;
                            v56 = NULL;
                        } else {
                            v55 = v60 + (uint32_t)v54 * v57->f0x8_32;
                            v56 = *(ptr_u *)(v55 + 40);
                            *(ptr_u *)local_18e0 = v56;
                            if (v56 != NULL) {
                                sub_145577020(local_18e0, local_18c0);
                                if ((*(uint8_t *)(g_148871fc1 + v45) & 0x10) == 0) {
                                    v56 = NULL;
                                } else {
                                    v61 = v56->f0x138_8;
                                    if (v61 == 27) {
                                        v56 = NULL;
                                    } else if (v61 == 6) {
                                        v56 = NULL;
                                    }
                                }
                            }
                            if (*(uint8_t *)&g_148d59c28 != 0 || (*(uint8_t *)&g_148d59c29 & 1) != 0 || *(uint16_u *)(v55 + 146) != 0xffff) {
                                v62 = *(ptr_u *)(v55 + 128);
                                if (v62 != NULL) {
                                    v63 = v62->f0x28_64;
                                    *(uint64_u *)local_18e0 = v63;
                                    if (v63 != 0) {
                                        sub_145577020(local_18e0, local_18c0);
                                    }
                                }
                            }
                        }
                    }
                }
            }
        }
        v64 = *(uint32_u *)&g_1484d2814;
        v65 = *(uint8_t *)&g_148d59c28;
        *(uint32_u *)&g_1484d2814 = v64 + 1;
        *(ptr_u *)(g_1484d2818 + ((uint64_t)v64 << 3)) = v55;
        v66 = *(uint32_u *)&g_1484d341c;
        *(uint32_u *)&g_1484d341c = v66 + 1;
        *(ptr_u *)(g_1484d3420 + ((uint64_t)v66 << 3)) = v56;
        if (v65 != 0 || (*(uint8_t *)&g_148d59c29 & 1) != 0 || *(uint32_u *)(g_148871fc4 + v45) != 2) {
            v67 = 0xbf800000;
            goto continue_b63;
        }
        if ((uint8_t)sub_144eab5a0(v48) == 0) {
            v67 = 0xbf800000;
        } else {
            v67 = sub_140ad09c0(*(uint32_u *)(g_148871f94 + v45));
        }
    continue_b63:
        v68 = *(uint32_u *)&g_1484d4024;
        *(uint32_u *)&g_1484d4024 = v68 + 1;
        *(uint32_u *)(g_1484d4028 + ((uint64_t)v68 << 2)) = v67;
        v69 = sub_144eab380(v48);
        v70 = *(uint32_u *)&g_1484d462c;
        v44 = v44 + 1;
        *(uint32_u *)&g_1484d462c = v70 + 1;
        *(uint32_u *)(g_1484d4630 + ((uint64_t)v70 << 2)) = v69;
        v71 = *(uint32_u *)&g_1484d4c34;
        *(uint32_u *)&g_1484d4c34 = v71 + 1;
        *(uint32_u *)(g_1484d4c38 + ((uint64_t)v71 << 2)) = 0xffffffff;
    } while (v44 < *(uint32_u *)&g_1484cea64);
    return;
}
