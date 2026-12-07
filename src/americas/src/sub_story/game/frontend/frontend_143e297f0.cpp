#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_143e297f0.h"
#include "americas/src/sub_story/game/frontend/frontend_140b83ec0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_143b99a30.h"
#include "americas/src/sub_story/game/frontend/frontend_143e297b0.h"
#include "americas/src/sub_story/game/frontend/frontend_143e2a520.h"
#include "americas/src/sub_story/game/frontend/frontend_143e2a550.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"

struct class_146559820 *class_146559820::vf3()
{
    uint128_t xmm9;
    struct class_146559820 *v1;
    uint16_t v2, v34, v42, v49, v50, v51, v52, v74, v75, v76, v77;
    uint64_t v3, v4, v6, v10, v11, v12, v13, v14, v15, v16, v17, v18, v23, v28, v32, v35, v37, v40, v44,
        v45, v47, v48, v53, v57, v58, v59, v61, v62, v72, v73, v78, v82, v83, v84, v86, v87, v97, v98;
    void *v5, *v20, *v22, *v24, *v25, *v29, *v33, *v38, *v43, *v46, *v54, *v63, *v71, *v79, *v88, *v96;
    uint32_t v7, v8, v9, v19, v21, v26, v27, v31;
    uint128_t v30, v41, v69, v94;
    struct s_143e297f0_32 *v36;
    struct s_143e297f0_33 *v39, *v99;
    v256_t v55, v56, v60, v64, v65, v66, v67, v68, v70, v80, v81, v85, v89, v90, v91, v92, v93, v95;

