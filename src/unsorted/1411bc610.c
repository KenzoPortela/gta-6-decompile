#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1411bc610.h"
#include "unsorted/140001000.h"
#include "unsorted/140004550.h"
#include "unsorted/140004b40.h"
#include "unsorted/140007210.h"
#include "unsorted/140032520.h"
#include "unsorted/140037fc0.h"
#include "unsorted/140057530.h"
#include "unsorted/14086f090.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144d9dab0.h"
#include "unsorted/144f97130.h"
#include "unsorted/145232960.h"
#include "unsorted/14573fdb0.h"

int32_t sub_1411bc610(struct s_1411bc690_0 *a1)
{
    uint64_t v1;

    sub_140004b40(&g_1475b30f8);
    v1 = sub_1411bc690(a1);
    sub_144d9dab0(&g_1475b30f8);
    return v1;
}

int32_t sub_1411bc650(struct s_1411bcd00_0 *a1)
{
    uint64_t v1;

    sub_140004b40(&g_1475b30f8);
    v1 = sub_1411bca50(a1);
    sub_144d9dab0(&g_1475b30f8);
    return v1;
}

int32_t sub_1411bc690(struct s_1411bc690_0 *a1)
{
    uint64_t v1, v3, v4, v7, v8, v10, v12, v17, v18, v20, v21, v23, v24, v26, v30, v31;
    uint32_t v2, v5, v6, v14, v22, v27, v28, v29;
    void *v9, *v16, *v25;
    uint8_t v11, v13;
    bool v15;
    uint16_t v19;
    struct s_1411bc690_32 *v32;

    v1 = sub_145232960(a1, 24);
    v2 = *(uint32_u *)&g_1475a58c0;
    v3 = ((v1 >> 33) ^ v1) * 0xff51afd7ed558ccd;
    v4 = ((v3 >> 33) ^ v3) * 0xc4ceb9fe1a85ec53;
    v5 = (uint32_t)(v4 >> 33) ^ (uint32_t)v4;
    if (v1 != 0 && v2 != 0) {
        v6 = v2 - 1;
        v7 = *(uint64_u *)&g_1475a58c8;
        v8 = v6 & v5;
        v9 = (void *)(v7 + (v8 << 4));
        v10 = *(uint64_u *)v9;
        v11 = v10 != 0;
        if (v10 != 0 && v10 != v1) {
            do {
                v8 = (uint32_t)(((v8 << 4) + (v7 + 16) - v7) >> 4) & v6;
                v9 = (void *)(v7 + (v8 << 4));
                v12 = *(uint64_u *)v9;
                v13 = v12 != 0;
                v11 = v13;
            } while ((v13 & (v12 != v1)) != 0);
        }
        if (v11 != 0) {
            v14 = ((uint64_t)v9 - v7) >> 4;
            for (;;) {
                v15 = v2 == v14;
                if (v15) break;
                v16 = (void *)(v7 + ((uint64_t)v14 << 4));
                if (*(uint64_u *)v16 == 0) goto continue_1411bc8e5;
                if (v15) break;
                v17 = *(uint16_u *)(v16 + 8);
                v18 = (v17 << 1) + (uint64_t)g_1475a6140;
                *(uint16_u *)v18 = *(uint16_u *)v18 + 1;
                return v17;
            continue_1411bc8e5:
                v14 = v14 + 1;
            }
        }
    }
    v19 = *(uint16_u *)&g_1475a6578;
    v20 = (uint64_t)v19 << 1;
    *(uint16_u *)&g_1475a6578 = *(uint16_u *)(g_1475a635c + v20);
    v21 = v2;
    for (;;) {
        if ((uint32_t)v21 == 0) goto continue_b25;
        v22 = v21 - 1;
        v23 = *(uint64_u *)&g_1475a58c8;
        v24 = v22 & v5;
        v25 = (void *)(v23 + (v24 << 4));
        v26 = *(uint64_u *)v25;
        if (v26 != v1) {
            while (v26 != 0) {
                v24 = (uint32_t)(((uint64_t)v25 - v23 + 16) >> 4) & v22;
                v25 = (void *)(v23 + (v24 << 4));
                v26 = *(uint64_u *)v25;
                if (v26 == v1) goto L_b28;
            }
            if (*(uint32_u *)&g_1475a58c4 == (uint32_t)v21 * 75 / 100) goto continue_b25;
            *(uint64_u *)v25 = v1;
            *(uint32_u *)&g_1475a58c4 = *(uint32_u *)&g_1475a58c4 + 1;
            v23 = *(uint64_u *)&g_1475a58c8;
            v27 = (uint32_t)(((uint64_t)v25 - v23) >> 4);
            v28 = *(uint32_u *)&g_1475a58c0;
            if (v28 == v27) {
                v21 = v27;
                break;
            }
            v21 = v27;
            for (;;) {
                if (*(uint64_u *)(v23 + ((uint64_t)(uint32_t)v21 << 4)) != 0) goto break_b24;
                v29 = (uint32_t)v21 + 1;
                if (v28 == v29) {
                    v21 = v28;
                    goto break_b24;
                }
                v21 = v29;
            }
        }
        for (;;) {
        L_b28:
            if ((uint32_t)v21 == (uint32_t)v24) break;
            v30 = (uint32_t)v24;
            if (*(uint64_u *)(v23 + (v30 << 4)) != 0) {
                v21 = v30;
                goto break_b24;
            }
            v24 = (uint32_t)v24 + 1;
        }
        break;
    continue_b25:
        sub_1411bcd80((uint32_t)v21 << 1);
        v21 = *(uint32_u *)&g_1475a58c0;
    }
break_b24:
    *(uint16_u *)(v23 + ((uint64_t)(uint32_t)v21 << 4) + 8) = v19;
    *(uint16_u *)(g_1475a6140 + v20) = 1;
    v31 = (uint64_t)v19 * 24;
    *(uint64_u *)(g_1475a658a + v31) = a1->f0x10_64;
    *(uint128_u *)(g_1475a657a + v31) = *(uint128_u *)a1;
    v32 = (struct s_1411bc690_32 *)sub_1411bc910(a1);
    *(ptr_u *)(g_1475a58d0 + ((uint64_t)v19 << 3)) = v32;
    v32->f0x8_64 = v1;
    return (uint64_t)v19;
}

