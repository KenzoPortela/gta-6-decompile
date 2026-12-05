#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140a55a80.h"
#include "unsorted/140001000.h"
#include "unsorted/140003730.h"
#include "unsorted/140004b40.h"
#include "unsorted/140006180.h"
#include "unsorted/140007980.h"
#include "unsorted/14000aa70.h"
#include "unsorted/14001ae10.h"
#include "unsorted/140048420.h"
#include "unsorted/140055660.h"
#include "unsorted/140057af0.h"
#include "unsorted/1400b18d0.h"
#include "unsorted/1400f1680.h"
#include "unsorted/14011d5f0.h"
#include "unsorted/14014a8e0.h"
#include "unsorted/140188d30.h"
#include "unsorted/140323580.h"
#include "unsorted/1403365c0.h"
#include "unsorted/140465670.h"
#include "unsorted/140607770.h"
#include "unsorted/140661a20.h"
#include "unsorted/140784650.h"
#include "unsorted/140a55830.h"
#include "unsorted/140ba28a0.h"
#include "unsorted/1413fff60.h"
#include "unsorted/1440d7820.h"
#include "unsorted/1448683e0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144d9dab0.h"
#include "unsorted/14509f480.h"
#include "unsorted/14509f4f0.h"
#include "unsorted/14509f520.h"
#include "unsorted/145162130.h"
#include "unsorted/1451f20f0.h"
#include "unsorted/14537bff0.h"
#include "unsorted/1453d2f00.h"
#include "unsorted/1454520b0.h"
#include "unsorted/145452370.h"
#include "unsorted/1454523f0.h"
#include "unsorted/1455060a0.h"

void sub_140a55a80(void *a1, uint64_t a2)
{
    struct s_140a55a80_32 *v1;
    uint32_t v2, v4, v5;
    uint64_t v3, v6, v7;
    bool v8;

    sub_140337310(((struct class_1462e6510 *)(a1)), 1, 0, 0, 0, 0);
    if (a1 == NULL) {
        return;
    }
    sub_140a55b70(((struct class_14646fb50 *)(a1)));
    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_14a9ec960));
    v2 = ((uint64_t)a1 - v1->f0x0_64) / v1->f0x8_32;
    v3 = v1->f0x20_64;
    v4 = ((*(uint32_u *)(v1->f0x28_64 + ((uint64_t)v2 << 2)) & 0x7fe0000) | v2) + 0x20000;
    v5 = (v4 & 0x7fe0000) != 0 ? v4 : (v2 & 0x1ffff) | 0x20000;
    v1->f0x10_32 = v1->f0x10_32 - 1;
    v6 = v5 & 0x1ffff;
    for (;;) {
        *(uint32_u *)(v1->f0x28_64 + (v6 << 2)) = ((uint32_t)v3 & 0x1ffff) | (v5 & 0x7fe0000);
        v7 = v1->f0x20_64;
        v8 = v3 == v7;
        v1->f0x20_64 = v8 ? ((v3 & 0xffffffff00000000) | v6) + 0x100000000 : v7;
        if (v3 != v7) {
            v3 = v8 ? v3 : v7;
        } else {
            break;
        }
    }
    if (v1->f0x18_64 != 0) {
        sub_140189080(v1, a1); return;
    }
    return;
}

void sub_140a55b70(struct s_140a55b70_0 *a1)
{
    uint64_t v1, v2, v3, v12, v13;
    uint32_t v4, v6, v7;
    struct s_140a55b70_32 *v5;
    void *v8, *v9;
    struct s_14537bff0_0 *v10;
    struct s_140a55b70_33 *v11;

    sub_140a55d20(a1);
    if (a1->f0xf4_32 != 0) {
        v1 = 68;
        v2 = 0;
        do {
            v3 = a1->f0xf8_64 + v1;
            v4 = *(uint32_u *)(v3 - 4);
            if (v4 != 0x1ffff) {
                v5 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe2e8));
                v6 = v4 & 0x1ffff;
                v7 = *(uint32_u *)(v5->f0x28_64 + ((uint64_t)v6 << 2));
                if ((~v7 & v5->f0x30_32) == 0) {
                    if ((v7 & 0x7fe0000) == (v4 & 0xfffe0000)) {
                        v8 = (void *)v5->f0x0_64;
                        if (v8 != NULL) {
                            v9 = ((char *)(v8)) + v6 * v5->f0x8_32;
                            *(uint64_u *)(((char *)(v9)) + 208) = 0xffffffff;
                            ((struct class_1462e6510 *)((struct class_1462e6510 *)v9))->class_14633e180__vf41_off1(1, 0, 6);
                            ((struct class_1462e6510 *)((struct class_1462e6510 *)v9))->class_14633e180__vf60_off1(27, 0, 0);
                        }
                    }
                }
            }
            if ((*(uint8_t *)v3 & 0x40) == 0) goto continue_b4;
            v10 = ((struct s_14011d5f0_0 *)(*(ptr_u *)(a1->f0xe8_64 + (v2 << 3))));
            if (v10 == NULL) goto continue_b4;
            sub_14537bff0(v10);
            v11 = ((struct class_146628a10 *)(*(ptr_u *)&g_149fd66a8));
            sub_1455060a0(v11, v10);
            if (v11->f0x18_64 != 0) {
                sub_140189080(v11, v10);
            }
        continue_b4:
            v2 = v2 + 1;
            v1 = v1 + 80;
        } while (v2 < a1->f0xf4_32);
    }
    if ((a1->f0x10c_8 & 0x10) != 0) {
        sub_140a55e00(a1);
    }
    a1->f0xf4_32 = 0;
    v12 = a1->f0xf8_64;
    if (v12 != 0) {
        sub_144d9c130(v12);
    }
    a1->f0xf0_32 = 0;
    a1->f0xf8_64 = 0;
    a1->f0xe4_32 = 0;
    v13 = a1->f0xe8_64;
    if (v13 != 0) {
        sub_144d9c130(v13);
    }
    a1->f0xe0_32 = 0;
    a1->f0xe8_64 = 0;
    ((struct class_1462e68f0 *)((struct class_1462e68f0 *)a1))->dtor(); return;
}

