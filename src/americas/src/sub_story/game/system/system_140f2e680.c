#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_140f2e680.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/system/system_140014650.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/audio/audio_14003ef50.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/camera/camera_1400bf270.h"
#include "americas/src/sub_story/game/camera/camera_1401881b0.h"
#include "americas/src/sub_story/game/audio/audio_1407cb700.h"
#include "americas/src/sub_story/game/animation/animation_1407cd510.h"
#include "americas/src/sub_story/game/script/script_1408b1720.h"
#include "americas/src/sub_story/game/camera/camera_140a0d650.h"
#include "americas/src/sub_story/game/task/ai_140a60570.h"
#include "americas/src/sub_story/game/audio/audio_140ad6430.h"
#include "americas/src/sub_story/game/system/system_141fc0910.h"
#include "americas/src/sub_story/game/audio/audio_142a96300.h"
#include "americas/src/sub_story/game/audio/audio_142a966d0.h"
#include "americas/src/sub_story/game/audio/audio_142a99240.h"
#include "americas/src/sub_story/game/script/script_142aa2b90.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/peds/peds_144f3e760.h"
#include "americas/src/sub_story/game/task/ai_145008a70.h"
#include "americas/src/sub_story/game/audio/audio_1451dbdb0.h"
#include "americas/src/sub_story/game/audio/audio_145212d60.h"
#include "americas/src/sub_story/game/network/network_1452cb7a0.h"

void sub_140f2e680(struct s_140f2e680_0 *a1)
{
    uint128_t v1;
    void *v2, *v9;
    uint16_t v3;
    int64_t v4, v5;
    uint64_t v6, v11, v12;
    struct s_140f2e680_32 *v7;
    int32_t v8, v10;

    ((void (*)(FD_ANYARGS))sub_140f2e770)(a1,   &v1);
    sub_140f2e7a0(a1);
    v2 = (void *)a1 + 88;
    sub_140004b40(v2);
    v3 = a1->f0x80_16;
    if (v3 == 0) {
        sub_144d9dab0(v2);
        sub_140f2ebe0(a1); return;
    }
    v4 = v3;
    for (;;) {
        v5 = v4 - 1;
        v6 = v4 << 3;
        sub_142aa3260(*(uint64_u *)(a1->f0x78_64 + v6 - 8), v1);
        v7 = *(ptr_u *)(a1->f0x78_64 + v6 - 8);
        v8 = v7->f0x14_32;
        if (((v8 != 5) & (v8 > 0)) == 0) {
            sub_142a96300(v7);
            v9 = *(ptr_u *)(a1->f0x78_64 + (v5 << 3));
            if (v9 != NULL) {
                VCALL(v9, 0)(v9, 1);
            }
            v10 = (uint32_t)a1->f0x80_16 - 1;
            if (v10 > (uint16_t)v5) {
                v11 = (uint16_t)v5;
                do {
                    v12 = a1->f0x78_64 + (v11 << 3);
                    *(uint64_u *)v12 = *(uint64_u *)(v12 + 8);
                    v11 = v11 + 1;
                } while (v11 < (uint32_t)v10);
            }
            a1->f0x80_16 = v10;
        }
        if (v4 < 2) break;
        v4 = v5;
    }
    sub_144d9dab0(v2);
    sub_140f2ebe0(a1); return;
}

void sub_140f2e770(struct s_1407cd510_0 *a1)
{
    sub_1407cd510(a1);
    return;
}

