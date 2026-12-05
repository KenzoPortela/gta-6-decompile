#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1404cfc50.h"
#include "unsorted/140001000.h"
#include "unsorted/140003340.h"
#include "unsorted/140003730.h"
#include "unsorted/140004b40.h"
#include "unsorted/14000aa70.h"
#include "unsorted/140014c60.h"
#include "unsorted/140019db0.h"
#include "unsorted/14001b8c0.h"
#include "unsorted/14003c8e0.h"
#include "unsorted/140058310.h"
#include "unsorted/1400601e0.h"
#include "unsorted/140070be0.h"
#include "unsorted/140096e60.h"
#include "unsorted/1400f8e20.h"
#include "unsorted/1400f9050.h"
#include "unsorted/14011d5f0.h"
#include "unsorted/14014ede0.h"
#include "unsorted/1401a5f20.h"
#include "unsorted/140225b60.h"
#include "unsorted/140229980.h"
#include "unsorted/14025d7f0.h"
#include "unsorted/1402dd990.h"
#include "unsorted/14037d730.h"
#include "unsorted/14044f330.h"
#include "unsorted/14048ec90.h"
#include "unsorted/1404cf920.h"
#include "unsorted/1404d8000.h"
#include "unsorted/140b6ab70.h"
#include "unsorted/140c45a50.h"
#include "unsorted/141074a90.h"
#include "unsorted/14121d370.h"
#include "unsorted/14121d8e0.h"
#include "unsorted/141226960.h"
#include "unsorted/1417446b0.h"
#include "unsorted/14338ed00.h"
#include "unsorted/14405a390.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144d9d7a0.h"
#include "unsorted/144d9d8a0.h"
#include "unsorted/144d9dab0.h"
#include "unsorted/144db7bf0.h"
#include "unsorted/144dc06e0.h"
#include "unsorted/144e4f7f0.h"
#include "unsorted/144e98420.h"
#include "unsorted/144ee1290.h"
#include "unsorted/144f57870.h"
#include "unsorted/1450ea820.h"
#include "unsorted/145103d50.h"
#include "unsorted/145118ec0.h"
#include "unsorted/145162130.h"
#include "unsorted/1452d0140.h"
#include "unsorted/1452d0190.h"
#include "unsorted/1452d6070.h"
#include "unsorted/145358510.h"
#include "unsorted/145647140.h"

void class_14634d3f0::vf11(struct s_1404cfc50_1 *a2)
{
    uint32_t v1, v3, v4, v5, v10;
    struct s_1404cfc50_32 *v2;
    uint64_t v6;
    void *v7, *v11;
    uint128_t v8, v9;
    uint8_t local_80d8[104];
    uint128_t local_8068;
    uint128_t local_8058;
    uint8_t local_8048[16388];
    uint8_t local_4040[16388];

    __chkstk();
    sub_1452d0140((uint8_t)a2->f0x6c_32, ((struct s_1400262f0_0 *)(a2->f0x240_64)));
    v1 = this->f0x90_32;
    v2 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3))));
    v3 = v1 & 0x1ffff;
    v4 = v2->f0x30_32;
    v5 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
    v6 = v3 * v2->f0x8_32 + v2->f0x0_64;
    *(uint32_u *)&local_4040[16384] = 0;
    *(uint32_u *)&local_8048[16384] = 0;
    v7 = (void *)((((v1 >> 22) ^ ((v5 >> 17) & 0x3ff)) | ((v5 & v4) ^ v4)) != 0 ? 0 : v6);
    local_8068 = *(uint128_t *)(((char *)(v7)) + 112);
    sub_144dc3790(&local_8068, &local_8058);
    v8 = local_8058;
    v9 = local_8058;
    *(ptr_u *)local_80d8 = v7;
    *(ptr_u *)&local_80d8[8] = local_4040;
    *(uint128_t *)&local_80d8[16] = v8;
    *(v256_u *)&local_80d8[32] = v256(0, 0, 0, 0);
    *(v256_u *)&local_80d8[48] = v256(0, 0, 0, 0);
    *(uint32_u *)&local_80d8[80] = 0xffffffff;
    *(uint64_u *)&local_80d8[84] = 0;
    *(uint32_u *)&local_80d8[92] = 0;
    *(ptr_u *)&local_80d8[96] = local_8048;
    *(uint128_t *)&local_80d8[48] = v9;
    v10 = a2->f0xb4_32;
    v11 = (void *)a2->f0xb8_64;
    if (__builtin_expect(!!(this->f0x94_8 == 1), 0)) {
        sub_1452d0190(v10, v11, ((fn_t)(sub_1452d6070)), ((uint64_t)(local_80d8)));
        sub_1404d05a0(this, ((struct s_1404d05a0_1 *)(local_8048)));
    } else {
        sub_1452d0190(v10, v11, ((fn_t)(sub_145103d50)), ((uint64_t)(local_80d8)));
        sub_1450eaaa0(this);
    }
    this->vt->vf9(this, v7, local_4040);
    return;
}

void sub_1404cfde0(void *a1)
{
    sub_1404d0990(((uint64_t)(a1))); return;
}

int8_t sub_1404cfdf0(struct s_1404cfdf0_0 *a1, struct s_1404cfdf0_1 *a2)
{
    struct s_1404d0e10_2 *v1;
    struct s_1404cfdf0_32 *v2;
    struct s_1404cfdf0_33 *v3;
    uint64_t v4, v7;
    uint8_t v5;
    uint128_t v6;
    float v8, v11, v12;
    struct s_1404cfdf0_34 *v9;
    uint32_t v10;
    uint128_t local_48;

    v1 = (struct s_1404d0e10_2 *)a1->f0xe0_64;
    v2 = (struct s_1404cfdf0_32 *)a1->f0xe8_64;
    if (v2 != NULL) {
        v3 = (struct s_1404cfdf0_33 *)sub_145162130(v2->f0x9c_32);
        if (v3 != NULL) {
            v4 = ((uint64_t)(sub_1404cff30()));
            v5 = 1;
            if ((uint64_t)v2 == v4 || (v3->f0x59_8 & 2) == 0) {
                return v5;
            }
        }
    }
    local_48 = *(uint128_t *)(((char *)((void *)a2)) + 16);
    v6 = ((float (*)(FD_ANYARGS))sub_1404d0e10)(&local_48, a1, v1, 0,   &v7);
    if (__builtin_expect(!!(as_f32((uint32_t)v6) > 0.0f), 0)) {
        v7 = sub_1404d8aa0(a1->f0xf8_32);
        if (__builtin_expect(!!((uint8_t)v7 != 0), 0)) {
            v8 = as_f32((uint32_t)v6) + a2->f0x8_f32;
            a2->f0x8_32 = (uint32_t)~(int32_t)-(int32_t)(v8 < 0.0f) & as_u32(f32_min_x86(*(float_u *)&g_1492a7fb8, v8));
            if (as_f32((uint32_t)v6) > a2->f0x4_f32) {
                v9 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14a9ec958));
                v10 = (uint32_t)(((uint64_t)a1 - v9->f0x0_64) / v9->f0x8_32) & 0x1ffff;
                a2->f0x0_32 = (*(uint32_u *)(v9->f0x28_64 + ((uint64_t)v10 << 2)) & 0xfffe0000) | v10;
                a2->f0x4_32 = v6;
                v7 = v10;
            }
        }
        v11 = as_f32((uint32_t)v6) + a2->f0x24_f32;
        v12 = as_f32((uint32_t)(~insert128(v6, (uint32_t)-(int32_t)(v11 < 0.0f), 0, 32) & (uint128_t)as_u32(f32_min_x86(*(float_u *)&g_1492a7fb8, v11))));
        a2->f0x24_f32 = v12;
    } else {
        v12 = a2->f0x24_f32;
    }
    return a2->f0x28_f32 > v12;
}

void *sub_1404cff30(void)
{
    uint32_t v1, v3, v4;
    struct s_1404cff30_32 *v2;

    v1 = *(uint32_u *)&g_1487ba3e0;
    if (v1 != 0x1ffff) {
        v2 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe2e8));
        v3 = v1 & 0x1ffff;
        v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
        if ((~v4 & v2->f0x30_32) == 0 && (v4 & 0x7fe0000) == (v1 & 0xfffe0000)) {
            return (void *)(v3 * v2->f0x8_32 + v2->f0x0_64);
        }
    }
    return NULL;
}

uint64_t sub_1404cff80(struct s_1404cff80_0 *a1, void *a2, float a3, uint8_t a4)
{
    struct s_1404cff80_32 *v1;
    uint64_t v2, v3, v5, v7, v9, v10, v14, v15, v16, v17, v20, v29, v30, v38;
    float v4;
    struct s_1404cff80_33 *v6;
    uint32_t v8, v12, v13;
    void *v11, *v19, *v21, *v27, *v31, *v32, *v33, *v34;
    struct s_1404cff80_34 *v18;
    uint8_t v22, v23;
    int32_t v24, v35;
    v256_t v25, v26, v28, v36, v37, v39;
    uint64_t local_d8;
    uint8_t local_d0[120];

    local_d8 = (uint64_t)a1;
    v1 = (struct s_1404cff80_32 *)a1->f0x20_64;
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        v2 = 0;
    } else {
        v2 = v1->f0x60_64;
    }
    v3 = ((uint64_t)(sub_1404d0300(v2)));
    if (__builtin_expect(!!(v3 == 0), 0)) {
        return v3;
    }
    if (__builtin_expect(!!(a4 != 2), 0)) {
        if (__builtin_expect(!!(a4 != 1), 0)) {
            v4 = 0.0f;
            v5 = a4;
        } else {
            v5 = 4;
            v4 = *(float_u *)(v3 + v5);
        }
    } else {
        v5 = 28;
        v4 = *(float_u *)(v3 + v5);
    }
    if (!(a3 >= v4)) {
        return v5;
    }
    v6 = (struct s_1404cff80_33 *)a1->f0x28_64;
    if (v6 == NULL) {
        return (uint64_t)v6;
    }
    v7 = *(uint32_u *)&g_14a210d10;
    v8 = v6->f0x10_32;
    v9 = sub_144ee1290();
    if (v8 != (uint32_t)v9) {
        return v9;
    }
    sub_140004b40(((struct s_140004b40_0 *)(&g_1495885c0)));
    v10 = v7 << 4;
    v11 = ((char *)((void *)g_1495885e0)) + v10;
    v12 = *(uint32_u *)v11;
    if (v12 != 0) {
        v13 = v12 - 1;
        v14 = (((uint64_t)a1 >> 33) ^ (uint64_t)a1) * 0xff51afd7ed558ccd;
        v15 = ((v14 >> 33) ^ v14) * 0xc4ceb9fe1a85ec53;
        v16 = *(uint64_u *)(g_1495885e8 + v10);
        v17 = ((uint32_t)(v15 >> 33) ^ (uint32_t)v15) & v13;
        v18 = (struct s_1404cff80_34 *)(v16 + v17 * 1744);
        v19 = *(ptr_u *)v18;
        if (__builtin_expect(!!(((v19 == a1) | (v19 == NULL)) == 0), 0)) {
            for (;;) {
                v17 = ((uint32_t)((v17 * 1744 + (v16 + 1744) - v16) >> 4) * 0xda6c0965) & v13;
                v20 = v17 * 1744;
                v18 = (struct s_1404cff80_34 *)(v16 + v20);
                v21 = *(ptr_u *)v18;
                v22 = v21 != NULL;
                if (__builtin_expect(!!((v22 & (v21 != a1)) == 0), 1)) {
                    v23 = v22;
                    break;
                }
            }
        } else {
            v23 = v19 != NULL;
        }
        if (__builtin_expect(!!(v23 != 0), 0)) {
            v24 = v18->f0x530_32;
            if (v24 == 16) {
                return ((uint64_t)(sub_144d9dab0(((struct s_140004b40_0 *)(&g_1495885c0)))));
            }
            v18->f0x530_32 = v24 + 1;
            v25 = *(v256_u *)a2;
            v26 = *(v256_u *)(((char *)(a2)) + 48);
            *(v256_u *)&local_d0[72] = *(v256_u *)(((char *)(a2)) + 32);
            *(v256_u *)&local_d0[88] = v26;
            v27 = ((char *)((void *)v18)) + (int64_t)v24 * 80;
            *(v256_u *)(((char *)(v27)) + 48) = v25;
            v28 = *(v256_u *)&local_d0[88];
            *(v256_u *)(((char *)(v27)) + 80) = *(v256_u *)&local_d0[72];
            *(v256_u *)(((char *)(v27)) + 96) = v28;
            return ((uint64_t)(sub_144d9dab0(((struct s_140004b40_0 *)(&g_1495885c0)))));
        }
    }
    if (*(uint32_u *)(g_1495885e4 + v10) > 7 || a1->f0x20_64 == 0) {
        return ((uint64_t)(sub_144d9dab0(((struct s_140004b40_0 *)(&g_1495885c0)))));
    }
    v29 = ((uint64_t)(sub_1404d0320(((struct s_14003d350_38 *)(a1)), *(uint32_u *)v3, 1)));
    if (v29 == 0) {
        return ((uint64_t)(sub_144d9dab0(((struct s_140004b40_0 *)(&g_1495885c0)))));
    }
    sub_1404d0420(((struct s_1404d0420_0 *)(v11)), ((struct s_1400155c0_1 *)(local_d0)), &local_d8);
    if (*(uint8_t *)&local_d0[16] == 0) {
        v30 = *(uint32_u *)&local_d0[12];
        v31 = *(ptr_u *)local_d0;
    } else {
        v30 = *(uint32_u *)&local_d0[12];
        v31 = *(ptr_u *)local_d0;
        v32 = ((char *)(v31)) + v30 * 1744;
        *(uint64_u *)(((char *)(v32)) + 32) = 0;
        memset(((char *)(v32)) + 48, 0, 1284);
        memset(((char *)(v32)) + 1344, 0, 388);
    }
    v33 = ((char *)(v31)) + v30 * 1744;
    *(uint64_u *)(((char *)(v33)) + 16) = a1->f0x28_64;
    *(ptr_u *)(((char *)(v33)) + 24) = a1;
    *(uint64_u *)(((char *)(v33)) + 32) = *(uint64_u *)(a1->f0x20_64 + 96);
    v34 = ((char *)(v33)) + 1328;
    v35 = *(uint32_u *)v34;
    *(uint32_u *)v34 = v35 + 1;
    v36 = *(v256_u *)a2;
    v37 = *(v256_u *)(((char *)(a2)) + 48);
    *(v256_u *)&local_d0[24] = *(v256_u *)(((char *)(a2)) + 32);
    *(v256_u *)&local_d0[40] = v37;
    v38 = (int64_t)v35 * 80 + (uint64_t)v33;
    *(v256_u *)(v38 + 48) = v36;
    v39 = *(v256_u *)&local_d0[40];
    *(v256_u *)(v38 + 80) = *(v256_u *)&local_d0[24];
    *(v256_u *)(v38 + 96) = v39;
    *(float_u *)(((char *)(v33)) + 40) = a3;
    *(uint8_t *)(((char *)(v33)) + 1732) = a4;
    *(uint32_u *)(((char *)(v33)) + 1736) = (uint32_t)sub_144e98420(v29);
    return ((uint64_t)(sub_144d9dab0(((struct s_140004b40_0 *)(&g_1495885c0)))));
}

