#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140e6cf60.h"
#include "unsorted/140001000.h"
#include "unsorted/140004380.h"
#include "unsorted/140007340.h"
#include "unsorted/14000aa70.h"
#include "unsorted/140013e80.h"
#include "unsorted/140066af0.h"
#include "unsorted/14006e7f0.h"
#include "unsorted/140070440.h"
#include "unsorted/140090e10.h"
#include "unsorted/1400f7490.h"
#include "unsorted/1401774e0.h"
#include "unsorted/14018d860.h"
#include "unsorted/1402c16c0.h"
#include "unsorted/1402e5390.h"
#include "unsorted/140388080.h"
#include "unsorted/1406492d0.h"
#include "unsorted/140835770.h"
#include "unsorted/1408d04c0.h"
#include "unsorted/140ac0700.h"
#include "unsorted/140b55d60.h"
#include "unsorted/140b55d80.h"
#include "unsorted/140b55e80.h"
#include "unsorted/142b86a20.h"
#include "unsorted/1437fe0b0.h"
#include "unsorted/143c7c1c0.h"
#include "unsorted/143d33040.h"
#include "unsorted/144795490.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144e9d8c0.h"
#include "unsorted/144eb14c0.h"
#include "unsorted/144f7c510.h"
#include "unsorted/14502f040.h"
#include "unsorted/14502f880.h"
#include "unsorted/1450ebcd0.h"
#include "unsorted/145299740.h"
#include "unsorted/14547b9a0.h"

void class_1466e2430__vf8(uint64_t a1, struct s_140e6cf80_0 *a2)
{
    sub_140e6cfc0(a2);
    sub_140e6cf80(a2); return;
}

void sub_140e6cf80(struct s_140e6cf80_0 *a1)
{
    uint8_t v1, v2, v3;
    void *v4;

    v1 = a1->f0x2ad_8;
    a1->f0x2ad_8 = 0;
    v2 = a1->f0x2ae_8;
    a1->f0x2ae_8 = 0;
    v3 = v1 & 1;
    if (v3 != 0 || (v2 & 1) != 0) {
        v4 = (void *)a1->f0x20_64;
        VCALL(v4, 13)(v4, a1, v3, v2 & 1); return;
    }
    return;
}

void sub_140e6cfc0(struct s_140e6cfc0_0 *a1)
{
    a1->f0x68_32 = (uint32_t)sub_140e6d010(0, a1);
    a1->f0x6c_32 = (uint32_t)sub_140e6d010(1, a1);
    sub_140b55dd0(a1, sub_140e6d010(2, a1)); return;
}

float sub_140e6d010(uint32_t a1, struct s_144f7c6c0_0 *a2)
{
    struct s_140e6d010_32 *v1;
    uint128_t v2;
    float v3;
    uint8_t local_58[16];
    uint8_t local_48[32];

    v1 = (struct s_140e6d010_32 *)sub_144f7c6c0(a2);
    if (a1 == 2) {
        v2 = 0x3f800000;
    } else {
        v2 = 0;
    }
    *(uint32_u *)local_58 = a1;
    *(ptr_u *)local_48 = local_58;
    *(ptr_u *)&local_58[8] = a2;
    *(ptr_u *)&local_48[8] = (void *)sub_140b55e80;
    *(ptr_u *)&local_48[16] = (void *)sub_1408d04c0;
    *(ptr_u *)&local_48[24] = (void *)sub_140004380;
    v3 = f32_max_x86(as_f32((uint32_t)sub_14547b9a0(v1->f0x2c_32, v1->f0x30_64, v2, local_48)), 0.0f);
    return v3;
}

