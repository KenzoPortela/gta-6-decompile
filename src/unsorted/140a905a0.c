#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140a905a0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/145ec4d50.h"

void sub_140a905a0(void *a1, uint32_t a2)
{
    sub_140a905b0(a1 + 416, a2); return;
}

void sub_140a905b0(struct s_140a905b0_0 *a1, uint64_t a2)
{
    uint16_t v1, v10;
    uint32_t v2, v3, v5, v11, v13, v16, v23, v27, v28, v31, v32, v33, v34, v35;
    uint64_t v4, v7, v9, v17, v24;
    void *v6, *v8, *v15, *v19, *v22, *v25, *v29;
    struct s_140a905b0_32 *v12, *v14;
    uint8_t v18, v20, v21;
    uint128_t v26, v30;
    uint64_t local_60;

    v1 = a1->f0x8_16;
    v2 = *(uint32_u *)&g_147c1cc00;
    v3 = v1 + *(uint32_u *)&g_147c1cc04;
    if (__builtin_expect(!!(v2 < v3), 0)) {
        v4 = sub_144d9c140(8, ((uint64_t)v3 << 4) + ((uint64_t)v3 << 5));
        v5 = *(uint32_u *)&g_147c1cc04;
        v6 = *(ptr_u *)&g_147c1cc08;
        if (v5 != 0) {
            v7 = 0;
            do {
                v8 = (void *)(v4 + v7);
                if (v8 != NULL) {
                    v9 = (uint64_t)v6 + 24 + v7;
                    *(uint128_u *)v8 = *(uint128_u *)(v9 - 24);
                    *(uint32_u *)(v8 + 16) = *(uint32_u *)(v9 - 8);
                    *(uint32_u *)(v8 + 20) = *(uint32_u *)(v9 - 4);
                    *(uint128_u *)(v8 + 24) = *(uint128_u *)v9;
                    *(uint64_u *)(v8 + 37) = *(uint64_u *)(v9 + 13);
                }
                v7 = v7 + 48;
            } while (((uint64_t)v5 << 4) + ((uint64_t)v5 << 5) != v7);
        }
        if (v6 != NULL) {
            sub_144d9c130(v6);
        }
        *(uint64_u *)&g_147c1cc08 = v4;
        *(uint32_u *)&g_147c1cc00 = v3;
        v10 = a1->f0x8_16;
        v11 = v3;
        a2 = (uint32_t)a2;
    } else {
        v10 = v1;
        v11 = v2;
    }
    if (__builtin_expect(!!(v10 == 0), 1)) {
        return;
    }
    v12 = (struct s_140a905b0_32 *)a1->f0x0_64;
    v13 = *(uint32_u *)&g_147c1cc04;
    v14 = v12;
    for (;;) {
        if (__builtin_expect(!!(v13 == v11), 0)) {
            sub_145ec4d50((v11 > 1 ? v11 >> 1 : 1) + v11);
            v13 = *(uint32_u *)&g_147c1cc04;
            a2 = (uint32_t)a2;
            v11 = *(uint32_u *)&g_147c1cc00;
        }
        v15 = *(ptr_u *)&g_147c1cc08;
        v16 = v13 + 1;
        *(uint32_u *)&g_147c1cc04 = v16;
        v17 = (uint64_t)v13 * 48 + (uint64_t)v15;
        if (v15 == NULL) {
            v18 = *(uint8_t *)(v17 + 44);
        } else {
            *(uint128_u *)v17 = 0;
            *(uint64_u *)(v17 + 16) = 0x1ffff0001ffff;
            *(uint32_u *)(v17 + 24) = 0;
            v19 = (void *)(v17 + 44);
            v20 = *(uint8_t *)v19 & 0xf1;
            *(uint8_t *)v19 = v20;
            v18 = v20;
        }
        *(uint32_u *)(v17 + 28) = a2;
        *(uint64_u *)v17 = v14->f0x0_64;
        *(uint64_u *)(v17 + 8) = v14->f0x8_64;
        *(uint32_u *)(v17 + 24) = v14->f0x10_32;
        *(uint64_u *)(v17 + 32) = v14->f0x14_64;
        *(uint32_u *)(v17 + 40) = v14->f0x1c_32;
        v21 = (v18 & 0xfe) | v14->f0x20_8;
        v22 = (void *)(v17 + 44);
        *(uint8_t *)v22 = v21;
        v23 = *(uint32_u *)&g_147c1cc10;
        if (v23 != 0) {
            v24 = v14->f0x0_64;
            v25 = *(ptr_u *)&g_147c1cc18;
            v26 = (uint8_t)v24 & 0x7f;
            v27 = (uint32_t)v24 >> 7;
            for (;;) {
                v28 = v27 & (v23 - 1);
                v29 = v25 + (uint64_t)v28 * 1808;
                v30 = *(uint128_t *)v29;
                v31 = movemask8x16(v_eq8x16(v30, v_shuffle8x16(v26, v26, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (__builtin_expect(!!(v31 != 0), 0)) {
                    v32 = (uint16_t)v31;
                    for (;;) {
                        v33 = ctz32(v32);
                        local_60 = v33;
                        if (*(uint64_u *)(v29 + 16 + (uint64_t)v33 * 112) == v24) {
                            v34 = (v28 << 4) | v33;
                            if (v34 == -1) goto break_b8;
                            *(uint8_t *)v22 = (v21 & 0xf3) | ((*(uint8_t *)(v25 + (uint64_t)(v34 >> 4) * 1808 + (uint64_t)(v33 & 0xf) * 112 + 122) << 1) & 4) | 8;
                            goto break_b8;
                        }
                        v35 = (v32 - 1) & v32;
                        if (v35 == 0) break;
                        v32 = v35;
                    }
                }
                if (movemask8x16(v_select8x16(v30, v_neg8x16(v30), v30) & v_ne8x16(v30, 0)) != 0) break;
                v27 = v28 + 1;
            }
        }
    break_b8:
        v14 = (void *)v14 + 40;
        if ((uint64_t)v14 == (uint64_t)v12 + (uint64_t)v10 * 40) break;
        v13 = v16;
    }
    return;
}
