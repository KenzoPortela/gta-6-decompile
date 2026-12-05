#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1406a7a50.h"
#include "unsorted/140007210.h"
#include "unsorted/14005a470.h"
#include "unsorted/140524a00.h"
#include "unsorted/142913630.h"
#include "unsorted/14536d560.h"
#include "unsorted/145647140.h"
#include "unsorted/145ebe7e0.h"
#include "unsorted/145ebe890.h"

void sub_1406a7a50(struct s_1406a7ae0_0 *a1, struct s_1406a7ac0_0 *a2)
{
    sub_1406a7b10(a2);
    sub_1406a7ae0(a1, a2);
    sub_1406a7ba0(a1, a2);
    sub_1406a8060(a2, *(uint64_u *)&g_147b9a3f8, (__clobbered_r8 & 0xffffffffffffff00) | *(uint8_t *)&g_1469483be, 0);
    sub_1406a7be0(a2);
    sub_1406a7c30(a2);
    sub_1406a7ac0(a2);
    sub_1406a7b60(a2); return;
}

int32_t sub_1406a7ac0(struct s_1406a7ac0_0 *a1)
{
    a1->f0x2860_32 = 0xffffffff;
    a1->f0x285a_32 = 0xffffffff;
    return 0xffffffff;
}

void sub_1406a7ae0(struct s_1406a7ae0_0 *a1, struct s_1406a7c80_0 *a2)
{
    sub_1406a7c80(a2, a1->f0xf0_64);
    sub_1406a7c80(a2, a1->f0x108_64); return;
}

void sub_1406a7b10(struct s_1406a7b10_0 *a1)
{
    uint64_t v1;
    uint16_t v2;

    a1->f0x2860_32 = 0;
    v1 = a1->f0x18_64;
    v2 = (uint16_t)sub_1406a7b50(v1, a1->f0x20_32 + v1);
    a1->f0x285a_16 = v2;
    a1->f0x285c_16 = v2;
    return;
}

int32_t sub_1406a7b50(uint32_t a1, uint32_t a2)
{
    return (a2 - a1) >> 2;
}

int32_t sub_1406a7b60(struct s_1406a7b60_0 *a1)
{
    uint8_t local_e[6];

    *(uint32_u *)local_e = 0xffff;
    *(uint16_u *)&local_e[4] = 0;
    sub_1406a8170(a1, local_e);
    a1->f0x2860_32 = 0xffffffff;
    a1->f0x285a_32 = 0xffffffff;
    a1->f0x40_32 = 0;
    return 0xffffffff;
}

void sub_1406a7ba0(struct s_1406a7ba0_0 *a1, struct s_1406a7ef0_0 *a2)
{
    sub_1406a7ef0(a2, *(uint16_u *)&g_147b9a402, a1->f0xf0_64);
    sub_1406a7ef0(a2, *(uint16_u *)&g_147b9a404, a1->f0x108_64); return;
}

void sub_1406a7be0(struct s_1406a7d60_0 *a1)
{
    uint64_t local_20;
    uint64_t local_18;

    local_18 = 0x100080029;
    if (__builtin_expect(!!((uint8_t)sub_1406a7d60(a1, &local_18) == 0), 0)) {
        sub_1429139a0(a1);
        local_20 = 0x100080029;
        sub_1406a7d60(a1, &local_20);
    }
    return;
}

void sub_1406a7c30(struct s_1406a7c30_0 *a1)
{
    if (__builtin_expect(!!(a1->f0x10_8 != 0), 1)) {
        return;
    }
    if (a1->f0x0_8 == 0) {
        sub_142913900(a1);
    }
    a1->f0x0_8 = 0;
    sub_142913990(a1);
    if (a1->f0x4ce8_32 == 1536) {
        sub_1429139a0(a1); return;
    }
    return;
}

