#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1403d63b0.h"
#include "unsorted/140001000.h"
#include "unsorted/140004b40.h"
#include "unsorted/140007980.h"
#include "unsorted/14004c030.h"
#include "unsorted/140057810.h"
#include "unsorted/140073760.h"
#include "unsorted/1400b4580.h"
#include "unsorted/1403365c0.h"
#include "unsorted/1403d6380.h"
#include "unsorted/142676030.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144d9dab0.h"
#include "unsorted/144e3bfa0.h"
#include "unsorted/144e8b4f0.h"
#include "unsorted/145290580.h"
#include "unsorted/1455db8cc.h"

void *sub_1403d63b0(uint64_t a1, void *a2)
{
    void *v1;

    v1 = (void *)sub_144e8f430(((char *)(a2)) + 16, *(uint32_u *)&g_14999acfc);
    if (v1 != NULL) {
        return v1;
    }
    return sub_1403d65c0(a2);
}

void *sub_1403d63e0(void *a1)
{
    struct s_1403d63e0_32 *v1;
    uint64_t v2, v3, v4, v6;
    bool v5;
    void *v7, *v8;

    if (sub_144e8f430(((char *)(a1)) + 16, *(uint32_u *)&g_1499f775c) == 0) {
        v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_1499f77f8));
        v2 = v1->f0x20_64;
        for (;;) {
            if ((uint32_t)v2 == 0xfffffe) break;
            v3 = (uint64_t)(uint32_t)v2 << 2;
            v4 = v1->f0x20_64;
            v5 = v2 == v4;
            v1->f0x20_64 = v5 ? (*(uint32_u *)(v1->f0x28_64 + v3) & 0xffffff) | (v2 & 0xffffffff00000000) : v4;
            if (v2 == v4) {
                v1->f0x10_32 = v1->f0x10_32 + 1;
                v6 = v1->f0x28_64 + v3;
                *(uint32_u *)v6 = *(uint32_u *)v6 | v1->f0x30_32;
                v7 = (void *)v1->f0x0_64;
                if (v7 == NULL) break;
                v8 = ((char *)(v7)) + v1->f0x8_32 * (uint32_t)v2;
                if (v1->f0x18_64 != 0) {
                    sub_14004c030(v1, v8);
                }
                ((struct class_14659d5d0 *)((struct class_14659d5d0 *)v8))->ctor();
                sub_145290d80(sub_144e3bfa0(a1), v8);
                return v8;
            }
            v2 = v5 ? v2 : v4;
        }
        __trap("bp");
    }
    return NULL;
}

void *sub_1403d64a0(void *a1)
{
    struct s_1403d64a0_33 *v1;
    uint64_t v2, v3, v4, v6;
    bool v5;
    void *v7, *v8, *v9;

    if (sub_144e8f430(((char *)(a1)) + 16, *(uint32_u *)&g_14999e7ac) == 0) {
        v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_14999e798));
        v2 = v1->f0x20_64;
        for (;;) {
            if ((uint32_t)v2 == 0xfffffe) break;
            v3 = (uint64_t)(uint32_t)v2 << 2;
            v4 = v1->f0x20_64;
            v5 = v2 == v4;
            v1->f0x20_64 = v5 ? (*(uint32_u *)(v1->f0x28_64 + v3) & 0xffffff) | (v2 & 0xffffffff00000000) : v4;
            if (v2 == v4) {
                v1->f0x10_32 = v1->f0x10_32 + 1;
                v6 = v1->f0x28_64 + v3;
                *(uint32_u *)v6 = *(uint32_u *)v6 | v1->f0x30_32;
                v7 = (void *)v1->f0x0_64;
                if (v7 == NULL) break;
                v8 = ((char *)(v7)) + v1->f0x8_32 * (uint32_t)v2;
                if (v1->f0x18_64 != 0) {
                    sub_14004c030(v1, v8);
                }
                v9 = ((char *)(v8)) + 16;
                *(v256_u *)v8 = v256(0, 0, 0, 0);
                *(v256_u *)v9 = v256(0, 0, 0, 0);
                *(ptr_u *)v8 = (void *)&g_14659d9e0;
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                }
                *(uint64_u *)(((char *)(v8)) + 32) = 0;
                *(uint128_t *)v9 = 0;
                sub_145290d80(sub_144e3bfa0(a1), v8);
                return v8;
            }
            v2 = v5 ? v2 : v4;
        }
        __trap("bp");
    }
    return NULL;
}

