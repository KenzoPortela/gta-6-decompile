#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140d29520.h"
#include "unsorted/140001000.h"
#include "unsorted/140008bd0.h"
#include "unsorted/1400fe9c0.h"
#include "unsorted/1409ea7e0.h"
#include "unsorted/140b21980.h"
#include "unsorted/140be9ec0.h"
#include "unsorted/140d29910.h"
#include "unsorted/140e82040.h"
#include "unsorted/1412bdf90.h"
#include "unsorted/142363d20.h"
#include "unsorted/1452b43a0.h"
#include "unsorted/1453defa0.h"

void sub_140d29520(struct s_140d29520_0 *a1, uint8_t a2)
{
    struct s_1409ea7e0_0 *v1;
    struct s_140d29520_32 *v2;
    uint32_t v3, v5, v7, v8, v11, v15, v17, v18, v21, v23, v25, v26, v29, v31, v32, v35, v37, v39, v40;
    uint64_t v4, v13, v22, v36;
    struct s_140d29520_35 *v6;
    void *v9, *v10, *v12, *v14, *v19, *v20, *v27, *v28, *v33, *v34, *v41, *v42;
    struct s_140d29520_36 *v16;
    struct s_140d29520_37 *v24;
    struct s_140d29520_33 *v30;
    struct s_140d29520_34 *v38;

    sub_140d298a0(a1);
    if (a1->f0xc98_32 == 0) {
        v1 = (struct s_1409ea7e0_0 *)sub_1452b6800(a1->f0xc58_32);
        if (v1 != NULL) {
            sub_140e82040(v1);
            if (a2 == 0) {
                sub_142363d20(v1, 0);
            } else {
                sub_1409ea7e0(v1);
            }
        }
    }
    v2 = (struct s_140d29520_32 *)a1->f0xc20_64;
    if (v2 == NULL) {
        sub_140d29910(a1); return;
    }
    v3 = v2->f0x4_32;
    if (v3 != 0) {
        v4 = 0;
        do {
            v5 = *(uint32_u *)((void *)v2 + v4 + 224);
            if (v5 == 0x1ffff) goto continue_b35;
            v6 = *(ptr_u *)&g_14abbe8c8;
            v7 = v5 & 0x1ffff;
            v8 = *(uint32_u *)(v6->f0x28_64 + ((uint64_t)v7 << 2));
            if ((~v8 & v6->f0x30_32) != 0) goto continue_b35;
            if ((v8 & 0x7fe0000) != (v5 & 0xfffe0000)) goto continue_b35;
            v9 = (void *)v6->f0x0_64;
            if (v9 == NULL) goto continue_b35;
            v10 = v9 + v7 * v6->f0x8_32;
            sub_140e82040(v10);
            if (a2 == 0) {
                sub_142363d20(v10, 0);
            } else {
                sub_1409ea7e0(v10);
            }
        continue_b35:
            v4 = v4 + 224;
        } while ((uint64_t)v3 * 224 != v4);
        v2 = (struct s_140d29520_32 *)a1->f0xc20_64;
    }
    v11 = v2->f0x554_32;
    if (v11 == 0) {
        sub_140d29910(a1); return;
    }
    v12 = (void *)v2 + 1376;
    v13 = (uint64_t)v2 + (uint64_t)v11 * 1600 + 1376;
    v14 = (void *)v2 + 1792;
    if (a2 == 0) {
        for (;;) {
            v15 = *(uint32_u *)(v12 + 1584);
            if (v15 != 0x1ffff) {
                v16 = *(ptr_u *)&g_14abbe8c8;
                v17 = v15 & 0x1ffff;
                v18 = *(uint32_u *)(v16->f0x28_64 + ((uint64_t)v17 << 2));
                if ((~v18 & v16->f0x30_32) == 0 && (v18 & 0x7fe0000) == (v15 & 0xfffe0000)) {
                    v19 = (void *)v16->f0x0_64;
                    if (v19 != NULL) {
                        v20 = v19 + v17 * v16->f0x8_32;
                        sub_140e82040(v20);
                        sub_142363d20(v20, 0);
                    }
                }
            }
            v21 = *(uint32_u *)(v12 + 196);
            if (v21 != 0) {
                v22 = 0;
                for (;;) {
                    v23 = *(uint32_u *)(v14 + v22);
                    if (v23 != 0x1ffff) {
                        v24 = *(ptr_u *)&g_14abbe8c8;
                        v25 = v23 & 0x1ffff;
                        v26 = *(uint32_u *)(v24->f0x28_64 + ((uint64_t)v25 << 2));
                        if ((~v26 & v24->f0x30_32) == 0 && (v26 & 0x7fe0000) == (v23 & 0xfffe0000)) {
                            v27 = (void *)v24->f0x0_64;
                            if (v27 != NULL) {
                                v28 = v27 + v25 * v24->f0x8_32;
                                sub_140e82040(v28);
                                sub_142363d20(v28, 0);
                            }
                        }
                    }
                    v22 = v22 + 224;
                    if ((uint64_t)v21 * 224 == v22) break;
                }
            }
            v12 = v12 + 1600;
            if ((uint64_t)v12 == v13) {
                sub_140d29910(a1); return;
            }
            v14 = v14 + 1600;
        }
    }
    for (;;) {
        v29 = *(uint32_u *)(v12 + 1584);
        if (v29 != 0x1ffff) {
            v30 = *(ptr_u *)&g_14abbe8c8;
            v31 = v29 & 0x1ffff;
            v32 = *(uint32_u *)(v30->f0x28_64 + ((uint64_t)v31 << 2));
            if ((~v32 & v30->f0x30_32) == 0) {
                if ((v32 & 0x7fe0000) == (v29 & 0xfffe0000)) {
                    v33 = (void *)v30->f0x0_64;
                    if (v33 != NULL) {
                        v34 = v33 + v31 * v30->f0x8_32;
                        sub_140e82040(v34);
                        sub_1409ea7e0(v34);
                    }
                }
            }
        }
        v35 = *(uint32_u *)(v12 + 196);
        if (v35 != 0) {
            v36 = 0;
            for (;;) {
                v37 = *(uint32_u *)(v14 + v36);
                if (v37 != 0x1ffff) {
                    v38 = *(ptr_u *)&g_14abbe8c8;
                    v39 = v37 & 0x1ffff;
                    v40 = *(uint32_u *)(v38->f0x28_64 + ((uint64_t)v39 << 2));
                    if ((~v40 & v38->f0x30_32) == 0) {
                        if ((v40 & 0x7fe0000) == (v37 & 0xfffe0000)) {
                            v41 = (void *)v38->f0x0_64;
                            if (v41 != NULL) {
                                v42 = v41 + v39 * v38->f0x8_32;
                                sub_140e82040(v42);
                                sub_1409ea7e0(v42);
                            }
                        }
                    }
                }
                v36 = v36 + 224;
                if ((uint64_t)v35 * 224 == v36) break;
            }
        }
        v12 = v12 + 1600;
        if ((uint64_t)v12 == v13) break;
        v14 = v14 + 1600;
    }
    sub_140d29910(a1); return;
}

void sub_140d298a0(struct s_140d298a0_0 *a1)
{
    if (a1->f0xc78_32 == -1) {
        return;
    }
    if (((uint8_t)a1->f0xca0_32 & 2) != 0) {
        return;
    }
    if ((uint8_t)sub_1453df180(a1->f0xc48_16, a1->f0xc50_64) != 0) {
        sub_140beb460((void *)a1 + 3144);
        sub_140b21980((void *)a1 + 3144);
    } else {
        sub_1412bdf90(a1->f0xc78_32);
    }
    a1->f0xca0_32 = a1->f0xca0_32 | 2;
    return;
}