void *sub_1404d0300(uint64_t a1)
{
    uint64_t v1;

    v1 = ((uint64_t)(sub_14405a390(a1)));
    return (void *)(*(uint32_u *)v1 == 0 ? 0 : v1);
}

struct s_1404d0320_16 *sub_1404d0320(struct s_1404d0320_0 *a1, uint32_t a2, uint8_t a3)
{
    uint8_t v1;
    struct s_1404d0320_32 *v2;
    uint32_t v3;
    struct s_1404d0320_16 *v4;
    uint8_t local_59;
    uint8_t local_58[16];
    uint128_t local_48;
    uint8_t local_30[24];

    local_59 = 0;
    v1 = a1->f0x30_8;
    v2 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v1 << 3))));
    v3 = (uint32_t)(((uint64_t)a1 - v2->f0x0_64) / v2->f0x8_32) & 0x1ffff;
    *(uint32_u *)local_30 = ((*(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2)) << 5) & 0xffc00000) | ((((uint32_t)v1 & 0x1f) << 17) | v3);
    *(uint32_u *)&local_30[4] = 0;
    *(ptr_u *)&local_30[8] = (void *)&g_1495885c0;
    *(uint64_u *)&local_30[16] = (uint64_t)a3 + 0x636249f4;
    v4 = (struct s_1404d0320_16 *)sub_140058310(((struct s_140001830_35 *)(local_30)), a2, &local_59, 0, 0, 0);
    if (v4 != NULL && local_59 == 1) {
        v4->f0x3bc_8 = v4->f0x3bc_8 | 0x80;
        local_48 = v_fmul32x4(v_fadd32x4(*(uint128_t *)(((char *)((void *)a1)) + 256), *(uint128_u *)(((char *)((void *)a1)) + 240)), u128(0x3f0000003f000000, 0x3f0000003f000000));
        sub_1402dde10(v4, local_58, &local_48);
        sub_140b6c9d0(v4);
    }
    return v4;
}

struct s_1404d0420_1 *sub_1404d0420(struct s_1404d0420_0 *a1, struct s_1404d0420_1 *a2, void *a3)
{
    uint32_t v1, v3, v10, v12, v13, v14, v15;
    uint64_t v2, v4, v5, v6, v7, v9;
    void *v8;
    uint8_t v11;

    for (;;) {
    continue_b1:
        v1 = a1->f0x0_32;
        if (v1 != 0) {
            v2 = *(uint64_u *)a3;
            v3 = v1 - 1;
            v4 = ((v2 >> 33) ^ v2) * 0xff51afd7ed558ccd;
            v5 = a1->f0x8_64;
            v6 = ((v4 >> 33) ^ v4) * 0xc4ceb9fe1a85ec53;
            v7 = ((uint32_t)(v6 >> 33) ^ (uint32_t)v6) & v3;
            v8 = (void *)(v5 + v7 * 1744);
            v9 = *(uint64_u *)v8;
            while (v9 != v2) {
                if (v9 != 0) goto continue_1404d0509;
                if (a1->f0x4_32 == v1 * 75 / 100) {
                    sub_1404d34a0(a1, v1 << 1);
                    goto continue_b1;
                }
                *(uint64_u *)v8 = v2;
                a1->f0x4_32 = a1->f0x4_32 + 1;
                v5 = a1->f0x8_64;
                v10 = a1->f0x0_32;
                v11 = 1;
                v12 = (uint32_t)(((uint64_t)v8 - v5) >> 4) * 0xda6c0965;
                if (v10 == v12) {
                    v13 = v12;
                    v7 = v12;
                    goto break_b8;
                }
                v7 = v12;
                for (;;) {
                    if (*(uint64_u *)(v5 + (uint64_t)(uint32_t)v7 * 1744) != 0) {
                        v13 = v10;
                        goto break_b8;
                    }
                    v14 = (uint32_t)v7 + 1;
                    if (v10 == v14) {
                        v13 = v10;
                        v7 = v13;
                        goto break_b8;
                    }
                    v7 = v14;
                }
            continue_1404d0509:
                v7 = ((uint32_t)(((uint64_t)v8 - v5 + 1744) >> 4) * 0xda6c0965) & v3;
                v8 = (void *)(v5 + v7 * 1744);
                v9 = *(uint64_u *)v8;
            }
            if (v1 == (uint32_t)v7) {
                v13 = v1;
                v11 = 0;
                v7 = v13;
                break;
            }
            do {
                if (*(uint64_u *)(v5 + (uint64_t)(uint32_t)v7 * 1744) != 0) {
                    v13 = v1;
                    v11 = 0;
                    goto break_b8;
                }
                v15 = (uint32_t)v7 + 1;
                v7 = v15;
            } while (v1 != v15);
            v13 = v1;
            v11 = 0;
            v7 = v13;
            break;
        }
        sub_1404d34a0(a1, v1 << 1);
    }
break_b8:
    a2->f0x0_64 = v5;
    a2->f0x8_32 = v13;
    a2->f0xc_32 = v7;
    a2->f0x10_8 = v11;
    return a2;
}

__regs_t sub_1404d05a0(struct class_14634d3f0 *a1, struct s_1404d05a0_1 *a2)
{
    uint128_t xmm0;
    uint32_t v1, v2, v22, v24, v49, v52;
    uint64_t v3, v5, v7, v9, v11, v12, v15, v16, v23, v26, v27, v29, v30, v34, v35, v41, v43, v47;
    int64_t v4, v8, v13, v14, v18, v25, v28, v36, v37, v38, v39, v40, v42, v44;
    struct s_1404d05a0_32 *v6, *v21, *v33;
    void *v10, *v19, *v20, *v31, *v32, *v45, *v46;
    bool v17;
    struct s_1404d05a0_33 *v48;
    uint8_t v50;
    struct s_1404d05a0_34 *v51;

    v1 = a2->f0x4000_32;
    if (__builtin_expect(!!((int32_t)v1 < 1), 0)) {
        return __tailcall(sub_1450eaaa0(a1));
    }
    v2 = v1 < 8 ? v1 : 8;
    if (v1 != 1) {
        v3 = (uint64_t)v2 - 1;
        v4 = v3 >> 1;
        v5 = (v3 << 4) + (uint64_t)a2;
        v6 = ((struct s_1400f8e20_33 *)(((char *)((void *)a2)) + (v2 << 4)));
        v7 = (v4 << 4) + (uint64_t)a2;
        v8 = v2 >> 1;
        for (;;) {
            v9 = v8 - 1;
            v10 = ((char *)((void *)a2)) + (v9 << 4);
            v11 = *(uint64_u *)(((char *)(v10)) + 8);
            v12 = *(uint64_u *)v10;
            if (v8 > v4) {
                v13 = v9;
            } else {
                v14 = v9;
                do {
                    v15 = v14 << 1;
                    v16 = v15 + 2;
                    v13 = v15 + 1;
                    if (*(uint32_u *)(((char *)((void *)a2)) + (v16 << 4) + 8) >= *(uint32_u *)(((char *)((void *)a2)) + (v13 << 4) + 8)) {
                        v13 = v16;
                    }
                    *(uint128_u *)(((char *)((void *)a2)) + (v14 << 4)) = *(uint128_u *)(((char *)((void *)a2)) + (v13 << 4));
                    v14 = v13;
                } while (v14 < v4);
            }
            v17 = ((uint8_t)v2 & 1) != 0;
            if (!v17 && v13 == v4) {
                *(uint128_u *)v7 = *(uint128_u *)v5;
                v13 = v3;
            }
            if (__builtin_expect(!!(v13 >= v8), 1)) {
                for (;;) {
                    v18 = (v13 - 1) >> 1;
                    v19 = ((char *)((void *)a2)) + (v18 << 4);
                    if (*(uint32_u *)(((char *)(v19)) + 8) >= (uint32_t)v11) break;
                    *(uint128_u *)(((char *)((void *)a2)) + (v13 << 4)) = *(uint128_u *)v19;
                    if (v18 < v8) goto continue_b17;
                    v13 = v18;
                }
            }
            v18 = v13;
        continue_b17:
            v20 = ((char *)((void *)a2)) + (v18 << 4);
            *(uint64_u *)v20 = v12;
            *(uint64_u *)(((char *)(v20)) + 8) = v11;
            if (__builtin_expect(!!(v8 > 1), 1)) {
                v8 = v9;
            } else {
                break;
            }
        }
        if (v1 >= 9) {
            v21 = v6;
            for (;;) {
                v22 = v21->f0x8_32;
                if (v22 < a2->f0x8_32) {
                    v23 = v21->f0x0_64;
                    v24 = v21->f0xc_32;
                    *(uint128_u *)v21 = *(uint128_u *)a2;
                    v25 = 0;
                    do {
                        v26 = v25 << 1;
                        v27 = v26 + 2;
                        v28 = v26 + 1;
                        if (*(uint32_u *)(((char *)((void *)a2)) + (v27 << 4) + 8) >= *(uint32_u *)(((char *)((void *)a2)) + (v28 << 4) + 8)) {
                            v28 = v27;
                        }
                        *(uint128_u *)(((char *)((void *)a2)) + (v25 << 4)) = *(uint128_u *)(((char *)((void *)a2)) + (v28 << 4));
                        v25 = v28;
                    } while (v25 < v4);
                    if (!v17 && v28 == v4) {
                        *(uint128_u *)v7 = *(uint128_u *)v5;
                        v28 = v3;
                    }
                    if (v28 >= 1) {
                        for (;;) {
                            v29 = v28 - 1;
                            v30 = v29 >> 1;
                            v31 = ((char *)((void *)a2)) + (v30 << 4);
                            if (*(uint32_u *)(((char *)(v31)) + 8) >= v22) break;
                            *(uint128_u *)(((char *)((void *)a2)) + (v28 << 4)) = *(uint128_u *)v31;
                            if (v29 <= 1) {
                                v28 = 0;
                                break;
                            }
                            v28 = v30;
                        }
                    }
                    v32 = ((char *)((void *)a2)) + (v28 << 4);
                    *(uint64_u *)v32 = v23;
                    *(uint32_u *)(((char *)(v32)) + 8) = v22;
                    *(uint32_u *)(((char *)(v32)) + 12) = v24;
                }
                v21 = ((struct s_1400f8e20_33 *)(((char *)((void *)v21)) + 16));
                if ((uint64_t)v21 >= ((int64_t)(int32_t)v1 << 4) + (uint64_t)a2) break;
            }
        }
        do {
            v33 = ((struct s_1400f8e20_33 *)(((char *)((void *)v6)) - 16));
            v34 = v33->f0x0_64;
            v35 = *(uint64_u *)(((char *)((void *)v6)) - 8);
            *(uint128_u *)v33 = *(uint128_u *)a2;
            v36 = (uint64_t)v33 - (uint64_t)a2;
            v37 = (v36 >> 4) - 1;
            v38 = v37 >> 1;
            if (v38 < 1) {
                v39 = 0;
            } else {
                v40 = 0;
                do {
                    v41 = v40 << 1;
                    v42 = v41 + 2;
                    v39 = v41 + 1;
                    if (*(uint32_u *)(((char *)((void *)a2)) + (v42 << 4) + 8) >= *(uint32_u *)(((char *)((void *)a2)) + (v39 << 4) + 8)) {
                        v39 = v42;
                    }
                    *(uint128_u *)(((char *)((void *)a2)) + (v40 << 4)) = *(uint128_u *)(((char *)((void *)a2)) + (v39 << 4));
                    v40 = v39;
                } while (v40 < v38);
            }
            if (((uint8_t)v36 & 0x10) == 0 && v39 == v38) {
                *(uint128_u *)(((char *)((void *)a2)) + (v38 << 4)) = *(uint128_u *)(((char *)((void *)a2)) + (v37 << 4));
                v39 = v37;
            }
            if (v39 < 1) goto continue_b49;
            for (;;) {
                v43 = v39 - 1;
                v44 = v43 >> 1;
                v45 = ((char *)((void *)a2)) + (v44 << 4);
                if (*(uint32_u *)(((char *)(v45)) + 8) >= (uint32_t)v35) break;
                *(uint128_u *)(((char *)((void *)a2)) + (v39 << 4)) = *(uint128_u *)v45;
                if (__builtin_expect(!!(v43 <= 1), 1)) {
                    v39 = 0;
                    break;
                }
                v39 = v44;
            }
        continue_b49:
            v46 = ((char *)((void *)a2)) + (v39 << 4);
            *(uint64_u *)v46 = v34;
            *(uint64_u *)(((char *)(v46)) + 8) = v35;
            v6 = v33;
        } while (v36 > 16);
        xmm0 = v35;
    }
    a1->f0xb8_32 = v2;
    v47 = 0;
    do {
        v48 = ((struct s_14003d350_38 *)(*(ptr_u *)(((char *)((void *)a2)) + (v47 << 2))));
        if (v48 == NULL) {
            v49 = 0x1ffff;
        } else {
            v50 = v48->f0x30_8;
            v51 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v50 << 3))));
            v52 = (uint32_t)(((uint64_t)v48 - v51->f0x0_64) / v51->f0x8_32) & 0x1ffff;
            v49 = (((uint32_t)v50 & 0x1f) << 17) | v52 | ((*(uint32_u *)(v51->f0x28_64 + ((uint64_t)v52 << 2)) << 5) & 0xffc00000);
            v48 = (struct s_1404d05a0_33 *)(uint64_t)v52;
        }
        *(uint32_u *)(((char *)((void *)a1)) + v47 + 152) = v49;
        v47 = v47 + 4;
    } while ((uint64_t)(v2 + (v2 == 0)) << 2 != v47);
    return __regs(  (uint64_t)v48,   xmm0);
}

