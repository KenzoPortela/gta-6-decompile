#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140ef3320.h"
#include "unsorted/140003fc0.h"
#include "unsorted/1400095a0.h"
#include "unsorted/1400189b0.h"
#include "unsorted/1400525e0.h"
#include "unsorted/14007a7f0.h"
#include "unsorted/1401162b0.h"
#include "unsorted/1403ca270.h"
#include "unsorted/1404bf940.h"
#include "unsorted/1404c2f00.h"
#include "unsorted/1407f2800.h"
#include "unsorted/140901a10.h"
#include "unsorted/141d52fe0.h"
#include "unsorted/144391990.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144da64a0.h"
#include "unsorted/144deb740.h"
#include "unsorted/144e7cb60.h"
#include "unsorted/144e96700.h"
#include "unsorted/144ea5ef0.h"
#include "unsorted/144fab520.h"
#include "unsorted/144fc99c0.h"
#include "unsorted/145242ed0.h"
#include "unsorted/145242f00.h"
#include "unsorted/145242f80.h"

void class_1465ec1c0::vf2(struct s_1403ca280_1 *a2, uint8_t a3, uint8_t a4, uint64_t a5)
{
    sub_140ef3330(((struct s_140003fc0_0 *)(((char *)((void *)this)) + 8)), a2, a3, a4, a5); return;
}

