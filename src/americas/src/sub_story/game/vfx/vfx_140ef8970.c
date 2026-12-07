#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_140ef8970.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/physics/physics_1400535c0.h"
#include "americas/src/sub_story/game/audio/audio_1400682f0.h"
#include "americas/src/sub_story/game/audio/audio_140073030.h"
#include "americas/src/sub_story/game/audio/audio_1400856c0.h"
#include "americas/src/sub_story/game/peds/peds_1402264d0.h"
#include "americas/src/sub_story/game/renderer/renderer_1404adea0.h"
#include "americas/src/sub_story/game/task/ai_1405e0460.h"
#include "americas/src/sub_story/game/control/control_140613120.h"
#include "americas/src/sub_story/game/peds/peds_140a03670.h"
#include "americas/src/sub_story/game/peds/peds_141923e80.h"
#include "americas/src/sub_story/game/network/network_142307410.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/peds/peds_1450af310.h"
#include "americas/src/sub_story/game/vfx/vfx_1454d2530.h"
#include "americas/src/sub_story/game/vfx/vfx_1454d2580.h"
#include "americas/src/sub_story/game/vfx/vfx_1454d27a0.h"
#include "americas/src/sub_story/game/network/network_145538d80.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"

void sub_140ef8970(struct s_140ef8970_0 *a1)
{
    uint16_t v1, v6, v10, v13, v19;
    struct s_140ef8f90_0 *v2;
    void *v3, *v7, *v11, *v15, *v16, *v18, *v23, *v27, *v28, *v29, *v30, *v31, *v32, *v33, *v34, *v35,
        *v36, *v37, *v38, *v39, *v40, *v41, *v42;
    uint64_t v4, v5, v8, v9, v12, v14, v17, v20, v21, v25, v26, v43;
    struct s_1405e0460_1 *v22;
    uint32_t v24;
    uint8_t local_60[32];

    v1 = a1->f0x18_16;
    if (__builtin_expect(!!(v1 == 0), 0)) {
        v2 = (void *)a1 + 8;
    } else {
        v3 = (void *)a1->f0x10_64;
        if (__builtin_expect(!!(v3 == NULL), 0)) {
            v2 = (void *)a1 + 8;
        } else {
            v4 = 0;
            v5 = 1;
            v6 = v1;
            for (;;) {
                if (v3 != NULL) {
                    v7 = v3 + v4;
                    *(uint32_u *)(v7 + 48) = *(uint32_u *)v7;
                    sub_140ef8e80(v7 + 8);
                    v6 = a1->f0x18_16;
                }
                if (v5 >= v6) break;
                v3 = (void *)a1->f0x10_64;
                v5 = v5 + 1;
                v4 = v4 + 296;
            }
            v2 = (void *)a1 + 8;
            if (v6 == 0) goto L_b10;
        }
        v8 = 8;
        v9 = 0;
        do {
            sub_140ef8c70(a1->f0x10_64 + v8);
            v9 = v9 + 1;
            v8 = v8 + 296;
        } while (v9 < a1->f0x18_16);
    }
L_b10:
    v10 = a1->f0x30_16;
    if (v10 != 0) {
        v11 = (void *)a1->f0x28_64;
        if (v11 != NULL) {
            v12 = 8;
            v13 = v10;
            v14 = 1;
            for (;;) {
                if (v11 != NULL) {
                    v15 = v11 + v12;
                    *(uint32_u *)v15 = *(uint32_u *)(v15 - 8);
                    v13 = a1->f0x30_16;
                }
                if (v14 >= v13) break;
                v11 = (void *)a1->f0x28_64;
                v14 = v14 + 1;
                v12 = v12 + 160;
            }
        }
    }
    *(uint64_u *)local_60 = 0;
    *(uint32_u *)&local_60[8] = 0;
    *(uint128_u *)&local_60[16] = 0;
    sub_145538d80(local_60, 1);
    if (a1->f0x48_16 != 0) {
        v16 = (void *)a1->f0x40_64;
        if (v16 != NULL) {
            v17 = 0;
            for (;;) {
                if (v16 != NULL) {
                    v18 = v16 + v17 * 56;
                    *(uint32_u *)(v18 + 16) = *(uint32_u *)v18;
                    v19 = *(uint16_u *)(v18 + 40);
                    if (v19 != 0) {
                        v20 = (uint64_t)((uint32_t)v19 << 3) * 3;
                        v21 = 0;
                        do {
                            v22 = *(ptr_u *)(*(uint64_u *)(v18 + 32) + v21);
                            if (v22 != NULL) {
                                sub_1405e0460(local_60, v22);
                            }
                            v21 = v21 + 24;
                        } while (v20 != v21);
                    }
                }
                v17 = v17 + 1;
                if (v17 >= a1->f0x48_16) break;
                v16 = (void *)a1->f0x40_64;
            }
        }
    }
    sub_141923e80(local_60);
    sub_140ef8f90(v2);
    v23 = *(ptr_u *)&local_60[24];
    v24 = *(uint32_u *)&local_60[16];
    if (__builtin_expect(!!(v24 != 0), 0)) {
        v25 = (uint64_t)v24 * 272;
        v26 = 0;
        do {
            v27 = v23 + v26;
            if (!sub_overflow_s8(0, *(uint8_t *)v27)) {
                *(uint8_t *)v27 = 128;
            }
            v28 = v27 + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v28)) {
                *(uint8_t *)v28 = 128;
            }
            v29 = v27 + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v29)) {
                *(uint8_t *)v29 = 128;
            }
            v30 = v27 + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v30)) {
                *(uint8_t *)v30 = 128;
            }
            v31 = v27 + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v31)) {
                *(uint8_t *)v31 = 128;
            }
            v32 = v27 + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v32)) {
                *(uint8_t *)v32 = 128;
            }
            v33 = v27 + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v33)) {
                *(uint8_t *)v33 = 128;
            }
            v34 = v27 + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v34)) {
                *(uint8_t *)v34 = 128;
            }
            v35 = v27 + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v35)) {
                *(uint8_t *)v35 = 128;
            }
            v36 = v27 + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v36)) {
                *(uint8_t *)v36 = 128;
            }
            v37 = v27 + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v37)) {
                *(uint8_t *)v37 = 128;
            }
            v38 = v27 + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v38)) {
                *(uint8_t *)v38 = 128;
            }
            v39 = v27 + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v39)) {
                *(uint8_t *)v39 = 128;
            }
            v40 = v27 + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v40)) {
                *(uint8_t *)v40 = 128;
            }
            v41 = v27 + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v41)) {
                *(uint8_t *)v41 = 128;
            }
            v42 = v27 + 15;
            if (!sub_overflow_s8(0, *(uint8_t *)v42)) {
                *(uint8_t *)v42 = 128;
            }
            v26 = v26 + 272;
        } while (v25 != v26);
        v23 = *(ptr_u *)&local_60[24];
    }
    *(uint32_u *)&local_60[20] = 0;
    if (v23 != NULL) {
        sub_144d9c130(v23);
    }
    *(uint32_u *)&local_60[16] = 0;
    *(uint64_u *)&local_60[24] = 0;
    if (__builtin_expect(!!(*(uint16_u *)&local_60[10] != 0), 0)) {
        v43 = *(uint64_u *)local_60;
        if (v43 != 0) {
            sub_144d9c130(v43);
        }
    }
    return;
}