void sub_1406a7c80(struct s_1406a7c80_0 *a1, uint64_t a2)
{
    uint32_t v1;
    int32_t v2;
    uint32_t local_2c;
    uint8_t local_28[16];

    if (__builtin_expect(!!(a1->f0x2850_32 != 0), 0)) {
        *(uint16_u *)local_28 = 0;
        *(uint64_u *)&local_28[8] = a2;
        v1 = (uint32_t)sub_142913ca0((void *)a1 + 72, 0, local_28);
        *(uint32_u *)local_28 = (v1 << 19) | 0xa2;
        if ((~v1 & 0x1fff) == 0) goto L_1406a7d1e;
    } else {
        a1->f0x2850_32 = 1;
        a1->f0x850_16 = 0;
        a1->f0x858_64 = a2;
        v2 = a1->f0x848_32;
        a1->f0x848_32 = v2 + 1;
        *(uint32_u *)((void *)a1 + ((int64_t)v2 << 2) + 72) = 0x1fff1fff;
        *(uint32_u *)local_28 = 162;
    }
    if (__builtin_expect(!!((uint8_t)sub_1406a7d60(a1, local_28) != 0), 1)) {
        return;
    }
L_1406a7d1e:
    sub_1429139a0(a1);
    sub_145ebe7e0(&local_2c, (void *)a1 + 16, 2, 5, a2);
    if (local_2c > 0xfff7ffff) {
        return;
    }
    sub_1406a7d60(a1, &local_2c);
    return;
}

int8_t sub_1406a7d60(struct s_1406a7d60_0 *a1, void *a2)
{
    uint32_t v1, v2, v3;
    void *v4;
    uint64_t v5, v6;

    if (__builtin_expect(!!(a1->f0x10_8 != 1), 0)) {
        if (a1->f0x0_8 != 1) {
            v1 = *(uint32_u *)(g_147b99d60 + ((uint64_t)(*(uint32_u *)a2 & 0x1f) << 2));
            v2 = a1->f0x20_32;
            v3 = v2 + v1;
            if (__builtin_expect(!!(v3 <= a1->f0x24_32), 0)) {
                v4 = (void *)a1->f0x18_64;
                a1->f0x20_32 = v3;
                if (v4 != NULL) {
                    memcpy(v4 + v2, a2, v1);
                    v5 = a1->f0x18_64;
                    v6 = sub_1406a7b50(v5, a1->f0x20_32 + v5);
                    a1->f0x285c_16 = v6;
                    return 1;
                }
            }
            return 0;
        }
        ((__regs_t (*)(FD_ANYARGS))sub_1406a7df0)(a1, a2,   &v6);
    } else {
        sub_1406a7df0(a1, a2);
        ((int32_t (*)(FD_ANYARGS))sub_14536d560)(a1, __noarg,   &v6);
    }
    return 1;
}

__regs_t sub_1406a7df0(struct s_1406a7df0_0 *a1, void *a2)
{
    uint64_t r10;
    uint64_t r11;
    uint128_t xmm0;
    uint32_t v1;
    uint64_t v2;

    v1 = *(uint32_u *)a2 & 0x1f;
    if (__builtin_expect(!!(v1 > 11), 0)) {
        return __regs(  v1,   xmm0);
    }
    v2 = *(uint64_u *)(g_147b99cf0 + ((uint64_t)v1 << 3));
    __indirect_jump(v2,   v2,   (void *)a1 + 16,   a1->f0x8_64,   a2,   g_147b99cf0,   r10,   r11);
}

void *sub_1406a7e20(void *a1, void *a2, void *a3)
{
    uint32_t v1, v2;

    v1 = *(uint32_u *)a3;
    v2 = v1 >> 19;
    if (v2 > 8190) {
        return a2;
    }
    return VCALL(a2, 18)(a2, (v1 >> 5) & 0x3fff, *(uint64_u *)(a1 + (v2 << 4) + 2120));
}

void *sub_1406a7e70(void *a1, void *a2, void *a3)
{
    uint32_t v1, v2, v6;
    uint8_t v3;
    uint64_t v4;
    uint16_t v5;

    v1 = *(uint32_u *)a3;
    v2 = v1 >> 19;
    if (v2 <= 8190) {
        v3 = *(uint8_t *)a1;
        v4 = (uint64_t)a1 + (v2 << 4) + 2112;
        v5 = *(uint16_u *)v4;
        *(uint16_u *)v4 = (v1 >> 5) & 0x3fff;
        if (v5 == 0 || (v3 & 1) != 0) {
            v6 = *(uint32_u *)a3;
            return VCALL(a2, 62)(a2, *(uint64_u *)(a1 + 2112 + (v6 >> 19 << 4) + 8), (v6 >> 5) & 0x3fff);
        }
    }
    return a2;
}