uint64_t sub_1411bc910(struct s_1411bc920_0 *a1)
{
    return sub_1411bc920(a1);
}

struct class_1461ecec8 *sub_1411bc920(struct s_1411bc920_0 *a1)
{
    struct class_1461ecec8 *v1;
    uint8_t v2, v3;

    v1 = (struct class_1461ecec8 *)sub_144f97130(80);
    if (v1 != NULL) {
        v1->vt = (void *)&g_1461ecec8;
    }
    v2 = a1->f0x0_8;
    v1->f0x10_32 = v2;
    v1->f0x14_32 = v2 == 0 ? (uint32_t)v2 : (uint32_t)a1->f0x1_8;
    v1->f0x18_64 = v_zext8to32x4((uint32_t)a1->f0x2_16);
    v1->f0x20_8 = a1->f0x4_8;
    v1->f0x21_8 = a1->f0x5_8;
    *(v256_u *)((void *)v1 + 36) = v_zext8to32x8(a1->f0x6_64);
    v1->f0x44_32 = a1->f0xf_8;
    v3 = (uint8_t)sub_1411bc9b0(a1);
    v1->f0x48_8 = v3;
    if (v3 == 0) {
        v1->f0x21_8 = 0;
    }
    return v1;
}

int8_t sub_1411bc9b0(void *a1)
{
    uint8_t v1, v2, v3;
    uint64_t v4;

    if (*(uint8_t *)(a1 + 3) != 1) {
        v1 = 0;
    } else if (*(uint8_t *)(a1 + 5) == 0) {
        v1 = 0;
    } else {
        v2 = *(uint8_t *)a1;
        v3 = *(uint8_t *)(a1 + 2);
        v4 = sub_1411bca10(v2, v3, a1 + 6);
        if ((uint8_t)v4 == 0) {
            return sub_1411bca10(v2, v3, a1 + 10);
        }
        v1 = 1;
    }
    return v1;
}

int8_t sub_1411bca10(uint8_t a1, uint8_t a2, void *a3)
{
    uint8_t v1, v2;

    v1 = *(uint8_t *)(a3 + 3);
    v2 = 1;
    if (v1 == 1 || *(uint8_t *)(a3 + 2) == 1) {
        if (v1 == 8 || *(uint8_t *)a3 == 1) {
            v2 = (*(uint8_t *)(a3 + 1) != 1) & (a1 & (a2 != 8));
        }
    }
    return v2;
}

