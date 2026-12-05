#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1411cfd50.h"
#include "unsorted/140001000.h"
#include "unsorted/140006180.h"
#include "unsorted/140007980.h"
#include "unsorted/14000aa70.h"
#include "unsorted/14002cd70.h"
#include "unsorted/140188d30.h"
#include "unsorted/14032ac40.h"
#include "unsorted/140437110.h"
#include "unsorted/140465670.h"
#include "unsorted/1405e2810.h"
#include "unsorted/1408b0e80.h"
#include "unsorted/1409ab5e0.h"
#include "unsorted/1409ea7e0.h"
#include "unsorted/140c3c430.h"
#include "unsorted/140cde150.h"
#include "unsorted/1411029e0.h"
#include "unsorted/141102d60.h"
#include "unsorted/141636520.h"
#include "unsorted/143b1ede0.h"
#include "unsorted/144dd0bd0.h"
#include "unsorted/1452d56f0.h"
#include "unsorted/1453defa0.h"
#include "unsorted/145429be0.h"
#include "unsorted/145741470.h"

void sub_1411cfd50(struct s_1411cfd50_0 *a1, struct s_1411cfd50_1 *a2, uint32_t a3)
{
    uint32_t v1, v5, v6;
    struct s_1409ea7e0_0 *v2;
    uint64_t v3;
    uint16_t v4;

    a1->f0xa8_8 = a1->f0xa8_8 + 1;
    v1 = a2->f0xb74_32;
    if ((~v1 & 0x1ffff) != 0) {
        v2 = (struct s_1409ea7e0_0 *)sub_144dd0bd0(v1);
        if (v2 != NULL) {
            sub_145741470(v2);
        }
    }
    sub_140c3c540(a2->f0x0_32, a2->f0xb98_64, 0);
    a2->f0xb73_8 = a2->f0xb73_8 | 1;
    if ((uint8_t)sub_1453df180(a2->f0xb88_16, a2->f0xb90_64) != 0) {
        sub_1411cfe60((void *)a2 + 2952);
    }
    v3 = a2->f0x2c0_64;
    if (v3 != 0) {
        ((fn_t)v3)((void *)a2 + 368, a2->f0x0_32);
    }
    v4 = a2->f0xb72_16;
    if ((a2->f0xb70_8 & 2) != 0 || ((uint32_t)v4 & 1) == 0) {
        v5 = v4;
    } else {
        sub_1411cfe50((void *)a2 + 1072);
        v6 = (uint32_t)a2->f0xb72_16 & 0xfffffffe;
        a2->f0xb72_16 = v6;
        v5 = v6;
    }
    if (((uint8_t)v5 & 2) != 0) {
        a2->f0xb72_16 = v5 & 0xfffd;
    }
    sub_1411cffd0(a1, a2, a3);
    a1->f0xa8_8 = a1->f0xa8_8 - 1;
    return;
}

void sub_1411cfe50(void *a1)
{
    sub_1452d56f0(a1 + 1840); return;
}

void sub_1411cfe60(struct s_1411cfe60_0 *a1)
{
    if ((uint8_t)sub_1453df180(a1->f0x0_16, a1->f0x8_64) == 0) {
        return;
    }
    sub_1411cfe90(a1->f0x8_64); return;
}

void sub_1411cfe90(struct s_1411cfe90_0 *a1)
{
    if (a1->f0x0_16 != 0) {
        sub_1411cfea0(a1); return;
    }
    return;
}

void sub_1411cfea0(struct s_1411cfea0_0 *a1)
{
    uint32_t v1, v5, v9;
    uint64_t v2, v6, v10;
    void *v3, *v7, *v11;
    struct s_1409ea7e0_0 *v4;
    struct s_140cde330_0 *v8;
    struct class_1462e6510 *v12;

    v1 = a1->f0x8_32;
    if (v1 != 0) {
        v2 = 0;
        for (;;) {
            v3 = (void *)a1 + 136 + (uint64_t)*(uint8_t *)((void *)a1 + v2 + 12) * 56 + 16;
            v4 = (struct s_1409ea7e0_0 *)sub_141637000(*(uint32_u *)v3);
            if (v4 != NULL) {
                sub_1409ea7e0(v4);
            }
            sub_141102d60(v3);
            v2 = v2 + 1;
            if (v1 == v2) break;
        }
    }
    a1->f0x4_64 = 32;
    v5 = a1->f0x30_32;
    if (v5 != 0) {
        v6 = 0;
        for (;;) {
            v7 = (void *)a1 + 136 + (uint64_t)*(uint8_t *)((void *)a1 + v6 + 52) * 56 + 16;
            v8 = (struct s_140cde330_0 *)sub_1405e46f0(*(uint32_u *)v7);
            if (v8 != NULL) {
                sub_140cde330(v8);
            }
            sub_141102d60(v7);
            v6 = v6 + 1;
            if (v5 == v6) break;
        }
    }
    a1->f0x2c_64 = 32;
    v9 = a1->f0x58_32;
    if (v9 != 0) {
        v10 = 0;
        for (;;) {
            v11 = (void *)a1 + (uint64_t)*(uint8_t *)((void *)a1 + v10 + 92) * 56 + 152;
            v12 = (struct class_1462e6510 *)sub_143b1ede0(*(uint32_u *)v11);
            if (v12 != NULL) {
                class_14633e180__vf79_off1(v12);
            }
            sub_141102d60(v11);
            v10 = v10 + 1;
            if (v9 == v10) break;
        }
    }
    a1->f0x54_64 = 32;
    a1->f0xb05_8 = 1;
    *(uint8_t *)&g_14926532a = *(uint8_t *)&g_14926532a + 1;
    return;
}

