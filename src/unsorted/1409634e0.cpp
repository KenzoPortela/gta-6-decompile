#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1409634e0.h"
#include "unsorted/140001000.h"
#include "unsorted/140003fc0.h"
#include "unsorted/140004b40.h"
#include "unsorted/140005030.h"
#include "unsorted/1400095e0.h"
#include "unsorted/14000ae60.h"
#include "unsorted/140014c20.h"
#include "unsorted/14001cc30.h"
#include "unsorted/140031d50.h"
#include "unsorted/1400b4580.h"
#include "unsorted/140118560.h"
#include "unsorted/140151c40.h"
#include "unsorted/140324ef0.h"
#include "unsorted/14041e7b0.h"
#include "unsorted/140423c20.h"
#include "unsorted/14042cb00.h"
#include "unsorted/14043ffa0.h"
#include "unsorted/14052f920.h"
#include "unsorted/14052fa20.h"
#include "unsorted/14059d3b0.h"
#include "unsorted/1407f9410.h"
#include "unsorted/140936a60.h"
#include "unsorted/140b99630.h"
#include "unsorted/140cb5b20.h"
#include "unsorted/141986d40.h"
#include "unsorted/141cac890.h"
#include "unsorted/141f8ce40.h"
#include "unsorted/141fbe490.h"
#include "unsorted/141fbe4d0.h"
#include "unsorted/1422b4290.h"
#include "unsorted/142608700.h"
#include "unsorted/142a5f4f0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144d9dab0.h"
#include "unsorted/144fc9930.h"
#include "unsorted/144fd8e70.h"
#include "unsorted/14503d800.h"
#include "unsorted/145087a20.h"
#include "unsorted/1450caf90.h"
#include "unsorted/1450cb0e0.h"
#include "unsorted/1452459f0.h"
#include "unsorted/14525fba0.h"
#include "unsorted/14530efd0.h"
#include "unsorted/14542f160.h"
#include "unsorted/145448030.h"
#include "unsorted/1455035a0.h"
#include "unsorted/145520af0.h"
#include "unsorted/14553b770.h"
#include "unsorted/1455b3e40.h"
#include "unsorted/1455db8cc.h"
#include "unsorted/14583fec0.h"
#include "unsorted/145ba6880.h"
#include "unsorted/145cdf5c0.h"

void sub_1409634e0(void)
{
    sub_140963920();
    sub_140963550();
    ((fn_t)*(uint64_u *)(*(uint64_u *)&g_147455f40 + 168))(&g_147455f40); return;
}

void sub_140963510(void)
{
    void *v1;

    v1 = (void *)sub_1452459f0();
    sub_140963540(v1);
    sub_14542f160();
    sub_1409636c0();
    sub_1409637c0();
    sub_1409635b0();
    sub_140963640(); return;
}

int8_t sub_140963540(void *a1)
{
    uint8_t v1;

    v1 = *(uint8_t *)(((char *)(a1)) + 16);
    *(uint8_t *)(((char *)(a1)) + 17) = v1;
    return v1;
}

void sub_140963550(void)
{
    int32_t v1;
    uint64_t v2;
    struct s_140963550_32 *v3;

    v1 = *(uint32_u *)&g_147457308;
    if (v1 == 0) {
        return;
    }
    v2 = 0;
    do {
        v3 = ((struct s_140014c20_0 *)(*(ptr_u *)(g_1474572f8 + v2)));
        if (v3->f0x8_32 >= 3) {
            sub_1409635a0(v3);
        }
        v2 = v2 + 8;
    } while ((uint64_t)((int64_t)v1 << 3) != v2);
    return;
}

void sub_1409635a0(void *a1)
{
    sub_140964080(((struct s_140964080_0 *)(((char *)(a1)) + 0x1a4e0))); return;
}

void sub_1409635b0(void)
{
    struct s_1409635b0_32 *v1;
    struct s_1409635b0_33 *v2;
    uint64_t v3, v6;
    uint8_t v4;
    int32_t v5;

    *(uint8_t *)&g_14856249c = *(uint8_t *)&g_14856249c ^ 1;
    v1 = (struct s_1409635b0_32 *)sub_140963620();
    v2 = (struct s_1409635b0_33 *)sub_1407f9410();
    v3 = v2->f0x0_64;
    v1->f0x0_64 = v3;
    v4 = (uint32_t)v3 >> 16;
    if (__builtin_expect(!!((void *)v1 != v2), 0)) {
        v5 = v2->f0xf58_32;
        v1->f0xf58_32 = v5;
        if (v5 != 0) {
            v6 = 0;
            do {
                *(uint8_t *)(((char *)((void *)v1)) + v6 + 8) = *(uint8_t *)(((char *)((void *)v2)) + v6 + 8);
                v6 = v6 + 1;
            } while ((uint64_t)v5 != v6);
            v4 = v1->f0x2_8;
        }
    }
    if ((v4 & 1) != 0) {
        v1->f0x1_16 = 1;
    }
    return;
}

void *sub_140963620(void)
{
    return ((char *)((void *)g_148560590)) + (uint64_t)*(uint32_u *)&g_14856249c * 3932;
}

void sub_140963640(void)
{
    uint32_t v1, v4;
    struct s_1422b4290_0 *v2;
    uint64_t v3, v6;
    struct class_1461ac380 *v5;

    v1 = *(uint32_u *)&g_1474f7994;
    if (__builtin_expect(!!(v1 == 0), 1)) {
        *(uint32_u *)&g_1474f7994 = 0;
        return;
    }
    v2 = ((struct s_1422b4290_0 *)(*(ptr_u *)&g_1474f79a0));
    v3 = ((uint64_t)v1 << 4) + ((uint64_t)v1 << 5);
    do {
        sub_1422b4290(v2);
        v2 = ((struct s_1422b4290_0 *)(((char *)((void *)v2)) + 48));
        v3 = v3 - 48;
    } while (v3 != 0);
    v4 = *(uint32_u *)&g_1474f7994;
    if (v4 != 0) {
        v5 = ((struct class_1461ac380 *)(*(ptr_u *)&g_1474f79a0));
        v6 = ((uint64_t)v4 << 4) + ((uint64_t)v4 << 5);
        for (;;) {
            class_1461ac380__dtor(v5);
            if (v6 == 48) break;
            v5 = ((struct class_1461ac380 *)(((char *)((void *)v5)) + 48));
            v6 = v6 - 48;
        }
    }
    *(uint32_u *)&g_1474f7994 = 0;
    return;
}

void sub_1409636c0(void)
{
    uint32_t v1, v2, v7;
    uint64_t v3, v6;
    int32_t v4;
    struct class_1461b4f60 *v5;

    sub_140004b40(((struct s_140004b40_0 *)(&g_1478ae950)));
    v1 = *(uint32_u *)&g_1478ae94c;
    v2 = v1 + (uint64_t)((v1 + 1) / 3 * 0xfffffffd) + 1;
    v3 = v2;
    sub_140963770(v2);
    v4 = *(uint32_u *)&g_1478ae3d4;
    if (__builtin_expect(!!(v4 > 0), 0)) {
        v5 = ((struct class_1461b4f60 *)(((char *)((void *)g_1478ae400)) + v3 * 448));
        v6 = 0;
        do {
            sub_14542f280(((struct class_1461b4fa0 *)(*(uint64_u *)(*(uint64_u *)&g_1478ae3d8 + (v6 << 3)))), v5);
            v6 = v6 + 1;
            v5 = ((struct class_1461b4f60 *)(((char *)((void *)v5)) + 112));
        } while ((uint64_t)v4 != v6);
        v7 = v4;
    } else {
        v7 = 0;
    }
    *(uint32_u *)(g_1478ae940 + (v3 << 2)) = v7;
    *(uint32_u *)&g_1478ae94c = v2;
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_1478ae950))); return;
}

uint64_t sub_140963770(uint32_t a1)
{
    uint64_t v1, v2, v5;
    int32_t v3;
    void *v4;

    v1 = a1;
    v2 = (v1 << 2) + (uint64_t)g_1478ae940;
    v3 = *(uint32_u *)v2;
    *(uint32_u *)v2 = 0;
    if (__builtin_expect(!!(v3 > 0), 0)) {
        v4 = ((char *)((void *)g_1478ae400)) + v1 * 448;
        v5 = (uint32_t)v3;
        for (;;) {
            v1 = VCALL(v4, 3)(v4);
            if (v5 == 1) break;
            v4 = ((char *)(v4)) + 112;
            v5 = v5 - 1;
        }
    }
    return v1;
}

void sub_1409637c0(void)
{
    uint32_t v1, v2, v7;
    uint64_t v3, v6;
    int32_t v4;
    struct class_1461b4f60 *v5;

    sub_140004b40(((struct s_140004b40_0 *)(&g_1478aedd0)));
    v1 = *(uint32_u *)&g_1478aedcc;
    v2 = v1 + (uint64_t)((v1 + 1) / 3 * 0xfffffffd) + 1;
    v3 = v2;
    sub_140963870(v2);
    v4 = *(uint32_u *)&g_1478ae974;
    if (__builtin_expect(!!(v4 > 0), 0)) {
        v5 = ((struct class_1461b4f60 *)(((char *)((void *)g_1478ae9a0)) + v3 * 352));
        v6 = 0;
        do {
            sub_14542f280(((struct class_1461b4fa0 *)(*(uint64_u *)(*(uint64_u *)&g_1478ae978 + (v6 << 3)))), v5);
            v6 = v6 + 1;
            v5 = ((struct class_1461b4f60 *)(((char *)((void *)v5)) + 88));
        } while ((uint64_t)v4 != v6);
        v7 = v4;
    } else {
        v7 = 0;
    }
    *(uint32_u *)(g_1478aedc0 + (v3 << 2)) = v7;
    *(uint32_u *)&g_1478aedcc = v2;
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_1478aedd0))); return;
}

uint64_t sub_140963870(uint32_t a1)
{
    uint64_t v1, v2, v5;
    int32_t v3;
    void *v4;

    v1 = a1;
    v2 = (v1 << 2) + (uint64_t)g_1478aedc0;
    v3 = *(uint32_u *)v2;
    *(uint32_u *)v2 = 0;
    if (__builtin_expect(!!(v3 > 0), 0)) {
        v4 = ((char *)((void *)g_1478ae9a0)) + v1 * 352;
        v5 = (uint32_t)v3;
        for (;;) {
            v1 = VCALL(v4, 3)(v4);
            if (v5 == 1) break;
            v4 = ((char *)(v4)) + 88;
            v5 = v5 - 1;
        }
    }
    return v1;
}

struct class_1461b4f60 *class_1461b4f60::ctor(struct class_146568df0 *a2, uint64_t a3, uint32_t a4)
{
    *(uint128_u *)(((char *)((void *)this)) + 8) = 0;
    ((struct class_1461b47f0 *)((struct class_1461b47f0 *)this))->ctor();
    this->vt = ((struct class_1461b4f60_vtbl *)((void *)&g_1461b4f60));
    sub_14530efd0(((char *)((void *)this)) + 24, a2);
    this->f0x20_64 = a3;
    this->f0x28_32 = a4;
    this->f0x2c_8 = 0;
    return this;
}