void sub_140a55d20(struct s_140a55d20_0 *a1)
{
    struct s_140a55d20_32 *v1;
    uint32_t v2;
    void *v3;
    uint64_t v4;
    struct s_140a55d20_33 *v5;
    struct s_145452370_0 *v6;
    struct s_1440d7820_0 *v7;

    v1 = (struct s_140a55d20_32 *)a1->f0x100_64;
    if (v1 == NULL) {
        if ((a1->f0x10c_8 & 8) != 0) {
            sub_14486c900(a1, 0); return;
        }
        return;
    }
    v2 = a1->f0xe4_32;
    if (v2 != 0) {
        v3 = (void *)a1->f0xe8_64;
        v4 = 0;
        do {
            v5 = ((struct s_140338ea0_33 *)(*(ptr_u *)(((char *)(v3)) + v4)));
            if ((uint8_t)sub_14509f520(v5->f0xf0_32) == 0) goto continue_b6;
            v6 = (struct s_145452370_0 *)sub_14509f480(*(uint32_u *)(a1->f0x100_64 + 156));
            if (v6 != NULL) {
                sub_145452370(v6, v5->f0xa0_32);
            }
        continue_b6:
            v4 = v4 + 8;
        } while ((uint64_t)v2 << 3 != v4);
        v1 = (struct s_140a55d20_32 *)a1->f0x100_64;
    }
    v7 = (struct s_1440d7820_0 *)sub_145162130(v1->f0x9c_32);
    if (v7 != NULL) {
        sub_1440d7820(v7, a1);
    }
    a1->f0x100_64 = 0;
    if ((a1->f0x10c_8 & 8) != 0) {
        sub_14486c900(a1, 0); return;
    }
    return;
}

void sub_140a55e00(struct s_140a55e00_0 *a1)
{
    uint32_t v1, v2;

    if (a1->f0xf4_32 != 0) {
        v1 = 0;
        do {
            sub_140a56110(a1, v1);
            v2 = v1 + 1;
            v1 = v2;
        } while (v1 < a1->f0xf4_32);
    }
    return;
}

void sub_140a55e30(struct s_1454523f0_0 *a1, struct s_140a55e30_1 *a2)
{
    struct s_140a55e30_33 *v1;
    uint64_t local_20;

    v1 = (struct s_140a55e30_33 *)sub_14509f480(*(uint32_u *)(a2->f0xe8_64 + 156));
    if (v1 != NULL) {
        sub_140a55970(v1, *(uint32_u *)(a2->f0xe0_64 + 160));
        if (v1->f0x14_32 == 0) {
            sub_1451f2a20(*(uint32_u *)(a2->f0xe8_64 + 156));
        }
    }
    sub_140a55ed0(a2, 1);
    sub_1454523f0(a1, a2);
    local_20 = (uint64_t)a2;
    sub_140a55ec0(&local_20, 1);
    sub_140a55fb0(a2);
    return;
}

void sub_140a55ec0(void *a1, uint32_t a2)
{
    sub_140a56350(a1, ((char *)(a1)) + ((uint64_t)a2 << 3)); return;
}

void sub_140a55ed0(struct s_140a55ed0_0 *a1, uint8_t a2)
{
    if (a1 == NULL) {
        return;
    }
    sub_140a55ef0(((struct s_14011d5f0_0 *)(a1->f0xe0_64)), ((struct s_1400016d0_33 *)(a1->f0xe8_64)), a2); return;
}

void sub_140a55ef0(struct s_140a55ef0_0 *a1, struct s_140a55ef0_1 *a2, uint8_t a3)
{
    struct s_140a55ef0_32 *v1;
    uint32_t v2, v3;
    void *v4;
    uint64_t v5, v7;
    struct s_140a55ef0_33 *v6;

    if (a2 == NULL || a1 == NULL) {
        return;
    }
    v1 = (struct s_140a55ef0_32 *)sub_145162130(a2->f0x9c_32);
    if (v1 == NULL) {
        return;
    }
    v2 = v1->f0x3c_32;
    if (v2 == 0) {
        return;
    }
    v3 = a1->f0xa0_32;
    v4 = (void *)v1->f0x40_64;
    v5 = 0;
    for (;;) {
        v6 = ((struct class_14646fb50 *)(*(ptr_u *)(((char *)(v4)) + (v5 << 3))));
        v7 = sub_1453d2f00(v6->f0xe4_32, ((void *)(v6->f0xe8_64)), v3);
        if ((uint32_t)v7 != -1) break;
        v5 = v5 + 1;
        if (v2 == v5) {
            return;
        }
    }
    sub_140a56a70(v6, (uint32_t)v7, 0);
    if (v6->f0xf4_32 == 0) {
        if (a3 == 0) {
            sub_140a55a80(v6, __noarg); return;
        }
        sub_140a560d0(v6); return;
    }
    return;
}

