#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1405b62e0.h"
#include "unsorted/140001000.h"
#include "unsorted/140066af0.h"
#include "unsorted/1401ff730.h"
#include "unsorted/1405b6560.h"
#include "unsorted/14523f8e0.h"
#include "unsorted/145310ce0.h"

int32_t sub_1405b62e0(struct s_1405b62e0_0 *a1, void *a2)
{
    struct s_1405b62e0_32 *v1;
    struct s_1405b62e0_33 *v2;
    uint32_t v3, v7, v10, v11;
    void *v4, *v12, *v17, *v23, *v27;
    uint64_t v5, v8, v16, v21, v22, v24, v26;
    struct s_1405b62e0_34 *v6;
    struct s_1405b62e0_35 *v9;
    struct s_1405b62e0_36 *v13;
    struct s_145310d30_2 *v14;
    struct s_1405b62e0_37 *v15;
    struct s_145310d30_2 *v18;
    struct s_1405b62e0_38 *v19, *v20;
    struct s_1405b62e0_39 *v25;

    v1 = (struct s_1405b62e0_32 *)a1->f0x10_64;
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_1405b62e0_33 *)v1->f0x20_64;
    for (;;) {
        v3 = v2->f0xc_32;
        if (v3 != 0) {
            v4 = (void *)v2->f0x10_64;
            v5 = 0;
            do {
                v6 = *(ptr_u *)(v4 + v5);
                if (v6 == NULL) goto continue_b32;
                if ((uint8_t)VCALL(v6, 0)(v6, 0x1da56761)   == 0) goto continue_b32;
                v7 = v6->f0x48_32;
                v8 = (uint64_t)v7 & 0x1ffff;
                if (v8 == 0x1ffff) {
                    return 0;
                }
                v9 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v7 >> 17) & 0x1f) << 3));
                if (v9 == NULL) {
                    return 0;
                }
                v10 = *(uint32_u *)(v9->f0x28_64 + (v8 << 2));
                if (((v10 >> 17) & 0x3ff) != v7 >> 22) {
                    return 0;
                }
                v11 = v9->f0x30_32;
                if ((v10 & v11) != v11) {
                    return 0;
                }
                v12 = (void *)v9->f0x0_64;
                if (v12 == NULL) {
                    return 0;
                }
                if (*(uint8_t *)(v12 + (uint32_t)v8 * v9->f0x8_32 + 48) != 2) {
                    return 0;
                }
                v13 = (struct s_1405b62e0_36 *)sub_14523f8e0(a1->f0x10_64);
                if (v13 == NULL) {
                    v14 = *(ptr_u *)a2;
                    sub_145310ce0(a1->f0x34_32, a1->f0x38_64, v14);
                    return ((uint64_t)v13 & 0xffffffffffffff00) | 1;
                }
                if ((uint8_t)VCALL(v13, 0)(v13, 0x64156488)   == 0) {
                    v14 = *(ptr_u *)a2;
                    sub_145310ce0(a1->f0x34_32, a1->f0x38_64, v14);
                    return ((uint64_t)v13 & 0xffffffffffffff00) | 1;
                }
                v15 = (struct s_1405b62e0_37 *)v13->f0xe0_64;
                if (v15 != NULL) {
                    for (;;) {
                        v16 = VCALL(v15, 0)(v15, 0x64156488);
                        v17 = (void *)v15->f0x0_64;
                        if ((uint8_t)v16 == 0) break;
                        v15 = *(ptr_u *)(((uint8_t)VTCALL(v17, 0)(v15, 0x64156488)   == 0 ? 0 : (uint64_t)v15) + 224);
                        if (v15 == NULL) goto L_b19;
                    }
                    v18 = (struct s_145310d30_2 *)VTCALL(v17, 31)(v15);
                    sub_145310ce0(a1->f0x34_32, a1->f0x38_64, v18);
                    v19 = (struct s_1405b62e0_38 *)v15->f0x18_64;
                    if (v19 != NULL) {
                        v20 = (uint8_t)VCALL(v19, 0)(v19, 0x64156488)   != 0 ? v19 : NULL;
                        if ((((void *)v20 == v13) | (v20 == NULL)) == 0) {
                            v21 = v20->f0xd8_64;
                            v22 = sub_1405b6560(v20->f0xd4_32, v21);
                            if (v22 != 0) {
                                v23 = *(ptr_u *)v22;
                                v13 = (struct s_1405b62e0_36 *)(((uint64_t)v13 & 0xffffffffffffff00) | 1);
                                if (v23 == NULL) {
                                    return (uint64_t)v13;
                                }
                                v14 = (struct s_145310d30_2 *)VCALL(v23, 31)(v23, v21);
                                sub_145310ce0(a1->f0x34_32, a1->f0x38_64, v14);
                                return ((uint64_t)v13 & 0xffffffffffffff00) | 1;
                            }
                        }
                    }
                }
            L_b19:
                v24 = sub_1405b6560(v13->f0xd4_32, v13->f0xd8_64);
                v13 = (struct s_1405b62e0_36 *)(((uint64_t)v13 & 0xffffffffffffff00) | 1);
                if (v24 == 0) {
                    return (uint64_t)v13;
                }
                v25 = *(ptr_u *)v24;
                for (;;) {
                    if (v25 == NULL) {
                        return (uint64_t)v13;
                    }
                    v26 = VCALL(v25, 0)(v25, 0x64156488);
                    v27 = (void *)v25->f0x0_64;
                    if ((uint8_t)v26 == 0) {
                        v14 = (struct s_145310d30_2 *)VTCALL(v27, 31)(v25);
                        sub_145310ce0(a1->f0x34_32, a1->f0x38_64, v14);
                        return ((uint64_t)v13 & 0xffffffffffffff00) | 1;
                    }
                    v25 = *(ptr_u *)(((uint8_t)VTCALL(v27, 0)(v25, 0x64156488)   != 0 ? (uint64_t)v25 : 0) + 224);
                }
            continue_b32:
                v5 = v5 + 8;
            } while ((uint64_t)v3 << 3 != v5);
        }
        v2 = (struct s_1405b62e0_33 *)v2->f0x28_64;
        if (v2 == NULL) {
            return 0;
        }
    }
}
