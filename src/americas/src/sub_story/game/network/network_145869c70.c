#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_145869c70.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/system/system_140018bd0.h"
#include "americas/src/sub_story/game/renderer/renderer_140030e90.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/task/ai_140132370.h"
#include "americas/src/sub_story/game/audio/audio_1401774e0.h"
#include "americas/src/sub_story/game/stats/stats_14026c810.h"
#include "americas/src/sub_story/game/peds/peds_1403dde80.h"
#include "americas/src/sub_story/game/peds/peds_14042eb80.h"
#include "americas/src/sub_story/game/audio/audio_140878980.h"
#include "americas/src/sub_story/game/camera/camera_140a53260.h"
#include "americas/src/sub_story/game/physics/physics_140c03ec0.h"
#include "americas/src/sub_story/game/renderer/renderer_140d10a30.h"
#include "americas/src/sub_story/game/audio/audio_1411771a0.h"
#include "americas/src/sub_story/game/renderer/renderer_1415c30d0.h"
#include "americas/src/sub_story/game/network/network_141b653c0.h"
#include "americas/src/sub_story/game/audio/audio_1422b2820.h"
#include "americas/src/sub_story/game/peds/peds_143202900.h"
#include "americas/src/sub_story/game/peds/peds_143202b20.h"
#include "americas/src/sub_story/game/peds/peds_143202b50.h"
#include "americas/src/sub_story/game/peds/peds_143202bc0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/peds/peds_144e2c5b0.h"
#include "americas/src/sub_story/game/scene/scene_144e634f0.h"
#include "americas/src/sub_story/game/task/ai_144ead3c0.h"
#include "americas/src/sub_story/game/audio/audio_144eadd50.h"
#include "americas/src/sub_story/game/audio/audio_144eade40.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"
#include "americas/src/sub_story/game/peds/peds_144f64030.h"
#include "americas/src/sub_story/game/peds/peds_144f65410.h"
#include "americas/src/sub_story/game/peds/peds_144f67c80.h"
#include "americas/src/sub_story/game/physics/physics_144feb6a0.h"
#include "americas/src/sub_story/game/peds/peds_145033df0.h"
#include "americas/src/sub_story/game/network/network_145126410.h"
#include "americas/src/sub_story/game/task/ai_1452448d0.h"
#include "americas/src/sub_story/game/task/ai_145244b60.h"
#include "americas/src/sub_story/game/peds/peds_1453159b0.h"

