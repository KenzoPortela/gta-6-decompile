#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1411c3d80.h"
#include "unsorted/140003c30.h"
#include "unsorted/140003fc0.h"
#include "unsorted/140007980.h"
#include "unsorted/1400095e0.h"
#include "unsorted/14001ae10.h"
#include "unsorted/140049600.h"
#include "unsorted/14004c030.h"
#include "unsorted/14004ca20.h"
#include "unsorted/1400738c0.h"
#include "unsorted/140155f70.h"
#include "unsorted/14015d1b0.h"
#include "unsorted/14015d3a0.h"
#include "unsorted/14015d590.h"
#include "unsorted/140233970.h"
#include "unsorted/14086c3a0.h"
#include "unsorted/1409d3ae0.h"
#include "unsorted/1411b2990.h"
#include "unsorted/14179e3c0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144db5e10.h"
#include "unsorted/144e98dd0.h"
#include "unsorted/144fe37f0.h"

uint64_t sub_1411c3d80(void *a1, uint64_t a2, uint32_t a3, struct class_1465a8e40 *a4)
{
    uint64_t v1, v2, v6, v7, v8, v10;
    uint32_t v3;
    uint8_t v4, v12;
    struct s_1411c3d80_32 *v5;
    bool v9;
    void *v11;
    struct s_1411c3d80_33 *v13;

    v1 = (uint64_t)((a3 >> 17) & 0x1f) * 568;
    v2 = v1 + (uint64_t)g_14abbf3c4;
    v3 = *(uint32_u *)v2;
    if (v3 != 0) {
        v4 = *(uint8_t *)(g_14abbf426 + v1);
        if (v4 != 255) {
            if (*(uint16_u *)(*(uint64_u *)(g_14abbf3d0 + v1) + ((uint64_t)(v3 * (a3 & 0x1ffff) + v4) << 1)) != 0xffff) {
                if (*(uint64_u *)(*(uint64_u *)(g_14abbf3e0 + v1) + ((uint32_t)v4 << 4)) != 0) {
                    a4 = NULL;
                    return (uint64_t)a4;
                }
            }
        }
    }
    if (a4 == NULL) {
        v5 = ((struct class_146628a10 *)(*(ptr_u *)&g_1499ab7a8));
        v6 = v5->f0x20_64;
        for (;;) {
            if ((uint32_t)v6 == 0x1fffe) break;
            v7 = (uint64_t)(uint32_t)v6 << 2;
            v8 = v5->f0x20_64;
            v9 = v6 == v8;
            v5->f0x20_64 = v9 ? (*(uint32_u *)(v5->f0x28_64 + v7) & 0x1ffff) | (v6 & 0xffffffff00000000) : v8;
            if (v6 == v8) {
                v5->f0x10_32 = v5->f0x10_32 + 1;
                v10 = v5->f0x28_64 + v7;
                *(uint32_u *)v10 = *(uint32_u *)v10 | v5->f0x30_32;
                v11 = (void *)v5->f0x0_64;
                if (v11 == NULL) break;
                a4 = ((struct class_1465a8e40 *)(((char *)(v11)) + v5->f0x8_32 * (uint32_t)v6));
                if (v5->f0x18_64 != 0) {
                    sub_14004c030(v5, a4);
                    v5 = (struct s_1411c3d80_32 *)__clobbered_rdx;
                }
                ((struct class_1465a8e40 *)(a4))->ctor(((uint64_t)(v5)));
                goto L_b11;
            }
            v6 = v9 ? v6 : v8;
        }
        __trap("bp");
    }
L_b11:
    v12 = *(uint8_t *)(g_14abbf426 + v1);
    if (v12 != 255) {
        v13 = ((struct s_14001b020_1 *)(*(ptr_u *)&g_1499ab7a8));
        *(uint16_u *)(*(uint64_u *)(g_14abbf3d0 + v1) + ((uint64_t)((a3 & 0x1ffff) * *(uint32_u *)v2 + v12) << 1)) = ((uint64_t)a4 - v13->f0x0_64) / v13->f0x8_32;
    }
    VCALL(a1, 4)(a1, a2, a4);
    return (uint64_t)a4;
}

