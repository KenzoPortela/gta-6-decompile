#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1406fccb0.h"
#include "unsorted/140001000.h"
#include "unsorted/140004b40.h"
#include "unsorted/140006180.h"
#include "unsorted/1400063f0.h"
#include "unsorted/140006c10.h"
#include "unsorted/140007980.h"
#include "unsorted/140054df0.h"
#include "unsorted/1400f9050.h"
#include "unsorted/140188d30.h"
#include "unsorted/14018d860.h"
#include "unsorted/141457d00.h"
#include "unsorted/142363360.h"
#include "unsorted/144d9dab0.h"
#include "unsorted/144f16960.h"
#include "unsorted/144f16a00.h"
#include "unsorted/144f16a90.h"
#include "unsorted/144f924c0.h"
#include "unsorted/145929730.h"

uint64_t sub_1406fccb0(struct s_1406fcdc0_0 *a1)
{
    sub_1406fd3c0(a1);
    return sub_1406fd100(a1);
}

struct s_1406fccd0_0 *sub_1406fccd0(struct s_1406fccd0_0 *a1, void *a2)
{
    a1->f0x0_16 = 0;
    a1->f0x4_64 = 0x1ffff0001ffff;
    a1->f0xc_32 = 0x1ffff;
    sub_1406fcd40(a1, a2);
    return a1;
}

void sub_1406fcd00(struct s_1406fcd00_0 *a1)
{
    uint32_t v1;
    struct s_1406fd200_0 *v2;
    uint32_t local_c;

    v1 = a1->f0xc_32;
    if (v1 != 0x1ffff) {
        v2 = *(ptr_u *)&g_1499fd298;
        local_c = v1;
        sub_1406fd200(v2, &local_c);
    }
    sub_1406fcf70(a1); return;
}

void sub_1406fcd40(struct s_1406fcd40_0 *a1, uint64_t a2)
{
    uint32_t v1, v3, v4;
    struct s_1406fcd40_32 *v2;
    uint8_t local_4[4];

    if (a2 == 0) {
        a1->f0x4_32 = 0x1ffff;
        v1 = 0x1ffff;
    } else {
        v2 = *(ptr_u *)&g_14abb6918;
        v3 = (uint32_t)((a2 - v2->f0x0_64) / v2->f0x8_32) & 0x1ffff;
        a1->f0x4_32 = (*(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2)) & 0xfffe0000) | v3;
        v4 = (uint32_t)((a2 - v2->f0x0_64) / v2->f0x8_32) & 0x1ffff;
        v1 = (*(uint32_u *)(v2->f0x28_64 + ((uint64_t)v4 << 2)) & 0xfffe0000) | v4;
    }
    a1->f0x8_32 = v1;
    sub_1406fcdc0(a1, local_4);
    return;
}

void sub_1406fcdc0(struct s_1406fcdc0_0 *a1, void *a2)
{
    uint32_t v1, v2, v5, v6, v7;
    uint64_t v3;
    struct s_1406fcdc0_32 *v4;
    uint32_t local_20;
    uint32_t local_1c;

    *(uint32_u *)a2 = 0x1ffff;
    if (a1->f0x8_32 == 0x1ffff) {
        v1 = 0x1ffff;
    } else {
        v2 = a1->f0x4_32;
        if (v2 == 0x1ffff) {
            v3 = 0;
        } else {
            v4 = *(ptr_u *)&g_14abb6918;
            v5 = v2 & 0x1ffff;
            v6 = *(uint32_u *)(v4->f0x28_64 + ((uint64_t)v5 << 2));
            if ((~v6 & v4->f0x30_32) != 0) {
                v3 = 0;
            } else if ((v6 & 0x7fe0000) != (v2 & 0xfffe0000)) {
                v3 = 0;
            } else {
                v3 = v5 * v4->f0x8_32 + v4->f0x0_64;
            }
        }
        sub_144f930e0(&local_1c, v3);
        v7 = local_1c;
        *(uint32_u *)a2 = v7;
        v1 = v7;
    }
    local_20 = v1;
    sub_1406fce50(a1, &local_20);
    return;
}

