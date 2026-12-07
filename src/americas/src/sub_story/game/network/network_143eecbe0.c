#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_143eecbe0.h"
#include "americas/src/sub_story/game/renderer/renderer_140034eb0.h"
#include "americas/src/sub_story/game/system/system_143ef2b00.h"
#include "americas/src/sub_story/game/network/network_1455c7dc0.h"

void sub_143eecbe0(void *a1, void *a2, uint32_t a3)
{
    uint64_t v1, v3, v4, v7, v11, v16;
    uint32_t v2, v14;
    uint128_t v5, v6, v8, v9, v12, v13, v17, v19, v20, v21;
    v256_t v10, v18;
    void *v15;
    uint8_t local_38[48];

    v1 = (uint64_t)local_38 & 0xffffffffffffffe0;
    if (a3 > 7) {
        v2 = a3 >> 3;
        v3 = (uint64_t)v2 << 4;
        v4 = 0;
        v5 = 0;
        v6 = 0;
        do {
            v7 = v4 + 16;
            __unknown("unlifted vcvtph2ps mem=read",   a2,   (uint32_t)v4 & 0xfffffff0,   &v8,   &v9);
            v10 = v_fadd32x8(concat256_128(v6, v5), concat256_128(v8, v9));
            v4 = v7;
            v5 = trunc128_256(v10);
            v6 = extract128_256(v10, 128);
        } while (v3 != v4);
        v11 = v2 << 4;
        v12 = trunc128_256(v10);
        v13 = extract128_256(v10, 128);
    } else {
        v11 = 0;
        v12 = 0;
        v13 = 0;
    }
    v14 = a3 & 7;
    if (v14 != 0) {
        v15 = a2 + v11;
        *(v256_t *)v1 = v256(0, 0, 0, 0);
        v16 = 0;
        do {
            __unknown("unlifted vcvtph2ps",   *(uint16_u *)(v15 + (v16 << 1)),   &v17);
            *(uint32_u *)(v1 + (v16 << 2)) = v17;
            v16 = v16 + 1;
        } while (v14 != v16);
        v18 = v_fadd32x8(concat256_128(v13, v12), *(v256_u *)v1);
        v12 = trunc128_256(v18);
        v13 = extract128_256(v18, 128);
    }
    v19 = v_fadd32x4(v_shuffle32x4(v12, v13, 0, 2, 4, 6), v_shuffle32x4(v12, v13, 1, 3, 5, 7));
    v20 = v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7));
    __unknown("unlifted vcvtps2ph",   v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7)),   &v21);
    *(uint16_u *)a1 = v21;
    return;
}

void sub_143eecc90(void *a1, void *a2, uint32_t a3)
{
    uint64_t v1, v3, v4, v7, v11, v16;
    uint32_t v2, v14;
    uint128_t v5, v6, v8, v9, v12, v13, v17, v19, v20, v21;
    v256_t v10, v18;
    void *v15;
    uint8_t local_38[48];

    v1 = (uint64_t)local_38 & 0xffffffffffffffe0;
    if (a3 > 7) {
        v2 = a3 >> 3;
        v3 = (uint64_t)v2 << 4;
        v4 = 0;
        v5 = u128(0x3f8000003f800000, 0x3f8000003f800000);
        v6 = u128(0x3f8000003f800000, 0x3f8000003f800000);
        do {
            v7 = v4 + 16;
            __unknown("unlifted vcvtph2ps mem=read",   a2,   (uint32_t)v4 & 0xfffffff0,   &v8,   &v9);
            v10 = v_fmul32x8(concat256_128(v6, v5), concat256_128(v8, v9));
            v4 = v7;
            v5 = trunc128_256(v10);
            v6 = extract128_256(v10, 128);
        } while (v3 != v4);
        v11 = v2 << 4;
        v12 = trunc128_256(v10);
        v13 = extract128_256(v10, 128);
    } else {
        v11 = 0;
        v12 = u128(0x3f8000003f800000, 0x3f8000003f800000);
        v13 = u128(0x3f8000003f800000, 0x3f8000003f800000);
    }
    v14 = a3 & 7;
    if (v14 != 0) {
        v15 = a2 + v11;
        *(v256_t *)v1 = v256(0x3f8000003f800000, 0x3f8000003f800000, 0x3f8000003f800000, 0x3f8000003f800000);
        v16 = 0;
        do {
            __unknown("unlifted vcvtph2ps",   *(uint16_u *)(v15 + (v16 << 1)),   &v17);
            *(uint32_u *)(v1 + (v16 << 2)) = v17;
            v16 = v16 + 1;
        } while (v14 != v16);
        v18 = v_fmul32x8(concat256_128(v13, v12), *(v256_u *)v1);
        v12 = trunc128_256(v18);
        v13 = extract128_256(v18, 128);
    }
    v19 = v_fmul32x4(v13, v12);
    v20 = v_fmul32x4(v_shuffle32x4(v19, v19, 1, 0, 7, 6), v19);
    __unknown("unlifted vcvtps2ph",   v_fmul32x4(v_shuffle64x2(v20, v20, 1, 2), v20),   &v21);
    *(uint16_u *)a1 = v21;
    return;
}

void sub_143eecd60(void *a1, void *a2, uint64_t a3, uint32_t a4)
{
    uint64_t v1, v2, v5, v6, v7, v8, v9, v11, v15, v24, v26;
    uint32_t v3, v4, v10, v14, v20, v23, v25, v27;
    uint128_t v12, v13, v17, v18, v21, v22, v28, v30, v31, v32;
    void *v16;
    v256_t v19, v29;
    uint8_t local_98[88];

    v1 = (uint64_t)local_98 & 0xffffffffffffffe0;
    if (a4 > 7) {
        v2 = v1 + 24;
        *(ptr_u *)v2 = a1;
        v3 = a3 << 3;
        v4 = a3 << 1;
        v5 = (uint32_t)(a3 * 5);
        v6 = (uint32_t)(a3 << 2);
        v7 = (uint32_t)(a3 * 3);
        v8 = v4 * 3;
        v9 = v3 - (uint32_t)a3;
        v10 = 0;
        v11 = a4 >> 3;
        v12 = u128(0x3f8000003f800000, 0x3f8000003f800000);
        v13 = u128(0x3f8000003f800000, 0x3f8000003f800000);
        for (;;) {
            v14 = v10 + v3;
            v15 = v11 - 1;
            v16 = a2 + ((uint64_t)v10 << 1);
            __unknown("unlifted vcvtph2ps",   v_shuffle64x2(v_shuffle32x4(v_shuffle16x8(insert128(v12, *(uint16_u *)v16, 0, 16), insert128(v12, *(uint16_u *)(v16 + ((uint64_t)(uint32_t)a3 << 1)), 0, 16), 0, 8, 1, 9, 2, 10, 3, 11), v_shuffle16x8(insert128(v12, *(uint16_u *)(v16 + ((uint64_t)v4 << 1)), 0, 16), insert128(v12, *(uint16_u *)(v16 + (v7 << 1)), 0, 16), 0, 8, 1, 9, 2, 10, 3, 11), 0, 4, 1, 5), v_shuffle32x4(v_shuffle16x8(insert128(v12, *(uint16_u *)(v16 + (v6 << 1)), 0, 16), insert128(v12, *(uint16_u *)(v16 + (v5 << 1)), 0, 16), 0, 8, 1, 9, 2, 10, 3, 11), v_shuffle16x8(insert128(v12, *(uint16_u *)(v16 + (v8 << 1)), 0, 16), insert128(v12, *(uint16_u *)(v16 + (v9 << 1)), 0, 16), 0, 8, 1, 9, 2, 10, 3, 11), 0, 4, 1, 5), 0, 2),   &v17,   &v18);
            v19 = v_fmul32x8(concat256_128(v13, v12), concat256_128(v17, v18));
            if (v11 != 1) {
                v10 = v14;
                v11 = v15;
                v12 = trunc128_256(v19);
                v13 = extract128_256(v19, 128);
            } else {
                break;
            }
        }
        v20 = a4 & 0xfffffff8;
        v21 = trunc128_256(v19);
        v22 = extract128_256(v19, 128);
        a1 = *(ptr_u *)v2;
    } else {
        v20 = 0;
        v21 = u128(0x3f8000003f800000, 0x3f8000003f800000);
        v22 = u128(0x3f8000003f800000, 0x3f8000003f800000);
    }
    v23 = a4 & 7;
    if (v23 != 0) {
        v24 = v1 + 32;
        *(v256_t *)v24 = v256(0x3f8000003f800000, 0x3f8000003f800000, 0x3f8000003f800000, 0x3f8000003f800000);
        v25 = v20 * (uint32_t)a3;
        v26 = 0;
        do {
            v27 = v25 + (uint32_t)a3;
            __unknown("unlifted vcvtph2ps",   *(uint16_u *)(a2 + ((uint64_t)v25 << 1)),   &v28);
            *(uint32_u *)(v1 + (v26 << 2) + 32) = v28;
            v26 = v26 + 1;
            v25 = v27;
        } while (v23 != v26);
        v29 = v_fmul32x8(concat256_128(v22, v21), *(v256_u *)v24);
        v21 = trunc128_256(v29);
        v22 = extract128_256(v29, 128);
    }
    v30 = v_fmul32x4(v22, v21);
    v31 = v_fmul32x4(v_shuffle32x4(v30, v30, 1, 0, 7, 6), v30);
    __unknown("unlifted vcvtps2ph",   v_fmul32x4(v_shuffle64x2(v31, v31, 1, 2), v31),   &v32);
    *(uint16_u *)a1 = v32;
    return;
}

