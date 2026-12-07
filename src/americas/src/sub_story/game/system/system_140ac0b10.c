#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_140ac0b10.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/physics/physics_140051d40.h"
#include "americas/src/sub_story/game/physics/physics_140054d50.h"
#include "americas/src/sub_story/game/control/control_14006e3c0.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/renderer/renderer_14015dbd0.h"
#include "americas/src/sub_story/game/renderer/renderer_1401611e0.h"
#include "americas/src/sub_story/game/system/system_1401f2540.h"
#include "americas/src/sub_story/game/audio/audio_1402713e0.h"
#include "americas/src/sub_story/game/renderer/renderer_14063af30.h"
#include "americas/src/sub_story/game/task/ai_1406983f0.h"
#include "americas/src/sub_story/game/streaming/streaming_1406e27b0.h"
#include "americas/src/sub_story/game/system/system_140ac14e0.h"
#include "americas/src/sub_story/game/camera/camera_140f5ec40.h"
#include "americas/src/sub_story/game/scene/scene_143bec260.h"
#include "americas/src/sub_story/game/physics/physics_143bf2610.h"
#include "americas/src/sub_story/game/physics/physics_143bf2700.h"
#include "americas/src/sub_story/game/physics/physics_143bf2730.h"
#include "americas/src/sub_story/game/physics/physics_143bf28d0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/system/system_144de6230.h"
#include "americas/src/sub_story/game/camera/camera_144e24ee0.h"
#include "americas/src/sub_story/game/peds/peds_144e3bfa0.h"
#include "americas/src/sub_story/game/renderer/renderer_144e7c540.h"
#include "americas/src/sub_story/game/peds/peds_144e8b4f0.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"
#include "americas/src/sub_story/game/task/ai_144f924c0.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/audio/audio_145024b40.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_140ac0b10(struct s_140ac0b10_0 *a1, uint8_t a2, uint8_t a3, uint8_t a4)
{
    void *v1;
    uint16_t v2;
    uint32_t v3;
    struct s_140ac0b10_32 *v4;
    uint64_t v5;

    v1 = (void *)(a1->f0x8_64 & 0xfffffffffffffff0);
    if (v1 == NULL) {
        return;
    }
    v2 = a1->f0x2b8_16;
    if (((uint8_t)v2 & 2) != 0) {
        return;
    }
    v3 = a2 == 0 ? (uint32_t)v2 & 0xffffffdd : (uint32_t)v2 | 0x20;
    a1->f0x2b8_16 = a3 == 0 ? v3 & 0xffffffbd : v3 | 0x40;
    v4 = (struct s_140ac0b10_32 *)sub_144fa4e80(*(uint32_u *)(v1 + 156));
    if (v4 == NULL || (v4->f0x180_8 & 4) == 0) {
        v5 = sub_144e8f2f0(v1, &g_1492ab400);
        a1->f0x2c2_8 = (a1->f0x2c2_8 & 0xfe) | (uint8_t)v5;
        sub_140ac0c40(a1->f0x8_64);
        a1->f0x2b8_8 = a1->f0x2b8_8 | 2;
        sub_140ac0ce0(a1);
        if (__builtin_expect(!!(a4 != 0), 0)) {
            if ((uint8_t)sub_143bec260(a1->f0x8_64, (uint8_t)a1->f0x2b8_16) != 0) {
                a1->f0x2c1_8 = a1->f0x2c1_8 & 0xdf;
                sub_140f5f1c0(a1);
                sub_140f5f200(a1); return;
            }
        }
        sub_140ac0c20(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)&g_14ab760a0 + 1088) + 304), a1);
        a1->f0x2c1_8 = a1->f0x2c1_8 | 0x20;
    }
    return;
}

int32_t sub_140ac0c20(struct s_140054d50_0 *a1, void *a2)
{
    struct s_140ac0c20_32 *v1;
    uint32_t v2;
    uint16_t v3;

    v1 = *(ptr_u *)&g_14aad4598;
    v2 = v1->f0x8_32;
    v3 = ((uint64_t)a2 - v1->f0x0_64) / v2;
    return sub_144e7c6d0(a1, v3, v2);
}

