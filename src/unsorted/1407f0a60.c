#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1407f0a60.h"
#include "unsorted/140001000.h"
#include "unsorted/140003a10.h"
#include "unsorted/1400044d0.h"
#include "unsorted/140006c10.h"
#include "unsorted/14001cc30.h"
#include "unsorted/140035fd0.h"
#include "unsorted/140038430.h"
#include "unsorted/1400461f0.h"
#include "unsorted/1400554e0.h"
#include "unsorted/140073ec0.h"
#include "unsorted/140095400.h"
#include "unsorted/1400ea7f0.h"
#include "unsorted/140137420.h"
#include "unsorted/1401cc730.h"
#include "unsorted/1402ee070.h"
#include "unsorted/1404305d0.h"
#include "unsorted/140430600.h"
#include "unsorted/140689110.h"
#include "unsorted/142913630.h"
#include "unsorted/144e65310.h"
#include "unsorted/144ec8200.h"
#include "unsorted/144f50d60.h"
#include "unsorted/1453e4d70.h"
#include "unsorted/145404520.h"
#include "unsorted/1455db8cc.h"

void sub_1407f0a60(void)
{
    struct s_1407f0a60_32 *v1;
    struct s_1407f0a60_33 *v2;
    uint32_t v3, v12, v13, v17, v18, v21, v30, v31, v35, v36, v39;
    uint64_t v4, v5, v6, v8, v22, v23, v24, v26;
    struct s_1407f0a60_34 *v7;
    struct s_1407f0a60_35 *v9;
    void *v10, *v28;
    uint16_t v11, v29;
    uint8_t v14, v19, v20, v32, v37, v38;
    uint128_t v15, v16, v33, v34;
    struct s_1407f0a60_36 *v25;
    struct s_1407f0a60_37 *v27;
    uint32_t local_e8;
    uint8_t local_e4[12];
    uint8_t local_d8[48];
    uint8_t local_a8[32];
    uint8_t local_88[32];
    uint8_t local_68[32];

    v1 = (struct s_1407f0a60_32 *)sub_144f50d60();
    v2 = *(ptr_u *)(g_1497dfe58 + (int64_t)*(int32_u *)&g_14a210d14 * 1352 + (uint64_t)v1->f0xc_32 * 24 + 528);
    v3 = v2->f0x4a4_32;
    sub_1407f0ff0(local_d8);
    if (v3 == 0) {
        return;
    }
    v4 = 30;
    v5 = 0;
    do {
        v6 = v2->f0x4a8_64 + v4;
        if ((*(uint8_t *)(v6 - 10) & 0x40) == 0) goto continue_b4;
        v7 = *(ptr_u *)(v6 - 22);
        if ((uint32_t)sub_1407f0f00(v7->f0x8_64, ctz32((uint32_t)*(uint16_u *)v6 & 0x1f)) != 0) goto continue_b4;
        v8 = VCALL(v7, 10)(v7);
        v9 = (struct s_1407f0a60_35 *)sub_1401cc730((uint32_t)v5);
        v10 = (void *)v9 + 16;
        *(uint128_t *)&local_d8[16] = *(uint128_t *)v9;
        *(uint128_t *)&local_d8[32] = *(uint128_t *)v10;
        v11 = *(uint16_u *)(v2->f0x4a8_64 + v4);
        if (__builtin_expect(!!((v11 >> 13) & 1), 0)) {
            v12 = ((uint32_t)v11 >> 5) & 0xff;
            local_e8 = v12;
            *(uint32_u *)&local_e4[8] = ctz32((uint32_t)v11 & 0x1f);
            *(uint32_u *)local_e4 = v12;
            *(uint8_t *)&local_e4[4] = 0;
            v13 = v9->f0x40_32;
            v14 = (uint8_t)(v9->f0x48_32 >> 27) & 7;
            *(uint128_t *)local_68 = *(uint128_t *)v9;
            *(uint128_t *)&local_68[16] = *(uint128_t *)v10;
            sub_1407f1050(local_d8, local_68, v7->f0x8_64, local_e4, v14, v13);
            v15 = *(uint128_t *)&local_d8[16];
            v16 = *(uint128_t *)&local_d8[32];
            *(uint32_u *)&local_e4[8] = ctz32((uint32_t)*(uint16_u *)(v2->f0x4a8_64 + v4) & 0x1f) + 1;
            *(uint32_u *)local_e4 = local_e8 ^ 0xff;
            *(uint8_t *)&local_e4[4] = 1;
            v17 = v9->f0x40_32;
            v18 = v9->f0x48_32;
            *(uint128_t *)local_88 = v15;
            *(uint128_t *)&local_88[16] = v16;
            sub_1407f1050(local_d8, local_88, v7->f0x8_64, local_e4, (uint8_t)(v18 >> 27) & 7, v17);
        } else {
            *(uint32_u *)&local_e4[8] = ctz32((uint32_t)v11 & 0x1f);
            *(uint32_u *)local_e4 = (uint8_t)v8;
            v19 = (uint8_t)(v9->f0x48_32 >> 27) & 7;
            if (v19 == 5) {
                v20 = 0;
            } else {
                v20 = v19;
            }
            *(uint8_t *)&local_e4[4] = ((v20 & 1) == 0) & (v20 != 6);
            v21 = v9->f0x40_32;
            *(uint128_t *)local_a8 = *(uint128_t *)v9;
            *(uint128_t *)&local_a8[16] = *(uint128_t *)v10;
            sub_1407f1050(local_d8, local_a8, v7->f0x8_64, local_e4, v19, v21);
        }
    continue_b4:
        v5 = v5 + 1;
        v4 = v4 + 32;
    } while (v3 != v5);
    v22 = 30;
    v23 = 0;
    do {
        v24 = v2->f0x4a8_64 + v22;
        if ((*(uint8_t *)(v24 - 10) & 0x40) == 0) goto continue_b12;
        v25 = *(ptr_u *)(v24 - 22);
        if ((uint32_t)sub_1407f0f00(v25->f0x8_64, ctz32((uint32_t)*(uint16_u *)v24 & 0x1f)) != 1) goto continue_b12;
        v26 = VCALL(v25, 10)(v25);
        v27 = (struct s_1407f0a60_37 *)sub_1401cc730((uint32_t)v23);
        v28 = (void *)v27 + 16;
        *(uint128_t *)&local_d8[16] = *(uint128_t *)v27;
        *(uint128_t *)&local_d8[32] = *(uint128_t *)v28;
        v29 = *(uint16_u *)(v2->f0x4a8_64 + v22);
        if (__builtin_expect(!!((v29 >> 13) & 1), 0)) {
            v30 = ((uint32_t)v29 >> 5) & 0xff;
            local_e8 = v30;
            *(uint32_u *)&local_e4[8] = ctz32((uint32_t)v29 & 0x1f);
            *(uint32_u *)local_e4 = v30;
            *(uint8_t *)&local_e4[4] = 0;
            v31 = v27->f0x40_32;
            v32 = (uint8_t)(v27->f0x48_32 >> 27) & 7;
            *(uint128_t *)local_68 = *(uint128_t *)v27;
            *(uint128_t *)&local_68[16] = *(uint128_t *)v28;
            sub_1407f1050(local_d8, local_68, v25->f0x8_64, local_e4, v32, v31);
            v33 = *(uint128_t *)&local_d8[16];
            v34 = *(uint128_t *)&local_d8[32];
            *(uint32_u *)&local_e4[8] = ctz32((uint32_t)*(uint16_u *)(v2->f0x4a8_64 + v22) & 0x1f) + 1;
            *(uint32_u *)local_e4 = local_e8 ^ 0xff;
            *(uint8_t *)&local_e4[4] = 1;
            v35 = v27->f0x40_32;
            v36 = v27->f0x48_32;
            *(uint128_t *)local_88 = v33;
            *(uint128_t *)&local_88[16] = v34;
            sub_1407f1050(local_d8, local_88, v25->f0x8_64, local_e4, (uint8_t)(v36 >> 27) & 7, v35);
        } else {
            *(uint32_u *)&local_e4[8] = ctz32((uint32_t)v29 & 0x1f);
            *(uint32_u *)local_e4 = (uint8_t)v26;
            v37 = (uint8_t)(v27->f0x48_32 >> 27) & 7;
            if (v37 == 5) {
                v38 = 0;
            } else {
                v38 = v37;
            }
            *(uint8_t *)&local_e4[4] = ((v38 & 1) == 0) & (v38 != 6);
            v39 = v27->f0x40_32;
            *(uint128_t *)local_a8 = *(uint128_t *)v27;
            *(uint128_t *)&local_a8[16] = *(uint128_t *)v28;
            sub_1407f1050(local_d8, local_a8, v25->f0x8_64, local_e4, v37, v39);
        }
    continue_b12:
        v23 = v23 + 1;
        v22 = v22 + 32;
    } while (v3 != v23);
    return;
}

