#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1403e3a00.h"
#include "unsorted/1401516f0.h"
#include "unsorted/1401e8110.h"
#include "unsorted/140327cf0.h"
#include "unsorted/140cb5900.h"
#include "unsorted/145044160.h"
#include "unsorted/1454b9f30.h"

void sub_1403e3a00(struct s_1403e3a00_0 *a1)
{
    uint32_t v1, v12, v16;
    struct s_1403e3a00_32 *v2;
    int32_t v3, v17;
    void *v4, *v14;
    uint64_t v5, v9, v13;
    struct s_1403e3a00_33 *v6;
    struct s_1403e3a00_34 *v7, *v8, *v15;
    struct s_1403e3a00_35 *v10, *v11;
    int64_t v18;
    uint8_t v19, v20;
    uint64_t local_60;
    uint64_t local_58;
    uint64_t local_50;
    uint64_t local_48;

    if ((a1->f0xb4_32 & 0x3e) == 10) {
        return;
    }
    v1 = a1->f0x9c_32;
    if ((uint8_t)sub_145044930(a1->f0x30_8, v1) != 0) {
        return;
    }
    v2 = (struct s_1403e3a00_32 *)sub_1454b9f30(v1);
    if (v2 == NULL) {
        return;
    }
    v3 = *(uint32_u *)&g_14aad5ee0;
    if (v3 < 1) {
        return;
    }
    v4 = *(ptr_u *)&g_14aad5ed8;
    v5 = 0;
    for (;;) {
        v6 = *(ptr_u *)(v4 + (v5 << 3));
        if (v6 != NULL) break;
        v5 = v5 + 1;
        if ((uint64_t)v3 == v5) {
            return;
        }
    }
    v7 = NULL;
    v8 = (struct s_1403e3a00_34 *)__clobbered_rdx;
    v9 = __clobbered_r8;
    v10 = NULL;
    do {
        v11 = (struct s_1403e3a00_35 *)v6->f0x8_64;
        if (v11 != NULL) {
            v12 = v11->f0x9c_32;
            if (v12 != 0) {
                v13 = 0;
                for (;;) {
                    v14 = (void *)v11->f0xa0_64;
                    local_48 = (uint64_t)v2;
                    local_50 = (uint64_t)v7;
                    local_58 = (uint64_t)v14;
                    if (v7 != NULL) {
                        if (*(int32_u *)(v14 + v13 + 8) <= (int32_t)v7->f0x8_32) {
                            v8 = v7;
                            goto L_b27;
                        }
                        v8 = v7;
                    }
                    v15 = v14 + v13;
                    v16 = *(uint32_u *)((void *)v15 + 4);
                    if (v16 == 0) {
                        v9 = v16;
                    } else {
                        v8 = (struct s_1403e3a00_34 *)v2->f0x30_64;
                        if ((uint8_t)sub_1401e8110(v2->f0x20_32, v8, v16) == 0) {
                            v9 = v16;
                        } else {
                            local_50 = (uint64_t)v15;
                            v9 = v16;
                            v10 = v11;
                            v7 = v15;
                        }
                    }
                L_b27:
                    v13 = v13 + 16;
                    local_60 = v13;
                    if ((uint64_t)v12 << 4 == v13) break;
                }
            }
        }
        v6 = (struct s_1403e3a00_33 *)v6->f0x10_64;
        if (v6 != NULL) continue;
        v17 = v5 + 1;
        if (v17 >= v3) continue;
        v18 = (int64_t)v17 + 1;
        for (;;) {
            v6 = *(ptr_u *)(v4 + (v18 << 3) - 8);
            v19 = v6 == NULL;
            v8 = (struct s_1403e3a00_34 *)(((uint64_t)v8 & 0xffffffffffffff00) | v19);
            v20 = v18 < v3;
            v9 = (v9 & 0xffffffffffffff00) | v20;
            if ((v19 & v20) != 0) {
                v18 = v18 + 1;
            } else {
                break;
            }
        }
        v5 = v18 - 1;
    } while (v6 != NULL);
    if (v10 != NULL && v7 != NULL) {
        sub_140cb5900(a1, ((uint64_t)v8 & 0xffffffffffffff00) | v7->f0xc_8, (v9 & 0xffffffffffffff00) | 1, 0, v10, v7->f0xd_8);
    }
    return;
}
