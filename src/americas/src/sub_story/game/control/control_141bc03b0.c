#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_141bc03b0.h"
#include "americas/src/sub_story/game/network/network_140004550.h"
#include "americas/src/sub_story/game/camera/camera_140088c70.h"
#include "americas/src/sub_story/game/physics/physics_1400f2a60.h"
#include "americas/src/sub_story/game/renderer/renderer_1414d20b0.h"
#include "americas/src/sub_story/game/audio/audio_141af5b20.h"
#include "americas/src/sub_story/game/audio/audio_1425a9760.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/camera/camera_144d9e400.h"
#include "americas/src/sub_story/game/camera/camera_144f894a0.h"
#include "americas/src/sub_story/game/audio/audio_1455af270.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"
#include "americas/src/sub_story/game/streaming/streaming_1458aa280.h"
#include "americas/src/sub_story/game/task/ai_145a91ad0.h"

void sub_141bc03b0(struct s_1458aa280_0 *a1, struct s_141bc0910_0 *a2)
{
    uint64_t rbp;
    uint64_t r15;
    uint64_t r14;
    uint64_t r13;
    uint64_t r12;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbx;
    uint128_t xmm13;
    uint128_t xmm12;
    uint128_t xmm11;
    uint128_t xmm10;
    uint128_t xmm9;
    uint128_t xmm8;
    uint128_t xmm7;
    uint128_t xmm6;
    uint128_t xmm4;
    uint128_t ymm4h;
    uint32_t v1, v7, v44;
    uint64_t v2, v3, v5, v6, v8, v9, v10, v13, v22, v30, v35, v38, v39, v40, v45, v46, v47, v48, v49,
        v52;
    void *v4;
    v256_t v11, v14, v15, v16, v23, v24, v25, v28, v29, v32, v37, v41, v42, v43;
    uint128_t v12, v17, v18, v19, v20, v21, v26, v27, v31, v33, v34, v36;
    struct s_141bc03b0_32 *v50;
    struct s_141bc03b0_33 *v51;
    uint8_t local_198[28];
    uint8_t local_118[80];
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
    local_58 = xmm13;
    local_68 = xmm12;
    local_78 = xmm11;
    local_88 = xmm10;
    local_98 = xmm9;
    local_a8 = xmm8;
    local_b8 = xmm7;
    local_c8 = xmm6;
    *(uint64_u *)local_198 = 0;
    *(uint32_u *)&local_198[8] = 0;
    *(uint64_u *)&local_198[16] = 0;
    *(uint32_u *)&local_198[24] = 0;
    *(uint32_u *)&local_118[32] = 0;
    *(uint128_u *)&local_118[40] = 0;
    sub_1458aa280(a1, local_198);
    v1 = *(uint32_u *)&local_198[8];
    v2 = (((uint64_t)v1 << 3) + 15) & 0xfffffffffffffff0;
    __chkstk();
    v3 = (uint64_t)local_198 - v2;
    if (v1 != 0) {
        v4 = *(ptr_u *)local_198;
        v5 = 0;
        do {
            v6 = v5 << 3;
            v5 = v5 + 1;
            *(uint64_u *)(v3 + v6) = *(uint64_u *)(v4 + v6);
        } while (v1 != v5);
    }
    v7 = *(uint32_u *)&local_198[24];
    v8 = (((uint64_t)v7 << 1) + 15) & 0xfffffffffffffff0;
    __chkstk();
    v9 = v3 - v8;
    if (v7 != 0) {
        v10 = *(uint64_u *)&local_198[16];
        v11 = concat256_128(ymm4h, xmm4);
        v12 = v_eq32x4(xmm7, xmm7);
        v13 = ((uint64_t)v7 + 7) >> 3 << 4;
        v14 = zext256_64((uint64_t)v7 - 1);
        v15 = v_shuffle64x4(v14, v14, 0, 0, 0, 0);
        v16 = xor256(v15, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
        v17 = trunc128_256(v15) ^ u128(0x8000000000000000, 0x8000000000000000);
        v18 = u128(0x1, 0x0);
        v19 = u128(0x3, 0x2);
        v20 = u128(0x5, 0x4);
        v21 = u128(0x7, 0x6);
        v22 = 0;
        do {
            v23 = concat256_128(v19, v18);
            v24 = concat256_128(v21, v20);
            v25 = v_sgt64x4(xor256(v24, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v16);
            v26 = v_truncsats32to16x8(v_sgt64x4(xor256(v23, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v16));
            v27 = v_truncsats32to16x8(v25);
            v28 = concat256_128(v27, v26);
            v29 = xor256(v_shuffle64x4(v28, v28, 0, 2, 1, 3), v_eq32x8(v11, v11));
            v30 = v_truncsats32to16x4(trunc128_256(v29));
            v31 = ((uint128_t)v_truncsats32to16x4(extract128_256(v29, 128)) << 64) | v30;
            v32 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v31, v31, 0, 2, 1, 3)), 31);
            __unknown("unlifted vpmaskmovd mem=read",   v10,   v22,   trunc128_256(v32),   extract128_256(v32, 128),   &v33,   &v34);
            if (((uint8_t)v30 & 1) != 0) {
                *(uint16_u *)(v9 + v22) = v34;
            }
            v35 = v_truncsats32to16x4(v_sgt64x2(v18 ^ u128(0x8000000000000000, 0x8000000000000000), v17));
            if (((uint8_t)(v_truncsats32to16x4((((uint128_t)v35 << 64) | v35) ^ v12) >> 16) & 1) != 0) {
                *(uint16_u *)(v9 + v22 + 2) = (uint16_t)(v34 >> 32);
            }
            v36 = v_truncsats32to16x8(v24);
            v37 = concat256_128(v36, v26);
            v38 = v_truncsats32to16x4(extract128_256(v_shuffle64x4(v37, v37, 0, 2, 1, 3), 128) ^ v12);
            if (((uint8_t)v38 & 1) != 0) {
                *(uint16_u *)(v9 + v22 + 4) = (uint16_t)(v34 >> 64);
            }
            if (((uint8_t)(v38 >> 16) & 1) != 0) {
                *(uint16_u *)(v9 + v22 + 6) = (uint16_t)(v34 >> 96);
            }
            v39 = v_truncsats32to16x4(v_sgt64x2(v20 ^ u128(0x8000000000000000, 0x8000000000000000), v17));
            v40 = v_truncsats32to16x4((((uint128_t)v39 << 64) | v39) ^ v12);
            if (((uint8_t)(v40 >> 32) & 1) != 0) {
                *(uint16_u *)(v9 + v22 + 8) = v33;
            }
            if (((uint8_t)(v40 >> 48) & 1) != 0) {
                *(uint16_u *)(v9 + v22 + 10) = (uint16_t)(v33 >> 32);
            }
            v41 = concat256_128(v27, v36);
            if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle64x4(v41, v41, 0, 2, 1, 3), 128) ^ v12) >> 32) & 1) != 0) {
                *(uint16_u *)(v9 + v22 + 12) = (uint16_t)(v33 >> 64);
            }
            if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle16x16(v25, v25, 0, 1, 2, 3, 4, 5, 4, 6, 8, 9, 10, 11, 12, 13, 12, 14), 128) ^ v12) >> 48) & 1) != 0) {
                *(uint16_u *)(v9 + v22 + 14) = (uint16_t)(v33 >> 96);
            }
            v42 = v_add64x4(v23, v256(0x8, 0x8, 0x8, 0x8));
            v43 = v_add64x4(v24, v256(0x8, 0x8, 0x8, 0x8));
            v22 = v22 + 16;
            v18 = trunc128_256(v42);
            v19 = extract128_256(v42, 128);
            v20 = trunc128_256(v43);
            v21 = extract128_256(v43, 128);
        } while (v13 != v22);
    }
    v44 = *(uint32_u *)&local_118[32];
    if (v44 != 0) {
        v45 = ((uint64_t)v1 << 5) + ((uint64_t)v1 << 7);
        __chkstk();
        v46 = v9 - v45;
        v47 = 0;
        v48 = v46;
        do {
            v49 = *(uint64_u *)(local_118 + (v47 << 3) - 96);
            *(uint64_u *)&local_118[56] = v47 + 1;
            *(uint64_u *)&local_118[64] = v49;
            *(uint64_u *)&local_118[72] = v48;
            sub_144d9e5f0(v48);
            v50 = *(ptr_u *)&local_118[64];
            v51 = *(ptr_u *)&local_118[72];
            v47 = *(uint64_u *)&local_118[56];
            v51->f0x0_32 = v50->f0x4_32;
            v51->f0x4_32 = v50->f0x8_32;
            v51->f0x8_32 = v50->f0xc_32;
            v51->f0xc_32 = v50->f0x10_32;
            v51->f0x10_32 = v50->f0x14_32;
            v51->f0x14_32 = v50->f0x18_32;
            v51->f0x18_32 = v50->f0x1c_32;
            v51->f0x1c_32 = v50->f0x20_32;
            v51->f0x20_32 = v50->f0x24_32;
            v51->f0x24_32 = v50->f0x28_32;
            v51->f0x28_32 = v50->f0x2c_32;
            v51->f0x2c_32 = v50->f0x30_32;
            v51->f0x30_32 = v50->f0x34_32;
            v51->f0x34_32 = v50->f0x38_32;
            v51->f0x38_32 = v50->f0x3c_32;
            v51->f0x3c_32 = v50->f0x40_32;
            v51->f0x40_32 = v50->f0x44_32;
            v51->f0x44_32 = v50->f0x48_32;
            v51->f0x48_32 = v50->f0x4c_32;
            v51->f0x4c_32 = v50->f0x50_32;
            v51->f0x50_32 = v50->f0x54_32;
            v51->f0x54_32 = v50->f0x58_32;
            v51->f0x58_32 = v50->f0x5c_32;
            v51->f0x5c_32 = v50->f0x60_32;
            v51->f0x60_32 = v50->f0x64_32;
            v51->f0x64_32 = v50->f0x68_32;
            v51->f0x68_32 = v50->f0x6c_32;
            v51->f0x6c_32 = v50->f0x70_32;
            v51->f0x70_32 = v50->f0x74_32;
            v51->f0x74_32 = v50->f0x78_32;
            v51->f0x78_32 = v50->f0x7c_32;
            v51->f0x7c_32 = v50->f0x80_32;
            v51->f0x80_32 = v50->f0x84_32;
            v51->f0x84_32 = v50->f0x88_32;
            v51->f0x88_32 = v50->f0x8c_32;
            v51->f0x8c_32 = v50->f0x90_32;
            v48 = (uint64_t)v51 + 160;
        } while (v44 != v47);
        v52 = v46;
    } else {
        v46 = v9;
        v52 = 0;
    }
    sub_141bc0910(a2);
    *(uint64_u *)(v46 - 8) = v52;
    *(uint32_u *)(v46 - 16) = v7;
    sub_141bc0a90(a2, v3, v1, v9, __unset(stack_28), __unset(stack_30));
    return;
}