void sub_140963920(void)
{
    int32_t v1, v79, v80;
    void *v2, *v12, *v23, *v26, *v29, *v32, *v34, *v37, *v44, *v47, *v50, *v62, *v67, *v68, *v70, *v72,
        *v73, *v75, *v78, *v81;
    uint64_t v3, v10, v11, v13, v16, v19, v21, v25, v33, v66, v69, v71, v74, v77;
    struct s_140963920_32 *v4;
    struct s_140963920_33 *v5;
    uint16_t v6, v7, v8, v9, v14;
    struct s_140963920_34 *v15;
    uint32_t v17, v18, v20, v22, v27, v28, v31, v35, v36, v38, v39, v40, v42, v43, v45, v46, v49, v51,
        v52, v53, v54, v55, v56, v57, v58, v59, v60, v61, v63, v64, v65;
    bool v24, v30, v76;
    uint8_t v41;
    uint128_t v48;
    int64_t v82;
    uint64_t local_d8;
    uint64_t local_d0;
    uint64_t local_c8;
    uint64_t local_c0;
    uint64_t local_b8;
    uint64_t local_ac;
    uint32_t local_a4;
    uint64_t local_a0;
    uint64_t local_98;
    uint64_t local_90;

    *(uint128_t *)&g_147457cc0 = *(uint128_t *)&g_147457bd0;
    *(uint8_t *)&g_147457cd0 = *(uint8_t *)&g_147457cb1;
    v1 = *(uint32_u *)&g_147457ce8;
    if (__builtin_expect(!!(v1 < 1), 1)) {
        return;
    }
    v2 = *(ptr_u *)&g_147457ce0;
    v3 = 0;
    for (;;) {
        v4 = ((struct s_140963920_32 *)(*(ptr_u *)(((char *)(v2)) + (v3 << 3))));
        if (v4 != NULL) break;
        v3 = v3 + 1;
        if ((uint64_t)v1 == v3) {
            return;
        }
    }
    do {
        v5 = (struct s_140963920_33 *)v4->f0x8_64;
        v6 = v5->f0x18_16;
        v7 = v5->f0x80_16;
        if (v6 == v7 || v5->f0x1a_16 == 0) {
            v8 = v6;
            v9 = v7;
        } else {
            v10 = v5->f0x10_64;
            if (v10 == 0) {
                v8 = v6;
                v9 = v7;
            } else {
                sub_144d9c130(v10);
                v8 = v5->f0x18_16;
                v9 = v5->f0x80_16;
            }
        }
        local_98 = (uint64_t)v4;
        if (__builtin_expect(!!(v8 != v9), 0)) {
            v5->f0x18_16 = v9;
            v5->f0x1a_16 = v9;
            if (__builtin_expect(!!(v9 == 0), 1)) {
                v5->f0x10_64 = 0;
                goto L_b13;
            }
            v11 = sub_144d9c140(16, (uint32_t)v9 << 4);
            v5->f0x10_64 = v11;
            v9 = v5->f0x18_16;
        } else {
            v11 = v5->f0x10_64;
        }
        if (v9 != 0) {
            v12 = (void *)v5->f0x78_64;
            v13 = 0;
            do {
                *(uint128_t *)(v11 + v13) = *(uint128_t *)(((char *)(v12)) + v13);
                v13 = v13 + 16;
            } while ((uint32_t)v9 << 4 != v13);
        }
    L_b13:
        v5->f0x80_16 = 0;
        if (v5->f0xdc_8 == 1) {
            sub_1458411f0(v5);
            *(uint8_t *)&g_147457bc1 = 0;
        }
        v5->f0xde_16 = 0;
        v5->f0xdc_8 = 0;
        v14 = v5->f0xa0_16;
        if (__builtin_expect(!!(v14 != 0), 0)) {
            v15 = (struct s_140963920_34 *)v5->f0x98_64;
            local_d8 = v3;
            local_c0 = (uint64_t)v5;
            local_b8 = (uint64_t)&v5->f0x88_32;
            v16 = (uint64_t)v14 * 56 + (uint64_t)v15;
            local_90 = v16;
            do {
                v17 = v15->f0x8_32;
                v18 = v15->f0x0_32;
                local_a4 = v17;
                v19 = v15->f0x0_64;
                local_ac = v19;
                v20 = v15->f0x1c_32;
                v21 = v15->f0xc_64;
                v22 = v15->f0x18_32;
                if (__builtin_expect(!!(((v22 != 0) | (v20 == 0)) != 1), 0)) {
                    v23 = (void *)sub_144d9c140(2, (uint64_t)v20 << 1);
                    v24 = v23 == NULL;
                    if (v24) {
                        __trap("bp");
                    }
                    memcpy(v23, ((void *)(v15->f0x20_64)), (uint64_t)v15->f0x1c_32 << 1);
                    v25 = v15->f0x18_64;
                    v15->f0x18_64 = 0;
                    if (!v24) {
                        sub_144d9c130(((uint64_t)(v23)));
                    }
                } else {
                    v15->f0x1c_32 = 0;
                    v25 = insert128((uint128_t)v22, v20, 32, 32);
                }
                v26 = (void *)v15->f0x20_64;
                v15->f0x20_64 = 0;
                v15->f0x18_32 = 0;
                v27 = v15->f0x2c_32;
                v28 = v15->f0x28_32;
                local_c8 = (uint64_t)v26;
                if (__builtin_expect(!!(((v28 != 0) | (v27 == 0)) != 1), 0)) {
                    v29 = (void *)sub_144d9c140(4, (uint64_t)v27 << 3);
                    v30 = v29 == NULL;
                    if (__builtin_expect(!!(v30), 1)) {
                        __trap("bp");
                    }
                    v31 = v15->f0x2c_32;
                    if (v31 != 0) {
                        v32 = (void *)v15->f0x30_64;
                        v33 = 0;
                        do {
                            v34 = ((char *)(v29)) + v33;
                            if (v34 != NULL) {
                                *(uint64_u *)v34 = *(uint64_u *)(((char *)(v32)) + v33);
                            }
                            v33 = v33 + 8;
                        } while ((uint64_t)v31 << 3 != v33);
                    }
                    v35 = v15->f0x28_32;
                    v15->f0x28_64 = 0;
                    if (!v30) {
                        sub_144d9c130(((uint64_t)(v29)));
                    }
                    v36 = v31;
                } else {
                    v15->f0x2c_32 = 0;
                    v36 = v27;
                    v35 = v28;
                }
                v37 = (void *)v15->f0x30_64;
                v15->f0x30_64 = 0;
                v15->f0x28_32 = 0;
                local_d0 = (uint64_t)v37;
                v38 = ((v18 >> 16) ^ v18) * 0x85ebca6b;
                v39 = ((v38 >> 13) ^ v38) * 0xc2b2ae35;
                v40 = (v39 >> 16) ^ v39;
                v41 = (uint8_t)v40 & 0x7f;
                for (;;) {
                    v42 = v5->f0x88_32;
                    if (v42 == 0) {
                        v43 = 0;
                    } else {
                        v44 = (void *)v5->f0x90_64;
                        v45 = v42 - 1;
                        v46 = (v40 >> 7) & v45;
                        for (;;) {
                            v47 = ((char *)(v44)) + (uint64_t)v46 * 1040;
                            v48 = *(uint128_t *)v47;
                            v49 = movemask8x16(v_eq8x16(v_shuffle8x16((uint128_t)v41, (uint128_t)v41, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0), v48));
                            if (__builtin_expect(!!(v49 != 0), 1)) {
                                v50 = ((char *)(v47)) + 16;
                                local_a0 = (uint64_t)v50;
                                v51 = (uint16_t)v49;
                                for (;;) {
                                    v52 = ctz32(v51);
                                    if (*(uint32_u *)(((char *)(v50)) + (v52 << 6)) == v18) {
                                        v53 = v42 << 4;
                                        v54 = v52 | (v46 << 4);
                                        v55 = v54;
                                        while (v53 != v55) {
                                            if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v44)) + (uint64_t)(v55 >> 4) * 1040 + (v55 & 0xf)))) break;
                                            v56 = v55 + 1;
                                            v55 = v56;
                                        }
                                        if (__builtin_expect(!!(v37 != NULL), 0)) {
                                            sub_144d9c130(((uint64_t)(v37)));
                                        }
                                        if (v26 == NULL) goto break_b43;
                                        sub_144d9c130(((uint64_t)(v26)));
                                        goto break_b43;
                                    }
                                    v57 = (v51 - 1) & v51;
                                    if (v57 == 0) break;
                                    v51 = v57;
                                }
                            }
                            v58 = movemask8x16(v_select8x16(v48, v_neg8x16(v48), v48) & v_ne8x16(v48, 0));
                            if (v58 != 0) break;
                            v46 = (v46 + 1) & v45;
                        }
                        v59 = v5->f0x8c_32;
                        if (__builtin_expect(!!(v59 != v42 * 1392 / 100), 0)) {
                            v60 = ctz32(v58);
                            *(uint8_t *)(((char *)(v47)) + v60) = v41;
                            v5->f0x8c_32 = v5->f0x8c_32 + 1;
                            v61 = (v46 << 4) | v60;
                            v62 = (void *)v5->f0x90_64;
                            v63 = v5->f0x88_32 << 4;
                            if (v61 == v63) {
                                v64 = v61;
                            } else {
                                v64 = v61;
                                for (;;) {
                                    if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v62)) + (uint64_t)(v64 >> 4) * 1040 + (v64 & 0xf)))) break;
                                    v65 = v64 + 1;
                                    if (v63 == v65) {
                                        v64 = v63;
                                        break;
                                    }
                                    v64 = v65;
                                }
                            }
                            v66 = ((v64 & 0xf) << 6) + ((uint64_t)v62 + (uint64_t)(v64 >> 4) * 1040);
                            *(uint32_u *)(v66 + 16) = v18;
                            *(uint64_u *)(v66 + 24) = v19;
                            *(uint32_u *)(v66 + 32) = v17;
                            *(uint64_u *)(v66 + 36) = v21;
                            v67 = (void *)(v66 + 48);
                            *(uint128_u *)v67 = 0;
                            if ((((uint32_t)v25 != 0) | ((uint32_t)(v25 >> 32) == 0)) != 1) {
                                v68 = (void *)(v66 + 56);
                                *(uint64_u *)v68 = 0;
                                *(uint32_u *)v67 = 0;
                                v69 = (uint64_t)(uint32_t)(v25 >> 32) << 1;
                                v70 = (void *)sub_144d9c140(2, v69);
                                *(ptr_u *)v68 = v70;
                                if (__builtin_expect(!!(v70 == NULL), 0)) {
                                    __trap("bp");
                                }
                                *(uint32_u *)v67 = (uint32_t)(v25 >> 32);
                                memcpy(v70, v26, v69);
                                v71 = *(uint64_u *)v68;
                                *(uint64_u *)v67 = v25;
                                if (v71 != 0) {
                                    sub_144d9c130(v71);
                                }
                            } else {
                                *(uint32_u *)v67 = v25;
                                *(uint32_u *)(v66 + 52) = (uint32_t)(v25 >> 32);
                            }
                            *(ptr_u *)(v66 + 56) = v26;
                            v72 = (void *)(v66 + 64);
                            *(uint128_u *)v72 = 0;
                            if (__builtin_expect(!!(((v35 != 0) | (v36 == 0)) != 1), 1)) {
                                v73 = (void *)(v66 + 72);
                                *(uint64_u *)v73 = 0;
                                *(uint32_u *)v72 = 0;
                                v74 = (uint64_t)v36 << 3;
                                v75 = (void *)sub_144d9c140(4, v74);
                                *(ptr_u *)v73 = v75;
                                v76 = v75 == NULL;
                                if (v76) {
                                    __trap("bp");
                                }
                                v77 = 0;
                                do {
                                    v78 = ((char *)(v75)) + v77;
                                    if (v78 != NULL) {
                                        *(uint64_u *)v78 = *(uint64_u *)(((char *)(v37)) + v77);
                                    }
                                    v77 = v77 + 8;
                                } while (v74 != v77);
                                *(uint32_u *)v72 = 0;
                                *(uint32_u *)(v66 + 68) = v36;
                                if (!v76) {
                                    sub_144d9c130(((uint64_t)(v75)));
                                }
                            } else {
                                *(uint32_u *)v72 = v35;
                                *(uint32_u *)(v66 + 68) = v36;
                            }
                            *(ptr_u *)(v66 + 72) = v37;
                            break;
                        }
                        v43 = v59;
                    }
                    sub_145cdf5c0(((struct s_140003fc0_0 *)(((char *)((void *)v5)) + 136)), v43 << 1);
                }
            break_b43:
                v15 = ((struct s_140963920_34 *)(((char *)((void *)v15)) + 56));
            } while ((uint64_t)v15 != v16);
        }
        v5->f0xa0_16 = 0;
        v4 = (struct s_140963920_32 *)v4->f0x10_64;
        if (v4 != NULL) continue;
        v79 = *(uint32_u *)&g_147457ce8;
        v80 = v3 + 1;
        if (v80 >= v79) continue;
        v81 = *(ptr_u *)&g_147457ce0;
        v82 = (int64_t)v80 + 1;
        for (;;) {
            v4 = ((struct s_140963920_32 *)(*(ptr_u *)(((char *)(v81)) + (v82 << 3) - 8)));
            if (v4 != NULL) break;
            if (v82 < v79) {
                v82 = v82 + 1;
            } else {
                break;
            }
        }
        v3 = v82 - 1;
    } while (v4 != NULL);
    return;
}

struct class_1461bb960 *class_1461bb960::deleting_dtor(uint32_t a2)
{
    struct s_1450cb0e0_0 *v1;

