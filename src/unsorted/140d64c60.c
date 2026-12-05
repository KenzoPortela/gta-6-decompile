#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140d64c60.h"
#include "unsorted/140001000.h"
#include "unsorted/140004380.h"
#include "unsorted/14000ae60.h"
#include "unsorted/14003c8e0.h"
#include "unsorted/140067d10.h"
#include "unsorted/1401a7a70.h"
#include "unsorted/1402e5390.h"
#include "unsorted/140639b30.h"
#include "unsorted/14063a130.h"
#include "unsorted/1407dc2d0.h"
#include "unsorted/140ac0700.h"
#include "unsorted/14117a410.h"
#include "unsorted/1413b3f10.h"
#include "unsorted/14202a3b0.h"
#include "unsorted/1435302a0.h"
#include "unsorted/144f20050.h"
#include "unsorted/144fd51c0.h"
#include "unsorted/144fdb170.h"

uint64_t sub_140d64c60(struct s_140d64c80_0 *a1)
{
    sub_140d64c80(a1);
    return sub_140d64f00(a1);
}

void sub_140d64c80(struct s_140d64c80_0 *a1)
{
    int32_t v1;
    uint64_t v2, v6, v11;
    struct s_140d64c80_32 *v3;
    struct s_140d64c80_33 *v4;
    void *v5, *v10;
    uint32_t v7, v8, v9, v13, v14, v15;
    struct s_140d64c80_34 *v12;

    v1 = a1->f0xa10_32;
    if (v1 < 1) {
        return;
    }
    v2 = sub_144fd53c0();
    v3 = *(ptr_u *)&g_14abb6918;
    v4 = *(ptr_u *)&g_14a943ce0;
    v5 = (void *)a1 + ((int64_t)v1 << 5) + 8;
    v6 = v1;
    for (;;) {
        v7 = *(uint32_u *)(v5 - 8);
        if (v7 != 0x1ffff) {
            v8 = v7 & 0x1ffff;
            v9 = *(uint32_u *)(v3->f0x28_64 + ((uint64_t)v8 << 2));
            if ((~v9 & v3->f0x30_32) == 0) {
                if ((v9 & 0x7fe0000) == (v7 & 0xfffe0000)) {
                    v10 = (void *)v3->f0x0_64;
                    if (v10 != NULL) {
                        v11 = v8 * v3->f0x8_32;
                        *(uint32_u *)v5 = (uint32_t)v2 + 3000;
                        v12 = (struct s_140d64c80_34 *)sub_144f20050(*(uint32_u *)(v10 + v11 + 156));
                        if (v12 != NULL) {
                            v13 = v12->f0x340_32;
                            if (v13 != 0x1ffff) {
                                v14 = v13 & 0x1ffff;
                                v15 = *(uint32_u *)(v4->f0x28_64 + ((uint64_t)v14 << 2));
                                if ((~v15 & v4->f0x30_32) == 0 && (v15 & 0x7fe0000) == (v13 & 0xfffe0000) && v14 * v4->f0x8_32 + v4->f0x0_64 == (uint64_t)a1) goto continue_b12;
                            }
                        }
                    }
                }
            }
        }
        sub_140d64da0(a1, (uint32_t)(v6 - 1));
    continue_b12:
        if (v6 > 1) {
            v5 = v5 - 32;
            v6 = v6 - 1;
        } else {
            break;
        }
    }
    return;
}