void sub_1404d0990(uint64_t a1)
{
    uint32_t v1, v4, v6, v7, v10, v11, v12, v13, v14, v17, v19, v20, v23, v24, v25, v26, v28, v30, v31,
        v32, v34, v36, v37, v38, v41, v43, v44, v47, v48, v49, v50, v52, v54, v56, v59, v61, v63;
    uint64_t v2, v3, v8, v15, v16, v21, v27, v33, v39, v40, v45, v51, v55, v58, v60;
    uint128_t v5, v9, v18, v22, v42, v46;
    void *v29, *v35, *v53, *v62;
    int32_t v57;
    uint64_t local_50;
    uint8_t local_48[17];

    local_50 = a1;
    sub_140004b40(((struct s_140004b40_0 *)(&g_1477e6f68)));
    v1 = *(uint32_u *)&g_1478873b0;
    if (v1 != 0) {
        v2 = ((a1 >> 33) ^ a1) * 0xff51afd7ed558ccd;
        v3 = ((v2 >> 33) ^ v2) * 0xc4ceb9fe1a85ec53;
        v4 = (v3 >> 33) ^ v3;
        v5 = (uint8_t)v4 & 0x7f;
        v6 = v4 >> 7;
        for (;;) {
            v7 = v6 & (v1 - 1);
            v8 = (uint64_t)v7 * 272;
            v9 = *(uint128_t *)(g_1478873c0 + v8);
            v10 = movemask8x16(v_eq8x16(v9, v_shuffle8x16(v5, v5, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (__builtin_expect(!!(v10 != 0), 0)) {
                v11 = (uint16_t)v10;
                for (;;) {
                    v12 = ctz32(v11);
                    if (*(uint64_u *)(((char *)((void *)&g_1478873d0)) + v8 + (v12 << 4)) == a1) {
                        if ((v12 | (v7 << 4)) == -1) goto break_b10;
                        sub_144d9dab0(((struct s_140004b40_0 *)(&g_1477e6f68))); return;
                    }
                    v13 = (v11 - 1) & v11;
                    if (v13 == 0) break;
                    v11 = v13;
                }
            }
            if (movemask8x16(v_select8x16(v9, v_neg8x16(v9), v9) & v_ne8x16(v9, 0)) != 0) break;
            v6 = v7 + 1;
        }
    }
break_b10:
    v14 = *(uint32_u *)&g_1478875f0;
    if (v14 != 0) {
        v15 = ((a1 >> 33) ^ a1) * 0xff51afd7ed558ccd;
        v16 = ((v15 >> 33) ^ v15) * 0xc4ceb9fe1a85ec53;
        v17 = (v16 >> 33) ^ v16;
        v18 = (uint8_t)v17 & 0x7f;
        v19 = v17 >> 7;
        for (;;) {
            v20 = v19 & (v14 - 1);
            v21 = (uint64_t)v20 * 272;
            v22 = *(uint128_t *)(g_147887600 + v21);
            v23 = movemask8x16(v_eq8x16(v22, v_shuffle8x16(v18, v18, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (__builtin_expect(!!(v23 != 0), 0)) {
                v24 = (uint16_t)v23;
                for (;;) {
                    v25 = ctz32(v24);
                    if (*(uint64_u *)(((char *)((void *)&g_147887610)) + v21 + (v25 << 4)) == a1) {
                        if ((v25 | (v20 << 4)) == -1) goto break_b28;
                        sub_141074a90(((struct s_1402ab5e0_0 *)(local_48)), &local_50);
                        v26 = *(uint32_u *)&local_48[12];
                        if (__builtin_expect(!!(*(uint8_t *)&local_48[16] == 0), 0)) {
                            v27 = v26 >> 4;
                            v28 = v26 & 0xf;
                            v29 = *(ptr_u *)local_48;
                        } else {
                            v29 = *(ptr_u *)local_48;
                            v30 = v26 & 0xf;
                            v27 = v26 >> 4;
                            *(uint64_u *)(((char *)(v29)) + v27 * 272 + (v30 << 4) + 16) = a1;
                            v28 = v30;
                        }
                        if (*(int32_u *)(g_1477ef0a0 + (uint64_t)*(uint32_u *)(((char *)(v29)) + v27 * 272 + (v28 << 4) + 24) * 0x8028) < 1) goto break_b28;
                        v31 = *(uint32_u *)&g_14ab5d014;
                        sub_141074a90(((struct s_1402ab5e0_0 *)(local_48)), &local_50);
                        v32 = *(uint32_u *)&local_48[12];
                        if (*(uint8_t *)&local_48[16] == 0) {
                            v33 = v32 >> 4;
                            v34 = v32 & 0xf;
                            v35 = *(ptr_u *)local_48;
                        } else {
                            v35 = *(ptr_u *)local_48;
                            v36 = v32 & 0xf;
                            v33 = v32 >> 4;
                            *(uint64_u *)(((char *)(v35)) + v33 * 272 + (v36 << 4) + 16) = a1;
                            v34 = v36;
                        }
                        if (v31 - *(uint32_u *)(g_1477ef0a0 + (uint64_t)*(uint32_u *)(((char *)(v35)) + v33 * 272 + (v34 << 4) + 24) * 0x8028) >= 20) goto break_b28;
                        sub_144d9dab0(((struct s_140004b40_0 *)(&g_1477e6f68))); return;
                    }
                    v37 = (v24 - 1) & v24;
                    if (v37 == 0) break;
                    v24 = v37;
                }
            }
            if (movemask8x16(v_select8x16(v22, v_neg8x16(v22), v22) & v_ne8x16(v22, 0)) != 0) break;
            v19 = v20 + 1;
        }
    }
break_b28:
    v38 = *(uint32_u *)&g_1478874d0;
    if (v38 != 0) {
        v39 = ((a1 >> 33) ^ a1) * 0xff51afd7ed558ccd;
        v40 = ((v39 >> 33) ^ v39) * 0xc4ceb9fe1a85ec53;
        v41 = (v40 >> 33) ^ v40;
        v42 = (uint8_t)v41 & 0x7f;
        v43 = v41 >> 7;
        for (;;) {
            v44 = v43 & (v38 - 1);
            v45 = (uint64_t)v44 * 272;
            v46 = *(uint128_t *)(g_1478874e0 + v45);
            v47 = movemask8x16(v_eq8x16(v46, v_shuffle8x16(v42, v42, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (__builtin_expect(!!(v47 != 0), 0)) {
                v48 = (uint16_t)v47;
                for (;;) {
                    v49 = ctz32(v48);
                    if (*(uint64_u *)(((char *)((void *)&g_1478874f0)) + v45 + (v49 << 4)) == a1) {
                        if ((v49 | (v44 << 4)) == -1) goto break_b40;
                        sub_14122c8c0(((struct s_140005030_32 *)(&g_1478874d0)), ((struct s_1400155c0_1 *)(local_48)), &local_50);
                        v50 = *(uint32_u *)&local_48[12];
                        if (*(uint8_t *)&local_48[16] == 0) {
                            v51 = v50 >> 4;
                            v52 = v50 & 0xf;
                            v53 = *(ptr_u *)local_48;
                        } else {
                            v53 = *(ptr_u *)local_48;
                            v54 = v50 & 0xf;
                            v51 = v50 >> 4;
                            *(uint64_u *)(((char *)(v53)) + v51 * 272 + (v54 << 4) + 16) = a1;
                            v52 = v54;
                        }
                        v55 = ((uint64_t)*(uint32_u *)(((char *)(v53)) + v51 * 272 + (v52 << 4) + 24) << 4) + (uint64_t)g_1477e6fe0;
                        *(uint32_u *)v55 = *(uint32_u *)v55 + 1;
                        sub_144d9dab0(((struct s_140004b40_0 *)(&g_1477e6f68))); return;
                    }
                    v56 = (v48 - 1) & v48;
                    if (v56 == 0) break;
                    v48 = v56;
                }
            }
            if (movemask8x16(v_select8x16(v46, v_neg8x16(v46), v46) & v_ne8x16(v46, 0)) != 0) break;
            v43 = v44 + 1;
        }
    }
break_b40:
    v57 = *(uint32_u *)&g_1477e7078;
    if (v57 == 10) {
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_1477e6f68))); return;
    }
    *(uint32_u *)&g_1477e7078 = v57 + 1;
    v58 = (int64_t)v57 << 4;
    *(uint64_u *)(g_1477e6fd8 + v58) = a1;
    *(uint32_u *)(g_1477e6fe0 + v58) = 1;
    sub_14122c8c0(((struct s_140005030_32 *)(&g_1478874d0)), ((struct s_1400155c0_1 *)(local_48)), &local_50);
    v59 = *(uint32_u *)&local_48[12];
    if (*(uint8_t *)&local_48[16] == 0) {
        v60 = v59 >> 4;
        v61 = v59 & 0xf;
        v62 = *(ptr_u *)local_48;
    } else {
        v62 = *(ptr_u *)local_48;
        v63 = v59 & 0xf;
        v60 = v59 >> 4;
        *(uint64_u *)(((char *)(v62)) + v60 * 272 + (v63 << 4) + 16) = a1;
        v61 = v63;
    }
    *(uint32_u *)(((char *)(v62)) + v60 * 272 + (v61 << 4) + 24) = v57;
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_1477e6f68))); return;
}

float sub_1404d0e10(void *a1, struct s_1404d0e10_1 *a2, struct s_1404d0e10_2 *a3, uint8_t a4)
{
    uint128_t v1, v3, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22,
        v23, v24, v25, v26, v27, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v44;
    uint8_t v2;
    uint64_t v4, v5;
    struct s_1404d0e10_32 *v28;
    uint32_t v29, v43;
    uint32_t local_f0;
    uint32_t local_ec;
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;

    v1 = *(uint128_t *)(((char *)((void *)a2)) + 112);
    v2 = a3->f0x11d_8;
    if (__builtin_expect(!!(v2 != 2), 0)) {
        if (v2 != 1) {
            return as_f32((uint32_t)0);
        }
        v3 = *(uint128_t *)a1;
        local_e8 = v1;
        local_d8 = v3;
        v4 = (uint64_t)&local_d8;
        v5 = (uint64_t)&local_e8;
    } else {
        v6 = *(uint128_t *)(((char *)((void *)a3)) + 32);
        v7 = *(uint128_t *)(((char *)((void *)a2)) + 96);
        v8 = *(uint128_t *)(((char *)((void *)a2)) + 64);
        v9 = *(uint128_t *)(((char *)((void *)a2)) + 80);
        v10 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v1, v1, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v11 = v_shuffle32x4(v_fmul32x4(v6, v6), 0, 0, 1, 2, 7);
        v12 = v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7));
        v13 = v_fmuladd32x4(v_shuffle64x2(v10, v10, 1, 3), 0x4200000042000000, v1);
        v14 = v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7));
        if (as_f32((uint32_t)v14) > 1.0f) {
            v15 = rsqrtps(v14);
            v6 = v_fcmp_olt32x4(0, v14) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v15, v15), v14), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v15, v15), v6);
        }
        v16 = (uint32_t)v6;
        v17 = v_fmuladd32x4(v_shuffle32x4(v6, v6, 2, 2, 6, 6), v7, v_fmuladd32x4(v_shuffle32x4(v6, v6, 1, 1, 5, 5), v9, v_fmul32x4(v_shuffle32x4(v16, v16, 0, 0, 0, 0), v8)));
        v18 = v_shuffle32x4(v_fmul32x4(v17, v17), 0, 0, 1, 2, 7);
        v19 = v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7));
        v20 = v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7));
        v21 = rsqrtps(v20);
        v22 = *(uint128_t *)a1;
        v23 = v_fcmp_olt32x4(0, v20) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v21, v21), v20), u128(0x3f0000003f000000, 0x3f0000003f000000)), v21, v21), v17);
        v24 = v_fsub32x4(v22, v13);
        v25 = v_shuffle32x4(v_fmul32x4(v23, v24), 0, 0, 1, 2, 7);
        v26 = v_fadd32x4(v_shuffle32x4(v25, v25, 0, 2, 4, 6), v_shuffle32x4(v25, v25, 1, 3, 5, 7));
        v27 = v_fadd32x4(v_shuffle32x4(v26, v26, 0, 2, 4, 6), v_shuffle32x4(v26, v26, 1, 3, 5, 7));
        if (!(as_f32((uint32_t)v27) >= 0.0f)) {
            return as_f32((uint32_t)0);
        }
        v28 = (struct s_1404d0e10_32 *)a3->f0x50_64;
        v29 = a3->f0xc_32;
        v30 = v_shuffle32x4(v_fmul32x4(v24, v24), 0, 0, 1, 2, 7);
        v31 = v_shuffle32x4(v_fmul32x4(v23, v23), 0, 0, 1, 2, 7);
        v32 = v_fadd32x4(v_shuffle32x4(v30, v30, 0, 2, 4, 6), v_shuffle32x4(v30, v30, 1, 3, 5, 7));
        v33 = v_fadd32x4(v_shuffle32x4(v31, v31, 0, 2, 4, 6), v_shuffle32x4(v31, v31, 1, 3, 5, 7));
        v34 = v_fmul32x4(v_fadd32x4(v_shuffle32x4(v33, v33, 0, 2, 4, 6), v_shuffle32x4(v33, v33, 1, 3, 5, 7)), v_fadd32x4(v_shuffle32x4(v32, v32, 0, 2, 4, 6), v_shuffle32x4(v32, v32, 1, 3, 5, 7)));
        v35 = rsqrtps(v34);
        v36 = v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v35, v35), v34), u128(0x3f0000003f000000, 0x3f0000003f000000)), v35, v35), v27), u128(0xbf800000bf800000, 0xbf800000bf800000)), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v37 = v36 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
        v38 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v37);
        v39 = rsqrtps(v38);
        v40 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v38) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v39, v39), v38), u128(0x3f0000003f000000, 0x3f0000003f000000)), v39, v39), v38);
        v41 = v_fmul32x4(v36, v36);
        v42 = v_fmuladd32x4(v_fmul32x4(v41, v41), v_fmuladd32x4(v37, v_fmuladd32x4(v37, v_fmuladd32x4(v37, u128(0xbaa57a2cbaa57a2c, 0xbaa57a2cbaa57a2c), u128(0x3bda90c53bda90c5, 0x3bda90c53bda90c5)), u128(0xbc8bfc66bc8bfc66, 0xbc8bfc66bc8bfc66)), u128(0x3cfd10f83cfd10f8, 0x3cfd10f83cfd10f8)), v_fmuladd32x4(v37, v_fmuladd32x4(v37, v_fmuladd32x4(v37, u128(0xbd4d8392bd4d8392, 0xbd4d8392bd4d8392), u128(0x3db63a9e3db63a9e, 0x3db63a9e3db63a9e)), u128(0xbe5bbfcabe5bbfca, 0xbe5bbfcabe5bbfca)), u128(0x3fc90fda3fc90fda, 0x3fc90fda3fc90fda)));
        local_ec = as_u32(0.017453292f * v28->f0x4_f32);
        local_f0 = as_u32(0.017453292f * v28->f0x0_f32);
        v43 = a2->f0xa0_32;
        local_98 = v23;
        local_a8 = v13;
        sub_1404d11a0(&local_ec, &local_f0, ((struct s_14001b8c0_0 *)(&local_a8)), ((struct s_14001b8c0_0 *)(&local_98)), v29, v43);
        if (!(*(float_u *)(a4 != 0 ? (uint64_t)&local_ec : (uint64_t)&local_f0) > as_f32((uint32_t)v_select32x4(v36, v_fmuladd32x4(v_fneg32x4(v42), v40, u128(0x40490fdb40490fdb, 0x40490fdb40490fdb)), v_fmul32x4(v42, v40))))) {
            return as_f32((uint32_t)0);
        }
        local_c8 = v1;
        local_b8 = v22;
        v4 = (uint64_t)&local_b8;
        v5 = (uint64_t)&local_c8;
    }
    v44 = sub_1404d1380(((void *)(v4)), ((void *)(v5)), a3);
    return as_f32((uint32_t)v44);
}