int32_t sub_1407f0f00(void *a1, int32_t a2)
{
    struct s_1407f0f00_32 *v1;
    struct s_1407f0f00_33 *v2;
    uint8_t v3, v9;
    void *v4, *v5, *v6, *v7, *v8, *v11;
    uint32_t v10;

    if ((~(uint32_t)sub_144e65310(a1 + 32, (uint32_t)a2) & 0x140) != 0) {
        return 2;
    }
    v1 = (struct s_1407f0f00_32 *)sub_1453e4d70(a1, (uint32_t)a2);
    if ((uint8_t)sub_144ec8200(v1) == 0) {
        return 2;
    }
    v2 = (struct s_1407f0f00_33 *)v1->f0x0_64;
    if (v2->f0xd10_32 != 0x7f3a6aa9) {
        return 2;
    }
    v3 = *(uint8_t *)&g_147b9a248;
    if (v3 == 0) {
        return 2;
    }
    v4 = *(ptr_u *)(v2->f0x0_64 + 80);
    v5 = (void *)v2->f0xc88_64;
    v6 = v4 + ((uint32_t)v3 << 4);
    v7 = v5 + (uint64_t)*(uint16_u *)v5 * 24;
    v8 = (void *)v1->f0x8_64;
    if (*(uint32_u *)(*(uint64_u *)(v8 + ((uint64_t)*(uint16_u *)(v6 - 8) << 3)) + *(uint16_u *)(v7 + (uint64_t)*(uint16_u *)(v6 - 6) * 24 + 12)) != 0) {
        v9 = *(uint8_t *)&g_147b9a24a;
        if (__builtin_expect(!!(v9 == 0), 1)) {
            v10 = 0;
        } else {
            v11 = v4 + ((uint32_t)v9 << 4);
            v10 = f32_to_i32_trunc(*(float_u *)(*(uint64_u *)(v8 + ((uint64_t)*(uint16_u *)(v11 - 8) << 3)) + *(uint16_u *)(v7 + 8 + (uint64_t)*(uint16_u *)(v11 - 6) * 24 + 4))) & 1;
        }
    } else {
        v10 = 2;
    }
    return v10;
}

void *sub_1407f0ff0(void *a1)
{
    uint64_t v1;
    uint128_t v2, v3, v4;

    v1 = (int64_t)*(int32_u *)&g_14a210d14 * 1840;
    v2 = *(uint128_u *)(g_14a94bc90 + v1) ^ u128(0x8000000080000000, 0x8000000080000000);
    v3 = v_fmul32x4(v_shuffle32x4(0, *(uint128_u *)(g_14a94bca0 + v1), 4, 5, 6, 3), v2);
    v4 = v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7));
    *(uint128_t *)a1 = v_shuffle32x4(v2, v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7)) ^ u128(0x8000000080000000, 0x8000000080000000), 0, 1, 2, 4);
    return a1;
}

