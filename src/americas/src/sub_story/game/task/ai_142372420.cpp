#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_142372420.h"
#include "americas/src/sub_story/game/control/control_14053f9c0.h"
#include "americas/src/sub_story/game/renderer/renderer_141fb5180.h"
#include "americas/src/sub_story/game/task/ai_14235c630.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"

struct class_1461c0200 *class_1461c0200::ctor(void *a2, void *a3, void *a4)
{
    v256_t v1;
    void *v2, *v3, *v4, *v5;
    uint128_t v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24,
        v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v43, v44, v45, v46, v47, v48, v49, v50, v51;
    float v35, v36, v37, v38, v39, v40, v41, v42;

    v1 = *(v256_t *)&g_14615af80;
    this->f0x10_64 = 0;
    v2 = ((char *)((void *)this)) + 32;
    *(uint128_t *)v2 = trunc128_256(v1);
    v3 = ((char *)((void *)this)) + 48;
    *(uint64_u *)v3 = 0x3f80000000000000;
    *(uint64_u *)(((char *)(v3)) + 8) = 0x3f80000000000000;
    v4 = ((char *)((void *)this)) + 64;
    *(uint64_u *)v4 = 0;
    *(uint64_u *)(((char *)(v4)) + 8) = 0x3f8000003f800000;
    v5 = ((char *)((void *)this)) + 80;
    *(uint128_t *)v5 = 0;
    *(uint64_u *)(((char *)((void *)this)) + 96) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 104) = 0x3f800000;
    this->f0x70_32 = 2;
    *(v256_u *)(((char *)((void *)this)) + 116) = v1;
    this->vt = ((struct class_1461c0200_vtbl *)((void *)&g_1461c0200));
    v6 = v_fsub32x4(*(uint128_t *)a3, *(uint128_u *)a2);
    v7 = v_shuffle32x4(v_fmul32x4(v6, v6), 0, 0, 1, 2, 7);
    v8 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
    v9 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
    v10 = rsqrtps(v9);
    v11 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v10, v10), v9), u128(0x3f0000003f000000, 0x3f0000003f000000)), v10, v10), v6);
    v12 = v_shuffle32x4(v_fmul32x4(v11, u128(0x3f800000, 0x0)), 0, 0, 1, 2, 7);
    v13 = v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7));
    v14 = v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7));
    v15 = v_fadd32x4(v14, u128(0x358637bd358637bd, 0x358637bd358637bd));
    if ((v_fcmp_ugt32x4(v15, u128(0x3f8000003f800000, 0x3f8000003f800000)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
        v16 = v14 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
        v17 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v16);
        v18 = rsqrtps(v17);
        v19 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v17) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v18, v18), v17), u128(0x3f0000003f000000, 0x3f0000003f000000)), v18, v18), v17);
        v20 = v_fmul32x4(v14, v14);
        v21 = v_fmuladd32x4(v_fmuladd32x4(v16, v_fmuladd32x4(v16, v_fmuladd32x4(v16, u128(0xbaa57a2cbaa57a2c, 0xbaa57a2cbaa57a2c), u128(0x3bda90c53bda90c5, 0x3bda90c53bda90c5)), u128(0xbc8bfc66bc8bfc66, 0xbc8bfc66bc8bfc66)), u128(0x3cfd10f83cfd10f8, 0x3cfd10f83cfd10f8)), v_fmul32x4(v20, v20), v_fmuladd32x4(v16, v_fmuladd32x4(v16, v_fmuladd32x4(v16, u128(0xbd4d8392bd4d8392, 0xbd4d8392bd4d8392), u128(0x3db63a9e3db63a9e, 0x3db63a9e3db63a9e)), u128(0xbe5bbfcabe5bbfca, 0xbe5bbfcabe5bbfca)), u128(0x3fc90fda3fc90fda, 0x3fc90fda3fc90fda)));
        v22 = v_select32x4(v_fcmp_ole32x4(u128(0x3f7fffef3f7fffef, 0x3f7fffef3f7fffef), v16), 0x3f800000, v11);
        v23 = v_fmul32x4(v22, 0x3f800000);
        v24 = v_fmuladd32x4(u128(0x8000000080000000, 0x80000000bf800000), v_shuffle32x4(v22, v22, 1, 2, 4, 7), v_shuffle32x4(v23, v23, 2, 0, 5, 7));
        v25 = v_shuffle32x4(v_fmul32x4(v24, v24), 0, 0, 1, 2, 7);
        v26 = v_fadd32x4(v_shuffle32x4(v25, v25, 0, 2, 4, 6), v_shuffle32x4(v25, v25, 1, 3, 5, 7));
        v27 = v_fadd32x4(v_shuffle32x4(v26, v26, 0, 2, 4, 6), v_shuffle32x4(v26, v26, 1, 3, 5, 7));
        v28 = rsqrtps(v27);
        v29 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v28, v28), v27), u128(0x3f0000003f000000, 0x3f0000003f000000)), v28, v28), v24);
        v30 = insert128(0x3f800000, (uint32_t)-(int32_t)!(1.0f <= as_f32((uint32_t)v15)), 0, 32) & v_select32x4(insert128(v14, (uint32_t)-(int32_t)(as_f32((uint32_t)v14) + -1e-6f <= -1.0f), 0, 32), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb), v_select32x4(v14, v_fmuladd32x4(v_fneg32x4(v19), v21, u128(0x40490fdb40490fdb, 0x40490fdb40490fdb)), v_fmul32x4(v21, v19)));
        v31 = v_shuffle32x4(v29, v29, 1, 1, 3, 3);
        v32 = v_shuffle64x2(v29, v29, 1, 2);
        v33 = cosf(v30);
        v34 = sinf(v30);
        v35 = 1.0f - as_f32((uint32_t)v33);
        v36 = as_f32((uint32_t)v29) * v35;
        v37 = as_f32((uint32_t)v32) * as_f32((uint32_t)v34);
        v38 = as_f32((uint32_t)v31) * v36;
        v39 = as_f32((uint32_t)v32) * v36;
        v40 = as_f32((uint32_t)v32) * (as_f32((uint32_t)v31) * v35);
        v41 = as_f32((uint32_t)v31) * as_f32((uint32_t)v34);
        v42 = as_f32((uint32_t)v29) * as_f32((uint32_t)v34);
        v43 = v_shuffle32x4(v_shuffle32x4(insert128(v29, as_u32(f32_fma(v35, as_f32((uint32_t)v29) * as_f32((uint32_t)v29), as_f32((uint32_t)v33))), 0, 32), insert128(v31, as_u32(v38 + v37), 0, 32), 0, 4, 2, 3), insert128(v32, as_u32(v39 - v41), 0, 32), 0, 1, 4, 3);
        v44 = v_shuffle32x4(v_shuffle32x4(insert128(v31, as_u32(v38 - v37), 0, 32), insert128(v31, as_u32(f32_fma(v35, as_f32((uint32_t)v31) * as_f32((uint32_t)v31), as_f32((uint32_t)v33))), 0, 32), 0, 4, 2, 3), insert128(v32, as_u32(v40 + v42), 0, 32), 0, 1, 4, 3);
        v45 = v_shuffle32x4(v_shuffle32x4(insert128(v31, as_u32(v41 + v39), 0, 32), insert128(v32, as_u32(v40 - v42), 0, 32), 0, 4, 2, 3), insert128(v32, as_u32(f32_fma(v35, as_f32((uint32_t)v32) * as_f32((uint32_t)v32), as_f32((uint32_t)v33))), 0, 32), 0, 1, 4, 3);
    } else {
        v43 = 0x3f800000;
        v44 = 0x3f80000000000000;
        v45 = u128(0x3f800000, 0x0);
    }
    *(uint128_t *)v2 = v43;
    *(uint128_t *)v3 = v44;
    *(uint128_t *)v4 = v45;
    *(uint128_t *)v5 = v_fmul32x4(v_fadd32x4(*(uint128_t *)a2, *(uint128_u *)a3), u128(0x3f0000003f000000, 0x3f0000003f000000));
    v46 = v_fsub32x4(*(uint128_t *)a3, *(uint128_u *)a2);
    v47 = v_shuffle32x4(v_fmul32x4(v46, v46), 0, 0, 1, 2, 7);
    v48 = v_fadd32x4(v_shuffle32x4(v47, v47, 0, 2, 4, 6), v_shuffle32x4(v47, v47, 1, 3, 5, 7));
    v49 = v_fadd32x4(v_shuffle32x4(v48, v48, 0, 2, 4, 6), v_shuffle32x4(v48, v48, 1, 3, 5, 7));
    v50 = rsqrtps(v49);
    v51 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v49) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v50, v50), v49), u128(0x3f0000003f000000, 0x3f0000003f000000)), v50, v50), v49);
    *(uint128_t *)v3 = v_shuffle32x4(v44, v_fmul32x4(v51, u128(0x3f0000003f000000, 0x3f0000003f000000)), 0, 1, 2, 7);
    *(uint128_t *)v4 = v_shuffle32x4(v45, v51, 0, 1, 2, 7);
    *(uint128_t *)v2 = v_shuffle32x4(v43, *(uint128_u *)a4, 0, 1, 2, 7);
    return this;
}

