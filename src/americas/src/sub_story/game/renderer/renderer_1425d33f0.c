#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1425d33f0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004430.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/renderer/renderer_140032520.h"
#include "americas/src/sub_story/game/renderer/renderer_140037a50.h"
#include "americas/src/sub_story/game/renderer/renderer_140056cb0.h"
#include "americas/src/sub_story/game/audio/audio_14005a470.h"
#include "americas/src/sub_story/game/audio/audio_1400682f0.h"
#include "americas/src/sub_story/game/script/script_1400c75d0.h"
#include "americas/src/sub_story/game/system/system_14011f640.h"
#include "americas/src/sub_story/game/audio/audio_14013b5a0.h"
#include "americas/src/sub_story/game/peds/peds_14020ab20.h"
#include "americas/src/sub_story/game/renderer/renderer_1406e9390.h"
#include "americas/src/sub_story/game/physics/physics_1416aa870.h"
#include "americas/src/sub_story/game/renderer/renderer_141b78840.h"
#include "americas/src/sub_story/game/weapons/weapons_141f6aac0.h"
#include "americas/src/sub_story/game/renderer/renderer_141f8dce0.h"
#include "americas/src/sub_story/game/system/system_142132af0.h"
#include "americas/src/sub_story/game/renderer/renderer_1428ed750.h"
#include "americas/src/sub_story/game/renderer/renderer_14329d660.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/renderer/renderer_144d9dcb0.h"
#include "americas/src/sub_story/game/renderer/renderer_144da8bc0.h"
#include "americas/src/sub_story/game/renderer/renderer_144dbce00.h"
#include "americas/src/sub_story/game/renderer/renderer_144e3cdd0.h"
#include "americas/src/sub_story/game/renderer/renderer_144e7f410.h"
#include "americas/src/sub_story/game/script/script_144f62160.h"
#include "americas/src/sub_story/game/script/script_144f62180.h"
#include "americas/src/sub_story/game/renderer/renderer_144fefc30.h"
#include "americas/src/sub_story/game/renderer/renderer_14517acc0.h"
#include "americas/src/sub_story/game/renderer/renderer_14529c130.h"
#include "americas/src/sub_story/game/renderer/renderer_1452b8c20.h"
#include "americas/src/sub_story/game/renderer/renderer_1454793f0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/renderer/InstanceCulling.h"
#include "americas/src/sub_story/game/text/text_1458a7520.h"
#include "americas/src/sub_story/game/renderer/renderer_145c3fff0.h"
#include "americas/src/sub_story/game/scene/scene_145cb4090.h"

int8_t sub_1425d33f0(struct s_1425d33f0_0 *a1)
{
    float v1;

    v1 = a1->f0x18_f32;
    return !f32_lessgreater(0.0f, v1) & !f32_unordered(0.0f, v1) & (uint8_t)(v_fcmp_oeq32x4((uint128_t)as_u32(a1->f0x4_f32 + a1->f0x0_f32 + a1->f0x8_f32), 0) & v_fcmp_oeq32x4((uint128_t)as_u32(a1->f0x10_f32 + a1->f0xc_f32 + a1->f0x14_f32), 0x40400000));
}

void sub_1425d3440(void)
{
    struct s_1425d3440_32 *v1;
    uint64_t v2;

    sub_1425d34a0(*(uint64_u *)&g_149aae570);
    v1 = *(ptr_u *)&g_149aae570;
    if (v1 == NULL) {
        *(uint64_u *)&g_149aae570 = 0;
        return;
    }
    sub_144fefc30((void *)v1 + 0x992c);
    if (v1->f0x12_16 != 0) {
        v2 = v1->f0x8_64;
        if (v2 != 0) {
            sub_144d9c130(v2);
        }
    }
    ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 48);
    *(uint64_u *)&g_149aae570 = 0;
    return;
}