void sub_141bc0910(struct s_141bc0910_0 *a1)
{
    uint64_t v1, v2, v3, v4, v5;

    a1->f0x24_32 = 0;
    v1 = a1->f0x28_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    a1->f0x28_64 = 0;
    a1->f0x20_32 = 0;
    a1->f0x14_32 = 0;
    v2 = a1->f0x18_64;
    if (v2 != 0) {
        sub_144d9c130(v2);
    }
    a1->f0x18_64 = 0;
    a1->f0x10_32 = 0;
    a1->f0x4_32 = 0;
    v3 = a1->f0x8_64;
    if (v3 != 0) {
        sub_144d9c130(v3);
    }
    a1->f0x8_64 = 0;
    a1->f0x0_32 = 0;
    a1->f0x34_32 = 0;
    v4 = a1->f0x38_64;
    if (v4 != 0) {
        sub_144d9c130(v4);
    }
    a1->f0x38_64 = 0;
    a1->f0x30_32 = 0;
    a1->f0x44_32 = 0;
    v5 = a1->f0x48_64;
    if (v5 != 0) {
        sub_144d9c130(v5);
    }
    a1->f0x48_64 = 0;
    a1->f0x40_32 = 0;
    sub_141bc0a00((void *)a1 + 80); return;
}

void sub_141bc0a00(struct s_141bc0a00_0 *a1)
{
    uint64_t v1, v2, v3;

    a1->f0x4_32 = 0;
    v1 = a1->f0x8_64;
    if (__builtin_expect(!!(v1 != 0), 0)) {
        sub_144d9c130(v1);
    }
    a1->f0x8_64 = 0;
    a1->f0x0_32 = 0;
    a1->f0x14_32 = 0;
    v2 = a1->f0x18_64;
    if (__builtin_expect(!!(v2 != 0), 0)) {
        sub_144d9c130(v2);
    }
    a1->f0x18_64 = 0;
    a1->f0x10_32 = 0;
    a1->f0x24_32 = 0;
    v3 = a1->f0x28_64;
    if (__builtin_expect(!!(v3 != 0), 0)) {
        sub_144d9c130(v3);
    }
    a1->f0x28_64 = 0;
    a1->f0x20_32 = 0;
    return;
}

