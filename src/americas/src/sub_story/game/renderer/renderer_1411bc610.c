#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1411bc610.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004550.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/renderer/renderer_140032520.h"
#include "americas/src/sub_story/game/physics/physics_140037fc0.h"
#include "americas/src/sub_story/game/physics/physics_140057530.h"
#include "americas/src/sub_story/game/physics/physics_14086f090.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/renderer/renderer_145232960.h"
#include "americas/src/sub_story/game/script/script_14573fdb0.h"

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
    uint64_t v1, v3, v4, v7, v8, v10, v13, v18, v19, v21, v22, v24, v25, v27, v31, v32;
    uint32_t v2, v5, v6, v15, v23, v28, v29, v30;
    void *v9, *v12, *v17, *v26;
    uint8_t v11, v14;
    bool v16;
    uint16_t v20;
    struct s_1411bc690_32 *v33;

    v1 = sub_145232960(a1, 24);
    v2 = *(uint32_u *)&g_1475a58c0;
    v3 = ((v1 >> 33) ^ v1) * 0xff51afd7ed558ccd;
    v4 = ((v3 >> 33) ^ v3) * 0xc4ceb9fe1a85ec53;
    v5 = (uint32_t)(v4 >> 33) ^ (uint32_t)v4;
    if (__builtin_expect(!!(v1 != 0 && v2 != 0), 1)) {
        v6 = v2 - 1;
        v7 = *(uint64_u *)&g_1475a58c8;
        v8 = v6 & v5;
        v9 = (void *)(v7 + (v8 << 4));
        v10 = *(uint64_u *)v9;
        v11 = v10 != 0;
        if (__builtin_expect(!!(v10 != 0 && v10 != v1), 1)) {
            v12 = (void *)(v7 + 16);
            do {
                v8 = (uint32_t)(((v8 << 4) + (uint64_t)v12 - v7) >> 4) & v6;
                v9 = (void *)(v7 + (v8 << 4));
                v13 = *(uint64_u *)v9;
                v14 = v13 != 0;
                v11 = v14;
            } while ((v14 & (v13 != v1)) != 0);
        }
        if (v11 != 0) {
            v15 = ((uint64_t)v9 - v7) >> 4;
            for (;;) {
                v16 = v2 == v15;
                if (v16) break;
                v17 = (void *)(v7 + ((uint64_t)v15 << 4));
                if (*(uint64_u *)v17 == 0) goto continue_1411bc8e5;
                if (v16) break;
                v18 = *(uint16_u *)(v17 + 8);
                v19 = (v18 << 1) + (uint64_t)g_1475a6140;
                *(uint16_u *)v19 = *(uint16_u *)v19 + 1;
                return v18;
            continue_1411bc8e5:
                v15 = v15 + 1;
            }
        }
    }
    v20 = *(uint16_u *)&g_1475a6578;
    v21 = (uint64_t)v20 << 1;
    *(uint16_u *)&g_1475a6578 = *(uint16_u *)(g_1475a635c + v21);
    v22 = v2;
    for (;;) {
        if ((uint32_t)v22 == 0) goto continue_b25;
        v23 = v22 - 1;
        v24 = *(uint64_u *)&g_1475a58c8;
        v25 = v23 & v5;
        v26 = (void *)(v24 + (v25 << 4));
        v27 = *(uint64_u *)v26;
        if (v27 != v1) {
            while (v27 != 0) {
                v25 = (uint32_t)(((uint64_t)v26 - v24 + 16) >> 4) & v23;
                v26 = (void *)(v24 + (v25 << 4));
                v27 = *(uint64_u *)v26;
                if (v27 == v1) goto L_b28;
            }
            if (*(uint32_u *)&g_1475a58c4 == (uint32_t)v22 * 75 / 100) goto continue_b25;
            *(uint64_u *)v26 = v1;
            *(uint32_u *)&g_1475a58c4 = *(uint32_u *)&g_1475a58c4 + 1;
            v24 = *(uint64_u *)&g_1475a58c8;
            v28 = (uint32_t)(((uint64_t)v26 - v24) >> 4);
            v29 = *(uint32_u *)&g_1475a58c0;
            if (v29 == v28) {
                v22 = v28;
                break;
            }
            v22 = v28;
            for (;;) {
                if (*(uint64_u *)(v24 + ((uint64_t)(uint32_t)v22 << 4)) != 0) goto break_b24;
                v30 = (uint32_t)v22 + 1;
                if (v29 == v30) {
                    v22 = v29;
                    goto break_b24;
                }
                v22 = v30;
            }
        }
        for (;;) {
        L_b28:
            if ((uint32_t)v22 == (uint32_t)v25) break;
            v31 = (uint32_t)v25;
            if (__builtin_expect(!!(*(uint64_u *)(v24 + (v31 << 4)) != 0), 0)) {
                v22 = v31;
                goto break_b24;
            }
            v25 = (uint32_t)v25 + 1;
        }
        break;
    continue_b25:
        sub_1411bcd80((uint32_t)v22 << 1);
        v22 = *(uint32_u *)&g_1475a58c0;
    }
