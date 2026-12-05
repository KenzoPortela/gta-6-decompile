#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141070bc0.h"
#include "unsorted/140001000.h"
#include "unsorted/140003a10.h"
#include "unsorted/140003ab0.h"
#include "unsorted/140003fc0.h"
#include "unsorted/140014c60.h"
#include "unsorted/140052c00.h"
#include "unsorted/14006afe0.h"
#include "unsorted/140070440.h"
#include "unsorted/140072420.h"
#include "unsorted/1400b0ec0.h"
#include "unsorted/140bb2c30.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144e6d7e0.h"
#include "unsorted/144ecf830.h"
#include "unsorted/14519f120.h"
#include "unsorted/1454ef300.h"

void sub_141070bc0(struct s_141070bc0_0 *a1, void *a2, struct s_141070bc0_2 *a3)
{
    uint32_t v1, v4, v5, v9, v13, v14, v17;
    uint64_t v2, v6, v8, v10, v12, v16, v18, v19;
    struct s_141070bc0_32 *v3;
    int32_t v7, v20, v21;
    struct s_141070bc0_33 *v11;
    void *v15;
    uint32_t local_5c;
    uint8_t local_58[17];

    v1 = a1->f0x30_32;
    v2 = (uint64_t)v1 & 0x1ffff;
    if (v2 == 0x1ffff) {
        return;
    }
    v3 = ((struct s_140002320_36 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3))));
    if (v3 == NULL) {
        return;
    }
    v4 = *(uint32_u *)(v3->f0x28_64 + (v2 << 2));
    if (((v4 >> 17) & 0x3ff) != v1 >> 22 || (v5 = v3->f0x30_32, (v4 & v5) != v5)) {
        return;
    }
    v6 = v3->f0x0_64;
    if (v6 == 0) {
        return;
    }
    v7 = a3->f0x4_32;
    if (v7 < 1) {
        return;
    }
    v8 = v6 + (uint32_t)v2 * v3->f0x8_32;
    v9 = 0;
    v10 = (uint32_t)v7;
    do {
        v11 = (struct s_141070bc0_33 *)sub_1454ef300(v10, a3->f0x8_64, v9);
        if (v11 == NULL) goto continue_b11;
        v12 = sub_141070d30(((struct s_140003ab0_36 *)(v11)), a2, v8);
        v13 = v11->f0x0_32;
        local_5c = v13;
        sub_141070e00(((struct s_140003fc0_0 *)(((char *)((void *)a1)) + 16)), ((struct s_1400155c0_1 *)(local_58)), &local_5c);
        v14 = *(uint32_u *)&local_58[12];
        v15 = *(ptr_u *)local_58;
        v16 = v14 >> 4;
        v17 = (uint64_t)(v14 & 0xf) * 3;
        if (*(uint8_t *)&local_58[16] == 1) {
            v18 = (v17 << 4) + (v16 * 784 + (uint64_t)v15);
            *(uint32_u *)(v18 + 16) = v13;
            *(v256_u *)(v18 + 24) = v256(0, 0, 0, 0);
            *(uint8_t *)(v18 + 56) = 0;
        }
        v19 = (v17 << 4) + ((uint64_t)v15 + v16 * 784) + 56;
        if ((uint8_t)v12 > *(uint8_t *)v19) {
            *(uint8_t *)v19 = v12;
        }
    continue_b11:
        v20 = a3->f0x4_32;
        v21 = v9 + 1;
        v9 = v21;
        v10 = (uint32_t)v20;
    } while ((int32_t)v9 < v20);
    return;
}

uint64_t sub_141070d30(struct s_141070d30_0 *a1, void *a2, uint64_t a3)
{
    uint64_t rax;
    uint64_t v1;
    void *v2;
    uint8_t local_120[258];

    if (a1->f0x8_64 == 0) {
        v1 = (rax & 0xffffffffffffff00) | 1;
    } else {
        *(uint16_u *)local_120 = 0;
        *(uint8_t *)&local_120[2] = 1;
        *(v256_u *)&local_120[8] = v256(0, 0, 0, 0);
        *(v256_u *)&local_120[40] = v256(0, 0, 0, 0);
        *(uint16_u *)&local_120[72] = 0;
        *(v256_u *)&local_120[80] = v256(0, 0, 0, 0);
        *(uint32_u *)&local_120[112] = 0;
        *(v256_u *)&local_120[216] = v256(0, 0, 0, 0);
        *(v256_u *)&local_120[120] = v256(0, 0, 0, 0);
        *(v256_u *)&local_120[152] = v256(0, 0, 0, 0);
        *(v256_u *)&local_120[184] = v256(0, 0, 0, 0);
        *(v256_u *)&local_120[226] = v256(0, 0, 0, 0);
        sub_144ed0120(local_120, 0, a2);
        sub_144ed0120(local_120, 1, ((void *)(a3)));
        v2 = (void *)a1->f0x8_64;
        v1 = VCALL(v2, 2)(v2, local_120, a3, a2);
    }
    return v1;
}

