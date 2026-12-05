#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1406259c0.h"

void sub_1406259c0(void *a1, uint8_t a2)
{
    sub_1406259d0(a1, &g_1461efd40, a2); return;
}

void sub_1406259d0(void *a1, void *a2, uint8_t a3)
{
    void *v1;
    uint128_t v2;
    uint128_t local_48;
    uint128_t local_38;
    uint128_t local_28;

    v1 = a1 + 32;
    v2 = *(uint128_t *)v1;
    *(uint128_t *)v1 = *(uint128_t *)a2;
    if (__builtin_expect(!!(a3 != 0), 0)) {
        *(uint64_u *)(a1 + 96) = 0x7f8000007f800000;
        *(uint64_u *)(a1 + 104) = 0x7f8000007f800000;
        local_28 = 0;
        sub_140625a50(a1, &local_28);
        *(uint128_t *)(a1 + 64) = local_28;
    } else {
        local_38 = v2;
        local_48 = *(uint128_t *)a2;
        sub_140625af0(&local_48, &local_38, a1 + 96, a1 + 64);
    }
    return;
}

uint128_t sub_140625a50(void *a1, void *a2)
{
    uint128_t v1;

    v1 = *(uint128_t *)(a1 + 32);
    *(uint128_t *)a2 = v1;
    return v1;
}

void sub_140625a60(void *a1, uint8_t a2)
{
    sub_140625a70(a1, &g_1461efd50, a2); return;
}

void sub_140625a70(void *a1, void *a2, uint8_t a3)
{
    void *v1;
    uint128_t v2;
    uint128_t local_48;
    uint128_t local_38;
    uint128_t local_28;

    v1 = a1 + 48;
    v2 = *(uint128_t *)v1;
    *(uint128_t *)v1 = *(uint128_t *)a2;
    if (__builtin_expect(!!(a3 != 0), 0)) {
        *(uint64_u *)(a1 + 112) = 0x7f8000007f800000;
        *(uint64_u *)(a1 + 120) = 0x7f8000007f800000;
        local_28 = 0;
        sub_140625bb0(a1, &local_28);
        *(uint128_t *)(a1 + 80) = local_28;
    } else {
        local_38 = v2;
        local_48 = *(uint128_t *)a2;
        sub_140625af0(&local_48, &local_38, a1 + 112, a1 + 80);
    }
    return;
}

int8_t sub_140625af0(void *a1, void *a2, void *a3, void *a4)
{
    uint128_t v1, v4;
    uint32_t v2, v5;
    uint8_t v3, v6;
    uint64_t v7;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;
    uint128_t local_38;

    v1 = *(uint128_t *)a3;
    v2 = movemask32x4(v_fcmp_olt32x4(v1 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000)));
    v3 = ~(uint8_t)v2;
    if (__builtin_expect(!!((v3 & 3) == 0), 0)) {
        v4 = *(uint128_t *)a2;
        v5 = movemask32x4(v_fcmp_olt32x4(v_fsub32x4(*(uint128_t *)a1, v4) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x3a83126f3a83126f, 0x3a83126f3a83126f)));
        v6 = ~(uint8_t)v5;
        if ((v6 & 3) == 0) {
            v7 = ((uint64_t)v5 & 0xffffffffffffff00) | v6;
        } else {
            local_38 = 0;
            local_48 = *(uint128_t *)a4;
            local_68 = v4;
            local_58 = v1;
            v7 = sub_140625bc0(&local_58, &local_48, &local_68, &local_38);
            *(uint128_t *)a3 = 0;
            *(uint128_t *)a4 = local_38;
        }
    } else {
        v7 = ((uint64_t)v2 & 0xffffffffffffff00) | v3;
    }
    return v7;
}

uint128_t sub_140625bb0(void *a1, void *a2)
{
    uint128_t v1;

    v1 = *(uint128_t *)(a1 + 48);
    *(uint128_t *)a2 = v1;
    return v1;
}

int8_t sub_140625bc0(void *a1, void *a2, void *a3, void *a4)
{
    uint128_t v1, v3, v4, v5, v6, v7, v8;
    uint8_t v2;

    v1 = *(uint128_t *)a1;
    v2 = ~(uint8_t)movemask32x4(v_fcmp_olt32x4(v1 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000)));
    if ((v2 & 3) != 0) {
        *(uint128_t *)a4 = *(uint128_t *)a2;
    } else {
        v3 = *(uint128_t *)a2;
        v4 = v_fmin_x86_32x4(v_fmax_x86_32x4(v1, 0), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v5 = v_fround_rdn32x4(v4);
        v6 = v_fmuladd32x4(u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), v_fadd32x4(v5, u128(0x3f0000003f000000, 0x3f0000003f000000)), v_fmul32x4(v4, u128(0x40490fdb40490fdb, 0x40490fdb40490fdb)));
        v7 = v_fmul32x4(v6, v6);
        v8 = v_fmuladd32x4(v7, v_fmuladd32x4(v7, v_fmuladd32x4(v7, v_fmuladd32x4(v7, u128(0x3638ef1d3638ef1d, 0x3638ef1d3638ef1d), u128(0xb9500d01b9500d01, 0xb9500d01b9500d01)), u128(0x3c0888893c088889, 0x3c0888893c088889)), u128(0xbe2aaaabbe2aaaab, 0xbe2aaaabbe2aaaab)), u128(0x3f8000003f800000, 0x3f8000003f800000));
        *(uint128_t *)a4 = v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_select32x4(v_eq32x4(v_ftosi_rtz32x4(v5) & u128(0x100000001, 0x100000001), 0), v_fmuladd32x4(v_fneg32x4(v6), v8, u128(0x8000000080000000, 0x8000000080000000)), v_fmul32x4(v8, v6)), u128(0x3f0000003f000000, 0x3f0000003f000000)), v_fsub32x4(*(uint128_t *)a3, v3), v3);
    }
    return v2;
}
