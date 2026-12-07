#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_14160bca0.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/network/network_140004ce0.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/audio/audio_140058f30.h"
#include "americas/src/sub_story/game/text/text_1401d63c0.h"
#include "americas/src/sub_story/game/task/ai_1405e2810.h"
#include "americas/src/sub_story/game/camera/camera_1406ccf10.h"
#include "americas/src/sub_story/game/camera/camera_1410e6690.h"
#include "americas/src/sub_story/game/camera/camera_1441c5e80.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"
#include "americas/src/sub_story/game/system/system_145ba7050.h"
#include "americas/src/sub_story/game/renderer/renderer_145ddade0.h"

void sub_14160bca0(uint32_t a1, struct s_14160bca0_1 *a2)
{
    uint64_t rbp;
    uint64_t r15;
    uint64_t r14;
    uint64_t r12;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbx;
    uint32_t v1, v2, v3, v4, v5, v12, v13;
    uint64_t v6, v7, v8, v9, v10, v14;
    uint8_t v11;
    void *v15;
    uint8_t local_58[8];
    uint8_t local_50[16];
    uint8_t local_3a[2];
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
    local_20 = r12;
    local_28 = rsi;
    local_30 = rdi;
    local_38 = rbx;
    v1 = *(uint32_u *)&g_14ab77c5c;
    v2 = *(uint32_u *)&g_14ab77bd4;
    v3 = *(uint32_u *)&g_14ab78814;
    v4 = v2 > v1 ? v2 : v1;
    v5 = v4 <= v3 ? v3 : v4;
    v6 = (uint32_t)(((uint64_t)((v5 >> 5) & 0x7ff) << 2) + 19) & 0xfffffff0;
    __chkstk();
    v7 = (uint64_t)local_58 - v6;
    *(uint64_u *)local_50 = v7;
    *(uint32_u *)&local_50[12] = v5;
    *(uint32_u *)&local_50[8] = (v5 + 31) >> 5;
    if (a1 != 0) {
        v8 = (uint64_t)a1 * 176 + (uint64_t)a2;
        do {
            v9 = sub_14160cc40(a2->f0x0_32);
            sub_1405e4cb0(local_3a, a2->f0xc_32);
            v10 = (uint16_t)v9;
            v11 = *(uint8_t *)local_3a;
            v12 = a2->f0x4_32;
            v13 = a2->f0x8_32;
            v14 = v10 * 152;
            v15 = (void *)(*(uint64_u *)&g_14ab7a0a8 + v14);
            *(uint8_t *)(v7 - 16) = *(uint8_t *)&local_3a[1];
            sub_14160bea0(v15, v12, v13, v11, __unset(stack_28));
            sub_14160c3f0((uint16_t)v9, a2->f0xa4_32, a2->f0xa8_64);
            sub_14160bf90(*(uint64_u *)&g_14ab7a0a8 + v14, (void *)a2 + 32, local_50);
            sub_14160bf90(*(uint64_u *)&g_14ab7a0a8 + v14 + 16, (void *)a2 + 48, local_50);
            sub_14160bf90(*(uint64_u *)&g_14ab7a0a8 + v14 + 32, (void *)a2 + 64, local_50);
            sub_14160c1c0(*(uint64_u *)&g_14ab7a0a8 + v14 + 48, (void *)a2 + 112, local_50);
            sub_14160c1c0(*(uint64_u *)&g_14ab7a0a8 + v14 + 64, (void *)a2 + 128, local_50);
            sub_14160c1c0(*(uint64_u *)&g_14ab7a0a8 + v14 + 80, (void *)a2 + 144, local_50);
            sub_14160bed0((uint16_t)v9, a2->f0x14_32, a2->f0x18_64, local_50);
            a2 = (void *)a2 + 176;
        } while ((uint64_t)a2 != v8);
    }
    return;
}

int8_t sub_14160bea0(struct s_14160bea0_0 *a1, uint32_t a2, uint32_t a3, uint8_t a4, uint8_t a5)
{
    uint8_t v1;

    v1 = a5;
    a1->f0x8c_32 = a2;
    a1->f0x90_32 = a3;
    a1->f0x80_8 = a4;
    a1->f0x81_8 = v1;
    a1->f0x94_8 = 1;
    return v1;
}

uint64_t sub_14160bed0(uint16_t a1, uint32_t a2, void *a3, struct s_14160c560_2 *a4)
{
    uint64_t v1, v2, v3;
    uint8_t v4;
    uint32_t v5;
    void *v6;
    uint8_t local_b8[40];
    uint8_t local_90[24];
    uint8_t local_78[64];

    *(uint64_u *)&local_90[16] = 64;
    if (__builtin_expect(!!(a2 != 0), 0)) {
        v1 = (uint64_t)a2 << 2;
        v2 = 0;
        v3 = 0;
        for (;;) {
            sub_1405e4cb0(local_90, *(uint32_u *)(a3 + v2));
            if (*(uint8_t *)local_90 != 0) {
                v4 = *(uint8_t *)&local_90[1];
                v5 = v3 + 1;
                *(uint32_u *)&local_90[20] = v5;
                *(uint8_t *)(local_b8 + (uint32_t)v3 + 64) = v4;
                v3 = v5;
            }
            v2 = v2 + 4;
            if (v1 == v2) break;
        }
    } else {
        v3 = 0;
    }
    *(ptr_u *)local_90 = local_78;
    v6 = *(ptr_u *)&g_14ab7a0a8;
    *(uint32_u *)&local_90[8] = v3;
    return sub_14160c560(v6 + (uint64_t)a1 * 152 + 112, local_90, a4);
}

