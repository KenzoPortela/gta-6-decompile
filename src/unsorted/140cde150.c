#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140cde150.h"
#include "unsorted/140001000.h"
#include "unsorted/140003c30.h"
#include "unsorted/140007210.h"
#include "unsorted/14004ca20.h"
#include "unsorted/1402ee070.h"
#include "unsorted/1405d0940.h"
#include "unsorted/140863d60.h"
#include "unsorted/1409ea7e0.h"
#include "unsorted/140ace2c0.h"
#include "unsorted/143d676b0.h"
#include "unsorted/144db5e10.h"
#include "unsorted/144dd7160.h"
#include "unsorted/144e58ce0.h"
#include "unsorted/144eb14c0.h"
#include "unsorted/144ed25d0.h"
#include "unsorted/144f855e0.h"
#include "unsorted/144fe39f0.h"
#include "unsorted/14501bf10.h"
#include "unsorted/1452d1e30.h"

int8_t sub_140cde150(struct s_140cde150_0 *a1)
{
    uint32_t v1, v3, v4, v7, v16, v17, v19;
    struct s_140cde150_36 *v2;
    struct s_140cde330_0 *v5;
    struct s_140cde150_32 *v6;
    struct s_140cde150_33 *v8;
    struct s_140cde150_35 *v9;
    bool v10;
    uint8_t v11;
    struct s_143d676b0_0 *v12;
    struct s_140acef20_0 *v13;
    struct s_140cde150_34 *v14;
    struct s_140cde150_37 *v15;
    struct s_140cde330_0 *v18;

    v1 = a1->f0x9c_32;
    if ((uint8_t)sub_144ed25d0(v1) != 0) {
        v2 = (struct s_140cde150_36 *)sub_144eb3780(v1);
        if (v2 == NULL) {
            v3 = v1;
        } else {
            v4 = 0;
            for (;;) {
                if (v4 >= (uint32_t)sub_144db6280(v2->f0x8_64)) break;
                v5 = (struct s_140cde330_0 *)sub_144db6390((void *)v2 + 64, v4);
                if (v5 != NULL) {
                    sub_140cde330(v5);
                }
                v4 = v4 + 1;
            }
            v3 = a1->f0x9c_32;
        }
    } else {
        v3 = v1;
    }
    v6 = (struct s_140cde150_32 *)sub_144dd7540(v3);
    if (v6 == NULL) {
        return sub_140cde330(a1);
    }
    v7 = a1->f0xb4_32 & 0x3e;
    v8 = (struct s_140cde150_33 *)sub_144e591d0(v3);
    if (v7 == 52 || (v8 != NULL && (v8->f0x10_8 & 8) != 0)) {
        v9 = (struct s_140cde150_35 *)v6->f0x898_64;
        v10 = v9 == NULL;
        v11 = v10 | ((v6->f0x10_8 & 0x20) == 0);
        if (v11 == 0) {
            if ((v6->f0x15_8 & 0x20) != 0) {
                if ((uint8_t)sub_1452d20d0(v9) == 0) {
                    v12 = (struct s_143d676b0_0 *)sub_144fe39f0(v9->f0x9c_32);
                    if (v12 != NULL) {
                        sub_143d676b0(v12);
                    }
                } else {
                    sub_1409ea7e0(v9);
                }
            }
        } else if (v7 == 52 && !v10) {
            if ((uint8_t)VCALL(v9, 62)(v9, v11)   != 0) {
                v13 = (struct s_140acef20_0 *)sub_144f855e0(v9->f0x9c_32);
                if (v13 != NULL) {
                    sub_140acef10(v13, 1);
                }
            }
        }
    }
    v14 = (struct s_140cde150_34 *)v6->f0x8e8_64;
    if (((v14 == NULL) | ((v6->f0x11_8 & 8) == 0)) != 0) {
        sub_140cde400(a1);
        return sub_140cde330(a1);
    }
    sub_140cde330(v14);
    v15 = (struct s_140cde150_37 *)sub_144eb3780(v14->f0x9c_32);
    if (v15 == NULL) {
        sub_140cde400(a1);
        return sub_140cde330(a1);
    }
    v16 = (uint32_t)sub_144db6280(v15->f0x8_64);
    if (v16 == 0) {
        sub_140cde400(a1);
        return sub_140cde330(a1);
    }
    v17 = 0;
    do {
        v18 = (struct s_140cde330_0 *)sub_144db6390((void *)v15 + 64, v17);
        if ((((void *)v18 == a1) | (v18 == NULL)) == 0) {
            sub_140cde330(v18);
        }
        v19 = v17 + 1;
        v17 = v19;
    } while (v16 != v17);
    sub_140cde400(a1);
    return sub_140cde330(a1);
}

int8_t sub_140cde330(struct s_140cde330_0 *a1)
{
    uint64_t v1, v4, v8;
    uint32_t v2, v3, v5, v6, v11, v12, v14;
    bool v7;
    void *v9, *v15;
    uint8_t v10;
    struct s_140cde330_33 *v13;

    v1 = sub_144e59150(a1->f0x9c_32) + 20;
    if ((*(uint8_t *)v1 & 1) != 0) {
        return 0;
    }
    v2 = *(uint32_u *)v1;
    *(uint32_u *)v1 = v2 | 2;
    if ((v2 >> 1) & 1) {
        return 0;
    }
    v3 = *(uint32_u *)&g_14a4a03f0;
    v4 = *(uint32_u *)&g_14a4a0400;
    for (;;) {
        v5 = (uint32_t)(v4 + 1) % v3;
        v6 = *(uint32_u *)&g_14a4a0400;
        v7 = (uint32_t)v4 == v6;
        *(uint32_u *)&g_14a4a0400 = v7 ? v5 : v6;
        v8 = v7 ? (uint64_t)(uint32_t)v4 : (uint64_t)v6;
        if ((uint32_t)v4 != (uint32_t)v8) {
            v4 = v8;
        } else {
            break;
        }
    }
    v9 = *(ptr_u *)&g_14a4a03f8;
    if (v9 == NULL) {
        __trap("bp");
    }
    v10 = a1->f0x30_8;
    v11 = v5 - 1;
    v12 = v3 - 1;
    v13 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v10 << 3));
    v14 = (uint32_t)(((uint64_t)a1 - v13->f0x0_64) / v13->f0x8_32) & 0x1ffff;
    v15 = v9 + ((uint64_t)(v11 < v12 ? v11 : v12) << 3);
    *(uint32_u *)v15 = (((uint32_t)v10 & 0x1f) << 17) | v14 | ((*(uint32_u *)(v13->f0x28_64 + ((uint64_t)v14 << 2)) << 5) & 0xffc00000);
    *(uint32_u *)(v15 + 4) = 0;
    return 1;
}

void sub_140cde400(struct s_140cde400_0 *a1)
{
    struct s_140cde400_32 *v1;
    struct s_140863d60_0 *v2;

    if (a1 == NULL) {
        return;
    }
    v1 = (struct s_140cde400_32 *)sub_144dd7540(a1->f0x9c_32);
    if (v1 == NULL) {
        return;
    }
    if ((uint8_t)sub_14501bf10(v1) == 0) {
        return;
    }
    if ((v1->f0x10_8 & 0x20) == 0) {
        v2 = NULL;
    } else {
        v2 = (struct s_140863d60_0 *)v1->f0x898_64;
    }
    if ((uint8_t)sub_140863d60(v2) != 0) {
        sub_1409ea7e0(v2); return;
    }
    return;
}
