#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_145de4bc0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/task/ai_14014bac0.h"
#include "americas/src/sub_story/game/task/ai_140188d30.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/peds/peds_140216790.h"
#include "americas/src/sub_story/game/peds/peds_140229980.h"
#include "americas/src/sub_story/game/stats/stats_14026a8d0.h"
#include "americas/src/sub_story/game/task/ai_1403b4de0.h"
#include "americas/src/sub_story/game/renderer/renderer_14049c1f0.h"
#include "americas/src/sub_story/game/peds/peds_14086aad0.h"
#include "americas/src/sub_story/game/audio/audio_140901c60.h"
#include "americas/src/sub_story/game/streaming/streaming_1409487d0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140a8f3b0.h"
#include "americas/src/sub_story/game/task/ai_140ac7070.h"
#include "americas/src/sub_story/game/task/ai_140e76d90.h"
#include "americas/src/sub_story/game/audio/audio_1412b75c0.h"
#include "americas/src/sub_story/game/renderer/renderer_141900c20.h"
#include "americas/src/sub_story/game/audio/audio_1419ee520.h"
#include "americas/src/sub_story/game/control/control_141a24ca0.h"
#include "americas/src/sub_story/game/peds/peds_141c3a000.h"
#include "americas/src/sub_story/game/camera/camera_143854460.h"
#include "americas/src/sub_story/game/task/ai_1440d7ed0.h"
#include "americas/src/sub_story/game/peds/peds_1440d8ae0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/scene/scene_144e634f0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/peds/peds_144e710b0.h"
#include "americas/src/sub_story/game/peds/peds_144f65410.h"
#include "americas/src/sub_story/game/peds/peds_144f67c80.h"
#include "americas/src/sub_story/game/physics/physics_144feb6a0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1450021f0.h"
#include "americas/src/sub_story/game/animation/animation_14503f7e0.h"
#include "americas/src/sub_story/game/peds/peds_1451ae770.h"
#include "americas/src/sub_story/game/script/script_14522cfb0.h"
#include "americas/src/sub_story/game/audio/audio_1455060a0.h"
#include "americas/src/sub_story/game/physics/physics_1455ba040.h"
#include "americas/src/sub_story/game/audio/audio_14580db80.h"
#include "americas/src/sub_story/game/script/script_145945400.h"
#include "americas/src/sub_story/game/audio/audio_145de4ad0.h"

struct class_1465a4880 *class_1465a4880::deleting_dtor(uint32_t a2)
{
    struct s_145de4bc0_32 *v1;

    ((struct class_1465f5630 *)((struct class_1465f5630 *)this))->dtor();
    if (a2 != 0) {
        v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
        sub_1455060a0(v1, this);
        if (__builtin_expect(!!(v1->f0x18_64 != 0), 0)) {
            sub_140189080(v1, this);
        }
    }
    return this;
}

int32_t class_1465a4880::vf29()
{
    void *v1;
    struct s_140e76d90_0 *v2;
    uint8_t local_20[16];

    v1 = (void *)this->f0x18_64;
    if (v1 != NULL) {
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v1, 47))(v1)   != 0) {
            v2 = (struct s_140e76d90_0 *)VCALL(v1, 52)(v1);
            if (v2 != NULL) {
                sub_140e76d90(v2, ((struct s_14055a920_0 *)(local_20)));
                ((struct class_1465f5630 *)((struct class_1465f5630 *)this))->vf137(((struct s_1409027d0_1 *)(local_20)));
            }
        }
    }
    return 0;
}

uint64_t class_1465a4880::vf31()
{
    return ((struct class_1465f5630 *)((struct class_1465f5630 *)this))->vf31();
}

struct class_1465a5750 *class_1465a5750::deleting_dtor(uint32_t a2)
{
    struct s_145de4c80_32 *v1;
    uint32_t v2, v3;
    struct s_145de4c80_33 *v4;

    ((struct class_1465ce930 *)((struct class_1465ce930 *)((uint64_t)this + 496)))->dtor();
    v1 = (struct s_145de4c80_32 *)this->f0x1e8_64;
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        v2 = atomic_add32((uint64_t)&v1->f0x8_32, 0xffffffff);
        if (v2 == 1) {
            VCALL(v1, 1)(v1);
            v3 = atomic_add32((uint64_t)&v1->f0xc_32, 0xffffffff);
            if (v3 == 1) {
                VCALL(v1, 2)(v1);
            }
        }
    }
    ((struct class_1465f5630 *)((struct class_1465f5630 *)this))->dtor();
    if (a2 != 0) {
        v4 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
        sub_1455060a0(v4, this);
        if (__builtin_expect(!!(v4->f0x18_64 != 0), 0)) {
            sub_140189080(v4, this);
        }
    }
    return this;
}