break_b24:
    *(uint16_u *)(v24 + ((uint64_t)(uint32_t)v22 << 4) + 8) = v20;
    *(uint16_u *)(g_1475a6140 + v21) = 1;
    v32 = (uint64_t)v20 * 24;
    *(uint64_u *)(g_1475a658a + v32) = a1->f0x10_64;
    *(uint128_u *)(g_1475a657a + v32) = *(uint128_u *)a1;
    v33 = (struct s_1411bc690_32 *)sub_1411bc910(a1);
    *(ptr_u *)(g_1475a58d0 + ((uint64_t)v20 << 3)) = v33;
    v33->f0x8_64 = v1;
    return (uint64_t)v20;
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
    v1->f0x14_32 = v2 == 0 ? (uint32_t)v2 : (uint32_t)a1->f0x1_8;
    v1->f0x10_32 = v2;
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
    if (__builtin_expect(!!(v1 == 1 || *(uint8_t *)(a3 + 2) == 1), 0)) {
        if (__builtin_expect(!!(v1 == 8 || *(uint8_t *)a3 == 1), 1)) {
            v2 = (*(uint8_t *)(a3 + 1) != 1) & (a1 & (a2 != 8));
        }
    }
    return v2;
}

int32_t sub_1411bca50(struct s_1411bcd00_0 *a1)
{
    uint64_t rdi;
    uint64_t v1, v3, v4, v7, v8, v10, v12, v13, v18, v19, v21, v23, v24, v26, v29;
    int32_t v2, v5, v6, v15, v22, v27, v28;
    void *v9, *v11, *v17, *v25;
    uint8_t v14, v20;
    bool v16;
    struct s_1411bca50_32 *v30;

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
        rdi = (rdi & 0xffffffffffffff00) | (uint8_t)(v10 != 0);
        if (((v10 == v1) | (v10 == 0)) == 0) {
            v11 = (void *)(v7 + 16);
            for (;;) {
                v8 = (uint32_t)(((v8 << 4) + (uint64_t)v11 - v7) >> 4) & v6;
                v12 = v8 << 4;
                v9 = (void *)(v7 + v12);
                v13 = *(uint64_u *)v9;
                v14 = v13 != 0;
                if ((v14 & (v13 != v1)) == 0) {
                    rdi = (v12 & 0xffffffffffffff00) | v14;
                    break;
                }
            }
        }
        if ((uint8_t)rdi != 0) {
            v15 = ((uint64_t)v9 - v7) >> 4;
            for (;;) {
                v16 = v2 == v15;
                if (v16) break;
                v17 = (void *)(v7 + ((uint64_t)v15 << 4));
                if (*(uint64_u *)v17 == 0) goto continue_1411bccb5;
                if (v16) break;
                v18 = *(uint8_t *)(v17 + 8);
                v19 = (v18 << 1) + (uint64_t)g_1475a52f0;
                *(uint16_u *)v19 = *(uint16_u *)v19 + 1;
                return v18;
            continue_1411bccb5:
                v15 = v15 + 1;
            }
        }
    }
    v20 = *(uint8_t *)&g_1475a53da;
    v18 = (rdi & 0xffffffffffffff00) | v20;
    *(uint8_t *)&g_1475a53da = *(uint8_t *)(g_1475a538c + v20);
    v21 = v2;
    for (;;) {
        if ((uint32_t)v21 == 0) goto continue_b27;
        v22 = v21 - 1;
        v23 = *(uint64_u *)&g_1475a5078;
        v24 = v22 & v5;
        v25 = (void *)(v23 + (v24 << 4));
        v26 = *(uint64_u *)v25;
        if (v26 != v1) {
            while (v26 != 0) {
                v24 = (uint32_t)(((uint64_t)v25 - v23 + 16) >> 4) & v22;
                v25 = (void *)(v23 + (v24 << 4));
                v26 = *(uint64_u *)v25;
                if (v26 == v1) goto L_b29;
            }
            v27 = *(uint32_u *)&g_1475a5074;
            if (v27 == (uint32_t)v21 * 75 / 100) goto continue_b27;
            *(uint64_u *)v25 = v1;
            *(uint32_u *)&g_1475a5074 = v27 + 1;
            v28 = ((uint64_t)v25 - v23) >> 4;
            for (;;) {
                if ((uint32_t)v21 == v28) break;
                v29 = v28;
                if (*(uint64_u *)(v23 + (v29 << 4)) != 0) goto break_b26;
                v28 = v28 + 1;
            }
            v29 = v21;
            break;
        }
    L_b29:
        for (;;) {
            if ((uint32_t)v21 == (uint32_t)v24) {
                v29 = v21;
                goto break_b26;
            }
            v29 = (uint32_t)v24;
            if (*(uint64_u *)(v23 + (v29 << 4)) != 0) goto break_b26;
            v24 = (uint32_t)v24 + 1;
        }
    continue_b27:
        sub_1411bd0c0((uint32_t)v21 << 1);
        v21 = *(uint32_u *)&g_1475a5070;
    }