void sub_141bc0a90(struct s_141bc0d40_0 *a1, uint64_t a2, uint64_t a3, void *a4, uint32_t a5, uint64_t a6)
{
    uint64_t rbp;
    uint64_t rsi;
    uint64_t rdi;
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
    uint64_t v1, v2, v3, v4, v5, v6, v7;
    float v8, v9;
    uint128_t v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26, v27,
        v28, v29, v30, v31, v32, v33, v34;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;
    uint128_t local_38;
    uint128_t local_28;
    uint64_t local_18;
    uint64_t local_10;
    uint64_t local_8;

    local_8 = rbp;
    local_10 = rsi;
    local_18 = rdi;
    local_28 = xmm15;
    local_38 = xmm14;
    local_48 = xmm13;
    local_58 = xmm12;
    local_68 = xmm11;
    local_78 = xmm10;
    local_88 = xmm9;
    local_98 = xmm8;
    local_a8 = xmm7;
    local_b8 = xmm6;
    v1 = (uint32_t)a3;
    v2 = a6;
    v3 = v1 << 4;
    __chkstk();
    v4 = (uint64_t)&local_b8 - v3;
    if ((uint32_t)a3 == 0) {
        a3 = 0;
    } else {
        v5 = v1 << 3;
        v6 = 0;
        do {
            v7 = __clobbered_r10 + v6;
            v8 = *(float_u *)v7;
            v9 = *(float_u *)(v7 + 4);
            v10 = (uint128_t)as_u32(v8 * 0.005555555f);
            v11 = v_shuffle32x4(v10, v10, 0, 0, 0, 0);
            v12 = (uint128_t)as_u32(v8 * 0.017453292f);
            v13 = v_shuffle32x4(v12, v12, 0, 0, 0, 0);
            v14 = v_fround_rne32x4(v11);
            v15 = v_fmuladd32x4(v14, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), v13);
            v16 = v_fmul32x4(v15, v15);
            v17 = v_fmuladd32x4(v16, v_fmuladd32x4(v16, v_fmuladd32x4(v16, v_fmuladd32x4(v16, u128(0x3638ef1d3638ef1d, 0x3638ef1d3638ef1d), u128(0xb9500d01b9500d01, 0xb9500d01b9500d01)), u128(0x3c0888893c088889, 0x3c0888893c088889)), u128(0xbe2aaaabbe2aaaab, 0xbe2aaaabbe2aaaab)), u128(0x3f8000003f800000, 0x3f8000003f800000));
            v18 = v_fround_rdn32x4(v11);
            v19 = v_fmuladd32x4(u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), v_fadd32x4(v18, u128(0x3f0000003f000000, 0x3f0000003f000000)), v13);
            v20 = v_fmul32x4(v19, v19);
            v21 = v_fmuladd32x4(v20, v_fmuladd32x4(v20, v_fmuladd32x4(v20, v_fmuladd32x4(v20, u128(0x3638ef1d3638ef1d, 0x3638ef1d3638ef1d), u128(0xb9500d01b9500d01, 0xb9500d01b9500d01)), u128(0x3c0888893c088889, 0x3c0888893c088889)), u128(0xbe2aaaabbe2aaaab, 0xbe2aaaabbe2aaaab)), u128(0x3f8000003f800000, 0x3f8000003f800000));
            v22 = (uint128_t)as_u32(v9 * 0.017453292f);
            v23 = v_shuffle32x4(v22, v22, 0, 0, 0, 0);
            v24 = (uint128_t)as_u32(v9 * 0.005555555f);
            v25 = v_shuffle32x4(v24, v24, 0, 0, 0, 0);
            v26 = v_fround_rne32x4(v25);
            v27 = v_fround_rdn32x4(v25);
            v28 = v_fmuladd32x4(v26, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), v23);
            v29 = v_fmul32x4(v28, v28);
            v30 = v_fmuladd32x4(v29, v_fmuladd32x4(v29, v_fmuladd32x4(v29, v_fmuladd32x4(v29, u128(0x3638ef1d3638ef1d, 0x3638ef1d3638ef1d), u128(0xb9500d01b9500d01, 0xb9500d01b9500d01)), u128(0x3c0888893c088889, 0x3c0888893c088889)), u128(0xbe2aaaabbe2aaaab, 0xbe2aaaabbe2aaaab)), u128(0x3f8000003f800000, 0x3f8000003f800000));
            v31 = v_fmuladd32x4(u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), v_fadd32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v27), v23);
            v32 = v_fmul32x4(v31, v31);
            v33 = v_fmuladd32x4(v32, v_fmuladd32x4(v32, v_fmuladd32x4(v32, v_fmuladd32x4(v32, u128(0x3638ef1d3638ef1d, 0x3638ef1d3638ef1d), u128(0xb9500d01b9500d01, 0xb9500d01b9500d01)), u128(0x3c0888893c088889, 0x3c0888893c088889)), u128(0xbe2aaaabbe2aaaab, 0xbe2aaaabbe2aaaab)), u128(0x3f8000003f800000, 0x3f8000003f800000));
            v34 = v_select32x4(v_eq32x4(v_ftosi_rtz32x4(v27) & u128(0x100000001, 0x100000001), 0), v_fmuladd32x4(v_fneg32x4(v31), v33, u128(0x8000000080000000, 0x8000000080000000)), v_fmul32x4(v31, v33));
            *(uint128_t *)(v4 + (v6 << 1)) = v_shuffle32x4(v_shuffle32x4(v_fmul32x4(v_select32x4(v_eq32x4(v_ftosi_rtz32x4(v14) & u128(0x100000001, 0x100000001), 0), v_fmul32x4(v15, v17), v_fmuladd32x4(v_fneg32x4(v15), v17, u128(0x8000000080000000, 0x8000000080000000))), v34), v_select32x4(v_eq32x4(v_ftosi_rtz32x4(v26) & u128(0x100000001, 0x100000001), 0), v_fmul32x4(v28, v30), v_fmuladd32x4(v_fneg32x4(v28), v30, u128(0x8000000080000000, 0x8000000080000000))), 0, 4, 1, 5), v_fmul32x4(v_select32x4(v_eq32x4(v_ftosi_rtz32x4(v18) & u128(0x100000001, 0x100000001), 0), v_fmuladd32x4(v_fneg32x4(v19), v21, u128(0x8000000080000000, 0x8000000080000000)), v_fmul32x4(v21, v19)), v34), 0, 4, 1, 5);
            v6 = v6 + 8;
        } while (v5 != v6);
    }
    *(uint64_u *)(v4 - 8) = v2;
    *(uint32_u *)(v4 - 16) = __clobbered_r11;
    sub_141bc0d40(a1, v4, a3, a4, __unset(stack_28), __unset(stack_30));
    return;
}