void sub_140a55fb0(struct s_140a55fb0_0 *a1)
{
    struct s_14537bff0_0 *v1;
    struct s_140a55fb0_32 *v2;
    uint32_t v3, v4, v5;
    uint64_t v6, v7, v8;
    bool v9;

    if ((a1->f0xf9_8 & 1) != 0) {
        *(uint8_t *)a1->f0xf0_64 = 255;
    }
    sub_140784650(((struct s_140784650_0 *)(a1)));
    a1->f0xe8_64 = 0;
    if ((a1->f0xf8_8 & 0x40) != 0) {
        v1 = (struct s_14537bff0_0 *)a1->f0xe0_64;
        if (v1 != NULL) {
            sub_14537bff0(v1);
            v2 = ((struct class_146628a10 *)(*(ptr_u *)&g_149fd66a8));
            v3 = ((uint64_t)v1 - v2->f0x0_64) / v2->f0x8_32;
            v4 = (*(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2)) & 0xfffe0000) | v3;
            v5 = v4 < 0xfffe0000 ? v4 + 0x20000 : (v3 & 0x1ffff) | 0x20000;
            v6 = v2->f0x20_64;
            v2->f0x10_32 = v2->f0x10_32 - 1;
            v7 = v5 & 0x1ffff;
            for (;;) {
                *(uint32_u *)(v2->f0x28_64 + (v7 << 2)) = ((uint32_t)v6 & 0x1ffff) | (v5 & 0xfffe0000);
                v8 = v2->f0x20_64;
                v9 = v6 == v8;
                v2->f0x20_64 = v9 ? ((v6 & 0xffffffff00000000) | v7) + 0x100000000 : v8;
                if (v6 != v8) {
                    v6 = v9 ? v6 : v8;
                } else {
                    break;
                }
            }
            if (v2->f0x18_64 != 0) {
                sub_140189080(v2, v1);
            }
        }
    }
    a1->f0xe0_64 = 0;
    a1->f0xf9_8 = a1->f0xf9_8 | 0x80;
    return;
}

void sub_140a560d0(struct s_140a55d20_0 *a1)
{
    uint64_t local_10;

    sub_140a55d20(a1);
    local_10 = (uint64_t)a1;
    sub_140a56100(&local_10, 1);
    return;
}

void sub_140a56100(void *a1, uint32_t a2)
{
    sub_140a566e0(a1, ((char *)(a1)) + ((uint64_t)a2 << 3)); return;
}

void sub_140a56110(void *a1, uint32_t a2)
{
    struct s_140a56110_32 *v1;
    uint16_t v2;
    uint32_t v3, v4, v7, v13, v15, v16, v17, v19, v23, v27;
    struct s_140a56110_33 *v5, *v6;
    struct s_140a56110_34 *v8;
    void *v9, *v11, *v18, *v20, *v25, *v26, *v30, *v31, *v32;
    uint64_t v10, v12, v14, v24, v28, v29;
    struct s_140a56110_35 *v21, *v22;
    uint32_t local_24;

    sub_140004b40(((struct s_140004b40_0 *)(&g_148968178)));
    v1 = ((struct s_14001b020_1 *)(*(ptr_u *)&g_14a9ec960));
    v2 = ((uint64_t)a1 - v1->f0x0_64) / v1->f0x8_32;
    v3 = *(uint32_u *)&g_1499a9fd0;
    if (v3 == 0) {
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_148968178))); return;
    }
    v4 = v2 | (a2 << 16);
    v5 = ((struct s_140a56110_33 *)(*(ptr_u *)(*(uint64_u *)&g_1499a9fc8 + ((uint64_t)(v4 % v3) << 3))));
    if (v5 == NULL) {
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_148968178))); return;
    }
    v6 = v5;
    while (v6->f0x0_32 != v4) {
        v6 = (struct s_140a56110_33 *)v6->f0x8_64;
        if (v6 == NULL) {
            sub_144d9dab0(((struct s_140004b40_0 *)(&g_148968178))); return;
        }
    }
    v7 = v6->f0x4_32;
    if (v7 == -1) {
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_148968178))); return;
    }
    v8 = ((struct s_140001550_33 *)(*(ptr_u *)&g_1499a9fb8));
    v9 = ((char *)((void *)v8)) + (uint64_t)*(uint8_t *)&g_1499a9fc0 * 40;
    v10 = *(uint32_u *)(((char *)(v9)) + 20);
    v11 = *(ptr_u *)(((char *)(v9)) + 8);
    v12 = *(uint16_u *)(((char *)(v9)) + 24);
    if (*(uint32_u *)(((char *)(v11)) + v7 * v10 + v12) != v4) {
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_148968178))); return;
    }
    while (v5->f0x0_32 != v4) {
        v5 = (struct s_140a56110_33 *)v5->f0x8_64;
        if (v5 == NULL) {
            sub_144d9dab0(((struct s_140004b40_0 *)(&g_148968178))); return;
        }
    }
    v13 = v5->f0x4_32;
    if (v13 == -1) {
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_148968178))); return;
    }
    v14 = v10 * v13;
    if (*(uint32_u *)(((char *)(v11)) + v14 + v12) != v4) {
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_148968178))); return;
    }
    v15 = v8->f0x4_32;
    if (v13 == v15) {
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_148968178))); return;
    }
    v16 = v15 - 1;
    if (v16 == v13) {
        v17 = v3;
    } else {
        local_24 = *(uint32_u *)(((char *)(v11)) + v10 * v16 + v12);
        *(uint32_u *)sub_1400f1680(((struct s_1400f1680_0 *)(&g_1499a9fc8)), &local_24) = v13;
        v8 = ((struct s_140001550_33 *)(*(ptr_u *)&g_1499a9fb8));
        v18 = ((char *)((void *)v8)) + (uint64_t)*(uint8_t *)&g_1499a9fc0 * 40;
        v17 = *(uint32_u *)&g_1499a9fd0;
        v11 = *(ptr_u *)(((char *)(v18)) + 8);
        v14 = *(uint32_u *)(((char *)(v18)) + 20) * (uint64_t)v13;
        v12 = *(uint16_u *)(((char *)(v18)) + 24);
    }
    if (v17 != 0) {
        v19 = *(uint32_u *)(((char *)(v11)) + v14 + v12);
        v20 = (void *)(*(uint64_u *)&g_1499a9fc8 + ((uint64_t)(v19 % v17) << 3));
        v21 = ((struct s_140a56110_35 *)(*(ptr_u *)v20));
        if (v21 != NULL) {
            if (v19 != v21->f0x0_32) {
                for (;;) {
                    v22 = (struct s_140a56110_35 *)v21->f0x8_64;
                    if (v22 == NULL) goto L_b17;
                    if (v19 == v22->f0x0_32) {
                        v20 = ((char *)((void *)v21)) + 8;
                        v21 = v22;
                        break;
                    }
                    v21 = v22;
                }
            }
            *(uint64_u *)v20 = v21->f0x8_64;
            sub_144d9c130(((uint64_t)(v21)));
            *(uint32_u *)&g_1499a9fd8 = *(uint32_u *)&g_1499a9fd8 - 1;
            v8 = ((struct s_140001550_33 *)(*(ptr_u *)&g_1499a9fb8));
        }
    }