    this->vt = ((struct class_1461bb960_vtbl *)((void *)&g_1461bb960));
    v1 = (struct s_1450cb0e0_0 *)this->f0x60_64;
    if (v1 != NULL) {
        sub_1450cb0e0(v1, ((char *)((void *)this)) + 96);
    }
    this->f0x60_64 = 0;
    this->vt = ((struct class_1461bb960_vtbl *)((void *)&g_1461b4f60));
    sub_14525fba0(((char *)((void *)this)) + 24);
    if (__builtin_expect(!!(a2 != 0), 0)) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}

void sub_140964080(struct s_140964080_0 *a1)
{
    struct s_140964080_33 *v1, *v7, *v63, *v156, *v310, *v312, *v313;
    uint8_t v2, v41, v97, v282, v311;
    uint64_t v3, v6, v10, v35, v62, v66, v83, v90, v113, v124, v126, v127, v128, v129, v130, v131, v132,
        v133, v134, v136, v138, v145, v149, v155, v161, v179, v180, v181, v182, v183, v184, v185, v189,
        v190, v201, v205, v213, v214, v216, v220, v231, v246, v247, v249, v262, v264, v265, v268, v277,
        v283, v285, v286, v287, v291, v292, v293, v295, v299, v302, v303, v308, v317, v319, v320, v321,
        v324, v326, v328, v330, v331;
    uint32_t v4, v8, v27, v30, v31, v32, v33, v34, v37, v38, v39, v40, v42, v43, v45, v48, v49, v50, v51,
        v52, v53, v55, v56, v58, v59, v60, v61, v64, v85, v87, v88, v89, v92, v93, v94, v95, v96, v98,
        v100, v101, v102, v103, v106, v107, v108, v109, v110, v111, v112, v114, v115, v116, v117, v118,
        v120, v121, v122, v123, v125, v139, v140, v141, v142, v143, v148, v152, v153, v158, v159, v178,
        v186, v187, v191, v193, v194, v195, v196, v197, v200, v203, v204, v207, v209, v210, v211, v212,
        v217, v219, v223, v224, v227, v228, v229, v230, v232, v234, v236, v237, v238, v241, v242, v250,
        v253, v254, v255, v258, v259, v260, v261, v267, v269, v270, v273, v274, v275, v276, v280, v281,
        v284, v294, v304, v305, v307, v309, v316;
    struct s_145520af0_0 *v5;
    void *v9, *v11, *v12, *v13, *v14, *v15, *v16, *v17, *v18, *v19, *v20, *v21, *v22, *v23, *v24, *v25,
        *v26, *v29, *v36, *v44, *v46, *v57, *v65, *v67, *v68, *v69, *v70, *v71, *v72, *v73, *v74, *v75,
        *v76, *v77, *v78, *v79, *v80, *v81, *v82, *v86, *v99, *v104, *v119, *v135, *v137, *v144, *v146,
        *v150, *v151, *v160, *v162, *v163, *v164, *v165, *v166, *v167, *v168, *v169, *v170, *v171, *v172,
        *v173, *v174, *v175, *v176, *v177, *v188, *v192, *v198, *v206, *v208, *v218, *v221, *v225, *v233,
        *v235, *v243, *v244, *v248, *v251, *v256, *v271, *v288, *v289, *v290, *v296, *v297, *v301, *v306,
        *v315, *v318, *v323, *v325, *v327, *v329, *v333;
    struct s_140964080_37 *v28;
    uint128_t v47, v105, v147, v199, v202, v222, v226, v239, v240, v257, v266, v272;
    struct s_140964080_40 *v54;
    struct s_140964080_41 *v84;
    struct s_140964080_42 *v91;
    struct s_140964080_43 *v154;
    struct s_140964080_44 *v157;
    struct s_140964080_45 *v215;
    uint16_t v245, v298, v300;
    bool v252, v263, v278;
    struct s_140964080_48 *v279;
    struct s_140964080_51 *v314;
    struct s_140964080_54 *v322;
    struct s_140964080_52 *v332;
    uint8_t local_128[8];
    uint8_t local_120[8];
    uint8_t local_118[8];
    uint64_t local_110;
    uint64_t local_108;
    uint8_t local_100[8];
    uint8_t local_f8[8];
    uint64_t local_f0;
    uint8_t local_e8[16];
    uint8_t local_d8[96];

    v1 = (struct s_140964080_33 *)a1->f0x758_64;
    v2 = a1->f0x33c3_8;
    local_108 = (uint64_t)v1;
    if (v2 == 1) {
        if (v1->f0x19a9d_8 == 1) {
            if (v1->f0x19a9a_8 == 0) {
                sub_1455035a0(a1, ((struct s_140031a00_35 *)(a1)), a1->f0x73c_32);
                v1 = (struct s_140964080_33 *)local_108;
                a1->f0x33c3_8 = 0;
            }
        }
        v1->f0x19aa8_64 = a1->f0x730_64;
        v1->f0x19ab0_32 = a1->f0x738_32;
        *(uint128_u *)(((char *)((void *)v1)) + 0x19ab4) = *(uint128_u *)&a1->f0x73c_32;
        v1->f0x19ac2_64 = a1->f0x74a_64;
    }
    v3 = sub_145448030(a1->f0x3374_16, 0);
    local_110 = (uint64_t)a1;
    if ((uint8_t)v3 != 0) {
        v4 = a1->f0x338c_32;
        if (v4 != 0) {
            v5 = (struct s_145520af0_0 *)a1->f0x3390_64;
            v6 = ((uint64_t)v4 << 3) + ((uint64_t)v4 << 6);
            do {
                sub_145520af0(v5);
                v5 = ((struct s_145520af0_0 *)(((char *)((void *)v5)) + 72));
                v6 = v6 - 72;
            } while (v6 != 0);
        }
        v7 = (struct s_140964080_33 *)a1->f0x758_64;
        v8 = v7->f0x19ae0_32;
        *(ptr_u *)local_128 = v7;
        if (v8 != 0) {
            v9 = *(ptr_u *)(*(uint64_u *)local_128 + 0x19ae8);
            v10 = 0;
            do {
                v11 = ((char *)(v9)) + v10;
                if (!sub_overflow_s8(0, *(uint8_t *)v11)) {
                    *(uint8_t *)v11 = 128;
                }
                v12 = ((char *)(v11)) + 1;
                if (!sub_overflow_s8(0, *(uint8_t *)v12)) {
                    *(uint8_t *)v12 = 128;
                }
                v13 = ((char *)(v11)) + 2;
                if (!sub_overflow_s8(0, *(uint8_t *)v13)) {
                    *(uint8_t *)v13 = 128;
                }
                v14 = ((char *)(v11)) + 3;
                if (!sub_overflow_s8(0, *(uint8_t *)v14)) {
                    *(uint8_t *)v14 = 128;
                }
                v15 = ((char *)(v11)) + 4;
                if (!sub_overflow_s8(0, *(uint8_t *)v15)) {
                    *(uint8_t *)v15 = 128;
                }
                v16 = ((char *)(v11)) + 5;
                if (!sub_overflow_s8(0, *(uint8_t *)v16)) {
                    *(uint8_t *)v16 = 128;
                }
                v17 = ((char *)(v11)) + 6;
                if (!sub_overflow_s8(0, *(uint8_t *)v17)) {
                    *(uint8_t *)v17 = 128;
                }
                v18 = ((char *)(v11)) + 7;
                if (!sub_overflow_s8(0, *(uint8_t *)v18)) {
                    *(uint8_t *)v18 = 128;
                }
                v19 = ((char *)(v11)) + 8;
                if (!sub_overflow_s8(0, *(uint8_t *)v19)) {
                    *(uint8_t *)v19 = 128;
                }
                v20 = ((char *)(v11)) + 9;
                if (!sub_overflow_s8(0, *(uint8_t *)v20)) {
                    *(uint8_t *)v20 = 128;
                }
                v21 = ((char *)(v11)) + 10;
                if (!sub_overflow_s8(0, *(uint8_t *)v21)) {
                    *(uint8_t *)v21 = 128;
                }
                v22 = ((char *)(v11)) + 11;
                if (!sub_overflow_s8(0, *(uint8_t *)v22)) {
                    *(uint8_t *)v22 = 128;
                }
                v23 = ((char *)(v11)) + 12;
                if (!sub_overflow_s8(0, *(uint8_t *)v23)) {
                    *(uint8_t *)v23 = 128;
                }
                v24 = ((char *)(v11)) + 13;
                if (!sub_overflow_s8(0, *(uint8_t *)v24)) {
                    *(uint8_t *)v24 = 128;
                }
                v25 = ((char *)(v11)) + 14;
                if (!sub_overflow_s8(0, *(uint8_t *)v25)) {
                    *(uint8_t *)v25 = 128;
                }
                v26 = ((char *)(v11)) + 15;
                if (!sub_overflow_s8(0, *(uint8_t *)v26)) {
                    *(uint8_t *)v26 = 128;
                }
                v10 = v10 + 80;
            } while (((uint64_t)v8 << 4) + ((uint64_t)v8 << 6) != v10);
        }
        *(uint32_u *)(*(uint64_u *)local_128 + 0x19ae4) = 0;
        v27 = a1->f0x338c_32;
        if (v27 != 0) {
            v28 = ((struct s_140026830_32 *)(*(ptr_u *)(local_110 + 0x3390)));
            *(uint64_u *)local_120 = *(uint64_u *)local_128 + 0x19ae0;
            *(ptr_u *)local_118 = ((char *)((void *)v28)) + (uint64_t)v27 * 72;
            do {
                v29 = (void *)v28->f0x18_64;
                v30 = v28->f0x10_32 << 4;
                if (v30 == 0) {
                    v31 = 0;
                } else {
                    v31 = 0;
                    for (;;) {
                        if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v29)) + (uint64_t)(v31 >> 4) * 80 + (v31 & 0xf)))) break;
                        v32 = v31 + 1;
                        if (v30 == v32) {
                            v33 = v30;
                            goto L_b55;
                        }
                        v31 = v32;
                    }
                }
                if (v31 == v30) {
                    v33 = v30;
                } else {
                    do {
                        if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v29)) + (uint64_t)(v31 >> 4) * 80 + (v31 & 0xf)))) {
                            v33 = v31;
                            goto L_b55;
                        }
                        v34 = v31 + 1;
                        v31 = v34;
                    } while (v30 != v31);
                    v33 = v30;
                }
            L_b55:
                v35 = (uint64_t)(v33 >> 4) * 80 + ((uint64_t)(v33 & 0xf) << 2);
                if (v35 == (uint64_t)v30 * 5) goto continue_b83;
                v36 = ((char *)(v29)) + (v35 + 16);
                do {
                    v37 = *(uint32_u *)v36;
                    v38 = ((v37 >> 16) ^ v37) * 0x85ebca6b;
                    v39 = ((v38 >> 13) ^ v38) * 0xc2b2ae35;
                    v40 = (v39 >> 16) ^ v39;
                    v41 = (uint8_t)v40 & 0x7f;
                    for (;;) {
                        v42 = *(uint32_u *)*(uint64_u *)local_120;
                        if (__builtin_expect(!!(v42 != 0), 1)) {
                            v43 = v42 - 1;
                            v44 = *(ptr_u *)(*(uint64_u *)local_128 + 0x19ae8);
                            v45 = v43 & (v40 >> 7);
                            for (;;) {
                                v46 = ((char *)(v44)) + (uint64_t)v45 * 80;
                                v47 = *(uint128_t *)v46;
                                v48 = movemask8x16(v_eq8x16(v47, v_shuffle8x16((uint128_t)v41, (uint128_t)v41, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                                if (v48 != 0) {
                                    v49 = (uint16_t)v48;
                                    do {
                                        if (*(uint32_u *)(((char *)(v46)) + ((uint64_t)ctz32(v49) << 2) + 16) == v37) goto break_b74;
                                        v50 = (v49 - 1) & v49;
                                        v49 = v50;
                                    } while (v49 != 0);
                                }
                                v51 = movemask8x16(v_select8x16(v47, v_neg8x16(v47), v47) & v_ne8x16(v47, 0));
                                if (v51 != 0) break;
                                v45 = (v45 + 1) & v43;
                            }
                            v52 = *(uint32_u *)(*(uint64_u *)local_128 + 0x19ae4);
                            if (__builtin_expect(!!(v52 == v42 * 1392 / 100), 0)) {
                                v53 = v52;
                                goto continue_b67;
                            }
                            v54 = ((struct s_140964080_40 *)(*(ptr_u *)local_128));
                            v55 = ctz32(v51);
                            *(uint8_t *)(((char *)(v46)) + v55) = v41;
                            v56 = (v45 << 4) | v55;
                            v54->f0x19ae4_32 = v54->f0x19ae4_32 + 1;
                            v57 = (void *)v54->f0x19ae8_64;
                            v58 = v54->f0x19ae0_32 << 4;
                            if (v56 == v58) {
                                v59 = v56;
                            } else {
                                v59 = v56;
                                for (;;) {
                                    if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v57)) + (uint64_t)(v59 >> 4) * 80 + (v59 & 0xf)))) break;
                                    v60 = v59 + 1;
                                    if (v58 == v60) {
                                        v59 = v58;
                                        break;
                                    }
                                    v59 = v60;
                                }
                            }
                            *(uint32_u *)(((char *)(v57)) + (uint64_t)(v59 >> 4) * 80 + ((uint64_t)(v59 & 0xf) << 2) + 16) = v37;
                            break;
                        }
                        v53 = 0;
                    continue_b67:
                        sub_140937310(((struct s_140937310_0 *)(*(uint64_u *)local_120)), v53 << 1);
                    }
                break_b74:
                    if (v33 == v30) {
                        v61 = v30;
                        goto continue_b82;
                    }
                    v61 = v33 + 1;
                    for (;;) {
                        if (v61 >= v30) {
                            if (v61 == v30) break;
                        } else if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v29)) + (uint64_t)(v61 >> 4) * 80 + (v61 & 0xf)))) goto continue_b82;
                        v61 = v61 + 1;
                    }
                    v61 = v30;
                continue_b82:
                    v62 = (uint64_t)(v61 >> 4) * 80 + (uint64_t)v29 + ((uint64_t)(v61 & 0xf) << 2);
                    v36 = (void *)(v62 + 16);
                    v33 = v61;
                } while (v62 != (uint64_t)(v28->f0x10_32 & 0xfffffff) * 80 + v28->f0x18_64);
            continue_b83:
                v28 = ((struct s_140026830_32 *)(((char *)((void *)v28)) + 72));
            } while ((uint64_t)v28 != *(uint64_u *)local_118);
        }
        a1 = (struct s_140964080_0 *)local_110;
        v63 = (struct s_140964080_33 *)a1->f0x758_64;
        v64 = v63->f0x19b28_32;
        if (v64 != 0) {
            v65 = (void *)v63->f0x19b30_64;
            v66 = 0;
            do {
                v67 = ((char *)(v65)) + v66;
                if (!sub_overflow_s8(0, *(uint8_t *)v67)) {
                    *(uint8_t *)v67 = 128;
                }
                v68 = ((char *)(v67)) + 1;
                if (!sub_overflow_s8(0, *(uint8_t *)v68)) {
                    *(uint8_t *)v68 = 128;
                }
                v69 = ((char *)(v67)) + 2;
                if (!sub_overflow_s8(0, *(uint8_t *)v69)) {
                    *(uint8_t *)v69 = 128;
                }
                v70 = ((char *)(v67)) + 3;
                if (!sub_overflow_s8(0, *(uint8_t *)v70)) {
                    *(uint8_t *)v70 = 128;
                }
                v71 = ((char *)(v67)) + 4;
                if (!sub_overflow_s8(0, *(uint8_t *)v71)) {
                    *(uint8_t *)v71 = 128;
                }
                v72 = ((char *)(v67)) + 5;
                if (!sub_overflow_s8(0, *(uint8_t *)v72)) {
                    *(uint8_t *)v72 = 128;
                }
                v73 = ((char *)(v67)) + 6;
                if (!sub_overflow_s8(0, *(uint8_t *)v73)) {
                    *(uint8_t *)v73 = 128;
                }
                v74 = ((char *)(v67)) + 7;
                if (!sub_overflow_s8(0, *(uint8_t *)v74)) {
                    *(uint8_t *)v74 = 128;
                }
                v75 = ((char *)(v67)) + 8;
                if (!sub_overflow_s8(0, *(uint8_t *)v75)) {
                    *(uint8_t *)v75 = 128;
                }
                v76 = ((char *)(v67)) + 9;
                if (!sub_overflow_s8(0, *(uint8_t *)v76)) {
                    *(uint8_t *)v76 = 128;
                }
                v77 = ((char *)(v67)) + 10;
                if (!sub_overflow_s8(0, *(uint8_t *)v77)) {
                    *(uint8_t *)v77 = 128;
                }
                v78 = ((char *)(v67)) + 11;
                if (!sub_overflow_s8(0, *(uint8_t *)v78)) {
                    *(uint8_t *)v78 = 128;
                }
                v79 = ((char *)(v67)) + 12;
                if (!sub_overflow_s8(0, *(uint8_t *)v79)) {
                    *(uint8_t *)v79 = 128;
                }
                v80 = ((char *)(v67)) + 13;
                if (!sub_overflow_s8(0, *(uint8_t *)v80)) {
                    *(uint8_t *)v80 = 128;
                }
                v81 = ((char *)(v67)) + 14;
                if (!sub_overflow_s8(0, *(uint8_t *)v81)) {
                    *(uint8_t *)v81 = 128;
                }
                v82 = ((char *)(v67)) + 15;
                if (!sub_overflow_s8(0, *(uint8_t *)v82)) {
                    *(uint8_t *)v82 = 128;
                }
                v66 = v66 + 336;
            } while ((uint64_t)v64 * 336 != v66);
        }
        v63->f0x19b2c_32 = 0;
        v83 = *(uint64_u *)&g_147bc7ea0;
        *(uint64_u *)&local_d8[72] = v83;
        v84 = (struct s_140964080_41 *)sub_140cb5ef0(((void *)(v83)));
        v85 = v84->f0x0_32;
        v86 = (void *)v84->f0x8_64;
        *(ptr_u *)&local_d8[88] = v84;
        v87 = v85 << 4;
        if (__builtin_expect(!!(v87 == 0), 0)) {
            v88 = 0;
        } else {
            v88 = 0;
            for (;;) {
                if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v86)) + (uint64_t)(v88 >> 4) * 144 + (v88 & 0xf)))) break;
                v89 = v88 + 1;
                if (__builtin_expect(!!(v87 == v89), 1)) {
                    v88 = v87;
                    break;
                }
                v88 = v89;
            }
        }
        v90 = (uint64_t)(v88 >> 4) * 144 + ((uint64_t)(v88 & 0xf) << 3);
        if (v90 != (uint64_t)v87 * 9) {
            *(uint32_u *)local_100 = v87;
            *(ptr_u *)&local_d8[80] = v86;
            v91 = ((struct s_140005030_32 *)(((char *)(v86)) + (v90 + 16)));
            do {
                v92 = v91->f0x4_32;
                v93 = v91->f0x0_32;
                *(uint32_u *)local_128 = v88;
                *(uint32_u *)local_118 = v92;
                v94 = ((v93 >> 16) ^ v93) * 0x85ebca6b;
                v95 = ((v94 >> 13) ^ v94) * 0xc2b2ae35;
                v96 = (v95 >> 16) ^ v95;
                v97 = (uint8_t)v96 & 0x7f;
                *(uint32_u *)local_120 = v96 >> 7;
                *(uint32_u *)local_f8 = ((uint64_t)v96 & 0xffffffffffffff00) | v97;
                for (;;) {
                    v98 = v63->f0x19b28_32;
                    v99 = (void *)v63->f0x19b30_64;
                    if (v98 == 0) {
                        v100 = 0;
                        v101 = 0;
                    } else {
                        v102 = *(uint32_u *)local_120;
                        for (;;) {
                            v103 = v102 & (v98 - 1);
                            v104 = ((char *)(v99)) + (uint64_t)v103 * 336;
                            v105 = *(uint128_t *)v104;
                            v106 = movemask8x16(v_eq8x16(v_shuffle8x16((uint128_t)v97, (uint128_t)v97, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0), v105));
                            if (v106 != 0) {
                                v107 = (uint16_t)v106;
                                do {
                                    v108 = ctz32(v107);
                                    if (*(uint32_u *)(((char *)(v104)) + 16 + (uint64_t)v108 * 20) != v93) goto continue_1409647c3;
                                    v109 = *(uint32_u *)local_100;
                                    v110 = *(uint32_u *)local_128;
                                    v111 = v98 << 4;
                                    v112 = v108 | (v103 << 4);
                                    if (v112 == v111) goto break_b165;
                                    v113 = v112;
                                    for (;;) {
                                        if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v99)) + (uint64_t)((uint32_t)v113 >> 4) * 336 + ((uint32_t)v113 & 0xf)))) goto break_b165;
                                        if (v111 - 1 == (uint32_t)v113) goto break_b165;
                                        v113 = (uint32_t)(v113 + 1);
                                    }
                                continue_1409647c3:
                                    v114 = (v107 - 1) & v107;
                                    v107 = v114;
                                } while (v107 != 0);
                            }
                            v115 = movemask8x16(v_select8x16(v105, v_neg8x16(v105), v105) & v_ne8x16(v105, 0));
                            if (v115 != 0) break;
                            v102 = v103 + 1;
                        }
                        v116 = v63->f0x19b2c_32;
                        if (v116 != v98 * 1392 / 100) {
                            v117 = ctz32(v115);
                            v118 = (v103 << 4) | v117;
                            *(uint8_t *)(((char *)(v104)) + v117) = *(uint32_u *)local_f8;
                            v63->f0x19b2c_32 = v63->f0x19b2c_32 + 1;
                            v119 = (void *)v63->f0x19b30_64;
                            v120 = v63->f0x19b28_32 << 4;
                            if (v118 != v120) {
                                v109 = *(uint32_u *)local_100;
                                v110 = *(uint32_u *)local_128;
                                v121 = v118;
                                for (;;) {
                                    if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v119)) + (uint64_t)(v121 >> 4) * 336 + (v121 & 0xf)))) break;
                                    v122 = v121 + 1;
                                    if (v120 == v122) {
                                        v121 = v120;
                                        break;
                                    }
                                    v121 = v122;
                                }
                            } else {
                                v121 = v118;
                                v109 = *(uint32_u *)local_100;
                                v110 = *(uint32_u *)local_128;
                            }
                            v123 = *(uint32_u *)local_118;
                            v124 = (uint64_t)v119 + (uint64_t)(v121 >> 4) * 336 + (uint64_t)(v121 & 0xf) * 20;
                            *(uint32_u *)(v124 + 16) = v93;
                            *(uint128_u *)(v124 + 20) = v_fmul32x4(v_sitof32x4(v_zext8to32x4(v123)), u128(0x3b8080813b808081, 0x3b8080813b808081));
                            break;
                        }
                        v100 = v116;
                        v101 = v98;
                    }
                    v125 = v100 << 1;
                    v126 = mulhi_u64((uint64_t)(v125 < 17 ? 16 : v125) * 100 + 86, 0x2f149902f149903) - 1;
                    v127 = (v126 >> 1) | v126;
                    v128 = (v127 >> 2) | v127;
                    v129 = (v128 >> 4) | v128;
                    v130 = (v129 >> 8) | v129;
                    v131 = ((v130 >> 16) | v130) + 1;
                    v132 = (v131 >> 4) * 336;
                    sub_144fc9930(local_d8, 0);
                    v133 = sub_144d9c140(16, v132);
                    sub_144fd9d80(*(uint64_u *)local_d8);
                    v63->f0x19b30_64 = v133;
                    v63->f0x19b28_32 = (uint32_t)(v131 >> 4);
                    v134 = 0;
                    do {
                        *(uint64_u *)(v133 + v134) = 0x8080808080808080;
                        *(uint64_u *)(((char *)((void *)(v133 + v134))) + 8) = 0x8080808080808080;
                        v134 = v134 + 336;
                    } while (v132 != v134);
                    if (__builtin_expect(!!(v101 != 0), 0)) {
                        v135 = v99;
                        do {
                            v136 = 0;
                            do {
                                v137 = ((char *)(v135)) + v136;
                                if (sub_overflow_s8(0, *(uint8_t *)v137)) goto continue_b149;
                                v138 = (uint64_t)v135 + 16 + v136 * 20;
                                v139 = *(uint32_u *)v138;
                                v140 = v63->f0x19b28_32 - 1;
                                v141 = ((v139 >> 16) ^ v139) * 0x85ebca6b;
                                v142 = ((v141 >> 13) ^ v141) * 0xc2b2ae35;
                                v143 = (v142 >> 16) ^ v142;
                                v144 = (void *)v63->f0x19b30_64;
                                v145 = (v143 >> 7) & v140;
                                for (;;) {
                                    v146 = ((char *)(v144)) + v145 * 336;
                                    v147 = *(uint128_t *)v146;
                                    v148 = movemask8x16(v_select8x16(v147, v_neg8x16(v147), v147) & v_ne8x16(v147, 0));
                                    if (v148 != 0) break;
                                    v145 = ((uint32_t)v145 + 1) & v140;
                                }
                                v149 = ctz32(v148);
                                *(uint8_t *)(((char *)(v146)) + v149) = (uint8_t)v143 & 0x7f;
                                v150 = ((char *)(v146)) + v149 * 20;
                                *(uint32_u *)(((char *)(v150)) + 32) = *(uint32_u *)(v138 + 16);
                                *(uint128_u *)(((char *)(v150)) + 16) = *(uint128_u *)v138;
                                *(uint8_t *)v137 = 128;
                            continue_b149:
                                v136 = v136 + 1;
                            } while (v136 != 16);
                            v135 = ((char *)(v135)) + 336;
                        } while ((uint64_t)v135 != (uint64_t)v101 * 336 + (uint64_t)v99);
                    }
                    sub_144fc9930(local_d8, 0);
                    if (v99 != NULL) {
                        sub_144d9c130(((uint64_t)(v99)));
                    }
                    sub_144fd9d80(*(uint64_u *)local_d8);
                }
            break_b165:
                a1 = (struct s_140964080_0 *)local_110;
                v151 = *(ptr_u *)&local_d8[80];
                v152 = v109;
                if (v110 == v109) goto continue_b173;
                v153 = v110 + 1;
                for (;;) {
                    if (v153 >= v109) {
                        if (v153 == v109) break;
                    } else if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v151)) + (uint64_t)(v153 >> 4) * 144 + (v153 & 0xf)))) {
                        v152 = v153;
                        goto continue_b173;
                    }
                    v153 = v153 + 1;
                }
            continue_b173:
                v154 = ((struct s_1400262f0_0 *)(*(ptr_u *)&local_d8[88]));
                v155 = (uint64_t)(v152 >> 4) * 144 + (uint64_t)v151 + ((uint64_t)(v152 & 0xf) << 3);
                v91 = (struct s_140964080_42 *)(v155 + 16);
                v88 = v152;
            } while (v155 != (uint64_t)(v154->f0x0_32 & 0xfffffff) * 144 + v154->f0x8_64);
        }
        v156 = (struct s_140964080_33 *)a1->f0x758_64;
        v157 = (struct s_140964080_44 *)sub_142a60f90(((void *)(*(uint64_u *)&local_d8[72])));
        if ((void *)v157 != &v156->f0x19b38_32) {
            v158 = v156->f0x19b38_32;
            if (__builtin_expect(!!(v158 == 0), 0)) {
                v159 = 0;
            } else {
                v160 = (void *)v156->f0x19b40_64;
                v161 = 0;
                do {
                    v162 = ((char *)(v160)) + v161;
                    if (!sub_overflow_s8(0, *(uint8_t *)v162)) {
                        *(uint8_t *)v162 = 128;
                    }
                    v163 = ((char *)(v162)) + 1;
                    if (!sub_overflow_s8(0, *(uint8_t *)v163)) {
                        *(uint8_t *)v163 = 128;
                    }
                    v164 = ((char *)(v162)) + 2;
                    if (!sub_overflow_s8(0, *(uint8_t *)v164)) {
                        *(uint8_t *)v164 = 128;
                    }
                    v165 = ((char *)(v162)) + 3;
                    if (!sub_overflow_s8(0, *(uint8_t *)v165)) {
                        *(uint8_t *)v165 = 128;
                    }
                    v166 = ((char *)(v162)) + 4;
                    if (!sub_overflow_s8(0, *(uint8_t *)v166)) {
                        *(uint8_t *)v166 = 128;
                    }
                    v167 = ((char *)(v162)) + 5;
                    if (!sub_overflow_s8(0, *(uint8_t *)v167)) {
                        *(uint8_t *)v167 = 128;
                    }
                    v168 = ((char *)(v162)) + 6;
                    if (!sub_overflow_s8(0, *(uint8_t *)v168)) {
                        *(uint8_t *)v168 = 128;
                    }
                    v169 = ((char *)(v162)) + 7;
                    if (!sub_overflow_s8(0, *(uint8_t *)v169)) {
                        *(uint8_t *)v169 = 128;
                    }
                    v170 = ((char *)(v162)) + 8;
                    if (!sub_overflow_s8(0, *(uint8_t *)v170)) {
                        *(uint8_t *)v170 = 128;
                    }
                    v171 = ((char *)(v162)) + 9;
                    if (!sub_overflow_s8(0, *(uint8_t *)v171)) {
                        *(uint8_t *)v171 = 128;
                    }
                    v172 = ((char *)(v162)) + 10;
                    if (!sub_overflow_s8(0, *(uint8_t *)v172)) {
                        *(uint8_t *)v172 = 128;
                    }
                    v173 = ((char *)(v162)) + 11;
                    if (!sub_overflow_s8(0, *(uint8_t *)v173)) {
                        *(uint8_t *)v173 = 128;
                    }
                    v174 = ((char *)(v162)) + 12;
                    if (!sub_overflow_s8(0, *(uint8_t *)v174)) {
                        *(uint8_t *)v174 = 128;
                    }
                    v175 = ((char *)(v162)) + 13;
                    if (!sub_overflow_s8(0, *(uint8_t *)v175)) {
                        *(uint8_t *)v175 = 128;
                    }
                    v176 = ((char *)(v162)) + 14;
                    if (!sub_overflow_s8(0, *(uint8_t *)v176)) {
                        *(uint8_t *)v176 = 128;
                    }
                    v177 = ((char *)(v162)) + 15;
                    if (!sub_overflow_s8(0, *(uint8_t *)v177)) {
                        *(uint8_t *)v177 = 128;
                    }
                    v161 = v161 + 80;
                } while (((uint64_t)v158 << 4) + ((uint64_t)v158 << 6) != v161);
                v159 = v156->f0x19b38_32;
            }
            v156->f0x19b3c_32 = 0;
            v178 = v157->f0x4_32;
            if (__builtin_expect(!!(v178 > v159 * 1392 / 100), 0)) {
                if (v178 < 14) {
                    v179 = 1;
                } else {
                    v180 = mulhi_u64((uint64_t)v178 * 100 + 86, 0x2f149902f149903) - 1;
                    v181 = (v180 >> 1) | v180;
                    v182 = (v181 >> 2) | v181;
                    v183 = (v182 >> 4) | v182;
                    v184 = (v183 >> 8) | v183;
                    v185 = (v184 >> 16) | v184;
                    v179 = (((v185 >> 32) | v185) + 1) >> 4;
                }
                sub_145ba6880(((struct s_140003fc0_0 *)(((char *)((void *)v156)) + 0x19b38)), v179);
                v186 = v157->f0x4_32;
                a1 = (struct s_140964080_0 *)local_110;
            } else {
                v186 = v178;
            }
            if (__builtin_expect(!!(v186 == 0), 0)) {
                v187 = 0;
            } else {
                v188 = (void *)v157->f0x8_64;
                do {
                    v189 = 0;
                    do {
                        if (sub_overflow_s8(0, *(uint8_t *)(((char *)(v188)) + v189))) goto continue_b219;
                        v190 = (uint64_t)v188 + (v189 << 2) + 16;
                        v191 = *(uint32_u *)v190;
                        v192 = (void *)v156->f0x19b40_64;
                        v193 = v156->f0x19b38_32 - 1;
                        v194 = ((v191 >> 16) ^ v191) * 0x85ebca6b;
                        v195 = ((v194 >> 13) ^ v194) * 0xc2b2ae35;
                        v196 = (v195 >> 16) ^ v195;
                        v197 = (v196 >> 7) & v193;
                        v198 = ((char *)(v192)) + v197 * 80;
                        v199 = *(uint128_t *)v198;
                        v200 = movemask8x16(v_select8x16(v199, v_neg8x16(v199), v199) & v_ne8x16(v199, 0));
                        if (v200 == 0) {
                            v201 = v197;
                            for (;;) {
                                v201 = ((uint32_t)v201 + 1) & v193;
                                v198 = ((char *)(v192)) + v201 * 80;
                                v202 = *(uint128_t *)v198;
                                v203 = movemask8x16(v_select8x16(v202, v_neg8x16(v202), v202) & v_ne8x16(v202, 0));
                                if (v203 != 0) {
                                    v204 = v203;
                                    break;
                                }
                            }
                        } else {
                            v204 = v200;
                        }
                        v205 = ctz32(v204);
                        *(uint8_t *)(((char *)(v198)) + v205) = (uint8_t)v196 & 0x7f;
                        *(uint32_u *)(((char *)(v198)) + (v205 << 2) + 16) = *(uint32_u *)v190;
                        v186 = v186 - 1;
                    continue_b219:
                        v189 = v189 + 1;
                    } while (v189 != 16);
                    v188 = ((char *)(v188)) + 80;
                } while (v186 != 0);
                v187 = v157->f0x4_32;
            }
            v156->f0x19b3c_32 = v187;
        }
    }
    if ((uint8_t)sub_145448030(a1->f0x3374_16, 5) != 0) {
        v206 = *(ptr_u *)&g_147457f10;
        if (v206 != NULL) {
            VCALL(v206, 4)(v206, 5);
        }
    }
    sub_142a60fa0(((struct s_142a60fa0_0 *)(a1->f0x758_64)), ((char *)((void *)a1)) + 0x3340);
    sub_142a61000(((struct s_142a61000_0 *)(local_108)));
    *(uint128_t *)local_e8 = 0;
    v207 = a1->f0x7d0_32;
    v208 = (void *)a1->f0x7d8_64;
    v209 = v207 << 4;
    if (v209 == 0) {
        v210 = 0;
    } else {
        v210 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v208)) + (uint64_t)(v210 >> 4) * 1424 + (v210 & 0xf)))) break;
            v211 = v210 + 1;
            if (v209 == v211) {
                v210 = v209;
                break;
            }
            v210 = v211;
        }
    }
    v212 = (v210 & 0xf) * 88;
    v213 = (uint64_t)(v210 >> 4) * 1424 + v212;
    if (v213 != (uint64_t)(v207 & 0xfffffff) * 1424) {
        v214 = *(uint64_u *)*(uint64_t __seg_gs *)0x58;
        *(uint64_u *)local_118 = 0;
        *(uint64_u *)&local_d8[64] = 0;
        *(ptr_u *)&local_d8[72] = v208;
        *(uint64_u *)local_f8 = v214 + 5192;
        v215 = ((struct s_140964080_45 *)(((char *)(v208)) + (v213 + 16)));
        v216 = 0;
        v217 = 0;
        v218 = NULL;
        do {
            v219 = a1->f0x7c0_32;
            *(uint32_u *)&local_d8[88] = v210;
            if (v219 != 0) {
                v220 = v215->f0x18_64;
                v221 = (void *)a1->f0x7c8_64;
                v222 = (uint8_t)v220 & 0x7f;
                v223 = (uint32_t)v220 >> 7;
                for (;;) {
                    v224 = v223 & (v219 - 1);
                    v225 = ((char *)(v221)) + (uint64_t)v224 * 400;
                    v226 = *(uint128_t *)v225;
                    v227 = movemask8x16(v_eq8x16(v226, v_shuffle8x16(v222, v222, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                    if (__builtin_expect(!!(v227 != 0), 0)) {
                        v228 = (uint16_t)v227;
                        do {
                            v229 = ctz32(v228);
                            if (*(uint64_u *)(((char *)(v225)) + 16 + (uint64_t)v229 * 24) != v220) goto continue_140964f11;
                            v230 = (v224 << 4) | v229;
                            if (v230 == -1) {
                                v216 = (uint32_t)v216;
                                goto L_b315;
                            }
                            v216 = (uint32_t)v216;
                            v231 = (uint64_t)v221 + (uint64_t)(v230 >> 4) * 400 + (uint64_t)(v229 & 0xf) * 24;
                            v232 = *(uint32_u *)(v231 + 28);
                            if (v232 == 0) goto L_b315;
                            v233 = *(ptr_u *)(v231 + 32);
                            v234 = v215->f0x44_32;
                            *(ptr_u *)local_100 = v215;
                            v235 = ((char *)(v233)) + (uint64_t)v232 * 40;
                            *(ptr_u *)&local_d8[80] = v235;
                            v236 = ((v234 >> 16) ^ v234) * 0x85ebca6b;
                            v237 = ((v236 >> 13) ^ v236) * 0xc2b2ae35;
                            v238 = (v237 >> 16) ^ v237;
                            *(uint32_u *)local_128 = v238 >> 7;
                            v239 = (uint8_t)v238 & 0x7f;
                            v240 = v_shuffle8x16(v239, v239, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0);
                            v241 = v234;
                            v242 = v217;
                            for (;;) {
                                if (__builtin_expect(!!(*(uint32_u *)(((char *)(v233)) + 28) != v241), 0)) {
                                    v217 = v242;
                                    v216 = (uint32_t)v216;
                                    v243 = v218;
                                } else {
                                    *(ptr_u *)local_120 = v218;
                                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                                        sub_1455db994();
                                    }
                                    if (*(uint64_u *)*(uint64_u *)local_f8 == 0) {
                                        *(uint64_u *)local_d8 = 0;
                                    }
                                    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
                                        sub_1455db994();
                                    }
                                    v244 = *(ptr_u *)*(uint64_u *)local_f8;
                                    if (__builtin_expect(!!(v244 != NULL), 0)) {
                                        if (__builtin_expect(!!(*(uint64_u *)&local_d8[8] != 0), 0)) {
                                            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                                                sub_1455db994();
                                                v244 = *(ptr_u *)*(uint64_u *)local_f8;
                                            }
                                            sub_140324ef0(((void *)(*(uint64_u *)v244)), &local_d8[8]);
                                            v215 = ((struct s_140964080_45 *)(*(ptr_u *)local_100));
                                        }
                                    }
                                    *(uint64_u *)&local_d8[16] = 0;
                                    *(uint32_u *)&local_d8[24] = 0;
                                    *(uint128_t *)local_d8 = *(uint128_u *)(((char *)(v233)) + 8);
                                    *(uint32_u *)&local_d8[48] = v215->f0x28_32;
                                    v245 = v215->f0x38_16;
                                    if (v245 != 0) {
                                        *(uint16_u *)&local_d8[24] = v245;
                                        *(uint16_u *)&local_d8[26] = v245;
                                        v246 = (uint32_t)v245 << 2;
                                        v247 = sub_144d9c140(4, v246);
                                        *(uint64_u *)&local_d8[16] = v247;
                                        v248 = (void *)v215->f0x30_64;
                                        v249 = 0;
                                        do {
                                            *(uint32_u *)(v247 + v249) = *(uint32_u *)(((char *)(v248)) + v249);
                                            v249 = v249 + 4;
                                        } while (v246 != v249);
                                    }
                                    v250 = v215->f0x8_32;
                                    v251 = (void *)v215->f0x10_64;
                                    v252 = v250 == 0;
                                    if (v252) {
                                        v253 = 0xffffffff;
                                    } else {
                                        v254 = *(uint32_u *)local_128;
                                        for (;;) {
                                            v255 = v254 & (v250 - 1);
                                            v256 = ((char *)(v251)) + (uint64_t)v255 * 464;
                                            v257 = *(uint128_t *)v256;
                                            v258 = movemask8x16(v_eq8x16(v257, v240));
                                            if (v258 != 0) {
                                                v259 = (uint16_t)v258;
                                                do {
                                                    v260 = ctz32(v259);
                                                    if (*(uint32_u *)(((char *)(v256)) + 16 + ((uint64_t)v260 * 9 + (uint64_t)v260 * 18 + v260)) == v241) {
                                                        v253 = v260 | (v255 << 4);
                                                        goto L_b267;
                                                    }
                                                    v261 = (v259 - 1) & v259;
                                                    v259 = v261;
                                                } while (v259 != 0);
                                            }
                                            if (movemask8x16(v_select8x16(v257, v_neg8x16(v257), v257) & v_ne8x16(v257, 0)) != 0) break;
                                            v254 = v255 + 1;
                                        }
                                        v253 = 0xffffffff;
                                    }
                                L_b267:
                                    v262 = v253 & 0xf;
                                    v263 = v253 == -1;
                                    v264 = v263 ? 0 : (v263 ? 0 : (uint64_t)(v253 >> 4) * 464 + (uint64_t)v251 + (v262 * 9 + v262 * 18 + v262) + 16) + 4;
                                    v265 = *(uint64_u *)(v264 + 4);
                                    v266 = *(uint32_u *)v264;
                                    *(uint128_t *)&local_d8[32] = v_shuffle32x4(v_shuffle32x4(insert128(v266, v265, 64, 64), (uint128_t)v265, 0, 2, 5, 7), v266, 0, 1, 2, 4);
                                    if (v252) {
                                        v267 = 0xffffffff;
                                        v268 = *(uint64_u *)local_118;
                                    } else {
                                        v269 = *(uint32_u *)local_128;
                                        for (;;) {
                                            v270 = v269 & (v250 - 1);
                                            v271 = ((char *)(v251)) + (uint64_t)v270 * 464;
                                            v272 = *(uint128_t *)v271;
                                            v273 = movemask8x16(v_eq8x16(v272, v240));
                                            if (v273 != 0) {
                                                v274 = (uint16_t)v273;
                                                do {
                                                    v275 = ctz32(v274);
                                                    if (*(uint32_u *)(((char *)(v271)) + 16 + ((uint64_t)v275 * 9 + (uint64_t)v275 * 18 + v275)) != v241) goto continue_1409651ef;
                                                    v267 = v275 | (v270 << 4);
                                                    v268 = *(uint64_u *)local_118;
                                                    goto break_b277;
                                                continue_1409651ef:
                                                    v276 = (v274 - 1) & v274;
                                                    v274 = v276;
                                                } while (v274 != 0);
                                            }
                                            if (movemask8x16(v_select8x16(v272, v_neg8x16(v272), v272) & v_ne8x16(v272, 0)) != 0) {
                                                v267 = 0xffffffff;
                                                v268 = *(uint64_u *)local_118;
                                                break;
                                            }
                                            v269 = v270 + 1;
                                        }
                                    }
                                break_b277:
                                    v277 = v267 & 0xf;
                                    v278 = v267 == -1;
                                    v279 = (struct s_140964080_48 *)local_110;
                                    *(uint32_u *)&local_d8[52] = *(uint32_u *)((v278 ? 0 : (v278 ? 0 : (uint64_t)v251 + (uint64_t)(v267 >> 4) * 464 + (v277 * 9 + v277 * 18 + v277) + 16) + 4) + 12);
                                    v280 = *(uint32_u *)(((char *)(v233)) + 24);
                                    *(uint32_u *)&local_d8[56] = v280;
                                    *(uint8_t *)&local_d8[60] = v215->f0x4b_8;
                                    v281 = v215->f0x50_32;
                                    v282 = ((uint8_t)v268 & 1) | ((v281 == 1) & (v280 == 3) & ~*(uint8_t *)(v279->f0x758_64 + 0x19a9d));
                                    if (v282 == 0) {
                                        v283 = *(uint64_u *)&local_d8[64];
                                        *(uint64_u *)&local_d8[64] = (v283 & 0xffffffffffffff00) | ((uint8_t)v283 | (((v281 ^ 2) | (v280 ^ 3)) == 0));
                                    }
                                    *(uint64_u *)local_118 = (v268 & 0xffffffffffffff00) | v282;
                                    if (__builtin_expect(!!((uint32_t)v216 != v242), 0)) {
                                        v218 = *(ptr_u *)local_120;
                                        v217 = v242;
                                    } else {
                                        v284 = (v242 < 2 ? 1 : v242 >> 1) + v242;
                                        sub_144fc9930(&local_f0, 0);
                                        v218 = (void *)sub_144d9c140(16, (uint64_t)v284 << 6);
                                        sub_144fd9d80(local_f0);
                                        if (v242 != 0) {
                                            v285 = (uint64_t)v242 << 6;
                                            v286 = *(uint64_u *)local_120 + 32;
                                            v287 = 0;
                                            do {
                                                v288 = ((char *)(v218)) + v287;
                                                if (v288 != NULL) {
                                                    v289 = (void *)(v286 + v287);
                                                    *(uint64_u *)v288 = *(uint64_u *)(((char *)(v289)) - 32);
                                                    *(uint128_u *)(((char *)(v288)) + 8) = *(uint128_u *)(((char *)(v289)) - 24);
                                                    v290 = ((char *)(v289)) - 8;
                                                    *(uint32_u *)(((char *)(v288)) + 24) = *(uint32_u *)v290;
                                                    *(uint64_u *)(((char *)(v289)) - 16) = 0;
                                                    *(uint32_u *)v290 = 0;
                                                    *(uint128_u *)(((char *)(v288)) + 45) = *(uint128_u *)(((char *)(v289)) + 13);
                                                    *(uint128_t *)(((char *)(v288)) + 32) = *(uint128_t *)v289;
                                                }
                                                v287 = v287 + 64;
                                            } while (v285 != v287);
                                            v291 = 0;
                                            for (;;) {
                                                if (*(uint16_u *)(*(uint64_u *)local_120 + v291 + 26) != 0) {
                                                    v292 = *(uint64_u *)(*(uint64_u *)local_120 + v291 + 16);
                                                    if (v292 != 0) {
                                                        sub_144d9c130(v292);
                                                    }
                                                }
                                                v291 = v291 + 64;
                                                if (v285 == v291) break;
                                            }
                                        }
                                        sub_144fc9930(&local_f0, 0);
                                        v293 = *(uint64_u *)local_120;
                                        if (__builtin_expect(!!(v293 != 0), 0)) {
                                            sub_144d9c130(v293);
                                            v242 = *(uint32_u *)&local_e8[4];
                                        }
                                        sub_144fd9d80(local_f0);
                                        *(ptr_u *)&local_e8[8] = v218;
                                        *(uint32_u *)local_e8 = v284;
                                        v216 = v242;
                                        v217 = v284;
                                    }
                                    v215 = ((struct s_140964080_45 *)(*(ptr_u *)local_100));
                                    v294 = v216 + 1;
                                    *(uint32_u *)&local_e8[4] = v294;
                                    if (v218 != NULL) {
                                        v295 = ((uint64_t)(uint32_t)v216 << 6) + (uint64_t)v218;
                                        *(uint64_u *)v295 = *(uint64_u *)local_d8;
                                        *(uint64_u *)(v295 + 8) = *(uint64_u *)&local_d8[8];
                                        v296 = (void *)(v295 + 16);
                                        *(uint64_u *)v296 = 0;
                                        v297 = (void *)(v295 + 24);
                                        *(uint32_u *)v297 = 0;
                                        v298 = *(uint16_u *)&local_d8[24];
                                        if (v298 != 0) {
                                            *(uint16_u *)v297 = v298;
                                            *(uint16_u *)(v295 + 26) = v298;
                                            v299 = sub_144d9c140(4, (uint32_t)v298 << 2);
                                            *(uint64_u *)v296 = v299;
                                            v300 = *(uint16_u *)v297;
                                            if (v300 != 0) {
                                                v301 = *(ptr_u *)&local_d8[16];
                                                v302 = 0;
                                                do {
                                                    *(uint32_u *)(v299 + v302) = *(uint32_u *)(((char *)(v301)) + v302);
                                                    v302 = v302 + 4;
                                                } while ((uint32_t)v300 << 2 != v302);
                                            }
                                        }
                                        *(uint128_u *)(v295 + 45) = *(uint128_u *)&local_d8[45];
                                        *(uint128_t *)(v295 + 32) = *(uint128_t *)&local_d8[32];
                                    }
                                    if (*(uint16_u *)&local_d8[26] != 0) {
                                        v303 = *(uint64_u *)&local_d8[16];
                                        if (v303 != 0) {
                                            sub_144d9c130(v303);
                                        }
                                    }
                                    v216 = v294;
                                    v235 = *(ptr_u *)&local_d8[80];
                                    v241 = v241;
                                    v243 = v218;
                                }
                                v233 = ((char *)(v233)) + 40;
                                if (v233 != v235) {
                                    v216 = (uint32_t)v216;
                                    v242 = v217;
                                } else {
                                    break;
                                }
                            }
                            v218 = v243;
                            goto L_b315;
                        continue_140964f11:
                            v304 = (v228 - 1) & v228;
                            v228 = v304;
                        } while (v228 != 0);
                    }
                    if (movemask8x16(v_select8x16(v226, v_neg8x16(v226), v226) & v_ne8x16(v226, 0)) != 0) break;
                    v223 = v224 + 1;
                }
                v216 = (uint32_t)v216;
            }
        L_b315:
            v305 = *(uint32_u *)&local_d8[88];
            a1 = (struct s_140964080_0 *)local_110;
            v306 = *(ptr_u *)&local_d8[72];
            if (v305 == v209) {
                v307 = v209;
                goto continue_b323;
            }
            v307 = v305 + 1;
            for (;;) {
                if (v307 >= v209) {
                    if (v307 == v209) break;
                } else if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v306)) + (uint64_t)(v307 >> 4) * 1424 + (v307 & 0xf)))) goto continue_b323;
                v307 = v307 + 1;
            }
            v307 = v209;
        continue_b323:
            v308 = (uint64_t)(v307 & 0xf) * 88 + ((uint64_t)(v307 >> 4) * 1424 + (uint64_t)v306);
            v210 = v307;
            v215 = (struct s_140964080_45 *)(v308 + 16);
        } while (v308 != (uint64_t)(a1->f0x7d0_32 & 0xfffffff) * 1424 + a1->f0x7d8_64);
        v309 = v216;
        if ((uint8_t)sub_141fbe490(a1, v308) != 0) {
            v310 = (struct s_140964080_33 *)a1->f0x758_64;
            v311 = v310->f0x19aa5_8;
            if ((*(uint8_t *)local_118 & 1) == 0) {
                if ((*(uint8_t *)&local_d8[64] & 1) != 0) {
                    sub_142a61310(((struct s_140113f50_32 *)(v310->f0x19b58_64)), v310->f0x19b60_16, a1->f0x33b8_32, 0xba391a31, v311);
                    v312 = (struct s_140964080_33 *)a1->f0x758_64;
                    sub_142a61310(((struct s_140113f50_32 *)(v312->f0x19b58_64)), v312->f0x19b60_16, a1->f0x33b8_32, 0xa6cb01da, v311);
                }
            } else {
                sub_142a612a0(((void *)(v310->f0x19b58_64)), v310->f0x19b60_16, a1->f0x33b8_32, v311);
            }
        }
    } else {
        sub_141fbe490(a1, v212);
        v309 = 0;
        v218 = NULL;
    }
    v313 = (struct s_140964080_33 *)a1->f0x758_64;
    sub_1455b3e40(((struct s_140113f50_32 *)(v313->f0x19b58_64)), v313->f0x19b60_16, a1->f0x73c_32, v313->f0x19aa2_8);
    v314 = (struct s_140964080_51 *)local_108;
    v315 = (void *)v314->f0x19ad8_64;
    v316 = v314->f0x19ad4_32;
    if (v316 != 0) {
        v317 = 0;
        do {
            v318 = ((char *)(v315)) + v317;
            if (*(uint16_u *)(((char *)(v318)) + 26) == 0) goto continue_b334;
            v319 = *(uint64_u *)(((char *)(v318)) + 16);
            if (v319 != 0) {
                sub_144d9c130(v319);
            }
        continue_b334:
            v317 = v317 + 64;
        } while ((uint64_t)v316 << 6 != v317);
        v314 = (struct s_140964080_51 *)local_108;
        v315 = (void *)v314->f0x19ad8_64;
    }
    v314->f0x19ad4_32 = 0;
    sub_144fc9930(local_d8, 0);
    if (__builtin_expect(!!(v315 != NULL), 0)) {
        sub_144d9c130(((uint64_t)(v315)));
    }
    sub_144fd9d80(*(uint64_u *)local_d8);
    v314->f0x19ad8_64 = 0;
    v314->f0x19ad0_32 = 0;
    if (v309 != 0 && *(uint32_u *)local_e8 == 0) {
        sub_144fc9930(local_d8, 0);
        sub_144fd9d80(*(uint64_u *)local_d8);
        v314->f0x19ad8_64 = 0;
        v314->f0x19ad0_32 = 0;
        v320 = (uint64_t)v309 << 6;
        sub_144fc9930(local_d8, 0);
        v321 = sub_144d9c140(16, v320);
        sub_144fd9d80(*(uint64_u *)local_d8);
        v314->f0x19ad8_64 = v321;
        if (v321 == 0) {
            __trap("bp");
        }
        v322 = (struct s_140964080_54 *)local_108;
        v322->f0x19ad0_32 = v309;
        v323 = (void *)v322->f0x19ad8_64;
        v324 = 0;
        do {
            v325 = ((char *)(v323)) + v324;
            if (v325 != NULL) {
                v326 = (uint64_t)v218 + 32 + v324;
                *(uint64_u *)v325 = *(uint64_u *)(v326 - 32);
                *(uint128_u *)(((char *)(v325)) + 8) = *(uint128_u *)(v326 - 24);
                v327 = (void *)(v326 - 8);
                *(uint32_u *)(((char *)(v325)) + 24) = *(uint32_u *)v327;
                *(uint64_u *)(v326 - 16) = 0;
                *(uint32_u *)v327 = 0;
                *(uint128_u *)(((char *)(v325)) + 45) = *(uint128_u *)(v326 + 13);
                *(uint128_t *)(((char *)(v325)) + 32) = *(uint128_t *)v326;
            }
            v324 = v324 + 64;
        } while (v320 != v324);
        v314 = (struct s_140964080_51 *)local_108;
        v328 = 0;
        do {
            v329 = ((char *)(v218)) + v328;
            if (*(uint16_u *)(((char *)(v329)) + 26) == 0) goto continue_b359;
            v330 = *(uint64_u *)(((char *)(v329)) + 16);
            if (v330 != 0) {
                sub_144d9c130(v330);
            }
        continue_b359:
            v328 = v328 + 64;
        } while (v320 != v328);
    }
    v314->f0x19ad0_64 = *(uint64_u *)local_e8;
    *(uint32_u *)&local_e8[4] = 0;
    v331 = v314->f0x19ad8_64;
    sub_144fc9930(local_d8, 0);
    if (v331 != 0) {
        sub_144d9c130(v331);
    }
    sub_144fd9d80(*(uint64_u *)local_d8);
    v332 = (struct s_140964080_52 *)local_110;
    v314->f0x19ad8_64 = (uint64_t)v218;
    *(uint64_u *)&local_e8[8] = 0;
    *(uint32_u *)local_e8 = 0;
    if ((uint8_t)sub_141cac890(v332) != 0) {
        v333 = (void *)(v332->f0x758_64 + 0x198f0);
        VCALL(v333, 1)(v333);
        *(uint64_u *)local_d8 = 0;
        local_f0 = 0;
        sub_14042cb00(((struct s_14042cb00_0 *)(v333)), local_d8, &local_f0);
        v314->f0x19af8_64 = *(uint64_u *)local_d8;
        v314->f0x19b00_64 = local_f0;
        VCALL(v333, 2)(v333);
    }
    sub_141fbe4d0(((struct s_140003fc0_0 *)(local_e8)));
    return;
}