void sub_140ef8c70(struct s_140ef8c70_0 *a1)
{
    struct s_140ef8c70_32 *v1;
    uint64_t v2;
    struct s_140ef8c70_33 *v3;
    struct s_140ef8c70_34 *v4;
    int32_t v5;
    void *v6, *v9;
    int64_t v7, v11, v12;
    struct s_140ef8c70_35 *v8;
    uint32_t v10;
    uint32_t local_34;

    if (a1->f0x118_8 != 0) {
        return;
    }
    a1->f0x118_8 = 1;
    v1 = *(ptr_u *)&g_1492c7410;
    v2 = sub_140ef8e20(v1->f0x10_64, v1->f0x18_16, a1->f0x2c_32);
    a1->f0x0_64 = v2;
    if (__builtin_expect(!!(v2 == 0), 1)) {
        return;
    }
    sub_140ef8c70(v2);
    v3 = (struct s_140ef8c70_33 *)sub_1450af430(v2);
    a1->f0x60_32 = a1->f0x60_32 | v3->f0x0_32;
    a1->f0x64_32 = a1->f0x64_32 | v3->f0x4_32;
    a1->f0x68_32 = a1->f0x68_32 | v3->f0x8_32;
    a1->f0x6c_32 = a1->f0x6c_32 | v3->f0xc_32;
    a1->f0x70_32 = a1->f0x70_32 | v3->f0x10_32;
    a1->f0x74_32 = a1->f0x74_32 | v3->f0x14_32;
    a1->f0x78_32 = a1->f0x78_32 | v3->f0x18_32;
    a1->f0x7c_32 = a1->f0x7c_32 | v3->f0x1c_32;
    a1->f0x80_32 = a1->f0x80_32 | v3->f0x20_32;
    a1->f0x84_32 = a1->f0x84_32 | v3->f0x24_32;
    a1->f0x88_32 = a1->f0x88_32 | v3->f0x28_32;
    a1->f0x8c_32 = a1->f0x8c_32 | v3->f0x2c_32;
    a1->f0x90_32 = a1->f0x90_32 | v3->f0x30_32;
    a1->f0x94_32 = a1->f0x94_32 | v3->f0x34_32;
    a1->f0x98_32 = a1->f0x98_32 | v3->f0x38_32;
    a1->f0x9c_32 = a1->f0x9c_32 | v3->f0x3c_32;
    a1->f0xa0_32 = a1->f0xa0_32 | v3->f0x40_32;
    a1->f0xa4_32 = a1->f0xa4_32 | v3->f0x44_32;
    a1->f0xa8_32 = a1->f0xa8_32 | v3->f0x48_32;
    a1->f0xac_32 = a1->f0xac_32 | v3->f0x4c_32;
    a1->f0xb0_32 = a1->f0xb0_32 | v3->f0x50_32;
    a1->f0xb4_32 = a1->f0xb4_32 | v3->f0x54_32;
    v4 = (struct s_140ef8c70_34 *)a1->f0x0_64;
    v5 = v4->f0xc0_32;
    if (v5 < 1) {
        return;
    }
    v6 = (void *)v4->f0xb8_64;
    v7 = 0;
    for (;;) {
        v8 = *(ptr_u *)(v6 + (v7 << 3));
        if (v8 != NULL) break;
        v7 = v7 + 1;
        if (v5 == v7) {
            return;
        }
    }
    v9 = (void *)a1 + 184;
    for (;;) {
        local_34 = v8->f0x0_32;
        v10 = v8->f0x4_32;
        if (__builtin_expect(!!(v10 < *(uint32_u *)sub_1454d2610(v9, &local_34)), 0)) {
            *(uint32_u *)sub_1454d2610(v9, &local_34) = v10;
        }
        v8 = (struct s_140ef8c70_35 *)v8->f0x8_64;
        if (v8 != NULL) continue;
        v11 = (int32_t)v4->f0xc0_32;
        v12 = (int32_t)v7;
        for (;;) {
            v7 = v12 + 1;
            if (v7 >= v11) {
                return;
            }
            v8 = *(ptr_u *)(v4->f0xb8_64 + (v12 << 3) + 8);
            if (v8 != NULL) break;
            v12 = v7;
        }
    }
}

