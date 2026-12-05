#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1407c6c60.h"
#include "unsorted/140001000.h"
#include "unsorted/140005030.h"
#include "unsorted/140005a50.h"
#include "unsorted/14000aa70.h"
#include "unsorted/140040120.h"
#include "unsorted/140180fe0.h"
#include "unsorted/140229980.h"
#include "unsorted/1406d2a60.h"
#include "unsorted/140fa1350.h"
#include "unsorted/141922310.h"
#include "unsorted/1427a6fc0.h"
#include "unsorted/144da2350.h"
#include "unsorted/14537e320.h"
#include "unsorted/145647140.h"

void sub_1407c6c60(struct s_1407c6c60_0 *a1, struct s_1407c6c60_1 *a2)
{
    uint32_t v1, v2, v4, v5, v8, v9, v10, v11, v12, v14, v22, v23, v24, v25, v26, v28, v32, v34;
    void *v3, *v6, *v19, *v21;
    uint128_t v7;
    int32_t v13;
    int64_t v15;
    uint64_t v16, v17, v18, v27, v29, v31;
    struct s_1407c6c60_32 *v20;
    uint16_t v30;
    struct s_1407c6c60_33 *v33;
    uint8_t local_b8[24];
    uint8_t local_a0[32];
    uint8_t local_7c[16];
    uint8_t local_68[32];
    uint8_t local_48[7];

    v1 = a2->f0x208_32;
    if (v1 == 0) {
        v2 = 0;
    } else {
        v3 = (void *)a2->f0x210_64;
        v4 = 0x1adbc0;
        for (;;) {
            v5 = v4 & (v1 - 1);
            v6 = v3 + (uint64_t)v5 * 144;
            v7 = *(uint128_t *)v6;
            v8 = movemask8x16(v_eq8x16(v7, u128(0x4747474747474747, 0x4747474747474747)));
            if (v8 != 0) {
                v9 = (uint16_t)v8;
                do {
                    v10 = ctz32(v9);
                    if (*(uint32_u *)(v6 + ((uint64_t)v10 << 3) + 16) != 0xd6de047) goto continue_1407c6cd7;
                    v11 = (v5 << 4) | v10;
                    if (v11 == -1) {
                        v2 = 0;
                        goto break_b7;
                    }
                    v2 = *(uint32_u *)(v3 + (uint64_t)(v11 >> 4) * 144 + ((uint64_t)(v10 & 0xf) << 3) + 20);
                    goto break_b7;
                continue_1407c6cd7:
                    v12 = (v9 - 1) & v9;
                    v9 = v12;
                } while (v9 != 0);
            }
            if (movemask8x16(v_select8x16(v7, v_neg8x16(v7), v7) & v_ne8x16(v7, 0)) != 0) {
                v2 = 0;
                break;
            }
            v4 = v5 + 1;
        }
    }
break_b7:
    *(uint32_u *)&local_7c[12] = 0xffffffff;
    *(uint64_u *)&local_7c[4] = 0xffffffffffffffff;
    *(uint8_t *)&local_48[6] = 0;
    *(uint16_u *)&local_48[4] = 0;
    v13 = a1->f0x1c_32;
    if (v13 != 0) {
        *(uint32_u *)&local_68[20] = v2;
        if (v13 < 1) {
            v14 = 0xe4df46d5;
        } else {
            *(uint64_u *)&local_68[24] = 0;
            *(uint32_u *)local_48 = 0;
            *(ptr_u *)&local_a0[16] = a2;
            *(uint64_u *)&local_a0[24] = (uint32_t)v13;
            v15 = 0;
            v16 = 16;
            v17 = 11;
            do {
                if (v15 >= (int32_t)a1->f0x1c_32) {
                    v18 = 0;
                } else {
                    v18 = *(uint32_u *)(a1->f0x20_64 + v16);
                }
                v19 = (void *)a1->f0x10_64;
                v20 = (struct s_1407c6c60_32 *)sub_1407c6ff0(a2, v18);
                v21 = v19 + v17;
                v22 = ((uint32_t)*(uint8_t *)v21 >> 4) & 7;
                if (v20 != NULL) {
                    sub_1407c6fb0(v20->f0x24_16, local_68, 0x90810417);
                    if (v22 <= 4 && v22 != 3) {
                        v23 = *(uint32_u *)local_48;
                        v24 = *(uint32_u *)local_68;
                        *(uint32_u *)local_48 = v24 != 0 ? (v23 == 0 ? v24 : v23) : v23;
                    }
                    v25 = ((uint32_t)*(uint8_t *)v21 >> 4) & 7;
                    if ((uint8_t)v25 < 3) {
                        v26 = v20->f0x20_32;
                        *(uint8_t *)(local_48 + v25 + 4) = 1;
                        *(uint32_u *)(local_48 + ((uint64_t)v25 << 2) - 48) = v26;
                    }
                }
                a2 = *(ptr_u *)&local_a0[16];
                if ((uint8_t)sub_14537e320(a2->f0x8c_32, a2->f0x90_64) != 0) goto continue_1407c6e04;
                if ((uint8_t)v22 <= 4) {
                    v27 = *(uint64_u *)&local_68[24];
                    *(uint64_u *)&local_68[24] = (v27 & 0xffffffffffffff00) | ((uint8_t)v27 | lshr8(23, (uint8_t)v22));
                }
            continue_1407c6e04:
                v15 = v15 + 1;
                v16 = v16 + 272;
                v17 = v17 + 16;
            } while (*(uint64_u *)&local_a0[24] != (uint64_t)v15);
            v14 = (*(uint8_t *)&local_68[24] & 1) != 0 ? *(uint32_u *)local_48 : 0xe4df46d5;
        }
        v28 = *(uint32_u *)&local_68[20];
        if (v28 != 0) {
            v2 = v28;
            goto L_b24;
        }
        if ((uint8_t)sub_14537e320(a2->f0x8c_32, a2->f0x90_64) == 1) {
            v29 = 0xe4df46d5;
        } else {
            v29 = v14;
        }
        sub_1407c7080(local_68, v29);
        v2 = *(uint32_u *)local_68;
    }
    if (v2 == 0) goto L_b25;
L_b24:
    v30 = *(uint16_u *)&local_48[4];
    v31 = *(uint64_u *)&local_7c[4];
    v32 = *(uint32_u *)&local_7c[12];
    *(uint8_t *)&local_7c[2] = *(uint8_t *)&local_48[6];
    *(uint64_u *)local_a0 = v31;
    *(uint32_u *)&local_a0[8] = v32;
    *(uint16_u *)local_7c = v30;
    sub_1407c7090(v2, local_a0, local_7c, a1);
L_b25:
    __chkstk();
    *(ptr_u *)&local_68[8] = local_b8;
    *(uint64_u *)local_68 = 2;
    if ((uint8_t)sub_140fa1440(a2, 0xba4b241, local_68) != 0 && *(uint32_u *)&local_68[4] == 2) {
        v33 = *(ptr_u *)&local_68[8];
        v34 = v33->f0x0_32 & 0xffffff;
        a1->f0x2f4_32 = v33->f0x4_32;
        a1->f0x2f0_32 = v34 | 0x1000000;
    }
    a1->f0x2d4_32 = v2;
    return;
}