uint64_t class_1465a5750::vf31()
{
    struct s_145de4d10_33 *v1;
    struct s_145de4d10_32 *v2;
    struct s_1455ba040_0 *v3;
    struct s_14049c360_0 *v4;
    uint8_t local_2d;
    uint8_t local_2c;
    uint8_t local_2b;
    uint8_t local_2a;
    uint8_t local_29;

    v1 = (struct s_145de4d10_33 *)((struct class_1465f5630 *)((struct class_1465f5630 *)this))->vf31();
    v2 = (struct s_145de4d10_32 *)this->f0x10_64;
    if (v2 == NULL) {
        return (uint64_t)v1;
    }
    v3 = (struct s_1455ba040_0 *)sub_144e6e9f0(((void *)(sub_144e6ea40(v2->f0x9c_32))));
    local_29 = 255;
    sub_140ac7480(v3, 0x2d3a9156, ((uint64_t)(sub_1440da590)), this, ((uint64_t)(&local_29)));
    local_2a = 255;
    sub_140ac7480(v3, 0xe9890234, ((uint64_t)(sub_1440da590)), this, ((uint64_t)(&local_2a)));
    local_2b = 255;
    sub_140ac7480(v3, 0xa4c88900, ((uint64_t)(sub_1440da590)), this, ((uint64_t)(&local_2b)));
    local_2c = 255;
    sub_140ac7480(v3, 0x32c03464, ((uint64_t)(sub_1440da590)), this, ((uint64_t)(&local_2c)));
    local_2d = 255;
    v1 = (struct s_145de4d10_33 *)sub_140ac7480(v3, 0x7513cad2, ((uint64_t)(sub_1440da590)), this, ((uint64_t)(&local_2d)));
    if (this->f0x230_32 == 0) {
        v1 = (struct s_145de4d10_33 *)sub_144d9f7c0(v2->f0x9c_32);
        if (v1 != NULL) {
            v4 = (struct s_14049c360_0 *)v1->f0x6e68_64;
            if (v4 != NULL) {
                return sub_14049c360(v4, 0x20cda4a9);
            }
        }
    }
    return (uint64_t)v1;
}

void sub_145de4e40(struct s_145de4e40_0 *a1, struct s_145de4e40_1 *a2, void *a3, uint64_t a4)
{
    struct s_145de4e40_32 *v1;
    uint16_t v2;
    uint64_t v3;

    v1 = (struct s_145de4e40_32 *)sub_144e63d10(a1->f0x9c_32);
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        v2 = 0;
    } else {
        v2 = (uint32_t)(sub_1450021f0(v1->f0x234_32, v1->f0xb30_32) != 0) << 4;
        a4 = __clobbered_r9;
    }
    a2->f0x50_16 = v2 | (a2->f0x50_32 & 0xffffffef);
    v3 = sub_141900c20(((struct s_1400016d0_33 *)(sub_14026a8d0(a1, 0, 0, (a4 & 0xffffffffffffff00) | 1))), 1);
    a2->f0x50_16 = ((uint32_t)(uint8_t)v3 << 5) | (a2->f0x50_32 & 0xffffffdf);
    return;
}