int32_t sub_1411bca50(struct s_1411bcd00_0 *a1)
{
    uint64_t rdi;
    uint64_t v1, v3, v4, v7, v8, v10, v11, v12, v17, v18, v20, v22, v23, v25, v28;
    uint32_t v2, v5, v6, v14, v21, v26, v27;
    void *v9, *v16, *v24;
    uint8_t v13, v19;
    bool v15;
    struct s_1411bca50_32 *v29;

    v1 = sub_145232960(a1, 16);
    v2 = *(uint32_u *)&g_1475a5070;
    v3 = ((v1 >> 33) ^ v1) * 0xff51afd7ed558ccd;
    v4 = ((v3 >> 33) ^ v3) * 0xc4ceb9fe1a85ec53;
    v5 = (uint32_t)(v4 >> 33) ^ (uint32_t)v4;
    if (v1 != 0 && v2 != 0) {
        v6 = v2 - 1;
        v7 = *(uint64_u *)&g_1475a5078;
        v8 = v6 & v5;
        v9 = (void *)(v7 + (v8 << 4));
        v10 = *(uint64_u *)v9;
        if (((v10 == v1) | (v10 == 0)) == 0) {
            for (;;) {
                v8 = (uint32_t)(((v8 << 4) + (v7 + 16) - v7) >> 4) & v6;
                v11 = v8 << 4;
                v9 = (void *)(v7 + v11);
                v12 = *(uint64_u *)v9;
                v13 = v12 != 0;
                if ((v13 & (v12 != v1)) == 0) {
                    rdi = (v11 & 0xffffffffffffff00) | v13;
                    break;
                }
            }
        } else {
            rdi = (rdi & 0xffffffffffffff00) | (uint8_t)(v10 != 0);
        }
        if ((uint8_t)rdi != 0) {
            v14 = ((uint64_t)v9 - v7) >> 4;
            for (;;) {
                v15 = v2 == v14;
                if (v15) break;
                v16 = (void *)(v7 + ((uint64_t)v14 << 4));
                if (*(uint64_u *)v16 == 0) goto continue_1411bccb5;
                if (v15) break;
                v17 = *(uint8_t *)(v16 + 8);
                v18 = (v17 << 1) + (uint64_t)g_1475a52f0;
                *(uint16_u *)v18 = *(uint16_u *)v18 + 1;
                return v17;
            continue_1411bccb5:
                v14 = v14 + 1;
            }
        }
    }
    v19 = *(uint8_t *)&g_1475a53da;
    *(uint8_t *)&g_1475a53da = *(uint8_t *)(g_1475a538c + v19);
    v20 = v2;
    for (;;) {
        if ((uint32_t)v20 == 0) goto continue_b27;
        v21 = v20 - 1;
        v22 = *(uint64_u *)&g_1475a5078;
        v23 = v21 & v5;
        v24 = (void *)(v22 + (v23 << 4));
        v25 = *(uint64_u *)v24;
        if (v25 != v1) {
            while (v25 != 0) {
                v23 = (uint32_t)(((uint64_t)v24 - v22 + 16) >> 4) & v21;
                v24 = (void *)(v22 + (v23 << 4));
                v25 = *(uint64_u *)v24;
                if (v25 == v1) goto L_b29;
            }
            v26 = *(uint32_u *)&g_1475a5074;
            if (v26 == (uint32_t)v20 * 75 / 100) goto continue_b27;
            *(uint64_u *)v24 = v1;
            *(uint32_u *)&g_1475a5074 = v26 + 1;
            v27 = ((uint64_t)v24 - v22) >> 4;
            for (;;) {
                if ((uint32_t)v20 == v27) break;
                v28 = v27;
                if (*(uint64_u *)(v22 + (v28 << 4)) != 0) goto break_b26;
                v27 = v27 + 1;
            }
            v28 = v20;
            break;
        }
    L_b29:
        for (;;) {
            if ((uint32_t)v20 == (uint32_t)v23) {
                v28 = v20;
                goto break_b26;
            }
            v28 = (uint32_t)v23;
            if (*(uint64_u *)(v22 + (v28 << 4)) != 0) goto break_b26;
            v23 = (uint32_t)v23 + 1;
        }
    continue_b27:
        sub_1411bd0c0((uint32_t)v20 << 1);
        v20 = *(uint32_u *)&g_1475a5070;
    }
break_b26:
    *(uint8_t *)(v22 + ((uint64_t)(uint32_t)v28 << 4) + 8) = v19;
    *(uint16_u *)(g_1475a52f0 + ((uint64_t)v19 << 1)) = 1;
    *(uint128_u *)(g_1475a53dc + ((uint32_t)v19 << 4)) = *(uint128_u *)a1;
    v29 = (struct s_1411bca50_32 *)sub_1411bccf0(a1);
    *(ptr_u *)(g_1475a5080 + ((uint64_t)v19 << 3)) = v29;
    v29->f0x8_64 = v1;
    return (rdi & 0xffffffffffffff00) | v19;
}