void sub_1407c6fb0(uint16_t a1, void *a2, uint32_t a3)
{
    struct s_1407c6fb0_32 *v1;

    v1 = (struct s_1407c6fb0_32 *)sub_1406d2a60(a1);
    if (v1 == NULL) {
        *(uint32_u *)a2 = 0;
        return;
    }
    sub_1427be6a0(a2, v1->f0x0_64, v1->f0x8_16, a3); return;
}

void *sub_1407c6ff0(struct s_1407c6ff0_0 *a1, uint32_t a2)
{
    uint32_t v1, v3;
    uint64_t v2, v4;
    struct s_1407c6ff0_33 *v5;

    v1 = a1->f0x98_32;
    if (v1 == 0) {
        return NULL;
    }
    v2 = 0;
    for (;;) {
        v3 = (uint32_t)sub_144da2350(v2);
        v4 = *(uint64_u *)((void *)a1 + ((uint64_t)(v3 / 3) << 3) + 160) + (uint64_t)(v3 % 3) * 40;
        if (*(uint32_u *)(*(uint64_u *)v4 + 80) == a2) break;
        v2 = v2 + 1;
        if (v1 == v2) {
            return NULL;
        }
    }
    v5 = *(ptr_u *)(v4 + 24);
    if (v5 != NULL) {
        return (void *)v5->f0x10_64;
    }
    return NULL;
}

void sub_1407c7080(void *a1, uint32_t a2)
{
    sub_1427be670(a1, a2); return;
}