void sub_142372810(uint32_t a1)
{
    uint32_t v1, v2, v3, v4, v7, v11;
    uint64_t v5, v6, v8, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26, v27, v28,
        v29, v30;
    void *v9, *v10;
    bool v12;

    if (a1 != 8) {
        return;
    }
    v1 = *(uint32_u *)g_14751b180;
    v2 = v1 << 4;
    if (v2 == 0) {
        v3 = 0;
    } else {
        v3 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(g_14751b180 + (uint64_t)(v3 >> 4) * 272 + (v3 & 0xf) + 16))) break;
            v4 = v3 + 1;
            if (v2 == v4) {
                v3 = v2;
                break;
            }
            v3 = v4;
        }
    }
    v5 = (uint64_t)(v1 & 0xfffffff) * 272;
    v6 = (uint64_t)(v3 >> 4) * 272 + (uint8_t)(v3 << 4);
    if (v6 == v5) {
        v7 = v1;
    } else {
        v8 = v5 + 16;
        v9 = (void *)(v6 + 16);
        do {
            v10 = *(ptr_u *)(g_14751b198 + (uint64_t)v9);
            if (v10 != NULL) {
                VCALL(v10, 0)(v10, 1);
            }
            if (v3 == v2) {
                v11 = v2;
                goto continue_b19;
            }
            v11 = v3 + 1;
            for (;;) {
                v12 = v11 == v2;
                if (v11 >= v2) {
                    if (v12) break;
                } else if (!sub_overflow_s8(0, *(uint8_t *)(g_14751b180 + (uint64_t)(v11 >> 4) * 272 + (v11 & 0xf) + 16))) goto continue_b19;
                v11 = v11 + 1;
            }
            v11 = v2;
        continue_b19:
            v9 = (void *)((uint64_t)(v11 >> 4) * 272 + (uint8_t)(v11 << 4) + 16);
            v3 = v11;
        } while ((uint64_t)v9 != v8);
        v7 = *(uint32_u *)g_14751b180;
    }
    if (v7 == 0) {
        *(uint32_u *)&g_14751b184 = 0;
        return;
    }
    v13 = (uint64_t)v7 * 272;
    v14 = 0;
    do {
        v15 = v14 + (uint64_t)g_14751b190;
        if (!sub_overflow_s8(0, *(uint8_t *)v15)) {
            *(uint8_t *)v15 = 128;
        }
        v16 = v14 + (uint64_t)g_14751b191;
        if (!sub_overflow_s8(0, *(uint8_t *)v16)) {
            *(uint8_t *)v16 = 128;
        }
        v17 = v14 + (uint64_t)g_14751b192;
        if (!sub_overflow_s8(0, *(uint8_t *)v17)) {
            *(uint8_t *)v17 = 128;
        }
        v18 = v14 + (uint64_t)g_14751b193;
        if (!sub_overflow_s8(0, *(uint8_t *)v18)) {
            *(uint8_t *)v18 = 128;
        }
        v19 = v14 + (uint64_t)g_14751b194;
        if (!sub_overflow_s8(0, *(uint8_t *)v19)) {
            *(uint8_t *)v19 = 128;
        }
        v20 = v14 + (uint64_t)g_14751b195;
        if (!sub_overflow_s8(0, *(uint8_t *)v20)) {
            *(uint8_t *)v20 = 128;
        }
        v21 = v14 + (uint64_t)g_14751b196;
        if (!sub_overflow_s8(0, *(uint8_t *)v21)) {
            *(uint8_t *)v21 = 128;
        }
        v22 = v14 + (uint64_t)g_14751b197;
        if (!sub_overflow_s8(0, *(uint8_t *)v22)) {
            *(uint8_t *)v22 = 128;
        }
        v23 = v14 + (uint64_t)g_14751b198;
        if (!sub_overflow_s8(0, *(uint8_t *)v23)) {
            *(uint8_t *)v23 = 128;
        }
        v24 = v14 + (uint64_t)g_14751b199;
        if (!sub_overflow_s8(0, *(uint8_t *)v24)) {
            *(uint8_t *)v24 = 128;
        }
        v25 = v14 + (uint64_t)g_14751b19a;
        if (!sub_overflow_s8(0, *(uint8_t *)v25)) {
            *(uint8_t *)v25 = 128;
        }
        v26 = v14 + (uint64_t)g_14751b19b;
        if (!sub_overflow_s8(0, *(uint8_t *)v26)) {
            *(uint8_t *)v26 = 128;
        }
        v27 = v14 + (uint64_t)g_14751b19c;
        if (!sub_overflow_s8(0, *(uint8_t *)v27)) {
            *(uint8_t *)v27 = 128;
        }
        v28 = v14 + (uint64_t)g_14751b19d;
        if (!sub_overflow_s8(0, *(uint8_t *)v28)) {
            *(uint8_t *)v28 = 128;
        }
        v29 = v14 + (uint64_t)g_14751b19e;
        if (!sub_overflow_s8(0, *(uint8_t *)v29)) {
            *(uint8_t *)v29 = 128;
        }
        v30 = v14 + (uint64_t)g_14751b19f;
        if (!sub_overflow_s8(0, *(uint8_t *)v30)) {
            *(uint8_t *)v30 = 128;
        }
        v14 = v14 + 272;
    } while (v13 != v14);
    *(uint32_u *)&g_14751b184 = 0;
    return;
}