void sub_1404d11a0(void *a1, void *a2, struct s_1404d11a0_2 *a3, struct s_1404d11a0_3 *a4, uint32_t a5, uint32_t a6)
{
    uint32_t v1, v2, v5;
    float v3, v7, v11, v12, v13, v14, v16, v17, v18, v19, v20;
    struct s_1404d11a0_32 *v4;
    struct s_1404d11a0_33 *v6;
    uint64_t v8;
    uint128_t v9, v10, v15;
    uint32_t local_7c;

    v1 = a6;
    v2 = v1 >> 16;
    if ((uint8_t)sub_144d9d7a0((uint16_t)v1, v2) == 0) {
        return;
    }
    v3 = *(float_u *)a1;
    if (!(1.5707964f > v3)) {
        return;
    }
    sub_144d9d8a0((uint16_t)v2, &local_7c);
    v4 = (struct s_1404d11a0_32 *)sub_144f57870(v1);
    if (v4 == NULL) {
        return;
    }
    v5 = local_7c;
    if (v5 > 30) {
        return;
    }
    v6 = (struct s_1404d11a0_33 *)v4->f0xc8_64;
    if (v6 == NULL) {
        return;
    }
    v7 = a4->f0x0_f32;
    v8 = v6->f0x118_64 + (uint64_t)v5 * 80;
    v9 = *(uint128_t *)(v8 + 16);
    v10 = *(uint128_t *)v8;
    if (v7 > 1e-6f) {
        v11 = as_f32((uint32_t)v9);
        v12 = (v11 - a3->f0x0_f32) / v7;
    } else if (!(-1e-6f > v7)) {
        v12 = 100000000.0f;
    } else {
        v13 = as_f32((uint32_t)v10);
        v12 = (v13 - a3->f0x0_f32) / v7;
    }
    v14 = a4->f0x4_f32;
    if (v14 > 1e-6f) {
        v15 = v9;
    } else {
        if (!(-1e-6f > v14)) goto L_b11;
        v15 = v10;
    }
    v12 = f32_min_x86((as_f32((uint32_t)v_shuffle32x4(v15, v15, 1, 1, 3, 3)) - a3->f0x4_f32) / v14, v12);
L_b11:
    v16 = a4->f0x8_f32;
    v17 = as_f32(a5);
    if (!(v16 > 1e-6f)) {
        if (!(-1e-6f > v16)) goto L_b14;
        v9 = v10;
    }
    v12 = f32_min_x86((as_f32((uint32_t)v_shuffle64x2(v9, v9, 1, 2)) - a3->f0x8_f32) / v16, v12);
L_b14:
    if (v17 > v12) {
        v18 = v17 * as_f32((uint32_t)as_u128(tanf(v3))) / v12;
        *(uint32_u *)a1 = (uint32_t)as_u128(atanf(v18));
        v19 = *(float_u *)a2;
        if (1.5707964f > v19) {
            v20 = v17 * as_f32((uint32_t)as_u128(tanf(v19))) / v12;
            *(uint32_u *)a2 = (uint32_t)as_u128(atanf(v20));
        }
    }
    return;
}

float sub_1404d1380(void *a1, void *a2, struct s_1404d1380_2 *a3)
{
    uint128_t v1, v2, v3, v9, v10, v11, v12, v13, v14;
    float v4, v5, v7, v8, v15, v16, v17, v18;
    struct s_1404d1380_32 *v6;

    v1 = *(uint128_t *)a2;
    v2 = *(uint128_t *)a1;
    v3 = *(uint128_t *)a3;
    v4 = a3->f0x2c_f32;
    if (a3->f0x11d_8 != 2) {
        v5 = v4;
    } else {
        v6 = (struct s_1404d1380_32 *)a3->f0x50_64;
        if (v6 == NULL) {
            v5 = v4;
        } else {
            v7 = v6->f0x8_f32;
            v8 = 0.017453292f * v6->f0x4_f32;
            v9 = cosf(0.017453292f * v6->f0x0_f32);
            v5 = v4 * as_f32((uint32_t)sub_144e506a0(cosf(v8), v9, ~(uint128_t)(uint32_t)-(int32_t)(v7 < 0.0f) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v7)), 0, 32)));
        }
    }
    v10 = v_fmul32x4(v3, v3);
    v11 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v1, v1, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v12 = v_fsub32x4(v_fmuladd32x4(v_shuffle64x2(v11, v11, 1, 3), 0x4200000042000000, v1), v2);
    v13 = v_shuffle32x4(v_fmul32x4(v12, v12), 0, 0, 1, 2, 7);
    v14 = v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7));
    v15 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7)));
    v16 = v15 / as_f32((uint32_t)v_shuffle32x4(v10, v10, 3, 3, 7, 7));
    v17 = f32_fma(-v16, v16, 1.0f);
    v18 = as_f32((uint32_t)~(int32_t)-(int32_t)(v17 < 0.0f) & as_u32(f32_min_x86(1.0f, v17)));
    return v5 * (v18 * v18) / f32_max_x86(0.0001f, v15);
}

int32_t sub_1404d14e0(void *a1, uint32_t a2, void *a3)
{
    return sub_1404d14f0(((uint64_t)(a1)), a2, a3);
}

int32_t sub_1404d14f0(uint64_t a1, uint32_t a2, void *a3)
{
    uint32_t v1, v2, v5, v7, v8, v11, v12, v13, v14, v16, v18, v20;
    uint64_t v3, v4, v9, v17, v19;
    uint128_t v6, v10;
    void *v15;
    uint64_t local_40;
    uint8_t local_38[17];

    local_40 = a1;
    sub_140004b40(((struct s_140004b40_0 *)(&g_1477e6f68)));
    v1 = *(uint32_u *)&g_1478875f0;
    if (v1 == 0) {
        v2 = 0;
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_1477e6f68)));
        return v2;
    }
    v3 = ((a1 >> 33) ^ a1) * 0xff51afd7ed558ccd;
    v4 = ((v3 >> 33) ^ v3) * 0xc4ceb9fe1a85ec53;
    v5 = (v4 >> 33) ^ v4;
    v6 = (uint8_t)v5 & 0x7f;
    v7 = v5 >> 7;
    for (;;) {
        v8 = v7 & (v1 - 1);
        v9 = (uint64_t)v8 * 272;
        v10 = *(uint128_t *)(g_147887600 + v9);
        v11 = movemask8x16(v_eq8x16(v10, v_shuffle8x16(v6, v6, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v11 != 0) {
            v12 = (uint16_t)v11;
            for (;;) {
                v13 = ctz32(v12);
                if (*(uint64_u *)(((char *)((void *)&g_147887610)) + v9 + (v13 << 4)) == a1) {
                    if ((v13 | (v8 << 4)) == -1) {
                        v2 = 0;
                        sub_144d9dab0(((struct s_140004b40_0 *)(&g_1477e6f68)));
                        return v2;
                    }
                    sub_141074a90(((struct s_1402ab5e0_0 *)(local_38)), &local_40);
                    v14 = *(uint32_u *)&local_38[12];
                    if (__builtin_expect(!!(*(uint8_t *)&local_38[16] != 0), 1)) {
                        v15 = *(ptr_u *)local_38;
                        v16 = v14 & 0xf;
                        v17 = v14 >> 4;
                        *(uint64_u *)(((char *)(v15)) + v17 * 272 + (v16 << 4) + 16) = a1;
                        v18 = v16;
                    } else {
                        v17 = v14 >> 4;
                        v18 = v14 & 0xf;
                        v15 = *(ptr_u *)local_38;
                    }
                    v19 = (uint64_t)*(uint32_u *)(((char *)(v15)) + v17 * 272 + (v18 << 4) + 24) * 0x8028;
                    if (*(uint8_t *)(g_1477ef0a4 + v19) != 1) {
                        v2 = 0;
                        sub_144d9dab0(((struct s_140004b40_0 *)(&g_1477e6f68)));
                        return v2;
                    }
                    if (*(uint32_u *)(g_1477ef090 + v19) <= a2) {
                        v2 = 0;
                        sub_144d9dab0(((struct s_140004b40_0 *)(&g_1477e6f68)));
                        return v2;
                    }
                    *(uint32_u *)a3 = *(uint32_u *)(g_1477e7080 + v19 + ((uint64_t)a2 << 2));
                    v2 = ((uint64_t)a3 & 0xffffffffffffff00) | 1;
                    sub_144d9dab0(((struct s_140004b40_0 *)(&g_1477e6f68)));
                    return v2;
                }
                v20 = (v12 - 1) & v12;
                if (v20 == 0) break;
                v12 = v20;
            }
        }
        if (movemask8x16(v_select8x16(v10, v_neg8x16(v10), v10) & v_ne8x16(v10, 0)) != 0) break;
        v7 = v8 + 1;
    }
    v2 = 0;
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_1477e6f68)));
    return v2;
}

void sub_1404d16a0(void *a1, void *a2, struct s_1404d16a0_2 *a3)
{
    uint64_t v1;
    uint128_t v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21,
        v22, v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v44, v45, v46, v47, v48,
        v49, v50, v51, v52;
    float v36, v37, v38, v39, v40, v41, v42, v43;

    v1 = ((uint64_t)(sub_1404d1b00(a3->f0xd_8)));
    v2 = *(uint128_t *)v1;
    v3 = *(uint128_t *)(v1 + 16);
    v4 = *(uint128_t *)(v1 + 32);
    v5 = v_fmul32x4(0, v2);
    v6 = v_fmuladd32x4(v4, 0, v_fmuladd32x4(v3, 0, v2));
    v7 = v_fmuladd32x4(v4, 0, v_fadd32x4(v3, v5));
    v8 = v_sitof32x4(v_zext8to32x4((uint32_t)a3->f0x6_16));
    v9 = v_fadd32x4(v4, v_fmuladd32x4(0, v3, v5));
    v10 = v_fmuladd32x4(v_fmul32x4(v_shuffle32x4(v8, v8, 0, 1, 4, 4), u128(0x3b8080813b808081, 0x3b8080813b808081)), u128(0x4000000040000000, 0x4000000040000000), u128(0xbf800000bf800000, 0xbf800000bf800000));
    v11 = v_fmul32x4(v10, v10);
    v12 = v_shuffle32x4(v10, insert128(0x38d1b717, as_u32(f32_sqrt(f32_max_x86(0.0001f, 1.0f - as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7)))))), 0, 32), 0, 1, 4, 3);
    v13 = v_shuffle32x4(v_fmul32x4(v12, u128(0x3f800000, 0x0)), 0, 0, 1, 2, 7);
    v14 = v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7));
    v15 = v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7));
    v16 = v_fadd32x4(v15, u128(0x358637bd358637bd, 0x358637bd358637bd));
    if ((v_fcmp_ugt32x4(v16, u128(0x3f8000003f800000, 0x3f8000003f800000)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
        v17 = v15 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
        v18 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v17);
        v19 = rsqrtps(v18);
        v20 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v18) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v19, v19), v18), u128(0x3f0000003f000000, 0x3f0000003f000000)), v19, v19), v18);
        v21 = v_fmul32x4(v15, v15);
        v22 = v_fmuladd32x4(v_fmuladd32x4(v17, v_fmuladd32x4(v17, v_fmuladd32x4(v17, u128(0xbaa57a2cbaa57a2c, 0xbaa57a2cbaa57a2c), u128(0x3bda90c53bda90c5, 0x3bda90c53bda90c5)), u128(0xbc8bfc66bc8bfc66, 0xbc8bfc66bc8bfc66)), u128(0x3cfd10f83cfd10f8, 0x3cfd10f83cfd10f8)), v_fmul32x4(v21, v21), v_fmuladd32x4(v17, v_fmuladd32x4(v17, v_fmuladd32x4(v17, u128(0xbd4d8392bd4d8392, 0xbd4d8392bd4d8392), u128(0x3db63a9e3db63a9e, 0x3db63a9e3db63a9e)), u128(0xbe5bbfcabe5bbfca, 0xbe5bbfcabe5bbfca)), u128(0x3fc90fda3fc90fda, 0x3fc90fda3fc90fda)));
        v23 = v_select32x4(v_fcmp_ole32x4(u128(0x3f7fffef3f7fffef, 0x3f7fffef3f7fffef), v17), 0x3f800000, v_shuffle32x4(v12, v10, 0, 1, 2, 4));
        v24 = v_fmul32x4(v23, 0x3f800000);
        v25 = v_fmuladd32x4(u128(0x8000000080000000, 0x80000000bf800000), v_shuffle32x4(v23, v23, 1, 2, 4, 7), v_shuffle32x4(v24, v24, 2, 0, 5, 7));
        v26 = v_shuffle32x4(v_fmul32x4(v25, v25), 0, 0, 1, 2, 7);
        v27 = v_fadd32x4(v_shuffle32x4(v26, v26, 0, 2, 4, 6), v_shuffle32x4(v26, v26, 1, 3, 5, 7));
        v28 = v_fadd32x4(v_shuffle32x4(v27, v27, 0, 2, 4, 6), v_shuffle32x4(v27, v27, 1, 3, 5, 7));
        v29 = rsqrtps(v28);
        v30 = insert128(0x3f800000, (uint32_t)-(int32_t)!(1.0f <= as_f32((uint32_t)v16)), 0, 32) & v_select32x4(insert128(v15, (uint32_t)-(int32_t)(as_f32((uint32_t)v15) + -1e-6f <= -1.0f), 0, 32), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb), v_select32x4(v15, v_fmuladd32x4(v_fneg32x4(v20), v22, u128(0x40490fdb40490fdb, 0x40490fdb40490fdb)), v_fmul32x4(v22, v20)));
        v31 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v29, v29), v28), u128(0x3f0000003f000000, 0x3f0000003f000000)), v29, v29), v25);
        v32 = v_shuffle32x4(v31, v31, 1, 1, 3, 3);
        v33 = v_shuffle64x2(v31, v31, 1, 2);
        v34 = cosf(v30);
        v35 = sinf(v30);
        v36 = 1.0f - as_f32((uint32_t)v34);
        v37 = as_f32((uint32_t)v31) * v36;
        v38 = as_f32((uint32_t)v33) * as_f32((uint32_t)v35);
        v39 = as_f32((uint32_t)v32) * v37;
        v40 = as_f32((uint32_t)v33) * v37;
        v41 = as_f32((uint32_t)v33) * (as_f32((uint32_t)v32) * v36);
        v42 = as_f32((uint32_t)v32) * as_f32((uint32_t)v35);
        v43 = as_f32((uint32_t)v31) * as_f32((uint32_t)v35);
        v44 = (uint32_t)v6;
        v45 = v_shuffle32x4(v_shuffle32x4(insert128(v31, as_u32(f32_fma(v36, as_f32((uint32_t)v31) * as_f32((uint32_t)v31), as_f32((uint32_t)v34))), 0, 32), insert128(v32, as_u32(v39 + v38), 0, 32), 0, 4, 2, 3), insert128(v33, as_u32(v40 - v42), 0, 32), 0, 1, 4, 3);
        v46 = v_shuffle32x4(v_shuffle32x4(insert128(v32, as_u32(v39 - v38), 0, 32), insert128(v32, as_u32(f32_fma(v36, as_f32((uint32_t)v32) * as_f32((uint32_t)v32), as_f32((uint32_t)v34))), 0, 32), 0, 4, 2, 3), insert128(v33, as_u32(v41 + v43), 0, 32), 0, 1, 4, 3);
        v47 = v_shuffle32x4(v_shuffle32x4(insert128(v33, as_u32(v40 + v42), 0, 32), insert128(v33, as_u32(v41 - v43), 0, 32), 0, 4, 2, 3), insert128(v33, as_u32(f32_fma(v36, as_f32((uint32_t)v33) * as_f32((uint32_t)v33), as_f32((uint32_t)v34))), 0, 32), 0, 1, 4, 3);
        v48 = (uint32_t)v7;
        v49 = (uint32_t)v9;
        v6 = v_fmuladd32x4(v47, v_shuffle32x4(v6, v6, 2, 2, 6, 6), v_fmuladd32x4(v46, v_shuffle32x4(v6, v6, 1, 1, 5, 5), v_fmul32x4(v45, v_shuffle32x4(v44, v44, 0, 0, 0, 0))));
        v7 = v_fmuladd32x4(v47, v_shuffle32x4(v7, v7, 2, 2, 6, 6), v_fmuladd32x4(v46, v_shuffle32x4(v7, v7, 1, 1, 5, 5), v_fmul32x4(v45, v_shuffle32x4(v48, v48, 0, 0, 0, 0))));
        v9 = v_fmuladd32x4(v47, v_shuffle32x4(v9, v9, 2, 2, 6, 6), v_fmuladd32x4(v46, v_shuffle32x4(v9, v9, 1, 1, 5, 5), v_fmul32x4(v45, v_shuffle32x4(v49, v49, 0, 0, 0, 0))));
    }
    if (a1 == NULL) {
        v50 = 0;
    } else {
        v51 = rcpps(u128(0x477fff00477fff00, 0x477fff00477fff00));
        v52 = *(uint128_t *)(((char *)(a1)) + 128);
        v50 = v_fmuladd32x4(v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v51), u128(0x477fff00477fff00, 0x477fff00477fff00), u128(0x3f8000003f800000, 0x3f8000003f800000)), v51, v51), v_sitof32x4(pshufb(insert128((uint128_t)a3->f0x0_64, a3->f0x4_16, 32, 16), u128(0x8080010080800504, 0x8080030280800100)))), 0), u128(0x3f8000003f800000, 0x3f8000003f800000)), v_fsub32x4(*(uint128_t *)(((char *)(a1)) + 144), v52), v52);
    }
    *(uint128_t *)a2 = v6;
    *(uint128_t *)(((char *)(a2)) + 16) = v7;
    *(uint128_t *)(((char *)(a2)) + 32) = v9;
    *(uint128_t *)(((char *)(a2)) + 48) = v50;
    return;
}