uint64_t sub_1407f1050(uint64_t a1, void *a2, void *a3, struct s_1407f1050_3 *a4, uint8_t a5, uint32_t a6)
{
    uint64_t v1, v6, v26, v28, v31, v34, v46;
    uint32_t v2, v4, v27, v29, v33, v41;
    uint128_t v3, v16, v19, v35, v36, v37, v38, v39;
    struct s_1407f1050_33 *v5;
    struct s_1407f1050_34 *v7;
    uint8_t v8, v14, v18, v22, v24, v25, v42, v43, v44;
    void *v9, *v10, *v11, *v12, *v13, *v15, *v17, *v20, *v21, *v23, *v45, *v47;
    struct s_1407f1050_40 *v30;
    float v32;
    int64_t v40;
    uint64_t local_100;
    uint128_t local_f8;
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;

    v1 = *(int32_u *)&g_14a210d14;
    local_100 = a1;
    v2 = a4->f0x8_32;
    v3 = *(uint128_t *)(g_14a94bca0 + v1 * 1840);
    v4 = ~(uint32_t)sub_144e65310(a3 + 32, v2);
    if ((v4 & 0x140) != 0) {
        return v4;
    }
    v5 = (struct s_1407f1050_33 *)sub_1453e4d70(a3, v2);
    v6 = sub_144ec8200(v5);
    if ((uint8_t)v6 == 0) {
        return v6;
    }
    v7 = (struct s_1407f1050_34 *)v5->f0x0_64;
    if (__builtin_expect(!!(v7->f0xd10_32 != 0x7f3a6aa9), 1)) {
        return v6;
    }
    v8 = *(uint8_t *)&g_147b9a248;
    if (v8 == 0) {
        return (v6 & 0xffffffffffffff00) | v8;
    }
    v9 = (void *)v7->f0xc88_64;
    v10 = (void *)v5->f0x8_64;
    v11 = *(ptr_u *)(v7->f0x0_64 + 80);
    v12 = v11 + ((uint32_t)v8 << 4);
    v13 = v9 + (uint64_t)*(uint16_u *)v9 * 24;
    v6 = *(uint64_u *)(v10 + ((uint64_t)*(uint16_u *)(v12 - 8) << 3));
    if (*(uint32_u *)(v6 + *(uint16_u *)(v13 + (uint64_t)*(uint16_u *)(v12 - 6) * 24 + 12)) == 0) {
        return v6;
    }
    if (__builtin_expect(!!((uint8_t)sub_1407f1480(v5) != 0), 0)) {
        v14 = *(uint8_t *)&g_147b9a255;
        v15 = v13 + 8;
        if (__builtin_expect(!!(v14 == 0), 1)) {
            v16 = 0x43fa0000;
        } else {
            v17 = v11 + ((uint32_t)v14 << 4);
            v16 = *(uint32_u *)(*(uint64_u *)(v10 + ((uint64_t)*(uint16_u *)(v17 - 8) << 3)) + *(uint16_u *)(v15 + (uint64_t)*(uint16_u *)(v17 - 6) * 24 + 4));
        }
        v18 = *(uint8_t *)&g_147b9a256;
        if (v18 == 0) {
            v19 = 0x44bb8000;
        } else {
            v20 = v11 + ((uint32_t)v18 << 4);
            v19 = *(uint32_u *)(*(uint64_u *)(v10 + ((uint64_t)*(uint16_u *)(v20 - 8) << 3)) + *(uint16_u *)(v15 + (uint64_t)*(uint16_u *)(v20 - 6) * 24 + 4));
        }
        v21 = (void *)*(uint64_t __seg_gs *)0x58;
        v22 = *(uint8_t *)(*(uint64_u *)(v21 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
        if (v22 == 0) {
            sub_1455db994();
            v23 = (void *)*(uint64_t __seg_gs *)0x58;
            v24 = *(uint8_t *)(*(uint64_u *)(v23 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
        } else {
            v24 = v22;
        }
        v25 = a5;
        v26 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4824;
        v27 = *(uint32_u *)v26;
        if (__builtin_expect(!!(((uint8_t)v27 & 6) != 0), 0)) {
            v28 = 356;
            v29 = v27;
        } else {
            if (__builtin_expect(!!(v24 == 0), 0)) {
                sub_1455db994();
                v30 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                v29 = *(uint32_u *)v26;
                v24 = v30->f0x8_8;
            } else {
                v29 = v27;
            }
            v28 = (uint64_t)((v29 & 0x20) >> 5 << 7) + 228;
        }
        v31 = (uint64_t)v25 << 2;
        v32 = *(float_u *)((void *)&g_14a15e080 + v28 + v31);
        if (v24 == 0) {
            sub_1455db994();
            v29 = *(uint32_u *)v26;
        }
        v33 = a6;
        if (__builtin_expect(!!(((uint8_t)v29 & 6) != 0), 0)) {
            v34 = 300;
        } else {
            if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
                sub_1455db994();
                v29 = *(uint32_u *)v26;
            }
            v34 = (uint64_t)((v29 & 0x20) >> 5 << 7) + 172;
        }
        v35 = v_shuffle32x4((uint128_t)v33, (uint128_t)v33, 0, 0, 0, 0);
        v36 = (uint128_t)as_u32(v32 * *(float_u *)((void *)&g_14a15e080 + v34 + v31));
        v37 = *(uint128_t *)local_100;
        v38 = v_fmuladd32x4(v_fsub32x4(v_shuffle32x4(v16, v19, 0, 4, 2, 3), v35), v_shuffle32x4(v36, v36, 0, 0, 0, 0), v35);
        v39 = *(uint128_t *)(a2 + 16);
        local_e8 = *(uint128_t *)a2;
        local_d8 = v37;
        local_f8 = v39;
        v40 = sub_1407f14f0(&local_d8, &local_e8, &local_f8, v38, (uint32_t)(v38 >> 32));
        v41 = a4->f0x0_32;
        a4->f0x0_32 = v41 < (uint32_t)v40 ? v41 : (uint32_t)v40;
        v7 = (struct s_1407f1050_34 *)v5->f0x0_64;
        v42 = v7->f0xd10_32 == 0x7f3a6aa9;
    } else {
        v42 = 1;
    }
    if (v42 == 0) {
        v43 = 0;
    } else {
        v44 = *(uint8_t *)&g_147b9a249;
        if (__builtin_expect(!!(v44 == 0), 0)) {
            v43 = 0;
        } else {
            v45 = (void *)v7->f0xc88_64;
            v46 = *(uint64_u *)(v7->f0x0_64 + 80) + ((uint32_t)v44 << 4);
            v47 = *(ptr_u *)(v5->f0x8_64 + ((uint64_t)*(uint16_u *)(v46 - 8) << 3));
            v43 = *(uint32_u *)(v47 + *(uint16_u *)(v45 + (uint64_t)*(uint16_u *)v45 * 24 + (uint64_t)*(uint16_u *)(v46 - 6) * 24 + 12)) != 0;
        }
    }
    local_a8 = v3;
    local_b8 = *(uint128_t *)(a2 + 16);
    local_c8 = *(uint128_t *)a2;
    v6 = sub_1407f1560(&local_c8, &local_b8, v5, &local_a8, v43, a4);
    return v6;
}

int32_t sub_1407f1480(struct s_1407f1480_0 *a1)
{
    uint8_t v1;
    struct s_1407f1480_32 *v2;
    void *v3;
    uint64_t v4;
    uint32_t v5;

    v1 = *(uint8_t *)&g_147b9a24a;
    if (v1 != 0) {
        v2 = (struct s_1407f1480_32 *)a1->f0x0_64;
        if (v2->f0xd10_32 == 0x7f3a6aa9) {
            v3 = (void *)v2->f0xc88_64;
            v4 = *(uint64_u *)(v2->f0x0_64 + 80) + ((uint32_t)v1 << 4);
            v5 = (f32_to_i32_trunc(*(float_u *)(*(uint64_u *)(a1->f0x8_64 + ((uint64_t)*(uint16_u *)(v4 - 8) << 3)) + *(uint16_u *)(v3 + (uint64_t)*(uint16_u *)v3 * 24 + (uint64_t)*(uint16_u *)(v4 - 6) * 24 + 12))) & 4) >> 2;
            return v5;
        }
    }
    return 0;
}

int64_t sub_1407f14f0(void *a1, void *a2, void *a3, float a4, uint32_t a5)
{
    uint128_t v1, v2;

    v1 = v_fmul32x4(v_shuffle32x4(v_fmul32x4(v_fadd32x4(*(uint128_t *)a3, *(uint128_u *)a2), u128(0x3f0000003f000000, 0x3f0000003f000000)), 0x3f800000, 0, 1, 2, 4), *(uint128_u *)a1);
    v2 = v_fadd32x4(v_shuffle32x4(v1, v1, 0, 2, 4, 6), v_shuffle32x4(v1, v1, 1, 3, 5, 7));
    return f32_to_i64_trunc(f32_fma(-f32_max_x86(0.0f, f32_min_x86((as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v2, v2, 0, 2, 4, 6), v_shuffle32x4(v2, v2, 1, 3, 5, 7))) - a4) / (as_f32(a5) - a4), 1.0f)), 255.0f, 255.0f));
}