void sub_145869c70(struct class_1463c30a0 *a1)
{
    struct s_145869c70_32 *v1;
    struct s_145869c70_33 *v2;
    void *v3, *v11, *v12, *v13, *v19;
    uint64_t v4, v6;
    uint8_t v5;
    struct s_140030e90_2 *v7;
    uint128_t v8, v9;
    v256_t v10;
    uint32_t v14, v15, v16, v17;
    struct s_145869c70_34 *v18;
    uint8_t local_78[16];
    uint128_t local_68;

    sub_144ecf9d0(a1);
    v1 = (struct s_145869c70_32 *)a1->f0x10_64;
    v2 = (struct s_145869c70_33 *)sub_144d9f7c0(v1->f0x9c_32);
    v3 = (void *)v2 + 5296;
    if ((uint8_t)sub_144e2caf0(v3) == 0 || (v2->f0x170_32 & 0x800) != 0) {
        v4 = sub_145128170(v3);
        v5 = !((v2->f0x170_32 >> 11) & 1) & (uint8_t)v4;
    } else {
        v5 = 1;
    }
    if ((v2->f0x1ba_8 & 1) != 0) {
        sub_143202900((void *)v2 + 440, v1->f0x9c_32);
    }
    if (v5 != 0) {
        v6 = v2->f0x1610_64;
    } else {
        v6 = 0;
    }
    a1->f0x830_64 = v6;
    v7 = (struct s_140030e90_2 *)sub_144eade40(v1->f0x38_64);
    if ((uint8_t)sub_144e2caf0(v3) == 0 || (v2->f0x170_32 & 0x800) != 0) {
        v8 = *(uint128_t *)((void *)v1 + 112);
        v9 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v8, v8, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        *(uint128_t *)local_78 = v_fmuladd32x4(v_shuffle64x2(v9, v9, 1, 3), 0x4200000042000000, v8);
        sub_144eadd50((void *)a1 + 1984, local_78, 0, v7);
    } else {
        v10 = *(v256_u *)((void *)v2 + 5520);
        *(v256_u *)((void *)a1 + 2000) = *(v256_u *)((void *)v2 + 5536);
        *(v256_u *)((void *)a1 + 1984) = v10;
    }
    if ((uint8_t)sub_145128170(v3) == 0 || (v2->f0x170_32 & 0x800) != 0) {
        v11 = (void *)a1 + 2032;
        sub_140030e90(v11, sub_145128070(v2), v7);
    } else {
        v12 = (void *)v2 + 5584;
        v13 = (void *)a1 + 2032;
        if (v13 != v12) {
            *(uint128_t *)v13 = *(uint128_t *)v12;
            a1->f0x800_64 = v2->f0x15e0_64;
            a1->f0x808_8 = v2->f0x15e8_8;
        }
        a1->f0x81d_64 = v2->f0x15fd_64;
        *(uint128_t *)((void *)a1 + 2064) = *(uint128_t *)((void *)v2 + 5616);
    }
    v2->f0x2d00_8 = 0;
    v2->f0x2d90_8 = 0;
    sub_1452448d0(sub_144ecfea0(v2), local_78);
    *(uint128_t *)&a1->f0x790_32 = *(uint128_t *)local_78;
    sub_1452448d0(sub_145033e90(v2), local_78);
    *(uint128_t *)&a1->f0x7a0_32 = *(uint128_t *)local_78;
    *(uint128_t *)local_78 = 0;
    if ((uint8_t)sub_1403de2c0((void *)a1 + 1264, 0x77dd4010, local_78) != 0) {
        if ((uint8_t)((int32_t (*)(FD_ANYARGS))sub_144ead850)(v1, 16)   != 0) {
            v14 = (a1->f0x3d8_32 & 0xffffff00) | ((uint32_t)(0.0f > *(float_u *)local_78) ^ 3);
            a1->f0x3d8_32 = v14;
            a1->f0x7b0_32 = (uint32_t)sub_145244b60(v2->f0x2b98_32, a1->f0x790_32, a1->f0x7a0_32);
            v15 = ((uint32_t)!(0.0f > *(float_u *)&local_78[4]) << 8) + (uint64_t)(v14 & 0xffff0003) + 512;
            a1->f0x3d8_32 = v15;
            a1->f0x7b4_32 = (uint32_t)sub_145244b60(v2->f0x2ba8_32, a1->f0x794_32, a1->f0x7a4_32);
        } else {
            v15 = a1->f0x3d8_32;
        }
        a1->f0x3d8_32 = ((uint32_t)!(0.0f > *(float_u *)&local_78[8]) << 16) + (uint64_t)(v15 & 0xff00ffff) + 0x20000;
        a1->f0x7b8_32 = (uint32_t)sub_145244b60(v2->f0x2bb8_32, a1->f0x798_32, a1->f0x7a8_32);
    }
    a1->f0x3c8_32 = 0x7f800000;
    a1->f0x3d0_8 = a1->f0x3d0_8 | 1;
    if ((uint8_t)sub_14586a110(a1, v2->f0x2f00_64, (void *)v2 + 440) != 0) {
        sub_14586a0d0(a1->f0x280_64, (void *)v2 + 440);
    }
    v16 = v2->f0x1b8_32;
    v17 = v2->f0x1bc_32;
    v2->f0x1b8_32 = v16 | 0x41000;
    a1->f0x840_32 = v17;
    a1->f0x844_32 = v2->f0x1c8_32;
    a1->f0x83a_8 = (uint8_t)(v16 >> 16) & 1;
    v18 = (struct s_145869c70_34 *)sub_144e63d10(v1->f0x9c_32);
    if (v18 != NULL) {
        v18->f0x8c0_32 = 0x43c80000;
    }
    v19 = (void *)a1 + 1984;
    sub_140066dc0(v19);
    *(uint128_t *)local_78 = v_fadd32x4(*(uint128_t *)v19, u128(0x3e4ccccd, 0x0));
    sub_140066dc0(v19);
    local_68 = v_fadd32x4(*(uint128_t *)v19, u128(0x80000000bf800000, 0x8000000080000000));
    sub_14586a2d0(v1, local_78, &local_68, (void *)a1 + 2120);
    sub_144ecf9b0(); return;
}

void sub_14586a0d0(struct class_14633aab0 *a1, struct s_14586a0d0_1 *a2)
{
    uint128_t v1;

    if ((a2->f0x2_8 & 1) != 0) {
        v1 = sub_143202bc0(a2);
        sub_14042fa70(a1, 0x460a966e, v1); return;
    }
    return;
}

int32_t sub_14586a110(struct class_1463c30a0 *a1, struct s_140878bb0_0 *a2, struct s_14586a170_0 *a3)
{
    uint32_t v1;
    uint64_t v2;

    if (a2 == NULL) {
        v1 = 0;
    } else {
        v2 = sub_14586a170(a3, a2);
        if ((uint8_t)v2 == 0) {
            return sub_143202b50(a3, a2, (void *)a1 + 1264, sub_140c05760(a1));
        }
        v1 = (v2 & 0xffffffffffffff00) | 1;
    }
    return v1;
}