void class_146679e20__vf8(uint64_t a1, struct s_140e6d0a0_1 *a2)
{
    struct s_140e6d0a0_32 *v1;
    float v2, v5, v8, v30;
    uint128_t v3, v6, v9;
    uint8_t v4, v14, v15, v25;
    struct s_140e6d0a0_33 *v7;
    struct s_143c7c1c0_0 *v10;
    uint64_t v11, v26, v28, v29;
    uint32_t v12, v13, v17, v19, v20, v24;
    struct s_1450ebcd0_0 *v16;
    struct s_140e6d0a0_34 *v18;
    struct s_140e6d0a0_35 *v21;
    struct s_140e6d0a0_36 *v22;
    void *v23;
    struct s_140e6d0a0_37 *v27;
    uint8_t local_2d8[48];
    uint8_t local_2a8[16];
    uint8_t local_298[16];

    v1 = (struct s_140e6d0a0_32 *)sub_140b55d60(a2->f0x8_64);
    v2 = a2->f0x70_f32;
    v3 = a2->f0x68_64;
    v4 = a2->f0x10_32;
    sub_140b55d80(a2);
    sub_140e6cf80(a2);
    v5 = a2->f0x70_f32;
    v6 = a2->f0x68_64;
    v7 = (struct s_140e6d0a0_33 *)sub_144eb3780(v1->f0x9c_32);
    if (v7 != NULL) {
        if (v7->f0x41_8 != 0) {
            v8 = v5 - v2;
            v9 = v_fsub32x4(v6, v3);
            v10 = (struct s_143c7c1c0_0 *)sub_140649660(v1, 1);
            if (v10 != NULL) {
                sub_143c7c1c0(v10, v8, v_shuffle32x4(v9, v9, 1, 1, 3, 3), v9);
            }
            if ((uint8_t)sub_140836240((void *)v7 + 64) != 0) {
                *(ptr_u *)local_2a8 = local_2d8;
                *(ptr_u *)&local_2a8[8] = (void *)sub_144795ed0;
                *(float_u *)local_2d8 = v8;
                *(ptr_u *)local_298 = (void *)sub_140ac0700;
                *(uint64_u *)&local_2d8[4] = v_shuffle32x4(v9, v9, 1, 0, 6, 7);
                *(ptr_u *)&local_298[8] = (void *)sub_140004380;
                sub_1402e5b80(4, local_2a8);
            }
        }
    }
    if (v5 >= 1.0f && (a2->f0x2b0_8 & 0x20) != 0) {
        a2->f0x10_8 = a2->f0x10_8 | 1;
    }
    v11 = sub_14502f040(v1, 0);
    a2->f0x78_8 = ((uint8_t)v11 << 1) | (a2->f0x78_8 & 0xfd);
    v12 = a2->f0x10_32;
    v13 = v_fcmp_ugt32x4(0x3f800000, (uint128_t)as_u32(v2)) & v_fcmp_ole32x4(0x3f800000, (uint128_t)as_u32(v5));
    v14 = (uint8_t)v12 & ((v4 & 1) == 0);
    v15 = (uint8_t)v13 & 1;
    sub_142b86a20(a2, ((uint64_t)v13 & 0xffffffffffffff00) | v15, ((uint64_t)v12 & 0xffffffffffffff00) | v14);
    sub_1437fe0b0(a2);
    v16 = (struct s_1450ebcd0_0 *)sub_1400f7490(v1->f0x9c_32);
    if (v16 != NULL) {
        if (v15 != 0) {
            sub_1450ebcd0(v16, 2);
        }
        if (v14 != 0) {
            sub_1450ebcd0(v16, 3);
        }
        sub_1450ebcd0(v16, 8);
    }
    if (0.5f > v2 && v5 >= 0.5f && v1->f0xfa_8 == 5) {
        v17 = v1->f0x9c_32;
        if (__builtin_expect(!!((uint8_t)sub_1402cde80(v17) == 0), 1)) {
            v18 = (struct s_140e6d0a0_34 *)sub_145299740(v17);
            if (v18 != NULL) {
                v19 = v18->f0x278_32;
                if (v19 != 1 && v19 != 4) {
                    sub_143d33040(v18, 2);
                }
            }
        }
    }
    a2->f0x2b1_8 = a2->f0x2b1_8 | 6;
    v20 = v1->f0x9c_32;
    v21 = (struct s_140e6d0a0_35 *)sub_144e9dbe0(v20);
    v22 = (struct s_140e6d0a0_36 *)sub_14006e7f0(v20, 0x9a9f9dd0);
    if (((v22 == NULL) | (v21 == NULL)) != 0 || v22->f0x18_8 != 1) {
        return;
    }
    *(uint128_t *)local_2d8 = 0;
    *(uint32_u *)&local_2d8[16] = 0;
    *(uint128_u *)&local_2d8[24] = 0;
    *(uint64_u *)&local_2d8[40] = 0;
    sub_140178040(local_2d8, &g_14a020cb0, v1, 0);
    *(ptr_u *)&local_2a8[8] = local_298;
    *(uint64_u *)local_2a8 = 64;
    sub_14038a930(a2, 0x6897f5c3, local_2a8);
    sub_14038a930(a2, 0xa8cb8331, local_2a8);
    v23 = *(ptr_u *)&local_2a8[8];
    v24 = *(uint32_u *)&local_2a8[4];
    if (v24 == 0) {
        v25 = 4;
    } else {
        v26 = 0;
        for (;;) {
            v27 = *(ptr_u *)(v23 + v26);
            *(ptr_u *)&local_2d8[40] = v27;
            v28 = sub_14502f880(&g_149e482b0, local_2d8);
            if (*(uint8_t *)v28 != 1) goto continue_b32;
            v29 = v27->f0x8_64;
            if (v29 == 0) {
                v29 = *(uint64_u *)(v27->f0x0_64 + 16) + 8;
            }
            v30 = v27->f0x10_f32 / *(float_u *)v29;
            if (__builtin_expect(!!(0.0f > v30), 1)) {
                v25 = 0;
                break;
            }
            if (1.0f > f32_min_x86(1.0f, v30)) {
                v25 = 0;
                break;
            }
            v28 = 0;
        continue_b32:
            v26 = v26 + 8;
            if ((uint64_t)v24 << 3 == v26) {
                v25 = 4;
                break;
            }
        }
        v23 = *(ptr_u *)&local_2a8[8];
    }
    v21->f0x62_8 = (v21->f0x62_8 & 0xfb) | v25;
    *(uint32_u *)&local_2a8[4] = 0;
    if (__builtin_expect(!!((void *)local_298 != v23 && v23 != NULL), 0)) {
        sub_144d9c130(v23);
    }
    return;
}
