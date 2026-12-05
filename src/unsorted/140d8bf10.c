#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140d8bf10.h"
#include "unsorted/140019da0.h"
#include "unsorted/140031d50.h"
#include "unsorted/140049600.h"
#include "unsorted/140077e40.h"
#include "unsorted/1400f0e10.h"
#include "unsorted/14038b000.h"
#include "unsorted/144e68150.h"

int32_t sub_140d8bf10(struct s_140d8bf10_0 *a1, uint32_t a2)
{
    struct s_140d8bf10_32 *v1;
    uint64_t v2, v8, v14, v15;
    struct s_140d8bf10_33 *v3;
    uint32_t v4, v5, v9, v16, v17, v18, v19;
    void *v6, *v7, *v12, *v13;
    struct s_140d8bf10_34 *v10;
    int32_t v11;
    uint32_t local_14;

    v1 = (struct s_140d8bf10_32 *)sub_144e68150(a2);
    if (v1 == NULL) {
    L_140d8bf82:
        if (a1 == NULL) {
            v2 = 0;
        } else {
            v2 = a1->f0x60_64;
        }
        return sub_140d8c020(v2);
    }
    v3 = *(ptr_u *)&g_14a922f20;
    if (v3 == NULL) {
        if (a1 == NULL) {
            v2 = 0;
        } else {
            v2 = a1->f0x60_64;
        }
        return sub_140d8c020(v2);
    }
    v4 = v1->f0x2e0_32;
    if (v4 == 0) {
        if (a1 == NULL) {
            v2 = 0;
        } else {
            v2 = a1->f0x60_64;
        }
        return sub_140d8c020(v2);
    }
    if (v3->f0x20_8 != 1 || v3->f0x21_8 == 1) {
        v5 = v3->f0x14_32;
        if (v5 == 0) {
            if (a1 == NULL) {
                v2 = 0;
            } else {
                v2 = a1->f0x60_64;
            }
            return sub_140d8c020(v2);
        }
        v6 = (void *)v3->f0x18_64;
        v7 = *(ptr_u *)&g_14ab83ec0;
        v8 = 0;
        for (;;) {
            v9 = *(uint32_u *)(v6 + v8);
            v10 = v7 + v9;
            if (*(uint32_u *)((v9 != 0 ? (uint64_t)v10 : (uint64_t)v9) + 32) == v4) break;
            v8 = v8 + 4;
            if ((uint64_t)v5 << 2 == v8) goto L_140d8bf82;
        }
    } else {
        v11 = v3->f0x14_32 - 1;
        if (v11 < 0) goto L_140d8bf82;
        v12 = (void *)v3->f0x18_64;
        v13 = *(ptr_u *)&g_14ab83ec0;
        v14 = 0;
        v15 = (uint32_t)v11;
        for (;;) {
            v16 = (uint32_t)(v14 + v15) >> 1;
            v17 = *(uint32_u *)(v12 + ((uint64_t)v16 << 2));
            v10 = v13 + v17;
            v18 = *(uint32_u *)((v17 != 0 ? (uint64_t)v10 : (uint64_t)v17) + 32);
            if (v18 == v4) break;
            if (v18 > v4) {
                v15 = v16 - 1;
            } else {
                v14 = v16 + 1;
            }
            if ((int32_t)v14 > (int32_t)v15) goto L_140d8bf82;
        }
    }
    if (v10 != NULL && v10->f0x19_8 == 1) {
        sub_140019da0(*(uint32_u *)(v10->f0x10_64 + 20), &local_14);
        v19 = local_14;
        if (v19 != 0) {
            return v19;
        }
    }
    if (a1 == NULL) {
        v2 = 0;
    } else {
        v2 = a1->f0x60_64;
    }
    return sub_140d8c020(v2);
}

int32_t sub_140d8c020(uint64_t a1)
{
    struct s_140d8c020_32 *v1;
    uint32_t v2, v6, v13, v14, v16, v20;
    void *v3, *v4, *v9, *v10, *v17;
    uint64_t v5, v11, v12, v15, v18;
    struct s_140d8c020_33 *v7;
    int32_t v8;
    struct s_140d8c020_34 *v19;
    uint32_t local_24;

    if (a1 == 0) {
        return 0;
    }
    v1 = *(ptr_u *)&g_14a922f30;
    if (v1 == NULL) {
        return 0;
    }
    if (v1->f0x20_8 != 1 || v1->f0x21_8 == 1) {
        v2 = v1->f0x14_32;
        if (v2 == 0) {
            return 0;
        }
        v3 = (void *)v1->f0x18_64;
        v4 = *(ptr_u *)&g_14ab83ec0;
        v5 = 0;
        for (;;) {
            v6 = *(uint32_u *)(v3 + v5);
            v7 = v4 + v6;
            if (*(uint64_u *)((v6 != 0 ? (uint64_t)v7 : (uint64_t)v6) + 32) == a1) break;
            v5 = v5 + 4;
            if ((uint64_t)v2 << 2 == v5) {
                return 0;
            }
        }
    } else {
        v8 = v1->f0x14_32 - 1;
        if (v8 < 0) {
            return 0;
        }
        v9 = (void *)v1->f0x18_64;
        v10 = *(ptr_u *)&g_14ab83ec0;
        v11 = 0;
        v12 = (uint32_t)v8;
        for (;;) {
            v13 = (uint32_t)(v11 + v12) >> 1;
            v14 = *(uint32_u *)(v9 + ((uint64_t)v13 << 2));
            v7 = v10 + v14;
            v15 = *(uint64_u *)((v14 != 0 ? (uint64_t)v7 : (uint64_t)v14) + 32);
            if (v15 == a1) break;
            if (v15 > a1) {
                v12 = v13 - 1;
            } else {
                v11 = v13 + 1;
            }
            if ((int32_t)v11 > (int32_t)v12) {
                return 0;
            }
        }
    }
    if (v7 == NULL || v7->f0x19_8 != 1) {
        return 0;
    }
    v16 = v7->f0x44_32;
    if (v16 == 0) {
        return 0;
    }
    v17 = (void *)v7->f0x48_64;
    v18 = 0;
    do {
        v19 = *(ptr_u *)(v17 + v18);
        if (v19 != NULL) {
            sub_140019da0(*(uint32_u *)(v19->f0x10_64 + 20), &local_24);
            v20 = local_24;
            if (v20 != 0) {
                return v20;
            }
        }
        v18 = v18 + 8;
    } while ((uint64_t)v16 << 3 != v18);
    return 0;
}