void *sub_1404d1b00(uint32_t a1)
{
    return (void *)((uint64_t)(a1 % 72) * 48 + *(uint64_u *)&g_1477d8d48);
}

float sub_1404d1b30(void *a1)
{
    float v1, v2, v3, v4, v5;
    uint64_t v6;

    v1 = *(float_u *)(((char *)(a1)) + 4);
    v2 = *(float_u *)(((char *)(a1)) + 12);
    v3 = *(float_u *)(((char *)(a1)) + 8);
    v4 = *(float_u *)(((char *)(a1)) + 16);
    v5 = (as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(v1 < v3), (uint128_t)as_u32(v3), (uint128_t)as_u32(f32_min_x86(v2, v1)))) - v3) * (*(float_u *)(((char *)(a1)) + 20) - v4) / (v2 - v3) + v4;
    v6 = sub_144db8060();
    return *(float_u *)a1 * *(float_u *)(((char *)(a1)) + ((uint64_t)(uint8_t)v6 << 2) + 24) * v5;
}

int8_t sub_1404d1ba0(struct s_1404d1ba0_0 *a1, struct s_1404cfaa0_0 *a2, uint32_t a3)
{
    uint32_t v1, v4, v5;
    uint64_t v2, v7;
    struct s_1404d1ba0_32 *v3;
    void *v6;
    uint128_t v8;
    uint128_t local_98;
    uint8_t local_88[96];

    v1 = a1->f0x90_32;
    v2 = (uint64_t)v1 & 0x1ffff;
    if (v2 == 0x1ffff) {
        return 0;
    }
    v3 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3))));
    if (v3 == NULL) {
        return 0;
    }
    v4 = *(uint32_u *)(v3->f0x28_64 + (v2 << 2));
    if (((v4 >> 17) & 0x3ff) != v1 >> 22 || (v5 = v3->f0x30_32, (v4 & v5) != v5)) {
        return 0;
    }
    v6 = (void *)v3->f0x0_64;
    if (v6 == NULL) {
        return 0;
    }
    sub_14121d8d0(&local_98, ((struct s_1400016d0_33 *)(((char *)(v6)) + (uint32_t)v2 * v3->f0x8_32)));
    *(uint128_t *)(((char *)((void *)a1)) + 112) = local_98;
    *(uint128_t *)(((char *)((void *)a1)) + 208) = local_98;
    v7 = *(uint64_u *)&g_149e52030;
    v8 = v_shuffle32x4(local_98, 0x41a00000, 0, 1, 2, 4);
    *(uint128_t *)local_88 = v_fadd32x4(v8, u128(0xc1a00000c1a00000, 0xc1a00000c1a00000));
    *(uint128_t *)&local_88[16] = v_fadd32x4(v8, u128(0x41a0000041a00000, 0x41a0000041a00000));
    *(uint128_t *)&local_88[32] = v8;
    *(uint64_u *)&local_88[80] = 0;
    *(uint64_u *)&local_88[88] = 0x100000000;
    sub_1404cfaa0(a2, v7, local_88, 16, ((uint64_t)(&g_14aad4060)), 1, 1, a3, 128, 5);
    return 1;
}