    v1 = (struct class_146559820 *)sub_144f97130(80);
    if (v1 == NULL) {
        return v1;
    }
    v1->vt = ((struct class_146559820_vtbl *)((void *)&g_146559820));
    v1->f0x8_64 = this->f0x8_64;
    v1->f0x10_8 = this->f0x10_8;
    v1->f0x18_64 = 0;
    v1->f0x20_32 = 0;
    v2 = this->f0x20_16;
    if (__builtin_expect(!!(v2 != 0), 0)) {
        v1->f0x20_16 = v2;
        v1->f0x22_16 = v2;
        v3 = (uint32_t)v2 << 2;
        v4 = sub_144d9c140(4, v3);
        v1->f0x18_64 = v4;
        v5 = (void *)this->f0x18_64;
        v6 = 0;
        do {
            *(uint32_u *)(v4 + v6) = *(uint32_u *)(((char *)(v5)) + v6);
            v6 = v6 + 4;
        } while (v3 != v6);
    }
    *(uint128_u *)&v1->f0x28_32 = 0;
    v7 = this->f0x2c_32;
    if (v7 == 0) {
        v8 = 0;
    } else {
        if (v7 < 14) {
            v9 = 1;
        } else {
            v10 = mulhi_u64((uint64_t)v7 * 100 + 86, 0x2f149902f149903) - 1;
            v11 = (v10 >> 1) | v10;
            v12 = (v11 >> 2) | v11;
            v13 = (v12 >> 4) | v12;
            v14 = (v13 >> 8) | v13;
            v15 = (v14 >> 16) | v14;
            v9 = (((v15 >> 32) | v15) + 1) >> 4;
        }
        v16 = (uint64_t)v9 * 336;
        v17 = sub_144d9c140(16, v16);
        v1->f0x30_64 = v17;
        if (v17 == 0) {
            __trap("bp");
        }
        v1->f0x28_32 = v9;
        v18 = 0;
        do {
            *(uint64_u *)(v17 + v18) = 0x8080808080808080;
            *(uint64_u *)(((char *)((void *)(v17 + v18))) + 8) = 0x8080808080808080;
            v18 = v18 + 336;
        } while (v16 != v18);
        v19 = this->f0x2c_32;
        if (__builtin_expect(!!(v19 == 0), 1)) {
            v8 = 0;
        } else {
            v20 = (void *)this->f0x30_64;
            v21 = v19;
            do {
                v22 = ((char *)(v20)) + 16;
                v23 = 0;
                do {
                    if (sub_overflow_s8(0, *(uint8_t *)(((char *)(v20)) + v23))) goto continue_b16;
                    v24 = (void *)v1->f0x30_64;
                    v25 = ((char *)(v22)) + v23 * 20;
                    v26 = *(uint32_u *)v25;
                    v27 = v1->f0x28_32 - 1;
                    v28 = (v26 >> 7) & v27;
                    for (;;) {
                        v29 = ((char *)(v24)) + v28 * 336;
                        v30 = *(uint128_t *)v29;
                        v31 = movemask8x16(v_select8x16(v30, v_neg8x16(v30), v30) & v_ne8x16(v30, 0));
                        if (v31 != 0) break;
                        v28 = ((uint32_t)v28 + 1) & v27;
                    }
                    v32 = ctz32(v31);
                    *(uint8_t *)(((char *)(v29)) + v32) = (uint8_t)v26 & 0x7f;
                    v33 = ((char *)(v29)) + v32 * 20;
                    *(uint32_u *)(((char *)(v33)) + 32) = *(uint32_u *)(((char *)(v25)) + 16);
                    *(uint128_u *)(((char *)(v33)) + 16) = *(uint128_u *)v25;
                    v21 = v21 - 1;
                continue_b16:
                    v23 = v23 + 1;
                } while (v23 != 16);
                v20 = ((char *)(v20)) + 336;
            } while (v21 != 0);
            v8 = this->f0x2c_32;
        }
    }
    v1->f0x2c_32 = v8;
    v1->f0x38_64 = 0;
    v1->f0x40_32 = 0;
    v34 = this->f0x40_16;
    if (v34 == 0) {
        v1->f0x48_32 = this->f0x48_32;
        return v1;
    }
    v1->f0x40_16 = v34;
    v1->f0x42_16 = v34;
    v35 = ((uint32_t)v34 << 7) + ((uint64_t)v34 << 3);
    v36 = (struct s_143e297f0_32 *)sub_144d9c140(8, v35);
    v37 = 0;
    do {
        v38 = ((char *)((void *)v36)) + v37;
        if (v38 != NULL) {
            sub_143e29fc0(((struct s_143e29fc0_0 *)(v38)));
        }
        v37 = v37 + 136;
    } while (v35 != v37);
    v1->f0x38_64 = (uint64_t)v36;
    v39 = (struct s_143e297f0_33 *)this->f0x38_64;
    v40 = v35 + (uint64_t)v39;
    do {
        v41 = *(uint128_u *)v39;
        *(uint128_u *)(((char *)((void *)v36)) + 12) = *(uint128_u *)(((char *)((void *)v39)) + 12);
        *(uint128_u *)v36 = v41;
        if ((void *)v36 == v39) {
            v36->f0x40_64 = v39->f0x40_64;
            *(uint128_u *)(((char *)((void *)v36)) + 48) = *(uint128_u *)(((char *)((void *)v39)) + 48);
            v36->f0x58_64 = v39->f0x58_64;
            v36->f0x60_32 = v39->f0x60_32;
        } else {
            if (__builtin_expect(!!(v36->f0x28_16 != v39->f0x28_16), 1)) {
                v42 = v36->f0x2a_16;
                if (v42 != 0) {
                    v43 = (void *)v36->f0x20_64;
                    v44 = (uint64_t)((uint32_t)v42 << 3) * 5;
                    v45 = 0;
                    do {
                        v46 = ((char *)(v43)) + v45;
                        if (*(uint16_u *)(((char *)(v46)) + 34) != 0) {
                            v47 = *(uint64_u *)(((char *)(v46)) + 24);
                            if (v47 != 0) {
                                sub_144d9c130(v47);
                            }
                        }
                        if (*(uint16_u *)(((char *)(v46)) + 18) == 0) goto continue_b36;
                        v48 = *(uint64_u *)(((char *)(v46)) + 8);
                        if (v48 != 0) {
                            sub_144d9c130(v48);
                        }
                    continue_b36:
                        v45 = v45 + 40;
                    } while (v44 != v45);
                    if (v43 != NULL) {
                        sub_144d9c130(((uint64_t)(v43)));
                    }
                }
            }
            sub_143e2a030(((struct s_143e2a030_0 *)(((char *)((void *)v36)) + 32)), ((struct s_143e2a030_1 *)(((char *)((void *)v39)) + 32)));
            v36->f0x40_64 = v39->f0x40_64;
            *(uint128_u *)(((char *)((void *)v36)) + 48) = *(uint128_u *)(((char *)((void *)v39)) + 48);
            v49 = v36->f0x50_16;
            v50 = v39->f0x50_16;
            if (__builtin_expect(!!(v49 == v50 || v36->f0x52_16 == 0), 0)) {
                v51 = v49;
                v52 = v50;
            } else {
                v53 = v36->f0x48_64;
                if (v53 == 0) {
                    v51 = v49;
                    v52 = v50;
                } else {
                    sub_144d9c130(v53);
                    v51 = v36->f0x50_16;
                    v52 = v39->f0x50_16;
                }
            }
            if (v51 != v52) {
                v36->f0x50_16 = v52;
                v36->f0x52_16 = v52;
                if (v52 == 0) {
                    v36->f0x48_64 = 0;
                    goto L_b55;
                }
                v54 = (void *)sub_144d9c140(4, (uint32_t)v52 << 2);
                v55 = concat256_128(__clobbered_ymm9h, xmm9);
                v56 = v_eq32x8(v55, v55);
                v57 = (uint64_t)v52 + 0x3fffffffffffffff;
                v58 = v57 & 0x3fffffffffffffff;
                v59 = v58 - ((uint32_t)v57 & 7) + 8;
                v60 = or256(v_shuffle64x4(zext256_64(v58), zext256_64(v58), 0, 0, 0, 0), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
                v61 = 0;
                v62 = 0;
                do {
                    v63 = ((char *)(v54)) + v61;
                    v61 = v61 + 32;
                    v64 = v_shuffle64x4(zext256_64(v62), zext256_64(v62), 0, 0, 0, 0);
                    v65 = concat256_128(v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v63 + 24), (uint128_t)((uint64_t)v63 + 28), 0, 2), v_shuffle64x2((uint128_t)((uint64_t)v63 + 16), (uint128_t)((uint64_t)v63 + 20), 0, 2)), v256(0, 0, 0, 0))), v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v63 + 8), (uint128_t)((uint64_t)v63 + 12), 0, 2), v_shuffle64x2((uint128_t)(uint64_t)v63, (uint128_t)((uint64_t)v63 + 4), 0, 2)), v256(0, 0, 0, 0))));
                    v66 = xor256(v56, v_shuffle64x4(v65, v65, 0, 2, 1, 3));
                    v67 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(or256(v64, v256(0x7, 0x6, 0x5, 0x4)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v60)), v_truncsats32to16x8(v_sgt64x4(xor256(or256(v64, v256(0x3, 0x2, 0x1, 0x0)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v60)));
                    v68 = xor256(v56, v_shuffle64x4(v67, v67, 0, 2, 1, 3));
                    v69 = (((uint128_t)v_truncsats32to16x4(extract128_256(v68, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v68))) & (((uint128_t)v_truncsats32to16x4(extract128_256(v66, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v66)));
                    v70 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v69, v69, 0, 2, 1, 3)), 31);
                    __unknown("unlifted vpmaskmovd mem=rw",   v54,   v62,   trunc128_256(v70),   0,   extract128_256(v70, 128),   0);
                    v62 = v62 + 8;
                } while (v59 != v62);
                v36->f0x48_64 = (uint64_t)v54;
                v52 = v36->f0x50_16;
                xmm9 = trunc128_256(v56);
            } else {
                v54 = (void *)v36->f0x48_64;
            }
            if (v52 != 0) {
                v71 = (void *)v39->f0x48_64;
                v72 = (uint32_t)v52 << 2;
                v73 = 0;
                do {
                    *(uint32_u *)(((char *)(v54)) + v73) = *(uint32_u *)(((char *)(v71)) + v73);
                    v73 = v73 + 4;
                } while (v72 != v73);
            }
        L_b55:
            v36->f0x60_32 = v39->f0x60_32;
            v36->f0x58_64 = v39->f0x58_64;
            v74 = v36->f0x70_16;
            v75 = v39->f0x70_16;
            if (__builtin_expect(!!(v74 == v75 || v36->f0x72_16 == 0), 0)) {
                v76 = v74;
                v77 = v75;
            } else {
                v78 = v36->f0x68_64;
                if (v78 == 0) {
                    v76 = v74;
                    v77 = v75;
                } else {
                    sub_144d9c130(v78);
                    v76 = v36->f0x70_16;
                    v77 = v39->f0x70_16;
                }
            }
            if (__builtin_expect(!!(v76 != v77), 1)) {
                v36->f0x70_16 = v77;
                v36->f0x72_16 = v77;
                if (v77 == 0) {
                    v36->f0x68_64 = 0;
                    goto continue_b70;
                }
                v79 = (void *)sub_144d9c140(4, (uint32_t)v77 << 2);
                v80 = concat256_128(__clobbered_ymm9h, xmm9);
                v81 = v_eq32x8(v80, v80);
                v82 = (uint64_t)v77 + 0x3fffffffffffffff;
                v83 = v82 & 0x3fffffffffffffff;
                v84 = v83 - ((uint32_t)v82 & 7) + 8;
                v85 = or256(v_shuffle64x4(zext256_64(v83), zext256_64(v83), 0, 0, 0, 0), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
                v86 = 0;
                v87 = 0;
                do {
                    v88 = ((char *)(v79)) + v86;
                    v86 = v86 + 32;
                    v89 = v_shuffle64x4(zext256_64(v87), zext256_64(v87), 0, 0, 0, 0);
                    v90 = concat256_128(v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v88 + 24), (uint128_t)((uint64_t)v88 + 28), 0, 2), v_shuffle64x2((uint128_t)((uint64_t)v88 + 16), (uint128_t)((uint64_t)v88 + 20), 0, 2)), v256(0, 0, 0, 0))), v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v88 + 8), (uint128_t)((uint64_t)v88 + 12), 0, 2), v_shuffle64x2((uint128_t)(uint64_t)v88, (uint128_t)((uint64_t)v88 + 4), 0, 2)), v256(0, 0, 0, 0))));
                    v91 = xor256(v81, v_shuffle64x4(v90, v90, 0, 2, 1, 3));
                    v92 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(or256(v89, v256(0x7, 0x6, 0x5, 0x4)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v85)), v_truncsats32to16x8(v_sgt64x4(xor256(or256(v89, v256(0x3, 0x2, 0x1, 0x0)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v85)));
                    v93 = xor256(v81, v_shuffle64x4(v92, v92, 0, 2, 1, 3));
                    v94 = (((uint128_t)v_truncsats32to16x4(extract128_256(v93, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v93))) & (((uint128_t)v_truncsats32to16x4(extract128_256(v91, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v91)));
                    v95 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v94, v94, 0, 2, 1, 3)), 31);
                    __unknown("unlifted vpmaskmovd mem=rw",   v79,   v87,   trunc128_256(v95),   0,   extract128_256(v95, 128),   0);
                    v87 = v87 + 8;
                } while (v84 != v87);
                v36->f0x68_64 = (uint64_t)v79;
                v77 = v36->f0x70_16;
                xmm9 = trunc128_256(v81);
            } else {
                v79 = (void *)v36->f0x68_64;
            }
            if (v77 == 0) goto continue_b70;
            v96 = (void *)v39->f0x68_64;
            v97 = (uint32_t)v77 << 2;
            v98 = 0;
            do {
                *(uint32_u *)(((char *)(v79)) + v98) = *(uint32_u *)(((char *)(v96)) + v98);
                v98 = v98 + 4;
            } while (v97 != v98);
        }
    continue_b70:
        v99 = ((struct s_143e297f0_33 *)(((char *)((void *)v39)) + 136));
        *(uint128_u *)(((char *)((void *)v36)) + 120) = *(uint128_u *)(((char *)((void *)v39)) + 120);
        v39 = v99;
        v36 = ((struct s_143e297f0_32 *)(((char *)((void *)v36)) + 136));
    } while ((uint64_t)v39 != v40);
    v1->f0x48_32 = this->f0x48_32;
    return v1;
}