int32_t sub_1425d34a0(struct s_1425d34a0_0 *a1)
{
    struct s_141b78860_0 *v1;
    struct class_146197d60 *v2;
    struct s_141b78860_0 *v3;
    struct class_146197d60 *v4;
    struct s_141b78860_0 *v5;
    struct class_146197d60 *v6;
    struct s_141b78860_0 *v7;
    struct class_146197d60 *v8;
    struct s_141b78860_0 *v9;
    struct class_146197d60 *v10;
    struct s_141b78860_0 *v11;
    struct class_146197d60 *v12;
    struct s_141b78860_0 *v13;
    struct class_146197d60 *v14;
    struct s_141b78860_0 *v15;
    struct class_146197d60 *v16;
    struct s_141b78860_0 *v17;
    struct class_146197d60 *v18;
    struct s_141b78860_0 *v19;
    struct class_146197d60 *v20;
    struct s_141b78860_0 *v21;
    struct class_146197d60 *v22;
    struct s_141b78860_0 *v23;
    struct class_146197d60 *v24;
    struct s_141b78860_0 *v25;
    struct class_146197d60 *v26;

    sub_1400c7610((void *)a1 + 64);
    v1 = (struct s_141b78860_0 *)a1->f0x97f0_64;
    if (v1 != NULL) {
        sub_141b78860(v1);
        a1->f0x97f0_64 = 0;
    }
    v2 = (struct class_146197d60 *)a1->f0x9788_64;
    if (v2 != NULL) {
        sub_14529c130(v2);
        a1->f0x9788_64 = 0;
    }
    v3 = (struct s_141b78860_0 *)a1->f0x97f8_64;
    if (v3 != NULL) {
        sub_141b78860(v3);
        a1->f0x97f8_64 = 0;
    }
    v4 = (struct class_146197d60 *)a1->f0x9790_64;
    if (v4 != NULL) {
        sub_14529c130(v4);
        a1->f0x9790_64 = 0;
    }
    v5 = (struct s_141b78860_0 *)a1->f0x9800_64;
    if (v5 != NULL) {
        sub_141b78860(v5);
        a1->f0x9800_64 = 0;
    }
    v6 = (struct class_146197d60 *)a1->f0x9798_64;
    if (v6 != NULL) {
        sub_14529c130(v6);
        a1->f0x9798_64 = 0;
    }
    v7 = (struct s_141b78860_0 *)a1->f0x9808_64;
    if (v7 != NULL) {
        sub_141b78860(v7);
        a1->f0x9808_64 = 0;
    }
    v8 = (struct class_146197d60 *)a1->f0x97a0_64;
    if (v8 != NULL) {
        sub_14529c130(v8);
        a1->f0x97a0_64 = 0;
    }
    v9 = (struct s_141b78860_0 *)a1->f0x9810_64;
    if (v9 != NULL) {
        sub_141b78860(v9);
        a1->f0x9810_64 = 0;
    }
    v10 = (struct class_146197d60 *)a1->f0x97a8_64;
    if (v10 != NULL) {
        sub_14529c130(v10);
        a1->f0x97a8_64 = 0;
    }
    v11 = (struct s_141b78860_0 *)a1->f0x9818_64;
    if (v11 != NULL) {
        sub_141b78860(v11);
        a1->f0x9818_64 = 0;
    }
    v12 = (struct class_146197d60 *)a1->f0x97b0_64;
    if (v12 != NULL) {
        sub_14529c130(v12);
        a1->f0x97b0_64 = 0;
    }
    v13 = (struct s_141b78860_0 *)a1->f0x9820_64;
    if (v13 != NULL) {
        sub_141b78860(v13);
        a1->f0x9820_64 = 0;
    }
    v14 = (struct class_146197d60 *)a1->f0x97b8_64;
    if (v14 != NULL) {
        sub_14529c130(v14);
        a1->f0x97b8_64 = 0;
    }
    v15 = (struct s_141b78860_0 *)a1->f0x9828_64;
    if (v15 != NULL) {
        sub_141b78860(v15);
        a1->f0x9828_64 = 0;
    }
    v16 = (struct class_146197d60 *)a1->f0x97c0_64;
    if (v16 != NULL) {
        sub_14529c130(v16);
        a1->f0x97c0_64 = 0;
    }
    v17 = (struct s_141b78860_0 *)a1->f0x9830_64;
    if (v17 != NULL) {
        sub_141b78860(v17);
        a1->f0x9830_64 = 0;
    }
    v18 = (struct class_146197d60 *)a1->f0x97c8_64;
    if (v18 != NULL) {
        sub_14529c130(v18);
        a1->f0x97c8_64 = 0;
    }
    v19 = (struct s_141b78860_0 *)a1->f0x9838_64;
    if (v19 != NULL) {
        sub_141b78860(v19);
        a1->f0x9838_64 = 0;
    }
    v20 = (struct class_146197d60 *)a1->f0x97d0_64;
    if (v20 != NULL) {
        sub_14529c130(v20);
        a1->f0x97d0_64 = 0;
    }
    v21 = (struct s_141b78860_0 *)a1->f0x9840_64;
    if (v21 != NULL) {
        sub_141b78860(v21);
        a1->f0x9840_64 = 0;
    }
    v22 = (struct class_146197d60 *)a1->f0x97d8_64;
    if (v22 != NULL) {
        sub_14529c130(v22);
        a1->f0x97d8_64 = 0;
    }
    v23 = (struct s_141b78860_0 *)a1->f0x9848_64;
    if (v23 != NULL) {
        sub_141b78860(v23);
        a1->f0x9848_64 = 0;
    }
    v24 = (struct class_146197d60 *)a1->f0x97e0_64;
    if (v24 != NULL) {
        sub_14529c130(v24);
        a1->f0x97e0_64 = 0;
    }
    v25 = (struct s_141b78860_0 *)a1->f0x9850_64;
    if (v25 != NULL) {
        sub_141b78860(v25);
        a1->f0x9850_64 = 0;
    }
    v26 = (struct class_146197d60 *)a1->f0x97e8_64;
    if (v26 != NULL) {
        sub_14529c130(v26);
        a1->f0x97e8_64 = 0;
    }
    sub_1425d3840(a1);
    a1->f0x98b0_64 = 0;
    sub_1428edc90((void *)a1 + 0x99e8);
    sub_1428edc90((void *)a1 + 0x9b88);
    sub_1428edc90((void *)a1 + 0x9d28);
    sub_1456ff980(a1->f0x989a_16);
    sub_1456ff980(a1->f0x989c_16);
    sub_1456ff980(a1->f0x989e_16);
    sub_1456ff980(a1->f0x98a0_16);
    sub_1456ff980(a1->f0x98a6_16);
    sub_1456ff980(a1->f0x98a8_16);
    sub_1456ff980(a1->f0x98aa_16);
    sub_1456ff980(a1->f0x98ac_16);
    sub_1425d38c0(a1);
    return sub_1425d3910(a1);
}

