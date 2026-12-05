#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140c126e0.h"
#include "unsorted/140001000.h"
#include "unsorted/140006180.h"
#include "unsorted/140007980.h"
#include "unsorted/14002cd70.h"
#include "unsorted/140188d30.h"
#include "unsorted/1402e9cc0.h"
#include "unsorted/140465670.h"
#include "unsorted/1453dbfc0.h"

void sub_140c126e0(struct s_140c126e0_0 *a1)
{
    uint128_t xmm4;
    uint128_t ymm4h;
    uint32_t v1, v2, v4, v18, v60, v62, v63, v64, v69, v70, v72, v77, v79, v81;
    bool v3, v75, v78, v83, v87;
    uint64_t v5, v6, v10, v20, v23, v24, v26, v34, v37, v39, v47, v51, v59, v67, v71, v73, v74, v76;
    void *v7, *v19, *v35, *v48, *v65, *v66;
    v256_t v8, v9, v11, v12, v13, v15, v21, v22, v25, v27, v28, v29, v31, v36, v38, v40, v41, v42, v44,
        v49, v50, v52, v53, v54, v56;
    uint128_t v14, v16, v17, v30, v32, v33, v43, v45, v46, v55, v57, v58;
    struct s_140c126e0_32 *v61;
    struct s_140c126e0_33 *v68;
    int64_t v80, v82, v84, v85, v86;
    uint64_t local_60;

    v1 = a1->f0x0_32;
    for (;;) {
        if ((v1 & 0x10000ff) == 0) {
            v2 = a1->f0x0_32;
            v3 = v1 == v2;
            a1->f0x0_32 = v3 ? v1 | 0x1000000 : v2;
            if (v1 != v2) {
                v1 = v3 ? (uint64_t)v1 : (uint64_t)v2;
                continue;
            }
            v4 = a1->f0x1c_32;
            v5 = (uint64_t)v4 << 2;
            if (a1->f0x1020_32 < v4) {
                v6 = v5 - 4;
                v7 = (void *)a1 + 4136;
                v8 = concat256_128(ymm4h, xmm4);
                a1->f0x1024_32 = 0;
                v9 = or256(v_lshr64x4(v_shuffle64x4(zext256_64(v6), zext256_64(v6), 0, 0, 0, 0), 2), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
                v10 = 0;
                do {
                    v11 = v_shuffle64x4(zext256_64(v10), zext256_64(v10), 0, 0, 0, 0);
                    v12 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(or256(v11, v256(0x7, 0x6, 0x5, 0x4)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v9)), v_truncsats32to16x8(v_sgt64x4(xor256(or256(v11, v256(0x3, 0x2, 0x1, 0x0)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v9)));
                    v13 = xor256(v_shuffle64x4(v12, v12, 0, 2, 1, 3), v_eq32x8(v8, v8));
                    v14 = ((uint128_t)v_truncsats32to16x4(extract128_256(v13, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v13));
                    v15 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v14, v14, 0, 2, 1, 3)), 31);
                    __unknown("unlifted vpmaskmovd mem=read",   v7,   v10,   trunc128_256(v15),   extract128_256(v15, 128),   &v16,   &v17);
                    __unknown("unlifted vpmaskmovd mem=rw",   v7,   v10,   trunc128_256(v15),   v17,   extract128_256(v15, 128),   v16);
                    v10 = v10 + 8;
                } while ((((v6 >> 2) + 8) & 0xfffffffffffffff8) != v10);
            } else {
                v18 = a1->f0x1024_32;
                if (v18 < v4) {
                    v19 = (void *)a1 + 4136;
                    if (v18 == 0) {
                        v20 = 0;
                    } else {
                        v21 = concat256_128(ymm4h, xmm4);
                        v22 = v_eq32x8(v21, v21);
                        v23 = (uint64_t)v18 + 0x3fffffffffffffff;
                        v24 = v23 & 0x3fffffffffffffff;
                        v25 = or256(v_shuffle64x4(zext256_64(v24), zext256_64(v24), 0, 0, 0, 0), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
                        v26 = 0;
                        do {
                            v27 = v_shuffle64x4(zext256_64(v26), zext256_64(v26), 0, 0, 0, 0);
                            v28 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(or256(v27, v256(0x7, 0x6, 0x5, 0x4)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v25)), v_truncsats32to16x8(v_sgt64x4(xor256(or256(v27, v256(0x3, 0x2, 0x1, 0x0)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v25)));
                            v29 = xor256(v_shuffle64x4(v28, v28, 0, 2, 1, 3), v22);
                            v30 = ((uint128_t)v_truncsats32to16x4(extract128_256(v29, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v29));
                            v31 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v30, v30, 0, 2, 1, 3)), 31);
                            __unknown("unlifted vpmaskmovd mem=read",   v19,   v26,   trunc128_256(v31),   extract128_256(v31, 128),   &v32,   &v33);
                            __unknown("unlifted vpmaskmovd mem=rw",   v19,   v26,   trunc128_256(v31),   v33,   extract128_256(v31, 128),   v32);
                            v26 = v26 + 8;
                        } while (v24 - ((uint32_t)v23 & 7) + 8 != v26);
                        v20 = a1->f0x1024_32;
                        xmm4 = trunc128_256(v22);
                        ymm4h = extract128_256(v22, 128);
                    }
                    v34 = v20 << 2;
                    if ((uint64_t)a1 + 32 + v34 != (uint64_t)a1 + v5 + 32) {
                        v35 = v19 + v34;
                        v36 = concat256_128(ymm4h, xmm4);
                        v37 = v5 - v34 - 4;
                        v38 = or256(v_lshr64x4(v_shuffle64x4(zext256_64(v37), zext256_64(v37), 0, 0, 0, 0), 2), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
                        v39 = 0;
                        do {
                            v40 = v_shuffle64x4(zext256_64(v39), zext256_64(v39), 0, 0, 0, 0);
                            v41 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(or256(v40, v256(0x7, 0x6, 0x5, 0x4)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v38)), v_truncsats32to16x8(v_sgt64x4(xor256(or256(v40, v256(0x3, 0x2, 0x1, 0x0)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v38)));
                            v42 = xor256(v_shuffle64x4(v41, v41, 0, 2, 1, 3), v_eq32x8(v36, v36));
                            v43 = ((uint128_t)v_truncsats32to16x4(extract128_256(v42, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v42));
                            v44 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v43, v43, 0, 2, 1, 3)), 31);
                            __unknown("unlifted vpmaskmovd mem=read",   v35,   v39,   trunc128_256(v44),   extract128_256(v44, 128),   &v45,   &v46);
                            __unknown("unlifted vpmaskmovd mem=rw",   v35,   v39,   trunc128_256(v44),   v46,   extract128_256(v44, 128),   v45);
                            v39 = v39 + 8;
                        } while ((((v37 >> 2) + 8) & 0xfffffffffffffff8) != v39);
                    }
                } else if (v4 != 0) {
                    v47 = v5 - 4;
                    v48 = (void *)a1 + 4136;
                    v49 = concat256_128(ymm4h, xmm4);
                    v50 = or256(v_lshr64x4(v_shuffle64x4(zext256_64(v47), zext256_64(v47), 0, 0, 0, 0), 2), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
                    v51 = 0;
                    do {
                        v52 = v_shuffle64x4(zext256_64(v51), zext256_64(v51), 0, 0, 0, 0);
                        v53 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(or256(v52, v256(0x7, 0x6, 0x5, 0x4)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v50)), v_truncsats32to16x8(v_sgt64x4(xor256(or256(v52, v256(0x3, 0x2, 0x1, 0x0)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v50)));
                        v54 = xor256(v_shuffle64x4(v53, v53, 0, 2, 1, 3), v_eq32x8(v49, v49));
                        v55 = ((uint128_t)v_truncsats32to16x4(extract128_256(v54, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v54));
                        v56 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v55, v55, 0, 2, 1, 3)), 31);
                        __unknown("unlifted vpmaskmovd mem=read",   v48,   v51,   trunc128_256(v56),   extract128_256(v56, 128),   &v57,   &v58);
                        __unknown("unlifted vpmaskmovd mem=rw",   v48,   v51,   trunc128_256(v56),   v58,   extract128_256(v56, 128),   v57);
                        v51 = v51 + 8;
                    } while ((((v47 >> 2) + 8) & 0xfffffffffffffff8) != v51);
                }
            }
            a1->f0x1024_32 = v4;
            a1->f0x1c_32 = 0;
            sub_140465670(a1);
            if (a1->f0x1024_32 == 0) {
                return;
            }
            v59 = 0;
            do {
                v60 = *(uint32_u *)((void *)a1 + (v59 << 2) + 4136);
                if (v60 == 0x1ffff) goto continue_b34;
                v61 = *(ptr_u *)&g_149e2ff58;
                v62 = v60 & 0x1ffff;
                v63 = *(uint32_u *)(v61->f0x28_64 + ((uint64_t)v62 << 2));
                if ((v60 ^ v63) > 0x1ffff || (v64 = v61->f0x30_32, (v63 & v64) != v64)) goto continue_b34;
                v65 = (void *)v61->f0x0_64;
                if (v65 == NULL) goto continue_b34;
                v66 = v65 + v62 * v61->f0x8_32;
                sub_1453dbfc0(v66);
                v67 = *(uint64_u *)(v66 + 168);
                if (v67 != 0) {
                    ((fn_t)v67)(((uint64_t)v66 + 23) & 0xfffffffffffffff0);
                }
                v68 = *(ptr_u *)&g_149e2ff58;
                v69 = ((uint64_t)v66 - v68->f0x0_64) / v68->f0x8_32;
                v70 = (*(uint32_u *)(v68->f0x28_64 + ((uint64_t)v69 << 2)) & 0xfffe0000) | v69;
                v71 = v68->f0x20_64;
                v72 = v70 < 0xfffe0000 ? v70 + 0x20000 : (v69 & 0x1ffff) | 0x20000;
                v68->f0x10_32 = v68->f0x10_32 - 1;
                v73 = v72 & 0x1ffff;
                for (;;) {
                    *(uint32_u *)(v68->f0x28_64 + (v73 << 2)) = ((uint32_t)v71 & 0x1ffff) | (v72 & 0xfffe0000);
                    v74 = v68->f0x20_64;
                    v75 = v71 == v74;
                    v68->f0x20_64 = v75 ? (v71 & 0xffffffff00000000) + v73 + 0x100000000 : v74;
                    if (v71 != v74) {
                        v71 = v75 ? v71 : v74;
                    } else {
                        break;
                    }
                }
                if (v68->f0x18_64 != 0) {
                    sub_140189080(v68, v66);
                }
            continue_b34:
                v59 = v59 + 1;
            } while (v59 < a1->f0x1024_32);
            return;
        }
        v76 = v1;
        v77 = a1->f0x0_32;
        v78 = v1 == v77;
        a1->f0x0_32 = v78 ? v1 + 0x10000 : v77;
        if (v1 != v77) {
            v1 = v78 ? v76 : (uint64_t)v77;
            continue;
        }
        v79 = ((uint32_t)a1->f0x10_64 >> 7) & 0xffffff;
        v80 = a1->f0x10_64;
        v81 = v79;
        while (v81 != 0) {
            if (v80 < 4294967296) {
                pause();
                v80 = a1->f0x10_64;
            } else {
                v82 = a1->f0x10_64;
                v83 = v80 == v82;
                a1->f0x10_64 = v83 ? v80 + -4294967296 : v82;
                v84 = v83 ? v80 : v82;
                if (v80 == v84) goto L_b17;
                v80 = v84;
            }
            v81 = v81 - 1;
        }
        v85 = a1->f0x10_64;
        do {
            local_60 = v85;
            for (; v85 <= 4294967295; v85 = local_60, xmm4 = __clobbered_xmm4, ymm4h = __clobbered_ymm4h) {
                if ((uint8_t)sub_140006180((void *)a1 + 16, 1, &local_60) != 0) {
                    xmm4 = __clobbered_xmm4;
                    ymm4h = __clobbered_ymm4h;
                    goto L_b17;
                }
            }
            v86 = a1->f0x10_64;
            v87 = v85 == v86;
            a1->f0x10_64 = v87 ? v85 + -4294967296 : v86;
            v85 = v87 ? v85 : v86;
        } while (local_60 != (uint64_t)v85);
    L_b17:
        v1 = v76;
    }
}