void sub_140ac0c40(uint64_t a1)
{
    void *v1;
    struct s_140ac0c40_32 *v2;
    uint64_t v3, v4;
    struct s_140ac0c40_33 *v5;

    v1 = (void *)(a1 & 0xfffffffffffffff0);
    if (v1 == NULL) {
        return;
    }
    v2 = *(ptr_u *)(v1 + 32);
    if (__builtin_expect(!!(v2 == NULL), 0)) {
        v3 = 0;
    } else {
        v3 = v2->f0x60_64;
    }
    v4 = sub_140f5edd0(v3);
    if (v4 != 0 && (*(uint8_t *)v4 & 1) != 0) {
        return;
    }
    if (!(((uint32_t)28 >> (*(uint32_u *)(v1 + 48) & 0x1f)) & 1)) {
        return;
    }
    if (VCALL(v1, 21)(v1)   == 0) {
        sub_1406e2d90(v1, 0);
        v5 = (struct s_140ac0c40_33 *)sub_144e258f0(v1);
        if (v5 != NULL && v5->f0x170_64 == 0) {
            VCALL(v5, 138)(v5, 0, 0, 0, 0, 0);
        }
    }
    return;
}

void sub_140ac0ce0(struct s_140ac0ce0_0 *a1)
{
    void *v1, *v5, *v8, *v30;
    uint32_t v2, v3, v4, v7, v25, v33, v35, v40, v41, v42, v43;
    struct s_140ac0ce0_33 *v6;
    uint64_t v9, v11, v12, v24, v26, v27, v28, v29, v34, v36, v44, v45;
    struct s_140ac0ce0_34 *v10;
    uint128_t v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23;
    struct s_140ac0ce0_40 *v31;
    struct s_140ac0ce0_41 *v32;
    struct s_140ac0ce0_36 *v37;
    struct s_140ac0ce0_37 *v38;
    struct s_140ac0ce0_39 *v39;
    uint8_t local_5a8[48];
    uint8_t local_578[17];
    uint8_t local_560[424];
    uint8_t local_3b8[32];
    uint8_t local_390[24];
    uint8_t local_378[256];
    uint8_t local_278[104];

    v1 = (void *)(a1->f0x8_64 & 0xfffffffffffffff0);
    if (v1 == NULL) {
        return;
    }
    v2 = a1->f0x238_32;
    if (v2 != 0) {
        v3 = v2;
    } else {
        v4 = a1->f0x250_32;
        if (v4 == 0) {
            v5 = (void *)sub_144e3bfa0(v1);
            v6 = (struct s_140ac0ce0_33 *)sub_144e8f430(v5, *(uint32_u *)&g_14999e9fc);
            if (__builtin_expect(!!(v6 != NULL), 0)) {
                v7 = v6->f0x8_32;
                if (v7 != 0) {
                    v8 = (void *)sub_140ac14e0(v7);
                    if (__builtin_expect(!!(v8 == NULL), 1)) {
                        if (a1->f0x268_32 == v7) {
                            return;
                        }
                        a1->f0x268_32 = v7;
                        return;
                    }
                    v9 = a1->f0x8_64 & 0xfffffffffffffff0;
                    if (v9 != 0) {
                        sub_140ac12b0(local_278, v9, (void *)a1 + 184);
                        VCALL(v8, 3)(v8, local_560, local_278);
                        v3 = *(uint32_u *)local_560;
                        goto L_b40;
                    }
                }
            }
            v10 = *(ptr_u *)(v1 + 32);
            if (__builtin_expect(!!(v10 != NULL), 1)) {
                v11 = v10->f0x60_64;
                if (v11 != 0) {
                    sub_140ac12b0(local_560, v1, (void *)a1 + 184);
                    if ((uint8_t)sub_140ac1270(*(uint32_u *)(v1 + 156)) != 0) {
                        v12 = sub_143bf2610(v11);
                        if (v12 != 0) goto L_b38;
                    }
                    VCALL(v1, 70)(v1, local_3b8);
                    v13 = *(uint128_t *)(v1 + 112);
                    v14 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
                    v15 = v_fmul32x4(v_fadd32x4(*(uint128_t *)&local_3b8[16], *(uint128_u *)local_3b8), u128(0x3f0000003f000000, 0x3f0000003f000000));
                    v16 = (uint32_t)v15;
                    v17 = v_fmuladd32x4(v_shuffle32x4(v15, v15, 2, 2, 6, 6), *(uint128_u *)(v1 + 96), v_fmuladd32x4(v_shuffle32x4(v15, v15, 1, 1, 5, 5), *(uint128_u *)(v1 + 80), v_fmuladd32x4(v_shuffle32x4(v16, v16, 0, 0, 0, 0), *(uint128_u *)(v1 + 64), v13)));
                    v18 = v_shuffle32x4(v17, v13, 0, 1, 2, 7);
                    v19 = v_fround_rtz32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v14), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v14, v14), v18));
                    v20 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v19));
                    v21 = v_shuffle32x4(v_shuffle32x4(v17, v_fmuladd32x4(v_fneg32x4(v19), u128(0x4200000042000000, 0x4200000042000000), v18), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v20, v20, 0, 0, 0, 0), v13), 0, 1, 2, 7);
                    v22 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v21, v21, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                    v23 = v_fmuladd32x4(v_shuffle64x2(v22, v22, 1, 3), 0x4200000042000000, v21);
                    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v23, 0)) & 7) != 0) {
                        *(ptr_u *)&local_390[16] = local_378;
                        *(uint64_u *)&local_390[8] = 32;
                        *(v256_u *)local_278 = v256(0, 0, 0, 0);
                        *(uint128_t *)&local_278[32] = v23;
                        *(ptr_u *)local_390 = (void *)&g_146540970;
                        *(uint64_u *)&local_278[48] = 0;
                        *(uint8_t *)&local_278[56] = 0;
                        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                            sub_1455db994();
                        }
                        v24 = *(uint64_u *)&g_14ab76f44;
                        *(uint32_u *)&local_278[88] = 109;
                        *(uint128_u *)&local_278[72] = 0;
                        *(uint128_u *)&local_278[60] = 0;
                        *(uint32_u *)&local_278[64] = 2048;
                        *(uint32_u *)&local_278[92] = 2;
                        *(uint64_u *)&local_278[96] = v24;
                        sub_145024b40(local_278, local_390);
                        qsort(*(uint64_u *)&local_390[16], *(uint32_u *)&local_390[12], 8, sub_143bf2700);
                        v25 = *(uint32_u *)&local_390[12];
                        if (__builtin_expect(!!(v25 != 0), 0)) {
                            v26 = (uint64_t)v25 << 3;
                            *(uint64_u *)&local_5a8[40] = *(uint64_u *)&local_390[16];
                            v27 = 0;
                            v28 = 0;
                            v29 = 0;
                            for (;;) {
                                v30 = *(ptr_u *)&local_5a8[40];
                                *(uint64_u *)&local_5a8[32] = v27;
                                v31 = *(ptr_u *)(v30 + v28);
                                v32 = (struct s_140ac0ce0_41 *)sub_144f93d60(v31->f0x24_32, v31->f0x28_64, 43);
                                if (v32 == NULL) {
                                    v27 = *(uint64_u *)&local_5a8[32];
                                } else {
                                    v33 = *(uint32_u *)&local_560[284];
                                    v34 = *(uint64_u *)&local_5a8[32];
                                    *(uint32_u *)&local_560[284] = v33 + 1;
                                    v35 = v32->f0x8_32;
                                    *(uint32_u *)(local_5a8 + ((uint64_t)v33 << 2) + 360) = v35;
                                    if (__builtin_expect(!!((((v29 != 0) | (uint8_t)v34) & 1) == 0), 1)) {
                                        v29 = sub_140ac1480(v35, v11);
                                        v34 = *(uint64_u *)&local_5a8[32];
                                    }
                                    v27 = (v34 & 0xffffffffffffff00) | ((uint8_t)v34 | v32->f0xc_8);
                                }
                                v28 = v28 + 8;
                                if (v26 == v28) break;
                            }
                        } else {
                            v29 = 0;
                        }
                        v36 = *(uint64_u *)&g_14ab7743c;
                        *(uint128_u *)&local_278[72] = 0;
                        *(uint128_u *)&local_278[60] = 0;
                        *(uint32_u *)&local_278[76] = 0x200000;
                        *(uint32_u *)&local_278[92] = 2;
                        *(ptr_u *)local_578 = (void *)&g_1466cdbd0;
                        *(uint64_u *)&local_578[8] = 0;
                        *(uint8_t *)&local_578[16] = 1;
                        *(uint64_u *)&local_278[96] = v36;
                        sub_145024b40(local_278, local_578);
                        v37 = *(ptr_u *)&local_578[8];
                        if (v37 != NULL) {
                            v38 = (struct s_140ac0ce0_37 *)sub_144f93d60(v37->f0x24_32, v37->f0x28_64, 149);
                            if (v38 != NULL) {
                                *(uint32_u *)&local_560[416] = v38->f0xa8_32;
                                *(uint32_u *)&local_560[420] = *(uint32_u *)(*(uint64_u *)&local_578[8] + 20);
                                v39 = (struct s_140ac0ce0_39 *)sub_140698620(v38->f0xa4_32);
                                if (v39 != NULL) {
                                    if (v39->f0x118_32 != 0) {
                                        v40 = *(uint32_u *)&local_560[284];
                                        v41 = v39->f0x118_32;
                                        *(uint32_u *)&local_560[284] = v40 + 1;
                                        *(uint32_u *)(local_5a8 + ((uint64_t)v40 << 2) + 360) = v41;
                                        if (v29 == 0) {
                                            v29 = sub_140ac1480(v41, v11);
                                        }
                                    }
                                    if (v38->f0xb4_32 != 0) {
                                        v42 = *(uint32_u *)&local_560[284];
                                        *(uint32_u *)&local_560[284] = v42 + 1;
                                        v43 = v38->f0xb4_32;
                                        *(uint32_u *)(local_5a8 + ((uint64_t)v42 << 2) + 360) = v43;
                                        if (v29 == 0) {
                                            v29 = sub_140ac1480(v43, v11);
                                        }
                                    }
                                }
                            }
                        }
                        *(uint32_u *)&local_390[12] = 0;
                        v44 = *(uint64_u *)&local_390[16];
                        if (__builtin_expect(!!((uint64_t)local_378 != v44 && v44 != 0), 0)) {
                            sub_144d9c130(v44);
                        }
                        if (v29 != 0) {
                            VCALL(v29, 3)(v29, local_278, local_560);
                            v45 = (uint64_t)local_278;
                            goto L_b39;
                        }
                    }
                    v12 = sub_140ac1390(v11);
                    if (v12 == 0) goto L_b15;
                L_b38:
                    VCALL(v12, 3)(v12, local_278, local_560);
                    v45 = (uint64_t)local_278;
                L_b39:
                    v3 = *(uint32_u *)v45;
                    goto L_b40;
                }
            }
        L_b15:
            if (a1->f0x268_32 != 0) {
                a1->f0x268_32 = 0;
            }
            return;
        }
        v3 = v4;
    }