void sub_140f2e7a0(struct s_140f2e7a0_0 *a1)
{
    uint16_t v1, v2;
    uint64_t v3, v4, v6, v7, v8, v20;
    void *v5, *v19;
    uint32_t v9, v11, v13, v17, v18;
    struct s_140f2e7a0_32 *v10;
    struct s_140f2e7a0_33 *v12;
    struct s_140f2e7a0_35 *v14;
    struct s_140f2e7a0_36 *v15;
    struct s_140f2e7a0_34 *v16;
    uint8_t local_40[24];

    v1 = a1->f0x40_16;
    if (*(int32_u *)&g_14aaf2fc4 > 0) {
        v2 = v1;
    } else {
        if (v1 == 0) goto L_b21;
        v3 = 0;
        v2 = v1;
        v4 = 0;
        do {
            v5 = (void *)(a1->f0x38_64 + v3);
            if ((uint8_t)sub_140f2ea50(a1, v5) != 0) {
                sub_142aa3760(local_40, v5);
                sub_140add3d0(a1, local_40);
                v2 = a1->f0x40_16;
            }
            v4 = v4 + 1;
            v3 = v3 + 144;
        } while (v4 < v2);
    }
    if (v2 != 0) {
        v6 = 0;
        v7 = 0;
        for (;;) {
            v8 = a1->f0x38_64 + v6;
            v9 = *(uint32_u *)(v8 + 88);
            if (__builtin_expect(!!(v9 != 0x1ffff), 0)) {
                v10 = *(ptr_u *)&g_14abb6918;
                v11 = *(uint32_u *)(v10->f0x28_64 + ((uint64_t)(v9 & 0x1ffff) << 2));
                if ((~v11 & v10->f0x30_32) == 0) {
                    if ((v11 & 0x7fe0000) == (v9 & 0xfffe0000) && v10->f0x0_64 != 0 && *(uint8_t *)(v8 + 132) == 1) {
                        v12 = (struct s_140f2e7a0_33 *)sub_140f2eb10(*(uint64_u *)(v8 + 80), v9, 0);
                        if (v12 != NULL) {
                            if ((uint8_t)sub_145009150(v12, 3, 0) != 0) {
                                v13 = 3;
                            } else {
                                if ((uint8_t)sub_145009150(v12, 1, 0) == 0) goto L_b17;
                                v13 = 1;
                            }
                            v14 = *(ptr_u *)&g_14abb6918;
                            sub_142aa3790(a1, (*(uint32_u *)(a1->f0x38_64 + v6 + 88) & 0x1ffff) * v14->f0x8_32 + v14->f0x0_64, v13);
                        L_b17:
                            if (*(uint32_u *)&g_14abbef44 - v12->f0x90_32 < 2) {
                                v15 = *(ptr_u *)&g_14abb6918;
                                sub_142aa3860(local_40, (*(uint32_u *)(a1->f0x38_64 + v6 + 88) & 0x1ffff) * v15->f0x8_32 + v15->f0x0_64);
                                sub_140add3d0(a1, local_40);
                            }
                            if ((int32_t)a1->f0x1e4_32 <= 0) {
                                if ((uint8_t)sub_140f2f040(v12->f0x40_64) != 0) {
                                    v16 = *(ptr_u *)&g_14abb6918;
                                    sub_142aa3860(local_40, (*(uint32_u *)(a1->f0x38_64 + v6 + 88) & 0x1ffff) * v16->f0x8_32 + v16->f0x0_64);
                                    sub_140add3d0(a1, local_40);
                                }
                            }
                        }
                    }
                }
            }
            v7 = v7 + 1;
            v6 = v6 + 144;
            if (v7 >= a1->f0x40_16) break;
        }
    }
L_b21:
    v17 = a1->f0x1e4_32;
    if (__builtin_expect(!!(v17 >= a1->f0x30_16), 1)) {
        return;
    }
    v18 = a1->f0x1bc_32;
    if (v18 != a1->f0x1c0_32) {
        if ((uint8_t)sub_140adbee0((uint64_t)v17 * 224 + a1->f0x28_64, v18) != 0) {
            v19 = (void *)((uint64_t)a1->f0x1e4_32 * 224 + a1->f0x28_64);
            v20 = sub_1408b19b0(v19, a1->f0x1bc_32);
            if (v20 != sub_1408b19b0(v19, a1->f0x1c0_32)) {
                sub_142aa3890(local_40);
                sub_140add3d0(a1, local_40);
            }
        }
    }
    return;
}