void sub_141bc0d40(struct s_141bc0d40_0 *a1, void *a2, uint32_t a3, void *a4, uint32_t a5, uint64_t a6)
{
    uint32_t v1, v6, v11, v15, v16, v18, v20, v21;
    void *v2, *v4, *v7, *v9, *v12, *v14, *v17, *v24;
    uint64_t v3, v5, v8, v10, v13, v19, v22, v23, v25;
    uint64_t local_48;

    v1 = a5;
    v2 = (void *)a6;
    if (__builtin_expect(!!(a2 == NULL), 0)) {
        return;
    }
    v3 = a3;
    if (__builtin_expect(!!(a1->f0x0_32 >= a3), 0)) {
        v4 = (void *)a1->f0x8_64;
        v5 = v3 << 4;
    } else {
        v5 = v3 << 4;
        v4 = (void *)sub_144d9c140(16, v5);
        v6 = a1->f0x4_32;
        if (__builtin_expect(!!(v6 != 0), 0)) {
            v7 = (void *)a1->f0x8_64;
            local_48 = (uint64_t)v4;
            memcpy(v4, v7, (uint64_t)v6 << 4);
        }
        v8 = a1->f0x8_64;
        if (__builtin_expect(!!(v8 != 0), 0)) {
            local_48 = (uint64_t)v4;
            sub_144d9c130(v8);
        }
        a1->f0x8_64 = (uint64_t)v4;
        a1->f0x0_32 = a3;
    }
    a1->f0x4_32 = a3;
    memcpy(v4, a2, v5);
    if (a1->f0x10_32 >= a3) {
        v9 = (void *)a1->f0x18_64;
        v10 = v3 << 2;
    } else {
        v10 = v3 << 2;
        v9 = (void *)sub_144d9c140(4, v10);
        v11 = a1->f0x14_32;
        if (__builtin_expect(!!(v11 != 0), 0)) {
            v12 = (void *)a1->f0x18_64;
            local_48 = (uint64_t)v9;
            memcpy(v9, v12, (uint64_t)v11 << 2);
        }
        v13 = a1->f0x18_64;
        if (__builtin_expect(!!(v13 != 0), 0)) {
            local_48 = (uint64_t)v9;
            sub_144d9c130(v13);
        }
        a1->f0x18_64 = (uint64_t)v9;
        a1->f0x10_32 = a3;
    }
    a1->f0x14_32 = a3;
    memset(v9, 0, v10);
    v14 = (void *)a1 + 80;
    if (a4 == NULL || v1 == 0) {
        sub_1425a9760(a2, a3, v14);
    } else {
        sub_141bc10a0(v14, a4, v1, a2, a3);
    }
    v15 = a1->f0x20_32;
    if (v15 >= a3) {
        v16 = v15;
    } else {
        v17 = (void *)sub_144d9c140(16, (v3 << 5) + (v3 << 7));
        v18 = a1->f0x24_32;
        if (__builtin_expect(!!(v18 != 0), 0)) {
            memcpy(v17, a1->f0x28_64, ((uint64_t)v18 << 5) + ((uint64_t)v18 << 7));
        }
        v19 = a1->f0x28_64;
        if (__builtin_expect(!!(v19 != 0), 0)) {
            sub_144d9c130(v19);
        }
        a1->f0x28_64 = (uint64_t)v17;
        a1->f0x20_32 = a3;
        v16 = v3;
    }
    v20 = a1->f0x24_32;
    if (v20 < a3) {
        if (v16 < a3) {
            sub_145a91b60((void *)a1 + 32, a3);
            v21 = a1->f0x24_32;
        } else {
            v21 = v20;
        }
        if (v21 != a3) {
            v22 = v21;
            v23 = (v22 << 5) + (v22 << 7);
            v24 = (void *)(a1->f0x28_64 + v23);
            v25 = (v3 << 5) + (v3 << 7) - v23;
            do {
                if (v24 != NULL) {
                    sub_144d9e5f0(v24);
                }
                v24 = v24 + 160;
                v25 = v25 - 160;
            } while (v25 != 0);
        }
    }
    a1->f0x24_32 = a3;
    if (__builtin_expect(!!(v2 != NULL), 0)) {
        memcpy(a1->f0x28_64, v2, (v3 << 5) + (v3 << 7)); return;
    }
    sub_141bc1000(a1); return;
}