uint64_t sub_1406fce50(struct s_1406fce50_0 *a1, void *a2)
{
    uint32_t v1, v3, v5, v6, v7, v8, v11, v13, v16;
    struct s_1406fd200_0 *v2;
    struct s_1406fce50_32 *v4;
    uint64_t v9, v10, v15;
    uint8_t v12, v14;
    uint32_t local_24;

    v1 = a1->f0xc_32;
    if (v1 == *(uint32_u *)a2) {
        return v1;
    }
    v2 = *(ptr_u *)&g_1499fd298;
    local_24 = v1;
    sub_1406fd200(v2, &local_24);
    a1->f0xc_32 = 0x1ffff;
    v3 = *(uint32_u *)a2;
    if (v3 == 0x1ffff) {
        return 0x1ffff;
    }
    v4 = *(ptr_u *)&g_1499fd298;
    sub_140004b40(&g_1499fd188);
    v5 = v4->f0x0_32;
    if (v5 == 0) {
        return sub_144d9dab0(&g_1499fd188);
    }
    v6 = v5 - 1;
    v7 = ((v3 >> 16) ^ v3) * 0x85ebca6b;
    v8 = ((v7 >> 13) ^ v7) * 0xc2b2ae35;
    v9 = v4->f0x8_64;
    v10 = ((v8 >> 16) ^ v8) & v6;
    v11 = *(uint32_u *)(v9 + (v10 << 3));
    v12 = v11 != 0x1ffff;
    if (((v11 == v3) | (v11 == 0x1ffff)) == 0) {
        for (;;) {
            v10 = (uint32_t)((v9 + 8 + (v10 << 3) - v9) >> 3) & v6;
            v13 = *(uint32_u *)(v9 + (v10 << 3));
            v14 = v13 != 0x1ffff;
            v12 = v14;
            if ((v14 & (v13 != v3)) == 0) break;
        }
    }
    if (v12 != 0) {
        v15 = v4->f0x28_64 + ((uint64_t)*(uint32_u *)(v9 + (v10 << 3) + 4) << 2);
        *(uint32_u *)v15 = *(uint32_u *)v15 + 1;
        sub_144d9dab0(&g_1499fd188);
        v16 = *(uint32_u *)a2;
        a1->f0xc_32 = v16;
        return v16;
    }
    return sub_144d9dab0(&g_1499fd188);
}

void sub_1406fcf70(void *a1)
{
    void *v1;
    uint8_t v2;
    uint32_t v3, v4, v6, v7, v8, v10, v11, v16;
    bool v5, v9, v14, v17, v18, v21;
    int64_t v12, v13, v19, v20;
    uint64_t v15;
    uint64_t local_30;

    if (*(uint8_t *)a1 == 1) {
        *(uint8_t *)a1 = 0;
        sub_142363360(&g_1499fcff0);
    }
    v1 = a1 + 1;
    if (*(uint8_t *)v1 != 1) {
        return;
    }
    *(uint8_t *)v1 = 0;
    v2 = *(uint8_t *)&g_1499fd010;
    *(uint8_t *)&g_1499fd010 = v2 - 1;
    if (v2 != 1) {
        return;
    }
    *(uint64_u *)&g_1499fd008 = 0xffffffffffffffff;
    v3 = *(uint32_u *)&g_1499fcff0;
    for (;;) {
        v4 = *(uint32_u *)&g_1499fcff0;
        v5 = v3 == v4;
        *(uint32_u *)&g_1499fcff0 = v5 ? v3 & 0xfeffffff : v4;
        v6 = v5 ? (uint64_t)v3 : (uint64_t)v4;
        if (v3 != v4) {
            v3 = v6;
        } else {
            break;
        }
    }
    if ((v6 & 0xff0000) == 0) {
        if ((v6 & 0xff00) == 0) {
            return;
        }
        v7 = *(uint32_u *)&g_1499fcff0;
        for (;;) {
            v8 = *(uint32_u *)&g_1499fcff0;
            v9 = v7 == v8;
            *(uint32_u *)&g_1499fcff0 = v9 ? v7 & 0xffff00ff : v8;
            v10 = v9 ? (uint64_t)v7 : (uint64_t)v8;
            if (v7 != v8) {
                v7 = v10;
            } else {
                break;
            }
        }
        v11 = (v10 >> 8) & 0xff;
        if (v11 == 0) {
            return;
        }
        v12 = *(uint64_u *)&g_1499fcff8;
        local_30 = v12;
        for (;;) {
            if (v12 < 0) {
                if ((uint8_t)sub_1400062d0(&g_1499fcff8, v11, &local_30) != 0) break;
                v12 = local_30;
            } else {
                v13 = *(uint64_u *)&g_1499fcff8;
                v14 = v12 == v13;
                *(uint64_u *)&g_1499fcff8 = v14 ? v12 + ((uint64_t)v11 << 32) : (uint64_t)v13;
                v12 = v14 ? v12 : v13;
                if (local_30 == (uint64_t)v12) break;
                local_30 = v12;
            }
        }
    } else {
        v15 = v6 & 0xfeffffff;
        do {
            if (((uint32_t)v15 & 0xff0000) == 0) {
                return;
            }
            v16 = *(uint32_u *)&g_1499fcff0;
            v17 = (uint32_t)v15 == v16;
            *(uint32_u *)&g_1499fcff0 = v17 ? (uint32_t)(v15 - 0x10000) : v16;
            v18 = (uint32_t)v15 != v16;
            if (v18) {
                v15 = v17 ? (uint64_t)(uint32_t)v15 : (uint64_t)v16;
            } else {
                v19 = *(uint64_u *)&g_1499fd000;
                for (;;) {
                    local_30 = v19;
                    for (;;) {
                        if (v19 > -1) {
                            v20 = *(uint64_u *)&g_1499fd000;
                            v21 = v19 == v20;
                            *(uint64_u *)&g_1499fd000 = v21 ? v19 + 4294967296 : v20;
                            v19 = v21 ? v19 : v20;
                            if (local_30 == (uint64_t)v19) goto break_b19;
                            break;
                        }
                        if ((uint8_t)sub_1400062d0(&g_1499fd000, 1, &local_30) != 0) goto break_b19;
                        v19 = local_30;
                    }
                }
            }
        break_b19:;
        } while (v18);
    }
    return;
}