void sub_1411c3ef0(struct s_1411c3ef0_0 *a1, uint64_t a2, struct s_1411c3ef0_2 *a3)
{
    uint32_t v1;
    void *v2, *v3;

    a3->f0x8_64 = a2;
    ((struct class_1465a8e40 *)((struct class_1465a8e40 *)a3))->vf1();
    v1 = a1->f0xc_32;
    if (v1 != 0) {
        v2 = (void *)a1->f0x10_64;
        v3 = v2;
        do {
            ((fn_t)*(uint64_u *)(((char *)(v3)) + 8))(*(uint64_u *)v3, a3);
            v3 = ((char *)(v3)) + 16;
        } while ((uint64_t)v3 != ((uint64_t)v1 << 4) + (uint64_t)v2);
    }
    return;
}

void class_1465a8e40::vf1()
{
    sub_1411c3fa0(this); return;
}

void sub_1411c3f50(struct s_1411c3f50_0 *a1, uint64_t a2)
{
    struct s_1411c3f50_33 *v1;
    struct s_144e98dd0_0 *v2;
    struct s_1411c3f50_34 *v3;
    uint32_t v4;

    if ((int32_t)a1->f0x4_32 >= 63) {
        v1 = ((struct s_14004cba0_33 *)(*(ptr_u *)(a1->f0x8_64 + 496)));
        if (v1 != NULL) {
            v2 = (struct s_144e98dd0_0 *)v1->f0x10_64;
            if (v2 != NULL) {
                v3 = ((struct s_14001b020_1 *)(*(ptr_u *)&g_1499ab7a8));
                v4 = (a2 - v3->f0x0_64) / v3->f0x8_32;
                sub_144e98dd0(v2, v4, 1); return;
            }
        }
    }
    return;
}

