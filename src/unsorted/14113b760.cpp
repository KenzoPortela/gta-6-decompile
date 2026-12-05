#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14113b760.h"
#include "unsorted/14001cc30.h"
#include "unsorted/14014ede0.h"
#include "unsorted/14052fa30.h"

void class_14663e700::vf0(uint64_t a2, uint64_t a3)
{
    void *v1, *v2, *v11, *v12, *v23, *v27, *v28, *v29;
    uint64_t v3, v4, v5, v6, v8, v9, v13, v14, v15, v18, v19, v21, v30;
    uint32_t v7, v10, v16, v20, v22, v25, v26;
    struct s_14113b760_32 *v17;
    struct s_14113b760_33 *v24;
    uint64_t local_58;
    uint64_t local_50;
    uint64_t local_48;

    v1 = (void *)this->f0x30_64;
    v2 = ((char *)(v1)) + 64;
    v3 = *(uint64_u *)v2;
    v4 = (int64_t)(*(uint64_u *)(((char *)(v1)) + 16) - (uint64_t)v2) >> 3;
    if (v3 != 0) {
        v5 = 0;
    } else {
        v5 = 0;
        for (;;) {
            if (v4 - 1 + (v4 == 0) == v5) goto L_b3;
            v3 = *(uint64_u *)(((char *)(v1)) + (v5 << 3) + 72);
            v5 = v5 + 1;
            if (v3 != 0) break;
        }
    }
    if (__builtin_expect(!!(v5 < v4), 0)) {
        v6 = -v3 & v3;
        v7 = ((uint32_t)((v6 & 0xcccccccccccccccc) != 0) << 1) + ((uint64_t)(((v6 & 0xf0f0f0f0f0f0f0f0) != 0) | (uint32_t)(((uint32_t)((v6 & 0xffff0000ffff0000) != 0) << 2) + ((uint64_t)(v6 >> 32 != 0) << 3) + ((uint64_t)((v6 & 0xff00ff00ff00ff00) != 0) << 1))) << 2);
        local_50 = v4 - 1;
        v8 = ((v6 & 0xaaaaaaaaaaaaaaaa) != 0) | (uint64_t)v7;
        for (;;) {
            v9 = (v5 << 11) + *(uint64_u *)(((char *)(v1)) + 40) + (v8 << 5);
            v10 = *(uint32_u *)v9 & 0x1f;
            if (__builtin_expect(!!(v10 - 11 > 1), 0)) {
                if (v10 - 13 <= 1) {
                    v11 = (void *)(v9 + 24);
                    if (*(uint64_u *)v11 != 0) {
                        local_58 = v8;
                        ((fn_t)a3)(a2, v11);
                        v8 = local_58;
                    }
                }
            } else {
                v12 = (void *)(v9 + 16);
                if (*(uint64_u *)v12 != 0) {
                    local_58 = v8;
                    ((fn_t)a3)(a2, v12);
                    v8 = local_58;
                }
            }
            if (__builtin_expect(!!(v8 > 62), 0)) {
                v13 = v5 + 1;
                if (v13 >= v4) {
                    v5 = v13;
                    v8 = 63;
                    goto L_b38;
                }
                v3 = *(uint64_u *)(((char *)(v2)) + (v5 << 3) + 8);
                v5 = v13;
            } else {
                v3 = v3 & ~((uint64_t)1 << (v8 & 0x3f));
            }
            if (v3 == 0) {
                v14 = v5 + 1;
                if (__builtin_expect(!!(v14 >= v4), 1)) {
                    v5 = v14;
                    v3 = 0;
                    goto L_b38;
                }
                for (;;) {
                    v3 = *(uint64_u *)(((char *)(v1)) + (v5 << 3) + 72);
                    v5 = v5 + 1;
                    if (v3 != 0) break;
                    if (local_50 == v5) goto L_b3;
                }
            }
            v15 = -v3 & v3;
            v16 = ((uint32_t)((v15 & 0xcccccccccccccccc) != 0) << 1) + ((uint64_t)(((v15 & 0xf0f0f0f0f0f0f0f0) != 0) | (uint32_t)(((uint32_t)((v15 & 0xffff0000ffff0000) != 0) << 2) + ((uint64_t)(v15 >> 32 != 0) << 3) + ((uint64_t)((v15 & 0xff00ff00ff00ff00) != 0) << 1))) << 2);
            v8 = ((v15 & 0xaaaaaaaaaaaaaaaa) != 0) | (uint64_t)v16;
        L_b38:
            if (v5 >= v4) break;
        }
    }
L_b3:
    v17 = (struct s_14113b760_32 *)this->f0x28_64;
    if (v17 == NULL) {
        return;
    }
    v18 = v17->f0x58_64;
    if (v18 == 0) {
        ((fn_t)a3)(a2, ((char *)((void *)this)) + 40, a3); return;
    }
    v19 = 0;
    for (;;) {
        v20 = *(uint32_u *)(v17->f0x50_64 + (v19 << 2));
        v21 = v20 >> 3;
        v22 = v20 & 7;
        if (v22 != 3) {
            if (__builtin_expect(!!(v22 != 1), 0)) {
                if (v22 == 4) {
                    v23 = ((char *)((void *)this)) + v21;
                    if (*(uint64_u *)v23 == 0) goto L_b9;
                    ((fn_t)a3)(a2, v23, a3, &local_48);
                    goto L_b9;
                }
                if (v22 != 2) goto L_b9;
                v24 = ((struct s_140150ab0_32 *)(((char *)((void *)this)) + v21));
                v25 = *(uint32_u *)v24 & 0x1f;
                if (v25 - 13 < 2) goto L_b48;
                if (v25 - 11 > 1) goto L_b9;
            } else {
                v24 = (struct s_14113b760_33 *)(this->f0xb0_64 + (v21 << 5));
                v26 = *(uint32_u *)v24 & 0x1f;
                if (__builtin_expect(!!(v26 - 11 > 1), 1)) {
                    if (v26 - 13 > 1) goto L_b9;
                    goto L_b48;
                }
            }
            if (v24->f0x10_64 == 0) goto L_b9;
            v27 = ((char *)((void *)v24)) + 16;
            ((fn_t)a3)(a2, v27, a3, &local_48);
            goto L_b9;
        L_b48:
            if (v24->f0x18_64 != 0) {
                v28 = ((char *)((void *)v24)) + 24;
                ((fn_t)a3)(a2, v28, a3, &local_48);
            }
        } else {
            v29 = ((char *)((void *)this)) + v21;
            v30 = *(uint64_u *)v29;
            if (v30 != 0) {
                local_58 = (uint64_t)v17;
                local_50 = v18;
                local_48 = v30 & 0xfffffffffffffffd;
                ((fn_t)a3)(a2, &local_48);
                v18 = local_50;
                v17 = (struct s_14113b760_32 *)local_58;
                *(uint64_u *)v29 = ((uint32_t)v30 & 2) | local_48;
            }
        }
    L_b9:
        v19 = v19 + 1;
        if (v18 == v19) {
            if (this->f0x28_64 != 0) break;
            return;
        }
    }
    ((fn_t)a3)(a2, ((char *)((void *)this)) + 40, a3); return;
}