void *sub_1403d65c0(void *a1)
{
    struct s_1403d65c0_32 *v1;
    uint64_t v2, v3, v4, v6;
    bool v5;
    void *v7, *v8;

    if (sub_144e8f430(((char *)(a1)) + 16, *(uint32_u *)&g_14999acfc) == 0) {
        v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_14999ace8));
        v2 = v1->f0x20_64;
        for (;;) {
            if ((uint32_t)v2 == 0xfffffe) break;
            v3 = (uint64_t)(uint32_t)v2 << 2;
            v4 = v1->f0x20_64;
            v5 = v2 == v4;
            v1->f0x20_64 = v5 ? (*(uint32_u *)(v1->f0x28_64 + v3) & 0xffffff) | (v2 & 0xffffffff00000000) : v4;
            if (v2 == v4) {
                v1->f0x10_32 = v1->f0x10_32 + 1;
                v6 = v1->f0x28_64 + v3;
                *(uint32_u *)v6 = *(uint32_u *)v6 | v1->f0x30_32;
                v7 = (void *)v1->f0x0_64;
                if (v7 == NULL) break;
                v8 = ((char *)(v7)) + v1->f0x8_32 * (uint32_t)v2;
                if (v1->f0x18_64 != 0) {
                    sub_14004c030(v1, v8);
                }
                *(ptr_u *)v8 = (void *)&g_14659d7e0;
                *(uint64_u *)(((char *)(v8)) + 8) = 0;
                sub_145290d80(sub_144e3bfa0(a1), v8);
                return v8;
            }
            v2 = v5 ? v2 : v4;
        }
        __trap("bp");
    }
    return NULL;
}

