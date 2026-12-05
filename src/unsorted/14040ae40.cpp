#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14040ae40.h"
#include "unsorted/140001000.h"
#include "unsorted/140004380.h"
#include "unsorted/140008bd0.h"
#include "unsorted/14005b270.h"
#include "unsorted/1401d5fa0.h"
#include "unsorted/14020c490.h"
#include "unsorted/1402e5390.h"
#include "unsorted/140327520.h"
#include "unsorted/1403f7e30.h"
#include "unsorted/140d47ec0.h"
#include "unsorted/141773b30.h"
#include "unsorted/141b7b630.h"
#include "unsorted/141bab940.h"
#include "unsorted/14344df80.h"
#include "unsorted/144dc06e0.h"
#include "unsorted/144e634f0.h"
#include "unsorted/144ecf830.h"
#include "unsorted/1455db8cc.h"

void sub_14040ae40(struct class_146404bd0 *a1, struct s_14040ae40_1 *a2)
{
    uint32_t v1, v3, v5, v7, v8, v9, v11, v12, v13, v16, v18, v19, v22, v26, v27, v30, v31, v32, v34,
        v35, v40, v44, v45;
    struct s_14040ae40_33 *v2;
    void *v4, *v6, *v10, *v36;
    uint64_t v14, v15, v17, v23, v25;
    struct s_14040ae40_35 *v20;
    struct s_14040ae40_36 *v21;
    struct s_14040ae40_41 *v24;
    uint8_t v28, v41;
    struct s_14040ae40_40 *v29;
    struct s_14040ae40_38 *v33;
    uint128_t v37, v38, v39, v42;
    int32_t v43;
    uint8_t local_2b8[40];
    uint8_t local_288[18];
    uint128_t local_268;
    uint128_t local_258;
    uint8_t local_248[392];

    sub_144ecf9d0(((struct s_1401774e0_36 *)(a1)));
    if (a2 == NULL) {
        sub_144ecf9b0();
        return;
    }
    v1 = a1->f0x7f0_32;
    if (v1 == 0x1ffff) {
        sub_144ecf9b0();
        return;
    }
    v2 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe8c8));
    v3 = v1 & 0x1ffff;
    v4 = (void *)v2->f0x28_64;
    v5 = *(uint32_u *)(((char *)(v4)) + ((uint64_t)v3 << 2));
    if ((~v5 & v2->f0x30_32) != 0) {
        sub_144ecf9b0();
        return;
    }
    if ((v5 & 0x7fe0000) != (v1 & 0xfffe0000)) {
        sub_144ecf9b0();
        return;
    }
    v6 = (void *)v2->f0x0_64;
    if (v6 == NULL) {
        sub_144ecf9b0();
        return;
    }
    v7 = v2->f0x8_32;
    a1->f0xaa0_32 = 0;
    v8 = a1->f0x8bc_32;
    v9 = v3 * v7;
    v10 = ((char *)(v6)) + v9;
    if (v8 != a1->f0x8b8_32) {
        v11 = v9 / v7;
        if (v8 != 0) {
            v12 = v11 & 0x1ffff;
            v13 = (*(uint32_u *)(((char *)(v4)) + ((uint64_t)v12 << 2)) & 0xfffe0000) | v12;
            v14 = 0;
            do {
                if (*(uint32_u *)(((char *)((void *)a1)) + v14 + 2240) == v13) goto L_b11;
                v14 = v14 + 4;
            } while ((uint64_t)v8 << 2 != v14);
        }
        a1->f0x8bc_32 = v8 + 1;
        v15 = (uint64_t)a1 + ((uint64_t)v8 << 2) + 2240;
        *(uint32_u *)v15 = 0x1ffff;
        v16 = (uint32_t)(((uint64_t)v10 - v2->f0x0_64) / v2->f0x8_32) & 0x1ffff;
        *(uint32_u *)v15 = (*(uint32_u *)(v2->f0x28_64 + ((uint64_t)v16 << 2)) & 0xfffe0000) | v16;
    }