uint64_t sub_1406fd100(struct s_1406fcdc0_0 *a1)
{
    uint32_t v1, v3, v4, v5, v6, v9, v11;
    struct s_1406fd100_32 *v2;
    uint64_t v7, v8, v13;
    uint8_t v10, v12;
    uint32_t local_1c;

    sub_1406fcdc0(a1, &local_1c);
    v1 = local_1c;
    if (v1 == 0x1ffff) {
        sub_1406fcf70(a1);
        return 0;
    }
    v2 = *(ptr_u *)&g_1499fd298;
    sub_140004b40(&g_1499fd188);
    v3 = v2->f0x0_32;
    if (v3 != 0) {
        v4 = v3 - 1;
        v5 = ((v1 >> 16) ^ v1) * 0x85ebca6b;
        v6 = ((v5 >> 13) ^ v5) * 0xc2b2ae35;
        v7 = v2->f0x8_64;
        v8 = ((v6 >> 16) ^ v6) & v4;
        v9 = *(uint32_u *)(v7 + (v8 << 3));
        v10 = v9 != 0x1ffff;
        if (((v9 == v1) | (v9 == 0x1ffff)) == 0) {
            for (;;) {
                v8 = (uint32_t)((v7 + 8 + (v8 << 3) - v7) >> 3) & v4;
                v11 = *(uint32_u *)(v7 + (v8 << 3));
                v12 = v11 != 0x1ffff;
                v10 = v12;
                if ((v12 & (v11 != v1)) == 0) break;
            }
        }
        if (v10 != 0) {
            v13 = *(uint64_u *)(v2->f0x18_64 + ((uint64_t)*(uint32_u *)(v7 + (v8 << 3) + 4) << 3));
            sub_144d9dab0(&g_1499fd188);
            if (v13 != 0) {
                return v13;
            }
            sub_1406fcf70(a1);
            return 0;
        }
    }
    sub_144d9dab0(&g_1499fd188);
    sub_1406fcf70(a1);
    return 0;
}

