#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140e5f1b0.h"
#include "unsorted/1400065c0.h"
#include "unsorted/14000ae60.h"
#include "unsorted/14006a390.h"
#include "unsorted/140180fe0.h"
#include "unsorted/1402af490.h"
#include "unsorted/144eb14c0.h"
#include "unsorted/14531c4a0.h"

int32_t sub_140e5f1b0(struct s_140e5f1b0_0 *a1, void *a2, void *a3, void *a4, uint64_t a5, uint8_t a6)
{
    uint64_t v1, v47, v49, v50, v53, v56, v63, v67, v70, v72, v73, v74, v75, v76;
    uint8_t v2, v4, v9, v45, v46, v80, v82;
    struct s_140e5f1b0_32 *v3, *v5, *v62;
    struct s_140e5f1b0_37 *v6;
    struct s_140e5f1b0_38 *v7;
    uint32_t v8, v10, v11, v12, v13, v14, v17, v18, v21, v22, v23, v24, v26, v27, v28, v29, v30, v31,
        v33, v34, v37, v38, v39, v40, v41, v55, v59, v65, v66, v68, v79;
    void *v15, *v19, *v35, *v42, *v43, *v48, *v51, *v52, *v54, *v61, *v69;
    uint128_t v16, v20, v32, v36;
    struct s_14531d810_1 *v25;
    struct s_140e5f1b0_40 *v44;
    struct s_140e5f1b0_43 *v57;
    uint16_t v58, v64, v78;
    bool v60, v81;
    struct s_140e5f1b0_34 *v71;
    struct s_140e5f1b0_35 *v77;

    v1 = a5;
    v2 = a6;
    v3 = *(ptr_u *)a2;
    if (v3 == NULL) {
        return 0;
    }
    v4 = v3->f0x2c_8;
    v5 = *(ptr_u *)a3;
    if (v4 == 1) {
        if (v5 != NULL) {
            return 0;
        }
        v5 = NULL;
    } else if (v4 > 2) {
        if ((int32_t)v3->f0xc_32 >= 0) {
            return 0;
        }
        if (v5->f0x2b_8 > 4) {
            return 0;
        }
        v6 = *(ptr_u *)(*(uint64_u *)&g_14a9e88c0 + 0xb4f0);
        v7 = (struct s_140e5f1b0_38 *)sub_144eb5520(a1, v5, v3);
        v8 = a1->f0xb500_32;
        if (v8 == 0) {
            return 0;
        }
        v9 = v7->f0x1b_8;
        v10 = v5->f0x14_32;
        v11 = v8 - 1;
        v12 = ((v10 >> 16) ^ v10) * 0x85ebca6b;
        v13 = ((v12 >> 13) ^ v12) * 0xc2b2ae35;
        v14 = (v13 >> 16) ^ v13;
        v15 = (void *)a1->f0xb510_64;
        v16 = (uint8_t)v14 & 0x7f;
        v17 = v14 >> 7;
        for (;;) {
            v18 = v17 & v11;
            v19 = v15 + (uint64_t)v18 * 144;
            v20 = *(uint128_t *)v19;
            v21 = movemask8x16(v_eq8x16(v20, v_shuffle8x16(v16, v16, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v21 != 0) {
                v22 = (uint16_t)v21;
                do {
                    v23 = ctz32(v22);
                    if (*(uint32_u *)(v19 + ((uint64_t)v23 << 3) + 16) != v10) goto continue_140e5f68f;
                    v24 = (v18 << 4) | v23;
                    if (v24 == -1) {
                        v25 = NULL;
                        goto break_b27;
                    }
                    v26 = *(uint32_u *)(v15 + (uint64_t)(v24 >> 4) * 144 + ((uint64_t)(v23 & 0xf) << 3) + 20);
                    if (v26 == 0xfde8) {
                        v25 = NULL;
                        goto break_b27;
                    }
                    v25 = (struct s_14531d810_1 *)((uint64_t)v26 * 60 + *(uint64_u *)(*(uint64_u *)a1->f0xb4f0_64 + 8));
                    goto break_b27;
                continue_140e5f68f:
                    v27 = (v22 - 1) & v22;
                    v22 = v27;
                } while (v22 != 0);
            }
            if (movemask8x16(v_select8x16(v20, v_neg8x16(v20), v20) & v_ne8x16(v20, 0)) != 0) {
                v25 = NULL;
                break;
            }
            v17 = v18 + 1;
        }
    break_b27:
        v28 = v3->f0x14_32;
        v29 = ((v28 >> 16) ^ v28) * 0x85ebca6b;
        v30 = ((v29 >> 13) ^ v29) * 0xc2b2ae35;
        v31 = (v30 >> 16) ^ v30;
        v32 = (uint8_t)v31 & 0x7f;
        v33 = v31 >> 7;
        for (;;) {
            v34 = v33 & v11;
            v35 = v15 + (uint64_t)v34 * 144;
            v36 = *(uint128_t *)v35;
            v37 = movemask8x16(v_eq8x16(v36, v_shuffle8x16(v32, v32, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v37 != 0) {
                v38 = (uint16_t)v37;
                do {
                    v39 = ctz32(v38);
                    if (*(uint32_u *)(v35 + ((uint64_t)v39 << 3) + 16) != v28) goto continue_140e5f6b7;
                    v40 = (v34 << 4) | v39;
                    if (v40 == -1) {
                        return 0;
                    }
                    v41 = *(uint32_u *)(v15 + (uint64_t)(v40 >> 4) * 144 + ((uint64_t)(v39 & 0xf) << 3) + 20);
                    if (v41 == 0xfde8) {
                        return 0;
                    }
                    if (v25 == NULL) {
                        return 0;
                    }
                    v42 = *(ptr_u *)(*(uint64_u *)a1->f0xb4f0_64 + 8);
                    if (v42 == NULL) {
                        return 0;
                    }
                    v43 = v42 + (uint64_t)v41 * 60;
                    v44 = (struct s_140e5f1b0_40 *)sub_14531d810(v6, v25, v43);
                    if (((v9 != 0) | v2) == 0) {
                        v45 = *(uint8_t *)(v43 + 44);
                        if (v45 == 0) {
                            v46 = 255;
                        } else {
                            v47 = *(uint32_u *)(v43 + 56);
                            v48 = *(ptr_u *)(v6->f0x8_64 + 8);
                            v49 = 0;
                            for (;;) {
                                if (*(uint32_u *)(v48 + (uint64_t)(uint32_t)(v47 + v49) * 20) == v10) {
                                    v46 = v49;
                                    break;
                                }
                                v49 = v49 + 1;
                                if (v45 == v49) {
                                    v46 = 255;
                                    break;
                                }
                            }
                        }
                    } else {
                        v46 = 255;
                    }
                    v50 = *(uint32_u *)(v43 + 56);
                    v51 = *(ptr_u *)(v6->f0x8_64 + 8);
                    v52 = *(ptr_u *)(v6->f0x0_64 + 8);
                    v53 = 0;
                    do {
                        v54 = v52 + (uint64_t)*(uint16_u *)(v51 + (uint64_t)(uint32_t)(v50 + v53) * 20 + 2) * 60;
                        v55 = *(uint32_u *)(v54 + 52);
                        v56 = (uint64_t)v55 & 0xffff;
                        if (v56 == 0xffff || (uint32_t)v56 > 4799) goto continue_b50;
                        v57 = *(ptr_u *)((void *)a1 + (v56 << 3) + 3120);
                        if (v57 == NULL) goto continue_b50;
                        v58 = v57->f0x8_16;
                        v59 = v55 >> 16;
                        v60 = v57->f0x48_16 != 0;
                        if (v59 < v58 && ((v58 != 0) | v60) != 0) {
                            v61 = (void *)v57->f0x0_64;
                            if (v61 == NULL) goto continue_b50;
                            v62 = v61 + (uint64_t)v59 * 52;
                            if (v5 == v62 || v62->f0x2b_8 > 4) goto continue_b50;
                            if (v9 == 0) {
                                v44 = (struct s_140e5f1b0_40 *)sub_14531d810(v6, v54, v43);
                                v63 = __clobbered_r10;
                            } else {
                                v63 = v59;
                                v46 = v53;
                            }
                            if (v44 != NULL) {
                                v64 = v44->f0xa_16;
                                if (v64 != 0xffff && ((v2 ^ 1) & !(((uint32_t)v64 >> ((uint32_t)v46 & 0x1f)) & 1)) != 0) goto continue_b50;
                            }
                            *(ptr_u *)a3 = v3;
                            *(uint64_u *)a4 = ((uint64_t)((uint32_t)v53 + (int16_t)v3->f0x26_16) << 5) + *(uint64_u *)(*(uint64_u *)((void *)a1 + ((uint64_t)v3->f0x14_16 << 3) + 3120) + 16);
                            *(ptr_u *)a2 = v62;
                            return (v63 & 0xffffffffffffff00) | 1;
                        }
                    continue_b50:
                        v53 = v53 + 1;
                    } while (v4 != v53);
                    return 0;
                continue_140e5f6b7:
                    v65 = (v38 - 1) & v38;
                    v38 = v65;
                } while (v38 != 0);
            }
            if (movemask8x16(v_select8x16(v36, v_neg8x16(v36), v36) & v_ne8x16(v36, 0)) != 0) {
                return 0;
            }
            v33 = v34 + 1;
        }
    }
    v66 = (int16_t)v3->f0x26_16;
    v67 = (uint64_t)v66 << 5;
    v68 = *(uint32_u *)(*(uint64_u *)(*(uint64_u *)((void *)a1 + ((uint64_t)v3->f0x14_16 << 3) + 3120) + 16) + v67 + 4);
    v69 = *(ptr_u *)((void *)a1 + ((uint64_t)(uint16_t)v68 << 3) + 3120);
    if (v69 == NULL) {
        v70 = 0;
    } else {
        v70 = (uint64_t)(v68 >> 16) * 52 + *(uint64_u *)v69;
    }
    *(ptr_u *)a3 = v3;
    v71 = *(ptr_u *)((void *)a1 + ((uint64_t)v3->f0x14_16 << 3) + 3120);
    if (v70 == (uint64_t)v5) {
        v72 = (uint64_t)(v66 + 1) << 5;
        v73 = v71->f0x10_64 + v72;
        *(uint64_u *)a4 = v73;
        v74 = *(uint32_u *)(v73 + 4);
    } else {
        v72 = v71->f0x10_64 + v67;
        *(uint64_u *)a4 = v72;
        v74 = *(uint32_u *)(v72 + 4);
    }
    v75 = v74 & 0xffff;
    if (v75 == 0xffff || (uint32_t)v75 > 4799) {
        v76 = 0;
        *(uint64_u *)a2 = v76;
        return (v72 & 0xffffffffffffff00) | ((v76 != 0) & ((v76 != v1) | (v1 == 0)));
    }
    v77 = *(ptr_u *)((void *)a1 + (v75 << 3) + 3120);
    if (v77 != NULL) {
        v78 = v77->f0x8_16;
        v79 = (uint32_t)v74 >> 16;
        v80 = v78 != 0;
        v81 = v77->f0x48_16 != 0;
        if (v79 >= v78) {
            v76 = 0;
            v72 = (v72 & 0xffffffffffffff00) | v80;
            *(uint64_u *)a2 = v76;
            return (v72 & 0xffffffffffffff00) | ((v76 != 0) & ((v76 != v1) | (v1 == 0)));
        }
        v82 = v80 | v81;
        v72 = (v72 & 0xffffffffffffff00) | v82;
        if (v82 == 0) {
            v76 = 0;
            *(uint64_u *)a2 = v76;
            return (v72 & 0xffffffffffffff00) | ((v76 != 0) & ((v76 != v1) | (v1 == 0)));
        }
        v76 = (uint64_t)v79 * 52 + v77->f0x0_64;
        *(uint64_u *)a2 = v76;
        return (v72 & 0xffffffffffffff00) | ((v76 != 0) & ((v76 != v1) | (v1 == 0)));
    }
    v76 = 0;
    *(uint64_u *)a2 = v76;
    return (v72 & 0xffffffffffffff00) | ((v76 != 0) & ((v76 != v1) | (v1 == 0)));
}