int32_t sub_140f2ea50(struct s_140f2eb70_0 *a1, struct s_140f2ea50_1 *a2)
{
    uint64_t rsi;
    uint32_t v1, v4, v5, v7, v8, v11;
    uint64_t v2, v6, v10;
    struct s_140f2ea50_32 *v3;
    uint8_t v9, v12;

    v1 = a2->f0x58_32;
    if (__builtin_expect(!!(v1 == 0x1ffff), 1)) {
        v2 = 0;
        return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
    }
    v3 = *(ptr_u *)&g_14abb6918;
    v4 = v1 & 0x1ffff;
    v5 = *(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2));
    if ((~v5 & v3->f0x30_32) != 0) {
        v2 = 0;
        return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
    }
    if ((v5 & 0x7fe0000) != (v1 & 0xfffe0000)) {
        v2 = 0;
        return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
    }
    v6 = v3->f0x0_64;
    if (v6 == 0) {
        v2 = 0;
        return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
    }
    v7 = a2->f0x80_32;
    v8 = *(uint32_u *)&g_14abbef40;
    v9 = (v7 < v8) & (v7 != 0);
    v10 = v6 + v4 * v3->f0x8_32;
    if (v10 == ((uint64_t (*)(FD_ANYARGS))sub_140f2eb70)(a1, (uint8_t)v7)) {
        v11 = a2->f0x78_32;
        if (v11 != 0) {
            v12 = v8 - v11 > 500;
            v2 = (rsi & 0xffffffffffffff00) | (v9 | v12);
            return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
        }
    }
    v12 = 0;
    v2 = (rsi & 0xffffffffffffff00) | (v9 | v12);
    return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
}

void *sub_140f2eb10(uint64_t a1, uint32_t a2, uint8_t a3)
{
    struct s_140f2eb10_32 *v1;
    uint32_t v2, v3;
    void *v4;

    if (a2 == 0x1ffff) {
        return (void *)(a3 != 0 ? a1 : 0);
    }
    v1 = *(ptr_u *)&g_14abb6918;
    v2 = a2 & 0x1ffff;
    v3 = *(uint32_u *)(v1->f0x28_64 + ((uint64_t)v2 << 2));
    if ((~v3 & v1->f0x30_32) == 0 && (v3 & 0x7fe0000) == (a2 & 0xfffe0000)) {
        v4 = (void *)v1->f0x0_64;
        if (v4 != NULL) {
            return sub_140a60af0(v4 + v2 * v1->f0x8_32, 8);
        }
    }
    return (void *)(a3 != 0 ? a1 : 0);
}

uint64_t sub_140f2eb70(struct s_140f2eb70_0 *a1)
{
    uint32_t v1, v3, v5, v6;
    struct s_140f2eb70_32 *v2;
    struct s_140f2eb70_33 *v4;

    v1 = a1->f0x1e4_32;
    if (__builtin_expect(!!(v1 >= a1->f0x30_16), 1)) {
        return 0;
    }
    v2 = *(ptr_u *)(a1->f0x28_64 + (uint64_t)v1 * 224 + 168);
    if (v2 == NULL) {
        return 0;
    }
    v3 = v2->f0x58_32;
    if (v3 != 0x1ffff) {
        v4 = *(ptr_u *)&g_14abb6918;
        v5 = v3 & 0x1ffff;
        v6 = *(uint32_u *)(v4->f0x28_64 + ((uint64_t)v5 << 2));
        if ((~v6 & v4->f0x30_32) == 0 && (v6 & 0x7fe0000) == (v3 & 0xfffe0000)) {
            return v5 * v4->f0x8_32 + v4->f0x0_64;
        }
    }
    return 0;
}