int8_t sub_141070de0(struct s_141070de0_0 *a1)
{
    return a1->f0x8_8;
}

void class_146351b90::vf2(struct s_1400704c0_1 *a2)
{
    sub_141071360(a2, ((struct s_140bb2c30_34 *)(this->f0x8_64))); return;
}

void sub_141070e00(struct s_141070e00_0 *a1, struct s_141070e00_1 *a2, void *a3)
{
    uint32_t v1, v3, v4, v5, v6, v8, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23,
        v25, v26, v27, v28, v42, v43, v45, v49, v50, v54, v56, v59, v60, v68, v70, v73, v74;
    void *v2, *v9, *v24, *v38, *v40, *v51, *v52, *v53, *v55, *v57, *v58, *v61, *v63, *v64, *v65, *v66,
        *v67, *v69, *v71, *v72, *v75, *v77, *v78, *v79;
    uint8_t v7, v44;
    uint128_t v10, v48;
    uint64_t v29, v30, v31, v32, v33, v34, v35, v36, v37, v39, v41, v46, v47, v62, v76, v80, v81;
    uint32_t local_a4;

    for (;;) {
        v1 = a1->f0x0_32;
        v2 = (void *)a1->f0x8_64;
        if (v1 == 0) {
            v3 = 0;
            v4 = 0;
        } else {
            v5 = v1 - 1;
            v6 = *(uint32_u *)a3;
            v7 = (uint8_t)v6 & 0x7f;
            v8 = (v6 >> 7) & v5;
            for (;;) {
                v9 = ((char *)(v2)) + (uint64_t)v8 * 784;
                v10 = *(uint128_t *)v9;
                v11 = movemask8x16(v_eq8x16(v10, v_shuffle8x16((uint128_t)v7, (uint128_t)v7, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v11 != 0) {
                    v12 = (uint16_t)v11;
                    do {
                        v13 = ctz32(v12);
                        if (*(uint32_u *)(((char *)(v9)) + 16 + v13 * 48) != v6) goto continue_141070ebb;
                        v14 = v1 << 4;
                        v15 = v13 | (v8 << 4);
                        if (v15 == v14) {
                            v16 = v14;
                        } else {
                            v17 = v15;
                            do {
                                if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v2)) + (uint64_t)(v17 >> 4) * 784 + (v17 & 0xf)))) {
                                    v16 = v17;
                                    goto L_b61;
                                }
                                v18 = v17 + 1;
                                v17 = v18;
                            } while (v14 != v17);
                            v16 = v14;
                        }
                    L_b61:
                        a2->f0x8_32 = v14;
                        a2->f0xc_32 = v16;
                        a2->f0x10_8 = 0;
                        a2->f0x0_64 = (uint64_t)v2;
                        return;
                    continue_141070ebb:
                        v19 = (v12 - 1) & v12;
                        v12 = v19;
                    } while (v12 != 0);
                }
                v20 = movemask8x16(v_select8x16(v10, v_neg8x16(v10), v10) & v_ne8x16(v10, 0));
                if (v20 != 0) break;
                v8 = (v8 + 1) & v5;
            }
            v21 = a1->f0x4_32;
            if (v21 != v1 * 1392 / 100) {
                v22 = ctz32(v20);
                *(uint8_t *)(((char *)(v9)) + v22) = v7;
                a1->f0x4_32 = a1->f0x4_32 + 1;
                v23 = (v8 << 4) | v22;
                v24 = (void *)a1->f0x8_64;
                v25 = a1->f0x0_32 << 4;
                if (v23 == v25) {
                    v26 = v23;
                } else {
                    v26 = v23;
                    for (;;) {
                        if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v24)) + (uint64_t)(v26 >> 4) * 784 + (v26 & 0xf)))) break;
                        v27 = v26 + 1;
                        if (v25 == v27) {
                            v26 = v25;
                            break;
                        }
                        v26 = v27;
                    }
                }
                a2->f0x0_64 = (uint64_t)v24;
                a2->f0x8_32 = v25;
                a2->f0xc_32 = v26;
                a2->f0x10_8 = 1;
                break;
            }
            v3 = v21;
            v4 = v1;
        }
        v28 = v3 << 1;
        v29 = mulhi_u64((uint64_t)(v28 < 17 ? 16 : v28) * 100 + 86, 0x2f149902f149903) - 1;
        v30 = (v29 >> 1) | v29;
        v31 = (v30 >> 2) | v30;
        v32 = (v31 >> 4) | v31;
        v33 = (v32 >> 8) | v32;
        v34 = ((v33 >> 16) | v33) + 1;
        v35 = (v34 >> 4) * 784;
        v36 = sub_144d9c140(16, v35);
        a1->f0x8_64 = v36;
        a1->f0x0_32 = (uint32_t)(v34 >> 4);
        v37 = 0;
        do {
            *(uint64_u *)(v36 + v37) = 0x8080808080808080;
            *(uint64_u *)(((char *)((void *)(v36 + v37))) + 8) = 0x8080808080808080;
            v37 = v37 + 784;
        } while (v35 != v37);
        if (v4 != 0) {
            v38 = v2;
            do {
                v39 = 0;
                do {
                    v40 = ((char *)(v38)) + v39;
                    if (sub_overflow_s8(0, *(uint8_t *)v40)) goto continue_b16;
                    v41 = (uint64_t)v38 + 16 + v39 * 48;
                    v42 = *(uint32_u *)v41;
                    v43 = a1->f0x0_32;
                    v44 = (uint8_t)v42 & 0x7f;
                    local_a4 = ((uint64_t)v42 & 0xffffffffffffff00) | v44;
                    v45 = (v43 - 1) & (v42 >> 7);
                    v46 = v43;
                    do {
                        v47 = a1->f0x8_64 + (uint64_t)v45 * 784;
                        v48 = *(uint128_t *)v47;
                        v49 = movemask8x16(v_select8x16(v48, v_neg8x16(v48), v48) & v_ne8x16(v48, 0));
                        if (v49 == 0) goto continue_b29;
                        v50 = ctz32(v49);
                        *(uint8_t *)(v47 + v50) = v44;
                        v51 = (void *)(v47 + v50 * 48);
                        *(uint32_u *)(((char *)(v51)) + 16) = *(uint32_u *)v41;
                        v52 = ((char *)(v51)) + 24;
                        *(uint128_u *)v52 = 0;
                        v53 = (void *)(v41 + 12);
                        v54 = *(uint32_u *)v53;
                        v55 = (void *)(v41 + 8);
                        v56 = *(uint32_u *)v55;
                        if (((v56 != 0) | (v54 == 0)) != 1) {
                            v57 = (void *)sub_144d9c140(4, (uint64_t)v54 << 2);
                            v58 = ((char *)(v51)) + 32;
                            *(ptr_u *)v58 = v57;
                            if (v57 == NULL) {
                                __trap("bp");
                            }
                            *(uint32_u *)v52 = v54;
                            v59 = *(uint32_u *)v53;
                            if (v59 == 0) {
                                v60 = 0;
                            } else {
                                v61 = *(ptr_u *)(v41 + 16);
                                v62 = 0;
                                do {
                                    v63 = ((char *)(v57)) + v62;
                                    if (v63 != NULL) {
                                        *(uint32_u *)v63 = *(uint32_u *)(((char *)(v61)) + v62);
                                    }
                                    v62 = v62 + 4;
                                } while ((uint64_t)v59 << 2 != v62);
                                v60 = *(uint32_u *)v53;
                                v57 = *(ptr_u *)v58;
                            }
                            *(uint32_u *)v52 = *(uint32_u *)v55;
                            *(uint32_u *)v55 = 0;
                            *(uint32_u *)(((char *)(v51)) + 28) = v60;
                            *(uint32_u *)v53 = 0;
                            if (v57 != NULL) {
                                sub_144d9c130(((uint64_t)(v57)));
                            }
                        } else {
                            *(uint32_u *)v52 = v56;
                            *(uint32_u *)(((char *)(v51)) + 28) = v54;
                            *(uint32_u *)v53 = 0;
                        }
                        v64 = ((char *)(v51)) + 32;
                        *(uint64_u *)v64 = 0;
                        v65 = (void *)(v41 + 16);
                        *(uint64_u *)v64 = *(uint64_u *)v65;
                        *(uint64_u *)v65 = 0;
                        *(uint32_u *)v55 = 0;
                        v66 = ((char *)(v51)) + 40;
                        *(uint128_u *)v66 = 0;
                        v67 = (void *)(v41 + 28);
                        v68 = *(uint32_u *)v67;
                        v69 = (void *)(v41 + 24);
                        v70 = *(uint32_u *)v69;
                        if (((v70 != 0) | (v68 == 0)) != 1) {
                            v71 = (void *)sub_144d9c140(4, (uint64_t)v68 << 2);
                            v72 = ((char *)(v51)) + 48;
                            *(ptr_u *)v72 = v71;
                            if (v71 == NULL) {
                                __trap("bp");
                            }
                            *(uint32_u *)v66 = v68;
                            v73 = *(uint32_u *)v67;
                            if (v73 == 0) {
                                v74 = 0;
                            } else {
                                v75 = *(ptr_u *)(v41 + 32);
                                v76 = 0;
                                do {
                                    v77 = ((char *)(v71)) + v76;
                                    if (v77 != NULL) {
                                        *(uint32_u *)v77 = *(uint32_u *)(((char *)(v75)) + v76);
                                    }
                                    v76 = v76 + 4;
                                } while ((uint64_t)v73 << 2 != v76);
                                v74 = *(uint32_u *)v67;
                                v71 = *(ptr_u *)v72;
                            }
                            *(uint32_u *)v66 = *(uint32_u *)v69;
                            *(uint32_u *)v69 = 0;
                            *(uint32_u *)(((char *)(v51)) + 44) = v74;
                            *(uint32_u *)v67 = 0;
                            if (v71 != NULL) {
                                sub_144d9c130(((uint64_t)(v71)));
                            }
                        } else {
                            *(uint32_u *)v66 = v70;
                            *(uint32_u *)(((char *)(v51)) + 44) = v68;
                        }
                        v78 = ((char *)(v51)) + 48;
                        *(uint64_u *)v78 = 0;
                        v79 = (void *)(v41 + 32);
                        *(uint64_u *)v78 = *(uint64_u *)v79;
                        *(uint64_u *)v79 = 0;
                        *(uint32_u *)v69 = 0;
                        *(uint8_t *)(((char *)(v51)) + 56) = *(uint8_t *)(v41 + 40);
                        *(uint8_t *)v40 = 128;
                        *(uint32_u *)v67 = 0;
                        v80 = *(uint64_u *)v79;
                        if (v80 != 0) {
                            sub_144d9c130(v80);
                        }
                        *(uint32_u *)v69 = 0;
                        *(uint64_u *)v79 = 0;
                        *(uint32_u *)v53 = 0;
                        v81 = *(uint64_u *)v65;
                        if (v81 != 0) {
                            sub_144d9c130(v81);
                        }
                        *(uint32_u *)v55 = 0;
                        *(uint64_u *)v65 = 0;
                        v46 = a1->f0x0_32;
                    continue_b29:
                        v45 = (v45 + 1) & (uint32_t)(v46 - 1);
                    } while ((uint16_t)v49 == 0);
                continue_b16:
                    v39 = v39 + 1;
                } while (v39 != 16);
                v38 = ((char *)(v38)) + 784;
            } while ((uint64_t)v38 != (uint64_t)v4 * 784 + (uint64_t)v2);
        }
        if (v2 != NULL) {
            sub_144d9c130(((uint64_t)(v2)));
        }
    }
    return;
}

int32_t sub_141071360(struct s_144e6e530_1 *a1, struct s_141071360_1 *a2)
{
    uint64_t rsi;
    uint32_t v1;
    uint16_t v2, v5;
    uint64_t v3, v4, v6;
    struct class_146600350 *v7;

    if (a2 == NULL) {
        v1 = 0;
    } else {
        v2 = a2->f0x10_16;
        v1 = (rsi & 0xffffffffffffff00) | a2->f0x0_8;
        if (v2 == 0) {
            return v1;
        }
        v3 = 0;
        v4 = 0;
        v5 = v2;
        do {
            v6 = a2->f0x8_64 + v3;
            v7 = ((struct class_146600350 *)(*(ptr_u *)(v6 + 8)));
            if (v7 == NULL) goto continue_b6;
            if ((uint8_t)sub_14519fae0(v7, a1) != 0) {
                v1 = (rsi & 0xffffffffffffff00) | *(uint8_t *)v6;
                break;
            }
            v5 = a2->f0x10_16;
        continue_b6:
            v4 = v4 + 1;
            v3 = v3 + 16;
        } while (v4 < v5);
    }
    return v1;
}