void sub_1411c3fa0(struct s_1411c3fa0_0 *a1)
{
    uint64_t v1, v2, v28;
    uint8_t v3;
    struct s_1411c3fa0_36 *v4;
    void *v5, *v6, *v15, *v19, *v26;
    uint32_t v7, v9, v10, v11, v12, v13, v14, v17, v18, v21, v22, v23, v24, v27;
    struct s_1411c3fa0_32 *v8;
    uint128_t v16, v20;
    struct s_1411c3fa0_34 *v25;

    v1 = a1->f0x8_64;
    a1->f0x1c1_8 = 0;
    a1->f0x1d8_8 = 0;
    v2 = v1 & 0xfffffffffffffff0;
    v3 = *(uint8_t *)(v2 + 48);
    if (v3 != 2) {
        if (v3 != 4) {
            return;
        }
        v4 = (struct s_1411c3fa0_36 *)sub_140233a50(*(uint64_u *)(*(uint64_u *)(v2 + 32) + 96));
        if (v4 != NULL) {
            a1->f0x10_32 = v4->f0x1b0_32;
            if ((void *)&v4->f0x1b0_32 != &a1->f0x10_32) {
                v5 = ((char *)((void *)a1)) + 24;
                sub_14015d590(((struct s_140003fc0_0 *)(v5)));
                sub_1411c4360(((struct s_140003fc0_0 *)(v5)), ((struct s_1400095e0_32 *)(((char *)((void *)v4)) + 440)));
            }
            a1->f0x38_32 = v4->f0x1d8_32;
            *(uint128_u *)(((char *)((void *)a1)) + 40) = *(uint128_u *)(((char *)((void *)v4)) + 456);
        }
    } else {
        v6 = (void *)(v2 + 156);
        v7 = *(uint32_u *)v6;
        v8 = (struct s_1411c3fa0_32 *)sub_144fe37f0(v7);
        v9 = v8->f0x30_32;
        if (v9 == 0) {
            v10 = v7;
        } else {
            v11 = *(uint32_u *)(*(uint64_u *)&g_146cad4f8 + 104);
            v12 = ((v11 >> 16) ^ v11) * 0x85ebca6b;
            v13 = ((v12 >> 13) ^ v12) * 0xc2b2ae35;
            v14 = (v13 >> 16) ^ v13;
            v15 = (void *)v8->f0x38_64;
            v16 = (uint8_t)v14 & 0x7f;
            v17 = v14 >> 7;
            for (;;) {
                v18 = v17 & (v9 - 1);
                v19 = ((char *)(v15)) + (uint64_t)v18 * 144;
                v20 = *(uint128_t *)v19;
                v21 = movemask8x16(v_eq8x16(v20, v_shuffle8x16(v16, v16, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v21 != 0) {
                    v22 = (uint16_t)v21;
                    do {
                        v23 = ctz32(v22);
                        if (*(uint32_u *)(((char *)(v19)) + ((uint64_t)v23 << 3) + 16) != v11) goto continue_1411c4069;
                        v24 = (v18 << 4) | v23;
                        if (v24 == -1) {
                            v10 = v7;
                            goto break_b14;
                        }
                        v25 = ((struct s_1411c3fa0_34 *)(*(ptr_u *)(v8->f0x28_64 + ((uint64_t)*(uint32_u *)(((char *)(v15)) + (uint64_t)(v24 >> 4) * 144 + ((uint64_t)(v23 & 0xf) << 3) + 20) << 3))));
                        if (v25 == NULL) {
                            v10 = v7;
                            goto break_b14;
                        }
                        a1->f0x10_32 = v25->f0x8_32;
                        if ((void *)&v25->f0x8_32 != &a1->f0x10_32) {
                            v26 = ((char *)((void *)a1)) + 24;
                            sub_14015d590(((struct s_140003fc0_0 *)(v26)));
                            sub_1411c4360(((struct s_140003fc0_0 *)(v26)), ((struct s_1400095e0_32 *)(((char *)((void *)v25)) + 16)));
                        }
                        a1->f0x38_32 = v25->f0x30_32;
                        *(uint128_u *)(((char *)((void *)a1)) + 40) = *(uint128_u *)(((char *)((void *)v25)) + 32);
                        v10 = *(uint32_u *)v6;
                        goto break_b14;
                    continue_1411c4069:
                        v27 = (v22 - 1) & v22;
                        v22 = v27;
                    } while (v22 != 0);
                }
                if (movemask8x16(v_select8x16(v20, v_neg8x16(v20), v20) & v_ne8x16(v20, 0)) != 0) {
                    v10 = v7;
                    break;
                }
                v17 = v18 + 1;
            }
        }
    break_b14:
        v28 = ((uint64_t)(sub_1411c4190(v10)));
        a1->f0x1c1_8 = *(uint8_t *)(v28 + 1);
        if (*(uint8_t *)v28 == 1) {
            a1->f0x1d9_8 = 0;
        }
    }
    return;
}

void *sub_1411c4190(uint32_t a1)
{
    return (void *)(((char *)(sub_144db6340(a1))) + 1544);
}

struct class_1465a8e40 *class_1465a8e40::ctor(uint64_t a2)
{
    this->f0x8_64 = 0;
    this->vt = ((struct class_1465a8e40_vtbl *)((void *)&g_1465a8e40));
    sub_1411c4310(((char *)((void *)this)) + 16);
    this->f0x50_64 = 0;
    *(uint128_t *)(((char *)((void *)this)) + 64) = 0;
    this->f0x58_32 = 0x1ffff;
    *(uint128_u *)(((char *)((void *)this)) + 92) = 0;
    this->f0x6c_32 = 0;
    this->f0x70_8 = 1;
    this->f0x78_8 = 0;
    this->f0xa0_8 = 0;
    *(uint128_t *)(((char *)((void *)this)) + 128) = 0;
    this->f0x90_8 = 0;
    this->f0xb0_32 = 0xffffffff;
    this->f0xb4_16 = 0;
    this->f0xb6_8 = 0;
    this->f0xb8_32 = 0;
    this->f0x140_8 = 0;
    this->f0x150_64 = 0;
    this->f0x158_64 = 0xffffffff00000000;
    *(v256_u *)(((char *)((void *)this)) + 368) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 352) = v256(0, 0, 0, 0);
    if ((uint8_t)sub_1409d3e70(0xdcb30937, (a2 & 0xffffffffffffff00) | 1) != 0) {
        *(uint64_u *)(((char *)((void *)this)) + 192) = 0x3f800000;
        *(uint64_u *)(((char *)((void *)this)) + 200) = 0;
        *(uint64_u *)(((char *)((void *)this)) + 208) = 0x3f80000000000000;
        *(uint64_u *)(((char *)((void *)this)) + 216) = 0;
        *(uint64_u *)(((char *)((void *)this)) + 224) = 0;
        *(uint64_u *)(((char *)((void *)this)) + 232) = 0x3f800000;
        *(uint128_t *)(((char *)((void *)this)) + 240) = 0;
        *(uint64_u *)(((char *)((void *)this)) + 256) = 0x3f800000;
        *(uint64_u *)(((char *)((void *)this)) + 264) = 0;
        *(uint64_u *)(((char *)((void *)this)) + 272) = 0x3f80000000000000;
        *(uint64_u *)(((char *)((void *)this)) + 280) = 0;
        *(uint64_u *)(((char *)((void *)this)) + 288) = 0;
        *(uint64_u *)(((char *)((void *)this)) + 296) = 0x3f800000;
        *(uint128_t *)(((char *)((void *)this)) + 304) = 0;
    }
    this->f0x190_8 = 0;
    this->f0x1c0_8 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 452) = 0;
    this->f0x1d1_64 = 0;
    this->f0x1d9_16 = 0xff01;
    this->f0x1db_8 = 0;
    return this;
}

