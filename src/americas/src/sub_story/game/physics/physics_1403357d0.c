#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1403357d0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_14003eee0.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/peds/peds_140da0e50.h"
#include "americas/src/sub_story/game/peds/peds_143aa9340.h"
#include "americas/src/sub_story/game/peds/peds_143ab9d00.h"
#include "americas/src/sub_story/game/audio/audio_1450bc930.h"
#include "americas/src/sub_story/game/peds/peds_1451f1770.h"
#include "americas/src/sub_story/game/peds/peds_1451f1810.h"
#include "americas/src/sub_story/game/peds/peds_1451f1860.h"
#include "americas/src/sub_story/game/scene/scene_1451f2080.h"

uint64_t sub_1403357d0(struct s_1403357e0_0 *a1, struct s_140335cf0_1 *a2)
{
    return sub_1403357e0(a1, a2);
}

uint64_t sub_1403357e0(struct s_1403357e0_0 *a1, struct s_140335cf0_1 *a2)
{
    struct s_1403357e0_32 *v1;
    uint8_t v2;
    uint64_t v3, v4;
    uint128_t local_38;

    v1 = (struct s_1403357e0_32 *)a1->f0x8_64;
    v2 = v1->f0x1c_8;
    local_38 = v1->f0x18_64;
    v3 = sub_140335880(&local_38, v2);
    v4 = sub_1403358c0(v1, a1->f0x290_64);
    sub_1451f1860(a1, a2, (uint32_t)v4, (uint32_t)v3);
    sub_140335cf0(a1, a2, (uint8_t)v4, (uint32_t)v3);
    sub_140335de0(a1, a2, (uint32_t)v4, (uint32_t)v3);
    if (__builtin_expect(!!((v4 >> 14) & 1), 0)) {
        sub_143abfa90(a1, a2);
    }
    return sub_1403359a0(a1, (uint32_t)v3);
}

int32_t sub_140335880(void *a1, uint8_t a2)
{
    uint128_t v1, v2;

    v1 = v_ashr32x4(v_shl32x4(v_zext8to32x4(*(uint32_u *)a1), 31), 31) & u128(0x1000000008, 0x400000002);
    v2 = v1 | v_shuffle32x4(v1, v1, 2, 3, 2, 3);
    return (uint32_t)(v2 | v_shuffle32x4(v2, v2, 1, 1, 1, 1)) | (((uint32_t)a2 & 1) << 5);
}

int32_t sub_1403358c0(struct s_1403358c0_0 *a1, struct s_1403358c0_1 *a2)
{
    uint32_t v1, v4;
    struct s_1403358c0_32 *v2;
    struct s_1403358c0_33 *v3;
    uint128_t v5, v6;

    v1 = (uint32_t)a1->f0x33_8 << 1;
    if (a2 != NULL) {
        v2 = (struct s_1403358c0_32 *)sub_1450bd950(a2->f0x9c_32);
        if (v2 != NULL) {
            v3 = (struct s_1403358c0_33 *)v2->f0x2148_64;
            if (v3 != NULL && v3->f0x35bdc_8 != 0) {
                v4 = v1;
                goto L_b5;
            }
        }
    }
    v4 = v1 | (uint32_t)(((uint32_t)a1->f0x35_8 << 6) + ((uint64_t)a1->f0x34_8 << 2));
L_b5:
    v5 = v_ashr32x4(v_shl32x4(v_zext8to32x4(a1->f0x39_32), 31), 31) & u128(0x10000000080, 0x2000000010);
    v6 = v5 | v_shuffle32x4(v5, v5, 2, 3, 2, 3);
    return (uint32_t)(((uint32_t)a1->f0x37_8 << 12) + ((uint64_t)a1->f0x36_8 << 3)) | (((uint32_t)a1->f0x40_8 << 14) | ((uint32_t)a1->f0x38_8 << 13)) | (((uint32_t)a1->f0x3f_8 << 11) | ((uint32_t)a1->f0x3e_8 << 10) | ((uint32_t)a1->f0x3d_8 << 9)) | (((uint32_t)a1->f0x41_8 << 15) | v4) | (uint32_t)(v6 | v_shuffle32x4(v6, v6, 1, 1, 1, 1));
}