L_b17:
    v23 = *(uint32_u *)&g_1499a9fb4;
    if (v23 == 0) {
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_148968178))); return;
    }
    v24 = 0;
    do {
        v25 = ((char *)((void *)v8)) + v24;
        v26 = ((char *)(v25)) + 4;
        v27 = *(uint32_u *)(((char *)(v25)) + 20);
        v28 = v27 * (uint64_t)v13;
        v29 = (*(uint32_u *)v26 - 1) * (uint64_t)v27;
        if (v28 == v29) goto continue_b22;
        v30 = *(ptr_u *)(((char *)(v25)) + 8);
        v31 = ((char *)(v30)) + v29;
        v32 = ((char *)(v30)) + v28;
        if (v27 != 4) {
            memcpy(v32, v31, v27);
        } else {
            *(uint32_u *)v32 = *(uint32_u *)v31;
        }
    continue_b22:
        *(uint32_u *)v26 = *(uint32_u *)v26 - 1;
        v24 = v24 + 40;
    } while (((uint64_t)v23 << 3) + ((uint64_t)v23 << 5) != v24);
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_148968178))); return;
}

void sub_140a56350(void *a1, void *a2)
{
    uint32_t v1, v2, v8, v9, v13, v17, v18, v20, v21, v22, v26, v27, v31, v33, v35, v43, v45, v47;
    bool v3, v7, v14, v19, v28, v32, v37, v41, v44, v49, v53;
    uint64_t v4, v5, v6, v10, v11, v12, v15, v24, v25, v29, v30, v42;
    void *v16, *v23;
    int64_t v34, v36, v38, v39, v40, v46, v48, v50, v51, v52;
    uint64_t local_48;

    v1 = *(uint32_u *)&g_148966040;
    for (;;) {
        if ((v1 & 0x1ff0000) == 0) {
            v2 = *(uint32_u *)&g_148966040;
            v3 = v1 == v2;
            *(uint32_u *)&g_148966040 = v3 ? v1 + 1 : v2;
            if (v1 != v2) {
                v1 = v3 ? (uint64_t)v1 : (uint64_t)v2;
                continue;
            }
            v4 = (uint64_t)a2 - (uint64_t)a1;
            if (a2 == a1) {
                sub_140323580(((struct s_14002cd70_36 *)(&g_148966040))); return;
            }
            v5 = *(uint32_u *)&g_1489640f4;
            v6 = v4 >> 3;
            v7 = (uint32_t)(v4 >> 3) == 0;
            if (!v7) {
                v8 = *(uint32_u *)&g_1489640f0;
                for (;;) {
                    v9 = v5 + v6;
                    if (v9 > v8) {
                        v10 = *(uint64_u *)&g_1489640f8;
                        v11 = v8;
                        v12 = v10 + ((uint64_t)v8 << 3);
                        goto L_b24;
                    }
                    v13 = *(uint32_u *)&g_1489640f4;
                    v14 = (uint32_t)v5 == v13;
                    *(uint32_u *)&g_1489640f4 = v14 ? v9 : v13;
                    v15 = v14 ? (uint64_t)(uint32_t)v5 : (uint64_t)v13;
                    if ((uint32_t)v5 != v13) {
                        v5 = v15;
                    } else {
                        break;
                    }
                }
                v16 = (void *)((v15 << 3) + *(uint64_u *)&g_1489640f8);
                if (v4 != 8) {
                    memcpy(v16, a1, v4);
                    v5 = v15;
                } else {
                    *(uint64_u *)v16 = *(uint64_u *)a1;
                    v5 = v15;
                }
            }
            v10 = *(uint64_u *)&g_1489640f8;
            v11 = *(uint32_u *)&g_1489640f0;
            v12 = v10 + (v5 << 3);
        L_b24:
            sub_140323580(((struct s_14002cd70_36 *)(&g_148966040)));
            if (v12 != v10 + (v11 << 3)) {
                return;
            }
            v17 = *(uint32_u *)&g_148966040;
            for (;;) {
                if ((v17 & 0x10000ff) == 0) {
                    v18 = *(uint32_u *)&g_148966040;
                    v19 = v17 == v18;
                    *(uint32_u *)&g_148966040 = v19 ? v17 | 0x1000000 : v18;
                    if (v17 != v18) {
                        v17 = v19 ? (uint64_t)v17 : (uint64_t)v18;
                        continue;
                    }
                    v20 = *(uint32_u *)&g_1489640f0;
                    v21 = *(uint32_u *)&g_1489640f4 + (uint32_t)(v4 >> 3);
                    if (v20 >= v21) {
                        v22 = v20;
                    } else {
                        if (v21 < 1001) {
                            v23 = (void *)&g_148964100;
                        } else {
                            v23 = (void *)sub_144d9c140(8, (uint64_t)v21 << 3);
                        }
                        if (*(uint32_u *)&g_1489640f4 != 0) {
                            memcpy(v23, ((void *)(*(uint64_u *)&g_1489640f8)), (uint64_t)*(uint32_u *)&g_1489640f4 << 3);
                        }
                        v24 = *(uint64_u *)&g_1489640f8;
                        if (((v24 == 0) | (v24 == (uint64_t)&g_148964100)) == 0) {
                            sub_144d9c130(v24);
                        }
                        *(ptr_u *)&g_1489640f8 = v23;
                        *(uint32_u *)&g_1489640f0 = v21;
                        v22 = v21;
                    }
                    if (!v7) {
                        v25 = *(uint32_u *)&g_1489640f4;
                        for (;;) {
                            v26 = v25 + v6;
                            if (v26 > v22) {
                                sub_140465670(((struct s_14002cd70_36 *)(&g_148966040))); return;
                            }
                            v27 = *(uint32_u *)&g_1489640f4;
                            v28 = (uint32_t)v25 == v27;
                            *(uint32_u *)&g_1489640f4 = v28 ? v26 : v27;
                            v29 = v28 ? v25 : (uint64_t)v27;
                            if ((uint32_t)v25 != v27) {
                                v25 = v29;
                            } else {
                                break;
                            }
                        }
                        memcpy(((void *)(((uint64_t)(uint32_t)v29 << 3) + *(uint64_u *)&g_1489640f8)), a1, v4);
                    }
                    sub_140465670(((struct s_14002cd70_36 *)(&g_148966040))); return;
                }
                v30 = v17;
                v31 = *(uint32_u *)&g_148966040;
                v32 = v17 == v31;
                *(uint32_u *)&g_148966040 = v32 ? v17 + 0x10000 : v31;
                if (v17 != v31) {
                    v17 = v32 ? v30 : (uint64_t)v31;
                    continue;
                }
                v33 = ((uint32_t)*(uint64_u *)&g_148966050 >> 7) & 0xffffff;
                if (v33 != 0) {
                    v34 = *(uint64_u *)&g_148966050;
                    v35 = v33;
                    for (;;) {
                        if (v34 < 4294967296) {
                            pause();
                            v34 = *(uint64_u *)&g_148966050;
                        } else {
                            v36 = *(uint64_u *)&g_148966050;
                            v37 = v34 == v36;
                            *(uint64_u *)&g_148966050 = v37 ? v34 + -4294967296 : v36;
                            v38 = v37 ? v34 : v36;
                            if (v34 == v38) goto L_b43;
                            v34 = v38;
                        }
                        if (v35 == 1) break;
                        v35 = v35 - 1;
                    }
                }
                v39 = *(uint64_u *)&g_148966050;
                do {
                    local_48 = v39;
                    for (; v39 <= 4294967295; v39 = local_48) {
                        if ((uint8_t)sub_140006180(&g_148966050, 1, &local_48) != 0) goto L_b43;
                    }
                    v40 = *(uint64_u *)&g_148966050;
                    v41 = v39 == v40;
                    *(uint64_u *)&g_148966050 = v41 ? v39 + -4294967296 : v40;
                    v39 = v41 ? v39 : v40;
                } while (local_48 != (uint64_t)v39);
            L_b43:
                v17 = v30;
            }
        } else {
            v42 = v1;
            v43 = *(uint32_u *)&g_148966040;
            v44 = v1 == v43;
            *(uint32_u *)&g_148966040 = v44 ? v1 + 256 : v43;
            if (v1 != v43) {
                v1 = v44 ? v42 : (uint64_t)v43;
                continue;
            }
            v45 = ((uint32_t)*(uint64_u *)&g_148966048 >> 7) & 0xffffff;
            v46 = *(uint64_u *)&g_148966048;
            v47 = v45;
            while (v47 != 0) {
                if (v46 < 4294967296) {
                    pause();
                    v46 = *(uint64_u *)&g_148966048;
                } else {
                    v48 = *(uint64_u *)&g_148966048;
                    v49 = v46 == v48;
                    *(uint64_u *)&g_148966048 = v49 ? v46 + -4294967296 : v48;
                    v50 = v49 ? v46 : v48;
                    if (v46 == v50) goto L_b16;
                    v46 = v50;
                }
                v47 = v47 - 1;
            }
            v51 = *(uint64_u *)&g_148966048;
            do {
                local_48 = v51;
                for (; v51 <= 4294967295; v51 = local_48) {
                    if ((uint8_t)sub_140006180(&g_148966048, 1, &local_48) != 0) goto L_b16;
                }
                v52 = *(uint64_u *)&g_148966048;
                v53 = v51 == v52;
                *(uint64_u *)&g_148966048 = v53 ? v51 + -4294967296 : v52;
                v51 = v53 ? v51 : v52;
            } while (local_48 != (uint64_t)v51);
        L_b16:
            v1 = v42;
        }
    }
}