void *sub_140ef8e20(void *a1, uint16_t a2, uint32_t a3)
{
    uint64_t v1, v2, v5;
    void *v3;
    int64_t v4;

    if (a2 == 0) {
        return NULL;
    }
    v1 = a2;
    v2 = v1;
    v3 = a1;
    v4 = v1;
    do {
        v2 = v2 >> 1;
        v5 = v2 * 296;
        if (*(uint32_u *)(v3 + v5) < a3) {
            v3 = v3 + 296 + v5;
            v2 = ~v2 + v4;
        }
        v4 = v2;
    } while (v4 > 0);
    if (__builtin_expect(!!((uint64_t)v3 != (uint64_t)a1 + v1 * 296 && *(uint32_u *)v3 == a3), 0)) {
        return v3 + 8;
    }
    return NULL;
}

void sub_140ef8e80(struct s_140ef8e80_0 *a1)
{
    uint64_t rbp;
    uint64_t r15;
    uint64_t r14;
    uint64_t r13;
    uint64_t r12;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbx;
    uint16_t v1;
    uint64_t v2, v3, v6, v10, v12, v13;
    uint32_t v4, v5, v8, v11;
    struct s_140ef8e80_32 *v7;
    struct s_140ef8e80_33 *v9;
    uint8_t local_58[8];
    uint8_t local_50[12];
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
    v1 = a1->f0x58_16;
    v2 = (uint32_t)v1 << 4;
    __chkstk();
    v3 = (uint64_t)local_58 - v2;
    if (__builtin_expect(!!(v1 == 0), 0)) {
        v4 = 0;
        v5 = 0;
    } else {
        v6 = 0;
        v4 = 0;
        v5 = 0;
        do {
            v7 = *(ptr_u *)&g_1492c7410;
            v8 = *(uint32_u *)(a1->f0x50_64 + (v6 << 2));
            v9 = (struct s_140ef8e80_33 *)sub_1454d2530(v7->f0x40_64, v7->f0x48_16, v8);
            if (v9 == NULL) goto continue_b5;
            v10 = VCALL(v9, 2)(v9, __noarg, v8);
            if ((int32_t)v10 <= 700) {
                v11 = v4 + 1;
                v5 = v5 + 1;
                v12 = v3 + ((uint64_t)v4 << 4);
                *(uint32_u *)v12 = v10;
                *(uint16_u *)(v12 + 4) = v6;
                *(ptr_u *)(v12 + 8) = v9;
                v13 = (uint64_t)a1 + ((uint64_t)((uint32_t)v10 >> 5) << 2) + 96;
                *(uint32_u *)v13 = *(uint32_u *)v13 | ((uint32_t)1 << ((uint8_t)v10 & 0x1f));
                sub_1454d2580(a1, v9);
                v4 = v11;
            }
        continue_b5:
            v6 = v6 + 1;
        } while (v1 != v6);
    }
    *(uint64_u *)local_50 = v3;
    *(uint32_u *)&local_50[8] = v4;
    sub_1454d27a0(a1, local_50, v5);
    return;
}