uint64_t sub_1403359a0(struct s_1403359a0_0 *a1, uint32_t a2)
{
    uint32_t v1, v2, v6, v7;
    void *v3, *v5;
    struct s_1403359a0_32 *v4;
    uint32_t local_30;
    uint32_t local_2c;

    local_2c = 0;
    if (a1->f0x14_32 != 0) {
        v1 = 0;
        do {
            sub_1451f1770(a1, (uint64_t)v1 * 192 + a1->f0x18_64, &local_2c, a2, 0, 0);
            v2 = local_2c + 1;
            local_2c = v2;
            v1 = v2;
        } while (v1 < a1->f0x14_32);
    }
    v3 = (void *)a1->f0xb8_64;
    if (__builtin_expect(!!(v3 == NULL), 1)) {
        return (uint64_t)v3;
    }
    v4 = *(ptr_u *)v3;
    if (v4 == NULL) {
        return (uint64_t)v3;
    }
    local_30 = 0;
    if (v4->f0x14_32 != 0) {
        v5 = (void *)v4 + 16;
        v6 = 0;
        do {
            sub_1451f1770(a1, (uint64_t)v6 * 192 + v4->f0x18_64, &local_30, a2, 0, v5);
            v7 = local_30 + 1;
            local_30 = v7;
            v6 = v7;
        } while (v6 < v4->f0x14_32);
        v3 = (void *)(uint64_t)v7;
    }
    return (uint64_t)v3;
}

void sub_140335a70(struct s_140335a70_0 *a1, void *a2, uint8_t a3)
{
    void *v1, *v2, *v4, *v7, *v8;
    int32_t v3;
    uint32_t v5, v9;
    uint64_t v6;
    uint8_t local_f8[200];

    v1 = (void *)(a1->f0x8_64 + (uint64_t)*(uint32_u *)a2 * 192);
    v2 = v1 + 57;
    *(uint8_t *)v2 = *(uint8_t *)v2 | 2;
    v3 = *(uint32_u *)a2;
    v5 = a1->f0x4_32 - 1;
    v4 = (void *)a1->f0x8_64;
    for (;;) {
        if ((int32_t)v5 <= v3) break;
        v6 = (uint64_t)v5 * 192;
        if ((*(uint8_t *)(v4 + v6 + 57) & 2) == 0) {
            sub_140335c30(local_f8, v1);
            v7 = (void *)(v6 + a1->f0x8_64);
            sub_140335b30(v1, v7);
            sub_140335b30(v7, local_f8);
            *(uint32_u *)a2 = *(uint32_u *)a2 - 1;
            break;
        }
        v5 = v5 - 1;
    }
    if (__builtin_expect(!!((a3 & 2) != 0), 0)) {
        v8 = (void *)a1->f0x8_64;
        v9 = a1->f0x4_32 - 1;
        a1->f0x4_32 = v9;
        *(uint64_u *)(v8 + (uint64_t)v9 * 192 + 128) = 5;
    }
    return;
}

struct s_140335b30_0 *sub_140335b30(struct s_140335b30_0 *a1, struct s_140335b30_1 *a2)
{
    v256_t v1;
    uint32_t v2, v3, v4;