void sub_140a566e0(void *a1, void *a2)
{
    uint32_t v1, v2, v8, v9, v13, v17, v18, v20, v21, v22, v26, v27, v31, v33, v35, v43, v45, v47;
    bool v3, v7, v14, v19, v28, v32, v37, v41, v44, v49, v53;
    uint64_t v4, v5, v6, v10, v11, v12, v15, v24, v25, v29, v30, v42;
    void *v16, *v23;
    int64_t v34, v36, v38, v39, v40, v46, v48, v50, v51, v52;
    uint64_t local_48;

    v1 = *(uint32_u *)&g_148967fa8;
    for (;;) {
        if ((v1 & 0x1ff0000) == 0) {
            v2 = *(uint32_u *)&g_148967fa8;
            v3 = v1 == v2;
            *(uint32_u *)&g_148967fa8 = v3 ? v1 + 1 : v2;
            if (v1 != v2) {
                v1 = v3 ? (uint64_t)v1 : (uint64_t)v2;
                continue;
            }
            v4 = (uint64_t)a2 - (uint64_t)a1;
            if (a2 == a1) {
                sub_140323580(((struct s_14002cd70_36 *)(&g_148967fa8))); return;
            }
            v5 = *(uint32_u *)&g_14896605c;
            v6 = v4 >> 3;
            v7 = (uint32_t)(v4 >> 3) == 0;
            if (!v7) {
                v8 = *(uint32_u *)&g_148966058;
                for (;;) {
                    v9 = v5 + v6;
                    if (v9 > v8) {
                        v10 = *(uint64_u *)&g_148966060;
                        v11 = v8;
                        v12 = v10 + ((uint64_t)v8 << 3);
                        goto L_b24;
                    }
                    v13 = *(uint32_u *)&g_14896605c;
                    v14 = (uint32_t)v5 == v13;
                    *(uint32_u *)&g_14896605c = v14 ? v9 : v13;
                    v15 = v14 ? (uint64_t)(uint32_t)v5 : (uint64_t)v13;
                    if ((uint32_t)v5 != v13) {
                        v5 = v15;
                    } else {
                        break;
                    }
                }
                v16 = (void *)((v15 << 3) + *(uint64_u *)&g_148966060);
                if (v4 != 8) {
                    memcpy(v16, a1, v4);
                    v5 = v15;
                } else {
                    *(uint64_u *)v16 = *(uint64_u *)a1;
                    v5 = v15;
                }
            }
            v10 = *(uint64_u *)&g_148966060;
            v11 = *(uint32_u *)&g_148966058;
            v12 = v10 + (v5 << 3);
        L_b24:
            sub_140323580(((struct s_14002cd70_36 *)(&g_148967fa8)));
            if (v12 != v10 + (v11 << 3)) {
                return;
            }
            v17 = *(uint32_u *)&g_148967fa8;
            for (;;) {
                if ((v17 & 0x10000ff) == 0) {
                    v18 = *(uint32_u *)&g_148967fa8;
                    v19 = v17 == v18;
                    *(uint32_u *)&g_148967fa8 = v19 ? v17 | 0x1000000 : v18;
                    if (v17 != v18) {
                        v17 = v19 ? (uint64_t)v17 : (uint64_t)v18;
                        continue;
                    }
                    v20 = *(uint32_u *)&g_148966058;
                    v21 = *(uint32_u *)&g_14896605c + (uint32_t)(v4 >> 3);
                    if (v20 >= v21) {
                        v22 = v20;
                    } else {
                        if (v21 < 1001) {
                            v23 = (void *)&g_148966068;
                        } else {
                            v23 = (void *)sub_144d9c140(8, (uint64_t)v21 << 3);
                        }
                        if (*(uint32_u *)&g_14896605c != 0) {
                            memcpy(v23, ((void *)(*(uint64_u *)&g_148966060)), (uint64_t)*(uint32_u *)&g_14896605c << 3);
                        }
                        v24 = *(uint64_u *)&g_148966060;
                        if (((v24 == 0) | (v24 == (uint64_t)&g_148966068)) == 0) {
                            sub_144d9c130(v24);
                        }
                        *(ptr_u *)&g_148966060 = v23;
                        *(uint32_u *)&g_148966058 = v21;
                        v22 = v21;
                    }
                    if (!v7) {
                        v25 = *(uint32_u *)&g_14896605c;
                        for (;;) {
                            v26 = v25 + v6;
                            if (v26 > v22) {
                                sub_140465670(((struct s_14002cd70_36 *)(&g_148967fa8))); return;
                            }
                            v27 = *(uint32_u *)&g_14896605c;
                            v28 = (uint32_t)v25 == v27;
                            *(uint32_u *)&g_14896605c = v28 ? v26 : v27;
                            v29 = v28 ? v25 : (uint64_t)v27;
                            if ((uint32_t)v25 != v27) {
                                v25 = v29;
                            } else {
                                break;
                            }
                        }
                        memcpy(((void *)(((uint64_t)(uint32_t)v29 << 3) + *(uint64_u *)&g_148966060)), a1, v4);
                    }
                    sub_140465670(((struct s_14002cd70_36 *)(&g_148967fa8))); return;
                }
                v30 = v17;
                v31 = *(uint32_u *)&g_148967fa8;
                v32 = v17 == v31;
                *(uint32_u *)&g_148967fa8 = v32 ? v17 + 0x10000 : v31;
                if (v17 != v31) {
                    v17 = v32 ? v30 : (uint64_t)v31;
                    continue;
                }
                v33 = ((uint32_t)*(uint64_u *)&g_148967fb8 >> 7) & 0xffffff;
                if (v33 != 0) {
                    v34 = *(uint64_u *)&g_148967fb8;
                    v35 = v33;
                    for (;;) {
                        if (v34 < 4294967296) {
                            pause();
                            v34 = *(uint64_u *)&g_148967fb8;
                        } else {
                            v36 = *(uint64_u *)&g_148967fb8;
                            v37 = v34 == v36;
                            *(uint64_u *)&g_148967fb8 = v37 ? v34 + -4294967296 : v36;
                            v38 = v37 ? v34 : v36;
                            if (v34 == v38) goto L_b43;
                            v34 = v38;
                        }
                        if (v35 == 1) break;
                        v35 = v35 - 1;
                    }
                }
                v39 = *(uint64_u *)&g_148967fb8;
                do {
                    local_48 = v39;
                    for (; v39 <= 4294967295; v39 = local_48) {
                        if ((uint8_t)sub_140006180(&g_148967fb8, 1, &local_48) != 0) goto L_b43;
                    }
                    v40 = *(uint64_u *)&g_148967fb8;
                    v41 = v39 == v40;
                    *(uint64_u *)&g_148967fb8 = v41 ? v39 + -4294967296 : v40;
                    v39 = v41 ? v39 : v40;
                } while (local_48 != (uint64_t)v39);
            L_b43:
                v17 = v30;
            }
        } else {
            v42 = v1;
            v43 = *(uint32_u *)&g_148967fa8;
            v44 = v1 == v43;
            *(uint32_u *)&g_148967fa8 = v44 ? v1 + 256 : v43;
            if (v1 != v43) {
                v1 = v44 ? v42 : (uint64_t)v43;
                continue;
            }
            v45 = ((uint32_t)*(uint64_u *)&g_148967fb0 >> 7) & 0xffffff;
            v46 = *(uint64_u *)&g_148967fb0;
            v47 = v45;
            while (v47 != 0) {
                if (v46 < 4294967296) {
                    pause();
                    v46 = *(uint64_u *)&g_148967fb0;
                } else {
                    v48 = *(uint64_u *)&g_148967fb0;
                    v49 = v46 == v48;
                    *(uint64_u *)&g_148967fb0 = v49 ? v46 + -4294967296 : v48;
                    v50 = v49 ? v46 : v48;
                    if (v46 == v50) goto L_b16;
                    v46 = v50;
                }
                v47 = v47 - 1;
            }
            v51 = *(uint64_u *)&g_148967fb0;
            do {
                local_48 = v51;
                for (; v51 <= 4294967295; v51 = local_48) {
                    if ((uint8_t)sub_140006180(&g_148967fb0, 1, &local_48) != 0) goto L_b16;
                }
                v52 = *(uint64_u *)&g_148967fb0;
                v53 = v51 == v52;
                *(uint64_u *)&g_148967fb0 = v53 ? v51 + -4294967296 : v52;
                v51 = v53 ? v51 : v52;
            } while (local_48 != (uint64_t)v51);
        L_b16:
            v1 = v42;
        }
    }
}

