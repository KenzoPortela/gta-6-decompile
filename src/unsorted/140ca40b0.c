#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140ca40b0.h"
#include "unsorted/140001000.h"
#include "unsorted/140004ce0.h"
#include "unsorted/14000a040.h"
#include "unsorted/140019db0.h"
#include "unsorted/1403099a0.h"
#include "unsorted/1408065c0.h"
#include "unsorted/140807830.h"
#include "unsorted/140874e80.h"
#include "unsorted/14088dc60.h"
#include "unsorted/140a5cb40.h"
#include "unsorted/140c6c5a0.h"
#include "unsorted/140d80cd0.h"
#include "unsorted/14416a250.h"
#include "unsorted/144dacd70.h"
#include "unsorted/144e74830.h"
#include "unsorted/144ee6e90.h"
#include "unsorted/144f7b6a0.h"
#include "unsorted/144fa78a0.h"
#include "unsorted/14504c1b0.h"
#include "unsorted/145073ad0.h"
#include "unsorted/145073c10.h"
#include "unsorted/1450ea1c0.h"
#include "unsorted/145162240.h"
#include "unsorted/14520b510.h"
#include "unsorted/1455db8cc.h"

void sub_140ca40b0(struct s_140ca40b0_0 *a1)
{
    int32_t v1;
    uint128_t v2;
    float v3, v8, v9, v10, v11, v12;
    void *v4, *v6, *v7;
    uint64_t v5;
    uint32_t local_a0;
    uint32_t local_9c;
    uint8_t local_98[12];

    sub_140ca4290();
    local_9c = 0;
    local_a0 = 0;
    sub_140ca4270(local_98);
    v1 = *(uint32_u *)&local_98[8];
    if (v1 < 1) {
        v2 = 0;
        v3 = 0.0f;
    } else {
        v4 = *(ptr_u *)local_98;
        v5 = 0;
        v2 = 0;
        v3 = 0.0f;
        do {
            v6 = v4 + v5;
            v7 = *(ptr_u *)v6;
            if (v7 == NULL) goto continue_b5;
            v8 = *(float_u *)(v6 + 8);
            if ((uint8_t)VCALL(v7, 1)(v7, 0x1f13c983)   == 0) {
                if ((uint8_t)VCALL(v7, 1)(v7, 0xa2e92989)   != 0) {
                    sub_1408072b0(v7 + 4224, &local_9c, &local_a0);
                    v9 = v8 * as_f32(local_9c);
                    v3 = v8 * as_f32(local_a0);
                    local_9c = as_u32(v9);
                    local_a0 = as_u32(v3);
                    v2 = (uint128_t)as_u32(v9);
                }
            } else {
                sub_1408072b0(sub_145162240(v7 + 408), &local_9c, &local_a0);
                v10 = v8 * as_f32(local_9c);
                v3 = v8 * as_f32(local_a0);
                local_9c = as_u32(v10);
                local_a0 = as_u32(v3);
                v2 = (uint128_t)as_u32(v10);
            }
        continue_b5:
            v5 = v5 + 16;
        } while ((uint64_t)((int64_t)v1 << 4) != v5);
    }
    v11 = f32_sqrt(f32_fma(v3, v3, as_f32((uint32_t)v2) * as_f32((uint32_t)v2))) * *(float_u *)&g_14a95836c;
    v12 = v11 * *(float_u *)(g_1492c7688 + ((uint64_t)(uint8_t)sub_145073ad0(0, 1, 0) << 2));
    *(uint32_u *)&g_1492c7690 = ~insert128(v2, (uint32_t)-(int32_t)(v12 < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v12)), 0, 32);
    sub_140ca42e0();
    a1->f0x271_8 = 0;
    sub_140ca45a0(a1); return;
}

void sub_140ca4270(struct s_140ca4270_0 *a1)
{
    uint32_t v1;

    v1 = *(uint32_u *)&g_1498c15b4;
    a1->f0x0_64 = (uint64_t)&g_1498c15b8;
    a1->f0x8_32 = v1;
    return;
}

int8_t sub_140ca4290(void)
{
    struct s_140ca4290_32 *v1;
    float v2, v3;
    uint8_t v4;

    v1 = (struct s_140ca4290_32 *)sub_14504c1b0();
    v2 = v1->f0x120_f32;
    v3 = *(float_u *)&g_1492c7670;
    if (v2 != v3) {
        *(float_u *)&g_1492c7670 = v2;
        *(float_u *)&g_1492c76bc = v2;
    }
    *(uint32_u *)&g_1492c7674 = v1->f0x124_32;
    v4 = v1->f0x11c_8;
    *(uint8_t *)&g_1492c766c = v4;
    return v4;
}