void sub_143eeced0(void *a1, void *a2, uint32_t a3)
{
    uint64_t v1, v3, v4, v7, v12, v17;
    uint32_t v2, v15;
    uint128_t v5, v6, v8, v9, v13, v14, v18, v21, v22, v23, v24;
    v256_t v10, v11, v19, v20;
    void *v16;
    uint8_t local_38[48];

    v1 = (uint64_t)local_38 & 0xffffffffffffffe0;
    if (a3 > 7) {
        v2 = a3 >> 3;
        v3 = (uint64_t)v2 << 4;
        v4 = 0;
        v5 = 0;
        v6 = 0;
        do {
            v7 = v4 + 16;
            __unknown("unlifted vcvtph2ps mem=read",   a2,   (uint32_t)v4 & 0xfffffff0,   &v8,   &v9);
            v10 = concat256_128(v8, v9);
            v11 = v_fmuladd32x8(v10, v10, concat256_128(v6, v5));
            v4 = v7;
            v5 = trunc128_256(v11);
            v6 = extract128_256(v11, 128);
        } while (v3 != v4);
        v12 = v2 << 4;
        v13 = trunc128_256(v11);
        v14 = extract128_256(v11, 128);
    } else {
        v12 = 0;
        v13 = 0;
        v14 = 0;
    }
    v15 = a3 & 7;
    if (v15 != 0) {
        v16 = a2 + v12;
        *(v256_t *)v1 = v256(0, 0, 0, 0);
        v17 = 0;
        do {
            __unknown("unlifted vcvtph2ps",   *(uint16_u *)(v16 + (v17 << 1)),   &v18);
            *(uint32_u *)(v1 + (v17 << 2)) = v18;
            v17 = v17 + 1;
        } while (v15 != v17);
        v19 = *(v256_t *)v1;
        v20 = v_fmuladd32x8(v19, v19, concat256_128(v14, v13));
        v13 = trunc128_256(v20);
        v14 = extract128_256(v20, 128);
    }
    v21 = v_fadd32x4(v_shuffle32x4(v13, v14, 0, 2, 4, 6), v_shuffle32x4(v13, v14, 1, 3, 5, 7));
    v22 = v_fadd32x4(v_shuffle32x4(v21, v21, 0, 2, 4, 6), v_shuffle32x4(v21, v21, 1, 3, 5, 7));
    v23 = v_fadd32x4(v_shuffle32x4(v22, v22, 0, 2, 4, 6), v_shuffle32x4(v22, v22, 1, 3, 5, 7));
    __unknown("unlifted vcvtps2ph",   insert128(v23, as_u32(f32_sqrt(as_f32((uint32_t)v23))), 0, 32),   &v24);
    *(uint16_u *)a1 = v24;
    return;
}

void sub_143eecf90(void *a1, void *a2, uint64_t a3, uint32_t a4)
{
    uint64_t v1, v2, v5, v6, v7, v8, v9, v11, v15, v25, v27;
    uint32_t v3, v4, v10, v14, v21, v24, v26, v28;
    uint128_t v12, v13, v17, v18, v22, v23, v29, v32, v33, v34, v35;
    void *v16;
    v256_t v19, v20, v30, v31;
    uint8_t local_98[88];

    v1 = (uint64_t)local_98 & 0xffffffffffffffe0;
    if (__builtin_expect(!!(a4 > 7), 1)) {
        v2 = v1 + 24;
        *(ptr_u *)v2 = a1;
        v3 = a3 << 3;
        v4 = a3 << 1;
        v5 = (uint32_t)(a3 * 5);
        v6 = (uint32_t)(a3 << 2);
        v7 = (uint32_t)(a3 * 3);
        v8 = v4 * 3;
        v9 = v3 - (uint32_t)a3;
        v10 = 0;
        v11 = a4 >> 3;
        v12 = 0;
        v13 = 0;
        for (;;) {
            v14 = v10 + v3;
            v15 = v11 - 1;
            v16 = a2 + ((uint64_t)v10 << 1);
            __unknown("unlifted vcvtph2ps",   v_shuffle64x2(v_shuffle32x4(v_shuffle16x8(insert128(v12, *(uint16_u *)v16, 0, 16), insert128(v12, *(uint16_u *)(v16 + ((uint64_t)(uint32_t)a3 << 1)), 0, 16), 0, 8, 1, 9, 2, 10, 3, 11), v_shuffle16x8(insert128(v12, *(uint16_u *)(v16 + ((uint64_t)v4 << 1)), 0, 16), insert128(v12, *(uint16_u *)(v16 + (v7 << 1)), 0, 16), 0, 8, 1, 9, 2, 10, 3, 11), 0, 4, 1, 5), v_shuffle32x4(v_shuffle16x8(insert128(v12, *(uint16_u *)(v16 + (v6 << 1)), 0, 16), insert128(v12, *(uint16_u *)(v16 + (v5 << 1)), 0, 16), 0, 8, 1, 9, 2, 10, 3, 11), v_shuffle16x8(insert128(v12, *(uint16_u *)(v16 + (v8 << 1)), 0, 16), insert128(v12, *(uint16_u *)(v16 + (v9 << 1)), 0, 16), 0, 8, 1, 9, 2, 10, 3, 11), 0, 4, 1, 5), 0, 2),   &v17,   &v18);
            v19 = concat256_128(v17, v18);
            v20 = v_fmuladd32x8(v19, v19, concat256_128(v13, v12));
            if (v11 != 1) {
                v10 = v14;
                v11 = v15;
                v12 = trunc128_256(v20);
                v13 = extract128_256(v20, 128);
            } else {
                break;
            }
        }
        v21 = a4 & 0xfffffff8;
        v22 = trunc128_256(v20);
        v23 = extract128_256(v20, 128);
        a1 = *(ptr_u *)v2;
    } else {
        v21 = 0;
        v22 = 0;
        v23 = 0;
    }
    v24 = a4 & 7;
    if (__builtin_expect(!!(v24 != 0), 0)) {
        v25 = v1 + 32;
        *(v256_t *)v25 = v256(0, 0, 0, 0);
        v26 = v21 * (uint32_t)a3;
        v27 = 0;
        do {
            v28 = v26 + (uint32_t)a3;
            __unknown("unlifted vcvtph2ps",   *(uint16_u *)(a2 + ((uint64_t)v26 << 1)),   &v29);
            *(uint32_u *)(v1 + (v27 << 2) + 32) = v29;
            v27 = v27 + 1;
            v26 = v28;
        } while (v24 != v27);
        v30 = *(v256_t *)v25;
        v31 = v_fmuladd32x8(v30, v30, concat256_128(v23, v22));
        v22 = trunc128_256(v31);
        v23 = extract128_256(v31, 128);
    }
    v32 = v_fadd32x4(v_shuffle32x4(v22, v23, 0, 2, 4, 6), v_shuffle32x4(v22, v23, 1, 3, 5, 7));
    v33 = v_fadd32x4(v_shuffle32x4(v32, v32, 0, 2, 4, 6), v_shuffle32x4(v32, v32, 1, 3, 5, 7));
    v34 = v_fadd32x4(v_shuffle32x4(v33, v33, 0, 2, 4, 6), v_shuffle32x4(v33, v33, 1, 3, 5, 7));
    __unknown("unlifted vcvtps2ph",   insert128(v34, as_u32(f32_sqrt(as_f32((uint32_t)v34))), 0, 32),   &v35);
    *(uint16_u *)a1 = v35;
    return;
}