void sub_1404d1d10(void *a1, void *a2, void *a3, uint64_t a4, uint32_t a5, uint32_t a6, uint64_t a7, uint64_t a8, uint64_t a9, uint64_t a10)
{
    uint64_t rbp;
    uint64_t r15;
    uint64_t r14;
    uint64_t r13;
    uint64_t r12;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbx;
    uint128_t xmm15;
    uint128_t xmm14;
    uint128_t xmm13;
    uint128_t xmm12;
    uint128_t xmm11;
    uint128_t xmm10;
    uint128_t xmm9;
    uint128_t xmm8;
    uint128_t xmm7;
    uint128_t xmm6;
    struct s_1404d1d10_32 *v1;
    uint64_t v2, v18, v37, v93, v131, v174, v175;
    uint128_t v3, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v19, v20, v22, v23, v24,
        v25, v26, v27, v28, v29, v30, v31, v33, v34, v36, v38, v41, v42, v43, v44, v46, v48, v54, v55,
        v58, v59, v61, v62, v63, v64, v65, v66, v67, v68, v69, v70, v71, v72, v73, v74, v75, v76, v77,
        v78, v79, v80, v81, v82, v83, v84, v85, v86, v87, v88, v89, v90, v92, v94, v97, v98, v99, v106,
        v107, v109, v113, v114, v115, v117, v118, v119, v120, v121, v122, v123, v124, v125, v126, v127,
        v128, v130, v137, v138, v139, v140, v141, v142, v143, v144, v145, v146, v148, v149, v150, v151,
        v152, v153, v154, v155, v156, v157, v158, v159, v160, v161, v162, v163, v164, v165, v166, v167,
        v168, v169, v170, v171, v172, v173, v179, v180, v181;
    uint32_t v4, v32, v39, v45, v52, v53, v95, v100, v104, v105, v129, v133;
    float v21, v47, v135, v136, v147, v176, v177, v182, v183, v184, v186, v187, v188;
    void *v35, *v40, *v51, *v57, *v91, *v96, *v103, *v112, *v134;
    uint16_t v49, v101, v108, v111;
    bool v50, v60, v102, v116;
    uint8_t v56, v110;
    struct s_1404d1d10_33 *v132;
    struct s_1404d1d10_34 *v178;
    int32_t v185;
    uint8_t local_2a8[32];
    uint8_t local_288[64];
    uint8_t local_248[32];
    uint128_t local_228;
    uint8_t local_218[288];
    uint32_t local_ec;
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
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
    local_58 = xmm15;
    local_68 = xmm14;
    local_78 = xmm13;
    local_88 = xmm12;
    local_98 = xmm11;
    local_a8 = xmm10;
    local_b8 = xmm9;
    local_c8 = xmm8;
    local_d8 = xmm7;
    local_e8 = xmm6;
    v1 = (struct s_1404d1d10_32 *)a9;
    __chkstk();
    v2 = (uint64_t)local_2a8 - ((uint64_t)((uint32_t)(a4 + 3) & 0xfffffffc) << 2);
    v3 = *(uint128_t *)a1;
    v4 = (uint32_t)a4 >> 2;
    v5 = v_fsub32x4(*(uint128_t *)a2, v3);
    v6 = v_shuffle32x4(v_fmul32x4(v5, v5), 0, 0, 1, 2, 7);
    v7 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
    v8 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
    v9 = rsqrtps(v8);
    v10 = v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v9, v9), v8), u128(0x3f0000003f000000, 0x3f0000003f000000)), v9, v9);
    v11 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v8) & v_fmul32x4(v10, v8);
    *(uint128_t *)&local_218[128] = v11;
    v12 = v_select32x4(v_fcmp_olt32x4(u128(0x358637bd358637bd, 0x358637bd358637bd), v8), v_fmul32x4(v10, v5), 0x3f800000);
    v13 = *(uint128_t *)(((char *)(a3)) + 16);
    *(uint128_t *)&local_218[224] = v12;
    v14 = v_shuffle32x4(v_fmul32x4(v13, v13), 0, 0, 1, 2, 7);
    v15 = v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7));
    v16 = v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7));
    v17 = rsqrtps(v16);
    v18 = __clobbered_r10 + 112;
    v19 = *(uint128_t *)v18;
    v20 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v16) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v17, v17), v16), u128(0x3f0000003f000000, 0x3f0000003f000000)), v17, v17), v16);
    v21 = as_f32((uint32_t)v11) * 0.5f;
    v22 = (uint32_t)v20;
    v23 = v_shuffle32x4(v22, v22, 0, 0, 0, 0);
    *(uint128_t *)&local_218[240] = v20;
    *(uint128_t *)&local_218[160] = v23;
    v24 = v_fmuladd32x4(v12, v_shuffle32x4((uint128_t)as_u32(v21), (uint128_t)as_u32(v21), 0, 0, 0, 0), v3);
    v25 = v_shuffle32x4(v24, v24, 1, 1, 5, 5);
    *(uint128_t *)&local_218[208] = v25;
    v26 = (uint128_t)as_u32(v21 + 1.0f);
    v27 = v_shuffle32x4(v26, v26, 0, 0, 0, 0);
    v28 = (uint32_t)v24;
    v29 = v_shuffle32x4(v28, v28, 0, 0, 0, 0);
    *(uint128_t *)&local_218[192] = v_shuffle32x4(v24, v24, 2, 2, 6, 6);
    *(uint128_t *)&local_218[112] = v29;
    *(uint128_t *)&local_218[144] = v27;
    v30 = (uint32_t)a4;
    *(uint128_t *)&local_218[176] = v_shuffle32x4(v30, v30, 0, 0, 0, 0);
    if (__builtin_expect(!!((v_fcmp_une32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v19) & u128(0x8000000080000000, 0x8000000080000000)) == 0), 0)) {
        if ((uint32_t)a4 < 4) {
            v31 = u128(0x300000002, 0x100000000);
            v32 = 0;
        } else {
            v33 = *(uint128_t *)(__clobbered_r10 + 128);
            v34 = *(uint128_t *)&local_218[160];
            xmm12 = *(uint128_t *)&local_218[176];
            xmm14 = *(uint128_t *)&local_218[144];
            v35 = (void *)v1->f0x178_64;
            *(uint128_t *)&local_218[272] = *(uint128_t *)(__clobbered_r10 + 96);
            *(uint128_t *)&local_218[256] = *(uint128_t *)(__clobbered_r10 + 80);
            *(uint128_t *)&local_218[96] = *(uint128_t *)__clobbered_r10;
            *(uint128_t *)&local_218[16] = *(uint128_t *)(__clobbered_r10 + 16);
            *(uint128_t *)&local_218[32] = *(uint128_t *)(__clobbered_r10 + 32);
            *(uint128_t *)&local_218[48] = *(uint128_t *)(__clobbered_r10 + 48);
            *(uint128_t *)&local_218[64] = *(uint128_t *)(__clobbered_r10 + 64);
            *(uint64_u *)&local_218[80] = 0x400000004;
            *(uint64_u *)&local_218[88] = 0x400000004;
            v36 = *(uint128_t *)&local_218[192];
            v37 = 0;
            v38 = u128(0x300000002, 0x100000000);
            v39 = 0;
            do {
                v40 = ((char *)(v35)) + v37;
                v41 = v_fadd32x4(v25, v_fmuladd32x4(v_fneg32x4(*(uint128_t *)&local_218[64]), v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmul32x4(v33, v_sitof32x4(insert128(insert128(insert128((uint128_t)*(uint16_u *)(((char *)(v40)) + 2), *(uint16_u *)(((char *)(v40)) + 18), 32, 16), *(uint16_u *)(((char *)(v40)) + 34), 64, 16), *(uint16_u *)(((char *)(v40)) + 50), 96, 16))), 0), u128(0x3f8000003f800000, 0x3f8000003f800000)), v_fneg32x4(*(uint128_u *)&local_218[16])));
                v42 = v_fadd32x4(v_fmuladd32x4(v_fneg32x4(*(uint128_t *)&local_218[48]), v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmul32x4(v33, v_sitof32x4(insert128(insert128(insert128((uint128_t)*(uint16_u *)v40, *(uint16_u *)(((char *)(v40)) + 16), 32, 16), *(uint16_u *)(((char *)(v40)) + 32), 64, 16), *(uint16_u *)(((char *)(v40)) + 48), 96, 16))), 0), u128(0x3f8000003f800000, 0x3f8000003f800000)), v_fneg32x4(*(uint128_u *)&local_218[96])), v29);
                v43 = v_fadd32x4(v36, v_fmuladd32x4(v_fneg32x4(v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmul32x4(v33, v_sitof32x4(insert128(insert128(insert128((uint128_t)*(uint16_u *)(((char *)(v40)) + 4), *(uint16_u *)(((char *)(v40)) + 20), 32, 16), *(uint16_u *)(((char *)(v40)) + 36), 64, 16), *(uint16_u *)(((char *)(v40)) + 52), 96, 16))), 0), u128(0x3f8000003f800000, 0x3f8000003f800000))), *(uint128_u *)&local_218[256], v_fneg32x4(*(uint128_t *)&local_218[32])));
                v37 = v37 + 64;
                v44 = v_fmuladd32x4(v34, v_fmuladd32x4(v19, v_sitof32x4(insert128(insert128(insert128((uint128_t)*(uint8_t *)(((char *)(v40)) + 11), *(uint8_t *)(((char *)(v40)) + 27), 32, 8), *(uint8_t *)(((char *)(v40)) + 43), 64, 8), *(uint8_t *)(((char *)(v40)) + 59), 96, 8)), *(uint128_u *)&local_218[272]), xmm14);
                v45 = movemask32x4(v_sgt32x4(xmm12, v38) & v_fcmp_ole32x4(v_fmuladd32x4(v43, v43, v_fmuladd32x4(v41, v41, v_fmul32x4(v42, v42))), v_fmul32x4(v44, v44)));
                v31 = v_add32x4(v38, *(uint128_u *)&local_218[80]);
                v32 = popcnt32(v45) + v39;
                *(uint128_u *)(v2 + ((uint64_t)v39 << 2)) = pshufb(v38, *(uint128_u *)(g_1465f2250 + (v45 << 4)));
                v38 = v31;
                v39 = v32;
            } while ((uint64_t)(v4 + (v4 == 0)) << 6 != v37);
        }
        if (__builtin_expect(!!(((uint8_t)a4 & 3) == 0), 0)) {
            v46 = *(uint128_t *)&local_218[224];
            v47 = as_f32((uint32_t)*(uint128_t *)&local_218[240]);
            goto L_b17;
        }
        v48 = *(uint128_t *)&local_218[176];
        v49 = v1->f0x180_16 & 3;
        v50 = v49 == 3;
        if (v50) {
            v51 = (void *)v1->f0x178_64;
            v52 = (uint32_t)a4 & 0xfffffffc;
            v53 = v52;
            v54 = (uint128_t)as_u32((float)(int32_t)(uint32_t)*(uint8_t *)(((char *)(v51)) + ((uint64_t)(v52 + 2) << 4) + 11));
            v55 = (uint128_t)as_u32((float)(int32_t)(uint32_t)*(uint8_t *)(((char *)(v51)) + ((uint64_t)(v53 | 1) << 4) + 11));
            v56 = 1;
        } else {
            v51 = (void *)v1->f0x178_64;
            v53 = (uint32_t)a4 & 0xfffffffc;
            if (v49 > 1) {
                v54 = 0x3f800000;
                v55 = (uint128_t)as_u32((float)(int32_t)(uint32_t)*(uint8_t *)(((char *)(v51)) + ((uint64_t)(v53 | 1) << 4) + 11));
                v56 = 1;
            } else {
                v55 = 0x3f800000;
                v56 = 0;
                v54 = 0x3f800000;
            }
        }
        v57 = ((char *)(v51)) + ((uint64_t)v53 << 4);
        v58 = (uint128_t)as_u32((float)(int32_t)(uint32_t)*(uint8_t *)(((char *)(v57)) + 11));
        if (v50) {
            v59 = (uint128_t)as_u32((float)(int32_t)(uint32_t)*(uint16_u *)(((char *)(v51)) + ((uint64_t)(v53 | 2) << 4) + 4));
        } else {
            v59 = 0x3f800000;
        }
        v60 = v56 != 0;
        if (v60) {
            v61 = (uint128_t)as_u32((float)(int32_t)(uint32_t)*(uint16_u *)(((char *)(v51)) + ((uint64_t)(v53 | 1) << 4) + 4));
        } else {
            v61 = 0x3f800000;
        }
        v62 = v_shuffle32x4(v_shuffle32x4(v_shuffle32x4((uint128_t)as_u32((float)(int32_t)(uint32_t)*(uint16_u *)(((char *)(v57)) + 4)), v61, 0, 4, 2, 3), v59, 0, 1, 4, 3), 0x3f800000, 0, 1, 2, 4);
        v63 = *(uint128_t *)(__clobbered_r10 + 128);
        if (v50) {
            v64 = insert128(xmm12, as_u32((float)(int32_t)(uint32_t)*(uint16_u *)(((char *)(v51)) + ((uint64_t)(v53 | 2) << 4) + 2)), 0, 32);
        } else {
            v64 = 0x3f800000;
        }
        v65 = *(uint128_t *)v18;
        if (v60) {
            v66 = insert128(xmm14, as_u32((float)(int32_t)(uint32_t)*(uint16_u *)(((char *)(v51)) + ((uint64_t)(v53 | 1) << 4) + 2)), 0, 32);
        } else {
            v66 = 0x3f800000;
        }
        v67 = v_fmuladd32x4(v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(v58, v55, 0, 4, 2, 3), v54, 0, 1, 4, 3), 0x3f800000, 0, 1, 2, 4), v65, *(uint128_u *)(__clobbered_r10 + 96));
        v68 = v_fmax_x86_32x4(v_fmul32x4(v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(insert128(xmm14, as_u32((float)(int32_t)(uint32_t)*(uint16_u *)(((char *)(v57)) + 2)), 0, 32), v66, 0, 4, 2, 3), v64, 0, 1, 4, 3), 0x3f800000, 0, 1, 2, 4), v63), 0);
        if (v50) {
            v69 = insert128(xmm14, as_u32((float)(int32_t)(uint32_t)*(uint16_u *)(((char *)(v51)) + ((uint64_t)(v53 | 2) << 4))), 0, 32);
        } else {
            v69 = 0x3f800000;
        }
        v70 = v_fmul32x4(v67, *(uint128_u *)&local_218[160]);
        v71 = *(uint128_t *)(__clobbered_r10 + 32);
        v72 = *(uint128_t *)(__clobbered_r10 + 80);
        v73 = *(uint128_t *)(__clobbered_r10 + 16);
        v74 = *(uint128_t *)(__clobbered_r10 + 64);
        if (v60) {
            v75 = insert128(u128(0x3f8000003f800000, 0x3f8000003f800000), as_u32((float)(int32_t)(uint32_t)*(uint16_u *)(((char *)(v51)) + ((uint64_t)(v53 | 1) << 4))), 0, 32);
        } else {
            v75 = 0x3f800000;
        }
        v76 = v_fadd32x4(v_fmuladd32x4(v_fneg32x4(v72), v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmul32x4(v62, v63), 0), u128(0x3f8000003f800000, 0x3f8000003f800000)), v_fneg32x4(v71)), *(uint128_u *)&local_218[192]);
        v77 = v_fadd32x4(v70, *(uint128_u *)&local_218[144]);
        v78 = v_fadd32x4(v_fmuladd32x4(v_fneg32x4(v74), v_fmin_x86_32x4(v68, u128(0x3f8000003f800000, 0x3f8000003f800000)), v_fneg32x4(v73)), *(uint128_u *)&local_218[208]);
        v79 = v_fadd32x4(v_fmuladd32x4(v_fneg32x4(v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmul32x4(v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(insert128(u128(0x3f8000003f800000, 0x3f8000003f800000), as_u32((float)(int32_t)(uint32_t)*(uint16_u *)v57), 0, 32), v75, 0, 4, 2, 3), v69, 0, 1, 4, 3), 0x3f800000, 0, 1, 2, 4), v63), 0), u128(0x3f8000003f800000, 0x3f8000003f800000))), *(uint128_t *)(__clobbered_r10 + 48), v_fneg32x4(*(uint128_u *)__clobbered_r10)), *(uint128_u *)&local_218[112]);
        v80 = v_fcmp_ole32x4(v_fmuladd32x4(v76, v76, v_fmuladd32x4(v78, v78, v_fmul32x4(v79, v79))), v_fmul32x4(v77, v77));
    } else {
        if ((uint32_t)a4 < 4) {
            v31 = u128(0x300000002, 0x100000000);
            v32 = 0;
        } else {
            v81 = v_fadd32x4(v27, v23);
            v82 = *(uint128_t *)(__clobbered_r10 + 128);
            v83 = *(uint128_t *)__clobbered_r10;
            v84 = *(uint128_t *)(__clobbered_r10 + 16);
            v85 = *(uint128_t *)(__clobbered_r10 + 32);
            xmm15 = *(uint128_t *)(__clobbered_r10 + 48);
            v86 = *(uint128_t *)(__clobbered_r10 + 64);
            v87 = *(uint128_t *)&local_218[176];
            v88 = *(uint128_t *)&local_218[112];
            v89 = *(uint128_t *)&local_218[208];
            v90 = *(uint128_t *)&local_218[192];
            v91 = (void *)v1->f0x178_64;
            v92 = *(uint128_t *)(__clobbered_r10 + 80);
            *(uint128_t *)&local_218[272] = v_fmul32x4(v81, v81);
            *(uint128_t *)&local_218[256] = v92;
            v93 = 0;
            v94 = u128(0x300000002, 0x100000000);
            v95 = 0;
            do {
                v96 = ((char *)(v91)) + v93;
                v97 = v_fadd32x4(v89, v_fmuladd32x4(v_fneg32x4(v86), v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmul32x4(v82, v_sitof32x4(insert128(insert128(insert128((uint128_t)*(uint16_u *)(((char *)(v96)) + 2), *(uint16_u *)(((char *)(v96)) + 18), 32, 16), *(uint16_u *)(((char *)(v96)) + 34), 64, 16), *(uint16_u *)(((char *)(v96)) + 50), 96, 16))), 0), u128(0x3f8000003f800000, 0x3f8000003f800000)), v_fneg32x4(v84)));
                v98 = v_fadd32x4(v88, v_fmuladd32x4(v_fneg32x4(xmm15), v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmul32x4(v82, v_sitof32x4(insert128(insert128(insert128((uint128_t)*(uint16_u *)v96, *(uint16_u *)(((char *)(v96)) + 16), 32, 16), *(uint16_u *)(((char *)(v96)) + 32), 64, 16), *(uint16_u *)(((char *)(v96)) + 48), 96, 16))), 0), u128(0x3f8000003f800000, 0x3f8000003f800000)), v_fneg32x4(v83)));
                v93 = v93 + 64;
                v99 = v_fadd32x4(v90, v_fmuladd32x4(v_fneg32x4(v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmul32x4(v82, v_sitof32x4(insert128(insert128(insert128((uint128_t)*(uint16_u *)(((char *)(v96)) + 4), *(uint16_u *)(((char *)(v96)) + 20), 32, 16), *(uint16_u *)(((char *)(v96)) + 36), 64, 16), *(uint16_u *)(((char *)(v96)) + 52), 96, 16))), 0), u128(0x3f8000003f800000, 0x3f8000003f800000))), *(uint128_u *)&local_218[256], v_fneg32x4(v85)));
                v100 = movemask32x4(v_fcmp_ole32x4(v_fmuladd32x4(v99, v99, v_fmuladd32x4(v97, v97, v_fmul32x4(v98, v98))), *(uint128_u *)&local_218[272]) & v_sgt32x4(v87, v94));
                v32 = popcnt32(v100) + v95;
                v31 = v_add32x4(v94, u128(0x400000004, 0x400000004));
                *(uint128_u *)(v2 + ((uint64_t)v95 << 2)) = pshufb(v94, *(uint128_u *)(g_1465f2250 + (v100 << 4)));
                v94 = v31;
                v95 = v32;
            } while ((uint64_t)(v4 + (v4 == 0)) << 6 != v93);
        }
        if (((uint8_t)a4 & 3) == 0) {
            v46 = *(uint128_t *)&local_218[224];
            v11 = *(uint128_t *)&local_218[128];
            v47 = as_f32((uint32_t)*(uint128_t *)&local_218[240]);
            goto L_b17;
        }
        v101 = v1->f0x180_16 & 3;
        v102 = v101 == 3;
        if (v102) {
            v103 = (void *)v1->f0x178_64;
            v104 = (uint32_t)a4 & 0xfffffffc;
            v105 = v104;
            v106 = (uint128_t)as_u32((float)(int32_t)(uint32_t)*(uint16_u *)(((char *)(v103)) + ((uint64_t)(v104 + 2) << 4) + 4));
            v107 = *(uint128_t *)&local_218[208];
            v108 = *(uint16_u *)(((char *)(v103)) + ((uint64_t)(v105 | 1) << 4) + 4);
            v109 = (uint128_t)as_u32((float)(int32_t)(uint32_t)v108);
            v110 = 1;
        } else {
            v107 = *(uint128_t *)&local_218[208];
            v103 = (void *)v1->f0x178_64;
            v105 = (uint32_t)a4 & 0xfffffffc;
            if (v101 < 2) {
                v109 = 0x3f800000;
                v106 = 0x3f800000;
                v110 = 0;
            } else {
                v106 = 0x3f800000;
                v111 = *(uint16_u *)(((char *)(v103)) + ((uint64_t)(v105 | 1) << 4) + 4);
                v109 = (uint128_t)as_u32((float)(int32_t)(uint32_t)v111);
                v110 = 1;
            }
        }
        v112 = ((char *)(v103)) + ((uint64_t)v105 << 4);
        v113 = *(uint128_t *)(__clobbered_r10 + 128);
        v114 = v_shuffle32x4(v_shuffle32x4(v_shuffle32x4((uint128_t)as_u32((float)(int32_t)(uint32_t)*(uint16_u *)(((char *)(v112)) + 4)), v109, 0, 4, 2, 3), v106, 0, 1, 4, 3), 0x3f800000, 0, 1, 2, 4);
        if (v102) {
            v115 = (uint128_t)as_u32((float)(int32_t)(uint32_t)*(uint16_u *)(((char *)(v103)) + ((uint64_t)(v105 | 2) << 4) + 2));
        } else {
            v115 = 0x3f800000;
        }
        v116 = v110 == 0;
        if (v116) {
            v117 = 0x3f800000;
        } else {
            v117 = (uint128_t)as_u32((float)(int32_t)(uint32_t)*(uint16_u *)(((char *)(v103)) + ((uint64_t)(v105 | 1) << 4) + 2));
        }
        v118 = v_fmax_x86_32x4(v_fmul32x4(v_shuffle32x4(v_shuffle32x4(v_shuffle32x4((uint128_t)as_u32((float)(int32_t)(uint32_t)*(uint16_u *)(((char *)(v112)) + 2)), v117, 0, 4, 2, 3), v115, 0, 1, 4, 3), 0x3f800000, 0, 1, 2, 4), v113), 0);
        if (v102) {
            v119 = (uint128_t)as_u32((float)(int32_t)(uint32_t)*(uint16_u *)(((char *)(v103)) + ((uint64_t)(v105 | 2) << 4)));
        } else {
            v119 = 0x3f800000;
        }
        v120 = *(uint128_t *)(__clobbered_r10 + 32);
        v121 = *(uint128_t *)(__clobbered_r10 + 80);
        v122 = *(uint128_t *)(__clobbered_r10 + 16);
        v123 = *(uint128_t *)(__clobbered_r10 + 64);
        if (v116) {
            v124 = 0x3f800000;
        } else {
            v124 = insert128(xmm15, as_u32((float)(int32_t)(uint32_t)*(uint16_u *)(((char *)(v103)) + ((uint64_t)(v105 | 1) << 4))), 0, 32);
        }
        v125 = v_fadd32x4(v_fmuladd32x4(v_fneg32x4(v121), v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmul32x4(v114, v113), 0), u128(0x3f8000003f800000, 0x3f8000003f800000)), v_fneg32x4(v120)), *(uint128_u *)&local_218[192]);
        v126 = v_fadd32x4(v107, v_fmuladd32x4(v_fneg32x4(v123), v_fmin_x86_32x4(v118, u128(0x3f8000003f800000, 0x3f8000003f800000)), v_fneg32x4(v122)));
        v127 = v_fadd32x4(v_fmuladd32x4(v_fneg32x4(v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmul32x4(v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(insert128(xmm15, as_u32((float)(int32_t)(uint32_t)*(uint16_u *)v112), 0, 32), v124, 0, 4, 2, 3), v119, 0, 1, 4, 3), 0x3f800000, 0, 1, 2, 4), v113), 0), u128(0x3f8000003f800000, 0x3f8000003f800000))), *(uint128_t *)(__clobbered_r10 + 48), v_fneg32x4(*(uint128_u *)__clobbered_r10)), *(uint128_u *)&local_218[112]);
        v128 = v_fadd32x4(*(uint128_t *)&local_218[160], *(uint128_u *)&local_218[144]);
        v48 = *(uint128_t *)&local_218[176];
        v80 = v_fcmp_ole32x4(v_fmuladd32x4(v125, v125, v_fmuladd32x4(v126, v126, v_fmul32x4(v127, v127))), v_fmul32x4(v128, v128));
    }
    v11 = *(uint128_t *)&local_218[128];
    v129 = movemask32x4(v_shl32x4(v80 & v_sgt32x4(v48, v31), 31));
    *(uint128_u *)(v2 + ((uint64_t)v32 << 2)) = pshufb(v31, *(uint128_u *)(g_1465f2250 + (v129 << 4)));
    v32 = v32 + popcnt32(v129);
    v46 = *(uint128_t *)&local_218[224];
    v47 = as_f32((uint32_t)*(uint128_t *)&local_218[240]);