void sub_14160bf90(struct s_14160bf90_0 *a1, struct s_14160bf90_1 *a2, struct s_1441ca6b0_2 *a3)
{
    uint32_t v1, v2, v4, v6, v9, v10, v12, v14, v15, v18, v19, v20, v21, v23, v26, v27, v29, v30;
    uint64_t v3, v24, v28;
    void *v5, *v7, *v8, *v11, *v16, *v25, *v31;
    uint128_t v13, v17;
    uint16_t v22;
    uint8_t local_860[32];
    uint8_t local_840[2048];

    *(ptr_u *)&local_860[24] = local_840;
    *(uint64_u *)&local_860[16] = 1024;
    v1 = a2->f0x4_32;
    if (__builtin_expect(!!(v1 < 1025), 0)) {
        v2 = v1;
        v3 = (uint64_t)local_840;
    } else {
        v3 = sub_144d9c140(2, (uint64_t)v1 << 1);
        v4 = *(uint32_u *)&local_860[20];
        if (v4 != 0) {
            memcpy(v3, *(uint64_u *)&local_860[24], (uint64_t)v4 << 1);
        }
        v5 = *(ptr_u *)&local_860[24];
        if (((v5 == NULL) | ((void *)local_840 == v5)) == 0) {
            sub_144d9c130(v5);
        }
        *(uint64_u *)&local_860[24] = v3;
        *(uint32_u *)&local_860[16] = v1;
        v2 = a2->f0x4_32;
    }
    if (v2 != 0) {
        v6 = *(uint32_u *)&g_14ab77bc0;
        if (v6 != 0) {
            v7 = (void *)a2->f0x8_64;
            v8 = v7 + ((uint64_t)v2 << 2);
            v9 = v6;
            for (;;) {
                if (v9 != 0) {
                    v10 = *(uint32_u *)v7;
                    v11 = *(ptr_u *)&g_14ab77bc8;
                    v12 = v9 - 1;
                    v13 = (uint8_t)v10 & 0x7f;
                    v14 = v10 >> 7;
                    for (;;) {
                        v15 = v14 & v12;
                        v16 = v11 + (uint64_t)v15 * 144;
                        v17 = *(uint128_t *)v16;
                        v18 = movemask8x16(v_eq8x16(v17, v_shuffle8x16(v13, v13, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                        if (__builtin_expect(!!(v18 != 0), 1)) {
                            v19 = (uint16_t)v18;
                            do {
                                v20 = ctz32(v19);
                                if (*(uint32_u *)(v16 + ((uint64_t)v20 << 3) + 16) != v10) goto continue_14160c0a1;
                                v21 = (v15 << 4) | v20;
                                if (v21 == -1) goto break_b27;
                                v22 = *(uint16_u *)(v11 + (uint64_t)(v21 >> 4) * 144 + ((uint64_t)(v20 & 0xf) << 3) + 20);
                                v23 = a1->f0x4_32;
                                if (v23 != a1->f0x0_32) {
                                    v24 = v23;
                                    v25 = (void *)a1->f0x8_64;
                                } else {
                                    v26 = (v23 < 2 ? 1 : v23 >> 1) + v23;
                                    v25 = (void *)sub_144d9c140(2, (uint64_t)v26 << 1);
                                    v27 = a1->f0x4_32;
                                    if (v27 != 0) {
                                        memcpy(v25, a1->f0x8_64, (uint64_t)v27 << 1);
                                    }
                                    v28 = a1->f0x8_64;
                                    if (v28 != 0) {
                                        sub_144d9c130(v28);
                                    }
                                    a1->f0x8_64 = (uint64_t)v25;
                                    a1->f0x0_32 = v26;
                                    v24 = a1->f0x4_32;
                                }
                                a1->f0x4_32 = v24 + 1;
                                *(uint16_u *)(v25 + ((uint64_t)(uint32_t)v24 << 1)) = v22;
                                goto break_b27;
                            continue_14160c0a1:
                                v29 = (v19 - 1) & v19;
                                v19 = v29;
                            } while (v19 != 0);
                        }
                        if (movemask8x16(v_select8x16(v17, v_neg8x16(v17), v17) & v_ne8x16(v17, 0)) != 0) break;
                        v14 = v15 + 1;
                    }
                }
            break_b27:
                v7 = v7 + 4;
                if (v7 == v8) break;
                v9 = *(uint32_u *)&g_14ab77bc0;
            }
            v3 = *(uint64_u *)&local_860[24];
        }
    }
    v30 = *(uint32_u *)&local_860[20];
    *(uint64_u *)local_860 = v3;
    *(uint32_u *)&local_860[8] = v30;
    sub_1441ca6b0(a1, local_860, a3);
    *(uint32_u *)&local_860[20] = 0;
    v31 = *(ptr_u *)&local_860[24];
    if (__builtin_expect(!!((void *)local_840 != v31 && v31 != NULL), 0)) {
        sub_144d9c130(v31);
    }
    return;
}

void sub_14160c1c0(struct s_14160c1c0_0 *a1, struct s_14160c1c0_1 *a2, struct s_1441ca380_2 *a3)
{
    uint32_t v1, v2, v4, v6, v9, v10, v12, v14, v15, v18, v19, v20, v21, v23, v26, v27, v29, v30;
    uint64_t v3, v24, v28;
    void *v5, *v7, *v8, *v11, *v16, *v25, *v31;
    uint128_t v13, v17;
    uint16_t v22;
    uint8_t local_860[32];
    uint8_t local_840[2048];

    *(ptr_u *)&local_860[24] = local_840;
    *(uint64_u *)&local_860[16] = 1024;
    v1 = a2->f0x4_32;
    if (__builtin_expect(!!(v1 < 1025), 0)) {
        v2 = v1;
        v3 = (uint64_t)local_840;
    } else {
        v3 = sub_144d9c140(2, (uint64_t)v1 << 1);
        v4 = *(uint32_u *)&local_860[20];
        if (v4 != 0) {
            memcpy(v3, *(uint64_u *)&local_860[24], (uint64_t)v4 << 1);
        }
        v5 = *(ptr_u *)&local_860[24];
        if (((v5 == NULL) | ((void *)local_840 == v5)) == 0) {
            sub_144d9c130(v5);
        }
        *(uint64_u *)&local_860[24] = v3;
        *(uint32_u *)&local_860[16] = v1;
        v2 = a2->f0x4_32;
    }
    if (v2 != 0) {
        v6 = *(uint32_u *)&g_14ab77c48;
        if (v6 != 0) {
            v7 = (void *)a2->f0x8_64;
            v8 = v7 + ((uint64_t)v2 << 2);
            v9 = v6;
            for (;;) {
                if (v9 != 0) {
                    v10 = *(uint32_u *)v7;
                    v11 = *(ptr_u *)&g_14ab77c50;
                    v12 = v9 - 1;
                    v13 = (uint8_t)v10 & 0x7f;
                    v14 = v10 >> 7;
                    for (;;) {
                        v15 = v14 & v12;
                        v16 = v11 + (uint64_t)v15 * 144;
                        v17 = *(uint128_t *)v16;
                        v18 = movemask8x16(v_eq8x16(v17, v_shuffle8x16(v13, v13, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                        if (__builtin_expect(!!(v18 != 0), 1)) {
                            v19 = (uint16_t)v18;
                            do {
                                v20 = ctz32(v19);
                                if (*(uint32_u *)(v16 + ((uint64_t)v20 << 3) + 16) != v10) goto continue_14160c2d1;
                                v21 = (v15 << 4) | v20;
                                if (v21 == -1) goto break_b27;
                                v22 = *(uint16_u *)(v11 + (uint64_t)(v21 >> 4) * 144 + ((uint64_t)(v20 & 0xf) << 3) + 20);
                                v23 = a1->f0x4_32;
                                if (v23 != a1->f0x0_32) {
                                    v24 = v23;
                                    v25 = (void *)a1->f0x8_64;
                                } else {
                                    v26 = (v23 < 2 ? 1 : v23 >> 1) + v23;
                                    v25 = (void *)sub_144d9c140(2, (uint64_t)v26 << 1);
                                    v27 = a1->f0x4_32;
                                    if (v27 != 0) {
                                        memcpy(v25, a1->f0x8_64, (uint64_t)v27 << 1);
                                    }
                                    v28 = a1->f0x8_64;
                                    if (v28 != 0) {
                                        sub_144d9c130(v28);
                                    }
                                    a1->f0x8_64 = (uint64_t)v25;
                                    a1->f0x0_32 = v26;
                                    v24 = a1->f0x4_32;
                                }
                                a1->f0x4_32 = v24 + 1;
                                *(uint16_u *)(v25 + ((uint64_t)(uint32_t)v24 << 1)) = v22;
                                goto break_b27;
                            continue_14160c2d1:
                                v29 = (v19 - 1) & v19;
                                v19 = v29;
                            } while (v19 != 0);
                        }
                        if (movemask8x16(v_select8x16(v17, v_neg8x16(v17), v17) & v_ne8x16(v17, 0)) != 0) break;
                        v14 = v15 + 1;
                    }
                }
            break_b27:
                v7 = v7 + 4;
                if (v7 == v8) break;
                v9 = *(uint32_u *)&g_14ab77c48;
            }
            v3 = *(uint64_u *)&local_860[24];
        }
    }
    v30 = *(uint32_u *)&local_860[20];
    *(uint64_u *)local_860 = v3;
    *(uint32_u *)&local_860[8] = v30;
    sub_1441ca380(a1, local_860, a3);
    *(uint32_u *)&local_860[20] = 0;
    v31 = *(ptr_u *)&local_860[24];
    if (__builtin_expect(!!((void *)local_840 != v31 && v31 != NULL), 0)) {
        sub_144d9c130(v31);
    }
    return;
}

void sub_14160c3f0(uint16_t a1, uint32_t a2, void *a3)
{
    uint64_t rbp;
    uint64_t r15;
    uint64_t r14;
    uint64_t r13;
    uint64_t r12;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbx;
    uint32_t v1, v6, v7, v10;
    uint64_t v2, v3, v4, v5, v8, v11, v13;
    void *v9, *v12;
    uint8_t local_178[8];
    uint8_t local_170[16];
    uint8_t local_160[256];
    uint8_t local_60[12];
    uint8_t local_50[16];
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
    *(ptr_u *)&local_170[8] = local_160;
    *(uint64_u *)local_170 = 128;
    if (a2 == 0) {
        v1 = 0;
        v2 = (uint64_t)local_160;
    } else {
        v3 = (uint64_t)a2 << 2;
        v4 = 0;
        do {
            v5 = sub_14160cc40(*(uint32_u *)(a3 + v4));
            v6 = *(uint32_u *)&local_170[4];
            if (v6 == *(uint32_u *)local_170) {
                v7 = v6 >> 1;
                ((void (*)(FD_ANYARGS))sub_1441ca9d0)(local_170, (v6 > 1 ? v7 : 1) + v6, (uint8_t)v7);
                v8 = *(uint32_u *)&local_170[4];
                v5 = (uint32_t)v5;
            } else {
                v8 = v6;
            }
            v9 = *(ptr_u *)&local_170[8];
            v4 = v4 + 4;
            *(uint32_u *)&local_170[4] = v8 + 1;
            *(uint16_u *)(v9 + ((uint64_t)(uint32_t)v8 << 1)) = v5;
        } while (v3 != v4);
        v1 = *(uint32_u *)&local_170[4];
        v2 = *(uint64_u *)&local_170[8];
    }
    v10 = *(uint32_u *)&g_14ab7a0a4;
    v11 = (uint32_t)(((uint64_t)((v10 >> 5) & 0x7ff) << 2) + 19) & 0xfffffff0;
    __chkstk();
    *(ptr_u *)local_50 = (void *)local_178 - v11;
    *(uint32_u *)&local_50[12] = v10;
    v12 = *(ptr_u *)&g_14ab7a0a8;
    *(uint32_u *)&local_50[8] = (v10 + 31) >> 5;
    *(uint64_u *)local_60 = v2;
    *(uint32_u *)&local_60[8] = v1;
    sub_14160c8d0(v12 + (uint64_t)a1 * 152 + 96, local_60, local_50);
    *(uint32_u *)&local_170[4] = 0;
    v13 = *(uint64_u *)&local_170[8];
    if (__builtin_expect(!!((uint64_t)local_160 != v13 && v13 != 0), 0)) {
        sub_144d9c130(v13);
    }
    return;
}

uint64_t sub_14160c560(struct s_14160c560_0 *a1, struct s_14160c560_1 *a2, struct s_14160c560_2 *a3)
{
    uint128_t xmm5;
    uint128_t ymm5h;
    void *v1, *v3, *v6, *v8, *v9, *v12, *v51, *v54, *v58, *v61, *v65;
    uint32_t v2, v7, v13, v14, v49, v50, v55, v57, v62, v63;
    uint64_t v4, v10, v15, v17, v20, v52, v56, v59, v64;
    uint8_t v5, v11, v53, v60;
    v256_t v16, v18, v19, v23, v24, v25, v26, v28, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41,
        v42, v43, v44, v45, v46;
    uint128_t v21, v22, v27, v29, v30, v47, v48;

    if (a3->f0xc_32 != 0) {
        memset(a3->f0x0_64, 0, (uint64_t)a3->f0x8_32 << 2);
        xmm5 = __clobbered_xmm5;
        ymm5h = __clobbered_ymm5h;
    }
    v2 = a1->f0x4_32;
    v1 = (void *)a1->f0x8_64;
    if (v2 != 0) {
        v3 = (void *)a3->f0x0_64;
        v4 = 0;
        for (;;) {
            v5 = *(uint8_t *)(v1 + v4);
            v4 = v4 + 1;
            v6 = v3 + ((uint64_t)((uint32_t)v5 >> 5) << 2);
            *(uint32_u *)v6 = *(uint32_u *)v6 | ((uint32_t)1 << (v5 & 0x1f));
            if (v2 == v4) break;
        }
    }
    v7 = a2->f0x8_32;
    if (__builtin_expect(!!(v7 != 0), 0)) {
        v9 = (void *)a3->f0x0_64;
        v8 = (void *)a2->f0x0_64;
        v10 = 0;
        for (;;) {
            v11 = *(uint8_t *)(v8 + v10);
            v10 = v10 + 1;
            v12 = v9 + ((uint64_t)((uint32_t)v11 >> 5) << 2);
            *(uint32_u *)v12 = *(uint32_u *)v12 | ((uint32_t)1 << (v11 & 0x1f));
            if (v7 == v10) break;
        }
    }
    v13 = a3->f0x8_32;
    if (__builtin_expect(!!(v13 == 0), 1)) {
        v14 = 0;
    } else {
        v15 = a3->f0x0_64;
        v16 = concat256_128(ymm5h, xmm5);
        v17 = ((uint64_t)v13 + 7) & 0xfffffffffffffff8;
        v18 = zext256_64((uint64_t)v13 - 1);
        v19 = xor256(v_shuffle64x4(v18, v18, 0, 0, 0, 0), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
        v20 = 0;
        v21 = 0;
        v22 = 0;
        do {
            v23 = v_shuffle64x4(zext256_64(v20), zext256_64(v20), 0, 0, 0, 0);
            v24 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(or256(v23, v256(0x7, 0x6, 0x5, 0x4)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v19)), v_truncsats32to16x8(v_sgt64x4(xor256(or256(v23, v256(0x3, 0x2, 0x1, 0x0)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v19)));
            v25 = v_shuffle64x4(v24, v24, 0, 2, 1, 3);
            v26 = xor256(v25, v_eq32x8(v16, v16));
            v27 = ((uint128_t)v_truncsats32to16x4(extract128_256(v26, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v26));
            v28 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v27, v27, 0, 2, 1, 3)), 31);
            __unknown("unlifted vpmaskmovd mem=read",   v15,   v20,   trunc128_256(v28),   extract128_256(v28, 128),   &v29,   &v30);
            v20 = v20 + 8;
            v31 = concat256_128(v29, v30);
            v32 = and256(v31, v256(0xf0f0f0f0f0f0f0f, 0xf0f0f0f0f0f0f0f, 0xf0f0f0f0f0f0f0f, 0xf0f0f0f0f0f0f0f));
            v33 = and256(v_lshr16x16(v31, 4), v256(0xf0f0f0f0f0f0f0f, 0xf0f0f0f0f0f0f0f, 0xf0f0f0f0f0f0f0f, 0xf0f0f0f0f0f0f0f));
            v34 = v_add8x32(concat256_128(pshufb(u128(0x403030203020201, 0x302020102010100), extract128_256(v33, 128)), pshufb(u128(0x403030203020201, 0x302020102010100), trunc128_256(v33))), concat256_128(pshufb(u128(0x403030203020201, 0x302020102010100), extract128_256(v32, 128)), pshufb(u128(0x403030203020201, 0x302020102010100), trunc128_256(v32))));
            v35 = v_shuffle32x8(v34, v256(0, 0, 0, 0), 2, 10, 3, 11, 6, 14, 7, 15);
            v36 = v_shuffle32x8(v34, v256(0, 0, 0, 0), 0, 8, 1, 9, 4, 12, 5, 13);
            v37 = or256(v_subsatu8x32(v35, v256(0, 0, 0, 0)), v_subsatu8x32(v256(0, 0, 0, 0), v35));
            v38 = v_add16x16(and256(v37, v256(0xff00ff00ff00ff, 0xff00ff00ff00ff, 0xff00ff00ff00ff, 0xff00ff00ff00ff)), v_lshr16x16(v37, 8));
            v39 = v_add32x8(and256(v38, v256(0xffff0000ffff, 0xffff0000ffff, 0xffff0000ffff, 0xffff0000ffff)), v_lshr32x8(v38, 16));
            v40 = or256(v_subsatu8x32(v36, v256(0, 0, 0, 0)), v_subsatu8x32(v256(0, 0, 0, 0), v36));
            v41 = v_add16x16(and256(v40, v256(0xff00ff00ff00ff, 0xff00ff00ff00ff, 0xff00ff00ff00ff, 0xff00ff00ff00ff)), v_lshr16x16(v40, 8));
            v42 = v_add32x8(and256(v41, v256(0xffff0000ffff, 0xffff0000ffff, 0xffff0000ffff, 0xffff0000ffff)), v_lshr32x8(v41, 16));
            v43 = concat256_128(v_truncsatsu16to8x16(v_add64x4(and256(v39, v256(0xffffffff, 0xffffffff, 0xffffffff, 0xffffffff)), v_lshr64x4(v39, 32))), v_truncsatsu16to8x16(v_add64x4(and256(v42, v256(0xffffffff, 0xffffffff, 0xffffffff, 0xffffffff)), v_lshr64x4(v42, 32))));
            v44 = concat256_128(v22, v21);
            v45 = v_add32x8(v_shuffle64x4(v43, v43, 0, 2, 1, 3), v44);
            v21 = trunc128_256(v45);
            v22 = extract128_256(v45, 128);
        } while (v17 != v20);
        v46 = v_select32x8(v_shuffle64x4(v25, v25, 0, 2, 1, 3), v44, v45);
        v47 = v_add32x4(v_shuffle32x4(extract128_256(v46, 128), trunc128_256(v46), 0, 2, 4, 6), v_shuffle32x4(extract128_256(v46, 128), trunc128_256(v46), 1, 3, 5, 7));
        v48 = v_add32x4(v_shuffle32x4(v47, v47, 0, 2, 4, 6), v_shuffle32x4(v47, v47, 1, 3, 5, 7));
        v14 = v_add32x4(v_shuffle32x4(v48, v48, 0, 2, 4, 6), v_shuffle32x4(v48, v48, 1, 3, 5, 7));
    }
    v49 = a1->f0x4_32;
    if (__builtin_expect(!!(v14 == v49), 1)) {
        return (uint64_t)v1;
    }
    if (a3->f0xc_32 == 0) {
        v50 = v49;
    } else {
        memset(a3->f0x0_64, 0, (uint64_t)v13 << 2);
        v50 = a1->f0x4_32;
        v1 = (void *)a1->f0x8_64;
    }
    if (__builtin_expect(!!(v50 != 0), 0)) {
        v51 = (void *)a3->f0x0_64;
        v52 = 0;
        for (;;) {
            v53 = *(uint8_t *)(v1 + v52);
            v52 = v52 + 1;
            v54 = v51 + ((uint64_t)((uint32_t)v53 >> 5) << 2);
            *(uint32_u *)v54 = *(uint32_u *)v54 | ((uint32_t)1 << (v53 & 0x1f));
            if (v50 == v52) break;
        }
    }
    if (a1->f0x0_32 < v14) {
        v1 = (void *)sub_144d9c140(1, v14);
        v55 = a1->f0x4_32;
        if (__builtin_expect(!!(v55 != 0), 0)) {
            memcpy(v1, a1->f0x8_64, v55);
        }
        v56 = a1->f0x8_64;
        if (__builtin_expect(!!(v56 != 0), 0)) {
            sub_144d9c130(v56);
        }
        a1->f0x8_64 = (uint64_t)v1;
        a1->f0x0_32 = v14;
    }
    v57 = a2->f0x8_32;
    if (v57 == 0) {
        return (uint64_t)v1;
    }
    v58 = (void *)a2->f0x0_64;
    v59 = 0;
    for (;;) {
        v60 = *(uint8_t *)(v58 + v59);
        v1 = (void *)a3->f0x0_64;
        v61 = v1 + ((uint64_t)((uint32_t)v60 >> 5) << 2);
        v62 = *(uint32_u *)v61;
        if (!((v62 >> ((uint32_t)v60 & 0x1f)) & 1)) {
            v63 = a1->f0x4_32;
            *(uint32_u *)v61 = ((uint32_t)1 << (v60 & 0x1f)) | v62;
            if (__builtin_expect(!!(v63 == a1->f0x0_32), 0)) {
                sub_145ba7050(a1, (v63 > 1 ? v63 >> 1 : 1) + v63);
                v64 = a1->f0x4_32;
            } else {
                v64 = v63;
            }
            v65 = (void *)a1->f0x8_64;
            v1 = (void *)(uint64_t)(uint32_t)v64;
            a1->f0x4_32 = v64 + 1;
            *(uint8_t *)(v65 + (uint64_t)v1) = v60;
        }
        v59 = v59 + 1;
        if (v57 == v59) break;
    }
    return (uint64_t)v1;
}

void sub_14160c8d0(struct s_14160c8d0_0 *a1, struct s_14160c8d0_1 *a2, struct s_14160c8d0_2 *a3)
{
    uint128_t xmm5;
    uint128_t ymm5h;
    void *v1, *v3, *v7, *v9, *v10, *v14, *v53, *v57, *v58, *v62, *v70;
    uint32_t v2, v8, v15, v16, v51, v52, v59, v61, v67, v68;
    uint64_t v4, v5, v11, v12, v17, v19, v22, v54, v55, v60, v63, v64, v66, v69;
    uint16_t v6, v13, v56, v65;
    v256_t v18, v20, v21, v25, v26, v27, v28, v30, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43,
        v44, v45, v46, v47, v48;
    uint128_t v23, v24, v29, v31, v32, v49, v50;

    if (a3->f0xc_32 != 0) {
        memset(a3->f0x0_64, 0, (uint64_t)a3->f0x8_32 << 2);
        xmm5 = __clobbered_xmm5;
        ymm5h = __clobbered_ymm5h;
    }
    v1 = (void *)a1->f0x8_64;
    v2 = a1->f0x4_32;
    if (v2 != 0) {
        v3 = (void *)a3->f0x0_64;
        v4 = (uint64_t)v2 << 1;
        v5 = 0;
        for (;;) {
            v6 = *(uint16_u *)(v1 + v5);
            v5 = v5 + 2;
            v7 = v3 + ((uint64_t)((uint32_t)v6 >> 5) << 2);
            *(uint32_u *)v7 = *(uint32_u *)v7 | ((uint32_t)1 << ((uint8_t)v6 & 0x1f));
            if (v4 == v5) break;
        }
    }
    v8 = a2->f0x8_32;
    if (__builtin_expect(!!(v8 != 0), 0)) {
        v9 = (void *)a2->f0x0_64;
        v10 = (void *)a3->f0x0_64;
        v11 = (uint64_t)v8 << 1;
        v12 = 0;
        do {
            v13 = *(uint16_u *)(v9 + v12);
            v12 = v12 + 2;
            v14 = v10 + ((uint64_t)((uint32_t)v13 >> 5) << 2);
            *(uint32_u *)v14 = *(uint32_u *)v14 | ((uint32_t)1 << ((uint8_t)v13 & 0x1f));
        } while (v11 != v12);
    }
    v15 = a3->f0x8_32;
    if (__builtin_expect(!!(v15 == 0), 1)) {
        v16 = 0;
    } else {
        v17 = a3->f0x0_64;
        v18 = concat256_128(ymm5h, xmm5);
        v19 = ((uint64_t)v15 + 7) & 0xfffffffffffffff8;
        v20 = zext256_64((uint64_t)v15 - 1);
        v21 = xor256(v_shuffle64x4(v20, v20, 0, 0, 0, 0), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
        v22 = 0;
        v23 = 0;
        v24 = 0;
        do {
            v25 = v_shuffle64x4(zext256_64(v22), zext256_64(v22), 0, 0, 0, 0);
            v26 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(or256(v25, v256(0x7, 0x6, 0x5, 0x4)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v21)), v_truncsats32to16x8(v_sgt64x4(xor256(or256(v25, v256(0x3, 0x2, 0x1, 0x0)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v21)));
            v27 = v_shuffle64x4(v26, v26, 0, 2, 1, 3);
            v28 = xor256(v27, v_eq32x8(v18, v18));
            v29 = ((uint128_t)v_truncsats32to16x4(extract128_256(v28, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v28));
            v30 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v29, v29, 0, 2, 1, 3)), 31);
            __unknown("unlifted vpmaskmovd mem=read",   v17,   v22,   trunc128_256(v30),   extract128_256(v30, 128),   &v31,   &v32);
            v22 = v22 + 8;
            v33 = concat256_128(v31, v32);
            v34 = and256(v33, v256(0xf0f0f0f0f0f0f0f, 0xf0f0f0f0f0f0f0f, 0xf0f0f0f0f0f0f0f, 0xf0f0f0f0f0f0f0f));
            v35 = and256(v_lshr16x16(v33, 4), v256(0xf0f0f0f0f0f0f0f, 0xf0f0f0f0f0f0f0f, 0xf0f0f0f0f0f0f0f, 0xf0f0f0f0f0f0f0f));
            v36 = v_add8x32(concat256_128(pshufb(u128(0x403030203020201, 0x302020102010100), extract128_256(v35, 128)), pshufb(u128(0x403030203020201, 0x302020102010100), trunc128_256(v35))), concat256_128(pshufb(u128(0x403030203020201, 0x302020102010100), extract128_256(v34, 128)), pshufb(u128(0x403030203020201, 0x302020102010100), trunc128_256(v34))));
            v37 = v_shuffle32x8(v36, v256(0, 0, 0, 0), 2, 10, 3, 11, 6, 14, 7, 15);
            v38 = v_shuffle32x8(v36, v256(0, 0, 0, 0), 0, 8, 1, 9, 4, 12, 5, 13);
            v39 = or256(v_subsatu8x32(v37, v256(0, 0, 0, 0)), v_subsatu8x32(v256(0, 0, 0, 0), v37));
            v40 = v_add16x16(and256(v39, v256(0xff00ff00ff00ff, 0xff00ff00ff00ff, 0xff00ff00ff00ff, 0xff00ff00ff00ff)), v_lshr16x16(v39, 8));
            v41 = v_add32x8(and256(v40, v256(0xffff0000ffff, 0xffff0000ffff, 0xffff0000ffff, 0xffff0000ffff)), v_lshr32x8(v40, 16));
            v42 = or256(v_subsatu8x32(v38, v256(0, 0, 0, 0)), v_subsatu8x32(v256(0, 0, 0, 0), v38));
            v43 = v_add16x16(and256(v42, v256(0xff00ff00ff00ff, 0xff00ff00ff00ff, 0xff00ff00ff00ff, 0xff00ff00ff00ff)), v_lshr16x16(v42, 8));
            v44 = v_add32x8(and256(v43, v256(0xffff0000ffff, 0xffff0000ffff, 0xffff0000ffff, 0xffff0000ffff)), v_lshr32x8(v43, 16));
            v45 = concat256_128(v_truncsatsu16to8x16(v_add64x4(and256(v41, v256(0xffffffff, 0xffffffff, 0xffffffff, 0xffffffff)), v_lshr64x4(v41, 32))), v_truncsatsu16to8x16(v_add64x4(and256(v44, v256(0xffffffff, 0xffffffff, 0xffffffff, 0xffffffff)), v_lshr64x4(v44, 32))));
            v46 = concat256_128(v24, v23);
            v47 = v_add32x8(v_shuffle64x4(v45, v45, 0, 2, 1, 3), v46);
            v23 = trunc128_256(v47);
            v24 = extract128_256(v47, 128);
        } while (v19 != v22);
        v48 = v_select32x8(v_shuffle64x4(v27, v27, 0, 2, 1, 3), v46, v47);
        v49 = v_add32x4(v_shuffle32x4(extract128_256(v48, 128), trunc128_256(v48), 0, 2, 4, 6), v_shuffle32x4(extract128_256(v48, 128), trunc128_256(v48), 1, 3, 5, 7));
        v50 = v_add32x4(v_shuffle32x4(v49, v49, 0, 2, 4, 6), v_shuffle32x4(v49, v49, 1, 3, 5, 7));
        v16 = v_add32x4(v_shuffle32x4(v50, v50, 0, 2, 4, 6), v_shuffle32x4(v50, v50, 1, 3, 5, 7));
    }
    v51 = a1->f0x4_32;
    if (v16 == v51) {
        return;
    }
    if (a3->f0xc_32 == 0) {
        v52 = v51;
    } else {
        memset(a3->f0x0_64, 0, (uint64_t)v15 << 2);
        v52 = a1->f0x4_32;
        v1 = (void *)a1->f0x8_64;
    }
    if (__builtin_expect(!!(v52 != 0), 0)) {
        v53 = (void *)a3->f0x0_64;
        v54 = (uint64_t)v52 << 1;
        v55 = 0;
        for (;;) {
            v56 = *(uint16_u *)(v1 + v55);
            v55 = v55 + 2;
            v57 = v53 + ((uint64_t)((uint32_t)v56 >> 5) << 2);
            *(uint32_u *)v57 = *(uint32_u *)v57 | ((uint32_t)1 << ((uint8_t)v56 & 0x1f));
            if (v54 == v55) break;
        }
    }
    if (a1->f0x0_32 < v16) {
        v58 = (void *)sub_144d9c140(2, (uint64_t)v16 << 1);
        v59 = a1->f0x4_32;
        if (__builtin_expect(!!(v59 != 0), 0)) {
            memcpy(v58, a1->f0x8_64, (uint64_t)v59 << 1);
        }
        v60 = a1->f0x8_64;
        if (__builtin_expect(!!(v60 != 0), 0)) {
            sub_144d9c130(v60);
        }
        a1->f0x8_64 = (uint64_t)v58;
        a1->f0x0_32 = v16;
    }
    v61 = a2->f0x8_32;
    if (v61 == 0) {
        return;
    }
    v62 = (void *)a2->f0x0_64;
    v63 = (uint64_t)v61 << 1;
    v64 = 0;
    do {
        v65 = *(uint16_u *)(v62 + v64);
        v66 = a3->f0x0_64 + ((uint64_t)((uint32_t)v65 >> 5) << 2);
        v67 = *(uint32_u *)v66;
        if ((v67 >> ((uint32_t)v65 & 0x1f)) & 1) goto continue_b23;
        *(uint32_u *)v66 = ((uint32_t)1 << ((uint8_t)v65 & 0x1f)) | v67;
        v68 = a1->f0x4_32;
        if (__builtin_expect(!!(v68 == a1->f0x0_32), 0)) {
            sub_145ddade0(a1, (v68 > 1 ? v68 >> 1 : 1) + v68);
            v69 = a1->f0x4_32;
        } else {
            v69 = v68;
        }
        v70 = (void *)a1->f0x8_64;
        a1->f0x4_32 = v69 + 1;
        *(uint16_u *)(v70 + ((uint64_t)(uint32_t)v69 << 1)) = v65;
    continue_b23:
        v64 = v64 + 2;
    } while (v63 != v64);
    return;
}

int32_t sub_14160cc40(uint32_t a1)
{
    uint64_t v1, v3, v4, v8, v9, v17, v27, v37, v47, v57, v67, v77, v87, v90, v93, v95, v97, v99, v101,
        v103, v105, v107, v125, v135, v137, v138, v139, v140, v141, v142, v143, v144, v145, v146, v148,
        v150, v154, v158;
    uint32_t v2, v5, v6, v13, v14, v22, v24, v32, v34, v42, v44, v52, v54, v62, v64, v72, v74, v82, v84,
        v109, v110, v112, v113, v114, v115, v116, v119, v120, v121, v122, v123, v124, v126, v127, v128,
        v129, v130, v132, v133, v134, v136, v151, v153, v157;
    void *v7, *v10, *v11, *v12, *v15, *v16, *v18, *v19, *v20, *v21, *v23, *v25, *v26, *v28, *v29, *v30,
        *v31, *v33, *v35, *v36, *v38, *v39, *v40, *v41, *v43, *v45, *v46, *v48, *v49, *v50, *v51, *v53,
        *v55, *v56, *v58, *v59, *v60, *v61, *v63, *v65, *v66, *v68, *v69, *v70, *v71, *v73, *v75, *v76,
        *v78, *v79, *v80, *v81, *v83, *v85, *v86, *v88, *v89, *v91, *v92, *v94, *v96, *v98, *v100, *v102,
        *v104, *v106, *v111, *v117, *v131, *v147, *v149, *v152, *v155;
    uint8_t v108;
    uint128_t v118, v156;
    uint64_t local_78;

    v1 = sub_1441ca110(a1);
    if (__builtin_expect(!!((uint16_t)v1 != 0xffff), 1)) {
        return v1;
    }
    v2 = *(uint32_u *)&g_14ab7a0a4;
    if (v2 != *(uint32_u *)&g_14ab7a0a0) {
        v3 = v2;
        v4 = *(uint64_u *)&g_14ab7a0a8;
    } else {
        v5 = (v2 > 1 ? v2 >> 1 : 1) + v2;
        v4 = sub_144d9c140(8, (uint64_t)v5 * 152);
        v6 = *(uint32_u *)&g_14ab7a0a4;
        v7 = *(ptr_u *)&g_14ab7a0a8;
        if (v6 != 0) {
            v8 = (uint64_t)v6 * 152;
            v9 = 0;
            do {
                v10 = (void *)(v4 + v9);
                if (v10 == NULL) goto continue_b22;
                *(uint128_u *)v10 = 0;
                v11 = v7 + v9;
                v12 = v11 + 4;
                v14 = *(uint32_u *)v11;
                v13 = *(uint32_u *)v12;
                if (__builtin_expect(!!(((v14 != 0) | (v13 == 0)) != 1), 1)) {
                    local_78 = (uint64_t)v7;
                    v15 = v10 + 8;
                    *(uint64_u *)v15 = 0;
                    *(uint32_u *)v10 = 0;
                    v16 = (void *)sub_144d9c140(2, (uint64_t)v13 << 1);
                    *(ptr_u *)v15 = v16;
                    if (__builtin_expect(!!(v16 == NULL), 0)) {
                        __trap("bp");
                    }
                    *(uint32_u *)v10 = v13;
                    memcpy(v16, *(uint64_u *)(v11 + 8), (uint64_t)*(uint32_u *)v12 << 1);
                    v17 = *(uint64_u *)v15;
                    *(uint64_u *)v11 = 0;
                    *(uint64_u *)v10 = *(uint64_u *)v11;
                    if (v17 != 0) {
                        sub_144d9c130(v17);
                    }
                } else {
                    *(uint32_u *)v10 = v14;
                    *(uint32_u *)(v10 + 4) = v13;
                    *(uint32_u *)v12 = 0;
                }
                v18 = v10 + 8;
                *(uint64_u *)v18 = 0;
                v19 = v11 + 8;
                *(uint64_u *)v19 = 0;
                *(uint32_u *)v11 = 0;
                *(uint64_u *)v18 = *(uint64_u *)v19;
                v20 = v10 + 16;
                *(uint128_u *)v20 = 0;
                v21 = v11 + 20;
                v22 = *(uint32_u *)v21;
                v23 = v11 + 16;
                v24 = *(uint32_u *)v23;
                if (__builtin_expect(!!(((v24 != 0) | (v22 == 0)) != 1), 1)) {
                    local_78 = (uint64_t)v7;
                    v25 = v10 + 24;
                    *(uint64_u *)v25 = 0;
                    *(uint32_u *)v20 = 0;
                    v26 = (void *)sub_144d9c140(2, (uint64_t)v22 << 1);
                    *(ptr_u *)v25 = v26;
                    if (v26 == NULL) {
                        __trap("bp");
                    }
                    *(uint32_u *)v20 = v22;
                    memcpy(v26, *(uint64_u *)(v11 + 24), (uint64_t)*(uint32_u *)v21 << 1);
                    v27 = *(uint64_u *)v25;
                    *(uint64_u *)v23 = 0;
                    *(uint64_u *)v20 = *(uint64_u *)v23;
                    if (v27 != 0) {
                        sub_144d9c130(v27);
                    }
                } else {
                    *(uint32_u *)v20 = v24;
                    *(uint32_u *)(v10 + 20) = v22;
                    *(uint32_u *)v21 = 0;
                }
                v28 = v10 + 24;
                *(uint64_u *)v28 = 0;
                v29 = v11 + 24;
                *(uint64_u *)v29 = 0;
                *(uint64_u *)v28 = *(uint64_u *)v29;
                *(uint32_u *)v23 = 0;
                v30 = v10 + 32;
                *(uint128_u *)v30 = 0;
                v31 = v11 + 36;
                v32 = *(uint32_u *)v31;
                v33 = v11 + 32;
                v34 = *(uint32_u *)v33;
                if (__builtin_expect(!!(((v34 != 0) | (v32 == 0)) != 1), 1)) {
                    local_78 = (uint64_t)v7;
                    v35 = v10 + 40;
                    *(uint64_u *)v35 = 0;
                    *(uint32_u *)v30 = 0;
                    v36 = (void *)sub_144d9c140(2, (uint64_t)v32 << 1);
                    *(ptr_u *)v35 = v36;
                    if (v36 == NULL) {
                        __trap("bp");
                    }
                    *(uint32_u *)v30 = v32;
                    memcpy(v36, *(uint64_u *)(v11 + 40), (uint64_t)*(uint32_u *)v31 << 1);
                    v37 = *(uint64_u *)v35;
                    *(uint64_u *)v33 = 0;
                    *(uint64_u *)v30 = *(uint64_u *)v33;
                    if (v37 != 0) {
                        sub_144d9c130(v37);
                    }
                } else {
                    *(uint32_u *)v30 = v34;
                    *(uint32_u *)(v10 + 36) = v32;
                    *(uint32_u *)v31 = 0;
                }
                v38 = v10 + 40;
                *(uint64_u *)v38 = 0;
                v39 = v11 + 40;
                *(uint64_u *)v39 = 0;
                *(uint64_u *)v38 = *(uint64_u *)v39;
                *(uint32_u *)v33 = 0;
                v40 = v10 + 48;
                *(uint128_u *)v40 = 0;
                v41 = v11 + 52;
                v42 = *(uint32_u *)v41;
                v43 = v11 + 48;
                v44 = *(uint32_u *)v43;
                if (__builtin_expect(!!(((v44 != 0) | (v42 == 0)) != 1), 1)) {
                    local_78 = (uint64_t)v7;
                    v45 = v10 + 56;
                    *(uint64_u *)v45 = 0;
                    *(uint32_u *)v40 = 0;
                    v46 = (void *)sub_144d9c140(2, (uint64_t)v42 << 1);
                    *(ptr_u *)v45 = v46;
                    if (v46 == NULL) {
                        __trap("bp");
                    }
                    *(uint32_u *)v40 = v42;
                    memcpy(v46, *(uint64_u *)(v11 + 56), (uint64_t)*(uint32_u *)v41 << 1);
                    v47 = *(uint64_u *)v45;
                    *(uint64_u *)v43 = 0;
                    *(uint64_u *)v40 = *(uint64_u *)v43;
                    if (v47 != 0) {
                        sub_144d9c130(v47);
                    }
                } else {
                    *(uint32_u *)v40 = v44;
                    *(uint32_u *)(v10 + 52) = v42;
                    *(uint32_u *)v41 = 0;
                }
                v48 = v10 + 56;
                *(uint64_u *)v48 = 0;
                v49 = v11 + 56;
                *(uint64_u *)v49 = 0;
                *(uint64_u *)v48 = *(uint64_u *)v49;
                *(uint32_u *)v43 = 0;
                v50 = v10 + 64;
                *(uint128_u *)v50 = 0;
                v51 = v11 + 68;
                v52 = *(uint32_u *)v51;
                v53 = v11 + 64;
                v54 = *(uint32_u *)v53;
                if (__builtin_expect(!!(((v54 != 0) | (v52 == 0)) != 1), 1)) {
                    local_78 = (uint64_t)v7;
                    v55 = v10 + 72;
                    *(uint64_u *)v55 = 0;
                    *(uint32_u *)v50 = 0;
                    v56 = (void *)sub_144d9c140(2, (uint64_t)v52 << 1);
                    *(ptr_u *)v55 = v56;
                    if (v56 == NULL) {
                        __trap("bp");
                    }
                    *(uint32_u *)v50 = v52;
                    memcpy(v56, *(uint64_u *)(v11 + 72), (uint64_t)*(uint32_u *)v51 << 1);
                    v57 = *(uint64_u *)v55;
                    *(uint64_u *)v53 = 0;
                    *(uint64_u *)v50 = *(uint64_u *)v53;
                    if (v57 != 0) {
                        sub_144d9c130(v57);
                    }
                } else {
                    *(uint32_u *)v50 = v54;
                    *(uint32_u *)(v10 + 68) = v52;
                    *(uint32_u *)v51 = 0;
                }
                v58 = v10 + 72;
                *(uint64_u *)v58 = 0;
                v59 = v11 + 72;
                *(uint64_u *)v59 = 0;
                *(uint64_u *)v58 = *(uint64_u *)v59;
                *(uint32_u *)v53 = 0;
                v60 = v10 + 80;
                *(uint128_u *)v60 = 0;
                v61 = v11 + 84;
                v62 = *(uint32_u *)v61;
                v63 = v11 + 80;
                v64 = *(uint32_u *)v63;
                if (__builtin_expect(!!(((v64 != 0) | (v62 == 0)) != 1), 1)) {
                    local_78 = (uint64_t)v7;
                    v65 = v10 + 88;
                    *(uint64_u *)v65 = 0;
                    *(uint32_u *)v60 = 0;
                    v66 = (void *)sub_144d9c140(2, (uint64_t)v62 << 1);
                    *(ptr_u *)v65 = v66;
                    if (v66 == NULL) {
                        __trap("bp");
                    }
                    *(uint32_u *)v60 = v62;
                    memcpy(v66, *(uint64_u *)(v11 + 88), (uint64_t)*(uint32_u *)v61 << 1);
                    v67 = *(uint64_u *)v65;
                    *(uint64_u *)v60 = *(uint64_u *)v63;
                    *(uint64_u *)v63 = 0;
                    if (v67 != 0) {
                        sub_144d9c130(v67);
                    }
                } else {
                    *(uint32_u *)v60 = v64;
                    *(uint32_u *)(v10 + 84) = v62;
                    *(uint32_u *)v61 = 0;
                }
                v68 = v10 + 88;
                *(uint64_u *)v68 = 0;
                v69 = v11 + 88;
                *(uint64_u *)v69 = 0;
                *(uint64_u *)v68 = *(uint64_u *)v69;
                *(uint32_u *)v63 = 0;
                v70 = v10 + 96;
                *(uint128_u *)v70 = 0;
                v71 = v11 + 100;
                v72 = *(uint32_u *)v71;
                v73 = v11 + 96;
                v74 = *(uint32_u *)v73;
                if (__builtin_expect(!!(((v74 != 0) | (v72 == 0)) != 1), 1)) {
                    local_78 = (uint64_t)v7;
                    v75 = v10 + 104;
                    *(uint64_u *)v75 = 0;
                    *(uint32_u *)v70 = 0;
                    v76 = (void *)sub_144d9c140(2, (uint64_t)v72 << 1);
                    *(ptr_u *)v75 = v76;
                    if (v76 == NULL) {
                        __trap("bp");
                    }
                    *(uint32_u *)v70 = v72;
                    memcpy(v76, *(uint64_u *)(v11 + 104), (uint64_t)*(uint32_u *)v71 << 1);
                    v77 = *(uint64_u *)v75;
                    *(uint64_u *)v70 = *(uint64_u *)v73;
                    *(uint64_u *)v73 = 0;
                    if (v77 != 0) {
                        sub_144d9c130(v77);
                    }
                } else {
                    *(uint32_u *)v70 = v74;
                    *(uint32_u *)(v10 + 100) = v72;
                    *(uint32_u *)v71 = 0;
                }
                v78 = v10 + 104;
                *(uint64_u *)v78 = 0;
                v79 = v11 + 104;
                *(uint64_u *)v78 = *(uint64_u *)v79;
                *(uint64_u *)v79 = 0;
                *(uint32_u *)v73 = 0;
                v80 = v10 + 112;
                *(uint128_u *)v80 = 0;
                v81 = v11 + 116;
                v82 = *(uint32_u *)v81;
                v83 = v11 + 112;
                v84 = *(uint32_u *)v83;
                if (__builtin_expect(!!(((v84 != 0) | (v82 == 0)) != 1), 1)) {
                    local_78 = (uint64_t)v7;
                    v85 = v10 + 120;
                    *(uint64_u *)v85 = 0;
                    *(uint32_u *)v80 = 0;
                    v86 = (void *)sub_144d9c140(1, v82);
                    *(ptr_u *)v85 = v86;
                    if (v86 == NULL) {
                        __trap("bp");
                    }
                    *(uint32_u *)v80 = v82;
                    memcpy(v86, *(uint64_u *)(v11 + 120), *(uint32_u *)v81);
                    v87 = *(uint64_u *)v85;
                    *(uint64_u *)v80 = *(uint64_u *)v83;
                    *(uint64_u *)v83 = 0;
                    if (v87 != 0) {
                        sub_144d9c130(v87);
                    }
                } else {
                    *(uint32_u *)v80 = v84;
                    *(uint32_u *)(v10 + 116) = v82;
                    *(uint32_u *)v81 = 0;
                }
                v88 = v10 + 120;
                *(uint64_u *)v88 = 0;
                v89 = v11 + 120;
                *(uint64_u *)v88 = *(uint64_u *)v89;
                *(uint64_u *)v89 = 0;
                *(uint32_u *)v83 = 0;
                *(uint8_t *)(v10 + 128) = *(uint8_t *)(v11 + 128);
                *(uint8_t *)(v10 + 129) = *(uint8_t *)(v11 + 129);
                *(uint128_u *)(v10 + 132) = *(uint128_u *)(v11 + 132);
                *(uint8_t *)(v10 + 148) = *(uint8_t *)(v11 + 148);
            continue_b22:
                v9 = v9 + 152;
            } while (v8 != v9);
            v90 = 0;
            do {
                v91 = v7 + v90;
                *(uint32_u *)(v91 + 116) = 0;
                v92 = v91 + 120;
                v93 = *(uint64_u *)v92;
                if (v93 != 0) {
                    sub_144d9c130(v93);
                }
                *(uint32_u *)(v91 + 112) = 0;
                *(uint64_u *)v92 = 0;
                *(uint32_u *)(v91 + 100) = 0;
                v94 = v91 + 104;
                v95 = *(uint64_u *)v94;
                if (v95 != 0) {
                    sub_144d9c130(v95);
                }
                *(uint32_u *)(v91 + 96) = 0;
                *(uint64_u *)v94 = 0;
                *(uint32_u *)(v91 + 84) = 0;
                v96 = v91 + 88;
                v97 = *(uint64_u *)v96;
                if (v97 != 0) {
                    sub_144d9c130(v97);
                }
                *(uint32_u *)(v91 + 80) = 0;
                *(uint64_u *)v96 = 0;
                *(uint32_u *)(v91 + 68) = 0;
                v98 = v91 + 72;
                v99 = *(uint64_u *)v98;
                if (v99 != 0) {
                    sub_144d9c130(v99);
                }
                *(uint32_u *)(v91 + 64) = 0;
                *(uint64_u *)v98 = 0;
                *(uint32_u *)(v91 + 52) = 0;
                v100 = v91 + 56;
                v101 = *(uint64_u *)v100;
                if (v101 != 0) {
                    sub_144d9c130(v101);
                }
                *(uint32_u *)(v91 + 48) = 0;
                *(uint64_u *)v100 = 0;
                *(uint32_u *)(v91 + 36) = 0;
                v102 = v91 + 40;
                v103 = *(uint64_u *)v102;
                if (v103 != 0) {
                    sub_144d9c130(v103);
                }
                *(uint32_u *)(v91 + 32) = 0;
                *(uint64_u *)v102 = 0;
                *(uint32_u *)(v91 + 20) = 0;
                v104 = v91 + 24;
                v105 = *(uint64_u *)v104;
                if (v105 != 0) {
                    sub_144d9c130(v105);
                }
                *(uint32_u *)(v91 + 16) = 0;
                *(uint64_u *)v104 = 0;
                *(uint32_u *)(v91 + 4) = 0;
                v106 = v91 + 8;
                v107 = *(uint64_u *)v106;
                if (v107 != 0) {
                    sub_144d9c130(v107);
                }
                *(uint32_u *)v91 = 0;
                *(uint64_u *)v106 = 0;
                v90 = v90 + 152;
            } while (v8 != v90);
            v7 = *(ptr_u *)&g_14ab7a0a8;
        }
        if (v7 != NULL) {
            sub_144d9c130(v7);
        }
        *(uint64_u *)&g_14ab7a0a8 = v4;
        *(uint32_u *)&g_14ab7a0a0 = v5;
        v3 = *(uint32_u *)&g_14ab7a0a4;
    }
    *(uint32_u *)&g_14ab7a0a4 = v3 + 1;
    if (v4 != 0) {
        sub_1441caa80(v4 + (uint64_t)(uint32_t)v3 * 152, a1, (uint16_t)v2);
    }
    v108 = (uint8_t)a1 & 0x7f;
    v109 = a1 >> 7;
    for (;;) {
        v110 = *(uint32_u *)&g_14ab7a0b0;
        v111 = *(ptr_u *)&g_14ab7a0b8;
        if (__builtin_expect(!!(v110 == 0), 0)) {
            v112 = 0;
            v113 = 0;
        } else {
            v114 = v110 - 1;
            v115 = v109;
            for (;;) {
                v116 = v115 & v114;
                v117 = v111 + (uint64_t)v116 * 144;
                v118 = *(uint128_t *)v117;
                v119 = movemask8x16(v_eq8x16(v118, v_shuffle8x16((uint128_t)v108, (uint128_t)v108, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (__builtin_expect(!!(v119 != 0), 1)) {
                    v120 = (uint16_t)v119;
                    do {
                        v121 = ctz32(v120);
                        if (*(uint32_u *)(v117 + ((uint64_t)v121 << 3) + 16) != a1) goto continue_14160d704;
                        v122 = v110 << 4;
                        v123 = v121 | (v116 << 4);
                        if (v123 == v122) {
                            return (uint64_t)v2;
                        }
                        v124 = v122 - 1;
                        v125 = v123;
                        for (;;) {
                            if (!sub_overflow_s8(0, *(uint8_t *)(v111 + (uint64_t)((uint32_t)v125 >> 4) * 144 + ((uint32_t)v125 & 0xf)))) {
                                return (uint64_t)v2;
                            }
                            if (v124 != (uint32_t)v125) {
                                v125 = (uint32_t)(v125 + 1);
                            } else {
                                break;
                            }
                        }
                        return (uint64_t)v2;
                    continue_14160d704:
                        v126 = (v120 - 1) & v120;
                        v120 = v126;
                    } while (v120 != 0);
                }
                v127 = movemask8x16(v_select8x16(v118, v_neg8x16(v118), v118) & v_ne8x16(v118, 0));
                if (v127 != 0) break;
                v115 = v116 + 1;
            }
            v128 = *(uint32_u *)&g_14ab7a0b4;
            if (v128 != v110 * 1392 / 100) {
                v129 = ctz32(v127);
                *(uint8_t *)(v117 + v129) = v108;
                *(uint32_u *)&g_14ab7a0b4 = *(uint32_u *)&g_14ab7a0b4 + 1;
                v130 = (v116 << 4) | v129;
                v131 = *(ptr_u *)&g_14ab7a0b8;
                v132 = *(uint32_u *)&g_14ab7a0b0 << 4;
                if (v130 != v132) {
                    v133 = v130;
                    for (;;) {
                        if (!sub_overflow_s8(0, *(uint8_t *)(v131 + (uint64_t)(v133 >> 4) * 144 + (v133 & 0xf)))) break;
                        v134 = v133 + 1;
                        if (v132 == v134) {
                            v133 = v132;
                            break;
                        }
                        v133 = v134;
                    }
                } else {
                    v133 = v130;
                }
                v135 = (uint64_t)v131 + (uint64_t)(v133 >> 4) * 144 + ((uint64_t)(v133 & 0xf) << 3);
                *(uint32_u *)(v135 + 16) = a1;
                *(uint16_u *)(v135 + 20) = v2;
                v1 = v2;
                break;
            }
            v112 = v128;
            v113 = v110;
        }
        v136 = v112 << 1;
        v137 = mulhi_u64((uint64_t)(v136 < 17 ? 16 : v136) * 100 + 86, 0x2f149902f149903) - 1;
        v138 = (v137 >> 1) | v137;
        v139 = (v138 >> 2) | v138;
        v140 = (v139 >> 4) | v139;
        v141 = (v140 >> 8) | v140;
        v142 = ((v141 >> 16) | v141) + 1;
        v143 = (v142 & 0xfffffffffffffff0) * 9;
        v144 = sub_144d9c140(16, v143);
        *(uint64_u *)&g_14ab7a0b8 = v144;
        *(uint32_u *)&g_14ab7a0b0 = (uint32_t)(v142 >> 4);
        v145 = 0;
        do {
            *(uint64_u *)(v144 + v145) = 0x8080808080808080;
            *(uint64_u *)((void *)(v144 + v145) + 8) = 0x8080808080808080;
            v145 = v145 + 144;
        } while (v143 != v145);
        if (v113 != 0) {
            v146 = (uint64_t)v113 * 144 + (uint64_t)v111;
            v147 = v111;
            do {
                v148 = 0;
                do {
                    v149 = v147 + v148;
                    if (sub_overflow_s8(0, *(uint8_t *)v149)) goto continue_b100;
                    v150 = (uint64_t)v147 + (v148 << 3) + 16;
                    v151 = *(uint32_u *)v150;
                    v153 = *(uint32_u *)&g_14ab7a0b0 - 1;
                    v152 = *(ptr_u *)&g_14ab7a0b8;
                    v154 = (v151 >> 7) & v153;
                    for (;;) {
                        v155 = v152 + v154 * 144;
                        v156 = *(uint128_t *)v155;
                        v157 = movemask8x16(v_select8x16(v156, v_neg8x16(v156), v156) & v_ne8x16(v156, 0));
                        if (v157 != 0) break;
                        v154 = ((uint32_t)v154 + 1) & v153;
                    }
                    v158 = ctz32(v157);
                    *(uint8_t *)(v155 + v158) = (uint8_t)v151 & 0x7f;
                    *(uint64_u *)(v155 + (v158 << 3) + 16) = *(uint64_u *)v150;
                    *(uint8_t *)v149 = 128;
                continue_b100:
                    v148 = v148 + 1;
                } while (v148 != 16);
                v147 = v147 + 144;
            } while ((uint64_t)v147 != v146);
        }
        if (v111 != NULL) {
            sub_144d9c130(v111);
        }
    }
    return v1;
}