void sub_143eed0f0(void *a1, void *a2, uint32_t a3)
{
    uint64_t v1, v3, v4, v10, v19, v26, v27, v35;
    uint32_t v2, v5, v11, v24;
    uint128_t v6, v7, v8, v9, v12, v13, v20, v21, v22, v23, v28;
    v256_t v14, v15, v16, v17, v18, v29, v30, v31, v32, v33, v34, v36, v37, v38, v39, v40, v41;
    void *v25;
    uint8_t local_78[104];

    v1 = (uint64_t)local_78 & 0xffffffffffffffe0;
    v2 = a3 >> 3;
    if (__builtin_expect(!!(a3 > 7), 0)) {
        v3 = (uint64_t)v2 << 4;
        v4 = 0;
        v5 = 0;
        v6 = u128(0xff7fffffff7fffff, 0xff7fffffff7fffff);
        v7 = u128(0xff7fffffff7fffff, 0xff7fffffff7fffff);
        v8 = 0;
        v9 = 0;
        do {
            v10 = v4 + 16;
            v11 = v5 + 8;
            __unknown("unlifted vcvtph2ps mem=read",   a2,   (uint32_t)v4 & 0xfffffff0,   &v12,   &v13);
            v14 = zext256_32(v5);
            v15 = concat256_128(v7, v6);
            v16 = concat256_128(v12, v13);
            v17 = v_fmax_x86_32x8(v16, v15);
            v18 = v_select32x8(v_fcmp_uge32x8(v15, v16), concat256_128(v9, v8), or256(v_shuffle32x8(v14, v14, 0, 0, 0, 0, 0, 0, 0, 0), v256(0x700000006, 0x500000004, 0x300000002, 0x100000000)));
            v4 = v10;
            v5 = v11;
            v6 = trunc128_256(v17);
            v7 = extract128_256(v17, 128);
            v8 = trunc128_256(v18);
            v9 = extract128_256(v18, 128);
        } while (v3 != v4);
        v19 = v2 << 4;
        v20 = trunc128_256(v17);
        v21 = extract128_256(v17, 128);
        v22 = trunc128_256(v18);
        v23 = extract128_256(v18, 128);
    } else {
        v19 = 0;
        v20 = u128(0xff7fffffff7fffff, 0xff7fffffff7fffff);
        v21 = u128(0xff7fffffff7fffff, 0xff7fffffff7fffff);
        v22 = 0;
        v23 = 0;
    }
    v24 = a3 & 7;
    if (__builtin_expect(!!(v24 != 0), 0)) {
        v25 = a2 + v19;
        v26 = v1 + 32;
        *(v256_t *)v26 = v256(0xff7fffffff7fffff, 0xff7fffffff7fffff, 0xff7fffffff7fffff, 0xff7fffffff7fffff);
        v27 = 0;
        do {
            __unknown("unlifted vcvtph2ps",   *(uint16_u *)(v25 + (v27 << 1)),   &v28);
            *(uint32_u *)(v1 + (v27 << 2) + 32) = v28;
            v27 = v27 + 1;
        } while (v24 != v27);
        v29 = *(v256_t *)v26;
        v30 = concat256_128(v21, v20);
        v31 = v_fmax_x86_32x8(v29, v30);
        v32 = v_select32x8(v_fcmp_uge32x8(v30, v29), concat256_128(v23, v22), v_add32x8(v_shuffle32x8(zext256_32(v2), zext256_32(v2), 0, 0, 0, 0, 0, 0, 0, 0), *(v256_u *)&g_145f43820));
        v20 = trunc128_256(v31);
        v21 = extract128_256(v31, 128);
        v22 = trunc128_256(v32);
        v23 = extract128_256(v32, 128);
    }
    v33 = concat256_128(v21, v20);
    v34 = v_shuffle32x8(v33, v33, 1, 0, 11, 10, 5, 4, 15, 14);
    v35 = v1 + 64;
    v36 = v_fmax_x86_32x8(v33, v34);
    v37 = *(v256_t *)&g_145f43820;
    *(v256_t *)v35 = concat256_128(v23, v22);
    v38 = v_select32x8(v_fcmp_ugt32x8(v34, v33), *(v256_u *)&g_146179b60, v37);
    v39 = v_shuffle64x4(v36, v36, 1, 4, 3, 6);
    v40 = v_fmax_x86_32x8(v36, v39);
    v41 = v_select32x8(v_fcmp_ugt32x8(v39, v36), v_shuffle32x8(v38, v38, 2, 3, 8, 9, 6, 7, 12, 13), v38);
    *(uint32_u *)a1 = (uint32_t)sub_143ef2b00(v35, (uint32_t)v_select32x4(trunc128_256(v_fcmp_ugt32x8(v_shuffle64x4(v40, v40, 2, 3, 0, 1), v40)), extract128_256(v41, 128), trunc128_256(v41)));
    return;
}

