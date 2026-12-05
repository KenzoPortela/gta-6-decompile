#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141123ac0.h"
#include "unsorted/140003fc0.h"
#include "unsorted/14000cce0.h"
#include "unsorted/14007a7f0.h"
#include "unsorted/1403ca270.h"
#include "unsorted/1404c2f00.h"
#include "unsorted/1407f2800.h"
#include "unsorted/140901a10.h"
#include "unsorted/144391990.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144e7cb60.h"
#include "unsorted/144e96700.h"
#include "unsorted/144ea5ef0.h"
#include "unsorted/144fab520.h"
#include "unsorted/144fc99c0.h"
#include "unsorted/145242ed0.h"
#include "unsorted/145242f80.h"

void class_1465ec2c0::vf2(struct s_14007a7f0_2 *a2, uint8_t a3, uint8_t a4, uint64_t a5)
{
    sub_141123ad0(((struct s_140003fc0_0 *)(((char *)((void *)this)) + 8)), a2, a3, a4, a5); return;
}

uint64_t sub_141123ad0(struct s_141123ad0_0 *a1, struct s_141123ad0_1 *a2, uint8_t a3, uint8_t a4, uint8_t a5)
{
    uint64_t v1, v2, v5, v6, v27, v31, v42, v43, v44, v45, v46, v47, v48, v49, v50, v52, v54, v55, v57,
        v58, v61, v65, v68;
    struct s_141123ad0_32 *v3;
    uint8_t v4, v8;
    uint32_t v7, v9, v10, v12, v13, v14, v15, v18, v19, v21, v25, v26, v28, v29, v30, v32, v33, v34, v36,
        v37, v38, v39, v41, v56, v60, v64;
    void *v11, *v16, *v20, *v22, *v23, *v24, *v35, *v40, *v51, *v53, *v59, *v62, *v66, *v67, *v69;
    uint128_t v17, v63;
    uint8_t local_a8[8];
    uint64_t local_a0;
    uint32_t local_98;
    uint8_t local_94[28];

    v1 = a2->f0x20_32;
    v2 = a2->f0x0_64;
    v3 = (struct s_141123ad0_32 *)sub_144e96700(((struct s_141035750_0 *)(&g_149ab0700)));
    if (__builtin_expect(!!(v3 == NULL), 0)) {
        v3 = (struct s_141123ad0_32 *)sub_144fac3c0(((struct class_1461ecb50 *)(sub_144fc99c0(0, 0))), 680, 16);
        if (v3 != NULL) {
            ((struct class_1465e8870 *)((struct class_1465e8870 *)v3))->ctor(((struct s_145242f80_1 *)(a2)));
        }
    } else {
        ((struct class_1465e8870 *)((struct class_1465e8870 *)v3))->ctor(((struct s_145242f80_1 *)(a2)));
    }
    *(uint32_u *)local_94 = 2;
    if (a3 != 0) {
        sub_1452436c0(((struct s_1400525e0_35 *)(v3->f0x20_64)), local_94);
        if (((*(uint32_u *)local_94 != 1) | a4) == 0) {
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
    local_a0 = v1;
    *(uint64_u *)&local_94[12] = v2;
    v5 = ((v2 + 0x651e95c4d06fbfb1) ^ v1) * 0x9ddfea08eb382d69;
    v6 = ((v5 >> 47) ^ (v1 ^ v5)) * 0x9ddfea08eb382d69;
    v7 = ((v6 >> 47) ^ v6) * 0x9ddfea08eb382d69;
    v8 = (uint8_t)v7 & 0x7f;
    v9 = ((uint64_t)v7 & 0xffffffffffffff00) | v8;
    for (;;) {
        v10 = a1->f0x0_32;
        v11 = (void *)a1->f0x8_64;
        if (__builtin_expect(!!(v10 == 0), 0)) {
            v12 = 0;
            v13 = 0;
        } else {
            v14 = v7 >> 7;
            for (;;) {
                v15 = v14 & (v10 - 1);
                v16 = ((char *)(v11)) + (uint64_t)v15 * 400;
                v17 = *(uint128_t *)v16;
                v18 = movemask8x16(v_eq8x16(v17, v_shuffle8x16((uint128_t)v8, (uint128_t)v8, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v18 != 0) {
                    *(ptr_u *)&local_94[4] = v11;
                    local_98 = v9;
                    *(ptr_u *)&local_94[20] = ((char *)(v16)) + 16;
                    v19 = (uint16_t)v18;
                    for (;;) {
                        v20 = *(ptr_u *)&local_94[20];
                        v21 = ctz32(v19);
                        *(uint32_u *)local_a8 = v19;
                        v22 = ((char *)(v20)) + (uint64_t)v21 * 24;
                        v23 = (void *)sub_144ea5ef0(*(uint64_u *)v22, *(uint32_u *)(((char *)(v22)) + 8), ((void *)(*(uint64_u *)&local_94[12])), local_a0);
                        if (__builtin_expect(!!((uint8_t)(uint64_t)v23 != 0), 0)) {
                            v24 = *(ptr_u *)&local_94[4];
                            v25 = v10 << 4;
                            v26 = v21 | (v15 << 4);
                            if (v26 == v25) {
                                return (uint64_t)v23;
                            }
                            v27 = v26;
                            for (;;) {
                                if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v24)) + (uint64_t)((uint32_t)v27 >> 4) * 400 + ((uint32_t)v27 & 0xf)))) {
                                    return 0;
                                }
                                if (v25 - 1 != (uint32_t)v27) {
                                    v27 = (uint32_t)(v27 + 1);
                                } else {
                                    break;
                                }
                            }
                            return 0;
                        }
                        v28 = *(uint32_u *)local_a8;
                        v29 = (v28 - 1) & v28;
                        if (__builtin_expect(!!(v29 == 0), 1)) {
                            v9 = local_98;
                            v11 = *(ptr_u *)&local_94[4];
                            break;
                        }
                        v19 = v29;
                    }
                }
                v30 = movemask8x16(v_select8x16(v17, v_neg8x16(v17), v17) & v_ne8x16(v17, 0));
                if (v30 != 0) break;
                v14 = v15 + 1;
            }
            v31 = *(uint64_u *)&local_94[12];
            v32 = a1->f0x4_32;
            if (__builtin_expect(!!(v32 != v10 * 1392 / 100), 1)) {
                v33 = ctz32(v30);
                *(uint8_t *)(((char *)(v16)) + v33) = v9;
                a1->f0x4_32 = a1->f0x4_32 + 1;
                v34 = (v15 << 4) | v33;
                v35 = (void *)a1->f0x8_64;
                v36 = a1->f0x0_32 << 4;
                if (v34 == v36) {
                    v37 = v34;
                    v38 = local_a0;
                } else {
                    v38 = local_a0;
                    v37 = v34;
                    for (;;) {
                        if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v35)) + (uint64_t)(v37 >> 4) * 400 + (v37 & 0xf)))) break;
                        v39 = v37 + 1;
                        if (v36 == v39) {
                            v37 = v36;
                            break;
                        }
                        v37 = v39;
                    }
                }
                v23 = ((char *)(v35)) + (uint64_t)(v37 >> 4) * 400;
                v40 = ((char *)(v23)) + (uint64_t)(v37 & 0xf) * 24;
                *(uint64_u *)(((char *)(v40)) + 16) = v31;
                *(uint32_u *)(((char *)(v40)) + 24) = v38;
                *(ptr_u *)(((char *)(v40)) + 32) = v3;
                break;
            }
            v12 = v32;
            v13 = v10;
        }
        v41 = v12 << 1;
        v42 = mulhi_u64((uint64_t)(v41 < 17 ? 16 : v41) * 100 + 86, 0x2f149902f149903) - 1;
        v43 = (v42 >> 1) | v42;
        v44 = (v43 >> 2) | v43;
        v45 = (v44 >> 4) | v44;
        v46 = (v45 >> 8) | v45;
        v47 = ((v46 >> 16) | v46) + 1;
        v48 = (v47 >> 4) * 400;
        v49 = sub_144d9c140(16, v48);
        a1->f0x8_64 = v49;
        a1->f0x0_32 = (uint32_t)(v47 >> 4);
        v50 = 0;
        do {
            *(uint64_u *)(v49 + v50) = 0x8080808080808080;
            *(uint64_u *)(((char *)((void *)(v49 + v50))) + 8) = 0x8080808080808080;
            v50 = v50 + 400;
        } while (v48 != v50);
        if (v13 != 0) {
            *(ptr_u *)local_a8 = ((char *)(v11)) + (uint64_t)v13 * 400;
            v51 = v11;
            for (;;) {
                v52 = 0;
                do {
                    v53 = ((char *)(v51)) + v52;
                    if (sub_overflow_s8(0, *(uint8_t *)v53)) goto continue_b43;
                    v54 = (uint64_t)v51 + 16 + v52 * 24;
                    v55 = *(uint32_u *)(v54 + 8);
                    v56 = a1->f0x0_32 - 1;
                    v57 = ((*(uint64_u *)v54 + 0x651e95c4d06fbfb1) ^ v55) * 0x9ddfea08eb382d69;
                    v58 = ((v57 >> 47) ^ (v55 ^ v57)) * 0x9ddfea08eb382d69;
                    v59 = (void *)a1->f0x8_64;
                    v60 = ((v58 >> 47) ^ v58) * 0x9ddfea08eb382d69;
                    v61 = (v60 >> 7) & v56;
                    for (;;) {
                        v62 = ((char *)(v59)) + v61 * 400;
                        v63 = *(uint128_t *)v62;
                        v64 = movemask8x16(v_select8x16(v63, v_neg8x16(v63), v63) & v_ne8x16(v63, 0));
                        if (v64 != 0) break;
                        v61 = ((uint32_t)v61 + 1) & v56;
                    }
                    v65 = ctz32(v64);
                    *(uint8_t *)(((char *)(v62)) + v65) = (uint8_t)v60 & 0x7f;
                    v66 = ((char *)(v62)) + v65 * 24;
                    *(uint128_u *)(((char *)(v66)) + 16) = *(uint128_u *)v54;
                    v67 = (void *)(v54 + 16);
                    v68 = *(uint64_u *)v67;
                    *(uint64_u *)v67 = 0;
                    *(uint64_u *)(((char *)(v66)) + 32) = v68;
                    *(uint8_t *)v53 = 128;
                    v69 = *(ptr_u *)v67;
                    if (v69 != NULL) {
                        VCALL(v69, 0)(v69, 1, v68, v56);
                    }
                continue_b43:
                    v52 = v52 + 1;
                } while (v52 != 16);
                v51 = ((char *)(v51)) + 400;
                if ((uint64_t)v51 == *(uint64_u *)local_a8) break;
            }
        }
        v9 = v9;
        if (v11 != NULL) {
            sub_144d9c130(((uint64_t)(v11)));
        }
    }
    return (uint64_t)v23;
}