L_b17:
    if (v32 == 0) {
        return;
    }
    v130 = rcpps(u128(0x477fff00477fff00, 0x477fff00477fff00));
    v131 = 0;
    v132 = (struct s_1404d1d10_33 *)a8;
    do {
        v133 = *(uint32_u *)(v2 + v131);
        v134 = (void *)(((uint64_t)v133 << 4) + v1->f0x178_64);
        v135 = as_f32((uint32_t)*(uint128_t *)(((char *)((void *)v1)) + 160));
        v136 = v1->f0xa4_f32 - v135;
        if (!(v136 > 0.0f)) {
            v137 = u128(0x3f8000003f800000, 0x3f8000003f800000);
        } else {
            v138 = (uint128_t)as_u32(f32_fma((float)(int32_t)(uint32_t)*(uint8_t *)(((char *)(v134)) + 11), 0.003921569f * v136, v135));
            v137 = v_shuffle32x4(v138, v138, 0, 0, 0, 0);
        }
        v139 = *(uint128_t *)(((char *)((void *)v1)) + 128);
        v140 = *(uint128_t *)a1;
        v141 = v_fmuladd32x4(v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v130), u128(0x477fff00477fff00, 0x477fff00477fff00), u128(0x3f8000003f800000, 0x3f8000003f800000)), v130, v130), v_sitof32x4(pshufb(insert128((uint128_t)*(uint32_u *)v134, *(uint16_u *)(((char *)(v134)) + 4), 32, 16), u128(0x8080010080800504, 0x8080030280800100)))), 0), u128(0x3f8000003f800000, 0x3f8000003f800000)), v_fsub32x4(*(uint128_t *)(((char *)((void *)v1)) + 144), v139), v139);
        v142 = v_shuffle32x4(v_fmul32x4(v_fsub32x4(v141, v140), v46), 0, 0, 1, 2, 7);
        v143 = v_fadd32x4(v_shuffle32x4(v142, v142, 0, 2, 4, 6), v_shuffle32x4(v142, v142, 1, 3, 5, 7));
        v144 = v_fadd32x4(v_shuffle32x4(v143, v143, 0, 2, 4, 6), v_shuffle32x4(v143, v143, 1, 3, 5, 7));
        v145 = ~(int32_t)-(int32_t)(as_f32((uint32_t)v144) < 0.0f) & (uint32_t)v_select32x4(insert128(v11, (uint32_t)-(int32_t)(as_f32((uint32_t)v11) < as_f32((uint32_t)v144)), 0, 32), v11, v144);
        v146 = v_fmuladd32x4(v46, v_shuffle32x4(v145, v145, 0, 0, 0, 0), v_fsub32x4(v140, v141));
        v147 = as_f32((uint32_t)v137) * v47;
        v148 = v_shuffle32x4(v_fmul32x4(v146, v146), 0, 0, 1, 2, 7);
        v149 = v_fadd32x4(v_shuffle32x4(v148, v148, 0, 2, 4, 6), v_shuffle32x4(v148, v148, 1, 3, 5, 7));
        if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v149, v149, 0, 2, 4, 6), v_shuffle32x4(v149, v149, 1, 3, 5, 7))) > v147 * v147) goto continue_b22;
        *(ptr_u *)&local_218[272] = a1;
        sub_1404d16a0(((void *)(v132->f0x110_64)), local_288, ((struct s_1404d16a0_2 *)(v134)));
        v150 = *(uint128_t *)&local_288[48];
        v151 = *(uint128_t *)local_288;
        v152 = *(uint128_t *)&local_288[16];
        v153 = *(uint128_t *)&local_288[32];
        *(ptr_u *)&local_218[256] = a2;
        *(ptr_u *)&local_218[96] = a3;
        v154 = v_fsub32x4(v140, v150);
        v155 = v_shuffle32x4(v_fmul32x4(v153, v154), 0, 0, 1, 2, 7);
        v156 = v_shuffle32x4(v_fmul32x4(v151, v154), 0, 0, 1, 2, 7);
        v157 = v_shuffle32x4(v_fmul32x4(v152, v154), 0, 0, 1, 2, 7);
        v158 = v_fadd32x4(v_shuffle32x4(v155, v155, 0, 2, 4, 6), v_shuffle32x4(v155, v155, 1, 3, 5, 7));
        v159 = v_fadd32x4(v_shuffle32x4(v155, v157, 0, 2, 4, 6), v_shuffle32x4(v155, v157, 1, 3, 5, 7));
        v160 = v_fadd32x4(v_shuffle32x4(v156, v157, 0, 2, 4, 6), v_shuffle32x4(v156, v157, 1, 3, 5, 7));
        v161 = v_fadd32x4(v_shuffle32x4(v160, v159, 0, 2, 4, 6), v_shuffle32x4(v160, v159, 1, 3, 5, 7));
        v162 = v_fsub32x4(*(uint128_t *)a2, v150);
        v163 = v_shuffle32x4(v_fmul32x4(v162, v151), 0, 0, 1, 2, 7);
        v164 = v_shuffle32x4(v_fmul32x4(v162, v152), 0, 0, 1, 2, 7);
        v165 = v_shuffle32x4(v_fmul32x4(v162, v153), 0, 0, 1, 2, 7);
        v166 = v_fadd32x4(v_shuffle32x4(v165, v164, 0, 2, 4, 6), v_shuffle32x4(v165, v164, 1, 3, 5, 7));
        v167 = v_fadd32x4(v_shuffle32x4(v163, v164, 0, 2, 4, 6), v_shuffle32x4(v163, v164, 1, 3, 5, 7));
        *(uint128_t *)local_248 = v_fmul32x4(v137, *(uint128_u *)a3);
        v168 = v_fsub32x4(v_fadd32x4(v_shuffle32x4(v167, v166, 0, 2, 4, 6), v_shuffle32x4(v167, v166, 1, 3, 5, 7)), v161);
        *(uint128_t *)&local_248[16] = v_fmul32x4(v137, *(uint128_u *)(((char *)(a3)) + 16));
        v169 = v_shuffle32x4(v_fmul32x4(v168, v168), 0, 0, 1, 2, 7);
        v170 = v_fadd32x4(v_shuffle32x4(v169, v169, 0, 2, 4, 6), v_shuffle32x4(v169, v169, 1, 3, 5, 7));
        v171 = v_fadd32x4(v_shuffle32x4(v170, v170, 0, 2, 4, 6), v_shuffle32x4(v170, v170, 1, 3, 5, 7));
        v172 = rsqrtps(v171);
        v173 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v172, v172), v171), u128(0x3f0000003f000000, 0x3f0000003f000000)), v172, v172), v168);
        local_228 = v161;
        *(uint128_t *)local_218 = v173;
        *(uint32_u *)(v2 - 16) = (uint32_t)(v173 >> 64);
        v174 = sub_1404d2cf0(local_248, &local_228, v_fadd32x4(v_shuffle32x4(v158, v158, 0, 2, 4, 6), v_shuffle32x4(v158, v158, 1, 3, 5, 7)), local_218, __unset(stack_28));
        local_ec = 0;
        v132 = (struct s_1404d1d10_33 *)a8;
        v175 = sub_1404d14e0(v132, v133, &local_ec);
        v176 = as_f32(a5);
        v177 = as_f32(a6);
        if ((uint8_t)v174 != 0) {
            v178 = (struct s_1404d1d10_34 *)a10;
            v178->f0x30_f32 = f32_max_x86(v176, v178->f0x30_f32);
            if (v178->f0x38_8 == 1) {
                v179 = v_fsub32x4(*(uint128_t *)*(uint64_u *)&local_218[272], v141);
                v180 = v_shuffle32x4(v_fmul32x4(v179, v179), 0, 0, 1, 2, 7);
                v181 = v_fadd32x4(v_shuffle32x4(v180, v180, 0, 2, 4, 6), v_shuffle32x4(v180, v180, 1, 3, 5, 7));
                v182 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v181, v181, 0, 2, 4, 6), v_shuffle32x4(v181, v181, 1, 3, 5, 7)));
                v183 = as_f32(rsqrtss(as_u32(v182)));
                *(uint64_u *)&local_2a8[8] = 0x417000003f800000;
                *(uint64_u *)&local_2a8[16] = 0x3fc000003dcccccd;
                *(uint64_u *)&local_2a8[24] = 0x3fa000003f800000;
                *(float_u *)local_2a8 = v177;
                *(uint32_u *)&local_2a8[4] = (uint32_t)-(int32_t)(1.1754944e-38f <= v182) & as_u32(f32_fma(f32_fma(v183 * v183 * v182, -0.5f, 0.5f), v183, v183) * v182);
                v177 = as_f32((uint32_t)sub_1404d1b30(local_2a8));
            }
            v184 = v177 * v178->f0x2c_f32;
            v185 = v178->f0x34_32;
            v178->f0x34_32 = v185 + 1;
            if ((uint8_t)v175 != 0) {
                v186 = 1.0f - as_f32(local_ec);
                v187 = as_f32((uint32_t)~(int32_t)-(int32_t)(v186 < 0.0f) & as_u32(f32_min_x86(1.0f, v186)));
            } else {
                v187 = 1.0f;
            }
            v188 = f32_fma(v187, (float)v185 * 0.01f + v184, v178->f0x28_f32);
            v178->f0x28_f32 = v188;
            if (v188 >= 1.0f) {
                return;
            }
        }
        a1 = *(ptr_u *)&local_218[272];
        v46 = *(uint128_t *)&local_218[224];
        v11 = *(uint128_t *)&local_218[128];
        v47 = as_f32((uint32_t)*(uint128_t *)&local_218[240]);
        a2 = *(ptr_u *)&local_218[256];
        a3 = *(ptr_u *)&local_218[96];
    continue_b22:
        v131 = v131 + 4;
    } while ((uint64_t)v32 << 2 != v131);
    return;
}

int32_t sub_1404d2cf0(void *a1, void *a2, float a3, void *a4, uint32_t a5)
{
    uint128_t v1, v2, v4, v5, v6, v9;
    float v3, v7, v8, v11;
    uint8_t v10;
    uint32_t v12;
    uint8_t local_48[32];

    v1 = *(uint128_t *)a2;
    v2 = v_fdiv32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), *(uint128_u *)a4);
    v3 = as_f32((uint32_t)v_shuffle32x4(v2, v2, 1, 1, 3, 3));
    *(uint128_t *)local_48 = *(uint128_t *)a1;
    *(uint128_t *)&local_48[16] = *(uint128_t *)(((char *)(a1)) + 16);
    v4 = v_fmul32x4(v_fsub32x4(v_shuffle32x4((uint128_t)*(uint32_u *)(local_48 + ((uint32_t)(0.0f > as_f32((uint32_t)v2)) << 4)), (uint128_t)*(uint32_u *)(local_48 + ((uint32_t)!(0.0f > v3) << 4) + 4), 0, 4, 2, 3), v1), v2);
    v5 = v_shuffle32x4(v4, v4, 1, 1, 3, 3);
    if (as_f32((uint32_t)v4) > as_f32((uint32_t)v5)) {
        return 0;
    }
    v6 = v_fmul32x4(v_fsub32x4(v_shuffle32x4((uint128_t)*(uint32_u *)(local_48 + ((uint32_t)!(0.0f > as_f32((uint32_t)v2)) << 4)), (uint128_t)*(uint32_u *)(local_48 + ((uint32_t)(0.0f > v3) << 4) + 4), 0, 4, 2, 3), v1), v2);
    v7 = as_f32((uint32_t)v_shuffle32x4(v6, v6, 1, 1, 3, 3));
    if (v7 > as_f32((uint32_t)v6)) {
        return 0;
    }
    v8 = 1.0f / as_f32(a5);
    v9 = v_fcmp_olt32x4(v4, v_shuffle32x4(v6, v6, 1, 0, 6, 7));
    v10 = movemask64x2(v_shuffle32x4(v9, v9, 0, 0, 5, 5));
    if ((v10 & 1) == 0) {
        v7 = as_f32((uint32_t)v4);
    }
    if ((v10 & 2) == 0) {
        v5 = v6;
    }
    v11 = (*(float_u *)(local_48 + ((uint32_t)!(0.0f > v8) << 4) + 8) - a3) * v8;
    if (v7 > v11) {
        v12 = 0;
    } else if (!((*(float_u *)(local_48 + ((uint32_t)(0.0f > v8) << 4) + 8) - a3) * v8 > as_f32((uint32_t)v5))) {
        v12 = f32_min_x86(v11, as_f32((uint32_t)v5)) > 0.0f;
    } else {
        v12 = 0;
    }
    return v12;
}