    if ((void *)a2 == a1) {
        return a1;
    }
    a1->f0x0_64 = a2->f0x0_64;
    v1 = *(v256_u *)((void *)a2 + 16);
    *(v256_u *)((void *)a1 + 48) = *(v256_u *)((void *)a2 + 48);
    *(v256_u *)((void *)a1 + 16) = v1;
    a1->f0x60_64 = a2->f0x60_64;
    *(uint128_t *)((void *)a1 + 80) = *(uint128_t *)((void *)a2 + 80);
    a1->f0x78_64 = a2->f0x78_64;
    *(uint128_u *)((void *)a1 + 104) = *(uint128_u *)((void *)a2 + 104);
    if (a2->f0x0_64 == 0x7fffffff7fffffff) {
        a1->f0x8_64 = a2->f0x8_64;
    }
    v2 = a2->f0x84_32;
    if (__builtin_expect(!!(v2 == 0), 1)) {
        v3 = 5;
        v4 = 0;
    } else if (v2 > 5) {
        v3 = v2;
        v4 = v2;
    } else if (v2 != 1) {
        memmove((void *)a1 + 136, (void *)a2 + 136, (uint64_t)v2 << 3);
        v3 = 5;
        v4 = v2;
    } else {
        a1->f0x88_64 = a2->f0x88_64;
        v3 = 5;
        v4 = 1;
    }
    a1->f0x80_32 = v3;
    a1->f0x84_32 = v4;
    a1->f0xb0_32 = a2->f0xb0_32;
    return a1;
}

struct s_140335c30_0 *sub_140335c30(struct s_140335c30_0 *a1, struct s_140335b30_1 *a2)
{
    a1->f0x0_64 = 0xffffffffffffffff;
    a1->f0x8_64 = 0;
    a1->f0x50_32 = 0;
    a1->f0x54_64 = 0xc2c80000;
    a1->f0x60_64 = 0xffffffffffffffff;
    a1->f0x68_32 = 1;
    a1->f0x6c_64 = 0x42c80000;
    a1->f0x78_64 = 0xffffffffffffffff;
    *(v256_u *)((void *)a1 + 132) = v256(0, 0, 0, 0);
    *(v256_u *)((void *)a1 + 144) = v256(0, 0, 0, 0);
    a1->f0x80_32 = 5;
    a1->f0xb0_32 = 0xffffffff;
    *(uint64_u *)((void *)a1 + 16) = 0x7f8000007f800000;
    *(uint64_u *)((void *)a1 + 24) = 0x7f8000007f800000;
    *(uint64_u *)((void *)a1 + 32) = 0x7f8000007f800000;
    *(uint64_u *)((void *)a1 + 40) = 0x7f8000007f800000;
    a1->f0x30_64 = 0x7f7fffff;
    a1->f0x38_16 = 0;
    a1->f0x3c_8 = a1->f0x3c_8 | 3;
    a1->f0x40_8 = a1->f0x40_8 & 0xf0;
    a1->f0x44_32 = 0;
    if ((void *)a2 != a1) {
        sub_140335b30(a1, a2);
    }
    return a1;
}

void sub_140335cf0(struct s_140335cf0_0 *a1, struct s_140335cf0_1 *a2, uint8_t a3, uint32_t a4)
{
    uint32_t v1, v2, v5;
    void *v3, *v4;
    uint32_t local_44;

    if ((a3 & 0x10) == 0) {
        return;
    }
    local_44 = 0;
    if (a1->f0x14_32 == 0) {
        return;
    }
    v1 = 0;
    v2 = 0xffffffff;
    do {
        v3 = (void *)(a1->f0x18_64 + (uint64_t)v1 * 192);
        sub_143ac5820(a1, a2->f0x0_64, v3, a2);
        v4 = v3 + 57;
        if ((*(uint8_t *)v4 & 4) == 0) {
            sub_1451f1770(a1, v3, &local_44, a4, 0, 0);
            v1 = local_44;
        }
        if (v2 == -1) {
            v2 = -(int32_t)((*(uint8_t *)v4 & 2) == 0) | v1;
        }
        v5 = v1 + 1;
        local_44 = v5;
        v1 = v5;
    } while (v1 < a1->f0x14_32);
    if (((uint8_t)a4 & 2) != 0) {
        if (v2 != -1) {
            sub_143ac5a30((void *)a1 + 16, v2); return;
        }
    }
    return;
}