uint64_t sub_140ef3330(struct s_140ef3330_0 *a1, struct s_140ef3330_1 *a2, uint8_t a3, uint8_t a4, uint8_t a5)
{
    uint64_t v1, v2, v5, v6, v26, v36, v41, v42, v43, v44, v45, v46, v47, v48, v49, v52, v55, v56, v57,
        v58, v61, v68, v71;
    struct s_140ef3330_32 *v3;
    uint8_t v4, v8;
    uint32_t v7, v9, v11, v12, v13, v14, v17, v18, v20, v24, v25, v27, v28, v29, v30, v31, v32, v34, v35,
        v37, v38, v40, v59, v60, v64, v66, v67;
    void *v10, *v15, *v19, *v21, *v22, *v23, *v33, *v39, *v50, *v51, *v53, *v54, *v62, *v69, *v70, *v72;
    uint128_t v16, v63, v65;
    uint64_t local_b0;
    uint8_t local_a8[8];
    uint64_t local_a0;
    uint64_t local_98;
    uint8_t local_8c[20];

    v1 = a2->f0x20_32;
    v2 = a2->f0x0_64;
    v3 = (struct s_140ef3330_32 *)sub_144e96700(((struct s_141035750_0 *)(&g_149ab06d0)));
    if (__builtin_expect(!!(v3 == NULL), 0)) {
        v3 = (struct s_140ef3330_32 *)sub_144fac3c0(((struct class_1461ecb50 *)(sub_144fc99c0(0, 0))), 832, 16);
        if (v3 != NULL) {
            ((struct class_1465e87d0 *)((struct class_1465e87d0 *)v3))->ctor(a2);
        }
    } else {
        ((struct class_1465e87d0 *)((struct class_1465e87d0 *)v3))->ctor(a2);
    }
    *(uint32_u *)local_8c = 2;
    if (__builtin_expect(!!(a3 != 0), 0)) {
        sub_1452436c0(((struct s_1400525e0_35 *)(v3->f0x20_64)), local_8c);
        if (((*(uint32_u *)local_8c != 1) | a4) == 0) {
            v3->f0x1c_32 = 3;
            sub_1403ca850(v3, 0);
        }
    } else if (a4 == 0 || (v3->f0x24a_8 & 4) != 0) {
        v4 = a5;
        v3->f0x1c_32 = 3;
        sub_1403ca850(v3, 0);
        v3->f0x3e_8 = v4;
    }
    sub_144e7cb80(v3, 0);
    local_a0 = v2;
    local_98 = v1;
    v5 = ((v2 + 0x651e95c4d06fbfb1) ^ v1) * 0x9ddfea08eb382d69;
    v6 = ((v5 >> 47) ^ (v1 ^ v5)) * 0x9ddfea08eb382d69;
    v7 = ((v6 >> 47) ^ v6) * 0x9ddfea08eb382d69;
    v8 = (uint8_t)v7 & 0x7f;
    for (;;) {
        v9 = a1->f0x0_32;
        v10 = (void *)a1->f0x8_64;
        if (__builtin_expect(!!(v9 == 0), 0)) {
            v11 = 0;
            v12 = 0;
        } else {
            v13 = v7 >> 7;
            for (;;) {
                v14 = v13 & (v9 - 1);
                v15 = ((char *)(v10)) + (uint64_t)v14 * 400;
                v16 = *(uint128_t *)v15;
                v17 = movemask8x16(v_eq8x16(v16, v_shuffle8x16((uint128_t)v8, (uint128_t)v8, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (__builtin_expect(!!(v17 != 0), 1)) {
                    *(ptr_u *)&local_8c[12] = v3;
                    local_b0 = (uint64_t)v10;
                    *(ptr_u *)&local_8c[4] = ((char *)(v15)) + 16;
                    v18 = (uint16_t)v17;
                    for (;;) {
                        v19 = *(ptr_u *)&local_8c[4];
                        v20 = ctz32(v18);
                        *(uint32_u *)local_a8 = v18;
                        v21 = ((char *)(v19)) + (uint64_t)v20 * 24;
                        v22 = (void *)sub_144ea5ef0(*(uint64_u *)v21, *(uint32_u *)(((char *)(v21)) + 8), ((void *)(local_a0)), local_98);
                        if (__builtin_expect(!!((uint8_t)(uint64_t)v22 != 0), 1)) {
                            v23 = (void *)local_b0;
                            v24 = v9 << 4;
                            v25 = v20 | (v14 << 4);
                            if (v25 == v24) {
                                return (uint64_t)v22;
                            }
                            v26 = v25;
                            for (;;) {
                                if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v23)) + (uint64_t)((uint32_t)v26 >> 4) * 400 + ((uint32_t)v26 & 0xf)))) {
                                    return 0;
                                }
                                if (v24 - 1 != (uint32_t)v26) {
                                    v26 = (uint32_t)(v26 + 1);
                                } else {
                                    break;
                                }
                            }
                            return 0;
                        }
                        v27 = *(uint32_u *)local_a8;
                        v28 = (v27 - 1) & v27;
                        if (v28 == 0) {
                            v3 = ((struct class_1465e87d0 *)(*(ptr_u *)&local_8c[12]));
                            v10 = (void *)local_b0;
                            break;
                        }
                        v18 = v28;
                    }
                }
                v29 = movemask8x16(v_select8x16(v16, v_neg8x16(v16), v16) & v_ne8x16(v16, 0));
                if (v29 != 0) break;
                v13 = v14 + 1;
            }
            v30 = a1->f0x4_32;
            if (v30 != v9 * 1392 / 100) {
                v31 = ctz32(v29);
                *(uint8_t *)(((char *)(v15)) + v31) = v8;
                a1->f0x4_32 = a1->f0x4_32 + 1;
                v32 = (v14 << 4) | v31;
                v33 = (void *)a1->f0x8_64;
                v34 = a1->f0x0_32 << 4;
                if (v32 == v34) {
                    v35 = v32;
                    v36 = local_a0;
                    v37 = local_98;
                } else {
                    v37 = local_98;
                    v36 = local_a0;
                    v35 = v32;
                    for (;;) {
                        if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v33)) + (uint64_t)(v35 >> 4) * 400 + (v35 & 0xf)))) break;
                        v38 = v35 + 1;
                        if (v34 == v38) {
                            v35 = v34;
                            break;
                        }
                        v35 = v38;
                    }
                }
                v22 = ((char *)(v33)) + (uint64_t)(v35 >> 4) * 400;
                v39 = ((char *)(v22)) + (uint64_t)(v35 & 0xf) * 24;
                *(uint64_u *)(((char *)(v39)) + 16) = v36;
                *(uint32_u *)(((char *)(v39)) + 24) = v37;
                *(ptr_u *)(((char *)(v39)) + 32) = v3;
                break;
            }
            v11 = v30;
            v12 = v9;
        }
        v40 = v11 << 1;
        local_b0 = (uint64_t)v10;
        v41 = mulhi_u64((uint64_t)(v40 < 17 ? 16 : v40) * 100 + 86, 0x2f149902f149903) - 1;
        v42 = (v41 >> 1) | v41;
        v43 = (v42 >> 2) | v42;
        v44 = (v43 >> 4) | v43;
        v45 = (v44 >> 8) | v44;
        v46 = ((v45 >> 16) | v45) + 1;
        v47 = (v46 >> 4) * 400;
        v48 = sub_144d9c140(16, v47);
        a1->f0x8_64 = v48;
        a1->f0x0_32 = (uint32_t)(v46 >> 4);
        v49 = 0;
        do {
            *(uint64_u *)(v48 + v49) = 0x8080808080808080;
            *(uint64_u *)(((char *)((void *)(v48 + v49))) + 8) = 0x8080808080808080;
            v49 = v49 + 400;
        } while (v47 != v49);
        v50 = (void *)local_b0;
        if (v12 != 0) {
            *(ptr_u *)local_a8 = ((char *)(v50)) + (uint64_t)v12 * 400;
            v51 = v50;
            for (;;) {
                v52 = 0;
                do {
                    v53 = ((char *)(v50)) + v52;
                    if (sub_overflow_s8(0, *(uint8_t *)v53)) goto continue_b33;
                    v54 = (void *)a1->f0x8_64;
                    v55 = (uint64_t)v50 + 16 + v52 * 24;
                    v56 = *(uint32_u *)(v55 + 8);
                    v57 = ((*(uint64_u *)v55 + 0x651e95c4d06fbfb1) ^ v56) * 0x9ddfea08eb382d69;
                    v58 = ((v57 >> 47) ^ (v56 ^ v57)) * 0x9ddfea08eb382d69;
                    v59 = ((v58 >> 47) ^ v58) * 0x9ddfea08eb382d69;
                    v60 = a1->f0x0_32 - 1;
                    v61 = (v59 >> 7) & v60;
                    v62 = ((char *)(v54)) + v61 * 400;
                    v63 = *(uint128_t *)v62;
                    v64 = movemask8x16(v_select8x16(v63, v_neg8x16(v63), v63) & v_ne8x16(v63, 0));
                    if (v64 == 0) {
                        for (;;) {
                            v61 = ((uint32_t)v61 + 1) & v60;
                            v62 = ((char *)(v54)) + v61 * 400;
                            v65 = *(uint128_t *)v62;
                            v66 = movemask8x16(v_select8x16(v65, v_neg8x16(v65), v65) & v_ne8x16(v65, 0));
                            if (v66 != 0) {
                                v67 = v66;
                                break;
                            }
                        }
                    } else {
                        v67 = v64;
                    }
                    v68 = ctz32(v67);
                    *(uint8_t *)(((char *)(v62)) + v68) = (uint8_t)v59 & 0x7f;
                    v69 = ((char *)(v62)) + v68 * 24;
                    *(uint128_u *)(((char *)(v69)) + 16) = *(uint128_u *)v55;
                    v70 = (void *)(v55 + 16);
                    v71 = *(uint64_u *)v70;
                    *(uint64_u *)v70 = 0;
                    *(uint64_u *)(((char *)(v69)) + 32) = v71;
                    *(uint8_t *)v53 = 128;
                    v72 = *(ptr_u *)v70;
                    if (v72 != NULL) {
                        VCALL(v72, 0)(v72, 1, v60, 0x2f149902f149903);
                        v51 = (void *)local_b0;
                    } else {
                        v51 = (void *)local_b0;
                    }
                continue_b33:
                    v52 = v52 + 1;
                } while (v52 != 16);
                v50 = ((char *)(v50)) + 400;
                if ((uint64_t)v50 == *(uint64_u *)local_a8) {
                    v50 = v51;
                    break;
                }
            }
        }
        if (v50 != NULL) {
            sub_144d9c130(((uint64_t)(v50)));
        }
    }
    return (uint64_t)v22;
}