void sub_143eed250(void *a1, void *a2, uint64_t a3, uint64_t a4)
{
    uint64_t v1, v2, v3, v6, v7, v8, v9, v10, v11, v12, v15, v21, v36, v38, v48;
    uint32_t v4, v5, v13, v19, v29, v30, v35, v37, v39;
    uint128_t v14, v16, v17, v18, v22, v23, v31, v32, v33, v34, v40;
    void *v20;
    v256_t v24, v25, v26, v27, v28, v41, v42, v43, v44, v45, v46, v47, v49, v50, v51, v52, v53, v54;
    uint8_t local_f8[144];

    v1 = (uint64_t)local_f8 & 0xffffffffffffffe0;
    v2 = v1 + 56;
    *(uint64_u *)v2 = (uint32_t)a4 >> 3;
    if ((uint32_t)a4 > 7) {
        v3 = v1 + 44;
        *(uint32_u *)v3 = a4;
        v4 = a3 << 3;
        v5 = a3 << 1;
        v6 = v1 + 48;
        *(ptr_u *)v6 = a1;
        v7 = (uint32_t)a4 & 0xfffffff8;
        v8 = (uint32_t)(a3 * 5);
        v9 = (uint32_t)(a3 << 2);
        v10 = (uint32_t)(a3 * 3);
        v11 = v5 * 3;
        v12 = v4 - (uint32_t)a3;
        v13 = 0;
        v14 = 0;
        v15 = 0;
        v16 = u128(0xff7fffffff7fffff, 0xff7fffffff7fffff);
        v17 = u128(0xff7fffffff7fffff, 0xff7fffffff7fffff);
        v18 = 0;
        do {
            v19 = v13 + v4;
            v20 = a2 + ((uint64_t)v13 << 1);
            v21 = v15 + 8;
            __unknown("unlifted vcvtph2ps",   v_shuffle64x2(v_shuffle32x4(v_shuffle16x8(insert128(v14, *(uint16_u *)v20, 0, 16), insert128(v14, *(uint16_u *)(v20 + ((uint64_t)(uint32_t)a3 << 1)), 0, 16), 0, 8, 1, 9, 2, 10, 3, 11), v_shuffle16x8(insert128(v14, *(uint16_u *)(v20 + ((uint64_t)v5 << 1)), 0, 16), insert128(v14, *(uint16_u *)(v20 + (v10 << 1)), 0, 16), 0, 8, 1, 9, 2, 10, 3, 11), 0, 4, 1, 5), v_shuffle32x4(v_shuffle16x8(insert128(v14, *(uint16_u *)(v20 + (v9 << 1)), 0, 16), insert128(v14, *(uint16_u *)(v20 + (v8 << 1)), 0, 16), 0, 8, 1, 9, 2, 10, 3, 11), v_shuffle16x8(insert128(v14, *(uint16_u *)(v20 + (v11 << 1)), 0, 16), insert128(v14, *(uint16_u *)(v20 + (v12 << 1)), 0, 16), 0, 8, 1, 9, 2, 10, 3, 11), 0, 4, 1, 5), 0, 2),   &v22,   &v23);
            v24 = zext256_32((uint32_t)v15);
            v25 = concat256_128(v17, v16);
            v26 = concat256_128(v22, v23);
            v27 = v_fmax_x86_32x8(v26, v25);
            v28 = v_select32x8(v_fcmp_uge32x8(v25, v26), concat256_128(v18, v14), or256(v_shuffle32x8(v24, v24, 0, 0, 0, 0, 0, 0, 0, 0), v256(0x700000006, 0x500000004, 0x300000002, 0x100000000)));
            v13 = v19;
            v14 = trunc128_256(v28);
            v15 = v21;
            v16 = trunc128_256(v27);
            v17 = extract128_256(v27, 128);
            v18 = extract128_256(v28, 128);
        } while (v7 != v15);
        v29 = *(uint32_u *)v3;
        a4 = v29;
        v30 = v29 & 0xfffffff8;
        v31 = trunc128_256(v27);
        v32 = extract128_256(v27, 128);
        v33 = trunc128_256(v28);
        v34 = extract128_256(v28, 128);
        a1 = *(ptr_u *)v6;
    } else {
        v30 = 0;
        v31 = u128(0xff7fffffff7fffff, 0xff7fffffff7fffff);
        v32 = u128(0xff7fffffff7fffff, 0xff7fffffff7fffff);
        v33 = 0;
        v34 = 0;
    }
    v35 = (uint32_t)a4 & 7;
    if (v35 != 0) {
        v36 = v1 + 64;
        *(v256_t *)v36 = v256(0xff7fffffff7fffff, 0xff7fffffff7fffff, 0xff7fffffff7fffff, 0xff7fffffff7fffff);
        v37 = v30 * (uint32_t)a3;
        v38 = 0;
        do {
            v39 = v37 + (uint32_t)a3;
            __unknown("unlifted vcvtph2ps",   *(uint16_u *)(a2 + ((uint64_t)v37 << 1)),   &v40);
            *(uint32_u *)(v1 + (v38 << 2) + 64) = v40;
            v38 = v38 + 1;
            v37 = v39;
        } while (v35 != v38);
        v41 = *(v256_t *)v36;
        v42 = zext256_32(*(uint32_u *)v2);
        v43 = concat256_128(v32, v31);
        v44 = v_fmax_x86_32x8(v41, v43);
        v45 = v_select32x8(v_fcmp_uge32x8(v43, v41), concat256_128(v34, v33), v_add32x8(v_shuffle32x8(v42, v42, 0, 0, 0, 0, 0, 0, 0, 0), *(v256_u *)&g_145f43820));
        v31 = trunc128_256(v44);
        v32 = extract128_256(v44, 128);
        v33 = trunc128_256(v45);
        v34 = extract128_256(v45, 128);
    }
    v46 = concat256_128(v32, v31);
    v47 = v_shuffle32x8(v46, v46, 1, 0, 11, 10, 5, 4, 15, 14);
    v48 = v1 + 96;
    v49 = v_fmax_x86_32x8(v46, v47);
    v50 = *(v256_t *)&g_145f43820;
    *(v256_t *)v48 = concat256_128(v34, v33);
    v51 = v_select32x8(v_fcmp_ugt32x8(v47, v46), *(v256_u *)&g_146179b60, v50);
    v52 = v_shuffle64x4(v49, v49, 1, 4, 3, 6);
    v53 = v_fmax_x86_32x8(v49, v52);
    v54 = v_select32x8(v_fcmp_ugt32x8(v52, v49), v_shuffle32x8(v51, v51, 2, 3, 8, 9, 6, 7, 12, 13), v51);
    *(uint32_u *)a1 = (uint32_t)sub_143ef2b00(v48, (uint32_t)v_select32x4(trunc128_256(v_fcmp_ugt32x8(v_shuffle64x4(v53, v53, 2, 3, 0, 1), v53)), extract128_256(v54, 128), trunc128_256(v54)));
    return;
}

void sub_143eed480(void *a1, void *a2, uint32_t a3)
{
    uint64_t v1, v3, v4, v7, v11, v16;
    uint32_t v2, v14;
    uint128_t v5, v6, v8, v9, v12, v13, v17, v22;
    v256_t v10, v18, v19, v20, v21;
    void *v15;
    uint8_t local_38[48];

    v1 = (uint64_t)local_38 & 0xffffffffffffffe0;
    if (a3 > 7) {
        v2 = a3 >> 3;
        v3 = (uint64_t)v2 << 4;
        v4 = 0;
        v5 = u128(0xff7fffffff7fffff, 0xff7fffffff7fffff);
        v6 = u128(0xff7fffffff7fffff, 0xff7fffffff7fffff);
        do {
            v7 = v4 + 16;
            __unknown("unlifted vcvtph2ps mem=read",   a2,   (uint32_t)v4 & 0xfffffff0,   &v8,   &v9);
            v10 = v_fmax_x86_32x8(concat256_128(v6, v5), concat256_128(v8, v9));
            v4 = v7;
            v5 = trunc128_256(v10);
            v6 = extract128_256(v10, 128);
        } while (v3 != v4);
        v11 = v2 << 4;
        v12 = trunc128_256(v10);
        v13 = extract128_256(v10, 128);
    } else {
        v11 = 0;
        v12 = u128(0xff7fffffff7fffff, 0xff7fffffff7fffff);
        v13 = u128(0xff7fffffff7fffff, 0xff7fffffff7fffff);
    }
    v14 = a3 & 7;
    if (v14 != 0) {
        v15 = a2 + v11;
        *(v256_t *)v1 = v256(0xff7fffffff7fffff, 0xff7fffffff7fffff, 0xff7fffffff7fffff, 0xff7fffffff7fffff);
        v16 = 0;
        do {
            __unknown("unlifted vcvtph2ps",   *(uint16_u *)(v15 + (v16 << 1)),   &v17);
            *(uint32_u *)(v1 + (v16 << 2)) = v17;
            v16 = v16 + 1;
        } while (v14 != v16);
        v18 = v_fmax_x86_32x8(concat256_128(v13, v12), *(v256_u *)v1);
        v12 = trunc128_256(v18);
        v13 = extract128_256(v18, 128);
    }
    v19 = concat256_128(v13, v12);
    v20 = v_fmax_x86_32x8(v19, v_shuffle32x8(v19, v19, 1, 0, 11, 10, 5, 4, 15, 14));
    v21 = v_fmax_x86_32x8(v20, v_shuffle64x4(v20, v20, 1, 4, 3, 6));
    __unknown("unlifted vcvtps2ph",   v_fmax_x86_32x4(trunc128_256(v21), extract128_256(v21, 128)),   &v22);
    *(uint16_u *)a1 = v22;
    return;
}