uint64_t sub_1407f1560(struct s_1407f1560_0 *a1, void *a2, struct s_1407f1560_2 *a3, struct s_1407f1560_3 *a4, uint8_t a5, uint64_t a6)
{
    uint128_t v1, v3, v4, v5, v9, v10, v12, v13, v15, v16, v46, v47, v48, v50, v51, v52, v53, v54, v55,
        v57, v59, v64, v68, v69, v70, v71, v73, v77, v78, v79, v80, v81, v84, v85, v86, v87, v88, v89,
        v90, v95, v96, v97, v100, v101, v102, v103, v104, v105, v106, v107, v108, v109, v110, v111, v112,
        v113, v114, v115, v116, v117, v118, v119, v121, v122, v123, v124, v125, v126, v127, v128, v129,
        v130, v131, v132, v142, v143, v144, v145, v146, v159, v160, v166, v167, v172, v173, v174, v175,
        v179, v184, v189, v193, v194, v195;
    uint8_t v2, v29, v45, v49, v56, v58, v63, v72, v83, v99, v120, v141, v157, v158, v165, v178, v183,
        v188;
    float v6, v7, v8, v30, v91;
    uint32_t v11, v14, v20, v21, v22, v23, v24, v25, v26, v27, v136, v137, v138, v152, v155, v156, v196,
        v201, v204;
    uint64_t v17, v18, v19, v28, v33, v35, v38, v39, v41, v42, v43, v44, v62, v67, v76, v94, v135, v139,
        v140, v150, v151, v153, v154, v163, v164, v170, v171, v176, v177, v182, v187, v192, v197, v199,
        v202, v203, v205, v206, v207, v208;
    struct s_1407f1560_32 *v31, *v60, *v65, *v74, *v92, *v133, *v147, *v161, *v168, *v180, *v185, *v190;
    void *v32, *v61, *v66, *v75, *v93, *v134, *v149, *v162, *v169, *v181, *v186, *v191, *v198, *v200;
    int32_t v34;
    struct s_1404305d0_2 *v36;
    bool v37;
    struct s_1404305d0_2 *v40;
    struct s_1407f1560_34 *v82;
    int64_t v98;
    struct s_1407f1560_33 *v148;
    uint32_t local_238;
    uint32_t local_234;
    uint32_t local_230;
    uint32_t local_22c;
    uint32_t local_228;
    uint32_t local_224;
    uint32_t local_220;
    uint32_t local_21c;
    uint8_t local_218[16];
    uint8_t local_208[16];
    uint8_t local_1f8[16];
    uint8_t local_1e8[16];
    uint8_t local_1d8[16];
    uint8_t local_1c8[16];
    uint8_t local_1b8[16];
    uint8_t local_1a8[16];
    uint32_t local_194;
    uint32_t local_190;
    uint32_t local_18c;
    uint8_t local_188[16];
    uint64_t local_170;
    uint8_t local_168[80];
    uint8_t local_118[16];
    uint8_t local_108[16];
    uint8_t local_f8[16];

    v1 = *(uint128_t *)a1;
    v2 = a5;
    __unknown("unlifted vcvtps2ph",   0,   &v3);
    *(uint128_t *)a1 = v_fsub32x4(v1, *(uint128_u *)a4);
    v4 = v_fsub32x4(*(uint128_t *)a2, *(uint128_u *)a4);
    *(uint128_t *)a2 = v4;
    v5 = *(uint128_t *)a1;
    if (v2 == 0) {
        v6 = a4->f0x8_f32;
        v7 = as_f32((uint32_t)sub_145404520());
        v8 = 0.3f - (v6 + v7);
        v9 = insert128(0x3e99999a, as_u32(0.3f - v6 + v7), 0, 32);
    } else {
        v8 = a1->f0x8_f32;
        v9 = v_shuffle64x2(v4, v4, 1, 2);
    }
    if (a3 == NULL) {
        __unknown("unlifted vcvtps2ph",   1.0f,   &v10);
        *(uint32_u *)local_208 = 0;
        *(uint32_u *)local_1e8 = 0;
        *(uint64_u *)local_218 = 0;
        *(uint32_u *)local_188 = 0;
        *(uint64_u *)local_1b8 = 0;
        *(uint32_u *)local_1f8 = 0;
        *(uint64_u *)local_1c8 = 0;
        *(uint64_u *)local_1d8 = 0;
        v11 = ((uint32_t)v10 << 16) | (uint16_t)v3;
        v12 = insert128(0, ror32(v11, 16), 32, 32);
        v13 = insert128(0, v11, 32, 32);
        v14 = 0;
        v15 = v_shuffle32x4(v12, v12, 0, 1, 1, 1);
        v16 = v_shuffle32x4(v13, v13, 0, 1, 1, 1);
        v17 = 0;
        v18 = v5;
        v19 = v4;
        v20 = v9;
        v21 = 0;
        v22 = 0;
        v23 = 0;
        v24 = 0;
        v25 = 0;
        v26 = 0;
        v27 = 0;
        v28 = 0;
    } else {
        v29 = *(uint8_t *)&g_147b9a24a;
        *(uint128_t *)&local_168[64] = v4;
        *(uint128_t *)&local_168[48] = v5;
        local_220 = as_u32(v8);
        *(uint128_t *)&local_168[32] = v9;
        local_18c = (uint16_t)v3;
        if (v29 == 0) {
            v30 = 0.0f;
        } else {
            v31 = (struct s_1407f1560_32 *)a3->f0x0_64;
            if (v31->f0xd10_32 != 0x7f3a6aa9) {
                v30 = 0.0f;
            } else {
                v32 = (void *)v31->f0xc88_64;
                v33 = *(uint64_u *)(v31->f0x0_64 + 80) + ((uint32_t)v29 << 4);
                v30 = *(float_u *)(*(uint64_u *)(a3->f0x8_64 + ((uint64_t)*(uint16_u *)(v33 - 8) << 3)) + *(uint16_u *)(v32 + (uint64_t)*(uint16_u *)v32 * 24 + (uint64_t)*(uint16_u *)(v33 - 6) * 24 + 12));
            }
        }
        v34 = f32_to_i32_trunc(v30);
        v35 = sub_140430600(a3, 0x27dbefe1);
        local_21c = v34;
        v36 = *(ptr_u *)&g_14a92da38;
        local_224 = v35;
        v37 = ((uint8_t)v34 & 1) == 0;
        v38 = (uint32_t)sub_1404305d0(a3, v37 ? (uint32_t)0xed176ba9 : 0xd3f807ca, v36);
        local_228 = (uint32_t)sub_1404305d0(a3, v37 ? (uint32_t)0xdee5cf46 : 0x2c9a6399, v36);
        v39 = sub_1404305d0(a3, v37 ? (uint32_t)0x1f7b506c : 0xe8f7dc55, v36);
        v40 = *(ptr_u *)&g_147b9a130;
        v41 = sub_1404305d0(a3, 0x4983edef, v40);
        v42 = sub_1404305d0(a3, 0x5bcb1279, v40);
        v43 = sub_1404305d0(a3, 0x6df1b6c6, v40);
        v44 = sub_1404305d0(a3, 0xd9005af0, v36);
        v45 = *(uint8_t *)&g_147b9a250;
        local_194 = v44;
        sub_142918610(local_f8, a3, v45);
        v46 = *(uint32_u *)local_f8;
        v47 = *(uint32_u *)&local_f8[4];
        v48 = *(uint32_u *)&local_f8[12];
        v49 = *(uint8_t *)&g_147b9a251;
        *(uint128_t *)local_218 = *(uint32_u *)&local_f8[8];
        sub_142918610(local_108, a3, v49);
        v50 = *(uint32_u *)local_108;
        v51 = *(uint32_u *)&local_108[4];
        v52 = *(uint32_u *)&local_108[8];
        v53 = *(uint32_u *)&local_108[12];
        sub_142918610(local_118, a3, *(uint8_t *)&g_147b9a252);
        v54 = *(uint32_u *)local_118;
        v55 = *(uint32_u *)&local_118[8];
        v56 = *(uint8_t *)&g_147b9a24e;
        *(uint128_t *)local_188 = *(uint32_u *)&local_118[4];
        v57 = *(uint32_u *)&local_118[12];
        *(uint128_t *)local_1b8 = v54;
        *(uint128_t *)local_1c8 = v55;
        *(uint128_t *)local_1a8 = v57;
        sub_142918610(local_168, a3, v56);
        v58 = *(uint8_t *)&g_147b9a24b;
        if (v58 == 0) {
            v59 = u128(0x3f8000003f800000, 0x3f8000003f800000);
        } else {
            v60 = (struct s_1407f1560_32 *)a3->f0x0_64;
            if (v60->f0xd10_32 != 0x7f3a6aa9) {
                v59 = u128(0x3f8000003f800000, 0x3f8000003f800000);
            } else {
                v61 = (void *)v60->f0xc88_64;
                v62 = *(uint64_u *)(v60->f0x0_64 + 80) + ((uint32_t)v58 << 4);
                v59 = *(uint128_u *)(*(uint64_u *)(a3->f0x8_64 + ((uint64_t)*(uint16_u *)(v62 - 8) << 3)) + *(uint16_u *)(v61 + (uint64_t)*(uint16_u *)v61 * 24 + (uint64_t)*(uint16_u *)(v62 - 6) * 24 + 12));
            }
        }
        v63 = *(uint8_t *)&g_147b9a24d;
        if (v63 == 0) {
            v64 = u128(0x3f8000003f800000, 0x3f8000003f800000);
        } else {
            v65 = (struct s_1407f1560_32 *)a3->f0x0_64;
            if (v65->f0xd10_32 != 0x7f3a6aa9) {
                v64 = u128(0x3f8000003f800000, 0x3f8000003f800000);
            } else {
                v66 = (void *)v65->f0xc88_64;
                v67 = *(uint64_u *)(v65->f0x0_64 + 80) + ((uint32_t)v63 << 4);
                v64 = *(uint128_u *)(*(uint64_u *)(a3->f0x8_64 + ((uint64_t)*(uint16_u *)(v67 - 8) << 3)) + *(uint16_u *)(v66 + (uint64_t)*(uint16_u *)v66 * 24 + (uint64_t)*(uint16_u *)(v67 - 6) * 24 + 12));
            }
        }
        v68 = *(uint32_u *)local_168;
        v69 = *(uint32_u *)&local_168[4];
        v70 = *(uint32_u *)&local_168[8];
        v71 = *(uint32_u *)&local_168[12];
        v72 = *(uint8_t *)&g_147b9a24c;
        if (v72 == 0) {
            v73 = u128(0x3f8000003f800000, 0x3f8000003f800000);
        } else {
            v74 = (struct s_1407f1560_32 *)a3->f0x0_64;
            if (v74->f0xd10_32 != 0x7f3a6aa9) {
                v73 = u128(0x3f8000003f800000, 0x3f8000003f800000);
            } else {
                v75 = (void *)v74->f0xc88_64;
                v76 = *(uint64_u *)(v74->f0x0_64 + 80) + ((uint32_t)v72 << 4);
                v73 = *(uint128_u *)(*(uint64_u *)(a3->f0x8_64 + ((uint64_t)*(uint16_u *)(v76 - 8) << 3)) + *(uint16_u *)(v75 + (uint64_t)*(uint16_u *)v75 * 24 + (uint64_t)*(uint16_u *)(v76 - 6) * 24 + 12));
            }
        }
        __unknown("unlifted vcvtps2ph",   v47,   &v77);
        __unknown("unlifted vcvtps2ph",   v46,   &v78);
        __unknown("unlifted vcvtps2ph",   v53,   &v79);
        __unknown("unlifted vcvtps2ph",   v69,   &v80);
        __unknown("unlifted vcvtps2ph",   v70,   &v81);
        v82 = (struct s_1407f1560_34 *)a6;
        v83 = *(uint8_t *)&g_147b9a24f;
        local_230 = v41;
        local_22c = v39;
        local_170 = v38;
        *(uint128_t *)local_1f8 = v77;
        __unknown("unlifted vcvtps2ph",   *(uint128_t *)local_218,   &v84);
        *(uint128_t *)local_1d8 = v84;
        __unknown("unlifted vcvtps2ph",   v48,   &v85);
        __unknown("unlifted vcvtps2ph",   v51,   &v86);
        __unknown("unlifted vcvtps2ph",   v52,   &v87);
        __unknown("unlifted vcvtps2ph",   v68,   &v88);
        *(uint128_t *)local_208 = v_shuffle32x4(v64, v64, 2, 1, 7, 7);
        *(uint128_t *)local_1e8 = v_shuffle32x4(v73, v73, 2, 1, 7, 7);
        *(uint128_t *)local_218 = v85;
        __unknown("unlifted vcvtps2ph",   v50,   &v89);
        __unknown("unlifted vcvtps2ph",   v71,   &v90);
        if (v83 == 0) {
            v91 = 1.0f;
        } else {
            v92 = (struct s_1407f1560_32 *)a3->f0x0_64;
            if (v92->f0xd10_32 != 0x7f3a6aa9) {
                v91 = 1.0f;
            } else {
                v93 = (void *)v92->f0xc88_64;
                v94 = *(uint64_u *)(v92->f0x0_64 + 80) + ((uint32_t)v83 << 4);
                v91 = *(float_u *)(*(uint64_u *)(a3->f0x8_64 + ((uint64_t)*(uint16_u *)(v94 - 8) << 3)) + *(uint16_u *)(v93 + (uint64_t)*(uint16_u *)v93 * 24 + (uint64_t)*(uint16_u *)(v94 - 6) * 24 + 12));
            }
        }
        v95 = *(uint128_t *)local_1b8;
        __unknown("unlifted insertq",   v88,   v78,   &v96);
        __unknown("unlifted vcvtps2ph",   v59,   &v97);
        v98 = v82->f0x0_32;
        v99 = v82->f0x4_8;
        local_234 = v42;
        __unknown("unlifted vcvtps2ph",   v95,   &v100);
        __unknown("unlifted vcvtps2ph",   *(uint128_t *)local_188,   &v101);
        v102 = *(uint128_t *)local_1c8;
        *(uint128_t *)local_1c8 = v96;
        __unknown("unlifted vcvtps2ph",   v_shuffle32x4(v59, v59, 2, 1, 7, 7),   &v103);
        __unknown("unlifted vcvtps2ph",   v102,   &v104);
        __unknown("unlifted vcvtps2ph",   *(uint128_t *)local_1a8,   &v105);
        __unknown("unlifted insertq",   *(uint128_t *)local_1f8,   v80,   &v106);
        __unknown("unlifted insertq",   *(uint128_t *)local_1d8,   v81,   &v107);
        __unknown("unlifted insertq",   *(uint128_t *)local_218,   v90,   &v108);
        *(uint128_t *)local_218 = v_shuffle32x4(v59, v59, 1, 1, 3, 3);
        *(uint128_t *)local_1d8 = v_shuffle32x4(v59, v59, 3, 3, 7, 7);
        __unknown("unlifted vcvtps2ph",   v64,   &v109);
        *(uint128_t *)local_1f8 = v_shuffle32x4(v64, v64, 1, 1, 3, 3);
        v110 = *(uint128_t *)local_208;
        *(uint128_t *)local_208 = v_shuffle32x4(v64, v64, 3, 3, 7, 7);
        __unknown("unlifted vcvtps2ph",   v73,   &v111);
        __unknown("unlifted vcvtps2ph",   v110,   &v112);
        *(uint128_t *)&local_168[16] = v_shuffle32x4(v73, v73, 1, 1, 3, 3);
        v113 = *(uint128_t *)local_1e8;
        *(uint128_t *)local_1e8 = v_shuffle32x4(v73, v73, 3, 3, 7, 7);
        __unknown("unlifted vcvtps2ph",   v113,   &v114);
        if (v99 != 0) {
            v115 = 0x3f800000;
        } else {
            v115 = 0;
        }
        v116 = *(uint128_t *)local_218;
        v117 = *(uint128_t *)local_1d8;
        local_238 = v43;
        *(uint32_u *)local_188 = v111;
        __unknown("unlifted vcvtps2ph",   insert128(0x3f800000, as_u32((float)v98 * 0.003921569f), 0, 32),   &v118);
        __unknown("unlifted vcvtps2ph",   v115,   &v119);
        *(uint32_u *)local_1a8 = v97;
        v120 = *(uint8_t *)&g_147b9a253;
        *(uint64_u *)local_1b8 = (uint32_t)v114;
        __unknown("unlifted vcvtps2ph",   v116,   &v121);
        __unknown("unlifted vcvtps2ph",   v117,   &v122);
        v123 = *(uint128_t *)local_208;
        v124 = *(uint128_t *)local_1c8;
        __unknown("unlifted vcvtps2ph",   *(uint128_t *)local_1f8,   &v125);
        v126 = *(uint128_t *)&local_168[16];
        __unknown("unlifted vcvtps2ph",   v123,   &v127);
        v128 = *(uint128_t *)local_1e8;
        __unknown("unlifted vcvtps2ph",   insert128(0x3f800000, as_u32(1.0f / v91), 0, 32),   &v129);
        __unknown("unlifted vcvtps2ph",   v126,   &v130);
        __unknown("unlifted vcvtps2ph",   v128,   &v131);
        if (__builtin_expect(!!(v120 == 0), 0)) {
            v132 = 0x3f800000;
        } else {
            v133 = (struct s_1407f1560_32 *)a3->f0x0_64;
            if (__builtin_expect(!!(v133->f0xd10_32 != 0x7f3a6aa9), 0)) {
                v132 = 0x3f800000;
            } else {
                v134 = (void *)v133->f0xc88_64;
                v135 = *(uint64_u *)(v133->f0x0_64 + 80) + ((uint32_t)v120 << 4);
                v132 = *(uint128_u *)(*(uint64_u *)(a3->f0x8_64 + ((uint64_t)*(uint16_u *)(v135 - 8) << 3)) + *(uint16_u *)(v134 + (uint64_t)*(uint16_u *)v134 * 24 + (uint64_t)*(uint16_u *)(v135 - 6) * 24 + 12));
            }
        }
        v136 = *(uint64_u *)local_1b8;
        v137 = *(uint32_u *)local_188;
        *(uint32_u *)local_1a8 = *(uint32_u *)local_1a8 << 16;
        v138 = (uint16_t)v122;
        v139 = (uint32_t)v103 << 16;
        v140 = (uint32_t)v112 << 16;
        *(uint64_u *)local_1c8 = (uint32_t)v119 << 16;
        *(uint32_u *)local_1e8 = (uint16_t)v125;
        *(uint32_u *)local_1f8 = (uint16_t)v127;
        *(uint32_u *)&local_168[16] = (uint16_t)v130;
        *(uint32_u *)local_208 = (uint16_t)v131;
        local_190 = (uint16_t)v129;
        v141 = *(uint8_t *)&g_147b9a254;
        __unknown("unlifted vcvtps2ph",   insert128(0x3f800000, as_u32(f32_min_x86(1.0f / as_f32((uint32_t)v132), 65504.0f)), 0, 32),   &v142);
        __unknown("unlifted vcvtps2ph",   v_shuffle32x4(v132, v132, 1, 1, 3, 3),   &v143);
        __unknown("unlifted vcvtps2ph",   v_shuffle32x4(v132, v132, 2, 1, 7, 7),   &v144);
        __unknown("unlifted vcvtps2ph",   v_shuffle32x4(v132, v132, 3, 3, 7, 7),   &v145);
        if (__builtin_expect(!!(v141 == 0), 0)) {
            v146 = 0x3f800000;
            v18 = *(uint128_t *)&local_168[48];
            v19 = *(uint128_t *)&local_168[64];
        } else {
            v147 = (struct s_1407f1560_32 *)a3->f0x0_64;
            v18 = *(uint128_t *)&local_168[48];
            v19 = *(uint128_t *)&local_168[64];
            if (v147->f0xd10_32 != 0x7f3a6aa9) {
                v146 = 0x3f800000;
            } else {
                *(uint64_u *)local_218 = v140;
                v148 = (struct s_1407f1560_33 *)v147->f0x0_64;
                v149 = (void *)v147->f0xc88_64;
                *(uint32_u *)local_1b8 = (uint16_t)v122;
                *(uint64_u *)local_1d8 = v139;
                v150 = v148->f0x50_64 + ((uint32_t)v141 << 4);
                v140 = *(uint64_u *)local_218;
                v139 = *(uint64_u *)local_1d8;
                v138 = *(uint32_u *)local_1b8;
                v146 = *(uint128_u *)(*(uint64_u *)(a3->f0x8_64 + ((uint64_t)*(uint16_u *)(v150 - 8) << 3)) + *(uint16_u *)(v149 + (uint64_t)*(uint16_u *)v149 * 24 + (uint64_t)*(uint16_u *)(v150 - 6) * 24 + 12));
            }
        }
        v151 = (uint32_t)*(uint64_u *)local_1c8 + local_190;
        v152 = ((uint32_t)v109 << 16) + *(uint32_u *)local_1e8;
        v153 = (v136 << 16) + *(uint32_u *)local_208;
        v154 = (uint32_t)v140 + *(uint32_u *)local_1f8;
        v155 = (v137 << 16) + *(uint32_u *)&local_168[16];
        *(uint32_u *)local_1a8 = *(uint32_u *)local_1a8 + (uint16_t)v121;
        *(uint32_u *)local_208 = ((uint32_t)v142 << 16) | (uint16_t)v143;
        v156 = local_18c;
        *(uint64_u *)local_1d8 = (uint32_t)v139 | v138;
        *(uint64_u *)local_1c8 = v151;
        v157 = local_21c;
        *(uint32_u *)local_1e8 = v152;
        *(uint64_u *)local_218 = v154;
        *(uint32_u *)local_188 = v155;
        *(uint64_u *)local_1b8 = v153;
        *(uint32_u *)local_1f8 = ((uint32_t)v118 << 16) | v156;
        if ((v157 & 1) != 0) {
            v158 = *(uint8_t *)&g_147b9a257;
            v27 = local_224;
            v21 = local_170;
            v22 = local_228;
            v23 = local_22c;
            v24 = local_230;
            v25 = local_234;
            v26 = local_238;
            if (v158 == 0) {
                v159 = 0;
                v160 = 0;
                v14 = *(uint32_u *)local_1a8;
            } else {
                v161 = (struct s_1407f1560_32 *)a3->f0x0_64;
                v14 = *(uint32_u *)local_1a8;
                if (__builtin_expect(!!(v161->f0xd10_32 != 0x7f3a6aa9), 0)) {
                    v159 = 0;
                    v160 = 0;
                } else {
                    v162 = (void *)v161->f0xc88_64;
                    v163 = *(uint64_u *)(v161->f0x0_64 + 80) + ((uint32_t)v158 << 4);
                    v164 = *(uint64_u *)(a3->f0x8_64 + ((uint64_t)*(uint16_u *)(v163 - 8) << 3)) + *(uint16_u *)(v162 + (uint64_t)*(uint16_u *)v162 * 24 + (uint64_t)*(uint16_u *)(v163 - 6) * 24 + 12);
                    v159 = *(uint32_u *)(v164 + 4);
                    v160 = *(uint32_u *)v164;
                }
            }
            v165 = *(uint8_t *)&g_147b9a258;
            if (v165 == 0) {
                v166 = 0x3f800000;
                v167 = 0x3f800000;
            } else {
                v168 = (struct s_1407f1560_32 *)a3->f0x0_64;
                if (v168->f0xd10_32 != 0x7f3a6aa9) {
                    v166 = 0x3f800000;
                    v167 = 0x3f800000;
                } else {
                    v169 = (void *)v168->f0xc88_64;
                    v170 = *(uint64_u *)(v168->f0x0_64 + 80) + ((uint32_t)v165 << 4);
                    v171 = *(uint64_u *)(a3->f0x8_64 + ((uint64_t)*(uint16_u *)(v170 - 8) << 3)) + *(uint16_u *)(v169 + (uint64_t)*(uint16_u *)v169 * 24 + (uint64_t)*(uint16_u *)(v170 - 6) * 24 + 12);
                    v166 = *(uint32_u *)(v171 + 4);
                    v167 = *(uint32_u *)v171;
                }
            }
            __unknown("unlifted vcvtps2ph",   v159,   &v172);
            __unknown("unlifted vcvtps2ph",   v166,   &v173);
            __unknown("unlifted vcvtps2ph",   v160,   &v174);
            __unknown("unlifted vcvtps2ph",   v167,   &v175);
            v176 = ((uint64_t)(uint16_t)v173 << 32) | ((uint64_t)(uint32_t)v175 << 48);
            v177 = ((uint32_t)v174 << 16) | (uint16_t)v172;
            v8 = as_f32(local_220);
            v20 = *(uint128_t *)&local_168[32];
        } else {
            v178 = *(uint8_t *)&g_147b9a259;
            v27 = local_224;
            v21 = local_170;
            v22 = local_228;
            v23 = local_22c;
            v24 = local_230;
            v25 = local_234;
            v26 = local_238;
            if (__builtin_expect(!!(v178 == 0), 0)) {
                v179 = 0x3f800000;
            } else {
                v180 = (struct s_1407f1560_32 *)a3->f0x0_64;
                if (v180->f0xd10_32 != 0x7f3a6aa9) {
                    v179 = 0x3f800000;
                } else {
                    v181 = (void *)v180->f0xc88_64;
                    v182 = *(uint64_u *)(v180->f0x0_64 + 80) + ((uint32_t)v178 << 4);
                    v179 = *(uint32_u *)(*(uint64_u *)(a3->f0x8_64 + ((uint64_t)*(uint16_u *)(v182 - 8) << 3)) + *(uint16_u *)(v181 + (uint64_t)*(uint16_u *)v181 * 24 + (uint64_t)*(uint16_u *)(v182 - 6) * 24 + 12));
                }
            }
            v183 = *(uint8_t *)&g_147b9a25a;
            if (v183 == 0) {
                v184 = 0x3f800000;
            } else {
                v185 = (struct s_1407f1560_32 *)a3->f0x0_64;
                if (v185->f0xd10_32 != 0x7f3a6aa9) {
                    v184 = 0x3f800000;
                } else {
                    v186 = (void *)v185->f0xc88_64;
                    v187 = *(uint64_u *)(v185->f0x0_64 + 80) + ((uint32_t)v183 << 4);
                    v184 = *(uint32_u *)(*(uint64_u *)(a3->f0x8_64 + ((uint64_t)*(uint16_u *)(v187 - 8) << 3)) + *(uint16_u *)(v186 + (uint64_t)*(uint16_u *)v186 * 24 + (uint64_t)*(uint16_u *)(v187 - 6) * 24 + 12));
                }
            }
            v188 = *(uint8_t *)&g_147b9a25b;
            if (v188 == 0) {
                v189 = 0x40400000;
            } else {
                v190 = (struct s_1407f1560_32 *)a3->f0x0_64;
                if (v190->f0xd10_32 != 0x7f3a6aa9) {
                    v189 = 0x40400000;
                } else {
                    v191 = (void *)v190->f0xc88_64;
                    v192 = *(uint64_u *)(v190->f0x0_64 + 80) + ((uint32_t)v188 << 4);
                    v189 = *(uint32_u *)(*(uint64_u *)(a3->f0x8_64 + ((uint64_t)*(uint16_u *)(v192 - 8) << 3)) + *(uint16_u *)(v191 + (uint64_t)*(uint16_u *)v191 * 24 + (uint64_t)*(uint16_u *)(v192 - 6) * 24 + 12));
                }
            }
            __unknown("unlifted vcvtps2ph",   v184,   &v193);
            __unknown("unlifted vcvtps2ph",   v179,   &v194);
            __unknown("unlifted vcvtps2ph",   v189,   &v195);
            v176 = (uint64_t)(((uint32_t)v195 << 16) | v156) << 32;
            v177 = ((uint32_t)v194 << 16) | (uint16_t)v193;
            v14 = *(uint32_u *)local_1a8;
            v8 = as_f32(local_220);
            v20 = *(uint128_t *)&local_168[32];
        }
        v15 = v_shuffle16x8(insert128(insert128(v108, (uint16_t)v79, 32, 16), (uint16_t)v105, 48, 16), insert128(insert128(v107, (uint16_t)v87, 32, 16), (uint16_t)v104, 48, 16), 0, 8, 1, 9, 2, 10, 3, 11);
        v16 = v_shuffle16x8(insert128(insert128(v106, (uint16_t)v86, 32, 16), (uint16_t)v101, 48, 16), insert128(insert128(v124, (uint16_t)v89, 32, 16), (uint16_t)v100, 48, 16), 0, 8, 1, 9, 2, 10, 3, 11);
        v17 = ((uint32_t)v144 << 16) | (uint16_t)v145;
        v13 = v_shuffle32x4(v146, v146, 3, 3, 7, 7);
        v28 = v176 | v177;
    }
    v196 = *(uint32_u *)&g_147b9a0dc;
    if (v196 >= *(uint32_u *)&g_147b9a0d8) {
        v197 = v196;
    } else {
        v198 = *(ptr_u *)&g_147b9a0e0;
        *(uint32_u *)&g_147b9a0dc = v196 + 1;
        v199 = *(uint64_u *)local_1d8;
        v200 = v198 + (uint64_t)v196 * 152;
        *(uint64_u *)v200 = v18;
        *(float_u *)(v200 + 8) = v8;
        *(uint64_u *)(v200 + 12) = v19;
        *(uint32_u *)(v200 + 20) = v20;
        *(uint32_u *)(v200 + 24) = v21;
        *(uint32_u *)(v200 + 28) = v22;
        *(uint32_u *)(v200 + 32) = v23;
        *(uint32_u *)(v200 + 36) = v24;
        *(uint32_u *)(v200 + 40) = v25;
        *(uint32_u *)(v200 + 44) = v26;
        v201 = local_194;
        v202 = *(uint64_u *)local_1c8;
        *(uint64_u *)(v200 + 48) = v14 | (v199 << 32);
        v203 = *(uint32_u *)local_1f8;
        *(v256_u *)(v200 + 56) = v_shuffle32x8(v_zext32to64x4(v16), v_shl64x4(v_zext32to64x4(v15), 32), 0, 9, 2, 11, 4, 13, 6, 15);
        v204 = local_21c;
        *(uint64_u *)(v200 + 88) = v203 | (v202 << 32);
        *(uint32_u *)(v200 + 96) = v27;
        *(uint32_u *)(v200 + 100) = v201;
        v205 = *(uint32_u *)local_188;
        *(uint32_u *)(v200 + 104) = v204;
        v206 = *(uint64_u *)local_1b8;
        *(uint32_u *)(v200 + 108) = v13;
        v207 = v205 | (v206 << 32);
        v208 = *(uint64_u *)local_218;
        *(uint64_u *)(v200 + 112) = v207;
        *(uint64_u *)(v200 + 120) = v207;
        *(uint64_u *)(v200 + 128) = *(uint32_u *)local_1e8 | (v208 << 32);
        v197 = *(uint32_u *)local_208 | (v17 << 32);
        *(uint64_u *)(v200 + 136) = v197;
        *(uint64_u *)(v200 + 144) = v28;
    }
    return v197;
}