void sub_145de4ec0(void *a1, void *a2, void *a3, struct s_144e710b0_0 *a4, uint64_t a5)
{
    uint128_t v1, v2, v3, v6, v7;
    void *v4, *v9;
    float v5;
    uint64_t v8, v10;
    uint8_t local_998[44];
    uint32_t local_96c;
    uint128_t local_968;
    uint128_t local_958;
    uint8_t local_948[56];
    uint8_t local_908[32];
    uint8_t local_8e8[1584];
    uint8_t local_2b8[572];

    v1 = *(uint32_u *)&g_149aa33e0;
    v2 = v_shuffle32x4(v1, v1, 0, 0, 0, 0);
    v3 = *(uint32_u *)&g_149aa33dc;
    v4 = (void *)a5;
    v5 = as_f32((uint32_t)v2) + *(float_u *)&g_149aa33e4;
    v6 = v_fmuladd32x4(u128(0x3f800000, 0x0), v2, *(uint128_u *)a3);
    v7 = v_fmuladd32x4(v_shuffle32x4(v3, v3, 0, 0, 0, 0), *(uint128_u *)a2, v6);
    *(uint32_u *)&local_8e8[1552] = 0;
    *(uint128_u *)&local_8e8[1560] = 0;
    *(ptr_u *)&local_8e8[1576] = local_2b8;
    *(uint32_u *)&local_8e8[1568] = 6;
    *(uint64_u *)&local_2b8[48] = 128;
    *(uint32_u *)&local_2b8[568] = 0;
    sub_141c3a000(((struct s_14129fec0_0 *)(local_8e8)));
    *(uint64_u *)&local_8e8[1144] = 0x800200;
    *(v256_u *)&local_948[24] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_8e8[1136] = 0x2004003e84;
    *(v256_u *)local_948 = v256(0, 0, 0, 0);
    v8 = sub_14522cfb0(((struct s_1400016d0_33 *)(*(uint64_u *)a1)), local_948, 6);
    *(uint64_u *)(local_998 + ((uint64_t)(uint32_t)v8 << 3) + 80) = *(uint64_u *)a1;
    sub_1451ae770(((struct s_140095710_0 *)(local_8e8)), local_948, (uint32_t)(v8 + 1), 1);
    *(uint128_t *)local_908 = v6;
    *(uint128_t *)&local_908[16] = v7;
    v9 = (void *)sub_144febb80(local_8e8);
    local_968 = 0;
    local_958 = v_fmul32x4(v_shuffle32x4((uint128_t)as_u32(v5), (uint128_t)as_u32(v5), 0, 0, 0, 0), u128(0x80000000bf800000, 0x8000000080000000));
    sub_14086bb70(v9, local_908, &local_958, &local_968);
    sub_144e710b0(a4);
    sub_144f65410(((struct s_140095710_0 *)(local_8e8)), a4);
    *(uint64_u *)v4 = *(uint64_u *)&local_8e8[1560];
    memcpy(((char *)(v4)) + 16, v9, 272);
    local_96c = v6;
    if ((uint16_t)_fdtest(&local_96c)   != 2) {
        local_96c = (uint32_t)(v6 >> 32);
        if ((uint16_t)_fdtest(&local_96c)   != 2) {
            local_96c = (uint32_t)(v6 >> 64);
            if ((uint16_t)_fdtest(&local_96c)   != 2) {
                local_96c = v7;
                if ((uint16_t)_fdtest(&local_96c)   != 2) {
                    local_96c = (uint32_t)(v7 >> 32);
                    if ((uint16_t)_fdtest(&local_96c)   != 2) {
                        local_96c = (uint32_t)(v7 >> 64);
                        if ((uint16_t)_fdtest(&local_96c)   != 2) {
                            sub_1400d0610(((struct s_140095710_0 *)(local_8e8)), 0);
                        }
                    }
                }
            }
        }
    }
    *(uint64_u *)&local_2b8[48] = 128;
    *(uint32_u *)&local_8e8[1572] = 0;
    v10 = *(uint64_u *)&local_8e8[1576];
    if (__builtin_expect(!!((uint64_t)local_2b8 != v10 && v10 != 0), 0)) {
        sub_144d9c130(v10);
    }
    *(uint32_u *)&local_8e8[1568] = 6;
    *(uint64_u *)&local_8e8[1576] = 0;
    sub_144f67c80(((struct s_140095710_0 *)(local_8e8)));
    return;
}