uint64_t sub_1411bccf0(struct s_1411bcd00_0 *a1)
{
    return sub_1411bcd00(a1);
}

struct class_1461eceb8 *sub_1411bcd00(struct s_1411bcd00_0 *a1)
{
    struct class_1461eceb8 *v1;
    uint32_t v2, v3;

    v1 = (struct class_1461eceb8 *)sub_144f97130(64);
    v1->vt = (void *)&g_1461eceb8;
    v2 = a1->f0x0_32;
    *(uint128_u *)((void *)v1 + 16) = v_shuffle32x4(v_zext8to32x4(v2), v_sext8to32x4(v2), 0, 1, 2, 7);
    v1->f0x20_64 = a1->f0x4_64;
    v1->f0x28_32 = a1->f0xc_8;
    v1->f0x2c_32 = a1->f0xe_8;
    v3 = a1->f0xf_8;
    v1->f0x30_32 = v3 & 1;
    v1->f0x34_32 = 0;
    v1->f0x38_32 = (v3 >> 1) & 1;
    return v1;
}

void sub_1411bcd80(uint32_t a1)
{
    struct s_1411bcd80_32 *v1, *v16;
    uint32_t v2, v3, v21;
    uint64_t v4, v9, v17, v18, v19, v20, v22;
    uint128_t v5, v8, v13, v15;
    v256_t v6, v7, v11, v12, v14;
    void *v10;
    struct s_1411bcd80_33 *v23;

    v1 = *(ptr_u *)&g_1475a58c8;
    v2 = *(uint32_u *)&g_1475a58c0;
    v3 = a1 > 32 ? a1 : 32;
    v4 = sub_144d9c140(8, (uint64_t)v3 << 4);
    *(uint64_u *)&g_1475a58c8 = v4;
    v5 = v_eq32x4(__clobbered_xmm3, __clobbered_xmm3);
    *(uint32_u *)&g_1475a58c0 = v3;
    v6 = zext256_64((uint64_t)v3 - 1);
    v7 = v_shuffle64x4(v6, v6, 0, 0, 0, 0);
    v8 = trunc128_256(v7) ^ u128(0x8000000000000000, 0x8000000000000000);
    v9 = 0;
    v10 = (void *)(v4 + 48);
    do {
        v11 = v_shuffle64x4(zext256_64(v9), zext256_64(v9), 0, 0, 0, 0);
        if (((uint8_t)~(uint32_t)v_sgt64x2(trunc128_256(v11) ^ u128(0x8000000000000000, 0x8000000000000000), v8) & 1) != 0) {
            *(uint64_u *)(v10 - 48) = 0;
        }
        v12 = or256(v11, v256(0x3, 0x2, 0x1, 0x0));
        v13 = v_sgt64x2(trunc128_256(v12) ^ u128(0x8000000000000000, 0x8000000000000000), v8);
        if (((uint8_t)((v_shuffle32x4(v13, v13, 2, 2, 2, 2) ^ v5) >> 32) & 1) != 0) {
            *(uint64_u *)(v10 - 32) = 0;
        }
        v14 = v_sgt64x4(xor256(v12, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), xor256(v7, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)));
        v15 = extract64_256(v14, 128);
        if (((uint8_t)((v_shuffle64x2(v15, v15, 0, 0) ^ v5) >> 64) & 1) != 0) {
            *(uint64_u *)(v10 - 16) = 0;
        }
        if (((uint8_t)((v_shuffle32x4(extract128_256(v14, 128), extract128_256(v14, 128), 2, 2, 2, 2) ^ v5) >> 96) & 1) != 0) {
            *(uint64_u *)v10 = 0;
        }
        v9 = v9 + 4;
        v10 = v10 + 64;
    } while ((((uint64_t)v3 + 3) & 0xfffffffffffffffc) != v9);
    if (v2 == 0) {
        if (v1 == NULL) {
            return;
        }
        sub_144d9c130(v1); return;
    }
    v16 = v1;
    do {
        v17 = v16->f0x0_64;
        if (v17 == 0) goto continue_b16;
        v18 = *(uint64_u *)&g_1475a58c8;
        v19 = ((v17 >> 33) ^ v17) * 0xff51afd7ed558ccd;
        v20 = ((v19 >> 33) ^ v19) * 0xc4ceb9fe1a85ec53;
        v21 = *(uint32_u *)&g_1475a58c0 - 1;
        v22 = ((uint32_t)(v20 >> 33) ^ (uint32_t)v20) & v21;
        v23 = (struct s_1411bcd80_33 *)(v18 + (v22 << 4));
        if (v23->f0x0_64 != 0) {
            for (;;) {
                v22 = (uint32_t)(((v22 << 4) + (v18 + 16) - v18) >> 4) & v21;
                v23 = (struct s_1411bcd80_33 *)(v18 + (v22 << 4));
                if (v23->f0x0_64 == 0) break;
            }
        }
        v23->f0x0_64 = v17;
        v23->f0x8_16 = v16->f0x8_16;
        v16->f0x0_64 = 0;
    continue_b16:
        v16 = (void *)v16 + 16;
    } while ((uint64_t)v16 != ((uint64_t)v2 << 4) + (uint64_t)v1);
    if (v1 == NULL) {
        return;
    }
    sub_144d9c130(v1); return;
}