void sub_143eed550(void *a1, void *a2, uint64_t a3, uint32_t a4)
{
    uint64_t v1, v2, v5, v6, v7, v8, v9, v11, v15, v24, v26;
    uint32_t v3, v4, v10, v14, v20, v23, v25, v27;
    uint128_t v12, v13, v17, v18, v21, v22, v28, v33;
    void *v16;
    v256_t v19, v29, v30, v31, v32;
    uint8_t local_98[88];

    v1 = (uint64_t)local_98 & 0xffffffffffffffe0;
    if (a4 > 7) {
        v2 = v1 + 24;
        *(ptr_u *)v2 = a1;
        v3 = a3 << 3;
        v4 = a3 << 1;
        v5 = (uint32_t)(a3 * 5);
        v6 = (uint32_t)(a3 << 2);
        v7 = (uint32_t)(a3 * 3);
        v8 = v4 * 3;
        v9 = v3 - (uint32_t)a3;
        v10 = 0;
        v11 = a4 >> 3;
        v12 = u128(0xff7fffffff7fffff, 0xff7fffffff7fffff);
        v13 = u128(0xff7fffffff7fffff, 0xff7fffffff7fffff);
        for (;;) {
            v14 = v10 + v3;
            v15 = v11 - 1;
            v16 = a2 + ((uint64_t)v10 << 1);
            __unknown("unlifted vcvtph2ps",   v_shuffle64x2(v_shuffle32x4(v_shuffle16x8(insert128(v12, *(uint16_u *)v16, 0, 16), insert128(v12, *(uint16_u *)(v16 + ((uint64_t)(uint32_t)a3 << 1)), 0, 16), 0, 8, 1, 9, 2, 10, 3, 11), v_shuffle16x8(insert128(v12, *(uint16_u *)(v16 + ((uint64_t)v4 << 1)), 0, 16), insert128(v12, *(uint16_u *)(v16 + (v7 << 1)), 0, 16), 0, 8, 1, 9, 2, 10, 3, 11), 0, 4, 1, 5), v_shuffle32x4(v_shuffle16x8(insert128(v12, *(uint16_u *)(v16 + (v6 << 1)), 0, 16), insert128(v12, *(uint16_u *)(v16 + (v5 << 1)), 0, 16), 0, 8, 1, 9, 2, 10, 3, 11), v_shuffle16x8(insert128(v12, *(uint16_u *)(v16 + (v8 << 1)), 0, 16), insert128(v12, *(uint16_u *)(v16 + (v9 << 1)), 0, 16), 0, 8, 1, 9, 2, 10, 3, 11), 0, 4, 1, 5), 0, 2),   &v17,   &v18);
            v19 = v_fmax_x86_32x8(concat256_128(v13, v12), concat256_128(v17, v18));
            if (v11 != 1) {
                v10 = v14;
                v11 = v15;
                v12 = trunc128_256(v19);
                v13 = extract128_256(v19, 128);
            } else {
                break;
            }
        }
        v20 = a4 & 0xfffffff8;
        v21 = trunc128_256(v19);
        v22 = extract128_256(v19, 128);
        a1 = *(ptr_u *)v2;
    } else {
        v20 = 0;
        v21 = u128(0xff7fffffff7fffff, 0xff7fffffff7fffff);
        v22 = u128(0xff7fffffff7fffff, 0xff7fffffff7fffff);
    }
    v23 = a4 & 7;
    if (v23 != 0) {
        v24 = v1 + 32;
        *(v256_t *)v24 = v256(0xff7fffffff7fffff, 0xff7fffffff7fffff, 0xff7fffffff7fffff, 0xff7fffffff7fffff);
        v25 = v20 * (uint32_t)a3;
        v26 = 0;
        do {
            v27 = v25 + (uint32_t)a3;
            __unknown("unlifted vcvtph2ps",   *(uint16_u *)(a2 + ((uint64_t)v25 << 1)),   &v28);
            *(uint32_u *)(v1 + (v26 << 2) + 32) = v28;
            v26 = v26 + 1;
            v25 = v27;
        } while (v23 != v26);
        v29 = v_fmax_x86_32x8(concat256_128(v22, v21), *(v256_u *)v24);
        v21 = trunc128_256(v29);
        v22 = extract128_256(v29, 128);
    }
    v30 = concat256_128(v22, v21);
    v31 = v_fmax_x86_32x8(v30, v_shuffle32x8(v30, v30, 1, 0, 11, 10, 5, 4, 15, 14));
    v32 = v_fmax_x86_32x8(v31, v_shuffle64x4(v31, v31, 1, 4, 3, 6));
    __unknown("unlifted vcvtps2ph",   v_fmax_x86_32x4(trunc128_256(v32), extract128_256(v32, 128)),   &v33);
    *(uint16_u *)a1 = v33;
    return;
}

void sub_143eed6c0(void *a1, void *a2, uint32_t a3)
{
    uint64_t v1, v3, v4, v10, v19, v26, v27, v35;
    uint32_t v2, v5, v11, v24;
    uint128_t v6, v7, v8, v9, v12, v13, v20, v21, v22, v23, v28;
    v256_t v14, v15, v16, v17, v18, v29, v30, v31, v32, v33, v34, v36, v37, v38, v39, v40, v41;
    void *v25;
    uint8_t local_78[104];

    v1 = (uint64_t)local_78 & 0xffffffffffffffe0;
    v2 = a3 >> 3;
    if (__builtin_expect(!!(a3 > 7), 0)) {
        v3 = (uint64_t)v2 << 4;
        v4 = 0;
        v5 = 0;
        v6 = u128(0x7f7fffff7f7fffff, 0x7f7fffff7f7fffff);
        v7 = u128(0x7f7fffff7f7fffff, 0x7f7fffff7f7fffff);
        v8 = 0;
        v9 = 0;
        do {
            v10 = v4 + 16;
            v11 = v5 + 8;
            __unknown("unlifted vcvtph2ps mem=read",   a2,   (uint32_t)v4 & 0xfffffff0,   &v12,   &v13);
            v14 = zext256_32(v5);
            v15 = concat256_128(v12, v13);
            v16 = concat256_128(v7, v6);
            v17 = v_fmin_x86_32x8(v15, v16);
            v18 = v_select32x8(v_fcmp_uge32x8(v15, v16), concat256_128(v9, v8), or256(v_shuffle32x8(v14, v14, 0, 0, 0, 0, 0, 0, 0, 0), v256(0x700000006, 0x500000004, 0x300000002, 0x100000000)));
            v4 = v10;
            v5 = v11;
            v6 = trunc128_256(v17);
            v7 = extract128_256(v17, 128);
            v8 = trunc128_256(v18);
            v9 = extract128_256(v18, 128);
        } while (v3 != v4);
        v19 = v2 << 4;
        v20 = trunc128_256(v17);
        v21 = extract128_256(v17, 128);
        v22 = trunc128_256(v18);
        v23 = extract128_256(v18, 128);
    } else {
        v19 = 0;
        v20 = u128(0x7f7fffff7f7fffff, 0x7f7fffff7f7fffff);
        v21 = u128(0x7f7fffff7f7fffff, 0x7f7fffff7f7fffff);
        v22 = 0;
        v23 = 0;
    }
    v24 = a3 & 7;
    if (__builtin_expect(!!(v24 != 0), 0)) {
        v25 = a2 + v19;
        v26 = v1 + 32;
        *(v256_t *)v26 = v256(0x7f7fffff7f7fffff, 0x7f7fffff7f7fffff, 0x7f7fffff7f7fffff, 0x7f7fffff7f7fffff);
        v27 = 0;
        do {
            __unknown("unlifted vcvtph2ps",   *(uint16_u *)(v25 + (v27 << 1)),   &v28);
            *(uint32_u *)(v1 + (v27 << 2) + 32) = v28;
            v27 = v27 + 1;
        } while (v24 != v27);
        v29 = *(v256_t *)v26;
        v30 = concat256_128(v21, v20);
        v31 = v_fmin_x86_32x8(v29, v30);
        v32 = v_select32x8(v_fcmp_uge32x8(v29, v30), concat256_128(v23, v22), v_add32x8(v_shuffle32x8(zext256_32(v2), zext256_32(v2), 0, 0, 0, 0, 0, 0, 0, 0), *(v256_u *)&g_145f43820));
        v20 = trunc128_256(v31);
        v21 = extract128_256(v31, 128);
        v22 = trunc128_256(v32);
        v23 = extract128_256(v32, 128);
    }
    v33 = concat256_128(v21, v20);
    v34 = v_shuffle32x8(v33, v33, 1, 0, 11, 10, 5, 4, 15, 14);
    v35 = v1 + 64;
    v36 = v_fmin_x86_32x8(v33, v34);
    v37 = *(v256_t *)&g_145f43820;
    *(v256_t *)v35 = concat256_128(v23, v22);
    v38 = v_select32x8(v_fcmp_ugt32x8(v33, v34), *(v256_u *)&g_146179b60, v37);
    v39 = v_shuffle64x4(v36, v36, 1, 4, 3, 6);
    v40 = v_fmin_x86_32x8(v36, v39);
    v41 = v_select32x8(v_fcmp_ugt32x8(v36, v39), v_shuffle32x8(v38, v38, 2, 3, 8, 9, 6, 7, 12, 13), v38);
    *(uint32_u *)a1 = (uint32_t)sub_143ef2b00(v35, (uint32_t)v_select32x4(trunc128_256(v_fcmp_ugt32x8(v40, v_shuffle64x4(v40, v40, 2, 3, 0, 1))), extract128_256(v41, 128), trunc128_256(v41)));
    return;
}