void sub_1425d3840(struct s_1425d3840_0 *a1)
{
    struct class_146197d60 *v1;
    struct class_146197d60 *v2;
    struct class_146197d60 *v3;
    struct class_146197d60 *v4;

    v1 = (struct class_146197d60 *)a1->f0x9858_64;
    if (v1 != NULL) {
        sub_14529c130(v1);
        a1->f0x9858_64 = 0;
    }
    v2 = (struct class_146197d60 *)a1->f0x9860_64;
    if (v2 != NULL) {
        sub_14529c130(v2);
        a1->f0x9860_64 = 0;
    }
    v3 = (struct class_146197d60 *)a1->f0x9868_64;
    if (v3 != NULL) {
        sub_14529c130(v3);
        a1->f0x9868_64 = 0;
    }
    v4 = (struct class_146197d60 *)a1->f0x9870_64;
    if (v4 != NULL) {
        sub_14529c130(v4);
        a1->f0x9870_64 = 0;
    }
    return;
}

uint64_t sub_1425d38c0(struct s_1425d38c0_0 *a1)
{
    uint64_t v1;

    sub_1428ed950((void *)a1 + 0x9ec8);
    sub_1428edc90((void *)a1 + 0x99e8);
    sub_1428edc90((void *)a1 + 0x9b88);
    ((void (*)(FD_ANYARGS))sub_1428edc90)((void *)a1 + 0x9d28,   &v1);
    a1->f0x99e2_8 = 0;
    a1->f0x99e0_16 = 0;
    return v1;
}