void sub_1411bcfd0(void)
{
    v256_t v1, v8;
    uint64_t v2, v4, v5, v7, v9, v11, v12;
    uint8_t v3, v6, v10;
    uint8_t local_88[82];
    uint8_t local_36[54];

    if (*(uint8_t *)&g_1487ba4e8 == 0) {
        *(uint8_t *)&g_1487ba4e9 = 1;
    }
    v1 = *(v256_u *)&g_1464714ec;
    *(v256_u *)&local_88[49] = *(v256_u *)&g_1464714fd;
    *(v256_u *)&local_88[32] = v1;
    *(uint8_t *)&local_88[81] = 1;
    v2 = 0;
    v3 = 186;
    do {
        v4 = (uint64_t)local_88 + v2;
        *(uint8_t *)(v4 + 82) = *(uint8_t *)(v4 + 32) + v3;
        v2 = v2 + 1;
        v3 = v3 - 1;
    } while (v2 != 49);
    v5 = sub_1457406b0(local_36, &g_1487ba4c8);
    v6 = *(uint8_t *)&local_88[81];
    *(uint8_t *)&g_1487ba4e8 = v5;
    if (v6 == 1) {
        v7 = 0xffffffffffffffcf;
        for (;;) {
            *(uint8_t *)(local_88 + v7 + 131) = 0;
            v5 = v7 + 1;
            if (v7 != -1) {
                v7 = v5;
            } else {
                break;
            }
        }
    }
    v8 = *(v256_u *)&g_14647151d;
    *(v256_u *)&local_88[41] = *(v256_u *)&g_146471526;
    *(v256_u *)&local_88[32] = v8;
    *(uint8_t *)&local_88[73] = 1;
    v9 = 0;
    v10 = 107;
    do {
        v11 = (uint64_t)local_88 + v9;
        *(uint8_t *)(v11 + 74) = *(uint8_t *)(v11 + 32) + v10;
        v9 = v9 + 1;
        v10 = v10 - 1;
    } while (v9 != 41);
    sub_145740730(&local_88[74]);
    if (*(uint8_t *)&local_88[73] == 1) {
        v12 = 0xffffffffffffffd7;
        do {
            *(uint8_t *)(local_88 + v12 + 115) = 0;
            v12 = v12 + 1;
        } while (v12 != 0);
    }
    return;
}

