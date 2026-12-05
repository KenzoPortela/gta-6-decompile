#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140ee11a0.h"
#include "unsorted/140001000.h"
#include "unsorted/140006c10.h"
#include "unsorted/140007980.h"
#include "unsorted/14000aa70.h"
#include "unsorted/140018d40.h"
#include "unsorted/140068c00.h"
#include "unsorted/140188d30.h"
#include "unsorted/1403aa0e0.h"
#include "unsorted/14335cfa0.h"
#include "unsorted/144e67f30.h"
#include "unsorted/144f2aa50.h"
#include "unsorted/1451f20f0.h"
#include "unsorted/14523b600.h"
#include "unsorted/1452ef660.h"

int32_t sub_140ee11a0(void)
{
    sub_140ee11d0();
    sub_140ee1340();
    *(uint32_u *)&g_148618350 = 0;
    *(uint64_u *)&g_148618340 = 0;
    *(uint64_u *)&g_148618348 = 0;
    return 0;
}

void sub_140ee11d0(void)
{
    uint16_t v1, v5;
    uint8_t v2;
    uint32_t v3, v9, v11, v12, v17;
    void *v4, *v7, *v16;
    struct s_140ee11d0_32 *v6;
    struct s_140ee11d0_33 *v8;
    uint64_t v10, v13, v14;
    bool v15;
    int32_t v18;

    v1 = *(uint16_u *)&g_14aaeb7c0;
    v2 = *(uint8_t *)&g_146c69946;
    *(uint8_t *)&g_146c69946 = 1;
    if (v1 == 0) {
        *(uint8_t *)&g_146c69946 = v2;
        return;
    }
    v3 = 0;
    v4 = *(ptr_u *)&g_14aaeb7b8;
    v5 = v1;
    do {
        v6 = ((struct s_140ee11d0_32 *)(*(ptr_u *)(((char *)(v4)) + ((uint64_t)v3 << 3))));
        if ((int32_t)v6->f0xe8_32 >= 1) goto continue_b3;
        v7 = (void *)v6->f0x28_64;
        if (v7 != NULL) {
            VCALL(v7, 5)(v7, v6);
            v6->f0x28_64 = 0;
        }
        ((struct class_1462e68f0 *)((struct class_1462e68f0 *)v6))->dtor();
        v8 = ((struct class_146628a10 *)(*(ptr_u *)&g_149974aa8));
        v9 = ((uint64_t)v6 - v8->f0x0_64) / v8->f0x8_32;
        v10 = v8->f0x20_64;
        v11 = ((*(uint32_u *)(v8->f0x28_64 + ((uint64_t)v9 << 2)) & 0x7fe0000) | v9) + 0x20000;
        v12 = (v11 & 0x7fe0000) != 0 ? v11 : (v9 & 0x1ffff) | 0x20000;
        v8->f0x10_32 = v8->f0x10_32 - 1;
        v13 = v12 & 0x1ffff;
        for (;;) {
            *(uint32_u *)(v8->f0x28_64 + (v13 << 2)) = ((uint32_t)v10 & 0x1ffff) | (v12 & 0x7fe0000);
            v14 = v8->f0x20_64;
            v15 = v10 == v14;
            v8->f0x20_64 = v15 ? ((v10 & 0xffffffff00000000) | v13) + 0x100000000 : v14;
            if (v10 != v14) {
                v10 = v15 ? v10 : v14;
            } else {
                break;
            }
        }
        if (v8->f0x18_64 != 0) {
            sub_140189080(v8, v6);
        }
        v16 = *(ptr_u *)&g_14aaeb7b8;
        v17 = *(uint32_u *)&g_14aaeb7c0 - 1;
        *(uint16_u *)&g_14aaeb7c0 = v17;
        *(uint64_u *)(((char *)(v16)) + ((uint64_t)(v3 & 0xffff) << 3)) = *(uint64_u *)(((char *)(v16)) + ((uint64_t)(v17 & 0xffff) << 3));
        v3 = v3 - 1;
        v5 = v17;
        v4 = *(ptr_u *)&g_14aaeb7b8;
    continue_b3:
        v18 = v3 + 1;
        v3 = v18;
    } while ((int32_t)v3 < v5);
    *(uint8_t *)&g_146c69946 = v2;
    return;
}