void sub_140d64da0(struct s_140d64da0_0 *a1, uint32_t a2)
{
    uint32_t v1, v4, v8, v9, v11, v13, v14, v16, v18, v21;
    uint64_t v2, v6, v15;
    void *v3, *v5, *v10, *v19;
    struct s_140d64da0_32 *v7;
    struct s_140d64da0_34 *v12;
    struct s_140d64da0_33 *v17;
    uint128_t v20;
    uint128_t local_48;
    uint128_t local_38;

    v1 = a1->f0xa10_32;
    if (v1 <= a2) {
        return;
    }
    v2 = (int64_t)(int32_t)v1 - 1;
    a1->f0xa10_32 = v2;
    v3 = (void *)a1 + (v2 << 5);
    v4 = *(uint32_u *)(v3 + 32);
    v5 = (void *)a1 + ((int64_t)(int32_t)a2 << 5);
    if (v4 == 0x1ffff) {
        v6 = 0;
    } else {
        v7 = *(ptr_u *)&g_14abb6918;
        v8 = v4 & 0x1ffff;
        v9 = *(uint32_u *)(v7->f0x28_64 + ((uint64_t)v8 << 2));
        if ((~v9 & v7->f0x30_32) != 0) {
            v6 = 0;
        } else if ((v9 & 0x7fe0000) != (v4 & 0xfffe0000)) {
            v6 = 0;
        } else {
            v6 = v8 * v7->f0x8_32 + v7->f0x0_64;
        }
    }
    v10 = v5 + 32;
    v11 = *(uint32_u *)v10;
    if (v11 != 0x1ffff) {
        v12 = *(ptr_u *)&g_14abb6918;
        v13 = v11 & 0x1ffff;
        v14 = *(uint32_u *)(v12->f0x28_64 + ((uint64_t)v13 << 2));
        if ((~v14 & v12->f0x30_32) != 0) {
            v15 = 0;
        } else if ((v14 & 0x7fe0000) != (v11 & 0xfffe0000)) {
            v15 = 0;
        } else {
            v15 = v13 * v12->f0x8_32 + v12->f0x0_64;
        }
    } else {
        v15 = 0;
    }
    if (v15 != v6) {
        if (v6 == 0) {
            v16 = 0x1ffff;
        } else {
            v17 = *(ptr_u *)&g_14abb6918;
            v18 = (uint32_t)((v6 - v17->f0x0_64) / v17->f0x8_32) & 0x1ffff;
            v16 = (*(uint32_u *)(v17->f0x28_64 + ((uint64_t)v18 << 2)) & 0xfffe0000) | v18;
        }
        *(uint32_u *)v10 = v16;
    }
    v19 = v5 + 36;
    v20 = *(uint32_u *)v19;
    v21 = *(uint32_u *)(v3 + 36);
    local_48 = v21;
    local_38 = v20;
    if ((uint8_t)sub_144fdb170(&local_38, &local_48) != 0) {
        *(uint32_u *)v19 = v21;
    }
    *(uint32_u *)(v5 + 40) = *(uint32_u *)(v3 + 40);
    return;
}