break_b26:
    *(uint8_t *)(v23 + ((uint64_t)(uint32_t)v29 << 4) + 8) = v20;
    *(uint16_u *)(g_1475a52f0 + ((uint64_t)v20 << 1)) = 1;
    *(uint128_u *)(g_1475a53dc + ((uint32_t)v20 << 4)) = *(uint128_u *)a1;
    v30 = (struct s_1411bca50_32 *)sub_1411bccf0(a1);
    *(ptr_u *)(g_1475a5080 + ((uint64_t)v20 << 3)) = v30;
    v30->f0x8_64 = v1;
    return v18;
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
    struct s_1411bcd80_32 *v1, *v19;
    uint32_t v2, v3, v24;
    uint64_t v4, v6, v11, v18, v20, v21, v22, v23, v25;
    uint128_t v5, v9, v15, v17;
    v256_t v7, v8, v10, v13, v14, v16;
    void *v12, *v27;
    struct s_1411bcd80_33 *v26;

    v1 = *(ptr_u *)&g_1475a58c8;
    v2 = *(uint32_u *)&g_1475a58c0;
    v3 = a1 > 32 ? a1 : 32;
    v4 = sub_144d9c140(8, (uint64_t)v3 << 4);
    *(uint64_u *)&g_1475a58c8 = v4;
    v5 = v_eq32x4(__clobbered_xmm3, __clobbered_xmm3);
    *(uint32_u *)&g_1475a58c0 = v3;
    v6 = ((uint64_t)v3 + 3) & 0xfffffffffffffffc;
    v7 = zext256_64((uint64_t)v3 - 1);
    v8 = v_shuffle64x4(v7, v7, 0, 0, 0, 0);
    v9 = trunc128_256(v8) ^ u128(0x8000000000000000, 0x8000000000000000);
    v10 = xor256(v8, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
    v11 = 0;
    v12 = (void *)(v4 + 48);
    do {
        v13 = v_shuffle64x4(zext256_64(v11), zext256_64(v11), 0, 0, 0, 0);
        if (((uint8_t)~(uint32_t)v_sgt64x2(trunc128_256(v13) ^ u128(0x8000000000000000, 0x8000000000000000), v9) & 1) != 0) {
            *(uint64_u *)(v12 - 48) = 0;
        }
        v14 = or256(v13, v256(0x3, 0x2, 0x1, 0x0));
        v15 = v_sgt64x2(trunc128_256(v14) ^ u128(0x8000000000000000, 0x8000000000000000), v9);
        if (((uint8_t)((v_shuffle32x4(v15, v15, 2, 2, 2, 2) ^ v5) >> 32) & 1) != 0) {
            *(uint64_u *)(v12 - 32) = 0;
        }
        v16 = v_sgt64x4(xor256(v14, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v10);
        v17 = extract64_256(v16, 128);
        if (((uint8_t)((v_shuffle64x2(v17, v17, 0, 0) ^ v5) >> 64) & 1) != 0) {
            *(uint64_u *)(v12 - 16) = 0;
        }
        if (((uint8_t)((v_shuffle32x4(extract128_256(v16, 128), extract128_256(v16, 128), 2, 2, 2, 2) ^ v5) >> 96) & 1) != 0) {
            *(uint64_u *)v12 = 0;
        }
        v11 = v11 + 4;
        v12 = v12 + 64;
    } while (v6 != v11);
    if (v2 == 0) {
        if (v1 == NULL) {
            return;
        }
        sub_144d9c130(v1); return;
    }
    v18 = ((uint64_t)v2 << 4) + (uint64_t)v1;
    v19 = v1;
    do {
        v20 = v19->f0x0_64;
        if (v20 == 0) goto continue_b16;
        v21 = *(uint64_u *)&g_1475a58c8;
        v22 = ((v20 >> 33) ^ v20) * 0xff51afd7ed558ccd;
        v23 = ((v22 >> 33) ^ v22) * 0xc4ceb9fe1a85ec53;
        v24 = *(uint32_u *)&g_1475a58c0 - 1;
        v25 = ((uint32_t)(v23 >> 33) ^ (uint32_t)v23) & v24;
        v26 = (struct s_1411bcd80_33 *)(v21 + (v25 << 4));
        if (v26->f0x0_64 != 0) {
            v27 = (void *)(v21 + 16);
            for (;;) {
                v25 = (uint32_t)(((v25 << 4) + (uint64_t)v27 - v21) >> 4) & v24;
                v26 = (struct s_1411bcd80_33 *)(v21 + (v25 << 4));
                if (v26->f0x0_64 == 0) break;
            }
        }
        v26->f0x0_64 = v20;
        v26->f0x8_16 = v19->f0x8_16;
        v19->f0x0_64 = 0;
    continue_b16:
        v19 = (void *)v19 + 16;
    } while ((uint64_t)v19 != v18);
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
    *(uint8_t *)&g_1487ba4e8 = v5;
    v6 = *(uint8_t *)&local_88[81];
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
    struct s_1411bd0c0_32 *v1, *v21;
    uint32_t v2, v3, v18;
    uint64_t v4, v6, v11, v20, v22, v23, v24, v25;
    uint128_t v5, v9, v15, v17;
    v256_t v7, v8, v10, v13, v14, v16;
    void *v12, *v19;
    struct s_1411bd0c0_33 *v26;

    v1 = *(ptr_u *)&g_1475a5078;
    v2 = *(uint32_u *)&g_1475a5070;
    v3 = a1 > 32 ? a1 : 32;
    v4 = sub_144d9c140(8, (uint64_t)v3 << 4);
    v5 = v_eq32x4(__clobbered_xmm3, __clobbered_xmm3);
    *(uint64_u *)&g_1475a5078 = v4;
    *(uint32_u *)&g_1475a5070 = v3;
    v6 = ((uint64_t)v3 + 3) & 0xfffffffffffffffc;
    v7 = zext256_64((uint64_t)v3 - 1);
    v8 = v_shuffle64x4(v7, v7, 0, 0, 0, 0);
    v9 = trunc128_256(v8) ^ u128(0x8000000000000000, 0x8000000000000000);
    v10 = xor256(v8, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
    v11 = 0;
    v12 = (void *)(v4 + 48);
    do {
        v13 = v_shuffle64x4(zext256_64(v11), zext256_64(v11), 0, 0, 0, 0);
        if (((uint8_t)~(uint32_t)v_sgt64x2(trunc128_256(v13) ^ u128(0x8000000000000000, 0x8000000000000000), v9) & 1) != 0) {
            *(uint64_u *)(v12 - 48) = 0;
        }
        v14 = or256(v13, v256(0x3, 0x2, 0x1, 0x0));
        v15 = v_sgt64x2(trunc128_256(v14) ^ u128(0x8000000000000000, 0x8000000000000000), v9);
        if (((uint8_t)((v_shuffle32x4(v15, v15, 2, 2, 2, 2) ^ v5) >> 32) & 1) != 0) {
            *(uint64_u *)(v12 - 32) = 0;
        }
        v16 = v_sgt64x4(xor256(v14, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v10);
        v17 = extract64_256(v16, 128);
        if (((uint8_t)((v_shuffle64x2(v17, v17, 0, 0) ^ v5) >> 64) & 1) != 0) {
            *(uint64_u *)(v12 - 16) = 0;
        }
        if (((uint8_t)((v_shuffle32x4(extract128_256(v16, 128), extract128_256(v16, 128), 2, 2, 2, 2) ^ v5) >> 96) & 1) != 0) {
            *(uint64_u *)v12 = 0;
        }
        v11 = v11 + 4;
        v12 = v12 + 64;
    } while (v6 != v11);
    if (v2 == 0) {
        if (__builtin_expect(!!(v1 != NULL), 0)) {
            sub_144d9c130(v1); return;
        }
        return;
    }
    v18 = v3 - 1;
    v19 = (void *)(v4 + 16);
    v20 = ((uint64_t)v2 << 4) + (uint64_t)v1;
    v21 = v1;
    do {
        v22 = v21->f0x0_64;
        if (v22 == 0) goto continue_1411bd281;
        v23 = ((v22 >> 33) ^ v22) * 0xff51afd7ed558ccd;
        v24 = ((v23 >> 33) ^ v23) * 0xc4ceb9fe1a85ec53;
        v25 = v18 & ((uint32_t)(v24 >> 33) ^ (uint32_t)v24);
        v26 = (struct s_1411bd0c0_33 *)(v4 + (v25 << 4));
        if (v26->f0x0_64 != 0) {
            for (;;) {
                v25 = (uint32_t)(((v25 << 4) + (uint64_t)v19 - v4) >> 4) & v18;
                v26 = (struct s_1411bd0c0_33 *)(v4 + (v25 << 4));
                if (v26->f0x0_64 == 0) break;
            }
        }
        v26->f0x0_64 = v22;
        v26->f0x8_8 = v21->f0x8_8;
        v21->f0x0_64 = 0;
    continue_1411bd281:
        v21 = (void *)v21 + 16;
    } while ((uint64_t)v21 != v20);
    if (v1 != NULL) {
        sub_144d9c130(v1); return;
    }
    return;
}