void sub_143eed820(void *a1, void *a2, uint64_t a3, uint64_t a4)
{
    uint64_t v1, v2, v3, v6, v7, v8, v9, v10, v11, v12, v15, v21, v36, v38, v48;
    uint32_t v4, v5, v13, v19, v29, v30, v35, v37, v39;
    uint128_t v14, v16, v17, v18, v22, v23, v31, v32, v33, v34, v40;
    void *v20;
    v256_t v24, v25, v26, v27, v28, v41, v42, v43, v44, v45, v46, v47, v49, v50, v51, v52, v53, v54;
    uint8_t local_f8[144];

    v1 = (uint64_t)local_f8 & 0xffffffffffffffe0;
    v2 = v1 + 56;
    *(uint64_u *)v2 = (uint32_t)a4 >> 3;
    if ((uint32_t)a4 > 7) {
        v3 = v1 + 44;
        *(uint32_u *)v3 = a4;
        v4 = a3 << 3;
        v5 = a3 << 1;
        v6 = v1 + 48;
        *(ptr_u *)v6 = a1;
        v7 = (uint32_t)a4 & 0xfffffff8;
        v8 = (uint32_t)(a3 * 5);
        v9 = (uint32_t)(a3 << 2);
        v10 = (uint32_t)(a3 * 3);
        v11 = v5 * 3;
        v12 = v4 - (uint32_t)a3;
        v13 = 0;
        v14 = 0;
        v15 = 0;
        v16 = u128(0x7f7fffff7f7fffff, 0x7f7fffff7f7fffff);
        v17 = u128(0x7f7fffff7f7fffff, 0x7f7fffff7f7fffff);
        v18 = 0;
        do {
            v19 = v13 + v4;
            v20 = a2 + ((uint64_t)v13 << 1);
            v21 = v15 + 8;
            __unknown("unlifted vcvtph2ps",   v_shuffle64x2(v_shuffle32x4(v_shuffle16x8(insert128(v14, *(uint16_u *)v20, 0, 16), insert128(v14, *(uint16_u *)(v20 + ((uint64_t)(uint32_t)a3 << 1)), 0, 16), 0, 8, 1, 9, 2, 10, 3, 11), v_shuffle16x8(insert128(v14, *(uint16_u *)(v20 + ((uint64_t)v5 << 1)), 0, 16), insert128(v14, *(uint16_u *)(v20 + (v10 << 1)), 0, 16), 0, 8, 1, 9, 2, 10, 3, 11), 0, 4, 1, 5), v_shuffle32x4(v_shuffle16x8(insert128(v14, *(uint16_u *)(v20 + (v9 << 1)), 0, 16), insert128(v14, *(uint16_u *)(v20 + (v8 << 1)), 0, 16), 0, 8, 1, 9, 2, 10, 3, 11), v_shuffle16x8(insert128(v14, *(uint16_u *)(v20 + (v11 << 1)), 0, 16), insert128(v14, *(uint16_u *)(v20 + (v12 << 1)), 0, 16), 0, 8, 1, 9, 2, 10, 3, 11), 0, 4, 1, 5), 0, 2),   &v22,   &v23);
            v24 = zext256_32((uint32_t)v15);
            v25 = concat256_128(v22, v23);
            v26 = concat256_128(v17, v16);
            v27 = v_fmin_x86_32x8(v25, v26);
            v28 = v_select32x8(v_fcmp_uge32x8(v25, v26), concat256_128(v18, v14), or256(v_shuffle32x8(v24, v24, 0, 0, 0, 0, 0, 0, 0, 0), v256(0x700000006, 0x500000004, 0x300000002, 0x100000000)));
            v13 = v19;
            v14 = trunc128_256(v28);
            v15 = v21;
            v16 = trunc128_256(v27);
            v17 = extract128_256(v27, 128);
            v18 = extract128_256(v28, 128);
        } while (v7 != v15);
        v29 = *(uint32_u *)v3;
        a4 = v29;
        v30 = v29 & 0xfffffff8;
        v31 = trunc128_256(v27);
        v32 = extract128_256(v27, 128);
        v33 = trunc128_256(v28);
        v34 = extract128_256(v28, 128);
        a1 = *(ptr_u *)v6;
    } else {
        v30 = 0;
        v31 = u128(0x7f7fffff7f7fffff, 0x7f7fffff7f7fffff);
        v32 = u128(0x7f7fffff7f7fffff, 0x7f7fffff7f7fffff);
        v33 = 0;
        v34 = 0;
    }
    v35 = (uint32_t)a4 & 7;
    if (v35 != 0) {
        v36 = v1 + 64;
        *(v256_t *)v36 = v256(0x7f7fffff7f7fffff, 0x7f7fffff7f7fffff, 0x7f7fffff7f7fffff, 0x7f7fffff7f7fffff);
        v37 = v30 * (uint32_t)a3;
        v38 = 0;
        do {
            v39 = v37 + (uint32_t)a3;
            __unknown("unlifted vcvtph2ps",   *(uint16_u *)(a2 + ((uint64_t)v37 << 1)),   &v40);
            *(uint32_u *)(v1 + (v38 << 2) + 64) = v40;
            v38 = v38 + 1;
            v37 = v39;
        } while (v35 != v38);
        v41 = *(v256_t *)v36;
        v42 = zext256_32(*(uint32_u *)v2);
        v43 = concat256_128(v32, v31);
        v44 = v_fmin_x86_32x8(v41, v43);
        v45 = v_select32x8(v_fcmp_uge32x8(v41, v43), concat256_128(v34, v33), v_add32x8(v_shuffle32x8(v42, v42, 0, 0, 0, 0, 0, 0, 0, 0), *(v256_u *)&g_145f43820));
        v31 = trunc128_256(v44);
        v32 = extract128_256(v44, 128);
        v33 = trunc128_256(v45);
        v34 = extract128_256(v45, 128);
    }
    v46 = concat256_128(v32, v31);
    v47 = v_shuffle32x8(v46, v46, 1, 0, 11, 10, 5, 4, 15, 14);
    v48 = v1 + 96;
    v49 = v_fmin_x86_32x8(v46, v47);
    v50 = *(v256_t *)&g_145f43820;
    *(v256_t *)v48 = concat256_128(v34, v33);
    v51 = v_select32x8(v_fcmp_ugt32x8(v46, v47), *(v256_u *)&g_146179b60, v50);
    v52 = v_shuffle64x4(v49, v49, 1, 4, 3, 6);
    v53 = v_fmin_x86_32x8(v49, v52);
    v54 = v_select32x8(v_fcmp_ugt32x8(v49, v52), v_shuffle32x8(v51, v51, 2, 3, 8, 9, 6, 7, 12, 13), v51);
    *(uint32_u *)a1 = (uint32_t)sub_143ef2b00(v48, (uint32_t)v_select32x4(trunc128_256(v_fcmp_ugt32x8(v53, v_shuffle64x4(v53, v53, 2, 3, 0, 1))), extract128_256(v54, 128), trunc128_256(v54)));
    return;
}

void sub_143eeda50(void *a1, void *a2, uint32_t a3)
{
    uint64_t v1, v3, v4, v7, v11, v16;
    uint32_t v2, v14;
    uint128_t v5, v6, v8, v9, v12, v13, v17, v22;
    v256_t v10, v18, v19, v20, v21;
    void *v15;
    uint8_t local_38[48];

    v1 = (uint64_t)local_38 & 0xffffffffffffffe0;
    if (a3 > 7) {
        v2 = a3 >> 3;
        v3 = (uint64_t)v2 << 4;
        v4 = 0;
        v5 = u128(0x7f7fffff7f7fffff, 0x7f7fffff7f7fffff);
        v6 = u128(0x7f7fffff7f7fffff, 0x7f7fffff7f7fffff);
        do {
            v7 = v4 + 16;
            __unknown("unlifted vcvtph2ps mem=read",   a2,   (uint32_t)v4 & 0xfffffff0,   &v8,   &v9);
            v10 = v_fmin_x86_32x8(concat256_128(v6, v5), concat256_128(v8, v9));
            v4 = v7;
            v5 = trunc128_256(v10);
            v6 = extract128_256(v10, 128);
        } while (v3 != v4);
        v11 = v2 << 4;
        v12 = trunc128_256(v10);
        v13 = extract128_256(v10, 128);
    } else {
        v11 = 0;
        v12 = u128(0x7f7fffff7f7fffff, 0x7f7fffff7f7fffff);
        v13 = u128(0x7f7fffff7f7fffff, 0x7f7fffff7f7fffff);
    }
    v14 = a3 & 7;
    if (v14 != 0) {
        v15 = a2 + v11;
        *(v256_t *)v1 = v256(0x7f7fffff7f7fffff, 0x7f7fffff7f7fffff, 0x7f7fffff7f7fffff, 0x7f7fffff7f7fffff);
        v16 = 0;
        do {
            __unknown("unlifted vcvtph2ps",   *(uint16_u *)(v15 + (v16 << 1)),   &v17);
            *(uint32_u *)(v1 + (v16 << 2)) = v17;
            v16 = v16 + 1;
        } while (v14 != v16);
        v18 = v_fmin_x86_32x8(concat256_128(v13, v12), *(v256_u *)v1);
        v12 = trunc128_256(v18);
        v13 = extract128_256(v18, 128);
    }
    v19 = concat256_128(v13, v12);
    v20 = v_fmin_x86_32x8(v19, v_shuffle32x8(v19, v19, 1, 0, 11, 10, 5, 4, 15, 14));
    v21 = v_fmin_x86_32x8(v20, v_shuffle64x4(v20, v20, 1, 4, 3, 6));
    __unknown("unlifted vcvtps2ph",   v_fmin_x86_32x4(trunc128_256(v21), extract128_256(v21, 128)),   &v22);
    *(uint16_u *)a1 = v22;
    return;
}