int32_t sub_140a56a70(struct s_140a56a70_0 *a1, uint32_t a2, uint8_t a3)
{
    uint64_t v1, v2, v9, v12, v14, v20, v21, v22, v36, v37, v51, v52;
    uint32_t v3, v5, v6, v17, v18, v19, v24, v25, v27, v28, v35, v38, v40, v41, v49;
    struct s_140a56a70_32 *v4;
    void *v7, *v8, *v26, *v29, *v30, *v33, *v42, *v43, *v50;
    struct s_140a56a70_33 *v10;
    struct s_145452370_0 *v11;
    uint8_t v13, v44, v45, v46, v47, v48;
    struct s_14537bff0_0 *v15;
    struct s_140a56a70_35 *v16;
    bool v23;
    v256_t v31, v32;
    struct s_140a56a70_36 *v34;
    struct s_140a56a70_37 *v39;

    v1 = a2;
    if ((a1->f0x10c_8 & 0x10) != 0) {
        sub_140a55e00(a1);
    }
    v2 = v1 * 80;
    v3 = *(uint32_u *)(a1->f0xf8_64 + v2 + 64);
    if (v3 != 0x1ffff) {
        v4 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe2e8));
        v5 = v3 & 0x1ffff;
        v6 = *(uint32_u *)(v4->f0x28_64 + ((uint64_t)v5 << 2));
        if ((~v6 & v4->f0x30_32) == 0) {
            if ((v6 & 0x7fe0000) == (v3 & 0xfffe0000)) {
                v7 = (void *)v4->f0x0_64;
                if (v7 != NULL) {
                    v8 = ((char *)(v7)) + v5 * v4->f0x8_32;
                    *(uint64_u *)(((char *)(v8)) + 208) = 0xffffffff;
                    ((struct class_1462e6510 *)((struct class_1462e6510 *)v8))->class_14633e180__vf41_off1(1, 0, 6);
                }
            }
        }
    }
    v9 = v1 << 3;
    v10 = ((struct s_140338ea0_33 *)(*(ptr_u *)(a1->f0xe8_64 + v9)));
    if ((uint8_t)sub_14509f520(v10->f0xf0_32) != 0) {
        v11 = (struct s_145452370_0 *)sub_14509f480(*(uint32_u *)(a1->f0x100_64 + 156));
        if (v11 != NULL) {
            sub_145452370(v11, v10->f0xa0_32);
        }
    }
    v12 = a1->f0xf8_64 + v2 + 68;
    v13 = *(uint8_t *)v12;
    if ((((v13 & 0x40) == 0) | a3) == 0) {
        *(uint8_t *)v12 = v13 & 0x7f;
        v14 = a1->f0xf8_64 + v2 + 68;
        *(uint8_t *)v14 = *(uint8_t *)v14 & 0xbf;
        v15 = ((struct s_14011d5f0_0 *)(*(ptr_u *)(a1->f0xe8_64 + v9)));
        if (v15 != NULL) {
            sub_14537bff0(v15);
            v16 = ((struct class_146628a10 *)(*(ptr_u *)&g_149fd66a8));
            v17 = ((uint64_t)v15 - v16->f0x0_64) / v16->f0x8_32;
            v18 = (*(uint32_u *)(v16->f0x28_64 + ((uint64_t)v17 << 2)) & 0xfffe0000) | v17;
            v19 = v18 < 0xfffe0000 ? v18 + 0x20000 : (v17 & 0x1ffff) | 0x20000;
            v20 = v16->f0x20_64;
            v16->f0x10_32 = v16->f0x10_32 - 1;
            v21 = v19 & 0x1ffff;
            for (;;) {
                *(uint32_u *)(v16->f0x28_64 + (v21 << 2)) = ((uint32_t)v20 & 0x1ffff) | (v19 & 0xfffe0000);
                v22 = v16->f0x20_64;
                v23 = v20 == v22;
                v16->f0x20_64 = v23 ? ((v20 & 0xffffffff00000000) | v21) + 0x100000000 : v22;
                if (v20 != v22) {
                    v20 = v23 ? v20 : v22;
                } else {
                    break;
                }
            }
            if (v16->f0x18_64 != 0) {
                sub_140189080(v16, v15);
            }
        }
    }
    v24 = a1->f0xe4_32 - 1;
    if (v24 == a2) {
        v25 = v1;
    } else {
        v26 = (void *)a1->f0xe8_64;
        *(uint64_u *)(((char *)(v26)) + v9) = *(uint64_u *)(((char *)(v26)) + ((uint64_t)v24 << 3));
        v25 = a1->f0xe4_32 - 1;
    }
    a1->f0xe4_32 = v25;
    v27 = a1->f0xf4_32 - 1;
    if (v27 == a2) {
        v28 = v1;
    } else {
        v29 = (void *)a1->f0xf8_64;
        v30 = ((char *)(v29)) + (uint64_t)v27 * 80;
        v31 = *(v256_u *)v30;
        v32 = *(v256_u *)(((char *)(v30)) + 32);
        v33 = ((char *)(v29)) + v2;
        *(v256_u *)(((char *)(v33)) + 48) = *(v256_u *)(((char *)(v30)) + 48);
        *(v256_u *)(((char *)(v33)) + 32) = v32;
        *(v256_u *)v33 = v31;
        v28 = a1->f0xf4_32 - 1;
    }
    a1->f0xf4_32 = v28;
    v34 = ((struct s_14001b020_1 *)(*(ptr_u *)&g_14a9ec960));
    v35 = ((uint64_t)a1 - v34->f0x0_64) / v34->f0x8_32;
    if (v28 > a2) {
        v36 = v2 + 64;
        v37 = v1;
        do {
            v38 = *(uint32_u *)(a1->f0xf8_64 + v36);
            if (v38 == 0x1ffff) goto continue_b27;
            v39 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe2e8));
            v40 = v38 & 0x1ffff;
            v41 = *(uint32_u *)(v39->f0x28_64 + ((uint64_t)v40 << 2));
            if ((~v41 & v39->f0x30_32) != 0 || (v41 & 0x7fe0000) != (v38 & 0xfffe0000)) goto continue_b27;
            v42 = (void *)v39->f0x0_64;
            if (v42 != NULL) {
                v43 = ((char *)(v42)) + v40 * v39->f0x8_32;
                *(uint32_u *)(((char *)(v43)) + 208) = v35;
                *(uint32_u *)(((char *)(v43)) + 212) = v37;
                v28 = a1->f0xf4_32;
            }
        continue_b27:
            v37 = v37 + 1;
            v36 = v36 + 80;
        } while (v37 < v28);
    }
    v44 = a1->f0x10c_8;
    if ((v44 & 8) == 0) {
        v45 = v44;
    } else {
        sub_14486c900(a1, v10);
        v45 = a1->f0x10c_8;
    }
    v46 = (v45 >> 4) & 1;
    a1->f0x10c_8 = ((v46 << 6) | ((v45 & 0x9e) | (v46 << 5))) + 1;
    v47 = a1->f0x10d_8;
    v48 = v47 | 0x10;
    a1->f0x10d_8 = v48;
    v49 = a1->f0xe4_32;
    if (v49 == 0) {
        return (v1 & 0xffffffffffffff00) | v48;
    }
    v50 = (void *)a1->f0xe8_64;
    v51 = 0;
    for (;;) {
        v52 = sub_14509f4f0(((struct s_14011d5f0_0 *)(*(uint64_u *)(((char *)(v50)) + v51))));
        if ((uint8_t)v52 == 0) break;
        v51 = v51 + 8;
        if ((uint64_t)v49 << 3 == v51) {
            return v52;
        }
    }
    a1->f0x10d_8 = v47 & 0xef;
    return v52;
}
