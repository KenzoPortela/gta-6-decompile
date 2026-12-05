#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1401953e0.h"
#include "unsorted/140001000.h"
#include "unsorted/140051d40.h"
#include "unsorted/140058310.h"
#include "unsorted/140070be0.h"
#include "unsorted/140090890.h"
#include "unsorted/1400b1780.h"
#include "unsorted/1400f3720.h"
#include "unsorted/140b6ab70.h"
#include "unsorted/140d50010.h"
#include "unsorted/14117e460.h"
#include "unsorted/144da28f0.h"
#include "unsorted/144e74ba0.h"
#include "unsorted/144e8b4f0.h"
#include "unsorted/144fe4760.h"
#include "unsorted/145025b00.h"
#include "unsorted/145073ad0.h"

uint64_t sub_1401953e0(struct s_1401953e0_0 *a1)
{
    uint32_t v1, v4, v5, v6, v7, v11, v12, v13, v17, v18, v19, v21, v22, v27, v28, v29;
    struct s_1401953e0_33 *v2;
    struct s_1401953e0_32 *v3;
    uint64_t v8, v14, v26, v32;
    struct s_145025b00_1 *v9;
    struct s_1401953e0_34 *v10;
    struct s_1401953e0_35 *v15;
    struct s_1401953e0_36 *v16;
    uint128_t v20, v33, v34, v35, v36, v39;
    uint8_t v23, v24, v25, v30;
    float v31, v37, v38;
    uint128_t local_138;
    uint128_t local_128;
    uint8_t local_118[64];
    uint8_t local_d8[81];

    v1 = a1->f0x0_32;
    if (v1 == 0x1ffff) {
        v2 = NULL;
    } else {
        v3 = *(ptr_u *)&g_14abbe940;
        v4 = v1 & 0x1ffff;
        v5 = *(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2));
        if ((v1 ^ v5) > 0x1ffff || (v6 = v3->f0x30_32, (v5 & v6) != v6)) {
            v2 = NULL;
        } else {
            v2 = (struct s_1401953e0_33 *)(v4 * v3->f0x8_32 + v3->f0x0_64);
        }
    }
    v7 = a1->f0x4_32;
    v8 = (uint64_t)v7 & 0x1ffff;
    if (v8 == 0x1ffff) {
        v9 = NULL;
    } else {
        v10 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v7 >> 17) & 0x1f) << 3));
        if (v10 == NULL) {
            v9 = NULL;
        } else {
            v11 = v10->f0x30_32;
            v12 = *(uint32_u *)(v10->f0x28_64 + (v8 << 2));
            v9 = (struct s_145025b00_1 *)((((v7 >> 22) ^ ((v12 >> 17) & 0x3ff)) | ((v12 & v11) ^ v11)) == 0 ? v10->f0x8_32 * (uint32_t)v8 + v10->f0x0_64 : 0);
        }
    }
    v13 = a1->f0x8_32;
    v14 = (uint64_t)v13 & 0x1ffff;
    if (v14 == 0x1ffff) {
        v15 = (struct s_1401953e0_35 *)0x1ffff;
        v16 = NULL;
    } else {
        v15 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v13 >> 17) & 0x1f) << 3));
        if (v15 == NULL) {
            v16 = NULL;
        } else {
            v17 = v15->f0x30_32;
            v18 = *(uint32_u *)(v15->f0x28_64 + (v14 << 2));
            v16 = (struct s_1401953e0_36 *)((((v13 >> 22) ^ ((v18 >> 17) & 0x3ff)) | ((v18 & v17) ^ v17)) == 0 ? v15->f0x8_32 * (uint32_t)v14 + v15->f0x0_64 : 0);
        }
    }
    if (v9 == NULL) {
        return (uint64_t)v15;
    }
    v19 = a1->f0x20_32;
    if (v19 == -1) {
        return (uint64_t)v15;
    }
    v20 = *(uint128_t *)((void *)a1 + 16);
    v21 = a1->f0x28_32;
    v22 = a1->f0x24_32;
    v15 = (struct s_1401953e0_35 *)sub_14117e830(v2->f0x1128_32);
    if (v15 == NULL) {
        return (uint64_t)v15;
    }
    if (v16 == NULL) {
        v23 = 0;
    } else {
        v24 = v16->f0x30_8;
        if (v24 != 3) {
            if (v24 != 2) {
                v23 = 0;
            } else {
                v23 = *(uint64_u *)&g_14ab760c8 == (uint64_t)v16;
            }
        } else if ((uint8_t)sub_144da28f0(v16->f0x9c_32) == 0) {
            v23 = 0;
        } else {
            v23 = 1;
        }
    }
    v25 = (uint8_t)sub_145073ad0(1, 1, 0) & v23;
    v26 = sub_14117f370();
    v27 = *(uint32_u *)v15;
    if (v25 == 1) {
        v28 = *(uint32_u *)((void *)v15 + 4);
        v29 = v28 != 0 ? v28 : v27;
    } else {
        v29 = v27;
    }
    v30 = ((uint8_t)v26 & v23) | (v29 == 0);
    if (v30 != 0) {
        v15 = (struct s_1401953e0_35 *)((v26 & 0xffffffffffffff00) | v30);
    } else {
        sub_145025b00(local_118, v9, v19, 0, 0, 1);
        v31 = *(float_u *)((void *)v15 + 24);
        local_128 = *(uint128_t *)&local_118[48];
        v32 = ((uint64_t (*)(FD_ANYARGS))sub_144e75ec0)(&local_128, 0,   &v33);
        if (as_f32((uint32_t)v33) >= v31 * v31) {
            v15 = (struct s_1401953e0_35 *)v32;
        } else {
            local_138 = *(uint128_t *)&local_118[48];
            sub_144fe4760(local_d8, &local_138, 5);
            v34 = *(uint128_t *)local_d8;
            v35 = v_shuffle32x4(v_fmul32x4(v34, v34), 0, 0, 1, 2, 7);
            v36 = v_fadd32x4(v_shuffle32x4(v35, v35, 0, 2, 4, 6), v_shuffle32x4(v35, v35, 1, 3, 5, 7));
            v37 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v36, v36, 0, 2, 4, 6), v_shuffle32x4(v36, v36, 1, 3, 5, 7)));
            v38 = as_f32(rsqrtss(as_u32(v37)));
            v39 = sub_144e8f130(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v37), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v38 * v38 * v37, -0.5f, 0.5f), v38, v38) * v37), 0, 32), *(uint32_u *)&v15->f0x28_64, *(uint32_u *)((void *)v15 + 44));
            *(uint64_u *)local_d8 = 0x1ffff;
            *(ptr_u *)&local_d8[8] = v2;
            *(uint64_u *)&local_d8[16] = v22 + 34;
            *(uint32_u *)&local_d8[24] = v29;
            *(uint32_u *)&local_d8[40] = v19;
            *(uint128_t *)&local_d8[48] = v20;
            *(ptr_u *)&local_d8[32] = v9;
            *(uint32_u *)&local_d8[64] = v21;
            *(uint32_u *)&local_d8[68] = *(uint32_u *)((void *)v15 + 32);
            *(uint32_u *)&local_d8[72] = v39;
            *(uint32_u *)&local_d8[76] = *(uint32_u *)((void *)v15 + 28);
            *(uint8_t *)&local_d8[80] = v25;
            v15 = (struct s_1401953e0_35 *)sub_140195780(local_d8);
        }
    }
    return (uint64_t)v15;
}

