#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140f49760.h"
#include "unsorted/140001000.h"
#include "unsorted/140006180.h"
#include "unsorted/1400601e0.h"
#include "unsorted/1400856c0.h"
#include "unsorted/140198500.h"
#include "unsorted/1402b5a80.h"
#include "unsorted/140323580.h"
#include "unsorted/140607730.h"
#include "unsorted/1407ce9d0.h"
#include "unsorted/140ca3d50.h"
#include "unsorted/14487f630.h"
#include "unsorted/1450f85a0.h"
#include "unsorted/145162130.h"
#include "unsorted/145227760.h"

void *sub_140f49760(struct s_140f49760_0 *a1)
{
    uint32_t v1, v3, v4, v10, v12, v16, v20, v22, v24, v25;
    struct s_140f49760_34 *v2;
    void *v5, *v6, *v11;
    struct s_140f49760_32 *v7;
    struct s_140f49760_35 *v8, *v21;
    struct s_140f49760_36 *v9;
    uint64_t v13, v17;
    struct s_140f49760_38 *v14;
    struct s_140f49760_41 *v15;
    struct s_140f49760_33 *v18;
    struct s_140f49760_42 *v19;
    struct s_140f49760_40 *v23;
    uint64_t local_18;

    v1 = a1->f0x300_32;
    if (v1 != 0x1ffff) {
        v2 = *(ptr_u *)&g_14a9ec958;
        v3 = v1 & 0x1ffff;
        v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
        if ((~v4 & v2->f0x30_32) == 0 && (v4 & 0x7fe0000) == (v1 & 0xfffe0000)) {
            v5 = (void *)v2->f0x0_64;
            if (v5 != NULL) {
                v6 = v5 + v3 * v2->f0x8_32;
                if (*(int8_t *)(v6 + 249) >= 0) {
                    return v6;
                }
            }
        }
    }
    sub_140f499a0(a1);
    a1->f0x300_32 = 0x1ffff;
    sub_145227d00((void *)a1 + 832, &local_18);
    v7 = (struct s_140f49760_32 *)local_18;
    if (v7 != NULL) {
        if ((uint8_t)sub_140607730(v7->f0x8_64) != 0) {
            v8 = (struct s_140f49760_35 *)sub_1450fb340(v7->f0x110_32);
            if (v8 != NULL) {
                v9 = (struct s_140f49760_36 *)sub_145162130(v8->f0x9c_32);
                if (v9 != NULL) {
                    v10 = v9->f0x2c_32;
                    if (v10 != 0) {
                        v11 = (void *)v9->f0x30_64;
                        v12 = *(uint32_u *)(a1->f0x8_64 + 744);
                        v13 = 0;
                        for (;;) {
                            v14 = *(ptr_u *)(v11 + v13);
                            if (*(uint32_u *)(v14->f0xe0_64 + 160) == v12) break;
                            v13 = v13 + 8;
                            if ((uint64_t)v10 << 3 == v13) goto L_b3;
                        }
                        v15 = *(ptr_u *)&g_14a9ec958;
                        v16 = (uint32_t)(((uint64_t)v14 - v15->f0x0_64) / v15->f0x8_32) & 0x1ffff;
                        a1->f0x300_32 = (*(uint32_u *)(v15->f0x28_64 + ((uint64_t)v16 << 2)) & 0xfffe0000) | v16;
                        a1->f0x318_8 = a1->f0x318_8 | 8;
                        sub_1448809f0(a1, v8);
                    }
                }
            }
        }
    } else {
        v17 = a1->f0x338_64;
        if (v17 != 0) {
            a1->f0x318_8 = a1->f0x318_8 & 0xf7;
            v18 = (struct s_140f49760_33 *)sub_140f49a60(v17);
            if (v18 == NULL) {
                a1->f0x300_32 = 0x1ffff;
                return NULL;
            }
            v19 = *(ptr_u *)&g_14a9ec958;
            v20 = (uint32_t)(((uint64_t)v18 - v19->f0x0_64) / v19->f0x8_32) & 0x1ffff;
            a1->f0x300_32 = (*(uint32_u *)(v19->f0x28_64 + ((uint64_t)v20 << 2)) & 0xfffe0000) | v20;
            v21 = (struct s_140f49760_35 *)v18->f0xe8_64;
            sub_1448809f0(a1, v21);
        }
    }
L_b3:
    v22 = a1->f0x300_32;
    if (v22 == 0x1ffff) {
        return NULL;
    }
    v23 = *(ptr_u *)&g_14a9ec958;
    v24 = v22 & 0x1ffff;
    v25 = *(uint32_u *)(v23->f0x28_64 + ((uint64_t)v24 << 2));
    if ((~v25 & v23->f0x30_32) != 0 || (v25 & 0x7fe0000) != (v22 & 0xfffe0000)) {
        return NULL;
    }
    return (void *)(v24 * v23->f0x8_32 + v23->f0x0_64);
}