struct class_1465e87d0 *class_1465e87d0::ctor(struct s_1403ca280_1 *a2)
{
    void *v1;

    ((struct class_1465e8640 *)((struct class_1465e8640 *)this))->ctor(((struct s_145242f80_1 *)(a2)));
    v1 = ((char *)((void *)this)) + 592;
    this->vt = ((struct class_1465e87d0_vtbl *)((void *)&g_1465e87d0));
    ((struct class_1465e86f0 *)((struct class_1465e86f0 *)v1))->ctor();
    this->f0x330_8 = this->f0x330_8 & 0xf8;
    sub_140ef3960(((struct class_1465e86f0 *)(v1)), ((struct s_1400525e0_35 *)(a2->f0x0_64)));
    return this;
}

struct class_1465e86f0 *class_1465e86f0::ctor()
{
    ((struct class_1465e8690 *)((struct class_1465e8690 *)this))->ctor();
    this->vt = ((struct class_1465e86f0_vtbl *)((void *)&g_1465e86f0));
    this->f0x60_64 = (uint64_t)this + 112;
    this->f0x50_64 = 1;
    return this;
}

int32_t sub_140ef3960(struct s_140ef3960_0 *a1, struct s_144da64b0_0 *a2)
{
    uint32_t v1, v5, v6, v7, v15, v21, v23, v24;
    struct s_140ef3960_33 *v2;
    void *v3, *v4, *v9, *v11, *v12, *v13, *v16, *v18;
    uint64_t v8, v10, v14, v17, v19, v25, v27;
    struct s_140ef3960_34 *v20;
    struct s_140ef3960_35 *v22;
    struct s_140ef3960_32 *v26;
    uint64_t local_50;
    uint8_t local_48[12];

    if (__builtin_expect(!!((int32_t)sub_144debc60(a2) > 1), 0)) {
        if ((uint32_t)sub_144debc60(a2) != 0) {
            v1 = 0;
            for (;;) {
                *(ptr_u *)local_48 = a2;
                *(uint32_u *)&local_48[8] = v1;
                v2 = (struct s_140ef3960_33 *)sub_141d52fe0(((struct s_140003fc0_0 *)(((char *)((void *)a1)) + 8)));
                sub_1443929d0(&local_50, local_48);
                v3 = (void *)v2->f0x28_64;
                v4 = (void *)local_50;
                if (__builtin_expect(!!(v3 == v4), 1)) {
                    if (v4 != NULL) {
                        VCALL(v4, 0)(v4, 1);
                    }
                } else {
                    v2->f0x28_64 = (uint64_t)v4;
                    if (__builtin_expect(!!(v3 != NULL), 0)) {
                        VCALL(v3, 0)(v3, 1);
                    }
                }
                v5 = v1 + 1;
                if (v5 >= (uint32_t)sub_144debc60(a2)) break;
                v1 = v5;
            }
        }
    } else {
        *(ptr_u *)local_48 = a2;
        *(uint32_u *)&local_48[8] = 0;
        v6 = a1->f0xc_32;
        if (__builtin_expect(!!(v6 == a1->f0x8_32), 0)) {
            v7 = v6 >> 1;
            sub_144392590(((struct s_140003fc0_0 *)(((char *)((void *)a1)) + 8)), (v6 > 1 ? v7 : 1) + v6, v7);
            v8 = a1->f0xc_32;
        } else {
            v8 = v6;
        }
        v9 = (void *)a1->f0x10_64;
        a1->f0xc_32 = v8 + 1;
        v10 = (uint64_t)(uint32_t)v8 * 48 + (uint64_t)v9;
        if (v9 != NULL) {
            *(v256_u *)(v10 + 16) = v256(0, 0, 0, 0);
            *(v256_u *)v10 = v256(0, 0, 0, 0);
        }
        sub_145242f00(&local_50, local_48);
        v11 = (void *)(v10 + 40);
        v12 = *(ptr_u *)v11;
        v13 = (void *)local_50;
        if (v12 != v13) {
            *(ptr_u *)v11 = v13;
            if (v12 != NULL) {
                VCALL(v12, 0)(v12, 1);
            }
        } else if (v13 != NULL) {
            VCALL(v13, 0)(v13, 1);
        }
    }
    v14 = sub_144debc60(a2);
    v15 = a1->f0x54_32;
    if (__builtin_expect(!!(v15 >= (uint32_t)v14), 0)) {
        if (v15 <= (uint32_t)v14) {
            a1->f0x54_32 = v14;
            return v14;
        }
        v16 = (void *)a1->f0x60_64;
        v17 = (uint64_t)(uint32_t)v14 * 112;
        do {
            v18 = ((char *)(v16)) + v17;
            v19 = *(uint64_u *)(((char *)(v18)) + 24);
            if (v19 != 0) {
                sub_144d9c130(v19);
            }
            v20 = ((struct s_1400189b0_35 *)(*(ptr_u *)(((char *)(v18)) + 16)));
            if (v20 != NULL) {
                v21 = v20->f0x10_32;
                v20->f0x10_32 = v21 - 1;
                if (v21 == 1) {
                    VCALL(v20, 0)(v20, 1);
                }
            }
            v22 = ((struct s_1400189b0_35 *)(*(ptr_u *)(((char *)(v18)) + 8)));
            if (v22 == NULL) goto continue_b35;
            v23 = v22->f0x10_32;
            v22->f0x10_32 = v23 - 1;
            if (v23 == 1) {
                VCALL(v22, 0)(v22, 1);
            }
        continue_b35:
            v17 = v17 + 112;
            v14 = (uint32_t)v14;
        } while ((uint64_t)v15 * 112 != v17);
    } else {
        if (a1->f0x50_32 < (uint32_t)v14) {
            sub_144392a30(((struct s_1400056a0_0 *)(((char *)((void *)a1)) + 80)), (uint32_t)v14);
            v24 = a1->f0x54_32;
            v14 = (uint32_t)v14;
        } else {
            v24 = v15;
        }
        if (__builtin_expect(!!(v24 == (uint32_t)v14), 0)) {
            a1->f0x54_32 = v14;
            return v14;
        }
        v25 = (uint64_t)v24 * 112;
        v26 = (struct s_140ef3960_32 *)(a1->f0x60_64 + v25);
        v27 = (uint64_t)(uint32_t)v14 * 112 - v25;
        do {
            if (v26 != NULL) {
                v26->f0x0_32 = 0;
                *(uint128_u *)(((char *)((void *)v26)) + 8) = 0;
                v26->f0x18_64 = 0;
                *(uint64_u *)(((char *)((void *)v26)) + 32) = 0x7f7fffff7f7fffff;
                *(uint64_u *)(((char *)((void *)v26)) + 40) = 0x7f7fffff7f7fffff;
                *(uint64_u *)(((char *)((void *)v26)) + 48) = 0x7f7fffff7f7fffff;
                *(uint64_u *)(((char *)((void *)v26)) + 56) = 0x7f7fffff7f7fffff;
                *(uint64_u *)(((char *)((void *)v26)) + 64) = 0x7f7fffff7f7fffff;
                *(uint64_u *)(((char *)((void *)v26)) + 72) = 0x7f7fffff7f7fffff;
                *(uint64_u *)(((char *)((void *)v26)) + 80) = 0x7f7fffff7f7fffff;
                *(uint64_u *)(((char *)((void *)v26)) + 88) = 0x7f7fffff7f7fffff;
                *(uint64_u *)(((char *)((void *)v26)) + 96) = 0x7f7fffff7f7fffff;
                *(uint64_u *)(((char *)((void *)v26)) + 104) = 0x7f7fffff7f7fffff;
            }
            v26 = ((struct s_1404bf940_1 *)(((char *)((void *)v26)) + 112));
            v27 = v27 - 112;
        } while (v27 != 0);
    }
    a1->f0x54_32 = v14;
    return v14;
}