void sub_140ef8f90(struct s_140ef8f90_0 *a1)
{
    uint128_t xmm7;
    uint128_t v1, v24, v29, v36, v40, v44, v49, v56, v60;
    uint64_t v2, v3, v7, v8, v9, v10, v13, v18, v21, v25, v26, v31, v37, v38, v45, v46, v51, v57, v58;
    void *v4, *v14, *v15, *v17, *v20, *v22, *v23, *v27, *v28, *v32, *v33, *v34, *v35, *v42, *v43, *v47,
        *v48, *v52, *v53, *v54, *v55, *v62;
    struct s_140ef8f90_32 *v5;
    uint32_t v6, v12, v19;
    bool v11;
    uint16_t v16, v63;
    v256_t v30, v39, v41, v50, v59, v61;
    struct s_140a03670_0 *v64;

    if (a1->f0x10_16 != 0) {
        v1 = v_eq32x4(xmm7, xmm7);
        v2 = 0;
        do {
            v3 = a1->f0x8_64 + v2 * 296;
            v4 = (void *)(v3 + 8);
            v5 = *(ptr_u *)&g_1477b15c0;
            v6 = *(uint32_u *)(v3 + 48);
            v7 = v5->f0x20_64;
            for (;;) {
                if ((uint32_t)v7 != 0xfffffe) goto continue_140ef8ff5;
                __trap("bp");
            continue_140ef8ff5:
                v8 = (uint64_t)(uint32_t)v7 << 2;
                v9 = (*(uint32_u *)(v5->f0x28_64 + v8) & 0xffffff) | (v7 & 0xffffffff00000000);
                v10 = atomic_cas64((uint64_t)&v5->f0x20_64, v7, v9);
                v11 = v7 == v10;
                if (v7 != v10) {
                    v7 = v11 ? v7 : v10;
                } else {
                    break;
                }
            }
            v12 = atomic_add32((uint64_t)&v5->f0x10_32, 1);
            v13 = v5->f0x28_64 + v8;
            *(uint32_u *)v13 = *(uint32_u *)v13 | v5->f0x30_32;
            v14 = (void *)v5->f0x0_64;
            if (v14 == NULL) {
                __trap("bp");
            }
            v15 = v14 + v5->f0x8_32 * (uint32_t)v7;
            if (v5->f0x18_64 != 0) {
                sub_14004c030(v5, v15);
            }
            sub_142307410(v15, v6, v4);
            v16 = *(uint16_u *)&g_1477b15d8;
            v17 = *(ptr_u *)&g_1477b15d0;
            *(uint8_t *)&g_1477b15c8 = 0;
            if (v16 != *(uint16_u *)&g_1477b15e0) {
                v18 = v16;
                goto continue_b45;
            }
            v19 = (uint32_t)v16 + 16;
            v20 = (void *)sub_144d9c140(8, v19 << 4);
            v21 = (uint32_t)v16 << 4;
            memcpy(v20, v17, v21);
            v22 = v20 + v21;
            v23 = v22 + 16;
            v24 = v_shuffle64x2((uint128_t)(uint64_t)v22, (uint128_t)(uint64_t)v23, 0, 2);
            v25 = v_truncsats32to16x4(v_eq64x2(v24, 0));
            v26 = v_truncsats32to16x4((((uint128_t)v25 << 64) | v25) ^ v1);
            if (((uint8_t)v26 & 1) != 0) {
                *(uint32_u *)v22 = 0;
            }
            v27 = v22 + 32;
            v28 = v22 + 48;
            if (((uint8_t)(v26 >> 16) & 1) != 0) {
                *(uint32_u *)v23 = 0;
            }
            v29 = v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)(uint64_t)v27, (uint128_t)(uint64_t)v28, 0, 2), v24), *(v256_u *)&g_145f437e0));
            v30 = concat256_128(v29, v29);
            v31 = v_truncsats32to16x4(extract128_256(v_shuffle64x4(v30, v30, 0, 2, 1, 3), 128) ^ v1);
            if (((uint8_t)v31 & 1) != 0) {
                *(uint32_u *)v27 = 0;
            }
            if (((uint8_t)(v31 >> 16) & 1) != 0) {
                *(uint32_u *)v28 = 0;
            }
            v32 = v22 + 96;
            v33 = v22 + 112;
            v35 = v22 + 80;
            v34 = v22 + 64;
            v36 = v_shuffle64x2((uint128_t)(uint64_t)v34, (uint128_t)(uint64_t)v35, 0, 2);
            v37 = v_truncsats32to16x4(v_eq64x2(v36, 0));
            v38 = v_truncsats32to16x4((((uint128_t)v37 << 64) | v37) ^ v1);
            if (((uint8_t)(v38 >> 32) & 1) != 0) {
                *(uint32_u *)v34 = 0;
            }
            if (((uint8_t)(v38 >> 48) & 1) != 0) {
                *(uint32_u *)v35 = 0;
            }
            v39 = v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)(uint64_t)v32, (uint128_t)(uint64_t)v33, 0, 2), v36), *(v256_u *)&g_145f437e0);
            v40 = v_truncsats32to16x8(v39);
            v41 = concat256_128(v40, v40);
            if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle64x4(v41, v41, 0, 2, 1, 3), 128) ^ v1) >> 32) & 1) != 0) {
                *(uint32_u *)v32 = 0;
            }
            if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle16x16(v39, v39, 0, 1, 2, 3, 4, 5, 4, 6, 8, 9, 10, 11, 12, 13, 12, 14), 128) ^ v1) >> 48) & 1) != 0) {
                *(uint32_u *)v33 = 0;
            }
            v42 = v22 + 128;
            v43 = v22 + 144;
            v44 = v_shuffle64x2((uint128_t)(uint64_t)v42, (uint128_t)(uint64_t)v43, 0, 2);
            v45 = v_truncsats32to16x4(v_eq64x2(v44, 0));
            v46 = v_truncsats32to16x4((((uint128_t)v45 << 64) | v45) ^ v1);
            if (((uint8_t)v46 & 1) != 0) {
                *(uint32_u *)v42 = 0;
            }
            v47 = v22 + 160;
            v48 = v22 + 176;
            if (((uint8_t)(v46 >> 16) & 1) != 0) {
                *(uint32_u *)v43 = 0;
            }
            v49 = v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)(uint64_t)v47, (uint128_t)(uint64_t)v48, 0, 2), v44), *(v256_u *)&g_145f437e0));
            v50 = concat256_128(v49, v49);
            v51 = v_truncsats32to16x4(extract128_256(v_shuffle64x4(v50, v50, 0, 2, 1, 3), 128) ^ v1);
            if (((uint8_t)v51 & 1) != 0) {
                *(uint32_u *)v47 = 0;
            }
            if (((uint8_t)(v51 >> 16) & 1) != 0) {
                *(uint32_u *)v48 = 0;
            }
            v52 = v22 + 192;
            v53 = v22 + 224;
            v54 = v22 + 208;
            v55 = v22 + 240;
            v56 = v_shuffle64x2((uint128_t)(uint64_t)v52, (uint128_t)(uint64_t)v54, 0, 2);
            v57 = v_truncsats32to16x4(v_eq64x2(v56, 0));
            v58 = v_truncsats32to16x4((((uint128_t)v57 << 64) | v57) ^ v1);
            if (((uint8_t)(v58 >> 32) & 1) != 0) {
                *(uint32_u *)v52 = 0;
            }
            if (((uint8_t)(v58 >> 48) & 1) != 0) {
                *(uint32_u *)v54 = 0;
            }
            v59 = v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)(uint64_t)v53, (uint128_t)(uint64_t)v55, 0, 2), v56), *(v256_u *)&g_145f437e0);
            v60 = v_truncsats32to16x8(v59);
            v61 = concat256_128(v60, v60);
            if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle64x4(v61, v61, 0, 2, 1, 3), 128) ^ v1) >> 32) & 1) != 0) {
                *(uint32_u *)v53 = 0;
            }
            if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle16x16(v59, v59, 0, 1, 2, 3, 4, 5, 4, 6, 8, 9, 10, 11, 12, 13, 12, 14), 128) ^ v1) >> 48) & 1) != 0) {
                *(uint32_u *)v55 = 0;
            }
            if (v17 != NULL) {
                sub_144d9c130(v17);
            }
            v18 = *(uint16_u *)&g_1477b15d8;
            *(ptr_u *)&g_1477b15d0 = v20;
            *(uint16_u *)&g_1477b15e0 = v19;
            v17 = v20;
        continue_b45:
            v2 = v2 + 1;
            *(uint16_u *)&g_1477b15d8 = v18 + 1;
            v62 = v17 + ((uint32_t)(uint16_t)v18 << 4);
            *(uint32_u *)v62 = v6;
            *(ptr_u *)(v62 + 8) = v15;
        } while (v2 < a1->f0x10_16);
    }
    if (*(uint8_t *)&g_1477b15c8 == 0) {
        v63 = *(uint16_u *)&g_1477b15d8;
        if (v63 != 0) {
            v64 = *(ptr_u *)&g_1477b15d0;
            sub_140a03670(v64, (void *)v64 + ((uint32_t)v63 << 4), v63);
        }
        *(uint8_t *)&g_1477b15c8 = 1;
    }
    return;
}