void sub_1411cffd0(struct s_1411cffd0_0 *a1, struct s_1411cffd0_1 *a2, int32_t a3)
{
    uint16_t v1;
    uint8_t v2;
    uint32_t v3, v4, v7, v8, v12, v13, v14, v23, v25, v27;
    bool v5, v18, v24, v29, v33;
    int32_t v6;
    void *v9, *v19, *v20, *v21;
    uint64_t v10, v15, v16, v17, v22;
    struct s_1411cffd0_32 *v11;
    int64_t v26, v28, v30, v31, v32;
    uint64_t local_48;

    v1 = a2->f0xb70_16;
    if (((uint8_t)v1 & 8) == 0) {
        v2 = v1;
    } else {
        a1->f0x2c_32 = a1->f0x2c_32 - 1;
        v2 = a2->f0xb70_16;
    }
    if ((v2 & 0x40) != 0) {
        a1->f0x30_32 = a1->f0x30_32 - 1;
    }
    if ((uint8_t)sub_145429be0(a2->f0xa68_32) != 0) {
        a1->f0x34_32 = a1->f0x34_32 - 1;
    }
    a1->f0x38_32 = a1->f0x38_32 - 1;
    v3 = a1->f0x0_32;
    for (;;) {
        if ((v3 & 0x10000ff) == 0) {
            v4 = a1->f0x0_32;
            v5 = v3 == v4;
            a1->f0x0_32 = v5 ? v3 | 0x1000000 : v4;
            if (v3 != v4) {
                v3 = v5 ? (uint64_t)v3 : (uint64_t)v4;
                continue;
            }
            if (a3 < 0) {
                v6 = a2->f0x0_32;
                if (v6 < 0) {
                    v7 = 0xffffffff;
                } else {
                    v8 = a1->f0x1c_32;
                    if (v8 == 0) {
                        v7 = 0xffffffff;
                    } else {
                        v9 = (void *)a1->f0x20_64;
                        v10 = 0;
                        for (;;) {
                            if (*(uint32_u *)*(uint64_u *)(v9 + (v10 << 3)) == (uint32_t)v6) break;
                            v10 = v10 + 1;
                            if (v8 == v10) {
                                v7 = 0xffffffff;
                                goto L_b24;
                            }
                        }
                        v7 = v10;
                    }
                }
            } else {
                v7 = a3;
            }
        L_b24:
            sub_1408b0e80(a2);
            v11 = *(ptr_u *)&g_14926a9a8;
            v12 = ((uint64_t)a2 - v11->f0x0_64) / v11->f0x8_32;
            v13 = (*(uint32_u *)(v11->f0x28_64 + ((uint64_t)v12 << 2)) & 0xfffe0000) | v12;
            v14 = v13 < 0xfffe0000 ? v13 + 0x20000 : (v12 & 0x1ffff) | 0x20000;
            v15 = v11->f0x20_64;
            v11->f0x10_32 = v11->f0x10_32 - 1;
            v16 = v14 & 0x1ffff;
            for (;;) {
                *(uint32_u *)(v11->f0x28_64 + (v16 << 2)) = ((uint32_t)v15 & 0x1ffff) | (v14 & 0xfffe0000);
                v17 = v11->f0x20_64;
                v18 = v15 == v17;
                v11->f0x20_64 = v18 ? (v15 & 0xffffffff00000000) + v16 + 0x100000000 : v17;
                if (v15 != v17) {
                    v15 = v18 ? v15 : v17;
                } else {
                    break;
                }
            }
            if (v11->f0x18_64 != 0) {
                sub_140189080(v11, a2);
            }
            v19 = (void *)a1->f0x20_64;
            v20 = v19 + ((uint64_t)v7 << 3);
            v21 = v20 + 8;
            memmove(v20, v21, v19 + ((uint64_t)a1->f0x1c_32 << 3) - (uint64_t)v21);
            a1->f0x1c_32 = a1->f0x1c_32 - 1;
            sub_140465670(a1); return;
        }
        v22 = v3;
        v23 = a1->f0x0_32;
        v24 = v3 == v23;
        a1->f0x0_32 = v24 ? v3 + 0x10000 : v23;
        if (v3 != v23) {
            v3 = v24 ? v22 : (uint64_t)v23;
            continue;
        }
        v25 = ((uint32_t)a1->f0x10_64 >> 7) & 0xffffff;
        if (v25 != 0) {
            v26 = a1->f0x10_64;
            v27 = v25;
            for (;;) {
                if (v26 < 4294967296) {
                    pause();
                    v26 = a1->f0x10_64;
                } else {
                    v28 = a1->f0x10_64;
                    v29 = v26 == v28;
                    a1->f0x10_64 = v29 ? v26 + -4294967296 : v28;
                    v30 = v29 ? v26 : v28;
                    if (v26 == v30) goto L_b23;
                    v26 = v30;
                }
                if (v27 == 1) break;
                v27 = v27 - 1;
            }
        }
        v31 = a1->f0x10_64;
        do {
            local_48 = v31;
            for (; v31 <= 4294967295; v31 = local_48) {
                if ((uint8_t)sub_140006180((void *)a1 + 16, 1, &local_48) != 0) goto L_b23;
            }
            v32 = a1->f0x10_64;
            v33 = v31 == v32;
            a1->f0x10_64 = v33 ? v31 + -4294967296 : v32;
            v31 = v33 ? v31 : v32;
        } while (local_48 != (uint64_t)v31);
    L_b23:
        v3 = v22;
    }
}