struct class_1461bb960 *class_1461b5c70::vf19(struct class_1461bb960 *a2)
{
    uint64_t v1, v6, v10, v13, v14, v15, v16, v18;
    struct class_146597d80 *v2;
    bool v3, v12;
    uint128_t v4;
    uint8_t v5, v7;
    uint32_t v8, v9, v17, v19, v20, v21;
    struct s_140965a50_32 *v11;
    uint128_t local_48;

    v1 = this->f0x78_64;
    v2 = (struct class_146597d80 *)this->f0x80_64;
    v3 = v2 == NULL;
    if (__builtin_expect(!!(v3), 0)) {
        if (a2 == NULL) {
            return a2;
        }
        v4 = v1;
        v5 = this->f0xe6_8;
        v6 = this->f0xc8_32;
    } else {
        v2->f0x8_32 = v2->f0x8_32 + 1;
        if (a2 == NULL) goto L_b17;
        v6 = this->f0xc8_32;
        v5 = this->f0xe6_8;
        v2->f0x8_32 = v2->f0x8_32 + 1;
        v4 = v_shuffle64x2((uint128_t)v1, (uint128_t)(uint64_t)v2, 0, 2);
    }
    v7 = this->f0xe4_8;
    v8 = this->f0xe0_32;
    v9 = this->f0x108_32;
    v10 = this->f0x100_64;
    v11 = (struct s_140965a50_32 *)this->f0xf8_64;
    local_48 = v4;
    v12 = (uint64_t)(v4 >> 64) == 0;
    if (!v12) {
        v13 = (uint64_t)(v4 >> 64) + 8;
        *(uint32_u *)v13 = *(uint32_u *)v13 + 1;
    }
    ((struct class_1461b5aa0 *)((struct class_1461b5aa0 *)a2))->ctor(v8, v7, v6, ((uint64_t)(&local_48)), v5);
    a2->vt = ((struct class_1461bb960_vtbl *)((void *)&g_1461bb960));
    a2->f0x58_64 = v10;
    a2->f0x60_64 = (uint64_t)v11;
    if (v11 == NULL) {
        a2->f0x68_32 = v9;
        a2->f0x70_64 = 0;
        if (__builtin_expect(!!(v10 == 0), 0)) {
            if (v8 == -1) {
                v14 = 0;
            } else {
                v14 = sub_1409660f0(v8);
            }
        } else {
            v14 = sub_140965c90(v10, v9);
        }
        a2->f0x70_64 = v14;
        v15 = (__clobbered_rdx & 0xffffffffffffff00) | 1;
    } else {
        sub_1450caf90(v11, ((char *)((void *)a2)) + 96);
        a2->f0x68_32 = v9;
        a2->f0x70_64 = 0;
        a2->f0x70_64 = sub_140965db0(v11, v9);
        if (v11->f0x30_8 != 2) {
            v15 = (__clobbered_rdx & 0xffffffffffffff00) | 1;
        } else {
            v15 = 0;
        }
    }
    sub_140965bf0(a2, v15);
    if (!v12) {
        v16 = (uint64_t)(v4 >> 64) + 8;
        v17 = *(uint32_u *)v16;
        *(uint32_u *)v16 = v17 - 1;
        if (v17 == 1) {
            VCALL((uint64_t)(v4 >> 64), 1)((uint64_t)(v4 >> 64), v15);
            v18 = (uint64_t)(v4 >> 64) + 12;
            v19 = *(uint32_u *)v18;
            *(uint32_u *)v18 = v19 - 1;
            if (v19 == 1) {
                VCALL((uint64_t)(v4 >> 64), 2)((uint64_t)(v4 >> 64));
            }
        }
    }
    if (v3) {
        return a2;
    }
L_b17:
    v20 = v2->f0x8_32;
    v2->f0x8_32 = v20 - 1;
    if (__builtin_expect(!!(v20 != 1), 1)) {
        return a2;
    }
    v2->vt->vf1(v2);
    v21 = v2->f0xc_32;
    v2->f0xc_32 = v21 - 1;
    if (v21 != 1) {
        return a2;
    }
    v2->vt->vf2(v2);
    return a2;
}