void sub_140f499a0(struct s_140f499a0_0 *a1)
{
    uint32_t v1, v4, v5;
    uint64_t v2;
    struct s_140f499a0_32 *v3;
    void *v6, *v7;
    uint64_t local_20;

    v1 = a1->f0x370_32;
    v2 = (uint64_t)v1 & 0x1ffff;
    if (v2 == 0x1ffff) {
        a1->f0x370_32 = 0x1ffff;
        return;
    }
    v3 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3));
    if (v3 == NULL) {
        a1->f0x370_32 = 0x1ffff;
        return;
    }
    v4 = *(uint32_u *)(v3->f0x28_64 + (v2 << 2));
    if (((v4 >> 17) & 0x3ff) == v1 >> 22 && (v5 = v3->f0x30_32, (v4 & v5) == v5)) {
        v6 = (void *)v3->f0x0_64;
        if (v6 != NULL) {
            v7 = v6 + (uint32_t)v2 * v3->f0x8_32;
            sub_140198500(*(uint64_u *)(a1->f0x378_64 + 72), &local_20);
            sub_1407d0630(local_20, v7, 0xba7dc290);
        }
    }
    a1->f0x370_32 = 0x1ffff;
    return;
}

uint64_t sub_140f49a60(uint64_t a1)
{
    if (a1 != 0) {
        return sub_140f49a70(a1);
    }
    return 0;
}

