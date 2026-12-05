#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140087b10.h"
#include "unsorted/144efd510.h"
#include "unsorted/144f97130.h"
#include "unsorted/1456a4490.h"

struct s_140087b10_16 *sub_140087b10(struct s_140087b10_0 *a1, struct s_140087b10_1 *a2, void *a3)
{
    uint64_t v1, v4, v5, v9, v12, v14, v17, v20, v21, v23;
    void *v2, *v6, *v10, *v22, *v25, *v28, *v29, *v30;
    struct s_140087b10_16 *v3, *v7, *v8, *v13, *v24, *v26, *v27;
    uint8_t v11;
    float v15, v16, v18, v19;
    uint64_t local_58;
    uint64_t local_50;
    uint64_t local_48;

    v1 = sub_144efd510(a3);
    v2 = (void *)a1->f0x18_64;
    v3 = (struct s_140087b10_16 *)a1->f0x8_64;
    v4 = a1->f0x30_64 & v1;
    v5 = v4 << 1;
    v6 = v2 + (v4 << 4);
    v7 = *(ptr_u *)(v6 + 8);
    if (v7 == v3) {
        v8 = v3;
        v9 = __clobbered_rdx;
        v10 = (void *)__clobbered_r8;
    } else {
        v9 = *(uint64_u *)a3;
        if (v9 == v7->f0x10_64) {
            v8 = v7;
            v11 = 0;
            goto L_b22;
        }
        v10 = *(ptr_u *)v6;
        v8 = v7;
        while (v8 != v10) {
            v8 = (struct s_140087b10_16 *)v8->f0x8_64;
            if (v9 == v8->f0x10_64) {
                v11 = 0;
                goto L_b22;
            }
        }
    }
    v12 = a1->f0x10_64;
    local_48 = v1;
    local_50 = (uint64_t)v2;
    local_58 = (uint64_t)v7;
    if (v12 == 0x7ffffffffffffff) {
        std__Xlength_error("unordered_map/set too long", v9, v10, v7, v7, v2, v1);
        v8 = (struct s_140087b10_16 *)__clobbered_r9;
        v11 = 0;
    } else {
        v13 = (struct s_140087b10_16 *)sub_144f97130(32);
        v14 = v12 + 1;
        *(uint128_u *)&v13->f0x10_64 = *(uint128_u *)a3;
        if ((int64_t)v14 < 0) {
            v15 = (float)(int64_t)(((uint32_t)v14 & 1) | (v14 >> 1));
            v16 = v15 + v15;
        } else {
            v16 = (float)(int64_t)v14;
        }
        v17 = a1->f0x38_64;
        if ((int64_t)v17 < 0) {
            v18 = (float)(int64_t)(((uint32_t)v17 & 1) | (v17 >> 1));
            v19 = v18 + v18;
        } else {
            v19 = (float)(int64_t)v17;
        }
        if (v16 / v19 > a1->f0x0_f32) {
            sub_1456a4490(a1);
            v20 = v1 & a1->f0x30_64;
            v2 = (void *)a1->f0x18_64;
            v8 = (struct s_140087b10_16 *)a1->f0x8_64;
            v5 = v20 << 1;
            v21 = v5 + 1;
            v22 = v2 + (v20 << 4);
            v3 = *(ptr_u *)(v22 + 8);
            if (v3 != v8) {
                v23 = v13->f0x10_64;
                if (v23 == v3->f0x10_64) {
                    v24 = v3;
                    v7 = v3;
                    v3 = v8;
                    v8 = (struct s_140087b10_16 *)v24->f0x0_64;
                } else {
                    v25 = *(ptr_u *)v22;
                    v26 = v3;
                    do {
                        if (v26 == v25) {
                            v7 = v3;
                            v3 = v8;
                            v8 = v26;
                            goto L_b16;
                        }
                        v26 = (struct s_140087b10_16 *)v26->f0x8_64;
                    } while (v23 != v26->f0x10_64);
                    v7 = v3;
                    v3 = v8;
                    v8 = (struct s_140087b10_16 *)v26->f0x0_64;
                }
            } else {
                v7 = v3;
            }
        } else {
            v21 = v5 + 1;
        }
    L_b16:
        v27 = (struct s_140087b10_16 *)v8->f0x8_64;
        a1->f0x10_64 = a1->f0x10_64 + 1;
        v13->f0x0_64 = (uint64_t)v8;
        v28 = v2 + (v5 << 3);
        v29 = v2 + (v21 << 3);
        v13->f0x8_64 = (uint64_t)v27;
        v27->f0x0_64 = (uint64_t)v13;
        v8->f0x8_64 = (uint64_t)v13;
        v30 = *(ptr_u *)v28;
        if (v30 == v3) {
            *(ptr_u *)v28 = v13;
            *(ptr_u *)v29 = v13;
            v8 = v13;
            v11 = 1;
        } else if (v30 == v8) {
            *(ptr_u *)v28 = v13;
            v8 = v13;
            v11 = 1;
        } else {
            v11 = 1;
            if (v7 != v27) {
                v8 = v13;
            } else {
                *(ptr_u *)v29 = v13;
                v8 = v13;
                v11 = 1;
            }
        }
    }
L_b22:
    a2->f0x0_64 = (uint64_t)v8;
    a2->f0x8_8 = v11;
    return v8;
}