void *sub_140965bf0(struct class_1461bb960 *a1, uint8_t a2)
{
    void *v1;

    if (a2 != 0) {
        v1 = (void *)&g_146520df0;
    } else {
        v1 = (void *)&g_146622610;
    }
    *(uint128_u *)(((char *)((void *)a1)) + 68) = *(uint128_t *)v1;
    return v1;
}

struct class_1461b5aa0 *class_1461b5aa0::ctor(uint32_t a2, uint8_t a3, uint64_t a4, uint64_t a5, uint8_t a6)
{
    uint8_t v1;
    struct s_140965c10_34 *v2;
    struct s_140965c10_32 *v3;
    struct s_140965c10_33 *v4;
    uint32_t v5, v6;

    v1 = a6;
    v2 = (struct s_140965c10_34 *)a5;
    v3 = (struct s_140965c10_32 *)v2->f0x0_64;
    ((struct class_1461b4f60 *)((struct class_1461b4f60 *)this))->ctor(((struct class_146568df0 *)(v3->f0xc0_64)), v3->f0xe8_64, a4);
    this->vt = ((struct class_1461b5aa0_vtbl *)((void *)&g_1461b5aa0));
    this->f0x30_32 = a2;
    this->f0x34_8 = a3;
    this->f0x35_8 = v1;
    v4 = (struct s_140965c10_33 *)v2->f0x8_64;
    if (__builtin_expect(!!(v4 != NULL), 0)) {
        v5 = v4->f0x8_32;
        v4->f0x8_32 = v5 - 1;
        if (v5 == 1) {
            VCALL(v4, 1)(v4);
            v6 = v4->f0xc_32;
            v4->f0xc_32 = v6 - 1;
            if (v6 == 1) {
                VCALL(v4, 2)(v4);
            }
        }
    }
    return this;
}