void sub_143eedb20(void *a1, void *a2, uint64_t a3, uint32_t a4)
{
    uint64_t v1, v2, v5, v6, v7, v8, v9, v11, v15, v24, v26;
    uint32_t v3, v4, v10, v14, v20, v23, v25, v27;
    uint128_t v12, v13, v17, v18, v21, v22, v28, v33;
    void *v16;
    v256_t v19, v29, v30, v31, v32;
    uint8_t local_98[88];

    v1 = (uint64_t)local_98 & 0xffffffffffffffe0;
    if (a4 > 7) {
        v2 = v1 + 24;
        *(ptr_u *)v2 = a1;
        v3 = a3 << 3;
        v4 = a3 << 1;
        v5 = (uint32_t)(a3 * 5);
        v6 = (uint32_t)(a3 << 2);
        v7 = (uint32_t)(a3 * 3);
        v8 = v4 * 3;
        v9 = v3 - (uint32_t)a3;
        v10 = 0;
        v11 = a4 >> 3;
        v12 = u128(0x7f7fffff7f7fffff, 0x7f7fffff7f7fffff);
        v13 = u128(0x7f7fffff7f7fffff, 0x7f7fffff7f7fffff);
        for (;;) {
            v14 = v10 + v3;
            v15 = v11 - 1;
            v16 = a2 + ((uint64_t)v10 << 1);
            __unknown("unlifted vcvtph2ps",   v_shuffle64x2(v_shuffle32x4(v_shuffle16x8(insert128(v12, *(uint16_u *)v16, 0, 16), insert128(v12, *(uint16_u *)(v16 + ((uint64_t)(uint32_t)a3 << 1)), 0, 16), 0, 8, 1, 9, 2, 10, 3, 11), v_shuffle16x8(insert128(v12, *(uint16_u *)(v16 + ((uint64_t)v4 << 1)), 0, 16), insert128(v12, *(uint16_u *)(v16 + (v7 << 1)), 0, 16), 0, 8, 1, 9, 2, 10, 3, 11), 0, 4, 1, 5), v_shuffle32x4(v_shuffle16x8(insert128(v12, *(uint16_u *)(v16 + (v6 << 1)), 0, 16), insert128(v12, *(uint16_u *)(v16 + (v5 << 1)), 0, 16), 0, 8, 1, 9, 2, 10, 3, 11), v_shuffle16x8(insert128(v12, *(uint16_u *)(v16 + (v8 << 1)), 0, 16), insert128(v12, *(uint16_u *)(v16 + (v9 << 1)), 0, 16), 0, 8, 1, 9, 2, 10, 3, 11), 0, 4, 1, 5), 0, 2),   &v17,   &v18);
            v19 = v_fmin_x86_32x8(concat256_128(v13, v12), concat256_128(v17, v18));
            if (v11 != 1) {
                v10 = v14;
                v11 = v15;
                v12 = trunc128_256(v19);
                v13 = extract128_256(v19, 128);
            } else {
                break;
            }
        }
        v20 = a4 & 0xfffffff8;
        v21 = trunc128_256(v19);
        v22 = extract128_256(v19, 128);
        a1 = *(ptr_u *)v2;
    } else {
        v20 = 0;
        v21 = u128(0x7f7fffff7f7fffff, 0x7f7fffff7f7fffff);
        v22 = u128(0x7f7fffff7f7fffff, 0x7f7fffff7f7fffff);
    }
    v23 = a4 & 7;
    if (v23 != 0) {
        v24 = v1 + 32;
        *(v256_t *)v24 = v256(0x7f7fffff7f7fffff, 0x7f7fffff7f7fffff, 0x7f7fffff7f7fffff, 0x7f7fffff7f7fffff);
        v25 = v20 * (uint32_t)a3;
        v26 = 0;
        do {
            v27 = v25 + (uint32_t)a3;
            __unknown("unlifted vcvtph2ps",   *(uint16_u *)(a2 + ((uint64_t)v25 << 1)),   &v28);
            *(uint32_u *)(v1 + (v26 << 2) + 32) = v28;
            v26 = v26 + 1;
            v25 = v27;
        } while (v23 != v26);
        v29 = v_fmin_x86_32x8(concat256_128(v22, v21), *(v256_u *)v24);
        v21 = trunc128_256(v29);
        v22 = extract128_256(v29, 128);
    }
    v30 = concat256_128(v22, v21);
    v31 = v_fmin_x86_32x8(v30, v_shuffle32x8(v30, v30, 1, 0, 11, 10, 5, 4, 15, 14));
    v32 = v_fmin_x86_32x8(v31, v_shuffle64x4(v31, v31, 1, 4, 3, 6));
    __unknown("unlifted vcvtps2ph",   v_fmin_x86_32x4(trunc128_256(v32), extract128_256(v32, 128)),   &v33);
    *(uint16_u *)a1 = v33;
    return;
}

void sub_143eedc90(void *a1, void *a2, uint32_t a3)
{
    uint128_t v1, v2;
    uint32_t local_1c;

    sub_143eecbe0(&local_1c, a2, a3);
    __unknown("unlifted vcvtph2ps",   local_1c,   &v1);
    __unknown("unlifted vcvtps2ph",   insert128(v1, as_u32(as_f32((uint32_t)v1) / (float)(int64_t)(uint64_t)a3), 0, 32),   &v2);
    *(uint16_u *)a1 = v2;
    return;
}

void sub_143eedce0(void *a1, void *a2, uint32_t a3, uint32_t a4)
{
    uint128_t v1, v2;
    uint32_t local_1c;

    sub_1455c7dc0(&local_1c, a2, a3, a4);
    __unknown("unlifted vcvtph2ps",   local_1c,   &v1);
    __unknown("unlifted vcvtps2ph",   insert128(v1, as_u32(as_f32((uint32_t)v1) / (float)(int64_t)(uint64_t)a4), 0, 32),   &v2);
    *(uint16_u *)a1 = v2;
    return;
}

