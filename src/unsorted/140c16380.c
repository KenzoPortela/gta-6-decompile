#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140c16380.h"
#include "unsorted/140004380.h"
#include "unsorted/1400682f0.h"
#include "unsorted/1401035c0.h"
#include "unsorted/1401eb240.h"
#include "unsorted/1404dd080.h"
#include "unsorted/1404e2f40.h"
#include "unsorted/1407bab10.h"
#include "unsorted/1408d04c0.h"
#include "unsorted/1408f70f0.h"
#include "unsorted/141046ed0.h"
#include "unsorted/142eb5c70.h"
#include "unsorted/143338920.h"
#include "unsorted/1454164a0.h"

void *sub_140c16380(struct s_140c16380_0 *a1, void *a2, void *a3, uint32_t a4, uint64_t a5, uint32_t a6)
{
    struct s_140c16380_32 *v1;
    uint32_t v2, v11, v19, v20, v22;
    struct s_140c16380_33 *v3;
    uint16_t v4;
    void *v5, *v8, *v10, *v14, *v16, *v21, *v23;
    uint64_t v6, v9, v12, v13, v15, v17, v18, v24, v25, v26;
    struct s_140c16380_35 *v7;
    uint8_t local_c0[24];
    uint32_t local_a8;
    uint8_t local_99[89];

    if (a4 == 0) {
        return NULL;
    }
    v1 = (struct s_140c16380_32 *)a5;
    v2 = a6;
    if (v1->f0x0_64 != 0) {
        if (v1->f0x8_64 != 0) {
            v3 = (struct s_140c16380_33 *)sub_1454164a0(a1->f0x60_32, a1->f0x68_64, v1);
            if (v3 == NULL) {
                return NULL;
            }
            v4 = v3->f0x10_16;
            if (v4 == 0) {
                return NULL;
            }
            v5 = (void *)v3->f0x8_64;
            if (*(uint128_u *)(a1->f0x70_64 + 32) != *(uint128_u *)((void *)v3 + 32)) {
                if (v2 == 0xa1212100) {
                    v6 = 0;
                    do {
                        v7 = *(ptr_u *)(v5 + v6);
                        v8 = (void *)v7->f0x38_64;
                        if (*(uint32_u *)(v8 == NULL ? (uint64_t)&g_14671a1d0 : (uint64_t)v8 + 8) == a4) {
                            return (void *)v7;
                        }
                        v6 = v6 + 8;
                    } while ((uint32_t)v4 << 3 != v6);
                    return NULL;
                }
                v9 = 0;
                do {
                    v7 = *(ptr_u *)(v5 + v9);
                    v10 = (void *)v7->f0x38_64;
                    if (*(uint32_u *)(v10 == NULL ? (uint64_t)&g_14671a1d0 : (uint64_t)v10 + 8) == a4 && v7->f0x40_32 == v2) {
                        return (void *)v7;
                    }
                    v9 = v9 + 8;
                } while ((uint32_t)v4 << 3 != v9);
                return NULL;
            }
            v11 = *(uint32_u *)a3;
            if (((v11 == 0xa1212100) | (v11 == 0)) != 0) {
                v12 = (uint32_t)v4 << 3;
                if (v2 == 0xa1212100) {
                    v13 = 0;
                    do {
                        v7 = *(ptr_u *)(v5 + v13);
                        v14 = (void *)v7->f0x38_64;
                        if (*(uint32_u *)(v14 == NULL ? (uint64_t)&g_14671a1d0 : (uint64_t)v14 + 8) == a4) {
                            return (void *)v7;
                        }
                        v13 = v13 + 8;
                    } while (v12 != v13);
                    return NULL;
                }
                v15 = 0;
                do {
                    v7 = *(ptr_u *)(v5 + v15);
                    v16 = (void *)v7->f0x38_64;
                    if (*(uint32_u *)(v16 == NULL ? (uint64_t)&g_14671a1d0 : (uint64_t)v16 + 8) == a4 && v7->f0x40_32 == v2) {
                        return (void *)v7;
                    }
                    v15 = v15 + 8;
                } while (v12 != v15);
                return NULL;
            }
            v17 = *(uint64_u *)&g_14a922bd8;
            *(ptr_u *)&local_c0[16] = v5;
            *(uint64_u *)&local_c0[8] = v17;
            v18 = 0;
            v19 = v2;
            v20 = v11;
            do {
                v7 = *(ptr_u *)(v5 + v18);
                v21 = (void *)v7->f0x38_64;
                if (*(uint32_u *)(v21 == NULL ? (uint64_t)&g_14671a1d0 : (uint64_t)v21 + 8) != a4) goto continue_b15;
                if (v19 != 0xa1212100 && v7->f0x40_32 != v19) goto continue_b15;
                sub_1408fa480(v7, &local_a8);
                if (local_a8 != v20) {
                    sub_1408fa480(v7, &local_a8);
                    v22 = local_a8;
                    if (v22 != v20) {
                        if ((uint8_t)sub_141046ed0(*(uint64_u *)&local_c0[8], v22) == 0) {
                            return (void *)v7;
                        }
                    }
                    v5 = *(ptr_u *)&local_c0[16];
                    v19 = a6;
                    v20 = v20;
                    goto continue_b15;
                }
                return (void *)v7;
            continue_b15:
                v18 = v18 + 8;
            } while ((uint32_t)v4 << 3 != v18);
            return NULL;
        }
    }
    if (v2 == 0 || v2 == 0xa1212100) {
        v7 = (struct s_140c16380_35 *)a1->f0x70_64;
        if (v7 != NULL && (v23 = v7->f0x38_64, *(uint32_u *)(v23 != NULL ? (uint64_t)v23 + 8 : (uint64_t)&g_14671a1d0) == a4)) {
            return (void *)v7;
        }
    }
    v24 = sub_143339ed0(a4, 0);
    if (v24 == 0) {
        v7 = (struct s_140c16380_35 *)sub_142eb7410(a1, *(uint32_u *)a3, a4, v2);
        return (void *)v7;
    }
    *(uint64_u *)local_c0 = 0;
    v25 = (uint64_t)local_99 & 0xfffffffffffffff0;
    if (v25 != 0) {
        *(ptr_u *)v25 = local_c0;
        *(uint32_u *)(v25 + 8) = v2;
        *(uint32_u *)(v25 + 12) = a4;
    }
    *(ptr_u *)&local_99[65] = (void *)sub_142eb7310;
    *(ptr_u *)&local_99[73] = (void *)sub_1408d04c0;
    *(ptr_u *)&local_99[81] = (void *)sub_140004380;
    sub_142eb7360(a2, v24, &local_a8);
    v26 = *(uint64_u *)&local_99[81];
    if (v26 != 0) {
        ((fn_t)v26)(v25);
    }
    v7 = *(ptr_u *)local_c0;
    if (v7 != NULL) {
        return (void *)v7;
    }
    v7 = (struct s_140c16380_35 *)sub_142eb7410(a1, *(uint32_u *)a3, a4, v2);
    return (void *)v7;
}