L_b40:
    if (a1->f0x268_32 != v3) {
        a1->f0x268_32 = v3;
    }
    return;
}

int32_t sub_140ac1270(uint32_t a1)
{
    uint64_t rsi;
    struct s_140ac1270_32 *v1;
    bool v2;

    v1 = (struct s_140ac1270_32 *)sub_144de6230(a1);
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        for (;;) {
            v2 = v1->f0x30_8 == 2;
            rsi = (rsi & 0xffffffffffffff00) | (uint8_t)v2;
            if (v2) {
                return rsi;
            }
            v1 = (struct s_140ac1270_32 *)sub_144de6230(v1->f0x9c_32);
            if (v1 == NULL) {
                return rsi;
            }
        }
    }
    rsi = 0;
    return rsi;
}

struct s_140ac12b0_0 *sub_140ac12b0(struct s_140ac12b0_0 *a1, struct s_140ac12b0_1 *a2, void *a3)
{
    struct s_140ac12b0_1 *v1;

    a1->f0x0_64 = (uint64_t)a2;
    a1->f0x8_16 = 0;
    a1->f0xa_8 = 1;
    *(v256_u *)((void *)a1 + 16) = v256(0, 0, 0, 0);
    *(v256_u *)((void *)a1 + 48) = v256(0, 0, 0, 0);
    a1->f0x50_16 = 0;
    *(v256_u *)((void *)a1 + 88) = v256(0, 0, 0, 0);
    a1->f0x78_32 = 0;
    *(v256_u *)((void *)a1 + 224) = v256(0, 0, 0, 0);
    *(v256_u *)((void *)a1 + 128) = v256(0, 0, 0, 0);
    *(v256_u *)((void *)a1 + 160) = v256(0, 0, 0, 0);
    *(v256_u *)((void *)a1 + 192) = v256(0, 0, 0, 0);
    *(v256_u *)((void *)a1 + 234) = v256(0, 0, 0, 0);
    a1->f0x110_64 = (uint64_t)a3;
    a1->f0x118_64 = 32;
    a1->f0x1a0_64 = 0;
    sub_144ed0120((void *)a1 + 8, 0, *(uint64_u *)&g_14ab56e38);
    sub_144ed0120((void *)a1 + 8, 1, a1->f0x0_64);
    v1 = (struct s_140ac12b0_1 *)a1->f0x0_64;
    for (;;) {
        v1 = (struct s_140ac12b0_1 *)sub_144de6230(v1->f0x9c_32);
        if (v1 == NULL) break;
        if (v1->f0x30_8 == 3) {
            sub_144ed0120((void *)a1 + 8, 2, v1);
            break;
        }
    }
    return a1;
}

