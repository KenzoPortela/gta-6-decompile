#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140d204f0.h"
#include "unsorted/140001000.h"
#include "unsorted/140004b40.h"
#include "unsorted/14000ae60.h"
#include "unsorted/1400607c0.h"
#include "unsorted/1400637d0.h"
#include "unsorted/140069300.h"
#include "unsorted/1400f8850.h"
#include "unsorted/1416a9910.h"
#include "unsorted/141b25a60.h"
#include "unsorted/144d9dab0.h"
#include "unsorted/144f917a0.h"
#include "unsorted/1450bc1b0.h"
#include "unsorted/145270a40.h"
#include "unsorted/1452e25d0.h"
#include "unsorted/1453446d0.h"
#include "unsorted/1453447b0.h"

void sub_140d204f0(struct s_140d204f0_0 *a1)
{
    sub_140004b40(&g_14875e4d0);
    sub_140d20530(a1->f0x38_64, *(uint32_u *)&g_14875e514);
    sub_144d9dab0(&g_14875e4d0);
    sub_140d206b0(a1, __noarg, __noarg, __noarg); return;
}

void sub_140d20530(struct s_140d20530_0 *a1, int32_t a2)
{
    int32_t v1;
    struct s_140d20530_32 *v2, *v5, *v7;
    void *v3, *v6;
    uint32_t v4;
    struct s_140d20530_0 *v8;
    uint64_t v9;
    struct s_140d20530_33 *v10;
    v256_t v11;
    uint8_t v12, v13;
    uint8_t local_48[32];

    if (a2 > -1) {
        v1 = a2;
    } else {
        v1 = a1->f0x10_32;
    }
    if (a1->f0x0_64 == 0) {
        return;
    }
    if (v1 < 1) {
        return;
    }
    do {
        v2 = (struct s_140d20530_32 *)a1->f0x0_64;
        if (v2->f0x38_64 == 0) goto continue_b13;
        v3 = (void *)v2 + 56;
        v4 = 0;
        do {
            v5 = (struct s_140d20530_32 *)v2->f0x20_64;
            if ((uint64_t)v5 > (uint64_t)v2) {
                v6 = (void *)v5->f0x38_64;
                v7 = (struct s_140d20530_32 *)v5->f0x20_64;
                if (v7 == NULL) {
                    v8 = a1;
                } else {
                    v8 = (void *)v7 + ((uint64_t)(v7->f0x38_64 == (uint64_t)v5) << 3) + 48;
                }
                v9 = (uint64_t)(v6 != v2) << 3;
                v10 = *(ptr_u *)((void *)v5 + v9 + 48);
                v8->f0x0_64 = (uint64_t)v2;
                v10->f0x20_64 = (uint64_t)v2;
                v5->f0x20_64 = (uint64_t)v2;
                v2->f0x20_64 = (uint64_t)v7;
                v5->f0x30_64 = v2->f0x30_64;
                v5->f0x38_64 = *(uint64_u *)v3;
                *(ptr_u *)(v2->f0x30_64 + 32) = v5;
                *(ptr_u *)(*(uint64_u *)v3 + 32) = v5;
                *(ptr_u *)((void *)v2 + ((uint64_t)(v6 == v2) << 3) + 48) = v5;
                *(ptr_u *)((void *)v2 + v9 + 48) = v10;
                v11 = *(v256_u *)v5;
                *(v256_u *)local_48 = v11;
                *(v256_u *)v5 = *(v256_u *)v2;
                *(v256_u *)v2 = v11;
                v12 = v5->f0x28_8;
                v5->f0x28_8 = v2->f0x28_8;
                v2->f0x28_8 = v12;
                v13 = v5->f0x29_8;
                v5->f0x29_8 = v2->f0x29_8;
                v2->f0x29_8 = v13;
                v2 = v5;
            }
            v2 = *(ptr_u *)((void *)v2 + ((uint64_t)((a1->f0x14_32 >> ((uint8_t)v4 & 0x1f)) & 1) << 3) + 48);
            v3 = (void *)v2 + 56;
            v4 = (v4 + 1) & 0x1f;
        } while (v2->f0x38_64 != 0);
    continue_b13:
        sub_140d20680(a1, v2);
        a1->f0x14_32 = a1->f0x14_32 + 1;
        v1 = v1 - 1;
    } while (v1 != 0);
    return;
}