void sub_143eedd30(void *a1, void *a2, uint32_t a3)
{
    uint64_t v1, v2, v7, v8, v11, v16, v21, v22;
    uint128_t v3, v9, v10, v12, v13, v17, v18, v23, v26, v27, v28, v29;
    v256_t v4, v5, v14, v15, v24, v25;
    int32_t v6, v19;
    void *v20;
    uint8_t local_98[112];

    v1 = (uint64_t)local_98 & 0xffffffffffffffe0;
    v2 = v1 + 60;
    sub_143eedc90(v2, a2, a3);
    __unknown("unlifted vcvtph2ps",   *(uint32_u *)v2,   &v3);
    v4 = zext256_32((uint32_t)v3);
    v5 = v_shuffle32x8(v4, v4, 0, 0, 0, 0, 0, 0, 0, 0);
    if (a3 > 7) {
        v6 = a3 >> 3;
        v7 = (uint64_t)v6 << 4;
        v8 = 0;
        v9 = 0;
        v10 = 0;
        do {
            v11 = v8 + 16;
            __unknown("unlifted vcvtph2ps mem=read",   a2,   (uint32_t)v8 & 0xfffffff0,   &v12,   &v13);
            v14 = v_fsub32x8(concat256_128(v12, v13), v5);
            v15 = v_fmuladd32x8(v14, v14, concat256_128(v10, v9));
            v8 = v11;
            v9 = trunc128_256(v15);
            v10 = extract128_256(v15, 128);
        } while (v7 != v8);
        v16 = v6 << 4;
        v17 = trunc128_256(v15);
        v18 = extract128_256(v15, 128);
    } else {
        v16 = 0;
        v17 = 0;
        v18 = 0;
    }
    v19 = a3 & 7;
    if (v19 != 0) {
        v20 = a2 + v16;
        v21 = v1 + 64;
        *(v256_t *)v21 = v256(0, 0, 0, 0);
        v22 = 0;
        do {
            __unknown("unlifted vcvtph2ps",   *(uint16_u *)(v20 + (v22 << 1)),   &v23);
            *(uint32_u *)(v1 + (v22 << 2) + 64) = v23;
            v22 = v22 + 1;
        } while (v19 != v22);
        v24 = v_fsub32x8(*(v256_t *)v21, v5);
        v25 = v_fmuladd32x8(v24, v24, concat256_128(v18, v17));
        v17 = trunc128_256(v25);
        v18 = extract128_256(v25, 128);
    }
    v26 = v_fadd32x4(v_shuffle32x4(v17, v18, 0, 2, 4, 6), v_shuffle32x4(v17, v18, 1, 3, 5, 7));
    v27 = v_fadd32x4(v_shuffle32x4(v26, v26, 0, 2, 4, 6), v_shuffle32x4(v26, v26, 1, 3, 5, 7));
    v28 = v_fadd32x4(v_shuffle32x4(v27, v27, 0, 2, 4, 6), v_shuffle32x4(v27, v27, 1, 3, 5, 7));
    __unknown("unlifted vcvtps2ph",   insert128(v28, as_u32(as_f32((uint32_t)v28) / (float)(int64_t)(uint64_t)a3), 0, 32),   &v29);
    *(uint16_u *)a1 = v29;
    return;
}

void sub_143eede30(void *a1, void *a2, uint32_t a3, uint32_t a4)
{
    uint64_t v1, v2, v7, v8, v9, v10, v11, v12, v13, v15, v19, v29, v31;
    uint128_t v3, v16, v17, v21, v22, v26, v27, v33, v36, v37, v38, v39;
    v256_t v4, v5, v23, v24, v34, v35;
    uint32_t v6, v14, v18, v25, v28, v30, v32;
    void *v20;
    uint8_t local_b8[96];

    v1 = (uint64_t)local_b8 & 0xffffffffffffffe0;
    v2 = v1 + 60;
    sub_143eedce0(v2, a2, a3, a4);
    __unknown("unlifted vcvtph2ps",   *(uint32_u *)v2,   &v3);
    v4 = zext256_32((uint32_t)v3);
    v5 = v_shuffle32x8(v4, v4, 0, 0, 0, 0, 0, 0, 0, 0);
    if (a4 > 7) {
        v6 = a3 << 3;
        v7 = a3 << 1;
        v8 = a3 * 5;
        v9 = a3 << 2;
        v10 = a3 * 3;
        v11 = v1 + 48;
        *(ptr_u *)v11 = a1;
        v12 = a3 * 6;
        v13 = a3 * 7;
        v14 = 0;
        v15 = a4 >> 3;
        v16 = 0;
        v17 = 0;
        for (;;) {
            v18 = v14 + v6;
            v19 = v15 - 1;
            v20 = a2 + ((uint64_t)v14 << 1);
            __unknown("unlifted vcvtph2ps",   v_shuffle64x2(v_shuffle32x4(v_shuffle16x8(insert128(trunc128_256(v5), *(uint16_u *)v20, 0, 16), insert128(trunc128_256(v5), *(uint16_u *)(v20 + ((uint64_t)a3 << 1)), 0, 16), 0, 8, 1, 9, 2, 10, 3, 11), v_shuffle16x8(insert128(trunc128_256(v5), *(uint16_u *)(v20 + (v7 << 1)), 0, 16), insert128(trunc128_256(v5), *(uint16_u *)(v20 + (v10 << 1)), 0, 16), 0, 8, 1, 9, 2, 10, 3, 11), 0, 4, 1, 5), v_shuffle32x4(v_shuffle16x8(insert128(trunc128_256(v5), *(uint16_u *)(v20 + (v9 << 1)), 0, 16), insert128(trunc128_256(v5), *(uint16_u *)(v20 + (v8 << 1)), 0, 16), 0, 8, 1, 9, 2, 10, 3, 11), v_shuffle16x8(insert128(trunc128_256(v5), *(uint16_u *)(v20 + (v12 << 1)), 0, 16), insert128(trunc128_256(v5), *(uint16_u *)(v20 + (v13 << 1)), 0, 16), 0, 8, 1, 9, 2, 10, 3, 11), 0, 4, 1, 5), 0, 2),   &v21,   &v22);
            v23 = v_fsub32x8(concat256_128(v21, v22), v5);
            v24 = v_fmuladd32x8(v23, v23, concat256_128(v17, v16));
            if (__builtin_expect(!!(v15 != 1), 0)) {
                v14 = v18;
                v15 = v19;
                v16 = trunc128_256(v24);
                v17 = extract128_256(v24, 128);
            } else {
                break;
            }
        }
        v25 = a4 & 0xfffffff8;
        v26 = trunc128_256(v24);
        v27 = extract128_256(v24, 128);
        a1 = *(ptr_u *)v11;
    } else {
        v25 = 0;
        v26 = 0;
        v27 = 0;
    }
    v28 = a4 & 7;
    if (__builtin_expect(!!(v28 != 0), 1)) {
        v29 = v1 + 64;
        *(v256_t *)v29 = v5;
        v30 = v25 * a3;
        v31 = 0;
        do {
            v32 = v30 + a3;
            __unknown("unlifted vcvtph2ps",   *(uint16_u *)(a2 + ((uint64_t)v30 << 1)),   &v33);
            *(uint32_u *)(v1 + (v31 << 2) + 64) = v33;
            v31 = v31 + 1;
            v30 = v32;
        } while (v28 != v31);
        v34 = v_fsub32x8(*(v256_t *)v29, v5);
        v35 = v_fmuladd32x8(v34, v34, concat256_128(v27, v26));
        v26 = trunc128_256(v35);
        v27 = extract128_256(v35, 128);
    }
    v36 = v_fadd32x4(v_shuffle32x4(v26, v27, 0, 2, 4, 6), v_shuffle32x4(v26, v27, 1, 3, 5, 7));
    v37 = v_fadd32x4(v_shuffle32x4(v36, v36, 0, 2, 4, 6), v_shuffle32x4(v36, v36, 1, 3, 5, 7));
    v38 = v_fadd32x4(v_shuffle32x4(v37, v37, 0, 2, 4, 6), v_shuffle32x4(v37, v37, 1, 3, 5, 7));
    __unknown("unlifted vcvtps2ph",   insert128(v38, as_u32(as_f32((uint32_t)v38) / (float)(int64_t)(uint64_t)a4), 0, 32),   &v39);
    *(uint16_u *)a1 = v39;
    return;
}

void sub_143eedfc0(void *a1, void *a2, uint32_t a3)
{
    uint128_t v1, v2;
    uint32_t local_14;

    sub_143eedd30(&local_14, a2, a3);
    __unknown("unlifted vcvtph2ps",   local_14,   &v1);
    __unknown("unlifted vcvtps2ph",   insert128(v1, as_u32(f32_sqrt(as_f32((uint32_t)v1))), 0, 32),   &v2);
    *(uint16_u *)a1 = v2;
    return;
}

void sub_143eee000(void *a1, void *a2, uint32_t a3, uint32_t a4)
{
    uint128_t v1, v2;
    uint32_t local_14;

    sub_143eede30(&local_14, a2, a3, a4);
    __unknown("unlifted vcvtph2ps",   local_14,   &v1);
    __unknown("unlifted vcvtps2ph",   insert128(v1, as_u32(f32_sqrt(as_f32((uint32_t)v1))), 0, 32),   &v2);
    *(uint16_u *)a1 = v2;
    return;
}