void sub_140ee1340(void)
{
    uint128_t v1, v11, v12, v13, v14, v19, v20, v21, v22, v23, v24, v27, v28, v29, v30, v31, v32, v33,
        v34, v35, v36;
    uint64_t v2, v6;
    struct s_140ee1340_32 *v3;
    struct s_140ee1340_33 *v4;
    uint32_t v5, v9, v10, v15, v16;
    struct s_140ee1340_35 *v7;
    struct s_140ee1340_34 *v8;
    struct s_140ee1340_36 *v17;
    void *v18, *v39;
    float v25, v26, v37;
    struct s_140ee1340_37 *v38;
    uint8_t local_118[32];
    uint128_t local_f8;

    if (*(uint32_u *)&g_14aaeb780 == 0) {
        return;
    }
    sub_144f2b0e0(&local_f8);
    if (*(uint16_u *)&g_14aaeb7c0 == 0) {
        return;
    }
    v1 = local_f8;
    v2 = 0;
    do {
        v3 = ((struct s_1400016d0_33 *)(*(ptr_u *)(*(uint64_u *)&g_14aaeb7b8 + (v2 << 3))));
        v4 = (struct s_140ee1340_33 *)v3->f0xe0_64;
        if (v4 == NULL) goto continue_b21;
        if ((uint8_t)sub_143365680(((struct s_143365680_0 *)(v4))) == 0) goto continue_b21;
        v5 = v4->f0xc0_32;
        v6 = (uint64_t)v5 & 0x1ffff;
        if (v6 == 0x1ffff) {
            v7 = NULL;
        } else {
            v8 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v5 >> 17) & 0x1f) << 3))));
            if (v8 == NULL) {
                v7 = NULL;
            } else {
                v9 = v8->f0x30_32;
                v10 = *(uint32_u *)(v8->f0x28_64 + (v6 << 2));
                v7 = (struct s_140ee1340_35 *)((((v5 >> 22) ^ ((v10 >> 17) & 0x3ff)) | ((v10 & v9) ^ v9)) != 0 ? 0 : v8->f0x8_32 * (uint32_t)v6 + v8->f0x0_64);
            }
        }
        v11 = v4->f0x2c0_32;
        v12 = v4->f0x2c4_32;
        v13 = v4->f0x2c8_32;
        v14 = v_fmuladd32x4(v_shuffle32x4(v13, v13, 0, 0, 0, 0), *(uint128_u *)(((char *)((void *)v4)) + 272), v_fmuladd32x4(v_shuffle32x4(v12, v12, 0, 0, 0, 0), *(uint128_u *)(((char *)((void *)v4)) + 256), v_fmuladd32x4(*(uint128_t *)(((char *)((void *)v4)) + 240), v_shuffle32x4(v11, v11, 0, 0, 0, 0), *(uint128_u *)(((char *)((void *)v4)) + 288))));
        if (v7 != NULL && (uint64_t)v7 != 0xffffffff && v7->f0x30_8 == 2) {
            *(uint64_u *)local_118 = 0x7f7fffff7f7fffff;
            *(uint64_u *)&local_118[8] = 0x7f7fffff7f7fffff;
            *(uint64_u *)&local_118[16] = 0xff7fffffff7fffff;
            *(uint64_u *)&local_118[24] = 0xff7fffffff7fffff;
            v15 = v7->f0xa4_32;
            if ((~v15 & 0x7ffe) != 0) {
                v16 = (v15 >> 1) & 0x3fff;
                if (((uint8_t)v15 & 1) != 0) {
                    v17 = ((struct s_140019720_34 *)(*(ptr_u *)&g_1498e6408));
                } else {
                    v17 = ((struct s_140019720_34 *)(*(ptr_u *)&g_1498e6400));
                }
                if ((((uint32_t)1 << ((uint8_t)(v15 >> 1) & 7)) & *(uint8_t *)(v17->f0x28_64 + (v16 >> 3))) != 0) {
                    v18 = (void *)(v16 * v17->f0x8_32 + v17->f0x0_64);
                    if (v18 != NULL) {
                        sub_144e67f30(((struct s_1400b5b20_0 *)(v18)), v15 >> 16, local_118);
                        v19 = *(uint128_t *)local_118;
                        v20 = *(uint128_t *)&local_118[16];
                        v21 = v4->f0x2d8_32;
                        v22 = v_fmax_x86_32x4(0, v_fmuladd32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v_fsub32x4(v19, v20), v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fadd32x4(v20, v19), v1) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)));
                        v23 = v_shuffle32x4(v_fmul32x4(v22, v22), 0, 0, 1, 2, 7);
                        v24 = v_fadd32x4(v_shuffle32x4(v23, v23, 0, 2, 4, 6), v_shuffle32x4(v23, v23, 1, 3, 5, 7));
                        v25 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v24, v24, 0, 2, 4, 6), v_shuffle32x4(v24, v24, 1, 3, 5, 7)));
                        v26 = as_f32(rsqrtss(as_u32(v25)));
                        v27 = v4->f0x2d4_32;
                        v28 = v4->f0x2d0_32;
                        v29 = v_shuffle32x4(v_fmul32x4(v_fmuladd32x4(v_shuffle32x4(v21, v21, 0, 0, 0, 0), *(uint128_u *)(((char *)((void *)v7)) + 96), v_fmuladd32x4(v_shuffle32x4(v27, v27, 0, 0, 0, 0), *(uint128_u *)(((char *)((void *)v7)) + 80), v_fmul32x4(v_shuffle32x4(v28, v28, 0, 0, 0, 0), *(uint128_u *)(((char *)((void *)v7)) + 64)))), v_fsub32x4(v1, v14)), 0, 0, 1, 2, 7);
                        v30 = v_fadd32x4(v_shuffle32x4(v29, v29, 0, 2, 4, 6), v_shuffle32x4(v29, v29, 1, 3, 5, 7));
                        v31 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v30, v30, 0, 2, 4, 6), v_shuffle32x4(v30, v30, 1, 3, 5, 7)))), u128(0xbc23d70abc23d70a, 0xbc23d70abc23d70a), u128(0x3c23d70a3c23d70a, 0x3c23d70a3c23d70a));
                        v32 = insert128(v31, as_u32(as_f32((uint32_t)v31) + as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v25) & as_u32(f32_fma(f32_fma(-0.5f, v26 * v26 * v25, 0.5f), v26, v26) * v25))), 0, 32);
                        goto L_b20;
                    }
                }
            }
        }
        v33 = v_fsub32x4(v1, v14);
        v34 = v_shuffle32x4(v_fmul32x4(v33, v33), 0, 0, 1, 2, 7);
        v35 = v_fadd32x4(v_shuffle32x4(v34, v34, 0, 2, 4, 6), v_shuffle32x4(v34, v34, 1, 3, 5, 7));
        v36 = v_fadd32x4(v_shuffle32x4(v35, v35, 0, 2, 4, 6), v_shuffle32x4(v35, v35, 1, 3, 5, 7));
        v37 = as_f32(rsqrtss((uint32_t)v36));
        v32 = insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v36)), 0, 32) & insert128(v36, as_u32(f32_fma(f32_fma(-0.5f, v37 * v37 * as_f32((uint32_t)v36), 0.5f), v37, v37) * as_f32((uint32_t)v36)), 0, 32);
    L_b20:
        v38 = (struct s_140ee1340_37 *)sub_14523b600();
        *(uint16_u *)local_118 = 1;
        v39 = (void *)v3->f0x28_64;
        VCALL(v39, 12)(v39, v3, v38, local_118);
        sub_1452ef660(v38->f0xc_32, *(uint16_u *)local_118, v3, insert128(v32, as_u32(f32_max_x86(as_f32((uint32_t)v32), 0.0f)), 0, 32), 23);
    continue_b21:
        v2 = v2 + 1;
    } while (v2 < *(uint16_u *)&g_14aaeb7c0);
    return;
}