void sub_140335de0(void *a1, struct s_140335de0_1 *a2, uint32_t a3, uint32_t a4)
{
    uint64_t v1, v2, v9, v11, v16, v17, v23, v24;
    int32_t v3, v4;
    void *v5, *v12, *v25, *v26;
    uint32_t v6, v8, v10, v13, v15;
    struct s_140335de0_37 *v7;
    uint8_t v14;
    uint128_t v18, v19, v20, v21, v22;
    uint8_t local_3e8[38];
    uint8_t local_3c2;
    uint8_t local_3c1[25];
    uint32_t local_3a8;
    uint8_t local_3a4[20];
    uint64_t local_390;
    uint8_t local_388[128];
    uint8_t local_308[52];
    uint128_t local_2c8;
    uint128_t local_2b8;
    uint128_t local_2a8;
    uint128_t local_298;
    uint8_t local_288[72];

    *(uint32_u *)local_3a4 = a4;
    local_3a8 = a3;
    local_390 = (uint64_t)a1;
    if (__builtin_expect(!!((a3 & 0x884c) == 0), 1)) {
        return;
    }
    v1 = a2->f0x18_64;
    v2 = a2->f0x20_64;
    *(ptr_u *)&local_3c1[1] = a1;
    *(ptr_u *)&local_3c1[17] = a2;
    *(uint8_t *)local_3c1 = ((uint8_t)a3 >> 2) & 1;
    local_3c2 = ((uint8_t)a3 >> 6) & 1;
    *(uint64_u *)&local_3a4[4] = v1;
    *(uint64_u *)&local_3a4[12] = v2;
    if (__builtin_expect(!!(((uint8_t)a3 & 8) != 0), 0)) {
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_u *)&local_3c1[1] + 8) + 67) == 0) {
            v3 = *(uint32_u *)(*(uint64_u *)&local_3c1[1] + 144);
            *(uint32_u *)&local_3c1[13] = v3;
            if (v3 >= 1) {
                for (;;) {
                    v4 = *(uint32_u *)&local_3c1[13];
                    v5 = *(ptr_u *)(*(uint64_u *)&local_3c1[17] + 8);
                    v6 = v4 - 1;
                    *(uint32_u *)&local_3c1[13] = v6;
                    v7 = (struct s_140335de0_37 *)sub_1451f2080(*(uint64_u *)v5, (uint16_t)v6);
                    if (v7 == NULL) break;
                    if ((v7->f0x99_8 & 2) == 0) goto continue_b14;
                    local_2b8 = *(uint128_t *)(*(uint64_u *)&local_3c1[1] + 96);
                    sub_143ac1250(local_288, v7, &local_2b8);
                    if (*(uint32_u *)&local_288[4] == 0) goto continue_b14;
                    v8 = *(uint32_u *)(*(uint64_u *)&local_3c1[1] + 20);
                    if (v8 == 0) goto continue_b14;
                    v9 = 0;
                    v10 = v8;
                    for (;;) {
                        v11 = *(uint64_u *)(*(uint64_u *)&local_3c1[1] + 24) + v9 * 192;
                        if ((*(uint8_t *)(v11 + 57) & 2) != 0) break;
                        v12 = (void *)(v11 + 128);
                        if ((uint8_t)sub_1451f1810(v12) == 0) goto continue_b25;
                        *(uint64_u *)local_388 = 0xffffffffffffffff;
                        *(uint64_u *)&local_388[8] = 0;
                        v14 = *(uint8_t *)&local_388[64];
                        v13 = *(uint32_u *)&local_388[60];
                        *(uint32_u *)&local_388[80] = 0;
                        *(uint64_u *)&local_388[84] = 0xc2c80000;
                        *(uint64_u *)&local_388[96] = 0xffffffffffffffff;
                        *(uint32_u *)&local_388[104] = 1;
                        *(uint64_u *)&local_388[108] = 0x42c80000;
                        *(uint64_u *)&local_388[120] = 0xffffffffffffffff;
                        *(v256_u *)&local_308[16] = v256(0, 0, 0, 0);
                        *(v256_u *)&local_308[4] = v256(0, 0, 0, 0);
                        *(uint32_u *)local_308 = 5;
                        *(uint32_u *)&local_308[48] = 0xffffffff;
                        *(uint64_u *)&local_388[16] = 0x7f8000007f800000;
                        *(uint64_u *)&local_388[24] = 0x7f8000007f800000;
                        *(uint64_u *)&local_388[32] = 0x7f8000007f800000;
                        *(uint64_u *)&local_388[40] = 0x7f8000007f800000;
                        *(uint32_u *)&local_388[48] = 0x7f7fffff;
                        *(uint32_u *)&local_388[52] = 0;
                        *(uint16_u *)&local_388[56] = 0;
                        *(uint32_u *)&local_388[60] = v13 | 3;
                        *(uint8_t *)&local_388[64] = v14 & 0xf0;
                        *(uint32_u *)&local_388[68] = 0;
                        *(uint64_u *)local_388 = *(uint64_u *)v11;
                        *(uint32_u *)&local_308[48] = *(uint32_u *)(v11 + 176);
                        local_298 = *(uint128_t *)(v11 + 16);
                        local_2a8 = *(uint128_t *)(v11 + 32);
                        sub_143ac1b80(local_388, local_288, &local_298, &local_2a8);
                        sub_143ab4840(local_308);
                        v15 = *(uint32_u *)&local_308[4];
                        if (__builtin_expect(!!(v15 != 0), 0)) {
                            v16 = (uint64_t)v15 << 3;
                            v17 = 0;
                            do {
                                local_2c8 = *(uint64_u *)(local_3e8 + v17 + 232);
                                sub_140da0e50(v12, &local_2c8);
                                v17 = v17 + 8;
                            } while (v16 != v17);
                        }
                        v10 = *(uint32_u *)(*(uint64_u *)&local_3c1[1] + 20);
                    continue_b25:
                        v9 = v9 + 1;
                        if (v9 >= v10) break;
                    }
                continue_b14:
                    if (v4 <= 1) break;
                }
            }
        }
    }
    v18 = *(uint128_t *)(*(uint64_u *)&local_3c1[17] + 144);
    if ((~(uint8_t)movemask32x4(v_fcmp_olt32x4(v18 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7) != 0) {
        *(uint128_t *)local_388 = *(uint128_t *)(*(uint64_u *)&local_3c1[17] + 144);
    } else {
        v19 = v_shuffle32x4(v_fmul32x4(v18, v18), 0, 0, 1, 2, 7);
        v20 = v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7));
        v21 = v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7));
        v22 = rsqrtps(v21);
        *(uint128_t *)local_388 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v22, v22), v21), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v22, v22), v18);
    }
    *(uint64_u *)local_288 = *(uint64_u *)&local_3c1[17];
    *(ptr_u *)&local_288[8] = &local_390;
    *(ptr_u *)&local_288[16] = local_3a4;
    *(ptr_u *)&local_288[24] = local_3c1;
    *(ptr_u *)&local_288[32] = &local_3c2;
    v23 = *(uint64_u *)&local_3a4[4];
    *(ptr_u *)&local_288[40] = &local_3a8;
    *(uint64_u *)&local_288[48] = v23;
    v24 = *(uint64_u *)&local_3a4[12];
    *(ptr_u *)&local_288[56] = local_388;
    *(uint64_u *)&local_288[64] = v24;
    sub_143ac1e60(local_288, *(uint64_u *)&local_3c1[1] + 16);
    v25 = *(ptr_u *)(local_390 + 184);
    if (v25 != NULL) {
        v26 = *(ptr_u *)v25;
        if (v26 != NULL) {
            sub_143ac1e60(local_288, v26 + 16);
        }
    }
    return;
}