void sub_145de5180(void *a1, void *a2, void *a3, struct s_145de5180_3 *a4, uint8_t a5)
{
    uint128_t v1, v3, v8, v9, v10, v14, v17, v18, v19, v20, v21, v22, v23, v24;
    void *v2, *v15;
    uint32_t v4, v7;
    uint8_t v5;
    struct s_1412b75c0_0 *v6;
    float v11, v25;
    uint64_t v12, v13, v16;
    uint128_t local_128;
    uint128_t local_118;
    uint8_t local_108[120];

    v1 = *(uint128_t *)(((char *)(a3)) + 16);
    v2 = ((char *)(a3)) + 48;
    v3 = *(uint128_t *)v2;
    v4 = *(uint32_u *)&g_149aa33e0;
    v5 = a5;
    *(uint64_u *)&local_108[16] = a4->f0x10_64;
    *(uint128_t *)local_108 = *(uint128_u *)a4;
    *(uint64_u *)&local_108[24] = 0x2004003e84;
    *(uint64_u *)&local_108[32] = 0;
    *(uint8_t *)&local_108[40] = 0;
    *(uint128_t *)&local_108[48] = v3;
    *(uint128_t *)&local_108[64] = v3;
    *(uint128_t *)&local_108[80] = v1;
    *(uint32_u *)&local_108[96] = v4;
    *(uint64_u *)&local_108[100] = 0x3f0000003ee66666;
    *(uint64_u *)&local_108[108] = 0xccbebc20bf800000;
    *(uint32_u *)&local_108[116] = 0x4cbebc20;
    sub_1419ee520(((uint64_t)(&local_128)), ((struct s_1419ee520_1 *)(local_108)));
    if (__builtin_expect(!!(v5 == 0), 1)) {
        *(uint128_t *)a2 = local_128;
        return;
    }
    v6 = (struct s_1412b75c0_0 *)sub_14026a8d0(((struct s_1400016d0_33 *)(*(uint64_u *)a1)), 0, 0, (__clobbered_r9 & 0xffffffffffffff00) | 1);
    v7 = a4->f0x10_32;
    if (__builtin_expect(!!(((v6 == NULL) | (v7 == 0)) != 0), 0)) {
        *(uint128_t *)a2 = local_128;
        return;
    }
    v8 = local_128;
    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v8, 0)) & 7) != 0) {
        v9 = v_fsub32x4(v8, *(uint128_u *)v2);
        v10 = v_fmul32x4(v9, v9);
        v11 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7)));
    } else {
        v11 = 100000000.0f;
    }
    *(uint128_t *)a2 = *(uint128_t *)v2;
    v12 = 62;
    v13 = v7;
    v14 = *(uint128_t *)a2;
    for (;;) {
        v15 = (void *)a4->f0x0_64;
        v16 = a4->f0x8_64 + v12;
        v17 = *(uint32_u *)(v16 - 14);
        v18 = *(uint32_u *)(v16 - 6);
        v19 = v_fmuladd32x4(v_shuffle32x4(v18, v18, 0, 0, 0, 0), *(uint128_u *)(((char *)(v15)) + 64), v_fmuladd32x4(*(uint128_t *)(((char *)(v15)) + 48), v_shuffle32x4(v17, v17, 0, 0, 0, 0), *(uint128_u *)(((char *)(v15)) + 96)));
        __unknown("unlifted vcvtph2ps",   *(uint16_u *)v16,   &v20);
        v21 = (uint32_t)v20;
        v22 = v_fmuladd32x4(v_shuffle32x4(v21, v21, 0, 0, 0, 0), *(uint128_u *)(((char *)(v15)) + 80), v19);
        v23 = v_fsub32x4(v22, *(uint128_u *)v2);
        v24 = v_fmul32x4(v23, v23);
        v25 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v24, v24, 0, 2, 4, 6), v_shuffle32x4(v24, v24, 1, 3, 5, 7)));
        if (__builtin_expect(!!(v25 >= v11 || v25 > 1.0f), 0)) {
            v22 = v14;
            break;
        }
        local_118 = v22;
        if ((uint8_t)sub_14385eb90(v6, &local_118) == 0) {
            *(uint128_t *)a2 = v14;
            return;
        }
        if (v13 == 1) break;
        v12 = v12 + 64;
        v13 = v13 - 1;
        v14 = v22;
    }
    *(uint128_t *)a2 = v22;
    *(uint128_t *)a2 = local_128;
    return;
}

int8_t sub_145de53a0(void)
{
    uint128_t v1;
    bool v2;
    uint32_t v3;

    v1 = sub_14503ff50(0.0, 1.0f);
    v2 = f32_fma((float)(int64_t)(uint64_t)*(uint32_u *)&g_1499aa0e0, 0.12f, 0.14f) > as_f32((uint32_t)v1);
    if (__builtin_expect(!!(v2), 0)) {
        (void)(atomic_xchg32((uint64_t)&g_1499aa0e0, 0));
    } else {
        v3 = atomic_add32((uint64_t)&g_1499aa0e0, 1);
    }
    return v2;
}