void sub_1406fd200(struct s_1406fd200_0 *a1, void *a2)
{
    uint32_t v1, v2, v3, v4, v5, v8, v10, v17, v18, v19;
    uint64_t v6, v7, v12, v13, v20, v21, v22;
    uint8_t v9, v11;
    int32_t v14;
    struct s_1406fd200_32 *v15;
    struct s_1406fd200_33 *v16;
    bool v23;

    if (*(uint32_u *)a2 == 0x1ffff) {
        return;
    }
    sub_140004b40(&g_1499fd188);
    v1 = a1->f0x0_32;
    if (v1 == 0) {
        sub_144d9dab0(&g_1499fd188); return;
    }
    v2 = *(uint32_u *)a2;
    if (v2 == 0x1ffff) {
        sub_144d9dab0(&g_1499fd188); return;
    }
    v3 = v1 - 1;
    v4 = ((v2 >> 16) ^ v2) * 0x85ebca6b;
    v5 = ((v4 >> 13) ^ v4) * 0xc2b2ae35;
    v6 = a1->f0x8_64;
    v7 = ((v5 >> 16) ^ v5) & v3;
    v8 = *(uint32_u *)(v6 + (v7 << 3));
    v9 = v8 != 0x1ffff;
    if (((v8 == v2) | (v8 == 0x1ffff)) == 0) {
        do {
            v7 = (uint32_t)((v6 + 8 + (v7 << 3) - v6) >> 3) & v3;
            v10 = *(uint32_u *)(v6 + (v7 << 3));
            v11 = v10 != 0x1ffff;
            v9 = v11;
        } while ((v11 & (v10 != v2)) != 0);
    }
    if (v9 == 0) {
        sub_144d9dab0(&g_1499fd188); return;
    }
    v12 = v6 + (v7 << 3) + 4;
    v13 = a1->f0x28_64 + ((uint64_t)*(uint32_u *)v12 << 2);
    v14 = *(uint32_u *)v13;
    *(uint32_u *)v13 = v14 - 1;
    if (v14 >= 2) {
        sub_144d9dab0(&g_1499fd188); return;
    }
    v15 = (struct s_1406fd200_32 *)sub_145929730(a1, *(uint32_u *)v12);
    if (v15 == NULL) {
        sub_144d9dab0(&g_1499fd188); return;
    }
    v15->f0x5c_64 = 8;
    v16 = *(ptr_u *)&g_1499fcfe8;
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
    sub_144d9dab0(&g_1499fd188); return;
}

void sub_1406fd3c0(void *a1)
{
    uint64_t v1, v3, v7;
    struct s_1406fd3c0_33 *v2;
    uint32_t v4, v5, v8, v10, v12;
    bool v6, v9, v14, v18;
    int64_t v11, v13, v15, v16, v17;
    uint64_t local_38;

    if (*(uint8_t *)a1 != 0) {
        return;
    }
    v1 = *(uint64_u *)&g_1499fd008;
    if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1) {
        v2 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
        v2->f0x1440_8 = 1;
        v3 = sub_1400063f0();
        v2->f0x1438_64 = v3;
    } else {
        v3 = *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5176);
    }
    if (v3 == v1) {
        sub_141458620(a1); return;
    }
    if ((uint8_t)sub_144f16960(&g_1499fcff0) == 0) {
        v4 = *(uint32_u *)&g_1499fcff0;
        for (;;) {
            if ((v4 & 0x1ff0000) == 0) {
                v5 = *(uint32_u *)&g_1499fcff0;
                v6 = v4 == v5;
                *(uint32_u *)&g_1499fcff0 = v6 ? v4 + 1 : v5;
                if (v4 == v5) break;
                v4 = v6 ? (uint64_t)v4 : (uint64_t)v5;
            } else {
                v7 = v4;
                v8 = *(uint32_u *)&g_1499fcff0;
                v9 = v4 == v8;
                *(uint32_u *)&g_1499fcff0 = v9 ? v4 + 256 : v8;
                if (v4 != v8) {
                    v4 = v9 ? v7 : (uint64_t)v8;
                    continue;
                }
                v10 = ((uint32_t)*(uint64_u *)&g_1499fcff8 >> 7) & 0xffffff;
                v11 = *(uint64_u *)&g_1499fcff8;
                v12 = v10;
                while (v12 != 0) {
                    if (v11 < 4294967296) {
                        pause();
                        v11 = *(uint64_u *)&g_1499fcff8;
                    } else {
                        v13 = *(uint64_u *)&g_1499fcff8;
                        v14 = v11 == v13;
                        *(uint64_u *)&g_1499fcff8 = v14 ? v11 + -4294967296 : v13;
                        v15 = v14 ? v11 : v13;
                        if (v11 == v15) goto L_b21;
                        v11 = v15;
                    }
                    v12 = v12 - 1;
                }
                v16 = *(uint64_u *)&g_1499fcff8;
                do {
                    local_38 = v16;
                    for (; v16 <= 4294967295; v16 = local_38) {
                        if ((uint8_t)sub_140006180(&g_1499fcff8, 1, &local_38) != 0) goto L_b21;
                    }
                    v17 = *(uint64_u *)&g_1499fcff8;
                    v18 = v16 == v17;
                    *(uint64_u *)&g_1499fcff8 = v18 ? v16 + -4294967296 : v17;
                    v16 = v18 ? v16 : v17;
                } while (local_38 != (uint64_t)v16);
            L_b21:
                v4 = v7;
            }
        }
        sub_144f16a90(&g_1499fcff0);
    }
    sub_144f16a00(&g_1499fcff0);
    *(uint8_t *)a1 = 1;
    return;
}