void sub_140d20680(struct s_140d20680_0 *a1, struct s_1453446d0_1 *a2)
{
    struct s_1453447b0_1 *v1;

    v1 = (struct s_1453447b0_1 *)sub_1453446d0(a1, a2);
    if (v1 != NULL) {
        v1 = (struct s_1453447b0_1 *)a1->f0x0_64;
    }
    sub_1453447b0(a1, v1, a2); return;
}

void sub_140d206b0(struct s_140d206b0_0 *a1, uint64_t a2, uint64_t a3, uint64_t a4)
{
    int32_t v1, v31;
    void *v2, *v7, *v8, *v17, *v18, *v26, *v28, *v29, *v37, *v38, *v53, *v54, *v56, *v57;
    uint64_t v3, v5, v14, v19, v20, v21, v22, v23, v25, v32, v34, v36, v43, v44, v46, v48, v49, v50, v52;
    int64_t v4, v33;
    struct s_140d206b0_0 *v6, *v24, *v35, *v51;
    uint32_t v9, v11, v12, v13, v15, v16, v27, v39, v41, v42, v47, v55;
    struct s_140d206b0_32 *v10;
    struct s_1452e2b10_0 *v30;
    struct s_140d206b0_34 *v40;
    struct s_140d206b0_33 *v45;
    struct s_1452e2b10_0 *v58;
    uint64_t local_60;
    uint64_t local_58;
    uint64_t local_50;
    uint8_t local_44[4];

    v1 = a1->f0x94_32 - 1;
    if (v1 < 0) {
        return;
    }
    v2 = (void *)a1 + 160;
    local_50 = (uint64_t)a1;
    local_60 = (uint64_t)v2;
    v3 = ((uint64_t)(uint32_t)v1 << 4) + ((uint64_t)(uint32_t)v1 << 7);
    v4 = (uint32_t)v1;
    v5 = 0;
    v6 = a1;
    for (;;) {
        v7 = v2 + v4 * 144;
        if ((*(uint8_t *)(v7 + 130) & 1) == 0) goto continue_b19;
        local_58 = v4;
        v8 = v7 + 104;
        v9 = *(uint32_u *)v8;
        if (v9 != 0x1ffff) {
            v10 = *(ptr_u *)&g_14ab7f648;
            v11 = v9 & 0x1ffff;
            v12 = *(uint32_u *)(v10->f0x28_64 + ((uint64_t)v11 << 2));
            v13 = v9 ^ v12;
            if (v13 > 0x1ffff) {
                v14 = v13;
            } else {
                v15 = v10->f0x30_32;
                v16 = v12 & v15;
                if (v16 != v15) {
                    v14 = v15;
                } else {
                    v17 = (void *)v10->f0x0_64;
                    if (v17 != NULL) {
                        v18 = v17 + v11 * v10->f0x8_32;
                        v19 = *(uint64_u *)(v7 + 112);
                        if (v19 == 0) {
                            v20 = 0x1ffff;
                        } else {
                            ((fn_t)v19)(*(uint16_u *)(v7 + 128), v18, v16, 0x1ffff);
                            v20 = __clobbered_r9;
                        }
                        sub_144f917a0(a1, v18, 0, (v20 & 0xffffffffffffff00) | 1);
                        *(uint32_u *)v8 = 0x1ffff;
                        goto L_b12;
                    }
                    v14 = v15;
                }
            }
        } else {
            v14 = v9;
        }
        v21 = *(uint64_u *)(v7 + 120);
        if (v21 != 0) {
            ((fn_t)v21)(*(uint16_u *)(v7 + 128), v14);
        }
    L_b12:
        v22 = a1->f0x94_32;
        v23 = v22 * 144;
        if ((uint64_t)v7 + 144 != (uint64_t)v2 + v23) {
            v24 = v6;
            v25 = v23 + v5;
            do {
                v26 = (void *)v24 + v3;
                sub_145270a40(v26 + 160, v26 + 304);
                *(uint8_t *)(v26 + 240) = *(uint8_t *)(v26 + 384);
                sub_1450bc1b0(v26 + 248, *(uint64_u *)(v26 + 400));
                v25 = v25 - 144;
                *(uint32_u *)(v26 + 264) = *(uint32_u *)(v26 + 408);
                *(uint128_t *)(v26 + 272) = *(uint128_t *)(v26 + 416);
                *(uint32_u *)(v26 + 287) = *(uint32_u *)(v26 + 431);
                v24 = (void *)v24 + 144;
            } while (v3 + 144 != v25);
            a1 = (struct s_140d206b0_0 *)local_50;
            v22 = a1->f0x94_32;
            v2 = (void *)local_60;
        }
        v27 = (uint32_t)v22 - 1;
        a1->f0x94_32 = v27;
        v28 = v2 + (uint64_t)v27 * 144;
        v29 = v28 + 96;
        v30 = *(ptr_u *)v29;
        if (v30 != NULL) {
            sub_1452e2b10(v30, *(uint16_u *)(v28 + 88));
        }
        *(uint64_u *)v29 = 0;
        sub_1416a9910(v28);
        v4 = local_58;
        a4 = __clobbered_r9;
    continue_b19:
        if (v4 > 0) {
            v4 = v4 - 1;
            v5 = v5 + 144;
            v6 = (void *)v6 - 144;
        } else {
            break;
        }
    }
    v31 = a1->f0x94_32 - 1;
    if (v31 < 0) {
        return;
    }
    v32 = ((uint64_t)(uint32_t)v31 << 4) + ((uint64_t)(uint32_t)v31 << 7);
    v33 = (uint32_t)v31;
    v34 = 0;
    v35 = a1;
    for (;;) {
        v36 = v33 * 144;
        if (*(uint16_u *)(local_60 + v36 + 128) == 0xffff) goto continue_b40;
        v37 = (void *)(v36 + local_60);
        v38 = v37 + 104;
        v39 = *(uint32_u *)v38;
        if (v39 != 0x1ffff) {
            v40 = *(ptr_u *)&g_14ab7f648;
            v41 = *(uint32_u *)(v40->f0x28_64 + ((uint64_t)(v39 & 0x1ffff) << 2));
            if ((v39 ^ v41) > 0x1ffff || (v42 = v40->f0x30_32, (v41 & v42) != v42)) {
                a4 = 0x1ffff;
            } else {
                if (v40->f0x0_64 != 0) {
                    a4 = 0x1ffff;
                    goto continue_b40;
                }
                a4 = 0x1ffff;
            }
        }
        v43 = sub_141b25a60(a1, v37, *(uint64_u *)(v37 + 96), (a4 & 0xffffffffffffff00) | *(uint8_t *)(v37 + 80), local_44);
        if (v43 == 0) {
            v44 = *(uint64_u *)(v37 + 120);
            if (v44 != 0) {
                ((fn_t)v44)(*(uint16_u *)(v37 + 128));
            }
        } else {
            v45 = *(ptr_u *)&g_14ab7f648;
            v46 = v45->f0x8_32;
            v47 = (uint32_t)((v43 - v45->f0x0_64) / v46) & 0x1ffff;
            *(uint32_u *)v38 = (*(uint32_u *)(v45->f0x28_64 + ((uint64_t)v47 << 2)) & 0xfffe0000) | v47;
            v48 = *(uint64_u *)(v37 + 112);
            if (v48 != 0) {
                ((fn_t)v48)(*(uint16_u *)(v37 + 128), v43, v43, v46);
            }
        }
        v49 = a1->f0x94_32;
        v50 = v49 * 144;
        if ((uint64_t)v37 + 144 != local_60 + v50) {
            local_58 = v33;
            v51 = v35;
            v52 = v50 + v34;
            do {
                v53 = (void *)v51 + v32;
                sub_145270a40(v53 + 160, v53 + 304);
                *(uint8_t *)(v53 + 240) = *(uint8_t *)(v53 + 384);
                sub_1450bc1b0(v53 + 248, *(uint64_u *)(v53 + 400));
                v52 = v52 - 144;
                *(uint32_u *)(v53 + 264) = *(uint32_u *)(v53 + 408);
                *(uint128_t *)(v53 + 272) = *(uint128_t *)(v53 + 416);
                *(uint32_u *)(v53 + 287) = *(uint32_u *)(v53 + 431);
                v51 = (void *)v51 + 144;
            } while (v32 + 144 != v52);
            a1 = (struct s_140d206b0_0 *)local_50;
            v49 = a1->f0x94_32;
            v33 = local_58;
        }
        v54 = (void *)local_60;
        v55 = (uint32_t)v49 - 1;
        a1->f0x94_32 = v55;
        v56 = v54 + (uint64_t)v55 * 144;
        v57 = v56 + 96;
        v58 = *(ptr_u *)v57;
        if (v58 != NULL) {
            sub_1452e2b10(v58, *(uint16_u *)(v56 + 88));
        }
        *(uint64_u *)v57 = 0;
        sub_1416a9910(v56);
        a4 = __clobbered_r9;
    continue_b40:
        if (v33 > 0) {
            v33 = v33 - 1;
            v34 = v34 + 144;
            v35 = (void *)v35 - 144;
        } else {
            break;
        }
    }
    return;
}