void sub_141bc1000(struct s_141bc1000_0 *a1)
{
    uint32_t v1;
    uint64_t v2, v3, v4;
    void *v5;
    uint128_t local_48;

    if (a1->f0x24_32 == 0) {
        return;
    }
    v1 = f32_to_i64_trunc(f32_round_ceil(*(float_u *)&g_146cee0b0));
    v2 = 0;
    v3 = 0;
    v4 = 0;
    do {
        v5 = (void *)(a1->f0x28_64 + v3);
        local_48 = *(uint128_t *)(a1->f0x68_64 + v2);
        sub_144f894a0(&local_48, v5, v1);
        sub_1414d20b0(v5);
        if ((uint8_t)sub_1455af270(v5) == 0) {
            sub_144d9e610(v5);
        }
        v4 = v4 + 1;
        v2 = v2 + 16;
        v3 = v3 + 160;
    } while (v4 < a1->f0x24_32);
    return;
}

void sub_141bc10a0(struct s_141bc10a0_0 *a1, void *a2, uint32_t a3, void *a4, uint32_t a5)
{
    uint32_t v1, v4, v8;
    void *v2, *v6;
    uint64_t v3, v5, v7, v9;

    v1 = a5;
    if (__builtin_expect(!!(a1->f0x10_32 >= v1), 0)) {
        v2 = (void *)a1->f0x18_64;
        v3 = (uint64_t)v1 << 4;
    } else {
        v3 = (uint64_t)v1 << 4;
        v2 = (void *)sub_144d9c140(16, v3);
        v4 = a1->f0x14_32;
        if (__builtin_expect(!!(v4 != 0), 0)) {
            memcpy(v2, a1->f0x18_64, (uint64_t)v4 << 4);
        }
        v5 = a1->f0x18_64;
        if (__builtin_expect(!!(v5 != 0), 0)) {
            sub_144d9c130(v5);
        }
        a1->f0x18_64 = (uint64_t)v2;
        a1->f0x10_32 = v1;
    }
    a1->f0x14_32 = v1;
    memcpy(v2, a4, v3);
    if (a3 < 3) {
        sub_141bc11f0(a1); return;
    }
    if (__builtin_expect(!!(a1->f0x0_32 >= a3), 0)) {
        v6 = (void *)a1->f0x8_64;
        v7 = (uint64_t)a3 << 1;
    } else {
        v7 = (uint64_t)a3 << 1;
        v6 = (void *)sub_144d9c140(2, v7);
        v8 = a1->f0x4_32;
        if (__builtin_expect(!!(v8 != 0), 0)) {
            memcpy(v6, a1->f0x8_64, (uint64_t)v8 << 1);
        }
        v9 = a1->f0x8_64;
        if (v9 != 0) {
            sub_144d9c130(v9);
        }
        a1->f0x8_64 = (uint64_t)v6;
        a1->f0x0_32 = a3;
    }
    a1->f0x4_32 = a3;
    memcpy(v6, a2, v7);
    sub_141bc11f0(a1); return;
}