struct s_143e29fc0_0 *sub_143e29fc0(struct s_143e29fc0_0 *a1)
{
    a1->f0x4_64 = 0x500000000;
    a1->f0xc_32 = 0x1000100;
    a1->f0x10_8 = 0;
    a1->f0x14_64 = 0x3e19999a;
    a1->f0x20_64 = 0;
    a1->f0x28_32 = 0;
    sub_140b85030(((struct s_140b84d70_1 *)(((char *)((void *)a1)) + 48)));
    sub_143e2a520(((struct s_140624690_32 *)(((char *)((void *)a1)) + 72)));
    sub_143e2a550(((struct s_14001b020_1 *)(((char *)((void *)a1)) + 104)));
    a1->f0x0_32 = 0x8451f94f;
    return a1;
}

void sub_143e2a030(struct s_143e2a030_0 *a1, struct s_143e2a030_1 *a2)
{
    uint128_t xmm9;
    uint16_t v1, v2, v7, v10, v11, v12, v13, v35, v36, v37, v38;
    int64_t v3, v5, v14, v18, v19, v20, v22, v23, v33, v34, v39, v43, v44, v45, v47, v48, v58, v59;
    struct s_143e2a030_32 *v4;
    void *v6, *v9, *v15, *v24, *v32, *v40, *v49, *v57;
    struct s_143e2a030_33 *v8;
    v256_t v16, v17, v21, v25, v26, v27, v28, v29, v31, v41, v42, v46, v50, v51, v52, v53, v54, v56;
    uint128_t v30, v55;

    v1 = a1->f0x8_16;
    v2 = a2->f0x8_16;
    if (v1 != v2) {
        a1->f0x8_16 = v2;
        a1->f0xa_16 = v2;
        if (v2 == 0) {
            a1->f0x0_64 = 0;
            return;
        }
        v3 = (uint64_t)((uint32_t)v2 << 3) * 5;
        v4 = (struct s_143e2a030_32 *)sub_144d9c140(8, v3);
        v5 = 0;
        do {
            v6 = ((char *)((void *)v4)) + v5;
            if (v6 != NULL) {
                *(uint64_u *)(((char *)(v6)) + 24) = 0;
                *(uint32_u *)(((char *)(v6)) + 32) = 0;
                *(uint32_u *)(((char *)(v6)) + 16) = 0;
                *(uint128_u *)v6 = 0;
            }
            v5 = v5 + 40;
        } while (v3 != v5);
        a1->f0x0_64 = (uint64_t)v4;
        v7 = a1->f0x8_16;
    } else {
        v7 = v1;
        v4 = (struct s_143e2a030_32 *)a1->f0x0_64;
    }
    if (v7 == 0) {
        return;
    }
    v8 = (struct s_143e2a030_33 *)a2->f0x0_64;
    v9 = ((char *)((void *)v8)) + (uint64_t)v7 * 40;
    do {
        v4->f0x0_64 = v8->f0x0_64;
        if ((void *)v4 == v8) goto continue_b41;
        v10 = v4->f0x10_16;
        v11 = v8->f0x10_16;
        if (v10 == v11 || v4->f0x12_16 == 0) {
            v12 = v10;
            v13 = v11;
        } else {
            v14 = v4->f0x8_64;
            if (v14 == 0) {
                v12 = v10;
                v13 = v11;
            } else {
                sub_144d9c130(v14);
                v12 = v4->f0x10_16;
                v13 = v8->f0x10_16;
            }
        }
        if (__builtin_expect(!!(v12 != v13), 0)) {
            v4->f0x10_16 = v13;
            v4->f0x12_16 = v13;
            if (v13 == 0) {
                v4->f0x8_64 = 0;
                goto L_b26;
            }
            v15 = (void *)sub_144d9c140(4, (uint32_t)v13 << 2);
            v16 = concat256_128(__clobbered_ymm9h, xmm9);
            v17 = v_eq32x8(v16, v16);
            v18 = (uint64_t)v13 + 0x3fffffffffffffff;
            v19 = v18 & 0x3fffffffffffffff;
            v20 = v19 - ((uint32_t)v18 & 7) + 8;
            v21 = or256(v_shuffle64x4(zext256_64(v19), zext256_64(v19), 0, 0, 0, 0), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
            v22 = 0;
            v23 = 0;
            do {
                v24 = ((char *)(v15)) + v22;
                v22 = v22 + 32;
                v25 = v_shuffle64x4(zext256_64(v23), zext256_64(v23), 0, 0, 0, 0);
                v26 = concat256_128(v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v24 + 24), (uint128_t)((uint64_t)v24 + 28), 0, 2), v_shuffle64x2((uint128_t)((uint64_t)v24 + 16), (uint128_t)((uint64_t)v24 + 20), 0, 2)), v256(0, 0, 0, 0))), v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v24 + 8), (uint128_t)((uint64_t)v24 + 12), 0, 2), v_shuffle64x2((uint128_t)(uint64_t)v24, (uint128_t)((uint64_t)v24 + 4), 0, 2)), v256(0, 0, 0, 0))));
                v27 = xor256(v17, v_shuffle64x4(v26, v26, 0, 2, 1, 3));
                v28 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(or256(v25, v256(0x7, 0x6, 0x5, 0x4)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v21)), v_truncsats32to16x8(v_sgt64x4(xor256(or256(v25, v256(0x3, 0x2, 0x1, 0x0)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v21)));
                v29 = xor256(v17, v_shuffle64x4(v28, v28, 0, 2, 1, 3));
                v30 = (((uint128_t)v_truncsats32to16x4(extract128_256(v29, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v29))) & (((uint128_t)v_truncsats32to16x4(extract128_256(v27, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v27)));
                v31 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v30, v30, 0, 2, 1, 3)), 31);
                __unknown("unlifted vpmaskmovd mem=rw",   v15,   v23,   trunc128_256(v31),   0,   extract128_256(v31, 128),   0);
                v23 = v23 + 8;
            } while (v20 != v23);
            v4->f0x8_64 = (uint64_t)v15;
            v13 = v4->f0x10_16;
            xmm9 = trunc128_256(v17);
        } else {
            v15 = (void *)v4->f0x8_64;
        }
        if (v13 != 0) {
            v32 = (void *)v8->f0x8_64;
            v33 = (uint32_t)v13 << 2;
            v34 = 0;
            do {
                *(uint32_u *)(((char *)(v15)) + v34) = *(uint32_u *)(((char *)(v32)) + v34);
                v34 = v34 + 4;
            } while (v33 != v34);
        }
    L_b26:
        v35 = v4->f0x20_16;
        v36 = v8->f0x20_16;
        if (__builtin_expect(!!(v35 == v36 || v4->f0x22_16 == 0), 0)) {
            v37 = v35;
            v38 = v36;
        } else {
            v39 = v4->f0x18_64;
            if (v39 == 0) {
                v37 = v35;
                v38 = v36;
            } else {
                sub_144d9c130(v39);
                v37 = v4->f0x20_16;
                v38 = v8->f0x20_16;
            }
        }
        if (v37 != v38) {
            v4->f0x20_16 = v38;
            v4->f0x22_16 = v38;
            if (v38 == 0) {
                v4->f0x18_64 = 0;
                goto continue_b41;
            }
            v40 = (void *)sub_144d9c140(4, (uint32_t)v38 << 2);
            v41 = concat256_128(__clobbered_ymm9h, xmm9);
            v42 = v_eq32x8(v41, v41);
            v43 = (uint64_t)v38 + 0x3fffffffffffffff;
            v44 = v43 & 0x3fffffffffffffff;
            v45 = v44 - ((uint32_t)v43 & 7) + 8;
            v46 = or256(v_shuffle64x4(zext256_64(v44), zext256_64(v44), 0, 0, 0, 0), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
            v47 = 0;
            v48 = 0;
            do {
                v49 = ((char *)(v40)) + v47;
                v47 = v47 + 32;
                v50 = v_shuffle64x4(zext256_64(v48), zext256_64(v48), 0, 0, 0, 0);
                v51 = concat256_128(v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v49 + 24), (uint128_t)((uint64_t)v49 + 28), 0, 2), v_shuffle64x2((uint128_t)((uint64_t)v49 + 16), (uint128_t)((uint64_t)v49 + 20), 0, 2)), v256(0, 0, 0, 0))), v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v49 + 8), (uint128_t)((uint64_t)v49 + 12), 0, 2), v_shuffle64x2((uint128_t)(uint64_t)v49, (uint128_t)((uint64_t)v49 + 4), 0, 2)), v256(0, 0, 0, 0))));
                v52 = xor256(v42, v_shuffle64x4(v51, v51, 0, 2, 1, 3));
                v53 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(or256(v50, v256(0x7, 0x6, 0x5, 0x4)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v46)), v_truncsats32to16x8(v_sgt64x4(xor256(or256(v50, v256(0x3, 0x2, 0x1, 0x0)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v46)));
                v54 = xor256(v42, v_shuffle64x4(v53, v53, 0, 2, 1, 3));
                v55 = (((uint128_t)v_truncsats32to16x4(extract128_256(v54, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v54))) & (((uint128_t)v_truncsats32to16x4(extract128_256(v52, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v52)));
                v56 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v55, v55, 0, 2, 1, 3)), 31);
                __unknown("unlifted vpmaskmovd mem=rw",   v40,   v48,   trunc128_256(v56),   0,   extract128_256(v56, 128),   0);
                v48 = v48 + 8;
            } while (v45 != v48);
            v4->f0x18_64 = (uint64_t)v40;
            v38 = v4->f0x20_16;
            xmm9 = trunc128_256(v42);
        } else {
            v40 = (void *)v4->f0x18_64;
        }
        if (v38 == 0) goto continue_b41;
        v57 = (void *)v8->f0x18_64;
        v58 = (uint32_t)v38 << 2;
        v59 = 0;
        do {
            *(uint32_u *)(((char *)(v40)) + v59) = *(uint32_u *)(((char *)(v57)) + v59);
            v59 = v59 + 4;
        } while (v58 != v59);
    continue_b41:
        v8 = ((struct s_143e2a030_33 *)(((char *)((void *)v8)) + 40));
        v4 = ((struct s_143b99b20_0 *)(((char *)((void *)v4)) + 40));
    } while (v8 != v9);
    return;
}