void sub_1403d6690(uint64_t a1)
{
    uint32_t v1, v3, v6, v7, v10, v11, v12, v13, v15, v17, v18, v21, v22, v23, v24, v25, v26, v27, v31,
        v32, v35, v40, v41, v43, v44;
    void *v2, *v8, *v16, *v19, *v29, *v33;
    uint128_t v4, v5, v9, v20, v30, v39;
    struct s_1403d6690_32 *v14;
    uint64_t v28, v34, v36, v37, v38, v42;

    sub_140004b40(((struct s_140004b40_0 *)(&g_1477ae418)));
    v1 = *(uint32_u *)&g_1477ae438;
    if (v1 == 0) {
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_1477ae418))); return;
    }
    v2 = *(ptr_u *)&g_1477ae440;
    v3 = (uint32_t)a1 >> 7;
    v4 = (uint8_t)a1 & 0x7f;
    v5 = v_shuffle8x16(v4, v4, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0);
    v6 = v3;
    for (;;) {
        v7 = v6 & (v1 - 1);
        v8 = ((char *)(v2)) + (uint64_t)v7 * 272;
        v9 = *(uint128_t *)v8;
        v10 = movemask8x16(v_eq8x16(v9, v5));
        if (v10 != 0) {
            v11 = (uint16_t)v10;
            do {
                v12 = ctz32(v11);
                if (*(uint64_u *)(((char *)(v8)) + 16 + (v12 << 4)) != a1) goto continue_1403d671a;
                v13 = (v7 << 4) | v12;
                if (v13 == -1) {
                    sub_144d9dab0(((struct s_140004b40_0 *)(&g_1477ae418))); return;
                }
                v14 = ((struct s_140057810_32 *)(*(ptr_u *)(((char *)(v2)) + (uint64_t)(v13 >> 4) * 272 + ((v12 & 0xf) << 4) + 24)));
                if (v14->f0xc_32 != *(uint32_u *)&g_1477ae2f0) {
                    sub_1426785e0(((void *)(v14->f0x0_64)));
                }
                sub_144d9c130(((uint64_t)(v14)));
                v15 = *(uint32_u *)&g_1477ae438;
                if (v15 == 0) {
                    sub_144d9dab0(((struct s_140004b40_0 *)(&g_1477ae418))); return;
                }
                v16 = *(ptr_u *)&g_1477ae440;
                v17 = v15 - 1;
                for (;;) {
                    v18 = v3 & v17;
                    v19 = ((char *)(v16)) + (uint64_t)v18 * 272;
                    v20 = *(uint128_t *)v19;
                    v21 = movemask8x16(v_eq8x16(v20, v5));
                    if (v21 != 0) {
                        v22 = (uint16_t)v21;
                        do {
                            v23 = ctz32(v22);
                            if (*(uint64_u *)(((char *)(v19)) + 16 + (v23 << 4)) != a1) goto continue_1403d67d1;
                            v24 = (v18 << 4) | v23;
                            if (v24 == -1) {
                                sub_144d9dab0(((struct s_140004b40_0 *)(&g_1477ae418))); return;
                            }
                            v25 = v24 >> 4;
                            v26 = v25;
                            v27 = v23 & 0xf;
                            for (;;) {
                                v28 = v25;
                                v29 = ((char *)(v16)) + v28 * 272;
                                v30 = *(uint128_t *)v29;
                                v31 = movemask8x16(v_select8x16(v30, v_neg8x16(v30), v30) & v_ne8x16(v30, 0));
                                v32 = v31 == 0 ? 16 : ctz32(v31);
                                if (v25 != v26) {
                                    if (v32 == 0) break;
                                    v33 = ((char *)(v29)) + 16;
                                    v34 = 0;
                                    while ((v35 = (*(uint32_u *)v33 >> 7) & v17, v26 - v35 + (v26 < v35 ? v15 : 0) > (v25 < v35 ? v15 : 0) + (v25 - v35))) {
                                        v34 = v34 + 1;
                                        if (v32 == v34) {
                                            v36 = v32;
                                            goto L_b32;
                                        }
                                        v33 = ((char *)(v33)) + 16;
                                    }
                                    v37 = v27;
                                    v38 = (uint64_t)v26 * 272 + (uint64_t)v16;
                                    *(uint8_t *)(v37 + v38) = *(uint8_t *)(((char *)(v29)) + v34);
                                    *(uint128_u *)((v37 << 4) + v38 + 16) = *(uint128_u *)v33;
                                    v39 = *(uint128_t *)v29;
                                    v40 = movemask8x16(v_select8x16(v39, v_neg8x16(v39), v39) & v_ne8x16(v39, 0));
                                    v36 = v40 == 0 ? 16 : ctz32(v40);
                                } else {
                                    v36 = v32;
                                    v34 = v27;
                                }
                                v41 = v36 - 1;
                                if (v41 != (uint32_t)v34) {
                                    v42 = (uint32_t)v34;
                                    *(uint8_t *)(((char *)(v29)) + v42) = *(uint8_t *)(((char *)(v29)) + v41);
                                    *(uint128_u *)(((char *)(v29)) + (v42 << 4) + 16) = *(uint128_u *)(((char *)(v29)) + ((uint64_t)v41 << 4) + 16);
                                    v26 = v28;
                                    v27 = v41;
                                } else {
                                    v26 = v28;
                                    v27 = v34;
                                }
                            L_b32:
                                if ((uint32_t)v36 != 16) break;
                                v25 = (v25 + 1) & v17;
                            }
                            *(uint8_t *)(((char *)(v16)) + (uint64_t)v26 * 272 + v27) = 128;
                            *(uint32_u *)&g_1477ae43c = *(uint32_u *)&g_1477ae43c - 1;
                            sub_144d9dab0(((struct s_140004b40_0 *)(&g_1477ae418))); return;
                        continue_1403d67d1:
                            v43 = (v22 - 1) & v22;
                            v22 = v43;
                        } while (v22 != 0);
                    }
                    if (movemask8x16(v_select8x16(v20, v_neg8x16(v20), v20) & v_ne8x16(v20, 0)) != 0) {
                        sub_144d9dab0(((struct s_140004b40_0 *)(&g_1477ae418))); return;
                    }
                    v3 = v18 + 1;
                }
            continue_1403d671a:
                v44 = (v11 - 1) & v11;
                v11 = v44;
            } while (v11 != 0);
        }
        if (movemask8x16(v_select8x16(v9, v_neg8x16(v9), v9) & v_ne8x16(v9, 0)) != 0) break;
        v6 = v7 + 1;
    }
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_1477ae418))); return;
}

struct class_14659d5d0 *class_14659d5d0::ctor()
{
    uint32_t v1;
    void *v2, *v4, *v5;
    uint64_t v3, v6;

    this->vt = ((struct class_14659d5d0_vtbl *)((void *)&g_14659d5d0));
    *(v256_u *)(((char *)((void *)this)) + 16) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 32) = v256(0, 0, 0, 0);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        this->f0x44_32 = 0;
    }
    this->f0x8_64 = 0;
    v1 = this->f0x24_32;
    if (v1 != 0) {
        v2 = (void *)this->f0x28_64;
        v3 = 0;
        for (;;) {
            v4 = ((char *)(v2)) + v3;
            *(uint32_u *)(((char *)(v4)) + 4) = 0;
            v5 = ((char *)(v4)) + 8;
            v6 = *(uint64_u *)v5;
            if (v6 != 0) {
                sub_144d9c130(v6);
            }
            *(uint32_u *)v4 = 0;
            *(uint64_u *)v5 = 0;
            v3 = v3 + 16;
            if ((uint64_t)v1 << 4 == v3) break;
        }
    }
    this->f0x24_32 = 0;
    this->f0x40_32 = 0;
    this->f0x48_64 = 0;
    return this;
}
