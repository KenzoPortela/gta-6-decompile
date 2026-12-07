#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_140295220.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"

uint64_t sub_140295220(uint64_t a1, void *a2, struct s_140295220_2 *a3, void *a4, uint64_t a5)
{
    void *v1, *v2, *v4;
    struct s_140295220_33 *v3;
    uint8_t v5;
    uint128_t v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v22;
    uint32_t v20;
    uint64_t v21;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;

    v1 = *(ptr_u *)(*(uint64_u *)&g_14abbf348 + 40);
    v2 = v1 + ((uint32_t)(uint16_t)a1 << 4);
    if (*(uint16_u *)(v2 + 8) != (uint16_t)(a1 >> 16)) {
        return (uint64_t)v1;
    }
    v3 = *(ptr_u *)v2;
    if (v3 == NULL) {
        return (uint64_t)v2;
    }
    v4 = (void *)v3->f0x20_64;
    if (v4 != NULL) {
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v3, 35))(v3, a3->f0x18_32)   != 0) {
            local_88 = *(uint128_t *)a4;
            v5 = a3->f0x15_8;
            local_98 = *(uint128_t *)a3;
            local_a8 = *(uint128_t *)a2;
            sub_140295470(v4, &local_a8, &local_98, a1, v5, &local_88);
        }
    }
    v1 = (void *)VCALL(v3, 30)(v3);
    if ((uint8_t)(uint64_t)v1 == 0) {
        return (uint64_t)v1;
    }
    if (__builtin_expect(!!(a3->f0x14_8 != 1), 0)) {
        v6 = *(uint128_t *)a3;
        if (__builtin_expect(!!(a3->f0x15_8 != 0), 1)) {
            v6 = v_fmul32x4(v6, u128(0x3d0888893d088889, 0x3d0888893d088889));
        }
        v7 = a3->f0x10_32;
        v8 = v_fmul32x4(v_shuffle32x4(v7, v7, 0, 0, 0, 0), v6);
    } else {
        v9 = *(uint128_t *)a3;
        v10 = v_shuffle32x4(v_fmul32x4(v9, v9), 0, 0, 1, 2, 7);
        v11 = v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7));
        v12 = v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7));
        v13 = rsqrtps(v12);
        v14 = a3->f0x10_32;
        v8 = v_fmul32x4(v_select32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v12), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v13, v13), v12), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v13, v13), v9), 0x3f800000), v_shuffle32x4(v14, v14, 0, 0, 0, 0));
    }
    v15 = v_shuffle32x4(v_fmul32x4(v8, v8), 0, 0, 1, 2, 7);
    v16 = v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7));
    v17 = v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7));
    if (__builtin_expect(!!(v_fcmp_olt32x4(u128(0x358637bd358637bd, 0x358637bd358637bd), v17) != 0), 0)) {
        v18 = rsqrtps(v17);
        v20 = a3->f0x18_32;
        v19 = *(uint128_t *)a2;
        v21 = a5;
        local_78 = v8;
        local_48 = v19;
        local_58 = v19;
        __unknown("unlifted vcvtps2ph",   -1.0f,   &v22);
        local_68 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v18, v18), v17), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v18, v18), v8);
        v1 = (void *)VCALL(v3, 64)(v3, a1, &local_78, &local_68, &local_58, &local_48, v21, v20, (uint32_t)(uint16_t)v22 | 0x10000);
    }
    return (uint64_t)v1;
}

int8_t class_146535930__vf35(uint64_t a1, uint32_t a2)
{
    return a2 != 7;
}

void sub_140295470(void *a1, void *a2, void *a3, uint64_t a4, uint8_t a5, uint64_t a6)
{
    void *v1, *v2, *v3;
    uint64_t local_78;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;
    uint128_t local_38;
    uint128_t local_28;
    uint128_t local_18;

    v1 = (void *)a6;
    if (__builtin_expect(!!(a5 != 0), 0)) {
        local_18 = *(uint128_t *)v1;
        local_38 = *(uint128_t *)a3;
        local_28 = *(uint128_t *)a2;
        v2 = *(ptr_u *)a1;
        local_78 = (uint64_t)&local_18;
        VTCALL(v2, 26)(a1, &local_38, &local_28);
    } else {
        local_48 = *(uint128_t *)v1;
        local_58 = *(uint128_t *)a2;
        local_68 = *(uint128_t *)a3;
        v3 = *(ptr_u *)a1;
        local_78 = (uint64_t)&local_48;
        VTCALL(v3, 29)(a1, &local_68, &local_58);
    }
    return;
}