void *sub_1411c4310(void *a1)
{
    *(uint32_u *)a1 = 0;
    *(uint128_u *)(((char *)(a1)) + 8) = 0;
    sub_1411c4340(((struct s_140003c30_33 *)(((char *)(a1)) + 24)));
    return a1;
}

struct s_1411c4340_0 *sub_1411c4340(struct s_1411c4340_0 *a1)
{
    *(uint64_u *)a1 = 0xbf800000bf800000;
    *(uint64_u *)(((char *)((void *)a1)) + 8) = 0xbf800000bf800000;
    a1->f0x10_8 = 0;
    return a1;
}

void sub_1411c4360(struct s_1411c4360_0 *a1, struct s_1411c4360_1 *a2)
{
    uint32_t v1, v2, v3, v4, v16, v20, v21, v22, v26;
    uint64_t v5, v6, v7, v8, v9, v10, v11, v12, v13, v15, v18, v19, v23, v24, v27, v32, v33, v34, v38;
    void *v14, *v17, *v28, *v29, *v30, *v35, *v37, *v39, *v42;
    uint128_t v25;
    uint16_t v31, v36;
    v256_t v40, v41, v43;

    v1 = a1->f0x0_32;
    v2 = a2->f0x4_32;
    if (v2 <= v1 * 1392 / 100) {
        v3 = v2;
    } else {
        if (v2 < 14) {
            v4 = 1;
        } else {
            v5 = mulhi_u64((uint64_t)v2 * 100 + 86, 0x2f149902f149903) - 1;
            v6 = (v5 >> 1) | v5;
            v7 = (v6 >> 2) | v6;
            v8 = (v7 >> 4) | v7;
            v9 = (v8 >> 8) | v8;
            v10 = (v9 >> 16) | v9;
            v4 = (((v10 >> 32) | v10) + 1) >> 4;
        }
        if (v1 >= v4) {
            v11 = v1;
        } else {
            v12 = a1->f0x8_64;
            if (v12 != 0) {
                sub_144d9c130(v12);
            }
            v11 = v4;
            a1->f0x8_64 = 0;
            a1->f0x0_32 = 0;
            v13 = sub_144d9c140(16, v11 * 1808);
            a1->f0x8_64 = v13;
            if (v13 == 0) {
                __trap("bp");
            }
            a1->f0x0_32 = v4;
        }
        v14 = (void *)a1->f0x8_64;
        v15 = 0;
        do {
            *(uint64_u *)(((char *)(v14)) + v15) = 0x8080808080808080;
            *(uint64_u *)(((char *)(v14)) + v15 + 8) = 0x8080808080808080;
            v15 = v15 + 1808;
        } while (v11 * 1808 != v15);
        v3 = a2->f0x4_32;
    }
    if (v3 == 0) {
        v16 = 0;
    } else {
        v17 = (void *)a2->f0x8_64;
        do {
            v18 = 0;
            do {
                if (sub_overflow_s8(0, *(uint8_t *)(((char *)(v17)) + v18))) goto continue_b27;
                v19 = (uint64_t)v17 + 16 + v18 * 112;
                v20 = *(uint32_u *)v19;
                v21 = a1->f0x0_32;
                v22 = (v21 - 1) & (v20 >> 7);
                v23 = v21;
                do {
                    v24 = a1->f0x8_64 + (uint64_t)v22 * 1808;
                    v25 = *(uint128_t *)v24;
                    v26 = movemask8x16(v_select8x16(v25, v_neg8x16(v25), v25) & v_ne8x16(v25, 0));
                    if (v26 == 0) goto continue_b26;
                    v27 = ctz32(v26);
                    *(uint8_t *)(v24 + v27) = (uint8_t)v20 & 0x7f;
                    v28 = (void *)(v24 + v27 * 112);
                    *(uint32_u *)(((char *)(v28)) + 16) = *(uint32_u *)v19;
                    *(uint32_u *)(((char *)(v28)) + 32) = *(uint32_u *)(v19 + 16);
                    v29 = ((char *)(v28)) + 40;
                    *(uint64_u *)v29 = 0;
                    v30 = ((char *)(v28)) + 48;
                    *(uint32_u *)v30 = 0;
                    v31 = *(uint16_u *)(v19 + 32);
                    if (v31 != 0) {
                        *(uint16_u *)v30 = v31;
                        *(uint16_u *)(((char *)(v28)) + 50) = v31;
                        v32 = (uint64_t)((uint32_t)v31 << 4) * 5;
                        v33 = sub_144d9c140(16, v32);
                        v34 = 0;
                        do {
                            v35 = (void *)(v33 + v34);
                            if (v35 != NULL) {
                                sub_1411b2990(v35);
                            }
                            v34 = v34 + 80;
                        } while (v32 != v34);
                        *(uint64_u *)v29 = v33;
                        v36 = *(uint16_u *)v30;
                        if (v36 != 0) {
                            v37 = *(ptr_u *)(v19 + 24);
                            v38 = 0;
                            do {
                                v39 = ((char *)(v37)) + v38;
                                v40 = *(v256_u *)v39;
                                v41 = *(v256_u *)(((char *)(v39)) + 32);
                                v42 = (void *)(v33 + v38);
                                *(v256_u *)(((char *)(v42)) + 48) = *(v256_u *)(((char *)(v39)) + 48);
                                *(v256_u *)(((char *)(v42)) + 32) = v41;
                                *(v256_u *)v42 = v40;
                                v38 = v38 + 80;
                            } while ((uint64_t)((uint32_t)v36 << 4) * 5 != v38);
                        }
                    }
                    v43 = *(v256_u *)(v19 + 40);
                    *(v256_u *)(((char *)(v28)) + 85) = *(v256_u *)(v19 + 69);
                    *(v256_u *)(((char *)(v28)) + 56) = v43;
                    v23 = a1->f0x0_32;
                    v3 = v3 - 1;
                continue_b26:
                    v22 = (v22 + 1) & (uint32_t)(v23 - 1);
                } while ((uint16_t)v26 == 0);
            continue_b27:
                v18 = v18 + 1;
            } while (v18 != 16);
            v17 = ((char *)(v17)) + 1808;
        } while (v3 != 0);
        v16 = a2->f0x4_32;
    }
    a1->f0x4_32 = v16;
    return;
}
