#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140ca3d50.h"
#include "unsorted/140001000.h"
#include "unsorted/140006180.h"
#include "unsorted/140465670.h"
#include "unsorted/140607770.h"
#include "unsorted/140629aa0.h"
#include "unsorted/1407ce9d0.h"
#include "unsorted/145efc0c0.h"

void sub_140ca3d50(void *a1)
{
    uint64_t v1;

    v1 = *(uint64_u *)a1;
    if (v1 != 0) {
        sub_140ca3e90(v1);
        *(uint64_u *)a1 = 0;
    }
    return;
}

void class_1466865e0::sub_140ca3d80()
{
    uint64_t v1;

    v1 = this->f0x138_64;
    if (v1 != 0) {
        sub_14062a550(((struct s_14062a550_0 *)(*(uint64_u *)&g_149fd6650)), v1);
        this->f0x138_64 = 0;
    }
    return;
}

int8_t class_1466865e0::sub_140ca3dc0()
{
    uint32_t v1, v4, v5;
    uint64_t v2, v7;
    struct s_140ca3dc0_32 *v3;
    void *v6;

    v1 = this->f0x108_32;
    v2 = (uint64_t)v1 & 0x1ffff;
    if (v2 != 0x1ffff) {
        v3 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3))));
        if (v3 != NULL) {
            v4 = *(uint32_u *)(v3->f0x28_64 + (v2 << 2));
            if (((v4 >> 17) & 0x3ff) == v1 >> 22 && (v5 = v3->f0x30_32, (v4 & v5) == v5)) {
                v6 = (void *)v3->f0x0_64;
                if (v6 != NULL) {
                    sub_1407d0630(((struct s_14023cbc0_0 *)(this->f0x48_64)), ((struct s_1400fabc0_32 *)(((char *)(v6)) + (uint32_t)v2 * v3->f0x8_32)), 0xba7dc290);
                }
            }
        }
    }
    this->f0x108_32 = 0x1ffff;
    v7 = sub_140ca3e70(((struct s_140607850_1 *)(((char *)((void *)this)) + 264)));
    this->f0x130_32 = 0;
    return v7;
}

int8_t sub_140ca3e70(struct s_140ca3e70_0 *a1)
{
    uint8_t v1, v2, v3;

    v1 = a1->f0x10_8;
    if ((v1 & 4) != 0) {
        v2 = v1;
    } else {
        v3 = v1 | 3;
        a1->f0x10_8 = v3;
        a1->f0x4_64 = 0xffffffff0001ffff;
        v2 = v3;
    }
    return v2;
}