void *sub_142372a30(struct s_142372a30_0 *a1)
{
    struct class_1461c0200 *v1;
    uint64_t v2, v3, v10, v11, v14, v20;
    uint32_t v4, v5, v7, v8, v9, v13, v15, v16, v17, v18, v19, v21, v22, v23, v24, v25, v26, v27, v28,
        v29, v30, v31, v32, v33, v34, v35, v36, v37;
    uint8_t v6;
    uint128_t v12;

    if (*(uint32_u *)&g_14751b184 == *(uint32_u *)g_14751b180 * 1392 / 100) {
        return NULL;
    }
    if (((uint8_t (*)(FD_ANYARGS))VCALL(a1, 0))(a1, 0xc31e8875)   == 0) {
        if (((uint8_t (*)(FD_ANYARGS))VCALL(a1, 0))(a1, 0x1180f0b8)   == 0) {
            if (((uint8_t (*)(FD_ANYARGS))VCALL(a1, 0))(a1, 0x38da06a2)   == 0) {
                if (((uint8_t (*)(FD_ANYARGS))VCALL(a1, 0))(a1, 0x55c9b570)   == 0) {
                    return NULL;
                }
                v1 = (struct class_1461c0200 *)sub_1423731c0(a1);
            } else {
                v1 = (struct class_1461c0200 *)sub_142373120(a1);
            }
        } else {
            v1 = (struct class_1461c0200 *)sub_142373050(a1);
        }
    } else {
        v1 = (struct class_1461c0200 *)sub_142372e20(a1);
    }
    v2 = (((uint64_t)a1 >> 33) ^ (uint64_t)a1) * 0xff51afd7ed558ccd;
    v3 = ((v2 >> 33) ^ v2) * 0xc4ceb9fe1a85ec53;
    v4 = (v3 >> 33) ^ v3;
    v5 = v4 >> 7;
    v6 = (uint8_t)v4 & 0x7f;
    v7 = *(uint32_u *)g_14751b180;
    if (v7 == 0) {
        __trap("bp");
    }
    v8 = v7 - 1;
    for (;;) {
        v9 = v5 & v8;
        v10 = (uint64_t)v9 * 272;
        v11 = v10 + (uint64_t)g_14751b190;
        v12 = *(uint128_t *)v11;
        v13 = movemask8x16(v_eq8x16(v12, v_shuffle8x16((uint128_t)v6, (uint128_t)v6, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v13 != 0) {
            v14 = v10 + (uint64_t)&g_14751b1a0;
            v15 = (uint16_t)v13;
            do {
                v16 = ctz32(v15);
                if (*(uint64_u *)(v14 + (v16 << 4)) != (uint64_t)a1) goto continue_142372b87;
                v17 = v7 << 4;
                v18 = v16 | (v9 << 4);
                if (v18 == v17) {
                    v19 = v17;
                    v20 = v19 >> 4;
                    v21 = v19 & 0xf;
                    *(ptr_u *)(g_14751b180 + v20 * 272 + (v21 << 4) + 40) = v1;
                    return (void *)v1;
                }
                v22 = v18;
                do {
                    if (!sub_overflow_s8(0, *(uint8_t *)(g_14751b180 + (uint64_t)(v22 >> 4) * 272 + (v22 & 0xf) + 16))) {
                        v19 = v22;
                        v20 = v19 >> 4;
                        v21 = v19 & 0xf;
                        *(ptr_u *)(g_14751b180 + v20 * 272 + (v21 << 4) + 40) = v1;
                        return (void *)v1;
                    }
                    v23 = v22 + 1;
                    v22 = v23;
                } while (v17 != v22);
                v19 = v17;
                v20 = v19 >> 4;
                v21 = v19 & 0xf;
                *(ptr_u *)(g_14751b180 + v20 * 272 + (v21 << 4) + 40) = v1;
                return (void *)v1;
            continue_142372b87:
                v24 = (v15 - 1) & v15;
                v15 = v24;
            } while (v15 != 0);
        }
        v25 = movemask8x16(v_select8x16(v12, v_neg8x16(v12), v12) & v_ne8x16(v12, 0));
        if (v25 == 0) goto continue_142372b9b;
        v26 = *(uint32_u *)&g_14751b184;
        if (__builtin_expect(!!(v26 == v7 * 1392 / 100), 1)) {
            __trap("bp");
        }
        v27 = ctz32(v25);
        v28 = v7 << 4;
        v29 = (v9 << 4) | v27;
        *(uint8_t *)(v11 + v27) = v6;
        *(uint32_u *)&g_14751b184 = v26 + 1;
        if (v29 == v28) {
            v30 = v28;
            v31 = v30 & 0xf;
            v20 = v30 >> 4;
            *(ptr_u *)(g_14751b180 + v20 * 272 + (v31 << 4) + 32) = a1;
            v21 = v31;
            break;
        }
        v32 = v29;
        do {
            if (sub_overflow_s8(0, *(uint8_t *)(g_14751b180 + (uint64_t)(v32 >> 4) * 272 + (v32 & 0xf) + 16))) goto continue_142372deb;
            v33 = v32;
            v34 = v33 & 0xf;
            v20 = v33 >> 4;
            *(ptr_u *)(g_14751b180 + v20 * 272 + (v34 << 4) + 32) = a1;
            v21 = v34;
            *(ptr_u *)(g_14751b180 + v20 * 272 + (v21 << 4) + 40) = v1;
            return (void *)v1;
        continue_142372deb:
            v35 = v32 + 1;
            v32 = v35;
        } while (v28 != v32);
        v36 = v28;
        v37 = v36 & 0xf;
        v20 = v36 >> 4;
        *(ptr_u *)(g_14751b180 + v20 * 272 + (v37 << 4) + 32) = a1;
        v21 = v37;
        break;
    continue_142372b9b:
        v5 = v9 + 1;
    }
    *(ptr_u *)(g_14751b180 + v20 * 272 + (v21 << 4) + 40) = v1;
    return (void *)v1;
}

struct class_1461c0200 *sub_142372e20(struct s_142372e20_0 *a1)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20,
        v21, v22, v23, v25, v26, v27;
    struct class_1461c0200 *v24;
    v256_t v28;
    uint128_t local_78;

    v1 = v_shuffle32x4(0, *(uint128_u *)(((char *)((void *)a1)) + 32), 4, 5, 6, 3);
    v2 = v_fmul32x4(v1, u128(0x3f22f9833f22f983, 0x3f22f9833f22f983));
    v3 = (v2 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000);
    v4 = v_ftosi_rtz32x4(v_fadd32x4(v2, v3));
    v5 = v_sitof32x4(v4);
    v6 = v_fmuladd32x4(v5, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v5, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v1));
    v7 = v_fmul32x4(v6, v6);
    v8 = v_fmuladd32x4(v_fmul32x4(v7, v6), v_fmuladd32x4(v7, v_fmuladd32x4(v7, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v6);
    v9 = v4 & u128(0x100000001, 0x100000001);
    v10 = v_fmuladd32x4(v7, v_fmuladd32x4(v7, v_fmuladd32x4(v7, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v11 = v_select32x4(v_eq32x4(v9, 0), v8, v10);
    v12 = v_select32x4(v_sub32x4(0, v9), v8, v10);
    v13 = v_select32x4(v_eq32x4(v4 & u128(0x200000002, 0x200000002), 0), v11, v11 ^ u128(0x8000000080000000, 0x8000000080000000));
    v14 = v_select32x4(v_eq32x4(v_sub32x4(v4, v_eq32x4(v3, v3)) & u128(0x200000002, 0x200000002), 0), v12, v12 ^ u128(0x8000000080000000, 0x8000000080000000));
    v15 = v13 ^ u128(0x8000000080000000, 0x8000000080000000);
    v16 = v_shuffle32x4(v14, v13, 2, 6, 3, 7);
    v17 = v_shuffle32x4(v_shuffle32x4(v15, v14, 2, 6, 3, 7), 0, 0, 1, 2, 7);
    v18 = (uint32_t)v13;
    v19 = v_shuffle32x4(v18, v18, 0, 0, 0, 0);
    v20 = (uint32_t)v14;
    v21 = v_shuffle32x4(v20, v20, 0, 0, 0, 0);
    v22 = v_fmul32x4(v16, v_shuffle32x4(v13, v14, 1, 1, 5, 4));
    VCALL(a1, 4)(a1, &local_78, v19, v21);
    v23 = local_78;
    v24 = (struct class_1461c0200 *)sub_144f97130(160);
    v25 = a1->f0x30_32;
    v26 = a1->f0x34_32;
    v27 = a1->f0x38_32;
    v28 = *(v256_t *)&g_14615af80;
    *(uint128_t *)(((char *)((void *)v24)) + 80) = v23;
    *(uint64_u *)(((char *)((void *)v24)) + 96) = 0;
    *(uint64_u *)(((char *)((void *)v24)) + 104) = 0x3f800000;
    v24->f0x70_32 = 0;
    *(v256_u *)(((char *)((void *)v24)) + 116) = v28;
    v24->vt = ((struct class_1461c0200_vtbl *)((void *)&g_1461c0200));
    *(uint128_t *)(((char *)((void *)v24)) + 32) = v_shuffle32x4(v_fmul32x4(v16, v_shuffle32x4(v14, v15, 1, 1, 5, 5)), v_shuffle32x4(v25, v25, 0, 0, 0, 0), 0, 1, 2, 7);
    *(uint128_t *)(((char *)((void *)v24)) + 48) = v_shuffle32x4(v_fmuladd32x4(v17, v21, v_fmul32x4(v22, v19)), v_shuffle32x4(v26, v26, 0, 0, 0, 0), 0, 1, 2, 7);
    *(uint128_t *)(((char *)((void *)v24)) + 64) = v_shuffle32x4(v_fmuladd32x4(v_fneg32x4(v19), v17, v_fmul32x4(v22, v21)), v_shuffle32x4(v27, v27, 0, 0, 0, 0), 0, 1, 2, 7);
    v24->f0x10_64 = (uint64_t)a1;
    return v24;
}

struct class_1461c0200 *sub_142373050(struct s_142373050_0 *a1)
{
    uint128_t v1, v3, v4, v5;
    struct class_1461c0200 *v2;
    v256_t v6;
    void *v7, *v8;
    uint128_t local_38;

    VCALL(a1, 4)(a1, &local_38);
    v1 = local_38;
    v2 = (struct class_1461c0200 *)sub_144f97130(160);
    v3 = a1->f0x20_32;
    v4 = a1->f0x24_32;
    v5 = a1->f0x28_32;
    v2->f0x20_32 = 0x3f800000;
    *(uint128_u *)(((char *)((void *)v2)) + 36) = 0;
    v2->f0x34_32 = 0x3f800000;
    *(uint128_u *)(((char *)((void *)v2)) + 56) = 0;
    v2->f0x48_64 = 0x3f800000;
    v6 = *(v256_t *)&g_14615af80;
    *(uint128_t *)(((char *)((void *)v2)) + 80) = v1;
    *(uint64_u *)(((char *)((void *)v2)) + 96) = 0;
    *(uint64_u *)(((char *)((void *)v2)) + 104) = 0x3f800000;
    v2->f0x70_32 = 0;
    *(v256_u *)(((char *)((void *)v2)) + 116) = v6;
    v2->vt = ((struct class_1461c0200_vtbl *)((void *)&g_1461c0200));
    *(uint128_t *)&v2->f0x20_32 = v_shuffle32x4(v_shuffle32x4(v3, v3, 0, 0, 0, 0), *(uint128_u *)&v2->f0x20_32, 4, 5, 6, 3);
    v7 = ((char *)((void *)v2)) + 48;
    *(uint128_t *)v7 = v_shuffle32x4(v_shuffle32x4(v4, v4, 0, 0, 0, 0), *(uint128_u *)v7, 4, 5, 6, 3);
    v8 = ((char *)((void *)v2)) + 64;
    *(uint128_t *)v8 = v_shuffle32x4(v_shuffle32x4(v5, v5, 0, 0, 0, 0), *(uint128_u *)v8, 4, 5, 6, 3);
    v2->f0x10_64 = (uint64_t)a1;
    return v2;
}

struct class_1461c0200 *sub_142373120(struct s_142373120_0 *a1)
{
    struct class_1461c0200 *v1;
    uint128_t v2;
    v256_t v3;

    v1 = (struct class_1461c0200 *)sub_144f97130(160);
    v2 = v_shuffle32x4(trunc128_256(*(v256_t *)&g_14615af80), (uint128_t)a1->f0x20_32, 0, 1, 2, 4);
    VCALL(a1, 4)(a1, ((char *)((void *)v1)) + 80);
    *(uint64_u *)(((char *)((void *)v1)) + 48) = 0x3f80000000000000;
    *(uint64_u *)(((char *)((void *)v1)) + 56) = 0x3f80000000000000;
    *(uint64_u *)(((char *)((void *)v1)) + 64) = 0;
    *(uint64_u *)(((char *)((void *)v1)) + 72) = 0x3f8000003f800000;
    v3 = *(v256_t *)&g_14615af80;
    *(uint64_u *)(((char *)((void *)v1)) + 96) = 0;
    *(uint64_u *)(((char *)((void *)v1)) + 104) = 0x3f800000;
    v1->f0x70_32 = 1;
    *(v256_u *)(((char *)((void *)v1)) + 116) = v3;
    v1->vt = ((struct class_1461c0200_vtbl *)((void *)&g_1461c0200));
    *(uint128_t *)(((char *)((void *)v1)) + 32) = v2;
    v1->f0x10_64 = (uint64_t)a1;
    return v1;
}

struct class_1461c0200 *sub_1423731c0(struct s_1423731c0_0 *a1)
{
    struct class_1461c0200 *v1;
    uint128_t v2;
    uint128_t local_48;
    uint128_t local_38;
    uint128_t local_28;

    v1 = (struct class_1461c0200 *)sub_144f97130(160);
    v2 = a1->f0x30_32;
    local_28 = v_shuffle32x4(v2, v2, 0, 0, 0, 0);
    local_38 = *(uint128_t *)(((char *)((void *)a1)) + 32);
    local_48 = *(uint128_t *)(((char *)((void *)a1)) + 16);
    ((struct class_1461c0200 *)(v1))->ctor(&local_48, &local_38, &local_28);
    v1->f0x10_64 = (uint64_t)a1;
    return v1;
}