uint64_t sub_140f49a70(uint64_t a1)
{
    uint32_t v1, v2, v4, v8, v9, v12, v13, v14, v15, v16, v18, v19, v21, v23, v25, v27;
    bool v3, v24, v29, v33;
    void *v5, *v6, *v10, *v20;
    uint128_t v7, v11;
    struct s_140f49a70_32 *v17;
    uint64_t v22;
    int64_t v26, v28, v30, v31, v32;
    uint64_t local_38;

    v1 = *(uint32_u *)&g_1492d7c80;
    for (;;) {
        if ((v1 & 0x1ff0000) == 0) {
            v2 = *(uint32_u *)&g_1492d7c80;
            v3 = v1 == v2;
            *(uint32_u *)&g_1492d7c80 = v3 ? v1 + 1 : v2;
            if (v1 != v2) {
                v1 = v3 ? (uint64_t)v1 : (uint64_t)v2;
                continue;
            }
            v4 = *(uint32_u *)&g_1492d7c70;
            if (v4 == 0) {
                v5 = NULL;
                sub_140323580(&g_1492d7c80);
                return (uint64_t)v5;
            }
            v6 = *(ptr_u *)&g_1492d7c78;
            v7 = (uint8_t)a1 & 0x7f;
            v8 = (uint32_t)a1 >> 7;
            for (;;) {
                v9 = v8 & (v4 - 1);
                v10 = v6 + (uint64_t)v9 * 272;
                v11 = *(uint128_t *)v10;
                v12 = movemask8x16(v_eq8x16(v11, v_shuffle8x16(v7, v7, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v12 != 0) {
                    v13 = (uint16_t)v12;
                    do {
                        v14 = ctz32(v13);
                        if (*(uint64_u *)(v10 + 16 + (v14 << 4)) != a1) goto continue_140f49bce;
                        v15 = (v9 << 4) | v14;
                        if (v15 == -1) {
                            v5 = NULL;
                            sub_140323580(&g_1492d7c80);
                            return (uint64_t)v5;
                        }
                        v16 = *(uint32_u *)(v6 + (uint64_t)(v15 >> 4) * 272 + ((v14 & 0xf) << 4) + 24);
                        if (v16 == 0x1ffff) {
                            v5 = NULL;
                            sub_140323580(&g_1492d7c80);
                            return (uint64_t)v5;
                        }
                        v17 = *(ptr_u *)&g_14a9ec958;
                        v18 = v16 & 0x1ffff;
                        v19 = *(uint32_u *)(v17->f0x28_64 + ((uint64_t)v18 << 2));
                        if ((~v19 & v17->f0x30_32) != 0 || (v19 & 0x7fe0000) != (v16 & 0xfffe0000)) {
                            v5 = NULL;
                            sub_140323580(&g_1492d7c80);
                            return (uint64_t)v5;
                        }
                        v20 = (void *)v17->f0x0_64;
                        if (v20 == NULL) {
                            v5 = NULL;
                            sub_140323580(&g_1492d7c80);
                            return (uint64_t)v5;
                        }
                        v5 = v20 + v18 * v17->f0x8_32;
                        if (*(int8_t *)(v5 + 249) < 0) {
                            v5 = NULL;
                            sub_140323580(&g_1492d7c80);
                            return (uint64_t)v5;
                        }
                        sub_140323580(&g_1492d7c80);
                        return (uint64_t)v5;
                    continue_140f49bce:
                        v21 = (v13 - 1) & v13;
                        v13 = v21;
                    } while (v13 != 0);
                }
                if (movemask8x16(v_select8x16(v11, v_neg8x16(v11), v11) & v_ne8x16(v11, 0)) != 0) {
                    v5 = NULL;
                    sub_140323580(&g_1492d7c80);
                    return (uint64_t)v5;
                }
                v8 = v9 + 1;
            }
        } else {
            v22 = v1;
            v23 = *(uint32_u *)&g_1492d7c80;
            v24 = v1 == v23;
            *(uint32_u *)&g_1492d7c80 = v24 ? v1 + 256 : v23;
            if (v1 != v23) {
                v1 = v24 ? v22 : (uint64_t)v23;
                continue;
            }
            v25 = ((uint32_t)*(uint64_u *)&g_1492d7c88 >> 7) & 0xffffff;
            v26 = *(uint64_u *)&g_1492d7c88;
            v27 = v25;
            while (v27 != 0) {
                if (v26 < 4294967296) {
                    pause();
                    v26 = *(uint64_u *)&g_1492d7c88;
                } else {
                    v28 = *(uint64_u *)&g_1492d7c88;
                    v29 = v26 == v28;
                    *(uint64_u *)&g_1492d7c88 = v29 ? v26 + -4294967296 : v28;
                    v30 = v29 ? v26 : v28;
                    if (v26 == v30) goto L_b16;
                    v26 = v30;
                }
                v27 = v27 - 1;
            }
            v31 = *(uint64_u *)&g_1492d7c88;
            do {
                local_38 = v31;
                for (; v31 <= 4294967295; v31 = local_38) {
                    if ((uint8_t)sub_140006180(&g_1492d7c88, 1, &local_38) != 0) goto L_b16;
                }
                v32 = *(uint64_u *)&g_1492d7c88;
                v33 = v31 == v32;
                *(uint64_u *)&g_1492d7c88 = v33 ? v31 + -4294967296 : v32;
                v31 = v33 ? v31 : v32;
            } while (local_38 != (uint64_t)v31);
        L_b16:
            v1 = v22;
        }
    }
}
