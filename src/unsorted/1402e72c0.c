#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1402e72c0.h"
#include "unsorted/140035fd0.h"
#include "unsorted/14010b1d0.h"
#include "unsorted/1401d94c0.h"
#include "unsorted/1407c0ca0.h"
#include "unsorted/1435a1af0.h"
#include "unsorted/144d9d7a0.h"
#include "unsorted/144dd4820.h"
#include "unsorted/144e9d8c0.h"

int32_t sub_1402e72c0(struct s_1402e72c0_0 *a1, struct s_1402e72c0_1 *a2)
{
    uint128_t v1, v2, v21, v22, v23, v24, v27, v28;
    uint32_t v3, v5, v7, v8, v9, v10, v18;
    uint64_t v4, v13, v14, v16;
    uint8_t v6, v17, v19, v20;
    void *v11;
    struct s_1402e72c0_32 *v12;
    struct s_1402e72c0_36 *v15;
    int8_t v25;
    uint16_t v26;
    uint32_t local_6c;
    uint128_t local_68;

    *(v256_u *)&a2->f0x60_32 = v256(0, 0, 0, 0);
    *(v256_u *)((void *)a2 + 76) = v256(0, 0, 0, 0);
    *(v256_u *)((void *)a2 + 44) = v256(0, 0, 0, 0);
    *(v256_u *)&a2->f0xc_32 = v256(0, 0, 0, 0);
    v1 = *(uint128_u *)((void *)a1 + 20);
    *(uint128_u *)((void *)a2 + 32) = v_shuffle32x4(v_shuffle32x4(v_shuffle64x2(v1, *(uint128_u *)((void *)a1 + 16), 0, 2), v1, 2, 0, 5, 7), (uint128_t)a1->f0x44_32, 0, 1, 2, 4);
    a2->f0x48_64 = a1->f0x2e4_64;
    v2 = *(uint128_t *)a1;
    a2->f0x0_64 = v2;
    a2->f0x8_32 = (uint32_t)(v2 >> 64);
    v3 = a1->f0x84_32;
    local_6c = v3;
    if (v3 == 1 || v3 == 4) {
        v4 = 0;
        v5 = 0;
    } else {
        v4 = *(uint128_t *)((void *)a1 + 32);
        v5 = a1->f0x28_32;
    }
    a2->f0x10_64 = v4;
    a2->f0x18_32 = v5;
    v6 = a1->f0x3c2_8;
    v7 = a1->f0x7c_32;
    v8 = a1->f0x80_32 & 0x80;
    v9 = ((uint32_t)(uint8_t)sub_144d9d7a0(a1->f0x348_16, a1->f0x34a_16) << 9) | (((v7 >> 19) & 0x100) | ((((uint32_t)v6 << 5) & 0x40) | (((uint32_t)v6 & 1) << 5))) | v8;
    a2->f0x40_32 = v9;
    v10 = a1->f0x3bc_32;
    a2->f0x70_32 = (uint16_t)((uint16_t)v10 != 0 ? v10 : 8191);
    if ((((v6 & 2) == 0) & (v6 ^ 1)) != 0) {
        v11 = (void *)a2 + 80;
        if (((uint8_t)v7 & 8) == 0) {
            if ((uint8_t)sub_144dd4820() != 0) {
                local_68 = v2;
                if ((uint8_t)sub_1435a5c00(&local_68) != 0) {
                    sub_1435a5cb0(v11);
                    sub_1435a5cb0((void *)a2 + 88);
                    v12 = (struct s_1402e72c0_32 *)sub_144e9db60();
                    v13 = *(uint64_u *)&g_14a943aa8;
                    a2->f0x74_32 = (uint32_t)((*(uint64_u *)(v12->f0x28_64 + 24) - v13) >> 5);
                    v14 = (*(uint64_u *)(*(uint64_u *)(sub_144e9db70() + 40) + 24) - v13) >> 5;
                    goto L_b10;
                }
            }
        }
        v15 = *(ptr_u *)&g_149f361d0;
        *(uint128_u *)v11 = 0;
        v16 = *(uint64_u *)(v15->f0x28_64 + 24) - *(uint64_u *)&g_14a943aa8;
        a2->f0x74_32 = (uint32_t)(v16 >> 5);
        v14 = v16 >> 5;
    L_b10:
        a2->f0x78_32 = v14;
    } else {
        *(uint128_u *)((void *)a2 + 80) = *(uint128_u *)((void *)a1 + 716);
        v14 = a1->f0x2dc_64;
        a2->f0x74_64 = v14;
    }
    a2->f0x44_32 = 0xffffffff;
    v17 = a1->f0x3c3_8 >> 1;
    if (((uint8_t)((v7 >> 27) & 1) & v17) != 1) {
        v18 = (v14 & 0xffffffffffffff00) | v17;
    } else {
        v19 = a1->f0x3c0_8;
        a2->f0x44_32 = v19;
        v18 = v19;
    }
    if (v8 == 0) {
        return v18;
    }
    v20 = a1->f0x302_8;
    a2->f0x40_32 = (local_6c << 2) | v20 | v9;
    a2->f0x6c_32 = a1->f0x320_32;
    __unknown("unlifted vcvtph2ps",   a1->f0x2f4_32,   &v21);
    a2->f0xc_32 = v21;
    __unknown("unlifted vcvtph2ps",   a1->f0x300_32,   &v22);
    a2->f0x1c_32 = v22;
    __unknown("unlifted vcvtph2ps",   a1->f0x2ec_32,   &v23);
    a2->f0x30_64 = v23;
    __unknown("unlifted vcvtph2ps",   a1->f0x2f0_32,   &v24);
    a2->f0x38_32 = v24;
    a2->f0x3c_32 = (uint32_t)sub_1407c2600(a1->f0x303_8);
    v25 = a1->f0x3c0_8;
    if (v25 >= 0) {
        a2->f0x44_32 = v25;
    }
    a2->f0x60_64 = 0x3f800000;
    a2->f0x68_32 = 0x3f800000;
    if (v20 != 2) {
        v18 = v25;
    } else {
        a2->f0xc_32 = a1->f0x2f4_32;
        a2->f0x64_32 = a1->f0x2f8_32;
        v26 = a1->f0x2fe_16;
        __unknown("unlifted vcvtph2ps",   v26,   &v27);
        a2->f0x68_32 = v27;
        __unknown("unlifted vcvtph2ps",   a1->f0x2fc_32,   &v28);
        a2->f0x60_32 = v28;
        v18 = v26;
    }
    return v18;
}