void sub_1406a7ef0(struct s_1406a7ef0_0 *a1, uint16_t a2, uint64_t a3)
{
    uint32_t v1, v2;
    int32_t v3;
    uint32_t local_3c;
    uint8_t local_38[16];

    v1 = (((uint32_t)a2 << 5) & 0x7ffe0) | 3;
    if (__builtin_expect(!!(a1->f0x2850_32 != 0), 0)) {
        *(uint16_u *)local_38 = 0;
        *(uint64_u *)&local_38[8] = a3;
        v2 = (uint32_t)sub_142913ca0((void *)a1 + 72, 0, local_38);
        *(uint32_u *)local_38 = v1 | (v2 << 19);
        if ((~v2 & 0x1fff) == 0) goto L_b5;
    } else {
        a1->f0x2850_32 = 1;
        a1->f0x850_16 = 0;
        a1->f0x858_64 = a3;
        v3 = a1->f0x848_32;
        a1->f0x848_32 = v3 + 1;
        *(uint32_u *)((void *)a1 + ((int64_t)v3 << 2) + 72) = 0x1fff1fff;
        *(uint32_u *)local_38 = v1;
    }
    if (__builtin_expect(!!((uint8_t)sub_1406a7d60(a1, local_38) != 0), 1)) {
        return;
    }
L_b5:
    sub_1429139a0(a1);
    sub_145ebe7e0(&local_3c, (void *)a1 + 16, 3, a2, a3);
    if (local_3c > 0xfff7ffff) {
        return;
    }
    sub_1406a7d60(a1, &local_3c);
    return;
}

void *sub_1406a7fe0(void *a1, void *a2, void *a3)
{
    uint32_t v1, v2;
    struct s_1406a7fe0_32 *v3;
    void *v4;
    uint64_t v5, v6;

    v1 = *(uint32_u *)a3;
    v2 = v1 >> 19;
    if (v2 > 8190) {
        return a2;
    }
    v3 = *(ptr_u *)(a1 + (v2 << 4) + 2120);
    v4 = (void *)v3->f0xc60_64;
    v5 = v3->f0xc70_64 + (uint64_t)(((*(uint32_u *)(v3->f0xc68_64 + ((uint64_t)((v1 >> 5) & 0x7f) << 2)) >> 15) & 0x1ff) + ((v1 >> 12) & 0x7f)) * 24 + 5;
    v6 = *(uint64_u *)(*(uint64_u *)a2 + 96);
    return ((fn_t)v6)(a2, *(uint64_u *)(v4 + ((uint64_t)*(uint8_t *)v5 << 3)), v6, v4);
}

void sub_1406a8060(struct s_1406a8060_0 *a1, uint64_t a2, uint64_t a3, uint32_t a4)
{
    uint64_t v1;
    int32_t v2;
    uint32_t v3, v4;
    uint32_t local_44;
    uint8_t local_40[16];

    if (__builtin_expect(!!(a1->f0x2850_32 != 0), 0)) {
        *(uint16_u *)local_40 = 0;
        *(uint64_u *)&local_40[8] = a2;
        v1 = (uint32_t)sub_142913ca0((void *)a1 + 72, 0, local_40) << 19;
        a3 = (uint32_t)a3;
    } else {
        a1->f0x2850_32 = 1;
        a1->f0x850_16 = 0;
        a1->f0x858_64 = a2;
        v2 = a1->f0x848_32;
        a1->f0x848_32 = v2 + 1;
        *(uint32_u *)((void *)a1 + ((int64_t)v2 << 2) + 72) = 0x1fff1fff;
        v1 = 0;
    }
    v3 = (((a4 & 0x7f) << 7) | (uint8_t)a3) << 5;
    *(uint32_u *)local_40 = v3 + v1 + 8;
    if ((uint32_t)v1 != 0xfff80000) {
        if ((uint8_t)sub_1406a7d60(a1, local_40) != 0) {
            return;
        }
    }
    sub_1429139a0(a1);
    sub_145ebe890(&local_44, (void *)a1 + 16, a2);
    v4 = local_44;
    local_44 = (v4 & 0xfff8001f) | v3;
    if (v4 > 0xfff7ffff) {
        return;
    }
    sub_1406a7d60(a1, &local_44);
    return;
}