uint64_t sub_140ca42e0(void)
{
    uint64_t v1, v2, v4, v6, v7, v15, v16, v17, v18;
    uint32_t v3;
    uint8_t v5;
    v256_t v8, v14;
    uint128_t v9, v10;
    float v11, v12, v13;
    uint8_t local_b8[64];
    uint8_t local_78[32];

    v1 = *(int32_u *)&g_14a210d10;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v2 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4824;
    v3 = *(uint32_u *)v2;
    if (((uint8_t)v3 & 6) != 0) {
        v4 = 92;
    } else {
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            v5 = *(uint32_u *)v2;
        } else {
            v5 = v3;
        }
        if ((v5 & 0x20) == 0) {
            v4 = 88;
        } else {
            v4 = 92;
        }
    }
    if (*(uint8_t *)&g_14abbe2e0 == 0) {
        v6 = *(int32_u *)(g_14a210cb8 + v4);
        if ((uint8_t)sub_144f7b6a0() == 0 && *(uint8_t *)&g_14abbe2e1 == 0) {
            sub_14520bd90(local_78);
            v7 = (int64_t)*(int32_u *)&g_14a210d10 * 1840;
            *(v256_u *)&g_1492c7500 = *(v256_u *)&g_1492c74c0;
            *(v256_u *)&g_1492c74e0 = *(v256_u *)&g_1492c74a0;
            sub_144fa78a0(g_14a94bbb0 + v7, local_b8);
            v8 = *(v256_u *)local_b8;
            *(v256_u *)&g_1492c74c0 = *(v256_u *)&local_b8[32];
            *(v256_u *)&g_1492c74a0 = v8;
            v9 = v_shuffle32x4(v_fmul32x4(*(uint128_t *)&g_1492c75e0, *(uint128_u *)&local_78[16]), 0, 0, 1, 2, 7);
            v10 = v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7));
            v11 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7)));
            if (!(0.0f > v11) && ((uint32_t)*(uint16_u *)(g_14a94d914 + v6 * 176) & 0xc) == 0) {
                v12 = *(float_u *)&g_14a958364;
                if (v12 != 0.0f) {
                    v13 = as_f32((uint32_t)as_u128(acosf(f32_min_x86(v11, 1.0f)))) * 57.295776f / v12;
                    goto L_b13;
                }
            }
            v14 = *(v256_u *)local_b8;
            *(v256_u *)&g_1492c7500 = *(v256_u *)&local_b8[32];
            *(v256_u *)&g_1492c74e0 = v14;
            v13 = 0.0f;
        L_b13:
            *(float_u *)&g_1492c7624 = v13;
            v15 = v1 << 6;
            *(uint128_t *)&g_1492c75e0 = *(uint128_t *)&local_78[16];
            *(v256_u *)(g_1492c7540 + v15) = *(v256_u *)&g_1492c7500;
            *(v256_u *)(g_1492c7520 + v15) = *(v256_u *)&g_1492c74e0;
            *(v256_u *)&g_1492c75a0 = *(v256_u *)&g_1492c74e0;
            *(v256_u *)&g_1492c75c0 = *(v256_u *)&g_1492c7500;
            v16 = sub_1450ea1c0();
            v17 = sub_145073c10();
            if (v16 == v17) {
                return v17;
            }
            v17 = sub_144ee7630();
            if (v16 == v17) {
                return v17;
            }
            *(uint64_u *)&g_1492c7620 = 0;
            return v17;
        }
    }
    v18 = v1 << 6;
    *(v256_u *)(g_1492c7540 + v18) = *(v256_u *)&g_1492c75c0;
    *(v256_u *)(g_1492c7520 + v18) = *(v256_u *)&g_1492c75a0;
    return (uint64_t)&g_1492c7430;
}