void sub_1404d2e50(struct s_1404d2e50_0 *a1, struct s_1404d2e50_1 *a2)
{
    uint32_t v1, v5, v6, v14, v34, v36;
    uint64_t v2, v7, v9, v16, v18, v19, v20, v21, v24, v25, v27, v28, v29, v32, v33, v35, v39, v41, v43,
        v44, v45, v46, v47, v53, v55, v57, v58;
    struct s_1404d2e50_33 *v3;
    struct s_1404d2e50_32 *v4;
    struct s_1404d2e50_35 *v8;
    uint128_t v10;
    struct s_1404d2e50_34 *v11;
    int32_t v12, v13;
    int64_t v15, v17, v22, v23, v26, v30, v31, v37, v38, v40, v42, v48, v49, v50, v51, v52, v54, v56;
    void *v59;
    uint8_t local_4138[80];
    uint128_t local_40e8;
    uint128_t local_40d8;
    uint8_t local_40c8[28];
    uint8_t local_40a8[48];
    uint8_t local_4078[48];
    uint8_t local_4048[16388];

    __chkstk();
    sub_1452d0140((uint8_t)a2->f0x6c_32, ((struct s_1400262f0_0 *)(a2->f0x240_64)));
    v1 = a1->f0x90_32;
    v2 = (uint64_t)v1 & 0x1ffff;
    if (v2 == 0x1ffff) {
        v3 = NULL;
    } else {
        v4 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3))));
        if (v4 == NULL) {
            v3 = NULL;
        } else {
            v5 = v4->f0x30_32;
            v6 = *(uint32_u *)(v4->f0x28_64 + (v2 << 2));
            v3 = (struct s_1404d2e50_33 *)((((v1 >> 22) ^ ((v6 >> 17) & 0x3ff)) | ((v6 & v5) ^ v5)) == 0 ? v4->f0x8_32 * (uint32_t)v2 + v4->f0x0_64 : 0);
        }
    }
    v7 = sub_14511c520(v3);
    VCALL(v3, 142)(v3, &local_40e8, (uint32_t)v7);
    if (__builtin_expect(!!((uint8_t)(v3->f0xfa_8 - 12) < 3), 0)) {
        v8 = (struct s_1404d2e50_35 *)sub_140c45dd0(v3);
        if (v8 != NULL && (v8->f0xc_8 & 1) != 0) {
            sub_1417446b0(((struct s_1400016d0_33 *)(v8->f0x0_64)), v8->f0x2b4_8, local_4048);
            local_40e8 = *(uint128_t *)local_4048;
        }
    }
    *(ptr_u *)&local_4138[40] = v3;
    *(ptr_u *)&local_4138[56] = a1;
    *(uint32_u *)&local_4048[16384] = 0;
    v9 = *(uint64_u *)&local_4138[40];
    v10 = *(uint128_t *)(((char *)((void *)a1)) + 208);
    *(ptr_u *)local_40a8 = v3;
    *(ptr_u *)&local_40a8[8] = local_4048;
    *(uint128_t *)&local_40a8[16] = v10;
    *(uint64_u *)&local_40a8[32] = 0x43c8000043c80000;
    *(uint64_u *)&local_40a8[40] = 0x43c8000043c80000;
    *(uint64_u *)&local_4078[32] = 0xffffffff;
    ((fn_t)*(uint64_u *)(v3->f0x0_64 + 560))(v9, local_40c8);
    v11 = ((struct s_140001440_32 *)(*(ptr_u *)&local_4138[40]));
    *(uint64_u *)&local_4078[40] = v_fadd32x4(v_shuffle32x4((uint128_t)*(uint32_u *)&local_40c8[24], (uint128_t)*(uint32_u *)&local_40c8[8], 0, 4, 2, 3), 0xbf0000003f000000);
    local_40d8 = *(uint128_t *)(((char *)((void *)v11)) + 112);
    sub_144dc3790(&local_40d8, local_4078);
    *(uint128_t *)&local_4078[16] = local_40e8;
    sub_1452d0190(a2->f0xb4_32, ((void *)(a2->f0xb8_64)), ((fn_t)(sub_145358510)), ((uint64_t)(local_40a8)));
    v12 = *(uint32_u *)&local_4048[16384];
    *(uint64_u *)&local_4138[32] = v12;
    v13 = v12 < 24 ? v12 : 24;
    if (v12 == 0) {
        v14 = v13;
    } else {
        *(uint32_u *)&local_4138[52] = v13;
        v15 = (int64_t)v13 >> 1;
        if (v15 >= 1) {
            v16 = (int64_t)v13 - 1;
            v17 = v16 >> 1;
            for (;;) {
                v18 = v15 - 1;
                v19 = (uint64_t)local_4138 + (v18 << 4);
                v20 = *(uint64_u *)(v19 + 248);
                v21 = *(uint64_u *)(v19 + 240);
                if (__builtin_expect(!!(v15 > v17), 0)) {
                    v22 = v18;
                } else {
                    v23 = v18;
                    do {
                        v24 = v23 << 1;
                        v25 = v24 + 2;
                        v22 = v24 + 1;
                        if (__builtin_expect(!!(*(uint32_u *)(local_4138 + (v25 << 4) + 248) >= *(uint32_u *)(local_4138 + (v22 << 4) + 248)), 0)) {
                            v22 = v25;
                        }
                        *(uint128_u *)(local_4138 + (v23 << 4) + 240) = *(uint128_u *)(local_4138 + (v22 << 4) + 240);
                        v23 = v22;
                    } while (v23 < v17);
                }
                if (__builtin_expect(!!(((uint8_t)v13 & 1) == 0 && v22 == v17), 1)) {
                    *(uint128_u *)(local_4138 + (v17 << 4) + 240) = *(uint128_u *)(local_4138 + (v16 << 4) + 240);
                    v22 = v16;
                }
                if (v22 < v15) {
                    v26 = v22;
                } else {
                    for (;;) {
                        v26 = (v22 - 1) >> 1;
                        v27 = (uint64_t)local_4138 + (v26 << 4);
                        if (*(uint32_u *)(v27 + 248) >= (uint32_t)v20) break;
                        *(uint128_u *)(local_4138 + (v22 << 4) + 240) = *(uint128_u *)(v27 + 240);
                        if (v26 < v15) goto continue_b20;
                        v22 = v26;
                    }
                    v26 = v22;
                }
            continue_b20:
                v28 = (uint64_t)local_4138 + (v26 << 4);
                *(uint64_u *)(v28 + 240) = v21;
                *(uint64_u *)(v28 + 248) = v20;
                if (v15 > 1) {
                    v15 = v18;
                } else {
                    break;
                }
            }
        }
        v29 = (uint64_t)local_4138 + ((int64_t)v13 << 4) + 240;
        if (*(int32_u *)&local_4138[32] >= 25) {
            v30 = (int64_t)v13 - 1;
            v31 = v30 >> 1;
            v32 = (uint64_t)local_4138 + (*(uint64_u *)&local_4138[32] << 4) + 240;
            *(ptr_u *)&local_4138[72] = ((char *)((void *)local_4138)) + (v30 << 4) + 240;
            *(ptr_u *)&local_4138[64] = ((char *)((void *)local_4138)) + (v31 << 4) + 240;
            v33 = v29;
            do {
                v34 = *(uint32_u *)(v33 + 8);
                if (v34 >= *(uint32_u *)&local_4048[8]) goto continue_b38;
                v35 = *(uint64_u *)v33;
                v36 = *(uint32_u *)(v33 + 12);
                *(uint128_u *)v33 = *(uint128_u *)local_4048;
                if (v31 < 1) {
                    v37 = 0;
                } else {
                    v38 = 0;
                    do {
                        v39 = v38 << 1;
                        v40 = v39 + 2;
                        v37 = v39 + 1;
                        if (__builtin_expect(!!(*(uint32_u *)(local_4138 + (v40 << 4) + 248) >= *(uint32_u *)(local_4138 + (v37 << 4) + 248)), 0)) {
                            v37 = v40;
                        }
                        *(uint128_u *)(local_4138 + (v38 << 4) + 240) = *(uint128_u *)(local_4138 + (v37 << 4) + 240);
                        v38 = v37;
                    } while (v38 < v31);
                }
                if (__builtin_expect(!!(((uint8_t)v13 & 1) == 0 && v37 == v31), 0)) {
                    *(uint128_u *)*(uint64_u *)&local_4138[64] = *(uint128_u *)*(uint64_u *)&local_4138[72];
                    v37 = v30;
                }
                if (v37 >= 1) {
                    for (;;) {
                        v41 = v37 - 1;
                        v42 = v41 >> 1;
                        v43 = (uint64_t)local_4138 + (v42 << 4);
                        if (*(uint32_u *)(v43 + 248) >= v34) break;
                        *(uint128_u *)(local_4138 + (v37 << 4) + 240) = *(uint128_u *)(v43 + 240);
                        if (__builtin_expect(!!(v41 <= 1), 1)) {
                            v37 = 0;
                            break;
                        }
                        v37 = v42;
                    }
                }
                v44 = (uint64_t)local_4138 + (v37 << 4);
                *(uint64_u *)(v44 + 240) = v35;
                *(uint32_u *)(v44 + 248) = v34;
                *(uint32_u *)(v44 + 252) = v36;
            continue_b38:
                v33 = v33 + 16;
            } while (v33 < v32);
        }
        v11 = ((struct s_140001440_32 *)(*(ptr_u *)&local_4138[40]));
        v14 = *(uint32_u *)&local_4138[52];
        if (*(int32_u *)&local_4138[32] >= 2) {
            do {
                v45 = v29 - 16;
                v46 = *(uint64_u *)v45;
                v47 = *(uint64_u *)(v29 - 8);
                *(uint128_u *)v45 = *(uint128_u *)local_4048;
                v48 = v45 - (uint64_t)local_4048;
                v49 = (v48 >> 4) - 1;
                v50 = v49 >> 1;
                if (v50 < 1) {
                    v51 = 0;
                } else {
                    v52 = 0;
                    do {
                        v53 = v52 << 1;
                        v54 = v53 + 2;
                        v51 = v53 + 1;
                        if (__builtin_expect(!!(*(uint32_u *)(local_4138 + (v54 << 4) + 248) >= *(uint32_u *)(local_4138 + (v51 << 4) + 248)), 0)) {
                            v51 = v54;
                        }
                        *(uint128_u *)(local_4138 + (v52 << 4) + 240) = *(uint128_u *)(local_4138 + (v51 << 4) + 240);
                        v52 = v51;
                    } while (v52 < v50);
                }
                if (((uint8_t)v48 & 0x10) == 0 && v51 == v50) {
                    *(uint128_u *)(local_4138 + (v50 << 4) + 240) = *(uint128_u *)(local_4138 + (v49 << 4) + 240);
                    v51 = v49;
                }
                if (v51 < 1) goto continue_b52;
                for (;;) {
                    v55 = v51 - 1;
                    v56 = v55 >> 1;
                    v57 = (uint64_t)local_4138 + (v56 << 4);
                    if (*(uint32_u *)(v57 + 248) >= (uint32_t)v47) break;
                    *(uint128_u *)(local_4138 + (v51 << 4) + 240) = *(uint128_u *)(v57 + 240);
                    if (v55 <= 1) {
                        v51 = 0;
                        break;
                    }
                    v51 = v56;
                }
            continue_b52:
                v58 = (uint64_t)local_4138 + (v51 << 4);
                *(uint64_u *)(v58 + 240) = v46;
                *(uint64_u *)(v58 + 248) = v47;
                v29 = v45;
            } while (v48 > 16);
        }
    }
    *(uint32_u *)&local_4048[16384] = v14;
    sub_14121d8e0(v11->f0x9c_32, ((struct s_14121d370_2 *)(local_4048)));
    v59 = *(ptr_u *)&local_4138[56];
    VCALL(v59, 9)(v59, v11, local_4048);
    return;
}

void sub_1404d34a0(struct s_1404d34a0_0 *a1, uint32_t a2)
{
    struct s_1404d34a0_32 *v1, *v4, *v15, *v17;
    uint32_t v2, v3, v20;
    uint128_t v5, v8, v12, v14;
    v256_t v6, v7, v10, v11, v13;
    int64_t v9, v16, v18, v19, v21;
    struct s_14338ed00_0 *v22;

    v1 = (struct s_1404d34a0_32 *)a1->f0x8_64;
    v2 = a1->f0x0_32;
    v3 = a2 > 32 ? a2 : 32;
    v4 = (struct s_1404d34a0_32 *)sub_144d9c140(16, (uint64_t)v3 * 1744);
    v5 = v_eq32x4(__clobbered_xmm3, __clobbered_xmm3);
    a1->f0x8_64 = (uint64_t)v4;
    a1->f0x0_32 = v3;
    v6 = zext256_64((uint64_t)v3 - 1);
    v7 = v_shuffle64x4(v6, v6, 0, 0, 0, 0);
    v8 = trunc128_256(v7) ^ u128(0x8000000000000000, 0x8000000000000000);
    v9 = 0;
    do {
        v10 = v_shuffle64x4(zext256_64(v9), zext256_64(v9), 0, 0, 0, 0);
        if (((uint8_t)~(uint32_t)v_sgt64x2(trunc128_256(v10) ^ u128(0x8000000000000000, 0x8000000000000000), v8) & 1) != 0) {
            v4->f0x0_64 = 0;
        }
        v11 = or256(v10, v256(0x3, 0x2, 0x1, 0x0));
        v12 = v_sgt64x2(trunc128_256(v11) ^ u128(0x8000000000000000, 0x8000000000000000), v8);
        if (((uint8_t)((v_shuffle32x4(v12, v12, 2, 2, 2, 2) ^ v5) >> 32) & 1) != 0) {
            v4->f0x6d0_64 = 0;
        }
        v13 = v_sgt64x4(xor256(v11, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), xor256(v7, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)));
        v14 = extract64_256(v13, 128);
        if (((uint8_t)((v_shuffle64x2(v14, v14, 0, 0) ^ v5) >> 64) & 1) != 0) {
            v4->f0xda0_64 = 0;
        }
        if (((uint8_t)((v_shuffle32x4(extract128_256(v13, 128), extract128_256(v13, 128), 2, 2, 2, 2) ^ v5) >> 96) & 1) != 0) {
            v4->f0x1470_64 = 0;
        }
        v9 = v9 + 4;
        v4 = ((struct s_1404d34a0_32 *)(((char *)((void *)v4)) + 6976));
    } while ((((uint64_t)v3 + 3) & 0xfffffffffffffffc) != v9);
    if (v2 == 0) {
        if (v1 != NULL) {
            sub_144d9c130(((uint64_t)(v1))); return;
        }
        return;
    }
    v15 = v1;
    for (;;) {
        v16 = v15->f0x0_64;
        if (v16 != 0) {
            v17 = (struct s_1404d34a0_32 *)a1->f0x8_64;
            v18 = ((v16 >> 33) ^ v16) * 0xff51afd7ed558ccd;
            v19 = ((v18 >> 33) ^ v18) * 0xc4ceb9fe1a85ec53;
            v20 = a1->f0x0_32 - 1;
            v21 = ((uint32_t)(v19 >> 33) ^ (uint32_t)v19) & v20;
            v22 = ((struct s_14338ed00_0 *)(((char *)((void *)v17)) + v21 * 1744));
            if (*(uint64_u *)v22 != 0) {
                do {
                    v21 = ((uint32_t)((v21 * 1744 + (uint64_t)&v17->f0x6d0_64 - (uint64_t)v17) >> 4) * 0xda6c0965) & v20;
                    v22 = ((struct s_14338ed00_0 *)(((char *)((void *)v17)) + v21 * 1744));
                } while (*(uint64_u *)v22 != 0);
            }
            sub_14338ed00(v22, v15);
        }
        if ((uint64_t)&v15->f0x6d0_64 == (uint64_t)v2 * 1744 + (uint64_t)v1) break;
        v15 = ((struct s_1404d34a0_32 *)(((char *)((void *)v15)) + 1744));
    }
    if (v1 != NULL) {
        sub_144d9c130(((uint64_t)(v1))); return;
    }
    return;
}