void sub_140f2ebe0(struct s_140f2ebe0_0 *a1)
{
    uint32_t v1;
    void *v2, *v4, *v12, *v38, *v40;
    uint16_t v3, v11, v39;
    uint8_t v5, v9, v10, v37;
    uint64_t v6, v7, v8, v14, v20, v24, v25, v30, v31, v32, v41;
    uint128_t v13, v17, v19, v21, v22, v23, v28;
    v256_t v15, v16, v18, v26, v27, v29, v33, v34, v35, v36;

    if ((uint8_t)sub_141fc0910(a1) != 0) {
        a1->f0x200_32 = *(uint32_u *)&g_14abbef40;
    }
    v1 = a1->f0x19c_32;
    if (v1 - 4 > 2) {
        if (v1 != 7) {
            return;
        }
        v2 = (void *)a1 + 88;
        sub_140004b40(v2);
        v3 = a1->f0x80_16;
        if (__builtin_expect(!!(v3 != 0), 1)) {
            v4 = (void *)a1->f0x78_64;
            if (__builtin_expect(!!(*(int32_u *)(*(uint64_u *)v4 + 20) > 1), 0)) {
                v5 = 1;
            } else {
                v6 = (uint64_t)v3 - 1;
                v7 = 0;
                for (;;) {
                    if (v6 == v7) goto L_b17;
                    v8 = v7 + 1;
                    if (*(int32_u *)(*(uint64_u *)(v4 + (v7 << 3) + 8) + 20) >= 2) {
                        v5 = v8 < v3;
                        break;
                    }
                    v7 = v8;
                }
            }
            sub_144d9dab0(v2);
            goto L_b23;
        }
    L_b17:
        sub_144d9dab0(v2);
        v9 = a1->f0x219_8;
        if ((v9 & 6) != 2) {
            v5 = 0;
        } else if ((v9 & 8) == 0 || a1->f0x1e4_32 >= a1->f0x30_16) {
            v5 = 0;
        } else if ((uint8_t)sub_140adbeb0(a1) != 0) {
            v5 = 0;
        } else {
            sub_142aa3360(a1);
            v5 = 0;
        }
    L_b23:
        if ((uint32_t)sub_140ad9f20((void *)a1 + 208) != 1) {
            v10 = 0;
        } else {
            v10 = *(uint32_u *)&g_14abbef40 < (uint32_t)f32_to_i64_trunc(*(float_u *)(g_147bc8070 + ((uint64_t)*(uint8_t *)&g_147bc807c << 2))) + a1->f0xdc_32;
        }
        if (v5 != 0) {
            return;
        }
        if ((((sub_1451dc190(a1->f0xd0_64) != 0) | v10) & 1) != 0) {
            return;
        }
        v11 = a1->f0x40_16;
        if (v11 != 0) {
            v12 = (void *)a1->f0x38_64;
            v13 = v_eq32x4(__clobbered_xmm4, __clobbered_xmm4);
            v14 = (uint64_t)((uint32_t)((uint64_t)v11 + 7) >> 3 << 7) * 9;
            v15 = zext256_64((uint64_t)v11 - 1);
            v16 = v_shuffle64x4(v15, v15, 0, 0, 0, 0);
            v17 = trunc128_256(v16) ^ u128(0x8000000000000000, 0x8000000000000000);
            v18 = xor256(v16, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
            v19 = u128(0x1, 0x0);
            v20 = 0;
            v21 = u128(0x3, 0x2);
            v22 = u128(0x5, 0x4);
            v23 = u128(0x7, 0x6);
            do {
                v24 = v_truncsats32to16x4(v_sgt64x2(v19 ^ u128(0x8000000000000000, 0x8000000000000000), v17));
                v25 = v_truncsats32to16x4((((uint128_t)v24 << 64) | v24) ^ v13);
                if (((uint8_t)v25 & 1) != 0) {
                    *(uint32_u *)(v12 + v20 + 124) = 0;
                }
                if (((uint8_t)(v25 >> 16) & 1) != 0) {
                    *(uint32_u *)(v12 + v20 + 268) = 0;
                }
                v26 = concat256_128(v21, v19);
                v27 = concat256_128(v23, v22);
                v28 = v_truncsats32to16x8(v27);
                v29 = concat256_128(v28, v_truncsats32to16x8(v_sgt64x4(xor256(v26, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v18)));
                v30 = v_truncsats32to16x4(extract128_256(v_shuffle64x4(v29, v29, 0, 2, 1, 3), 128) ^ v13);
                if (((uint8_t)v30 & 1) != 0) {
                    *(uint32_u *)(v12 + v20 + 412) = 0;
                }
                if (((uint8_t)(v30 >> 16) & 1) != 0) {
                    *(uint32_u *)(v12 + v20 + 556) = 0;
                }
                v31 = v_truncsats32to16x4(v_sgt64x2(v22 ^ u128(0x8000000000000000, 0x8000000000000000), v17));
                v32 = v_truncsats32to16x4((((uint128_t)v31 << 64) | v31) ^ v13);
                if (((uint8_t)(v32 >> 32) & 1) != 0) {
                    *(uint32_u *)(v12 + v20 + 700) = 0;
                }
                if (((uint8_t)(v32 >> 48) & 1) != 0) {
                    *(uint32_u *)(v12 + v20 + 844) = 0;
                }
                v33 = v_sgt64x4(xor256(v27, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v18);
                v34 = concat256_128(v_truncsats32to16x8(v33), v28);
                if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle64x4(v34, v34, 0, 2, 1, 3), 128) ^ v13) >> 32) & 1) != 0) {
                    *(uint32_u *)(v12 + v20 + 988) = 0;
                }
                if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle16x16(v33, v33, 0, 1, 2, 3, 4, 5, 4, 6, 8, 9, 10, 11, 12, 13, 12, 14), 128) ^ v13) >> 48) & 1) != 0) {
                    *(uint32_u *)(v12 + v20 + 1132) = 0;
                }
                v35 = v_add64x4(v26, v256(0x8, 0x8, 0x8, 0x8));
                v36 = v_add64x4(v27, v256(0x8, 0x8, 0x8, 0x8));
                v20 = v20 + 1152;
                v19 = trunc128_256(v35);
                v21 = extract128_256(v35, 128);
                v22 = trunc128_256(v36);
                v23 = extract128_256(v36, 128);
            } while (v14 != v20);
        }
        v37 = a1->f0x218_8;
        a1->f0x218_8 = v37 & 0xdf;
        a1->f0x219_8 = a1->f0x219_8 & 0xf9;
        if ((v37 & 8) != 0) {
            sub_142a966d0(a1); return;
        }
        sub_142a97060(a1); return;
    }
    if ((a1->f0x218_8 & 0x20) == 0) {
        return;
    }
    v38 = (void *)a1 + 88;
    sub_140004b40(v38);
    v39 = a1->f0x80_16;
    if (v39 != 0) {
        v40 = (void *)a1->f0x78_64;
        v41 = 0;
        do {
            if (*(int32_u *)(*(uint64_u *)(v40 + (v41 << 3)) + 20) > 1) {
                sub_144d9dab0(v38);
                sub_142a99620(a1); return;
            }
            v41 = v41 + 1;
        } while (v39 != v41);
    }
    sub_144d9dab0(v38);
    a1->f0x218_8 = a1->f0x218_8 & 0xdf;
    return;
}

