#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14110e820.h"
#include "unsorted/140001000.h"
#include "unsorted/140006180.h"
#include "unsorted/140007980.h"
#include "unsorted/140188d30.h"
#include "unsorted/1402e9cc0.h"
#include "unsorted/140465670.h"
#include "unsorted/1453dbfc0.h"

int8_t sub_14110e820(void)
{
    sub_14110e830();
    return 1;
}

void sub_14110e830(void)
{
    uint128_t xmm4;
    uint128_t ymm4h;
    uint32_t v1, v2, v4, v17, v57, v59, v60, v61, v66, v67, v69, v74, v76, v78;
    bool v3, v72, v75, v80, v84;
    uint64_t v5, v6, v9, v18, v21, v22, v24, v32, v33, v35, v37, v45, v48, v56, v64, v68, v70, v71, v73;
    v256_t v7, v8, v10, v11, v12, v14, v19, v20, v23, v25, v26, v27, v29, v34, v36, v38, v39, v40, v42,
        v46, v47, v49, v50, v51, v53;
    uint128_t v13, v15, v16, v28, v30, v31, v41, v43, v44, v52, v54, v55;
    struct s_14110e830_32 *v58;
    void *v62, *v63;
    struct s_14110e830_33 *v65;
    int64_t v77, v79, v81, v82, v83;
    uint64_t local_60;

    v1 = *(uint32_u *)&g_149ce2718;
    for (;;) {
        if ((v1 & 0x10000ff) == 0) {
            v2 = *(uint32_u *)&g_149ce2718;
            v3 = v1 == v2;
            *(uint32_u *)&g_149ce2718 = v3 ? v1 | 0x1000000 : v2;
            if (v1 != v2) {
                v1 = v3 ? (uint64_t)v1 : (uint64_t)v2;
                continue;
            }
            v4 = *(uint32_u *)&g_149ce2734;
            v5 = (uint64_t)v4 << 2;
            if (*(uint32_u *)&g_149ce3738 < v4) {
                v6 = v5 - 4;
                v7 = concat256_128(ymm4h, xmm4);
                *(uint32_u *)&g_149ce373c = 0;
                v8 = or256(v_lshr64x4(v_shuffle64x4(zext256_64(v6), zext256_64(v6), 0, 0, 0, 0), 2), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
                v9 = 0;
                do {
                    v10 = v_shuffle64x4(zext256_64(v9), zext256_64(v9), 0, 0, 0, 0);
                    v11 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(or256(v10, v256(0x7, 0x6, 0x5, 0x4)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v8)), v_truncsats32to16x8(v_sgt64x4(xor256(or256(v10, v256(0x3, 0x2, 0x1, 0x0)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v8)));
                    v12 = xor256(v_shuffle64x4(v11, v11, 0, 2, 1, 3), v_eq32x8(v7, v7));
                    v13 = ((uint128_t)v_truncsats32to16x4(extract128_256(v12, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v12));
                    v14 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v13, v13, 0, 2, 1, 3)), 31);
                    __unknown("unlifted vpmaskmovd mem=read",   &g_149ce2718,   v9,   trunc128_256(v14),   extract128_256(v14, 128),   &v15,   &v16);
                    __unknown("unlifted vpmaskmovd mem=rw",   &g_149ce2718,   v9,   trunc128_256(v14),   v16,   extract128_256(v14, 128),   v15);
                    v9 = v9 + 8;
                } while ((((v6 >> 2) + 8) & 0xfffffffffffffff8) != v9);
            } else {
                v17 = *(uint32_u *)&g_149ce373c;
                if (v17 < v4) {
                    if (v17 == 0) {
                        v18 = 0;
                    } else {
                        v19 = concat256_128(ymm4h, xmm4);
                        v20 = v_eq32x8(v19, v19);
                        v21 = (uint64_t)v17 + 0x3fffffffffffffff;
                        v22 = v21 & 0x3fffffffffffffff;
                        v23 = or256(v_shuffle64x4(zext256_64(v22), zext256_64(v22), 0, 0, 0, 0), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
                        v24 = 0;
                        do {
                            v25 = v_shuffle64x4(zext256_64(v24), zext256_64(v24), 0, 0, 0, 0);
                            v26 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(or256(v25, v256(0x7, 0x6, 0x5, 0x4)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v23)), v_truncsats32to16x8(v_sgt64x4(xor256(or256(v25, v256(0x3, 0x2, 0x1, 0x0)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v23)));
                            v27 = xor256(v_shuffle64x4(v26, v26, 0, 2, 1, 3), v20);
                            v28 = ((uint128_t)v_truncsats32to16x4(extract128_256(v27, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v27));
                            v29 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v28, v28, 0, 2, 1, 3)), 31);
                            __unknown("unlifted vpmaskmovd mem=read",   &g_149ce2718,   v24,   trunc128_256(v29),   extract128_256(v29, 128),   &v30,   &v31);
                            __unknown("unlifted vpmaskmovd mem=rw",   &g_149ce2718,   v24,   trunc128_256(v29),   v31,   extract128_256(v29, 128),   v30);
                            v24 = v24 + 8;
                        } while (v22 - ((uint32_t)v21 & 7) + 8 != v24);
                        v18 = *(uint32_u *)&g_149ce373c;
                        xmm4 = trunc128_256(v20);
                        ymm4h = extract128_256(v20, 128);
                    }
                    v32 = v18 << 2;
                    if (v32 + (uint64_t)&g_149ce2738 != v5 + (uint64_t)&g_149ce2738) {
                        v33 = v32 + (uint64_t)g_149ce3740;
                        v34 = concat256_128(ymm4h, xmm4);
                        v35 = v5 - v32 - 4;
                        v36 = or256(v_lshr64x4(v_shuffle64x4(zext256_64(v35), zext256_64(v35), 0, 0, 0, 0), 2), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
                        v37 = 0;
                        do {
                            v38 = v_shuffle64x4(zext256_64(v37), zext256_64(v37), 0, 0, 0, 0);
                            v39 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(or256(v38, v256(0x7, 0x6, 0x5, 0x4)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v36)), v_truncsats32to16x8(v_sgt64x4(xor256(or256(v38, v256(0x3, 0x2, 0x1, 0x0)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v36)));
                            v40 = xor256(v_shuffle64x4(v39, v39, 0, 2, 1, 3), v_eq32x8(v34, v34));
                            v41 = ((uint128_t)v_truncsats32to16x4(extract128_256(v40, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v40));
                            v42 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v41, v41, 0, 2, 1, 3)), 31);
                            __unknown("unlifted vpmaskmovd mem=read",   v33,   v37,   trunc128_256(v42),   extract128_256(v42, 128),   &v43,   &v44);
                            __unknown("unlifted vpmaskmovd mem=rw",   v33,   v37,   trunc128_256(v42),   v44,   extract128_256(v42, 128),   v43);
                            v37 = v37 + 8;
                        } while ((((v35 >> 2) + 8) & 0xfffffffffffffff8) != v37);
                    }
                } else if (v4 != 0) {
                    v45 = v5 - 4;
                    v46 = concat256_128(ymm4h, xmm4);
                    v47 = or256(v_lshr64x4(v_shuffle64x4(zext256_64(v45), zext256_64(v45), 0, 0, 0, 0), 2), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
                    v48 = 0;
                    do {
                        v49 = v_shuffle64x4(zext256_64(v48), zext256_64(v48), 0, 0, 0, 0);
                        v50 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(or256(v49, v256(0x7, 0x6, 0x5, 0x4)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v47)), v_truncsats32to16x8(v_sgt64x4(xor256(or256(v49, v256(0x3, 0x2, 0x1, 0x0)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v47)));
                        v51 = xor256(v_shuffle64x4(v50, v50, 0, 2, 1, 3), v_eq32x8(v46, v46));
                        v52 = ((uint128_t)v_truncsats32to16x4(extract128_256(v51, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v51));
                        v53 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v52, v52, 0, 2, 1, 3)), 31);
                        __unknown("unlifted vpmaskmovd mem=read",   &g_149ce2718,   v48,   trunc128_256(v53),   extract128_256(v53, 128),   &v54,   &v55);
                        __unknown("unlifted vpmaskmovd mem=rw",   &g_149ce2718,   v48,   trunc128_256(v53),   v55,   extract128_256(v53, 128),   v54);
                        v48 = v48 + 8;
                    } while ((((v45 >> 2) + 8) & 0xfffffffffffffff8) != v48);
                }
            }
            *(uint32_u *)&g_149ce373c = v4;
            *(uint32_u *)&g_149ce2734 = 0;
            sub_140465670(&g_149ce2718);
            if (*(uint32_u *)&g_149ce373c == 0) {
                return;
            }
            v56 = 0;
            do {
                v57 = *(uint32_u *)(g_149ce3740 + (v56 << 2));
                if (v57 == 0x1ffff) goto continue_b34;
                v58 = *(ptr_u *)&g_149e2ff58;
                v59 = v57 & 0x1ffff;
                v60 = *(uint32_u *)(v58->f0x28_64 + ((uint64_t)v59 << 2));
                if ((v57 ^ v60) > 0x1ffff || (v61 = v58->f0x30_32, (v60 & v61) != v61)) goto continue_b34;
                v62 = (void *)v58->f0x0_64;
                if (v62 == NULL) goto continue_b34;
                v63 = v62 + v59 * v58->f0x8_32;
                sub_1453dbfc0(v63);
                v64 = *(uint64_u *)(v63 + 168);
                if (v64 != 0) {
                    ((fn_t)v64)(((uint64_t)v63 + 23) & 0xfffffffffffffff0);
                }
                v65 = *(ptr_u *)&g_149e2ff58;
                v66 = ((uint64_t)v63 - v65->f0x0_64) / v65->f0x8_32;
                v67 = (*(uint32_u *)(v65->f0x28_64 + ((uint64_t)v66 << 2)) & 0xfffe0000) | v66;
                v68 = v65->f0x20_64;
                v69 = v67 < 0xfffe0000 ? v67 + 0x20000 : (v66 & 0x1ffff) | 0x20000;
                v65->f0x10_32 = v65->f0x10_32 - 1;
                v70 = v69 & 0x1ffff;
                for (;;) {
                    *(uint32_u *)(v65->f0x28_64 + (v70 << 2)) = ((uint32_t)v68 & 0x1ffff) | (v69 & 0xfffe0000);
                    v71 = v65->f0x20_64;
                    v72 = v68 == v71;
                    v65->f0x20_64 = v72 ? (v68 & 0xffffffff00000000) + v70 + 0x100000000 : v71;
                    if (v68 != v71) {
                        v68 = v72 ? v68 : v71;
                    } else {
                        break;
                    }
                }
                if (v65->f0x18_64 != 0) {
                    sub_140189080(v65, v63);
                }
            continue_b34:
                v56 = v56 + 1;
            } while (v56 < *(uint32_u *)&g_149ce373c);
            return;
        }
        v73 = v1;
        v74 = *(uint32_u *)&g_149ce2718;
        v75 = v1 == v74;
        *(uint32_u *)&g_149ce2718 = v75 ? v1 + 0x10000 : v74;
        if (v1 != v74) {
            v1 = v75 ? v73 : (uint64_t)v74;
            continue;
        }
        v76 = ((uint32_t)*(uint64_u *)&g_149ce2728 >> 7) & 0xffffff;
        v77 = *(uint64_u *)&g_149ce2728;
        v78 = v76;
        while (v78 != 0) {
            if (v77 < 4294967296) {
                pause();
                v77 = *(uint64_u *)&g_149ce2728;
            } else {
                v79 = *(uint64_u *)&g_149ce2728;
                v80 = v77 == v79;
                *(uint64_u *)&g_149ce2728 = v80 ? v77 + -4294967296 : v79;
                v81 = v80 ? v77 : v79;
                if (v77 == v81) goto L_b17;
                v77 = v81;
            }
            v78 = v78 - 1;
        }
        v82 = *(uint64_u *)&g_149ce2728;
        do {
            local_60 = v82;
            for (; v82 <= 4294967295; v82 = local_60, xmm4 = __clobbered_xmm4, ymm4h = __clobbered_ymm4h) {
                if ((uint8_t)sub_140006180(&g_149ce2728, 1, &local_60) != 0) {
                    xmm4 = __clobbered_xmm4;
                    ymm4h = __clobbered_ymm4h;
                    goto L_b17;
                }
            }
            v83 = *(uint64_u *)&g_149ce2728;
            v84 = v82 == v83;
            *(uint64_u *)&g_149ce2728 = v84 ? v82 + -4294967296 : v83;
            v82 = v84 ? v82 : v83;
        } while (local_60 != (uint64_t)v82);
    L_b17:
        v1 = v73;
    }
}