int8_t sub_14586a170(struct s_14586a170_0 *a1, struct s_141b653c0_0 *a2)
{
    uint32_t v1;
    uint64_t v2, v8, v13;
    int32_t v3;
    float v4, v6, v10, v11;
    uint128_t v5, v7, v12, v14, v16, v17;
    void *v9;
    uint8_t v15;
    uint8_t local_49;
    uint8_t local_48[32];

    a1->f0x1d8_32 = 0;
    v1 = a1->f0x30_32;
    *(ptr_u *)local_48 = &local_49;
    *(ptr_u *)&local_48[8] = (void *)sub_143202b20;
    *(ptr_u *)&local_48[16] = (void *)sub_1422b2820;
    *(ptr_u *)&local_48[24] = (void *)sub_140004380;
    local_49 = v1 == 2;
    ((void (*)(FD_ANYARGS))sub_141b653c0)(a2, 0xc0d4c86b, (void *)a1 + 52, 0, local_48,   &v2);
    v3 = a1->f0x1d8_32;
    if (v3 == 0) {
        v4 = 0.0f;
        v5 = 0;
        v6 = 0.0f;
        v7 = 0;
    } else {
        v2 = ((int64_t)v3 << 2) + ((int64_t)v3 << 4);
        v8 = 0;
        v4 = 0.0f;
        v5 = 0;
        v7 = 0;
        do {
            v9 = (void *)a1 + v8;
            v10 = *(float_u *)(v9 + 64);
            v11 = *(float_u *)(v9 + 60);
            v8 = v8 + 20;
            v4 = v10 + v4;
            v12 = v_fmul32x4(v_shuffle32x4((uint128_t)as_u32(v10), (uint128_t)as_u32(v11 * v10), 0, 4, 2, 3), (uint128_t)*(uint64_u *)(v9 + 52));
            v5 = insert128(v5, as_u32(f32_fma(as_f32((uint32_t)v12), v11, as_f32((uint32_t)v5))), 0, 32);
            v7 = v_fadd32x4(v12, v7);
        } while (v2 != v8);
        v6 = as_f32((uint32_t)v_shuffle32x4(v7, v7, 1, 1, 3, 3));
    }
    if (1e-6f >= f32_max_x86(as_f32(as_u32(v4) ^ 0x80000000), v4)) {
        v13 = 0;
        v14 = 0x3f800000;
        v15 = 0;
    } else {
        v16 = (uint128_t)as_u32(1.0f / v4);
        v17 = v_fmul32x4(v_shuffle32x4(insert128(v5, as_u32(as_f32((uint32_t)v5) - v6), 0, 32), v7, 0, 4, 2, 3), v_shuffle32x4(v16, v16, 0, 0, 0, 0));
        v14 = sub_140d11490(v17, a1->f0x14_32);
        v13 = v17;
        v15 = v3 != 0;
    }
    a1->f0x1dc_64 = v13;
    a1->f0x24_32 = v14;
    return v15;
}

void sub_14586a2d0(struct s_1400d0320_1 *a1, void *a2, void *a3, struct s_144f65410_1 *a4)
{
    uint128_t v1, v2;
    struct s_14586a2d0_32 *v3;
    uint64_t v4;
    uint128_t local_908;
    uint8_t local_8f8[32];
    uint8_t local_8d8[1584];
    uint8_t local_2a8[572];

    *(uint32_u *)&local_8d8[1552] = 0;
    *(uint128_u *)&local_8d8[1560] = 0;
    *(ptr_u *)&local_8d8[1576] = local_2a8;
    *(uint32_u *)&local_8d8[1568] = 6;
    *(uint64_u *)&local_2a8[48] = 128;
    *(uint32_u *)&local_2a8[568] = 0;
    sub_1415c8a40(local_8d8);
    v1 = *(uint128_t *)a3;
    v2 = *(uint128_t *)a2;
    v3 = (struct s_14586a2d0_32 *)sub_144febb80(local_8d8);
    *(uint128_t *)local_8f8 = v2;
    *(uint128_t *)&local_8f8[16] = v1;
    local_908 = u128(0x3d4ccccd3d4ccccd, 0x3d4ccccd3d4ccccd);
    sub_1453159b0(v3, local_8f8, &local_908);
    v3->f0x60_8 = 1;
    *(uint64_u *)&local_8d8[1144] = 0x2000001e00;
    *(uint64_u *)&local_8d8[1136] = 8324;
    *(uint64_u *)&local_8d8[1152] = 0x20000d1e00;
    sub_144f64030(local_8d8, a1, 0);
    sub_144f65410(local_8d8, a4);
    sub_1400d0610(local_8d8, 1);
    *(uint64_u *)&local_2a8[48] = 128;
    *(uint32_u *)&local_8d8[1572] = 0;
    v4 = *(uint64_u *)&local_8d8[1576];
    if ((uint64_t)local_2a8 != v4 && v4 != 0) {
        sub_144d9c130(v4);
    }
    *(uint32_u *)&local_8d8[1568] = 6;
    *(uint64_u *)&local_8d8[1576] = 0;
    sub_144f67c80(local_8d8);
    return;
}