uint64_t sub_140195780(struct s_140195780_0 *a1)
{
    uint64_t v1, v6;
    struct s_140195780_32 *v2;
    uint32_t v3, v4;
    float v5;
    uint8_t local_39;
    uint128_t local_38;
    uint8_t local_28[24];

    v1 = a1->f0x18_32;
    *(uint64_u *)&local_28[16] = a1->f0x10_64;
    *(uint128_t *)local_28 = *(uint128_u *)a1;
    v2 = (struct s_140195780_32 *)sub_140058310(local_28, v1, &local_39, 0, 0, 0);
    if (v2 == NULL) {
        return (uint64_t)v2;
    }
    sub_144e90590(v2, a1->f0x20_64, a1->f0x28_32, 0, 0);
    local_38 = *(uint128_t *)((void *)a1 + 48);
    sub_140d507d0(v2, &local_38);
    v3 = v2->f0x3bc_32;
    if (a1->f0x50_8 == 1) {
        v4 = v3 | 0x10002000;
    } else {
        v4 = v3 & 0xefffdfff;
    }
    v2->f0x3bc_32 = v4;
    v5 = a1->f0x4c_f32;
    v2->f0x35c_32 = (uint32_t)~(int32_t)-(int32_t)(v5 < 0.0f) & as_u32(f32_min_x86(50.0f, v5));
    sub_144e90390(v2, 0xb19506b0, a1->f0x40_32);
    sub_144e90390(v2, 0xfdafb23b, a1->f0x44_32);
    v6 = sub_144e90390(v2, 0x35369828, a1->f0x48_32);
    if (local_39 == 1) {
        return sub_140b6c9d0(v2);
    }
    return v6;
}