L_b11:
    ((struct class_14666b770 *)((struct class_14666b770 *)local_248))->ctor();
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v17 = a1->f0xa30_64;
    if ((v17 >> 28) & 1) {
        a1->f0xa30_64 = v17 & 0xffffffffefffffff;
        v18 = 8;
        v19 = 0;
    } else {
        v18 = 0;
        v19 = 1024;
    }
    if ((uint8_t)(*(uint8_t *)(((char *)(v10)) + 250) - 9) <= 2) {
        v20 = ((struct s_1403f2080_40 *)(*(ptr_u *)(((char *)(v10)) + 32)));
        if (v20 != NULL && (int8_t)v20->f0x408_8 >= 0) {
            *(uint32_u *)&local_248[388] = 0x3dcccccd;
            v21 = (struct s_14040ae40_36 *)sub_144e63d10(a2->f0x9c_32);
            if (v21 != NULL) {
                v21->f0x234_8 = v21->f0x234_8 | 8;
            }
        }
    }
    v22 = *(uint32_u *)&local_248[64];
    v23 = (uint64_t)v22 & 0x1ffff;
    if (v23 != 0x1ffff) {
        v24 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v22 >> 17) & 0x1f) << 3))));
        if (v24 == NULL) {
            v25 = 0;
        } else {
            v26 = v24->f0x30_32;
            v27 = *(uint32_u *)(v24->f0x28_64 + (v23 << 2));
            v25 = (((v22 >> 22) ^ ((v27 >> 17) & 0x3ff)) | ((v27 & v26) ^ v26)) == 0 ? v24->f0x8_32 * (uint32_t)v23 + v24->f0x0_64 : 0;
        }
    } else {
        v25 = 0;
    }
    if (v25 != (uint64_t)v10) {
        v28 = *(uint8_t *)(((char *)(v10)) + 48);
        v29 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v28 << 3))));
        v30 = (uint32_t)(((uint64_t)v10 - v29->f0x0_64) / v29->f0x8_32) & 0x1ffff;
        *(uint32_u *)&local_248[64] = (((uint32_t)v28 & 0x1f) << 17) | ((*(uint32_u *)(v29->f0x28_64 + ((uint64_t)v30 << 2)) << 5) & 0xffc00000) | v30;
    }
    *(uint32_u *)&local_248[308] = *(uint32_u *)(g_14616e140 + ((uint64_t)!((*(uint32_u *)(sub_140d489f0(a1->f0x224_32, a1->f0x2cc_32) + 248) >> 8) & 1) << 2));
    sub_140401cf0(((struct s_1401774e0_36 *)(a1)), local_2b8);
    v31 = *(uint32_u *)local_2b8;
    if (*(uint32_u *)&local_248[360] != v31) {
        *(uint32_u *)&local_248[360] = v31;
    }
    if (a1->f0x6ea_8 == 1) {
        v32 = a1->f0x6f4_32;
        if (v32 != 0x1ffff) {
            v33 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
            v34 = v32 & 0x1ffff;
            v35 = *(uint32_u *)(v33->f0x28_64 + ((uint64_t)v34 << 2));
            if ((~v35 & v33->f0x30_32) == 0 && (v35 & 0x7fe0000) == (v32 & 0xfffe0000)) {
                v36 = (void *)v33->f0x0_64;
                if (v36 != NULL) {
                    local_258 = *(uint128_t *)(((char *)(v36)) + v34 * v33->f0x8_32 + 112);
                    sub_144dc3790(&local_258, local_2b8);
                    local_268 = *(uint128_t *)(((char *)((void *)a2)) + 112);
                    sub_144dc3790(&local_268, local_288);
                    v37 = v_fsub32x4(*(uint128_t *)local_2b8, *(uint128_u *)local_288);
                    if (3.5f >= as_f32((uint32_t)v_shuffle64x2(v37, v37, 1, 2) & 0x7fffffff) && (v38 = v_shuffle32x4(v_fmul32x4(v37, v37), 0, 0, 1, 2, 7), v39 = v_fadd32x4(v_shuffle32x4(v38, v38, 0, 2, 4, 6), v_shuffle32x4(v38, v38, 1, 3, 5, 7)), 625.0f >= as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v39, v39, 0, 2, 4, 6), v_shuffle32x4(v39, v39, 1, 3, 5, 7))))) {
                        if (*(uint32_u *)&local_248[112] != 5) {
                            *(uint32_u *)&local_248[112] = 5;
                        }
                        v40 = 0x8000;
                        v41 = 1;
                        goto L_b38;
                    }
                }
            }
        }
    }
    if (*(uint32_u *)&local_248[112] != 9) {
        *(uint32_u *)&local_248[112] = 9;
    }
    if (*(uint32_u *)&local_248[136] == 0) {
        a1->f0xa32_8 = a1->f0xa32_8 | 4;
        v40 = 0;
        v41 = 0;
    } else {
        *(uint32_u *)&local_248[136] = 0;
        a1->f0xa32_8 = a1->f0xa32_8 | 4;
        v40 = 0;
        v41 = 0;
    }
L_b38:
    *(uint32_u *)&local_2b8[16] = v18;
    *(uint32_u *)&local_2b8[20] = v40;
    *(uint64_u *)&local_2b8[24] = 0;
    *(uint32_u *)&local_2b8[32] = 0;
    *(uint32_u *)&local_2b8[36] = v19;
    if ((((uint128_t)*(uint64_u *)&local_2b8[32] ^ (uint128_t)*(uint64_u *)&local_248[200]) | (*(uint128_u *)&local_2b8[16] ^ *(uint128_u *)&local_248[184])) != 0) {
        v42 = *(uint128_u *)&local_2b8[16];
        *(uint64_u *)&local_248[200] = *(uint64_u *)&local_2b8[32];
        *(uint128_u *)&local_248[184] = v42;
    }
    v43 = *(uint32_u *)&local_248[184];
    if (v43 >= 0) {
        *(uint32_u *)&local_248[184] = (uint32_t)v43 | 0x80000000;
    }
    v44 = *(uint32_u *)&local_248[204];
    if (!((v44 >> 18) & 1)) {
        *(uint32_u *)&local_248[204] = v44 | 0x40000;
    }
    sub_14020d670(((struct s_1401774e0_36 *)(a1)), ((struct s_1401774e0_36 *)(sub_141bab940(((struct s_1417731a0_1 *)(local_248))))), 0);
    v45 = *(uint32_u *)(sub_140d489f0(a1->f0x224_32, a1->f0x2cc_32) + 248);
    *(ptr_u *)local_288 = v10;
    *(ptr_u *)&local_288[8] = a2;
    *(ptr_u *)local_2b8 = local_288;
    *(ptr_u *)&local_2b8[8] = (void *)sub_14344df80;
    *(uint8_t *)&local_288[16] = v41;
    *(ptr_u *)&local_2b8[16] = (void *)sub_141b7b630;
    *(ptr_u *)&local_2b8[24] = (void *)sub_140004380;
    *(uint8_t *)&local_288[17] = (uint8_t)(v45 >> 29) & 1;
    sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_2b8)));
    sub_144ecf9b0();
    return;
}