int32_t sub_1425d3910(struct s_1425d3910_0 *a1)
{
    uint64_t v1;

    v1 = sub_144fefc30((void *)a1 + 0x992c);
    a1->f0x9928_32 = 0x3fffff;
    return v1;
}

void sub_1425d3940(struct s_141f8dce0_0 *a1)
{
    sub_145cb4090((void *)a1 + 0x9858, (uint16_t)*(uint32_u *)&g_1499fecf8, (uint16_t)*(uint32_u *)&g_1499fecfc, (uint16_t)*(uint32_u *)&g_1492d7924, *(uint32_u *)&g_1492d7928);
    sub_145c3fff0(a1);
    sub_141f8dce0(a1); return;
}

void sub_1425d3990(struct s_1425d3990_0 *a1, uint32_t a2, struct s_1425d3990_2 *a3, uint64_t a4, uint64_t a5)
{
    uint64_t v1, v8, v10, v11, v13, v14, v19, v20, v22, v23, v25, v26, v28;
    void *v2, *v15;
    struct s_1425d3990_34 *v3;
    struct s_1425d3990_35 *v4;
    uint128_t v5, v6;
    uint16_t v7, v9, v12, v21, v27;
    struct s_1425d3990_37 *v16;
    uint8_t v17, v18;
    uint32_t v24;
    struct s_1425d3990_39 *v29;
    uint8_t local_70[6];
    uint8_t local_68[32];

    v1 = a5;
    if (((v1 == 0) | ((a4 == 0) | (a3 == NULL))) != 0) {
        return;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v2 = (void *)*(uint64_t __seg_gs *)0x58;
    v3 = *(ptr_u *)v2;
    *(ptr_u *)local_68 = a3;
    sub_1452b8c20(v3->f0x12a8_64, 1, local_68, 0, 0, 0, 0, 0);
    if (*(uint8_t *)(*(uint64_u *)(v2 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    *(uint64_u *)&local_68[24] = 0;
    v4 = (struct s_1425d3990_35 *)v3->f0x12a8_64;
    v5 = a2;
    v6 = v_shuffle32x4(v5, v5, 0, 0, 0, 0);
    *(uint128_t *)local_68 = v_eq32x4(v6, u128(0x400000003, 0x200000001)) & u128(0x3f8000003f800000, 0x3f8000003f800000);
    *(uint64_u *)&local_68[16] = v_eq32x4(v6, 0x600000005) & u128(0x3f8000003f800000, 0x3f8000003f800000);
    v7 = a1->f0x9926_16;
    if (v7 != 0) {
        v8 = (uint32_t)v7 >> 2;
        sub_144da8e20(v4, v7, sub_144e3d460(v4, v7, local_68, 32));
        *(uint16_u *)((void *)v4 + (v8 << 1) + 0x70c0) = 0;
    }
    v9 = a1->f0x9918_16;
    if (v9 != 0) {
        v10 = (uint32_t)v9 >> 2;
        v11 = (uint64_t)v4 + (v10 << 3) + 64;
        if (*(uint64_u *)v11 != a4) {
            *(uint64_u *)v11 = a4;
            v4->f0x20_64 = v4->f0x20_64 | ((uint64_t)1 << ((uint8_t)v9 & 3));
            sub_144d9dcb0(v4, v9, 0);
            *(uint16_u *)((void *)v4 + (v10 << 1) + 0x6200) = 0;
        }
    }
    v12 = a1->f0x991a_16;
    if (v12 != 0) {
        v13 = (uint32_t)v12 >> 2;
        v14 = (uint64_t)v4 + (v13 << 3) + 64;
        if (*(uint64_u *)v14 != v1) {
            *(uint64_u *)v14 = v1;
            v4->f0x20_64 = v4->f0x20_64 | ((uint64_t)1 << ((uint8_t)v12 & 3));
            sub_144d9dcb0(v4, v12, 0);
            *(uint16_u *)((void *)v4 + (v13 << 1) + 0x6200) = 0;
        }
    }
    sub_1454793f0(a1->f0x98b0_64, v4, a1->f0x98c1_8, 0);
    if (v4->f0x1237d_8 != 4) {
        v4->f0x1237d_8 = 4;
        v4->f0x12520_64 = ((uint32_t)(v4->f0x123fd_8 != 4) << 18) | (v4->f0x12520_64 & 0xfffffffffffbffff);
    }
    if (v4->f0x12320_64 != 0) {
        v4->f0x12320_64 = 0;
        v4->f0x12522_8 = v4->f0x12522_8 | 0x80;
    }
    if (v4->f0x12530_32 != 0) {
        *(v256_t *)((void *)v4 + 0x12500) = v256(0, 0, 0, 0);
        *(v256_t *)((void *)v4 + 0x124e0) = v256(0, 0, 0, 0);
        *(v256_t *)((void *)v4 + 0x124c0) = v256(0, 0, 0, 0);
        *(v256_t *)((void *)v4 + 0x124a0) = v256(0, 0, 0, 0);
        *(v256_t *)((void *)v4 + 0x12480) = v256(0, 0, 0, 0);
        *(v256_t *)((void *)v4 + 0x12460) = v256(0, 0, 0, 0);
        *(v256_t *)((void *)v4 + 0x12440) = v256(0, 0, 0, 0);
        *(v256_t *)((void *)v4 + 0x12420) = v256(0, 0, 0, 0);
        *(v256_u *)((void *)v4 + 0x12538) = v256(0, 0, 0, 0);
        *(v256_u *)((void *)v4 + 0x12558) = v256(0, 0, 0, 0);
        *(v256_u *)((void *)v4 + 0x12578) = v256(0, 0, 0, 0);
        *(v256_u *)((void *)v4 + 0x12598) = v256(0, 0, 0, 0);
        *(v256_u *)((void *)v4 + 0x125b8) = v256(0, 0, 0, 0);
        *(v256_u *)((void *)v4 + 0x125d8) = v256(0, 0, 0, 0);
        *(v256_u *)((void *)v4 + 0x125f8) = v256(0, 0, 0, 0);
        *(v256_u *)((void *)v4 + 0x12618) = v256(0, 0, 0, 0);
        v4->f0x12523_8 = v4->f0x12523_8 | 0x20;
    }
    v4->f0x12530_32 = 0;
    sub_14517acc0(v4, 3, 0);
    if (__builtin_expect(!!((*(uint32_u *)v4->f0x12198_64 & 0xc000000) == 0), 0)) {
        if ((uint8_t)sub_144e88f60(v4) != 0) {
            v15 = (void *)v4->f0x12198_64;
            while ((*(uint32_u *)v15 & 0xe000000) != 0x2000000) {
                sub_140037a50(v15, 0, 1);
            }
            sub_140056cb0(v4, __noarg, __noarg);
        }
    }
    v16 = (struct s_1425d3990_37 *)v4->f0x12748_64;
    if (v16 != NULL) {
        v17 = v16->f0xa_8;
        if ((v17 & 0xf) != 0) {
            if ((v17 & 1) != 0) {
                v18 = v4->f0x12750_8;
                if (__builtin_expect(!!(v4->f0x1236c_8 != v18), 0)) {
                    v4->f0x1236c_8 = v18;
                    v19 = v4->f0x12520_64;
                    if (__builtin_expect(!!(v4->f0x123ec_8 == v18), 0)) {
                        v20 = v19 & 0xfffffffffff7ffff;
                    } else {
                        v20 = v19 | 0x80000;
                    }
                    v4->f0x12520_64 = v20;
                }
            }
            if ((v17 & 2) != 0) {
                v21 = v4->f0x12752_16;
                if (v4->f0x1236e_16 != v21) {
                    v4->f0x1236e_16 = v21;
                    v22 = v4->f0x12520_64;
                    if (__builtin_expect(!!(v4->f0x123ee_16 == v21), 0)) {
                        v23 = v22 & 0xffffffffffefffff;
                    } else {
                        v23 = v22 | 0x100000;
                    }
                    v4->f0x12520_64 = v23;
                }
            }
            if (__builtin_expect(!!((v17 & 8) != 0), 1)) {
                v24 = v4->f0x12758_32;
                if (v4->f0x12368_32 != v24) {
                    v4->f0x12368_32 = v24;
                    v25 = v4->f0x12520_64;
                    if (__builtin_expect(!!(v4->f0x123e8_32 == v24), 0)) {
                        v26 = v25 & 0xfffffffffdffffff;
                    } else {
                        v26 = v25 | 0x2000000;
                    }
                    v4->f0x12520_64 = v26;
                }
            }
            if ((v17 & 4) != 0) {
                v27 = v4->f0x12754_16;
                if (v4->f0x12378_16 != v27) {
                    v4->f0x12378_16 = v27;
                    v4->f0x12522_8 = v4->f0x12522_8 | 0x20;
                }
            }
        }
    }
    v4->f0x12748_64 = 0;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v28 = v3->f0x12a8_64 + 0x1237c;
    if (*(uint8_t *)v28 == 1) {
        *(uint8_t *)v28 = 0;
    }
    v29 = (struct s_1425d3990_39 *)a3->f0x8_64;
    if ((uint16_t)((uint32_t)v29->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
        *(uint16_u *)&local_70[4] = a3->f0x1c_16;
        *(uint32_u *)local_70 = a3->f0x18_32;
        v4->f0x121a4_8 = 1;
        sub_144dbce00(v4, 0, v29, local_70, 259);
    }
    return;
}

uint64_t sub_1425d3e90(struct s_1425d3e90_0 *a1)
{
    uint32_t v1;
    uint8_t v2;

    v1 = a1->f0x48_32;
    if ((a1->f0x2d0_32 | a1->f0x4c_32) != 0) {
        v2 = 1;
    } else {
        v2 = a1->f0x560_32 != 0;
    }
    return ((uint64_t (*)(FD_ANYARGS))sub_1432a88c0)((v1 != 0) & v2);
}

int32_t sub_1425d3ec0(struct s_1425d3fd0_0 *a1, uint32_t a2, uint32_t a3, float a4, uint32_t a5)
{
    uint64_t rsi;
    void *v1, *v2;
    uint32_t v3, v5;
    uint64_t v4, v7;
    int32_t v6;
    uint64_t local_40;

    v1 = (void *)a1 + (uint64_t)a2 * 2208;
    v2 = v1 + 5028;
    if (*(int32_u *)v2 >= (int32_t)(16 - (uint32_t)(a2 == 0))) {
        v3 = 0;
    } else if (0.0f >= a4) {
        v3 = (rsi & 0xffffffffffffff00) | 1;
    } else {
        local_40 = 0;
        v4 = sub_1425d3f90(a1, &local_40, a3);
        v3 = v4;
        if ((uint8_t)v4 != 0) {
            v5 = a5;
            v6 = *(uint32_u *)v2;
            *(uint32_u *)v2 = v6 + 1;
            v7 = (uint64_t)v1 + 2848 + ((int64_t)v6 << 7);
            *(uint32_u *)(v7 + 128) = a3;
            *(uint64_u *)(v7 + 136) = local_40;
            *(float_u *)(v7 + 144) = a4;
            *(uint32_u *)(v7 + 176) = v5;
            sub_144f62180(v7 + 180);
            sub_144f62160(v7 + 208);
        }
    }
    return v3;
}

int8_t sub_1425d3f90(struct s_1425d3fd0_0 *a1, void *a2, uint32_t a3)
{
    uint64_t v1;
    uint32_t local_20;
    uint32_t local_1c;

    local_1c = a3;
    sub_1425d3fd0(a1, &local_20, &local_1c);
    v1 = sub_1458a7520(a1, local_20);
    *(uint64_u *)a2 = v1;
    return v1 != 0;
}

void sub_1425d3fd0(struct s_1425d3fd0_0 *a1, void *a2, void *a3)
{
    struct s_1425d3fd0_32 *v1;
    uint16_t v2;
    uint32_t v3, v4, v6, v11;
    void *v5, *v10, *v12;
    uint64_t v7, v8, v9;

    v1 = (struct s_1425d3fd0_32 *)sub_141f6aac0();
    v2 = a1->f0x10_16;
    v3 = *(uint32_u *)a3;
    if (v2 == 0) {
        v4 = v3;
        *(uint32_u *)a2 = v4;
        return;
    }
    v5 = (void *)a1->f0x8_64;
    v6 = v1->f0x2d8_32;
    v7 = v2;
    v8 = (uint64_t)v5;
    do {
        v9 = v7 >> 1;
        v10 = (void *)(v8 + (v9 << 4));
        v11 = *(uint32_u *)v10;
        v7 = v11 >= v3 ? v9 : ~v9 + v7;
        v8 = v11 < v3 ? (uint64_t)v10 + 16 : v8;
    } while ((int64_t)v7 > 0);
    if (v8 == (uint64_t)v5 + ((uint32_t)v2 << 4) || *(uint32_u *)v8 != v3) {
        v4 = v3;
        *(uint32_u *)a2 = v4;
        return;
    }
    *(uint32_u *)a2 = v3;
    if (v6 == 1) {
        v12 = (void *)(v8 + 4);
    } else if (v6 == 3) {
        v12 = (void *)(v8 + 12);
    } else {
        if (v6 != 2) {
            return;
        }
        v12 = (void *)(v8 + 8);
    }
    v4 = *(uint32_u *)v12;
    *(uint32_u *)a2 = v4;
    return;
}

void sub_1425d4070(struct s_1425d3fd0_0 *a1, uint32_t a2, uint32_t a3, uint32_t a4, uint32_t a5)
{
    int32_t v1;

    v1 = a5;
    if (__builtin_expect(!!(*(int32_u *)((void *)a1 + (uint64_t)a2 * 2208 + 5028) <= 14), 1)) {
        if ((uint8_t)sub_1425d3ec0(a1, a2, a3, v1, 1) != 0) {
            sub_1425d3ec0(a1, a2, a4, v1, 0);
        }
    }
    return;
}

void sub_1425d40e0(struct s_1425d3fd0_0 *a1, uint32_t a2, uint32_t a3, uint64_t a4, uint64_t a5)
{
    sub_1425d4070(a1, a2, a3, a4, a5); return;
}

void sub_1425d40f0(void *a1, uint32_t a2, void *a3, float a4, uint32_t a5)
{
    float v1;
    void *v2, *v3;
    uint32_t v4;
    uint64_t v5;
    uint128_t v6;

    v1 = as_f32(a5);
    if (a2 <= 9) {
        v2 = a1 + (uint64_t)a2 * 2208;
        v3 = v2 + 5028;
        v4 = *(uint32_u *)v3;
        if (v4 <= 15) {
            if (!(0.0f >= v1)) {
                *(uint32_u *)v3 = v4 + 1;
                v5 = (uint64_t)v2 + 2848 + ((int64_t)v4 << 7);
                *(uint32_u *)(v5 + 128) = 0x97abd93f;
                *(float_u *)(v5 + 144) = v1;
                v6 = (uint128_t)as_u32(a4);
                *(uint128_t *)(v5 + 160) = v_fmul32x4(v_shuffle32x4(v6, v6, 0, 0, 0, 0), *(uint128_u *)a3);
                sub_144f62180(v5 + 180);
                sub_144f62160(v5 + 208); return;
            }
        }
    }
    return;
}

void sub_1425d4180(void *a1, uint32_t a2, struct s_1425d33f0_0 *a3, float a4)
{
    void *v1, *v2;
    uint32_t v3;
    uint64_t v4;
    uint128_t v5;

    if (__builtin_expect(!!((uint8_t)sub_1425d33f0(a3) == 0), 1)) {
        v1 = a1 + (uint64_t)a2 * 2208;
        v2 = v1 + 5028;
        v3 = *(uint32_u *)v2;
        if (v3 <= 15) {
            if (!(0.0f >= a4)) {
                *(uint32_u *)v2 = v3 + 1;
                v4 = (uint64_t)v1 + 2848 + ((int64_t)v3 << 7);
                *(uint32_u *)(v4 + 128) = 0;
                *(uint64_u *)(v4 + 136) = 0;
                *(float_u *)(v4 + 144) = a4;
                *(uint32_u *)(v4 + 176) = 0;
                v5 = *(uint128_u *)((void *)a3 + 12);
                *(uint128_u *)(v4 + 180) = *(uint128_u *)a3;
                *(uint128_u *)(v4 + 192) = v5;
                sub_144f62160(v4 + 208); return;
            }
        }
    }
    return;
}