void sub_1411bd0c0(uint32_t a1)
{
    struct s_1411bd0c0_32 *v1, *v17;
    uint32_t v2, v3, v16;
    uint64_t v4, v9, v18, v19, v20, v21;
    uint128_t v5, v8, v13, v15;
    v256_t v6, v7, v11, v12, v14;
    void *v10;
    struct s_1411bd0c0_33 *v22;

    v1 = *(ptr_u *)&g_1475a5078;
    v2 = *(uint32_u *)&g_1475a5070;
    v3 = a1 > 32 ? a1 : 32;
    v4 = sub_144d9c140(8, (uint64_t)v3 << 4);
    v5 = v_eq32x4(__clobbered_xmm3, __clobbered_xmm3);
    *(uint64_u *)&g_1475a5078 = v4;
    *(uint32_u *)&g_1475a5070 = v3;
    v6 = zext256_64((uint64_t)v3 - 1);
    v7 = v_shuffle64x4(v6, v6, 0, 0, 0, 0);
    v8 = trunc128_256(v7) ^ u128(0x8000000000000000, 0x8000000000000000);
    v9 = 0;
    v10 = (void *)(v4 + 48);
    do {
        v11 = v_shuffle64x4(zext256_64(v9), zext256_64(v9), 0, 0, 0, 0);
        if (((uint8_t)~(uint32_t)v_sgt64x2(trunc128_256(v11) ^ u128(0x8000000000000000, 0x8000000000000000), v8) & 1) != 0) {
            *(uint64_u *)(v10 - 48) = 0;
        }
        v12 = or256(v11, v256(0x3, 0x2, 0x1, 0x0));
        v13 = v_sgt64x2(trunc128_256(v12) ^ u128(0x8000000000000000, 0x8000000000000000), v8);
        if (((uint8_t)((v_shuffle32x4(v13, v13, 2, 2, 2, 2) ^ v5) >> 32) & 1) != 0) {
            *(uint64_u *)(v10 - 32) = 0;
        }
        v14 = v_sgt64x4(xor256(v12, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), xor256(v7, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)));
        v15 = extract64_256(v14, 128);
        if (((uint8_t)((v_shuffle64x2(v15, v15, 0, 0) ^ v5) >> 64) & 1) != 0) {
            *(uint64_u *)(v10 - 16) = 0;
        }
        if (((uint8_t)((v_shuffle32x4(extract128_256(v14, 128), extract128_256(v14, 128), 2, 2, 2, 2) ^ v5) >> 96) & 1) != 0) {
            *(uint64_u *)v10 = 0;
        }
        v9 = v9 + 4;
        v10 = v10 + 64;
    } while ((((uint64_t)v3 + 3) & 0xfffffffffffffffc) != v9);
    if (v2 == 0) {
        if (v1 != NULL) {
            sub_144d9c130(v1); return;
        }
        return;
    }
    v16 = v3 - 1;
    v17 = v1;
    do {
        v18 = v17->f0x0_64;
        if (v18 == 0) goto continue_1411bd281;
        v19 = ((v18 >> 33) ^ v18) * 0xff51afd7ed558ccd;
        v20 = ((v19 >> 33) ^ v19) * 0xc4ceb9fe1a85ec53;
        v21 = v16 & ((uint32_t)(v20 >> 33) ^ (uint32_t)v20);
        v22 = (struct s_1411bd0c0_33 *)(v4 + (v21 << 4));
        if (v22->f0x0_64 != 0) {
            for (;;) {
                v21 = (uint32_t)(((v21 << 4) + (v4 + 16) - v4) >> 4) & v16;
                v22 = (struct s_1411bd0c0_33 *)(v4 + (v21 << 4));
                if (v22->f0x0_64 == 0) break;
            }
        }
        v22->f0x0_64 = v18;
        v22->f0x8_8 = v17->f0x8_8;
        v17->f0x0_64 = 0;
    continue_1411bd281:
        v17 = (void *)v17 + 16;
    } while ((uint64_t)v17 != ((uint64_t)v2 << 4) + (uint64_t)v1);
    if (v1 != NULL) {
        sub_144d9c130(v1); return;
    }
    return;
}