int8_t sub_140f2f040(struct s_145213ad0_0 *a1)
{
    struct s_140f2f040_32 *v1;
    struct s_140f2f040_33 *v2;
    struct s_140f2f040_34 *v3;
    struct s_140f2f040_35 *v4;
    struct s_140f2f040_36 *v5;
    uint32_t v6, v7, v10, v11, v13, v17, v20, v21, v26, v27, v28, v32, v33, v35;
    uint64_t v8, v9, v12, v15, v22, v23, v25, v30, v36, v37;
    struct s_140f2f040_37 *v14;
    bool v16, v31;
    struct s_140f2f040_38 *v18;
    float v19, v40;
    void *v24;
    struct s_140f2f040_39 *v29;
    struct s_140f2f040_40 *v34;
    int64_t v38, v39;
    uint128_t v41;
    uint8_t local_a0[72];

    v1 = (struct s_140f2f040_32 *)sub_145213ad0(a1);
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_140f2f040_33 *)sub_144da10f0(v1->f0x9c_32);
    if (v2 == NULL) {
        return 0;
    }
    v3 = (struct s_140f2f040_34 *)sub_144f3ea40(v2->f0x650_64, 1);
    if (v3 == NULL) {
        return 0;
    }
    v4 = (struct s_140f2f040_35 *)v3->f0x4c0_64;
    if (v4 == NULL) {
        return 0;
    }
    *(ptr_u *)&local_a0[64] = v3;
    v5 = (struct s_140f2f040_36 *)v4->f0x40_64;
    *(uint64_u *)&local_a0[32] = 0x3f80000000000000;
    *(ptr_u *)local_a0 = v5;
    *(uint64_u *)&local_a0[40] = 0x1b60404db80c6ae8;
    *(uint32_u *)&local_a0[48] = 0x4339dab6;
    v6 = v5->f0x1c_32;
    *(uint64_u *)&local_a0[24] = 0;
    *(uint64_u *)&local_a0[8] = 0xffffffff;
    *(uint64_u *)&local_a0[16] = 0xffffffffffffffff;
    v7 = v6 & 0x7fffffff;
    if (v7 == 0) {
        return 0;
    }
    *(uint64_u *)&local_a0[56] = v7;
    v8 = ((uint64_t)v7 << 4) + ((uint64_t)v7 << 6);
    v9 = 0;
    v10 = 0;
    v11 = 0;
    v12 = 0;
    for (;;) {
        v13 = (int32_t)(v9 - 1) > 30 ? 0 : (uint32_t)1 << ((uint8_t)v9 & 0x1f);
        if ((v13 & v10) == 0) {
            v14 = *(ptr_u *)local_a0;
            v15 = v14->f0x20_64;
            v16 = (uint8_t)sub_140a0dee0(local_a0, (v15 != 1 ? v15 + (uint64_t)v14 + 32 : 0) + v12) != 0;
            if (v16) {
                v17 = v13;
            } else {
                v17 = 0;
            }
            if (v16) break;
            v10 = v10 | v13;
            v11 = v11 | v17;
        } else if ((v13 & v11) != 0) break;
        v12 = v12 + 80;
        if (v8 == v12) {
            v9 = *(uint64_u *)&local_a0[56];
            break;
        }
        v9 = v9 + 1;
    }
    v18 = *(ptr_u *)local_a0;
    v19 = *(float_u *)&local_a0[32];
    v20 = v18->f0x1c_32;
    *(uint32_u *)&local_a0[16] = v9;
    v21 = v20 & 0x7fffffff;
    if (!(v19 > 0.0f)) {
        v22 = 0;
    } else {
        if (v21 == 0) {
            return 0;
        }
        v23 = v18->f0x20_64;
        v24 = (void *)((v23 == 1 ? 0 : v23 + (uint64_t)v18 + 32) + 72);
        v22 = 0;
        for (;;) {
            if (*(float_u *)v24 >= v19) break;
            v22 = v22 + 1;
            if (v21 == v22) {
                v22 = 0;
                break;
            }
            v24 = v24 + 80;
        }
    }
    *(uint32_u *)&local_a0[12] = v22;
    *(uint32_u *)&local_a0[8] = 0xffffffff;
    *(uint32_u *)&local_a0[28] = 0;
    *(uint64_u *)&local_a0[20] = 0xffffffff;
    if (v21 == 0) {
        return 0;
    }
    v25 = 0;
    v26 = 0;
    v27 = 0;
    for (;;) {
        v28 = (int32_t)(v25 - 1) > 30 ? 0 : (uint32_t)1 << ((uint8_t)v25 & 0x1f);
        if ((v28 & v26) == 0) {
            v29 = *(ptr_u *)local_a0;
            v30 = v29->f0x20_64;
            v31 = (uint8_t)sub_140a0dee0(local_a0, (uint64_t)((uint32_t)(v22 + v25) % v21) * 80 + (v30 != 1 ? v30 + (uint64_t)v29 + 32 : 0)) != 0;
            v32 = v31 ? v28 : 0;
            if (v31) break;
            v26 = v26 | v28;
            v27 = v27 | v32;
        } else if ((v28 & v27) != 0) break;
        v33 = (uint32_t)v25 + 1;
        if (v21 == v33) {
            v25 = v21;
            break;
        }
        v25 = v33;
    }
    v34 = *(ptr_u *)local_a0;
    v35 = v34->f0x1c_32 & 0x7fffffff;
    if ((uint32_t)v25 < v35) {
        v36 = v34->f0x20_64;
        v37 = (uint64_t)&v34->f0x20_64 + v36;
        if (((v37 == 0) | (v36 == 1)) == 0) {
            v38 = (int32_t)((uint32_t)v25 + *(uint32_u *)&local_a0[12]);
            v39 = v38 / v35;
            if ((int32_t)v39 != v39) __trap("de");
            v40 = *(float_u *)(v37 + (uint64_t)(uint32_t)(v38 % v35) * 80 + 76);
            v41 = sub_1452cb7a0(*(uint64_u *)&local_a0[64]);
            if (v40 > as_f32((uint32_t)v41)) {
                return 1;
            }
        }
    }
    return 0;
}