uint64_t sub_140965c90(uint64_t a1, uint32_t a2)
{
    uint64_t v1, v13;
    uint32_t v2, v5, v6, v9, v10, v11, v12, v14;
    void *v3, *v7;
    uint128_t v4, v8;
    uint64_t local_38;
    uint8_t local_30[16];

    local_38 = a1;
    sub_140004b40(((struct s_140004b40_0 *)(&g_147663cc0)));
    if (a2 > 3) {
        v1 = 0;
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_147663cc0)));
        return v1;
    }
    v2 = *(uint32_u *)&g_147661188;
    if (v2 == 0) {
        v1 = 0;
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_147663cc0)));
        return v1;
    }
    v3 = *(ptr_u *)&g_147661190;
    v4 = (uint8_t)a1 & 0x7f;
    v5 = (uint32_t)a1 >> 7;
    for (;;) {
        v6 = v5 & (v2 - 1);
        v7 = ((char *)(v3)) + (uint64_t)v6 * 8464;
        v8 = *(uint128_t *)v7;
        v9 = movemask8x16(v_eq8x16(v8, v_shuffle8x16(v4, v4, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v9 != 0) {
            v10 = (uint16_t)v9;
            do {
                v11 = ctz32(v10);
                if (*(uint64_u *)(((char *)(v7)) + 16 + (uint64_t)v11 * 528) != a1) goto continue_140965d1e;
                if ((v11 | (v6 << 4)) == -1) {
                    v1 = 0;
                    sub_144d9dab0(((struct s_140004b40_0 *)(&g_147663cc0)));
                    return v1;
                }
                sub_140b99630(((struct s_1400155c0_1 *)(local_30)), &local_38);
                v12 = *(uint32_u *)&local_30[12];
                v13 = ((uint64_t)a2 << 7) + ((uint64_t)(v12 >> 4) * 8464 + *(uint64_u *)local_30 + (uint64_t)(v12 & 0xf) * 528);
                if ((*(uint8_t *)(v13 + 133) & 0xc) == 0) {
                    v1 = *(uint64_u *)(v13 + 104);
                    sub_144d9dab0(((struct s_140004b40_0 *)(&g_147663cc0)));
                    return v1;
                }
                v1 = 0;
                sub_144d9dab0(((struct s_140004b40_0 *)(&g_147663cc0)));
                return v1;
            continue_140965d1e:
                v14 = (v10 - 1) & v10;
                v10 = v14;
            } while (v10 != 0);
        }
        if (movemask8x16(v_select8x16(v8, v_neg8x16(v8), v8) & v_ne8x16(v8, 0)) != 0) {
            v1 = 0;
            sub_144d9dab0(((struct s_140004b40_0 *)(&g_147663cc0)));
            return v1;
        }
        v5 = v6 + 1;
    }
}

uint64_t sub_140965db0(struct s_140965db0_0 *a1, uint32_t a2)
{
    uint8_t v1;
    struct s_140965db0_32 *v2;
    uint32_t v3, v4, v8, v9, v10, v11, v12, v13, v19, v22, v23, v26, v27, v28, v30, v33, v34, v38, v40,
        v41, v44, v45, v46, v47, v50;
    struct s_140965db0_33 *v5;
    uint64_t v6, v7, v14, v17, v18, v29, v31, v35, v36, v48;
    struct s_140965db0_34 *v15;
    bool v16;
    void *v20, *v24, *v37, *v42;
    uint128_t v21, v25, v39, v43;
    struct s_140965db0_35 *v32;
    uint16_t v49;
    uint64_t local_48;
    uint64_t local_40;
    uint8_t local_38[16];

    v1 = a1->f0x30_8;
    v2 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v1 << 3))));
    v3 = (uint32_t)(((uint64_t)a1 - v2->f0x0_64) / v2->f0x8_32) & 0x1ffff;
    if (v3 == 0x1ffff) {
        return 0;
    }
    v4 = (uint32_t)v1 & 0x1f;
    v5 = ((struct s_14000b5b0_33 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v4 << 3))));
    if (v5 == NULL) {
        v6 = 0;
    } else {
        v7 = (uint64_t)v3 << 2;
        v8 = *(uint32_u *)(v5->f0x28_64 + v7);
        v9 = *(uint32_u *)(v2->f0x28_64 + v7) << 5;
        if (((v8 >> 17) & 0x3ff) != v9 >> 22 || (v10 = v5->f0x30_32, (v8 & v10) != v10) || v5->f0x0_64 == 0) {
            return 0;
        }
        v11 = (v4 << 17) | (v9 & 0xffc00000) | v3;
        v12 = ((v11 >> 16) ^ v11) * 0x85ebca6b;
        v13 = ((v12 >> 13) ^ v12) * 0xc2b2ae35;
        v14 = (v13 >> 16) ^ v13;
        local_48 = v14;
        sub_140004b40(((struct s_140004b40_0 *)(&g_147663cc0)));
        if (a2 > 3) {
            v6 = 0;
            sub_144d9dab0(((struct s_140004b40_0 *)(&g_147663cc0)));
            return v6;
        }
        v15 = (struct s_140965db0_34 *)a1->f0x20_64;
        v16 = v15 == NULL;
        if (v16) {
            v17 = 0;
            v18 = 0;
        } else {
            v17 = v15->f0x60_64;
            v18 = v17;
        }
        if (__builtin_expect(!!((uint8_t)sub_141986d40(v17) == 0), 0)) {
            v19 = *(uint32_u *)&g_147661188;
            if (v19 != 0) {
                v20 = *(ptr_u *)&g_147661190;
                v21 = (uint8_t)v18 & 0x7f;
                v22 = (uint32_t)v18 >> 7;
                for (;;) {
                    v23 = v22 & (v19 - 1);
                    v24 = ((char *)(v20)) + (uint64_t)v23 * 8464;
                    v25 = *(uint128_t *)v24;
                    v26 = movemask8x16(v_eq8x16(v25, v_shuffle8x16(v21, v21, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                    if (v26 != 0) {
                        v27 = (uint16_t)v26;
                        do {
                            v28 = ctz32(v27);
                            if (*(uint64_u *)(((char *)(v24)) + 16 + (uint64_t)v28 * 528) != v18) goto continue_140965f3b;
                            if ((v28 | (v23 << 4)) == -1) goto break_b22;
                            if (v16) {
                                v29 = 0;
                            } else {
                                v29 = v15->f0x60_64;
                            }
                            local_40 = v29;
                            sub_140b99630(((struct s_1400155c0_1 *)(local_38)), &local_40);
                            v30 = *(uint32_u *)&local_38[12];
                            v31 = ((uint64_t)a2 << 7) + ((uint64_t)(v30 >> 4) * 8464 + *(uint64_u *)local_38 + (uint64_t)(v30 & 0xf) * 528);
                            if ((*(uint8_t *)(v31 + 133) & 0xc) != 0) {
                                v6 = 0;
                                sub_144d9dab0(((struct s_140004b40_0 *)(&g_147663cc0)));
                                return v6;
                            }
                            v32 = (struct s_140965db0_35 *)(v31 + 24);
                            v6 = v32->f0x50_64;
                            sub_144d9dab0(((struct s_140004b40_0 *)(&g_147663cc0)));
                            return v6;
                        continue_140965f3b:
                            v33 = (v27 - 1) & v27;
                            v27 = v33;
                        } while (v27 != 0);
                    }
                    if (movemask8x16(v_select8x16(v25, v_neg8x16(v25), v25) & v_ne8x16(v25, 0)) != 0) break;
                    v22 = v23 + 1;
                }
            }
        }
    break_b22:
        v34 = *(uint32_u *)&g_147661198;
        if (__builtin_expect(!!(v34 == 0), 1)) {
            v6 = 0;
            sub_144d9dab0(((struct s_140004b40_0 *)(&g_147663cc0)));
            return v6;
        }
        v35 = v14 * 0xff51afd7ed558ccd;
        v36 = ((v35 >> 33) ^ v35) * 0xc4ceb9fe1a85ec53;
        v37 = *(ptr_u *)&g_1476611a0;
        v38 = (v36 >> 33) ^ v36;
        v39 = (uint8_t)v38 & 0x7f;
        v40 = v38 >> 7;
        for (;;) {
            v41 = v40 & (v34 - 1);
            v42 = ((char *)(v37)) + (uint64_t)v41 * 8464;
            v43 = *(uint128_t *)v42;
            v44 = movemask8x16(v_eq8x16(v43, v_shuffle8x16(v39, v39, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v44 != 0) {
                v45 = (uint16_t)v44;
                do {
                    v46 = ctz32(v45);
                    if (*(uint64_u *)(((char *)(v42)) + 16 + (uint64_t)v46 * 528) != v14) goto continue_140966008;
                    if ((v46 | (v41 << 4)) == -1) {
                        v6 = 0;
                        sub_144d9dab0(((struct s_140004b40_0 *)(&g_147663cc0)));
                        return v6;
                    }
                    sub_141f8ce40(((struct s_1400155c0_1 *)(local_38)), &local_48);
                    v47 = *(uint32_u *)&local_38[12];
                    v48 = ((uint64_t)a2 << 7) + ((uint64_t)(v47 >> 4) * 8464 + *(uint64_u *)local_38 + (uint64_t)(v47 & 0xf) * 528);
                    v49 = *(uint16_u *)(v48 + 138);
                    if (v49 == -1) {
                        v32 = (struct s_140965db0_35 *)(v48 + 24);
                    } else {
                        v32 = (struct s_140965db0_35 *)sub_142608710((uint32_t)v49);
                    }
                    if (__builtin_expect(!!((v32->f0x6d_8 & 0xc) == 0), 1)) {
                        v6 = v32->f0x50_64;
                        sub_144d9dab0(((struct s_140004b40_0 *)(&g_147663cc0)));
                        return v6;
                    }
                    v6 = 0;
                    sub_144d9dab0(((struct s_140004b40_0 *)(&g_147663cc0)));
                    return v6;
                continue_140966008:
                    v50 = (v45 - 1) & v45;
                    v45 = v50;
                } while (v45 != 0);
            }
            if (movemask8x16(v_select8x16(v43, v_neg8x16(v43), v43) & v_ne8x16(v43, 0)) != 0) {
                v6 = 0;
                sub_144d9dab0(((struct s_140004b40_0 *)(&g_147663cc0)));
                return v6;
            }
            v40 = v41 + 1;
        }
    }
    return v6;
}

uint64_t sub_1409660f0(uint32_t a1)
{
    uint32_t v1, v3, v4, v5, v7, v12, v13;
    void *v2, *v11;
    uint64_t v6, v8, v10;
    int8_t v9;

    v1 = *(uint32_u *)&g_147661208;
    v2 = *(ptr_u *)&g_147661210;
    v3 = v1 << 4;
    if (v3 == 0) {
        v4 = 0;
    } else {
        v4 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v2)) + (uint64_t)(v4 >> 4) * 2192 + (v4 & 0xf)))) break;
            v5 = v4 + 1;
            if (v3 == v5) {
                v4 = v3;
                break;
            }
            v4 = v5;
        }
    }
    v6 = (uint64_t)(v1 & 0xfffffff) * 2192;
    v7 = v4 & 0xf;
    v8 = (uint64_t)(v4 >> 4) * 2192 + ((v7 << 7) + ((uint64_t)v7 << 3));
    if (v8 == v6) {
        return 0;
    }
    v9 = (uint8_t)sub_145088750() + 3;
    v10 = v8 + 16;
    for (;;) {
        v11 = ((char *)(v2)) + v10;
        if ((uint32_t)(*(int16_u *)(((char *)(v11)) + 114) + (int32_t)v9) == a1) break;
        if (v4 == v3) {
            v12 = v3;
            goto continue_b17;
        }
        v12 = v4 + 1;
        for (;;) {
            if (v12 >= v3) {
                if (v12 == v3) break;
            } else if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v2)) + (uint64_t)(v12 >> 4) * 2192 + (v12 & 0xf)))) goto continue_b17;
            v12 = v12 + 1;
        }
        v12 = v3;
    continue_b17:
        v13 = v12 & 0xf;
        v10 = (uint64_t)(v12 >> 4) * 2192 + ((v13 << 7) + ((uint64_t)v13 << 3)) + 16;
        if (v10 == v6 + 16) {
            return 0;
        }
        v4 = v12;
    }
    if ((*(uint8_t *)(((char *)(v11)) + 117) & 0xc) == 0) {
        return *(uint64_u *)(((char *)(v11)) + 88);
    }
    return 0;
}