void sub_140ca3e90(uint64_t a1)
{
    uint32_t v1, v2, v4, v6, v7, v10, v11, v14, v15, v16, v17, v19, v20, v23, v24, v25, v26, v27, v28,
        v30, v32, v34;
    bool v3, v31, v36, v40;
    void *v5, *v12, *v21;
    uint128_t v8, v9, v13, v22;
    uint64_t v18, v29;
    int64_t v33, v35, v37, v38, v39;
    uint64_t local_38;

    v1 = *(uint32_u *)&g_1492d7c80;
    for (;;) {
        if ((v1 & 0x10000ff) == 0) {
            v2 = *(uint32_u *)&g_1492d7c80;
            v3 = v1 == v2;
            *(uint32_u *)&g_1492d7c80 = v3 ? v1 | 0x1000000 : v2;
            if (v1 != v2) {
                v1 = v3 ? (uint64_t)v1 : (uint64_t)v2;
                continue;
            }
            v4 = *(uint32_u *)&g_1492d7c70;
            if (v4 == 0) {
                sub_140465670(((struct s_14002cd70_36 *)(&g_1492d7c80))); return;
            }
            v5 = *(ptr_u *)&g_1492d7c78;
            v6 = v4 - 1;
            v7 = (uint32_t)a1 >> 7;
            v8 = (uint8_t)a1 & 0x7f;
            v9 = v_shuffle8x16(v8, v8, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0);
            v10 = v7;
            for (;;) {
                v11 = v10 & v6;
                v12 = ((char *)(v5)) + (uint64_t)v11 * 272;
                v13 = *(uint128_t *)v12;
                v14 = movemask8x16(v_eq8x16(v13, v9));
                if (v14 != 0) {
                    v15 = (uint16_t)v14;
                    do {
                        v16 = ctz32(v15);
                        if (*(uint64_u *)(((char *)(v12)) + 16 + (v16 << 4)) != a1) goto continue_140ca3fef;
                        v17 = (v11 << 4) | v16;
                        if (v17 == -1) {
                            sub_140465670(((struct s_14002cd70_36 *)(&g_1492d7c80))); return;
                        }
                        v18 = ((v16 & 0xf) << 4) + ((uint64_t)(v17 >> 4) * 272 + (uint64_t)v5) + 28;
                        v19 = *(uint32_u *)v18;
                        *(uint32_u *)v18 = v19 - 1;
                        if (v19 != 1) {
                            sub_140465670(((struct s_14002cd70_36 *)(&g_1492d7c80))); return;
                        }
                        for (;;) {
                            v20 = v7 & v6;
                            v21 = ((char *)(v5)) + (uint64_t)v20 * 272;
                            v22 = *(uint128_t *)v21;
                            v23 = movemask8x16(v_eq8x16(v22, v9));
                            if (v23 != 0) {
                                v24 = (uint16_t)v23;
                                do {
                                    v25 = ctz32(v24);
                                    if (*(uint64_u *)(((char *)(v21)) + 16 + (v25 << 4)) != a1) goto continue_140ca406b;
                                    v26 = v25 | (v20 << 4);
                                    if (v26 != -1) {
                                        sub_145efc0c0(v26);
                                    }
                                    sub_140465670(((struct s_14002cd70_36 *)(&g_1492d7c80))); return;
                                continue_140ca406b:
                                    v27 = (v24 - 1) & v24;
                                    v24 = v27;
                                } while (v24 != 0);
                            }
                            if (movemask8x16(v_select8x16(v22, v_neg8x16(v22), v22) & v_ne8x16(v22, 0)) != 0) {
                                sub_140465670(((struct s_14002cd70_36 *)(&g_1492d7c80))); return;
                            }
                            v7 = v20 + 1;
                        }
                    continue_140ca3fef:
                        v28 = (v15 - 1) & v15;
                        v15 = v28;
                    } while (v15 != 0);
                }
                if (movemask8x16(v_select8x16(v13, v_neg8x16(v13), v13) & v_ne8x16(v13, 0)) != 0) break;
                v10 = v11 + 1;
            }
            sub_140465670(((struct s_14002cd70_36 *)(&g_1492d7c80))); return;
        }
        v29 = v1;
        v30 = *(uint32_u *)&g_1492d7c80;
        v31 = v1 == v30;
        *(uint32_u *)&g_1492d7c80 = v31 ? v1 + 0x10000 : v30;
        if (v1 != v30) {
            v1 = v31 ? v29 : (uint64_t)v30;
            continue;
        }
        v32 = ((uint32_t)*(uint64_u *)&g_1492d7c90 >> 7) & 0xffffff;
        v33 = *(uint64_u *)&g_1492d7c90;
        v34 = v32;
        while (v34 != 0) {
            if (v33 < 4294967296) {
                pause();
                v33 = *(uint64_u *)&g_1492d7c90;
            } else {
                v35 = *(uint64_u *)&g_1492d7c90;
                v36 = v33 == v35;
                *(uint64_u *)&g_1492d7c90 = v36 ? v33 + -4294967296 : v35;
                v37 = v36 ? v33 : v35;
                if (v33 == v37) goto L_b16;
                v33 = v37;
            }
            v34 = v34 - 1;
        }
        v38 = *(uint64_u *)&g_1492d7c90;
        do {
            local_38 = v38;
            for (; v38 <= 4294967295; v38 = local_38) {
                if ((uint8_t)sub_140006180(&g_1492d7c90, 1, &local_38) != 0) goto L_b16;
            }
            v39 = *(uint64_u *)&g_1492d7c90;
            v40 = v38 == v39;
            *(uint64_u *)&g_1492d7c90 = v40 ? v38 + -4294967296 : v39;
            v38 = v40 ? v38 : v39;
        } while (local_38 != (uint64_t)v38);
    L_b16:
        v1 = v29;
    }
}