void *sub_140ac1390(uint64_t a1)
{
    uint32_t v1, v3, v7, v9, v10, v11, v14, v16, v17, v18, v20;
    void *v2, *v4, *v8, *v12, *v15, *v19;
    uint128_t v5, v13;
    struct s_140ac1390_32 *v6;

    v1 = *(uint32_u *)&g_1492ab2d4;
    if (v1 == 0) {
        return NULL;
    }
    v2 = *(ptr_u *)&g_1492ab2d8;
    v4 = v2 + ((uint64_t)v1 << 3);
    v3 = (uint32_t)a1 >> 7;
    v5 = (uint8_t)a1 & 0x7f;
    do {
        v6 = *(ptr_u *)v2;
        if (v6 == NULL) goto L_140ac1466;
        v7 = v6->f0x168_32;
        if (v7 == 0) goto L_140ac1466;
        v8 = (void *)v6->f0x170_64;
        v9 = v7 - 1;
        v10 = v3;
        for (;;) {
            v11 = v10 & v9;
            v12 = v8 + (uint64_t)v11 * 272;
            v13 = *(uint128_t *)v12;
            v14 = movemask8x16(v_eq8x16(v13, v_shuffle8x16(v5, v5, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v14 != 0) {
                v15 = v12 + 16;
                v16 = (uint16_t)v14;
                do {
                    v17 = ctz32(v16);
                    if (*(uint64_u *)(v15 + (v17 << 4)) != a1) goto continue_140ac1422;
                    v18 = (v11 << 4) | v17;
                    if (v18 == -1) goto L_140ac1466;
                    v19 = *(ptr_u *)(v8 + (uint64_t)(v18 >> 4) * 272 + ((v17 & 0xf) << 4) + 24);
                    if (v19 == NULL) goto L_140ac1466;
                    return v19;
                continue_140ac1422:
                    v20 = (v16 - 1) & v16;
                    v16 = v20;
                } while (v16 != 0);
            }
            if (movemask8x16(v_select8x16(v13, v_neg8x16(v13), v13) & v_ne8x16(v13, 0)) != 0) break;
            v10 = v11 + 1;
        }
    L_140ac1466:
        v2 = v2 + 8;
    } while (v2 != v4);
    return NULL;
}

void *sub_140ac1480(uint32_t a1, uint64_t a2)
{
    void *v1, *v4;
    struct s_140ac1480_32 *v2;
    uint32_t v3;
    uint64_t v5, v6;

    v1 = (void *)sub_143bf2730(a1, a2);
    if (v1 != NULL) {
        return v1;
    }
    v2 = (struct s_140ac1480_32 *)sub_143bf28d0(a1);
    if (v2 == NULL) {
        return NULL;
    }
    v3 = v2->f0x4_32;
    if (v3 != 0) {
        v4 = (void *)v2->f0x8_64;
        v5 = (uint64_t)v3 << 2;
        v6 = 0;
        do {
            v1 = (void *)sub_140ac1480(*(uint32_u *)(v4 + v6), a2);
            if (v1 != NULL) {
                return v1;
            }
            v6 = v6 + 4;
        } while (v5 != v6);
    }
    return NULL;
}