void sub_1406a8170(struct s_1406a8170_0 *a1, struct s_1406a8170_1 *a2)
{
    uint64_t rbp;
    uint64_t r15;
    uint64_t r14;
    uint64_t r13;
    uint64_t r12;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbx;
    uint128_t xmm10;
    uint128_t xmm9;
    uint128_t xmm8;
    uint128_t xmm7;
    uint128_t xmm6;
    void *v1, *v75;
    uint128_t v2, v9, v10, v12, v13, v14, v15, v16, v17, v18, v24, v28, v31, v45, v49;
    int64_t v3, v4, v11, v19, v20, v21, v25, v26, v27, v29, v40, v41, v42, v46, v47, v48, v50, v71, v74;
    uint16_t v5, v64, v66, v69, v70, v72;
    v256_t v6, v7, v8, v22, v23, v30, v32, v33, v34, v35, v36, v37, v38, v39, v43, v44, v51, v52, v53,
        v54, v55, v56, v57, v58, v59, v60, v61, v62, v63;
    uint32_t v65, v67, v68, v73;
    uint8_t local_b8[32];
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;
    uint64_t local_40;
    uint64_t local_38;
    uint64_t local_30;
    uint64_t local_28;
    uint64_t local_20;
    uint64_t local_18;
    uint64_t local_10;
    uint64_t local_8;

    local_8 = rbp;
    local_10 = r15;
    local_18 = r14;
    local_20 = r13;
    local_28 = r12;
    local_30 = rsi;
    local_38 = rdi;
    local_40 = rbx;
    local_58 = xmm10;
    local_68 = xmm9;
    local_78 = xmm8;
    local_88 = xmm7;
    local_98 = xmm6;
    if (__builtin_expect(!!(a1->f0x28e4_32 == 0), 1)) {
        sub_14536d560(a1, a2); return;
    }
    v1 = (void *)a1 + 0x28e8;
    v2 = v_eq32x4(xmm7, xmm7);
    *(v256_u *)local_b8 = v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000);
    v3 = 0;
    v4 = (uint64_t)local_b8;
    for (;;) {
        v5 = a1->f0x2850_16;
        if (v5 != 0) {
            v6 = zext256_64((uint64_t)v5 - 1);
            v7 = v_shuffle64x4(v6, v6, 0, 0, 0, 0);
            v8 = xor256(v7, *(v256_u *)local_b8);
            v9 = trunc128_256(v7) ^ u128(0x8000000000000000, 0x8000000000000000);
            v10 = u128(0x1, 0x0);
            v11 = 0;
            v12 = u128(0x3, 0x2);
            v13 = u128(0x5, 0x4);
            v14 = u128(0x7, 0x6);
            v15 = u128(0x9, 0x8);
            v16 = u128(0xb, 0xa);
            v17 = u128(0xd, 0xc);
            v18 = u128(0xf, 0xe);
            do {
                v19 = v_truncsats32to16x4(v_sgt64x2(v10 ^ u128(0x8000000000000000, 0x8000000000000000), v9));
                v20 = v_truncsats32to16x4((((uint128_t)v19 << 64) | v19) ^ v2);
                v21 = v_truncsats16to8x8(((uint128_t)v20 << 64) | v20);
                if (((uint8_t)v21 & 1) != 0) {
                    *(uint16_u *)((void *)a1 + v11 + 2128) = 0;
                }
                if (((uint8_t)(v21 >> 8) & 1) != 0) {
                    *(uint16_u *)((void *)a1 + v11 + 2144) = 0;
                }
                v22 = concat256_128(v12, v10);
                v23 = v_sgt64x4(xor256(v22, *(v256_u *)local_b8), v8);
                v24 = extract32_256(v_shuffle16x16(v23, v23, 0, 2, 2, 3, 4, 5, 6, 7, 8, 10, 10, 11, 12, 13, 14, 15), 128);
                v25 = v_truncsats32to16x4(v_shuffle32x4(v24, v24, 0, 0, 0, 0) ^ v2);
                if (((uint8_t)(v_truncsats16to8x8(((uint128_t)v25 << 64) | v25) >> 16) & 1) != 0) {
                    *(uint16_u *)((void *)a1 + v11 + 2160) = 0;
                }
                v26 = v_truncsats32to16x4(extract128_256(v23, 128));
                v27 = v_truncsats32to16x4((((uint128_t)v26 << 64) | v26) ^ v2);
                if (((uint8_t)(v_truncsats16to8x8(((uint128_t)v27 << 64) | v27) >> 24) & 1) != 0) {
                    *(uint16_u *)((void *)a1 + v11 + 2176) = 0;
                }
                v28 = v_sgt64x2(v13 ^ u128(0x8000000000000000, 0x8000000000000000), v9);
                v29 = v_truncsats32to16x4(v28);
                v30 = zext256_128((((uint128_t)v29 << 64) | v29) ^ v2);
                v31 = v_truncsats32to16x8(v7);
                v32 = concat256_128(v31, v_truncsats32to16x8(v_shuffle64x4(v30, v30, 1, 1, 1, 1)));
                if (((uint8_t)v_truncsats16to8x8(extract128_256(v_shuffle64x4(v32, v32, 0, 2, 1, 3), 128)) & 1) != 0) {
                    *(uint16_u *)((void *)a1 + v11 + 2192) = 0;
                }
                v33 = zext256_128(v_shuffle16x8(v28, v28, 0, 1, 2, 3, 4, 5, 4, 6) ^ v2);
                v34 = concat256_128(v31, v_truncsats32to16x8(v_shuffle64x4(v33, v33, 1, 1, 1, 1)));
                if (((uint8_t)(v_truncsats16to8x8(extract128_256(v_shuffle64x4(v34, v34, 0, 2, 1, 3), 128)) >> 8) & 1) != 0) {
                    *(uint16_u *)((void *)a1 + v11 + 2208) = 0;
                }
                v35 = concat256_128(v14, v13);
                v36 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(v35, *(v256_u *)local_b8), v8)), v31);
                v37 = v_shuffle64x4(v36, v36, 0, 2, 1, 3);
                v38 = concat256_128(v31, v_truncsats32to16x8(xor256(v37, *(v256_u *)&g_145fc7000)));
                if (((uint8_t)(v_truncsats16to8x8(extract128_256(v_shuffle64x4(v38, v38, 0, 2, 1, 3), 128)) >> 16) & 1) != 0) {
                    *(uint16_u *)((void *)a1 + v11 + 2224) = 0;
                }
                v39 = concat256_128(v31, v_truncsats32to16x8(xor256(v37, *(v256_u *)&g_145fc7000)));
                if (((uint8_t)(v_truncsats16to8x8(extract128_256(v_shuffle64x4(v39, v39, 0, 2, 1, 3), 128)) >> 24) & 1) != 0) {
                    *(uint16_u *)((void *)a1 + v11 + 2240) = 0;
                }
                v40 = v_truncsats32to16x4(v_sgt64x2(v15 ^ u128(0x8000000000000000, 0x8000000000000000), v9));
                v41 = v_truncsats32to16x4((((uint128_t)v40 << 64) | v40) ^ v2);
                v42 = v_truncsats16to8x8(((uint128_t)v41 << 64) | v41);
                if (((uint8_t)(v42 >> 32) & 1) != 0) {
                    *(uint16_u *)((void *)a1 + v11 + 2256) = 0;
                }
                if (((uint8_t)(v42 >> 40) & 1) != 0) {
                    *(uint16_u *)((void *)a1 + v11 + 2272) = 0;
                }
                v43 = concat256_128(v16, v15);
                v44 = v_sgt64x4(xor256(v43, *(v256_u *)local_b8), v8);
                v45 = extract32_256(v_shuffle16x16(v44, v44, 0, 2, 2, 3, 4, 5, 6, 7, 8, 10, 10, 11, 12, 13, 14, 15), 128);
                v46 = v_truncsats32to16x4(v_shuffle32x4(v45, v45, 0, 0, 0, 0) ^ v2);
                if (((uint8_t)(v_truncsats16to8x8(((uint128_t)v46 << 64) | v46) >> 48) & 1) != 0) {
                    *(uint16_u *)((void *)a1 + v11 + 2288) = 0;
                }
                v47 = v_truncsats32to16x4(extract128_256(v44, 128));
                v48 = v_truncsats32to16x4((((uint128_t)v47 << 64) | v47) ^ v2);
                if (((uint8_t)(v_truncsats16to8x8(((uint128_t)v48 << 64) | v48) >> 56) & 1) != 0) {
                    *(uint16_u *)((void *)a1 + v11 + 2304) = 0;
                }
                v49 = v_sgt64x2(v17 ^ u128(0x8000000000000000, 0x8000000000000000), v9);
                v50 = v_truncsats32to16x4(v49);
                v51 = zext256_128((((uint128_t)v50 << 64) | v50) ^ v2);
                v52 = concat256_128(v_truncsats32to16x8(v_shuffle64x4(v51, v51, 1, 1, 1, 1)), v31);
                if (((uint8_t)(v_truncsats16to8x8(extract128_256(v_shuffle64x4(v52, v52, 0, 2, 1, 3), 128)) >> 32) & 1) != 0) {
                    *(uint16_u *)((void *)a1 + v11 + 2320) = 0;
                }
                v53 = zext256_128(v_shuffle16x8(v49, v49, 0, 1, 2, 3, 4, 5, 4, 6) ^ v2);
                v54 = concat256_128(v_truncsats32to16x8(v_shuffle64x4(v53, v53, 1, 1, 1, 1)), v31);
                if (((uint8_t)(v_truncsats16to8x8(extract128_256(v_shuffle64x4(v54, v54, 0, 2, 1, 3), 128)) >> 40) & 1) != 0) {
                    *(uint16_u *)((void *)a1 + v11 + 2336) = 0;
                }
                v55 = concat256_128(v18, v17);
                v56 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(v55, *(v256_u *)local_b8), v8)), v31);
                v57 = v_shuffle64x4(v56, v56, 0, 2, 1, 3);
                v58 = concat256_128(v_truncsats32to16x8(xor256(v57, *(v256_u *)&g_145fc7000)), v31);
                if (((uint8_t)(v_truncsats16to8x8(extract128_256(v_shuffle64x4(v58, v58, 0, 2, 1, 3), 128)) >> 48) & 1) != 0) {
                    *(uint16_u *)((void *)a1 + v11 + 2352) = 0;
                }
                v59 = concat256_128(v_truncsats32to16x8(xor256(v57, *(v256_u *)&g_145fc7000)), v31);
                if (((uint8_t)(v_truncsats16to8x8(extract128_256(v_shuffle64x4(v59, v59, 0, 2, 1, 3), 128)) >> 56) & 1) != 0) {
                    *(uint16_u *)((void *)a1 + v11 + 2368) = 0;
                }
                v11 = v11 + 256;
                v60 = v_add64x4(v22, v256(0x10, 0x10, 0x10, 0x10));
                v61 = v_add64x4(v35, v256(0x10, 0x10, 0x10, 0x10));
                v62 = v_add64x4(v43, v256(0x10, 0x10, 0x10, 0x10));
                v63 = v_add64x4(v55, v256(0x10, 0x10, 0x10, 0x10));
                v10 = trunc128_256(v60);
                v12 = extract128_256(v60, 128);
                v13 = trunc128_256(v61);
                v14 = extract128_256(v61, 128);
                v15 = trunc128_256(v62);
                v16 = extract128_256(v62, 128);
                v17 = trunc128_256(v63);
                v18 = extract128_256(v63, 128);
            } while ((uint32_t)((uint64_t)v5 + 15) >> 4 << 8 != v11);
        }
        v64 = *(uint16_u *)((void *)a1 + (v3 << 1) + 0x2864);
        if (v64 != 0xffff) {
            v65 = 0xffffffff;
            v66 = v64;
            v67 = 1;
            v68 = 0;
            for (;;) {
                v69 = *(uint16_u *)(v1 + (uint64_t)v66 * 6);
                if (v69 != 0xffff) {
                    v65 = v65 + 1;
                    v66 = v69;
                    v67 = v67 + 1;
                    v68 = v68 + 1;
                } else {
                    break;
                }
            }
            __chkstk();
            v4 = v4 - ((((uint64_t)(v65 + 2) << 1) + 15) & 0xfffffffffffffff0);
            v70 = v64;
            v71 = v4;
            do {
                *(uint16_u *)v71 = v70;
                v72 = *(uint16_u *)(v1 + (uint64_t)v70 * 6);
                v70 = v72;
                v71 = v71 + 2;
            } while (v70 != 0xffff);
            if (__builtin_expect(!!(v65 != -2), 1)) {
                v73 = v68;
                v74 = v67;
                do {
                    v75 = v1 + (uint64_t)*(uint16_u *)(v4 + ((uint64_t)v73 << 1)) * 6;
                    sub_142913a20(a1, *(uint16_u *)(v75 + 2), *(uint16_u *)(v75 + 4));
                    v73 = v73 - 1;
                    v74 = v74 - 1;
                } while (v74 != 0);
            }
        }
        sub_142913a20(a1, a2->f0x2_16, a2->f0x4_16);
        v3 = v3 + 1;
        if (v3 >= a1->f0x28e4_32) break;
    }
    sub_14536d560(a1, a2); return;
}