uint64_t sub_140d64f00(struct s_140d64f00_0 *a1)
{
    int32_t v1, v15, v18;
    uint64_t v2, v10, v20, v21;
    struct s_140d64f00_35 *v3;
    uint32_t v4, v9, v12, v13, v17, v19, v25, v27, v28, v29;
    uint8_t v5, v6, v7, v14, v24;
    struct s_140d64f00_32 *v8;
    struct s_140d64f00_33 *v11;
    struct s_140d64f00_34 *v16;
    struct s_140d64f00_36 *v22;
    struct s_140d64f00_37 *v23;
    struct s_140d64f00_38 *v26;
    uint32_t local_70;
    uint8_t local_6c[12];
    uint8_t local_60[32];

    v1 = a1->f0xa10_32;
    v2 = sub_144fd53c0();
    if ((int32_t)a1->f0xa98_32 < 1) {
        if (v1 < 1) {
            return v2;
        }
        v3 = (struct s_140d64f00_35 *)v2;
    } else {
        local_70 = v1;
        v4 = 0;
        v5 = 0;
        v6 = 0;
        v7 = 0;
        do {
            v8 = (struct s_140d64f00_32 *)sub_14117c1d0(a1, v4);
            v9 = v8->f0x70_32;
            v10 = (uint64_t)v9 & 0x1ffff;
            if (v10 != 0x1ffff) {
                v11 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v9 >> 17) & 0x1f) << 3));
                if (v11 != NULL) {
                    v12 = *(uint32_u *)(v11->f0x28_64 + (v10 << 2));
                    if (((v12 >> 17) & 0x3ff) == v9 >> 22) {
                        v13 = v11->f0x30_32;
                        if ((v12 & v13) == v13 && v11->f0x0_64 != 0) {
                            if ((uint8_t)sub_1407dc2d0(v8->f0x114_32, (uint32_t)v2) == 0) {
                                if ((uint8_t)sub_1435303c0(v8, a1->f0xaa4_32) == 0) {
                                    v3 = (struct s_140d64f00_35 *)sub_14063a130(v8);
                                    v14 = v5;
                                } else {
                                    v3 = (struct s_140d64f00_35 *)sub_143530430(v8, a1);
                                    v14 = v5 | (uint8_t)(uint64_t)v3;
                                    if ((int32_t)local_70 <= 0 && (uint8_t)(uint64_t)v3 != 0) {
                                        v8->f0x11f_8 = 0;
                                        v14 = 1;
                                    }
                                }
                                v5 = v14;
                                v6 = v6 | v8->f0x11f_8;
                                v7 = v7 | v8->f0x121_8;
                                goto continue_b15;
                            }
                        }
                    }
                }
            }
            v3 = (struct s_140d64f00_35 *)sub_143530360(a1, v4);
            v4 = v4 - 1;
        continue_b15:
            v15 = v4 + 1;
            v4 = v15;
        } while ((int32_t)v4 < (int32_t)a1->f0xa98_32);
        if ((int32_t)local_70 < 1) {
            return (uint64_t)v3;
        }
        if (((v5 | v6 | v7) & 1) != 0) {
            v16 = *(ptr_u *)&g_14a943ce0;
            v17 = (uint32_t)(((uint64_t)a1 - v16->f0x0_64) / v16->f0x8_32) & 0x1ffff;
            *(uint32_u *)local_6c = (*(uint32_u *)(v16->f0x28_64 + ((uint64_t)v17 << 2)) & 0xfffe0000) | v17;
            *(ptr_u *)local_60 = local_6c;
            *(ptr_u *)&local_60[8] = (void *)sub_143530a00;
            *(ptr_u *)&local_60[16] = (void *)sub_1413b41f0;
            *(ptr_u *)&local_60[24] = (void *)sub_140004380;
            v3 = (struct s_140d64f00_35 *)sub_1402e5b80(4, local_60);
        }
    }
    if (*(uint8_t *)&g_148766380 != 1) {
        return (uint64_t)v3;
    }
    v18 = a1->f0xa98_32;
    if (v18 < 1) {
        return (uint64_t)v3;
    }
    v19 = 0;
    for (;;) {
        v3 = (struct s_140d64f00_35 *)sub_14117c1d0(a1, v19);
        if (v3 == NULL) goto continue_b28;
        v20 = (uint32_t)v2;
        v21 = sub_143530ac0(v3, (uint32_t)v2);
        if ((uint8_t)v21 == 0) {
            v3 = (struct s_140d64f00_35 *)v21;
            goto continue_b28;
        }
        v3->f0x11d_8 = 0;
        v22 = (struct s_140d64f00_36 *)VCALL(v3, 2)(v3, v20);
        if (v22 == NULL) {
            v3 = (struct s_140d64f00_35 *)v22;
            goto continue_b28;
        }
        v3 = (struct s_140d64f00_35 *)sub_14202a3b0(v3, v20);
        if ((uint8_t)(uint64_t)v3 != 0) {
            v23 = *(ptr_u *)&g_14a943ce0;
            v24 = v22->f0x30_8;
            v25 = (uint32_t)(((uint64_t)a1 - v23->f0x0_64) / v23->f0x8_32) & 0x1ffff;
            v26 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v24 << 3));
            v27 = (uint32_t)(((uint64_t)v22 - v26->f0x0_64) / v26->f0x8_32) & 0x1ffff;
            v28 = *(uint32_u *)(v26->f0x28_64 + ((uint64_t)v27 << 2));
            *(uint32_u *)local_6c = (*(uint32_u *)(v23->f0x28_64 + ((uint64_t)v25 << 2)) & 0xfffe0000) | v25;
            *(ptr_u *)local_60 = local_6c;
            *(ptr_u *)&local_60[8] = (void *)sub_143530b40;
            *(ptr_u *)&local_60[16] = (void *)sub_140ac0700;
            *(ptr_u *)&local_60[24] = (void *)sub_140004380;
            *(uint32_u *)&local_6c[4] = (((uint32_t)v24 & 0x1f) << 17) | v27 | ((v28 << 5) & 0xffc00000);
            *(uint32_u *)&local_6c[8] = v2;
            v3 = (struct s_140d64f00_35 *)sub_1402e5b80(4, local_60);
        }
    continue_b28:
        v29 = v19 + 1;
        if ((uint32_t)v18 == v29) {
            return (uint64_t)v3;
        }
        v19 = v29;
    }
}