void sub_1407c7090(uint32_t a1, struct s_1407c7090_1 *a2, void *a3, struct s_1407c7090_3 *a4)
{
    struct s_1407c7090_32 *v1;
    struct s_1407c7090_33 *v2;
    float v3;
    uint128_t v4, v5, v6, v7, v8, v9, v10, v12;
    uint32_t v11, v13, v14, v15, v16, v17, v18;
    uint32_t local_cc;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;

    v1 = (struct s_1407c7090_32 *)sub_1427be250(a1);
    v2 = (struct s_1407c7090_33 *)sub_141922440(v1->f0x20_32);
    v3 = v1->f0x18_f32;
    v4 = *(uint128_t *)((void *)v1 + 16);
    if (0.0f >= v3) {
        v5 = 0;
    } else if (0.0031308f >= v3) {
        v5 = (uint128_t)as_u32(v3 * 12.92f);
    } else if (!(1.0f >= v3)) {
        v5 = 0x3f800000;
    } else {
        v5 = insert128(0x3f870a3d, as_u32(f32_fma(as_f32((uint32_t)as_u128(powf(v3, 0.41666666f))), 1.055f, -0.055f)), 0, 32);
    }
    v6 = v_shuffle32x4(v4, v4, 1, 1, 3, 3);
    if (0.0f >= as_f32((uint32_t)v6)) {
        v7 = 0;
    } else if (0.0031308f >= as_f32((uint32_t)v6)) {
        v7 = insert128(v6, as_u32(as_f32((uint32_t)v6) * 12.92f), 0, 32);
    } else if (!(1.0f >= as_f32((uint32_t)v6))) {
        v7 = 0x3f800000;
    } else {
        v7 = insert128(0x3f870a3d, as_u32(f32_fma(as_f32((uint32_t)as_u128(powf(v6, 0.41666666f))), 1.055f, -0.055f)), 0, 32);
    }
    if (0.0f >= as_f32((uint32_t)v4)) {
        v8 = 0;
    } else if (0.0031308f >= as_f32((uint32_t)v4)) {
        v8 = insert128(v4, as_u32(as_f32((uint32_t)v4) * 12.92f), 0, 32);
    } else if (!(1.0f >= as_f32((uint32_t)v4))) {
        v8 = 0x3f800000;
    } else {
        v8 = insert128(0x3f870a3d, as_u32(f32_fma(as_f32((uint32_t)as_u128(powf(v4, 0.41666666f))), 1.055f, -0.055f)), 0, 32);
    }
    v9 = *(uint128_t *)((void *)v2 + 16);
    v10 = rcpps(v9);
    v11 = pshufb(v_ftosi_rtz32x4(v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmuladd32x4(u128(0x437f0000437f0000, 0x437f0000437f0000), v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(v8, v7, 0, 4, 2, 3), v5, 0, 1, 4, 3), 0x3f800000, 0, 1, 2, 4), u128(0x3f0000003f000000, 0x3f0000003f000000)), 0), u128(0x437f0000437f0000, 0x437f0000437f0000))), 0xc080400);
    v12 = v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v10, v9, u128(0xbf800000bf800000, 0xbf800000bf800000))), v10, v10);
    if (*(uint8_t *)a3 != 1) {
        v13 = v11;
    } else {
        v14 = a2->f0x0_32;
        local_88 = v12;
        local_78 = v4;
        sub_1427be260(&local_cc, &local_78, &local_88, v14);
        v13 = local_cc;
    }
    a4->f0x2c8_32 = v13;
    if (*(uint8_t *)(a3 + 1) != 1) {
        v15 = v11;
    } else {
        v16 = a2->f0x4_32;
        local_a8 = v12;
        local_98 = v4;
        sub_1427be260(&local_cc, &local_98, &local_a8, v16);
        v15 = local_cc;
    }
    a4->f0x2cc_32 = v15;
    if (*(uint8_t *)(a3 + 2) == 1) {
        v17 = a2->f0x8_32;
        local_c8 = v12;
        local_b8 = v4;
        sub_1427be260(&local_cc, &local_b8, &local_c8, v17);
        v11 = local_cc;
    }
    a4->f0x2d0_32 = v11;
    v18 = v2->f0xb0_32 & 0xffffff;
    a4->f0x2f4_32 = v2->f0xb4_32;
    a4->f0x2f0_32 = v18;
    return;
}