void sub_140ca45a0(struct s_140ca45a0_0 *a1)
{
    uint64_t v1, v3, v7, v10;
    uint32_t v2;
    uint8_t v4, v14, v19;
    float v5, v6, v8, v15, v16, v17, v18, v20, v22, v24, v25, v26;
    uint128_t v9, v11, v12, v13, v21, v23;

    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4824;
    v2 = *(uint32_u *)v1;
    if (((uint8_t)v2 & 6) != 0) {
        v3 = 92;
    } else {
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            v4 = *(uint32_u *)v1;
        } else {
            v4 = v2;
        }
        if ((v4 & 0x20) == 0) {
            v3 = 88;
        } else {
            v3 = 92;
        }
    }
    v5 = *(float_u *)&g_14ab4978c;
    v6 = *(float_u *)(g_14a94d910 + (int64_t)*(int32_u *)(g_14a210cb8 + v3) * 176);
    v7 = (uint8_t)sub_145073ad0(0, 1, 0);
    if (f32_lessgreater(v6, 0.0f) || f32_unordered(v6, 0.0f) || *(uint8_t *)(g_1492c7694 + v7) == 0) {
        v8 = v5 * v6;
        v9 = (uint128_t)as_u32(v8 * v8 * 10.0f);
    } else if (*(uint8_t *)&g_1492c766c != 1) {
        v9 = 0;
    } else {
        v9 = (uint128_t)as_u32(v5 * *(float_u *)(g_1492c7688 + (v7 << 2)));
    }
    v10 = v7 << 2;
    v11 = v_shuffle32x4((uint128_t)*(uint32_u *)(g_1492c7628 + v10), (uint128_t)*(uint32_u *)(g_1492c7648 + v10), 0, 4, 2, 3);
    v12 = v_fdiv32x4(v_fsub32x4((uint128_t)*(uint64_u *)&g_1492c7620, v11), v_fsub32x4(v_shuffle32x4((uint128_t)*(uint32_u *)(g_1492c7630 + v10), (uint128_t)*(uint32_u *)(g_1492c7650 + v10), 0, 4, 2, 3), v11));
    v13 = v_fcmp_olt32x4(v12, 0);
    v14 = movemask64x2(v_shuffle32x4(v13, v13, 0, 0, 5, 5));
    if ((v14 & 1) != 0) {
        v15 = 0.0f;
    } else {
        v15 = f32_min_x86(1.0f, as_f32((uint32_t)v12));
    }
    if ((v14 & 2) != 0) {
        v16 = 0.0f;
    } else {
        v16 = f32_min_x86(1.0f, as_f32((uint32_t)v_shuffle32x4(v12, v12, 1, 1, 3, 3)));
    }
    v17 = *(float_u *)(g_1492c7638 + v10);
    v18 = *(float_u *)&g_14ab49788;
    v19 = *(uint8_t *)&g_14abbe2e0;
    v20 = *(float_u *)(g_1492c7658 + v10);
    v21 = *(uint32_u *)&g_14ab49784;
    *(float_u *)&g_1492c75f0 = f32_fma(v16, *(float_u *)(g_1492c7660 + v10) - v20, v20) * f32_fma(*(float_u *)(g_1492c7640 + v10) - v17, v15, v17);
    v22 = *(float_u *)&g_1492c7684;
    *(uint32_u *)&g_1492c7684 = 0xbf800000;
    v23 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(v22 < 0.0f), v21, (uint128_t)as_u32(v22));
    v24 = *(float_u *)&g_1492c7678;
    *(float_u *)&g_1492c76bc = f32_min_x86(as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(v24 != -1.0f), (uint128_t)as_u32(v24), (uint128_t)*(uint32_u *)&g_1492c7670)), 32.0f);
    *(uint32_u *)&g_1492c7678 = 0xbf800000;
    if (v19 != 0) {
        *(uint64_u *)&g_1492c76a0 = 0;
    } else if ((uint8_t)sub_144f7b6a0() != 0) {
        *(uint64_u *)&g_1492c76a0 = 0;
    } else if (*(uint8_t *)&g_14abbe2e1 == 1) {
        *(uint64_u *)&g_1492c76a0 = 0;
    } else {
        v25 = *(float_u *)&g_1492c767c;
        *(uint32_u *)&g_1492c76a0 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(v25 != -2.0f), (uint128_t)as_u32(v25), (uint128_t)*(uint32_u *)&g_1492c76a8);
        if (v25 != -2.0f) {
            v26 = f32_min_x86(v25 * 4.0f, 60.0f);
        } else {
            v26 = *(float_u *)&g_1492c76ac;
        }
        *(float_u *)&g_1492c76a4 = v26;
    }
    *(uint32_u *)&g_1492c767c = 0xc0000000;
    a1->f0x270_8 = (uint8_t)sub_140ca4930();
    a1->f0x26c_f32 = as_f32((uint32_t)v_select32x4(insert128(v9, (uint32_t)-(int32_t)(as_f32((uint32_t)v9) < as_f32((uint32_t)v23)), 0, 32), v23, (uint128_t)as_u32(f32_min_x86(v18 * v5, as_f32((uint32_t)v9))))) * *(float_u *)&g_1492c75f0 * 0.1f * (float)*(int32_u *)&g_14a9450dc;
    a1->f0x271_8 = ~*(uint8_t *)&g_1492c769c & (*(float_u *)&g_1492c7624 > *(float_u *)&g_1492c7668);
    if ((uint8_t)sub_144dacd70() != 0) {
        a1->f0x270_8 = 0;
        a1->f0x26c_32 = 0;
    }
    return;
}

int32_t sub_140ca4930(void)
{
    struct s_140ca4930_32 *v1;
    uint64_t v2;

    v1 = (struct s_140ca4930_32 *)sub_144e74830();
    v2 = v1->f0x238_64;
    if (v2 != 0) {
        if ((uint8_t)sub_140d80cd0(v2, 1) != 0) {
            return sub_14416a250(v1);
        }
    }
    return 0;
}