void sub_141bc11f0(struct s_141bc11f0_0 *a1)
{
    uint32_t v1, v2, v3, v5, v9, v12, v48, v50;
    void *v4, *v8, *v13, *v16, *v49, *v51;
    uint64_t v6, v7;
    uint16_t v10, v11;
    uint128_t v14, v15, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26, v27, v28, v29, v30, v31, v32,
        v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43, v44, v45, v46, v47;

    v1 = a1->f0x4_32;
    v2 = v1 / 3;
    if (a1->f0x20_32 >= v2) {
        v3 = v1;
    } else {
        v4 = (void *)sub_144d9c140(16, ((uint64_t)v2 << 4) + ((uint64_t)v2 << 5));
        v5 = a1->f0x24_32;
        if (__builtin_expect(!!(v5 != 0), 0)) {
            memcpy(v4, a1->f0x28_64, ((uint64_t)v5 << 4) + ((uint64_t)v5 << 5));
        }
        v6 = a1->f0x28_64;
        if (__builtin_expect(!!(v6 != 0), 0)) {
            sub_144d9c130(v6);
        }
        a1->f0x28_64 = (uint64_t)v4;
        a1->f0x20_32 = v2;
        v3 = a1->f0x4_32;
    }
    if (v3 == 0) {
        return;
    }
    v7 = 0;
    do {
        v8 = (void *)a1->f0x8_64;
        v9 = *(uint16_u *)(v8 + ((uint64_t)(uint32_t)v7 << 1));
        v10 = *(uint16_u *)(v8 + ((uint64_t)(uint32_t)(v7 + 1) << 1));
        v11 = *(uint16_u *)(v8 + ((uint64_t)(uint32_t)(v7 + 2) << 1));
        v12 = a1->f0x14_32;
        if (v12 > v9 || v12 <= v10 || v12 <= v11) {
            v13 = (void *)a1->f0x18_64;
            v14 = *(uint128_t *)(v13 + (v9 << 4));
            v15 = *(uint128_t *)(v13 + ((uint32_t)v11 << 4));
            v16 = v13 + ((uint32_t)v10 << 4);
            v17 = *(uint32_u *)v16;
            v18 = v_shuffle32x4(v17, v17, 0, 0, 0, 0);
            v19 = *(uint32_u *)(v16 + 4);
            v20 = v_shuffle32x4(v19, v19, 0, 0, 0, 0);
            v21 = *(uint32_u *)(v16 + 8);
            v22 = v_shuffle32x4(v21, v21, 0, 0, 0, 0);
            v23 = v_shuffle32x4(v14, v15, 0, 4, 1, 5);
            v24 = v_shuffle32x4(v15, v14, 5, 1, -1, -1);
            v25 = v_shuffle32x4(v14, v15, 2, 6, 3, 7);
            v26 = v_shuffle32x4(v23, v18, 0, 4, 1, 5);
            v27 = v_shuffle32x4(v24, v20, 0, 4, 1, 5);
            v28 = v_shuffle32x4(v24, v20, 1, 0, 4, 5);
            v29 = v_shuffle32x4(v23, v18, 1, 0, 4, 5);
            v30 = v_shuffle32x4(v25, v22, 0, 4, 1, 5);
            v31 = v_shuffle32x4(v25, v22, 1, 0, 4, 5);
            v32 = v_shuffle32x4(v26, v26, 1, 2, 4, 7);
            v33 = v_shuffle32x4(v27, v27, 1, 2, 4, 7);
            v34 = v_shuffle32x4(v30, v30, 1, 2, 4, 7);
            v35 = v_fmuladd32x4(v_fneg32x4(v33), v29, v_fmul32x4(v28, v32));
            v36 = v_fmuladd32x4(v_fneg32x4(v32), v31, v_fmul32x4(v34, v29));
            v37 = v_fmuladd32x4(v_fneg32x4(v34), v28, v_fmul32x4(v33, v31));
            v38 = v_shuffle32x4(v_fmul32x4(v35, v30), 0, 0, 1, 2, 7);
            v39 = v_shuffle32x4(v36, 0, 0, 4, 1, 5);
            v40 = v_fadd32x4(v_shuffle32x4(v38, v38, 0, 2, 4, 6), v_shuffle32x4(v38, v38, 1, 3, 5, 7));
            v41 = v_fadd32x4(v_shuffle32x4(v40, v40, 0, 2, 4, 6), v_shuffle32x4(v40, v40, 1, 3, 5, 7));
            v42 = rcpps(v41);
            v43 = v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v42, v41, u128(0xbf800000bf800000, 0xbf800000bf800000))), v42, v42);
            v44 = v_shuffle32x4(v37, v35, 0, 4, 1, 5);
            v45 = v_fmul32x4(v_shuffle32x4(v44, v39, 0, 4, 1, 5), v43);
            v46 = v_fmul32x4(v43, v_shuffle32x4(v44, v39, 2, 6, 3, 7));
            v47 = v_fmul32x4(v43, v_shuffle32x4(v_shuffle32x4(v37, v35, 2, 6, 3, 7), v_shuffle32x4(v36, 0, 2, 6, 3, 7), 0, 4, 1, 5));
        } else {
            v45 = 0x3f800000;
            v46 = 0x3f80000000000000;
            v47 = u128(0x3f800000, 0x0);
        }
        v48 = a1->f0x24_32;
        v49 = (void *)a1->f0x28_64;
        v50 = (uint32_t)v7 + 3;
        a1->f0x24_32 = v48 + 1;
        v51 = v49 + (uint64_t)v48 * 48;
        *(uint128_t *)v51 = v45;
        *(uint128_t *)(v51 + 16) = v46;
        *(uint128_t *)(v51 + 32) = v47;
        v7 = v50;
    } while (v50 < a1->f0x4_32);
    return;
}