struct class_1465e8870 *class_1465e8870::ctor(struct s_145242f80_1 *a2)
{
    void *v1;

    ((struct class_1465e8640 *)((struct class_1465e8640 *)this))->ctor(a2);
    v1 = ((char *)((void *)this)) + 592;
    this->vt = ((struct class_1465e8870_vtbl *)((void *)&g_1465e8870));
    ((struct class_1465e8710 *)((struct class_1465e8710 *)v1))->ctor();
    this->f0x2a0_8 = this->f0x2a0_8 & 0xf8;
    sub_141124070(((struct s_14000cce0_41 *)(v1)));
    return this;
}

struct class_1465e8710 *class_1465e8710::ctor()
{
    ((struct class_1465e8690 *)((struct class_1465e8690 *)this))->ctor();
    this->vt = ((struct class_1465e8710_vtbl *)((void *)&g_1465e8710));
    return this;
}

void sub_141124070(struct s_141124070_0 *a1)
{
    uint32_t v1;
    uint64_t v2;
    void *v3, *v4;

    v1 = a1->f0xc_32;
    if (__builtin_expect(!!(v1 == a1->f0x8_32), 0)) {
        sub_144392590(((struct s_140003fc0_0 *)(((char *)((void *)a1)) + 8)), (v1 > 1 ? v1 >> 1 : 1) + v1, v1);
        v2 = a1->f0xc_32;
    } else {
        v2 = v1;
    }
    v3 = (void *)a1->f0x10_64;
    a1->f0xc_32 = v2 + 1;
    if (v3 != NULL) {
        v4 = ((char *)(v3)) + (uint64_t)(uint32_t)v2 * 48;
        *(v256_u *)(((char *)(v4)) + 16) = v256(0, 0, 0, 0);
        *(v256_u *)v4 = v256(0, 0, 0, 0);
    }
    return;
}
